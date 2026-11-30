// Browser/worker console adapters. The runner provides one shared byte cursor
// for these hooks and FS.stdin, so polling never consumes input.
mergeInto(LibraryManager.library, {
  cpmemu_input_ready: function() {
    return Module['cpmInputReady']() ? 1 : 0;
  },
  cpmemu_read_input: function() {
    return Module['cpmReadInput']();
  }
});
