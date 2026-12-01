function trim(s)
    return (s:gsub("^%s*(.-)%s*$", "%1"))
end

function split(s)
    local ss = {}
    s:gsub("[^,]+", function(c) ss[#ss+1] = trim(c) end)
    return ss
end

-- Lua's hash traversal order is unspecified (and varies between processes).
-- Only use pairs to collect keys, never to assign IDs or emit declarations.
function sortedpairs(t)
    local keys = {}
    for key in pairs(t) do keys[#keys+1] = key end
    table.sort(keys)
    local index = 0
    return function()
        index = index + 1
        local key = keys[index]
        if key ~= nil then return key, t[key] end
    end
end

-- Opcode IDs are the source-file order and form the on-disk COB contract.
function midcodesbyid(midcodes)
    local result = {}
    for _, md in pairs(midcodes) do result[md.id] = md end
    return result
end

function parsearglist(argspec)
    local args = {}
    argspec = (argspec or ""):gsub("^%(", ""):gsub("%)$", "")
    for _, word in ipairs(split(argspec or "")) do
        local name, argtype = word:match("^([^:]+): *(.*)$")
        if not name then
            argtype, name = word:match("^(.*) +(%w+)$")
            if not argtype then
                error("unparseable argument: '"..word.."'")
            end
        end

        args[#args+1] = { name = name, type = argtype }
    end
    return args
end

function loadmidcodes(filename)
    local infp = io.open(filename, "r")
    local midcodes = {}
	id = 1
    for rawline in infp:lines() do
        local tokens = {}
        local line = rawline:gsub(" *#.*$", "")
        if (line ~= "") then
            local _, _, hassizes, ins, outs, name, args, emitter = line:find("^%s*(%S+)%s+(%S+)%s+(%S+)%s+(%w+)(%b())%s*=%s*(%b())%s*$")
            if not name then
				_, _, hassizes, ins, outs, name, args = line:find("^%s*(%S+)%s+(%S+)%s+(%S+)%s+(%w+)(%b())%s*$")
            end
            if not name then
                error("syntax error in: "..line)
            end
			hassizes = (hassizes == "y")
			ins = tonumber(ins)
			outs = tonumber(outs)

			local function add(base, name, id)
				midcodes[name] = {
					base = base,
					name = name,
					args = parsearglist(args),
					emitter = emitter,
					hassizes = hassizes,
					ins = ins,
					outs = outs,
					id = id
				}
			end

			if hassizes then
				add(name, name.."0", id+0)
				add(name, name.."1", id+1)
				add(name, name.."2", id+2)
				add(name, name.."4", id+3)
				add(name, name.."8", id+4)
				id = id + 5
			else
				add(name, name, id)
				id = id + 1
			end
        end
    end
    return midcodes
end
