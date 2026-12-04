#include "cowgol.h"
static i8 workspace[0x01a9];
#define ws ((i1*)workspace)

// AlignUp workspace at ws+1264 length ws+16
void f3_AlignUp(void) {

	i8 v1 = (i8)(intptr_t)(ws+1264);
	i8 v2 = *(i8*)(intptr_t)v1;
	i8 v3 = (0U+v2)+(i8)(+7);
	i8 v4 = (0U+v3)&(i8)(-8);
	i8 v5 = (i8)(intptr_t)(ws+1272);
	*(i8*)(intptr_t)v5 = v4;

}

// ExitWithError workspace at ws+3320 length ws+0
void f5_ExitWithError(void) {


	
exit(1); 



}

// MemSet workspace at ws+1264 length ws+24
void f6_MemSet(void) {


	
memset((void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1264) 
,  
*(i1*)(intptr_t)(ws+1272) 
,  
*(i8*)(intptr_t)(ws+1280) 
); 



}

// print_char workspace at ws+3360 length ws+1
void f8_print_char(void) {


	
putchar( 
*(i1*)(intptr_t)(ws+3360) 
); 



}
	void f8_print_char(void);

// print workspace at ws+3344 length ws+9
void f11_print(void) {

c01_0001:;

	i8 v18 = (i8)(intptr_t)(ws+3344);
	i8 v19 = *(i8*)(intptr_t)v18;
	i1 v20 = *(i1*)(intptr_t)v19;
	i8 v21 = (i8)(intptr_t)(ws+3352);
	*(i1*)(intptr_t)v21 = v20;

	i8 v22 = (i8)(intptr_t)(ws+3352);
	i1 v23 = *(i1*)(intptr_t)v22;
	i1 v24 = (i1)+0;
	if (v23==v24) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v25 = (i8)(intptr_t)(ws+3352);
	i1 v26 = *(i1*)(intptr_t)v25;
	*(i1*)(intptr_t)(ws+3360) = v26;
	i8 v27 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v27)();

	i8 v28 = (i8)(intptr_t)(ws+3344);
	i8 v29 = *(i8*)(intptr_t)v28;
	i8 v30 = (0U+v29)+(i8)(+1);
	i8 v31 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v31 = v30;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+3312 length ws+0
void f12_print_nl(void) {

	i1 v32 = (i1)+10;
	*(i1*)(intptr_t)(ws+3360) = v32;
	i8 v33 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v33)();

}

// UIToA workspace at ws+3344 length ws+49
void f13_UIToA(void) {

	i8 v34 = (i8)(intptr_t)(ws+3352);
	i8 v35 = *(i8*)(intptr_t)v34;
	i8 v36 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v36 = v35;

c01_0008:;

	i8 v37 = (i8)(intptr_t)(ws+3344);
	i4 v38 = *(i4*)(intptr_t)v37;
	i8 v39 = (i8)(intptr_t)(ws+3348);
	i1 v40 = *(i1*)(intptr_t)v39;
	i4 v41 = v40;
	i4 v42 = (0U+v38)%v41;
	i1 v43 = v42;
	i8 v44 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v44 = v43;

	i8 v45 = (i8)(intptr_t)(ws+3344);
	i4 v46 = *(i4*)(intptr_t)v45;
	i8 v47 = (i8)(intptr_t)(ws+3348);
	i1 v48 = *(i1*)(intptr_t)v47;
	i4 v49 = v48;
	i4 v50 = (0U+v46)/v49;
	i8 v51 = (i8)(intptr_t)(ws+3344);
	*(i4*)(intptr_t)v51 = v50;

	i8 v52 = (i8)(intptr_t)(ws+3368);
	i1 v53 = *(i1*)(intptr_t)v52;
	i1 v54 = (i1)+10;
	if (v53<v54) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v55 = (i8)(intptr_t)(ws+3368);
	i1 v56 = *(i1*)(intptr_t)v55;
	i1 v57 = (0U+v56)+(i1)(+48);
	i8 v58 = (i8)(intptr_t)(ws+3360);
	i8 v59 = *(i8*)(intptr_t)v58;
	*(i1*)(intptr_t)v59 = v57;

	goto c01_000a;

c01_000e:;

	i8 v60 = (i8)(intptr_t)(ws+3368);
	i1 v61 = *(i1*)(intptr_t)v60;
	i1 v62 = (0U+v61)+(i1)(+87);
	i8 v63 = (i8)(intptr_t)(ws+3360);
	i8 v64 = *(i8*)(intptr_t)v63;
	*(i1*)(intptr_t)v64 = v62;

c01_000a:;

	i8 v65 = (i8)(intptr_t)(ws+3360);
	i8 v66 = *(i8*)(intptr_t)v65;
	i8 v67 = (0U+v66)+(i8)(+1);
	i8 v68 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v68 = v67;

	i8 v69 = (i8)(intptr_t)(ws+3344);
	i4 v70 = *(i4*)(intptr_t)v69;
	i4 v71 = (i4)+0;
	if (v70==v71) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v72 = (i8)(intptr_t)(ws+3352);
	i8 v73 = *(i8*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+3360);
	i8 v76 = *(i8*)(intptr_t)v75;
	i8 v77 = (0U+v76)+(i8)(-1);
	i8 v78 = (i8)(intptr_t)(ws+3384);
	*(i8*)(intptr_t)v78 = v77;

c01_0014:;

	i8 v79 = (i8)(intptr_t)(ws+3376);
	i8 v80 = *(i8*)(intptr_t)v79;
	i8 v81 = (i8)(intptr_t)(ws+3384);
	i8 v82 = *(i8*)(intptr_t)v81;
	if (v80<v82) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v83 = (i8)(intptr_t)(ws+3376);
	i8 v84 = *(i8*)(intptr_t)v83;
	i1 v85 = *(i1*)(intptr_t)v84;
	i8 v86 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v86 = v85;

	i8 v87 = (i8)(intptr_t)(ws+3384);
	i8 v88 = *(i8*)(intptr_t)v87;
	i1 v89 = *(i1*)(intptr_t)v88;
	i8 v90 = (i8)(intptr_t)(ws+3376);
	i8 v91 = *(i8*)(intptr_t)v90;
	*(i1*)(intptr_t)v91 = v89;

	i8 v92 = (i8)(intptr_t)(ws+3392);
	i1 v93 = *(i1*)(intptr_t)v92;
	i8 v94 = (i8)(intptr_t)(ws+3384);
	i8 v95 = *(i8*)(intptr_t)v94;
	*(i1*)(intptr_t)v95 = v93;

	i8 v96 = (i8)(intptr_t)(ws+3376);
	i8 v97 = *(i8*)(intptr_t)v96;
	i8 v98 = (0U+v97)+(i8)(+1);
	i8 v99 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v99 = v98;

	i8 v100 = (i8)(intptr_t)(ws+3384);
	i8 v101 = *(i8*)(intptr_t)v100;
	i8 v102 = (0U+v101)+(i8)(-1);
	i8 v103 = (i8)(intptr_t)(ws+3384);
	*(i8*)(intptr_t)v103 = v102;

	goto c01_0014;

c01_0019:;

	i1 v104 = (i1)+0;
	i8 v105 = (i8)(intptr_t)(ws+3360);
	i8 v106 = *(i8*)(intptr_t)v105;
	*(i1*)(intptr_t)v106 = v104;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+3312 length ws+32
void f15_print_i32(void) {

	i8 v133 = (i8)(intptr_t)(ws+3312);
	i4 v134 = *(i4*)(intptr_t)v133;
	*(i4*)(intptr_t)(ws+3344) = v134;
	i1 v135 = (i1)+10;
	*(i1*)(intptr_t)(ws+3348) = v135;
	i8 v136 = (i8)(intptr_t)(ws+3316);
	*(i8*)(intptr_t)(ws+3352) = v136;
	i8 v137 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v137)();

	i8 v138 = *(i8*)(intptr_t)(ws+3360);
	i8 v139 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v139 = v138;

	i8 v140 = (i8)(intptr_t)(ws+3328);
	i8 v141 = *(i8*)(intptr_t)v140;
	i8 v142 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v142 = v141;

	i8 v143 = (i8)(intptr_t)(ws+3316);
	*(i8*)(intptr_t)(ws+3344) = v143;
	i8 v144 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v144)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+3304 length ws+2
void f16_print_i16(void) {

	i8 v145 = (i8)(intptr_t)(ws+3304);
	i2 v146 = *(i2*)(intptr_t)v145;
	i4 v147 = v146;
	*(i4*)(intptr_t)(ws+3312) = v147;
	i8 v148 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v148)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+3304 length ws+1
void f17_print_i8(void) {

	i8 v149 = (i8)(intptr_t)(ws+3304);
	i1 v150 = *(i1*)(intptr_t)v149;
	i4 v151 = v150;
	*(i4*)(intptr_t)(ws+3312) = v151;
	i8 v152 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v152)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+1064 length ws+3
void f18_print_hex_i8(void) {

	i1 v153 = (i1)+2;
	i8 v154 = (i8)(intptr_t)(ws+1065);
	*(i1*)(intptr_t)v154 = v153;

c01_001f:;

	i8 v155 = (i8)(intptr_t)(ws+1064);
	i1 v156 = *(i1*)(intptr_t)v155;
	i1 v157 = (i1)+4;
	i1 v158 = ((i1)v156)>>v157;
	i8 v159 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v159 = v158;

	i8 v160 = (i8)(intptr_t)(ws+1066);
	i1 v161 = *(i1*)(intptr_t)v160;
	i1 v162 = (i1)+10;
	if (v161<v162) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v163 = (i8)(intptr_t)(ws+1066);
	i1 v164 = *(i1*)(intptr_t)v163;
	i1 v165 = (0U+v164)+(i1)(+48);
	i8 v166 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v166 = v165;

	goto c01_0021;

c01_0025:;

	i8 v167 = (i8)(intptr_t)(ws+1066);
	i1 v168 = *(i1*)(intptr_t)v167;
	i1 v169 = (0U+v168)+(i1)(+87);
	i8 v170 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v170 = v169;

c01_0021:;

	i8 v171 = (i8)(intptr_t)(ws+1066);
	i1 v172 = *(i1*)(intptr_t)v171;
	*(i1*)(intptr_t)(ws+3360) = v172;
	i8 v173 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v173)();

	i8 v174 = (i8)(intptr_t)(ws+1064);
	i1 v175 = *(i1*)(intptr_t)v174;
	i1 v176 = (i1)+4;
	i1 v177 = ((i1)v175)<<v176;
	i8 v178 = (i8)(intptr_t)(ws+1064);
	*(i1*)(intptr_t)v178 = v177;

	i8 v179 = (i8)(intptr_t)(ws+1065);
	i1 v180 = *(i1*)(intptr_t)v179;
	i1 v181 = (0U+v180)+(i1)(-1);
	i8 v182 = (i8)(intptr_t)(ws+1065);
	*(i1*)(intptr_t)v182 = v181;

	i8 v183 = (i8)(intptr_t)(ws+1065);
	i1 v184 = *(i1*)(intptr_t)v183;
	i1 v185 = (i1)+0;
	if (v184==v185) goto c01_0029; else goto c01_002a;

c01_0029:;

	goto c01_0020;

c01_002a:;

c01_0026:;

	goto c01_001f;

c01_0020:;

}
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);

// print_hex_i16 workspace at ws+1000 length ws+2
void f19_print_hex_i16(void) {

	i8 v186 = (i8)(intptr_t)(ws+1000);
	i2 v187 = *(i2*)(intptr_t)v186;
	i1 v188 = (i1)+8;
	i2 v189 = ((i2)v187)>>v188;
	i1 v190 = v189;
	*(i1*)(intptr_t)(ws+1064) = v190;
	i8 v191 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v191)();

	i8 v192 = (i8)(intptr_t)(ws+1000);
	i2 v193 = *(i2*)(intptr_t)v192;
	i1 v194 = v193;
	*(i1*)(intptr_t)(ws+1064) = v194;
	i8 v195 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v195)();

}
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);

// print_hex_i32 workspace at ws+1056 length ws+4
void f20_print_hex_i32(void) {

	i8 v196 = (i8)(intptr_t)(ws+1056);
	i4 v197 = *(i4*)(intptr_t)v196;
	i1 v198 = (i1)+24;
	i4 v199 = ((i4)v197)>>v198;
	i1 v200 = v199;
	*(i1*)(intptr_t)(ws+1064) = v200;
	i8 v201 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v201)();

	i8 v202 = (i8)(intptr_t)(ws+1056);
	i4 v203 = *(i4*)(intptr_t)v202;
	i1 v204 = (i1)+16;
	i4 v205 = ((i4)v203)>>v204;
	i1 v206 = v205;
	*(i1*)(intptr_t)(ws+1064) = v206;
	i8 v207 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v207)();

	i8 v208 = (i8)(intptr_t)(ws+1056);
	i4 v209 = *(i4*)(intptr_t)v208;
	i1 v210 = (i1)+8;
	i4 v211 = ((i4)v209)>>v210;
	i1 v212 = v211;
	*(i1*)(intptr_t)(ws+1064) = v212;
	i8 v213 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v213)();

	i8 v214 = (i8)(intptr_t)(ws+1056);
	i4 v215 = *(i4*)(intptr_t)v214;
	i1 v216 = v215;
	*(i1*)(intptr_t)(ws+1064) = v216;
	i8 v217 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v217)();

}
	void f6_MemSet(void);

// MemZero workspace at ws+840 length ws+16
void f22_MemZero(void) {

	i8 v319 = (i8)(intptr_t)(ws+840);
	i8 v320 = *(i8*)(intptr_t)v319;
	*(i8*)(intptr_t)(ws+1264) = v320;
	i1 v321 = (i1)+0;
	*(i1*)(intptr_t)(ws+1272) = v321;
	i8 v322 = (i8)(intptr_t)(ws+848);
	i8 v323 = *(i8*)(intptr_t)v322;
	*(i8*)(intptr_t)(ws+1280) = v323;
	i8 v324 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v324)();

}

// ArgvInit workspace at ws+840 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v325 = (i8)(intptr_t)(ws+16);
	i8 v326 = *(i8*)(intptr_t)v325;
	i8 v327 = (0U+v326)+(i8)(+8);
	i8 v328 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v328 = v327;

}

// ArgvNext workspace at ws+840 length ws+8
void f24_ArgvNext(void) {

	i8 v329 = (i8)(intptr_t)(ws+16);
	i8 v330 = *(i8*)(intptr_t)v329;
	i8 v331 = (i8)+0;
	if (v330==v331) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v332 = (i8)+0;
	i8 v333 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v333 = v332;

	return;

c01_0053:;

c01_004f:;

	i8 v334 = (i8)(intptr_t)(ws+16);
	i8 v335 = *(i8*)(intptr_t)v334;
	i8 v336 = *(i8*)(intptr_t)v335;
	i8 v337 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v337 = v336;

	i8 v338 = (i8)(intptr_t)(ws+840);
	i8 v339 = *(i8*)(intptr_t)v338;
	i8 v340 = (i8)+0;
	if (v339==v340) goto c01_0057; else goto c01_0058;

c01_0057:;

	i8 v341 = (i8)+0;
	i8 v342 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v342 = v341;

	goto c01_0054;

c01_0058:;

	i8 v343 = (i8)(intptr_t)(ws+16);
	i8 v344 = *(i8*)(intptr_t)v343;
	i8 v345 = (0U+v344)+(i8)(+8);
	i8 v346 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v346 = v345;

c01_0054:;

}

// StrCmp workspace at ws+1096 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v347 = (i8)(intptr_t)(ws+1096);
	i8 v348 = *(i8*)(intptr_t)v347;
	i1 v349 = *(i1*)(intptr_t)v348;
	i8 v350 = (i8)(intptr_t)(ws+1104);
	i8 v351 = *(i8*)(intptr_t)v350;
	i1 v352 = *(i1*)(intptr_t)v351;
	i1 v353 = (0U+v349)-v352;
	i8 v354 = (i8)(intptr_t)(ws+1112);
	*(i1*)(intptr_t)v354 = v353;

	i8 v355 = (i8)(intptr_t)(ws+1112);
	i1 v356 = *(i1*)(intptr_t)v355;
	i1 v357 = (i1)+0;
	if (v356==v357) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v358 = (i8)(intptr_t)(ws+1096);
	i8 v359 = *(i8*)(intptr_t)v358;
	i1 v360 = *(i1*)(intptr_t)v359;
	i1 v361 = (i1)+0;
	if (v360==v361) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v362 = (i8)(intptr_t)(ws+1096);
	i8 v363 = *(i8*)(intptr_t)v362;
	i8 v364 = (0U+v363)+(i8)(+1);
	i8 v365 = (i8)(intptr_t)(ws+1096);
	*(i8*)(intptr_t)v365 = v364;

	i8 v366 = (i8)(intptr_t)(ws+1104);
	i8 v367 = *(i8*)(intptr_t)v366;
	i8 v368 = (0U+v367)+(i8)(+1);
	i8 v369 = (i8)(intptr_t)(ws+1104);
	*(i8*)(intptr_t)v369 = v368;

	goto c01_0059;

c01_005a:;

}

// ToLower workspace at ws+864 length ws+2
void f27_ToLower(void) {

	i8 v399 = (i8)(intptr_t)(ws+864);
	i1 v400 = *(i1*)(intptr_t)v399;
	i1 v401 = (i1)+65;
	if (v400<v401) goto c01_0073; else goto c01_0074;

c01_0074:;

	i1 v402 = (i1)+90;
	i8 v403 = (i8)(intptr_t)(ws+864);
	i1 v404 = *(i1*)(intptr_t)v403;
	if (v402<v404) goto c01_0073; else goto c01_0072;

c01_0072:;

	i8 v405 = (i8)(intptr_t)(ws+864);
	i1 v406 = *(i1*)(intptr_t)v405;
	i1 v407 = (0U+v406)|(i1)(+32);
	i8 v408 = (i8)(intptr_t)(ws+865);
	*(i1*)(intptr_t)v408 = v407;

	goto c01_006d;

c01_0073:;

	i8 v409 = (i8)(intptr_t)(ws+864);
	i1 v410 = *(i1*)(intptr_t)v409;
	i8 v411 = (i8)(intptr_t)(ws+865);
	*(i1*)(intptr_t)v411 = v410;

c01_006d:;

}
	void f27_ToLower(void);
	void f27_ToLower(void);

// StrICmp workspace at ws+840 length ws+19
void f28_StrICmp(void) {

c01_0075:;

	i8 v412 = (i8)(intptr_t)(ws+840);
	i8 v413 = *(i8*)(intptr_t)v412;
	i1 v414 = *(i1*)(intptr_t)v413;
	*(i1*)(intptr_t)(ws+864) = v414;
	i8 v415 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v415)();

	i1 v416 = *(i1*)(intptr_t)(ws+865);
	i8 v417 = (i8)(intptr_t)(ws+857);
	*(i1*)(intptr_t)v417 = v416;

	i8 v418 = (i8)(intptr_t)(ws+848);
	i8 v419 = *(i8*)(intptr_t)v418;
	i1 v420 = *(i1*)(intptr_t)v419;
	*(i1*)(intptr_t)(ws+864) = v420;
	i8 v421 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v421)();

	i1 v422 = *(i1*)(intptr_t)(ws+865);
	i8 v423 = (i8)(intptr_t)(ws+858);
	*(i1*)(intptr_t)v423 = v422;

	i8 v424 = (i8)(intptr_t)(ws+857);
	i1 v425 = *(i1*)(intptr_t)v424;
	i8 v426 = (i8)(intptr_t)(ws+858);
	i1 v427 = *(i1*)(intptr_t)v426;
	i1 v428 = (0U+v425)-v427;
	i8 v429 = (i8)(intptr_t)(ws+856);
	*(i1*)(intptr_t)v429 = v428;

	i8 v430 = (i8)(intptr_t)(ws+856);
	i1 v431 = *(i1*)(intptr_t)v430;
	i1 v432 = (i1)+0;
	if (v431==v432) goto c01_007e; else goto c01_007c;

c01_007e:;

	i8 v433 = (i8)(intptr_t)(ws+840);
	i8 v434 = *(i8*)(intptr_t)v433;
	i1 v435 = *(i1*)(intptr_t)v434;
	i1 v436 = (i1)+0;
	if (v435==v436) goto c01_007c; else goto c01_007d;

c01_007c:;

	goto c01_0076;

c01_007d:;

c01_0077:;

	i8 v437 = (i8)(intptr_t)(ws+840);
	i8 v438 = *(i8*)(intptr_t)v437;
	i8 v439 = (0U+v438)+(i8)(+1);
	i8 v440 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v440 = v439;

	i8 v441 = (i8)(intptr_t)(ws+848);
	i8 v442 = *(i8*)(intptr_t)v441;
	i8 v443 = (0U+v442)+(i8)(+1);
	i8 v444 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v444 = v443;

	goto c01_0075;

c01_0076:;

}

// StrLen workspace at ws+1136 length ws+25
void f29_StrLen(void) {

	i8 v445 = (i8)(intptr_t)(ws+1136);
	i8 v446 = *(i8*)(intptr_t)v445;
	i8 v447 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v447 = v446;

c01_007f:;

	i8 v448 = (i8)(intptr_t)(ws+1152);
	i8 v449 = *(i8*)(intptr_t)v448;
	i1 v450 = *(i1*)(intptr_t)v449;
	i8 v451 = (i8)(intptr_t)(ws+1160);
	*(i1*)(intptr_t)v451 = v450;

	i8 v452 = (i8)(intptr_t)(ws+1160);
	i1 v453 = *(i1*)(intptr_t)v452;
	i1 v454 = (i1)+0;
	if (v453==v454) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v455 = (i8)(intptr_t)(ws+1152);
	i8 v456 = *(i8*)(intptr_t)v455;
	i8 v457 = (0U+v456)+(i8)(+1);
	i8 v458 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v458 = v457;

	goto c01_007f;

c01_0080:;

	i8 v459 = (i8)(intptr_t)(ws+1152);
	i8 v460 = *(i8*)(intptr_t)v459;
	i8 v461 = (i8)(intptr_t)(ws+1136);
	i8 v462 = *(i8*)(intptr_t)v461;
	i8 v463 = (0U+v460)-v462;
	i8 v464 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v464 = v463;

}

// MemCopy workspace at ws+1136 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v484 = (i8)(intptr_t)(ws+1144);
	i8 v485 = *(i8*)(intptr_t)v484;
	i8 v486 = (i8)+0;
	if (v485==v486) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v487 = (i8)(intptr_t)(ws+1136);
	i8 v488 = *(i8*)(intptr_t)v487;
	i1 v489 = *(i1*)(intptr_t)v488;
	i8 v490 = (i8)(intptr_t)(ws+1152);
	i8 v491 = *(i8*)(intptr_t)v490;
	*(i1*)(intptr_t)v491 = v489;

	i8 v492 = (i8)(intptr_t)(ws+1152);
	i8 v493 = *(i8*)(intptr_t)v492;
	i8 v494 = (0U+v493)+(i8)(+1);
	i8 v495 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v495 = v494;

	i8 v496 = (i8)(intptr_t)(ws+1136);
	i8 v497 = *(i8*)(intptr_t)v496;
	i8 v498 = (0U+v497)+(i8)(+1);
	i8 v499 = (i8)(intptr_t)(ws+1136);
	*(i8*)(intptr_t)v499 = v498;

	i8 v500 = (i8)(intptr_t)(ws+1144);
	i8 v501 = *(i8*)(intptr_t)v500;
	i8 v502 = (0U+v501)+(i8)(-1);
	i8 v503 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v503 = v502;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+1168 length ws+96
void f34_RawAlloc(void) {

	i8 v622 = (i8)(intptr_t)(ws+1168);
	i8 v623 = *(i8*)(intptr_t)v622;
	i8 v624 = (0U+v623)+(i8)(+8);
	*(i8*)(intptr_t)(ws+1264) = v624;
	i8 v625 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v625)();

	i8 v626 = *(i8*)(intptr_t)(ws+1272);
	i8 v627 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v627 = v626;

	i8 v628 = (i8)(intptr_t)(ws+1184);
	i8 v629 = *(i8*)(intptr_t)v628;
	i8 v630 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v630 = v629;

	i8 v631 = (i8)(intptr_t)(ws+1192);
	i8 v632 = *(i8*)(intptr_t)v631;
	i8 v633 = (i8)+16;
	if (v632<v633) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v634 = (i8)+16;
	i8 v635 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v635 = v634;

c01_00ad:;

c01_00a9:;

	i8 v636 = (i8)(intptr_t)(ws+1192);
	i8 v637 = *(i8*)(intptr_t)v636;
	i8 v638 = (0U+v637)+(i8)(+7);
	i8 v639 = (0U+v638)&(i8)(-8);
	i8 v640 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v640 = v639;

	i8 v641 = (i8)(intptr_t)(ws+1192);
	i8 v642 = *(i8*)(intptr_t)v641;
	i8 v643 = (i8)(intptr_t)(ws+1168);
	i8 v644 = *(i8*)(intptr_t)v643;
	if (v642<v644) goto c01_00b3; else goto c01_00b5;

c01_00b5:;

	i8 v645 = (i8)(intptr_t)(ws+1192);
	i8 v646 = *(i8*)(intptr_t)v645;
	i8 v647 = (i8)(intptr_t)(ws+1168);
	i8 v648 = *(i8*)(intptr_t)v647;
	i8 v649 = (0U+v646)-v648;
	i8 v650 = (i8)+8;
	if (v649<v650) goto c01_00b3; else goto c01_00b4;

c01_00b3:;

	i8 v651 = (i8)+0;
	i8 v652 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v652 = v651;

	return;

c01_00b4:;

c01_00ae:;

	i8 v653 = (i8)(intptr_t)(ws+24);
	i8 v654 = *(i8*)(intptr_t)v653;
	i8 v655 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v655 = v654;

	i8 v656 = (i8)+0;
	i8 v657 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v657 = v656;

	i8 v658 = (i8)+0;
	i8 v659 = (i8)(intptr_t)(ws+1216);
	*(i8*)(intptr_t)v659 = v658;

	i8 v660 = (i8)+0;
	i8 v661 = (i8)(intptr_t)(ws+1224);
	*(i8*)(intptr_t)v661 = v660;

	i8 v662 = (i8)-1;
	i8 v663 = (i8)(intptr_t)(ws+1232);
	*(i8*)(intptr_t)v663 = v662;

c01_00b6:;

	i8 v664 = (i8)(intptr_t)(ws+1200);
	i8 v665 = *(i8*)(intptr_t)v664;
	i8 v666 = (i8)+0;
	if (v665==v666) goto c01_00bb; else goto c01_00ba;

c01_00ba:;

	i8 v667 = (i8)(intptr_t)(ws+1200);
	i8 v668 = *(i8*)(intptr_t)v667;
	i8 v669 = (0U+v668)+(i8)(+8);
	i8 v670 = *(i8*)(intptr_t)v669;
	i8 v671 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v671 = v670;

	i8 v672 = (i8)(intptr_t)(ws+1240);
	i8 v673 = *(i8*)(intptr_t)v672;
	i8 v674 = (i8)(intptr_t)(ws+1192);
	i8 v675 = *(i8*)(intptr_t)v674;
	if (v673<v675) goto c01_00c2; else goto c01_00c3;

c01_00c3:;

	i8 v676 = (i8)(intptr_t)(ws+1240);
	i8 v677 = *(i8*)(intptr_t)v676;
	i8 v678 = (i8)(intptr_t)(ws+1232);
	i8 v679 = *(i8*)(intptr_t)v678;
	if (v677<v679) goto c01_00c1; else goto c01_00c2;

c01_00c1:;

	i8 v680 = (i8)(intptr_t)(ws+1200);
	i8 v681 = *(i8*)(intptr_t)v680;
	i8 v682 = (i8)(intptr_t)(ws+1216);
	*(i8*)(intptr_t)v682 = v681;

	i8 v683 = (i8)(intptr_t)(ws+1240);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = (i8)(intptr_t)(ws+1232);
	*(i8*)(intptr_t)v685 = v684;

	i8 v686 = (i8)(intptr_t)(ws+1208);
	i8 v687 = *(i8*)(intptr_t)v686;
	i8 v688 = (i8)(intptr_t)(ws+1224);
	*(i8*)(intptr_t)v688 = v687;

	i8 v689 = (i8)(intptr_t)(ws+1232);
	i8 v690 = *(i8*)(intptr_t)v689;
	i8 v691 = (i8)(intptr_t)(ws+1192);
	i8 v692 = *(i8*)(intptr_t)v691;
	if (v690==v692) goto c01_00c7; else goto c01_00c8;

c01_00c7:;

	goto c01_00bb;

c01_00c8:;

c01_00c4:;

c01_00c2:;

c01_00bc:;

	i8 v693 = (i8)(intptr_t)(ws+1200);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v695 = v694;

	i8 v696 = (i8)(intptr_t)(ws+1200);
	i8 v697 = *(i8*)(intptr_t)v696;
	i8 v698 = *(i8*)(intptr_t)v697;
	i8 v699 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v699 = v698;

	goto c01_00b6;

c01_00bb:;

	i8 v700 = (i8)(intptr_t)(ws+1216);
	i8 v701 = *(i8*)(intptr_t)v700;
	i8 v702 = (i8)+0;
	if (v701==v702) goto c01_00cc; else goto c01_00cd;

c01_00cc:;

	i8 v703 = (i8)+0;
	i8 v704 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v704 = v703;

	return;

c01_00cd:;

c01_00c9:;

	i8 v705 = (i8)(intptr_t)(ws+1232);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)(intptr_t)(ws+1192);
	i8 v708 = *(i8*)(intptr_t)v707;
	i8 v709 = (0U+v706)-v708;
	i8 v710 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v710 = v709;

	i8 v711 = (i8)(intptr_t)(ws+1248);
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = (i8)+16;
	if (v712<v713) goto c01_00d1; else goto c01_00d2;

c01_00d1:;

	i8 v714 = (i8)(intptr_t)(ws+1224);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = (i8)+0;
	if (v715==v716) goto c01_00d7; else goto c01_00d6;

c01_00d6:;

	i8 v717 = (i8)(intptr_t)(ws+1216);
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = *(i8*)(intptr_t)v718;
	i8 v720 = (i8)(intptr_t)(ws+1224);
	i8 v721 = *(i8*)(intptr_t)v720;
	*(i8*)(intptr_t)v721 = v719;

	goto c01_00d3;

c01_00d7:;

	i8 v722 = (i8)(intptr_t)(ws+1216);
	i8 v723 = *(i8*)(intptr_t)v722;
	i8 v724 = *(i8*)(intptr_t)v723;
	i8 v725 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v725 = v724;

c01_00d3:;

	i8 v726 = (i8)(intptr_t)(ws+1232);
	i8 v727 = *(i8*)(intptr_t)v726;
	i8 v728 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v728 = v727;

	goto c01_00ce;

c01_00d2:;

	i8 v729 = (i8)(intptr_t)(ws+1248);
	i8 v730 = *(i8*)(intptr_t)v729;
	i8 v731 = (i8)(intptr_t)(ws+1216);
	i8 v732 = *(i8*)(intptr_t)v731;
	i8 v733 = (0U+v732)+(i8)(+8);
	*(i8*)(intptr_t)v733 = v730;

	i8 v734 = (i8)(intptr_t)(ws+1216);
	i8 v735 = *(i8*)(intptr_t)v734;
	i8 v736 = (i8)(intptr_t)(ws+1216);
	i8 v737 = *(i8*)(intptr_t)v736;
	i8 v738 = (0U+v737)+(i8)(+8);
	i8 v739 = *(i8*)(intptr_t)v738;
	i8 v740 = (0U+v735)+v739;
	i8 v741 = (i8)(intptr_t)(ws+1216);
	*(i8*)(intptr_t)v741 = v740;

c01_00ce:;

	i8 v742 = (i8)(intptr_t)(ws+1216);
	i8 v743 = *(i8*)(intptr_t)v742;
	i8 v744 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v744 = v743;

	i8 v745 = (i8)(intptr_t)(ws+1192);
	i8 v746 = *(i8*)(intptr_t)v745;
	i8 v747 = (i8)(intptr_t)(ws+1256);
	i8 v748 = *(i8*)(intptr_t)v747;
	*(i8*)(intptr_t)v748 = v746;

	i8 v749 = (i8)(intptr_t)(ws+1256);
	i8 v750 = *(i8*)(intptr_t)v749;
	i8 v751 = (0U+v750)+(i8)(+8);
	i8 v752 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v752 = v751;

	i8 v753 = (i8)(intptr_t)(ws+1176);
	i8 v754 = *(i8*)(intptr_t)v753;
	*(i8*)(intptr_t)(ws+1264) = v754;
	i1 v755 = (i1)+0;
	*(i1*)(intptr_t)(ws+1272) = v755;
	i8 v756 = (i8)(intptr_t)(ws+1192);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (0U+v757)+(i8)(-8);
	*(i8*)(intptr_t)(ws+1280) = v758;
	i8 v759 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v759)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+1144 length ws+24
void f35_Alloc(void) {

	i8 v760 = (i8)(intptr_t)(ws+1144);
	i8 v761 = *(i8*)(intptr_t)v760;
	*(i8*)(intptr_t)(ws+1168) = v761;
	i8 v762 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v762)();

	i8 v763 = *(i8*)(intptr_t)(ws+1176);
	i8 v764 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v764 = v763;

	i8 v765 = (i8)(intptr_t)(ws+1160);
	i8 v766 = *(i8*)(intptr_t)v765;
	i8 v767 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v767 = v766;

	i8 v768 = (i8)(intptr_t)(ws+1152);
	i8 v769 = *(i8*)(intptr_t)v768;
	i8 v770 = (i8)+0;
	if (v769==v770) goto c01_00db; else goto c01_00dc;

c01_00db:;

	i8 v771 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+3344) = v771;
	i8 v772 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v772)();

	i8 v773 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v773)();

c01_00dc:;

c01_00d8:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+936 length ws+32
void f36_AddFreeBlock(void) {

	i8 v774 = (i8)(intptr_t)(ws+936);
	i8 v775 = *(i8*)(intptr_t)v774;
	*(i8*)(intptr_t)(ws+1264) = v775;
	i1 v776 = (i1)+170;
	*(i1*)(intptr_t)(ws+1272) = v776;
	i8 v777 = (i8)(intptr_t)(ws+944);
	i8 v778 = *(i8*)(intptr_t)v777;
	*(i8*)(intptr_t)(ws+1280) = v778;
	i8 v779 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v779)();

	i8 v780 = (i8)(intptr_t)(ws+936);
	i8 v781 = *(i8*)(intptr_t)v780;
	i8 v782 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)v782 = v781;

	i8 v783 = (i8)(intptr_t)(ws+944);
	i8 v784 = *(i8*)(intptr_t)v783;
	i8 v785 = (i8)(intptr_t)(ws+952);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (0U+v786)+(i8)(+8);
	*(i8*)(intptr_t)v787 = v784;

	i8 v788 = (i8)(intptr_t)(ws+24);
	i8 v789 = *(i8*)(intptr_t)v788;
	i8 v790 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v790 = v789;

	i8 v791 = (i8)(intptr_t)(ws+960);
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (i8)+0;
	if (v792==v793) goto c01_00e0; else goto c01_00e1;

c01_00e0:;

	i8 v794 = (i8)+0;
	i8 v795 = (i8)(intptr_t)(ws+952);
	i8 v796 = *(i8*)(intptr_t)v795;
	*(i8*)(intptr_t)v796 = v794;

	i8 v797 = (i8)(intptr_t)(ws+952);
	i8 v798 = *(i8*)(intptr_t)v797;
	i8 v799 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v799 = v798;

	return;

c01_00e1:;

c01_00dd:;

	i8 v800 = (i8)(intptr_t)(ws+952);
	i8 v801 = *(i8*)(intptr_t)v800;
	i8 v802 = (i8)(intptr_t)(ws+960);
	i8 v803 = *(i8*)(intptr_t)v802;
	if (v801<v803) goto c01_00e5; else goto c01_00e6;

c01_00e5:;

	i8 v804 = (i8)(intptr_t)(ws+952);
	i8 v805 = *(i8*)(intptr_t)v804;
	i8 v806 = (i8)(intptr_t)(ws+952);
	i8 v807 = *(i8*)(intptr_t)v806;
	i8 v808 = (0U+v807)+(i8)(+8);
	i8 v809 = *(i8*)(intptr_t)v808;
	i8 v810 = (0U+v805)+v809;
	i8 v811 = (i8)(intptr_t)(ws+960);
	i8 v812 = *(i8*)(intptr_t)v811;
	if (v810==v812) goto c01_00ea; else goto c01_00eb;

c01_00ea:;

	i8 v813 = (i8)(intptr_t)(ws+944);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+960);
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = (0U+v816)+(i8)(+8);
	i8 v818 = *(i8*)(intptr_t)v817;
	i8 v819 = (0U+v814)+v818;
	i8 v820 = (i8)(intptr_t)(ws+952);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = (0U+v821)+(i8)(+8);
	*(i8*)(intptr_t)v822 = v819;

	i8 v823 = (i8)(intptr_t)(ws+960);
	i8 v824 = *(i8*)(intptr_t)v823;
	i8 v825 = *(i8*)(intptr_t)v824;
	i8 v826 = (i8)(intptr_t)(ws+952);
	i8 v827 = *(i8*)(intptr_t)v826;
	*(i8*)(intptr_t)v827 = v825;

	goto c01_00e7;

c01_00eb:;

	i8 v828 = (i8)(intptr_t)(ws+960);
	i8 v829 = *(i8*)(intptr_t)v828;
	i8 v830 = (i8)(intptr_t)(ws+952);
	i8 v831 = *(i8*)(intptr_t)v830;
	*(i8*)(intptr_t)v831 = v829;

c01_00e7:;

	i8 v832 = (i8)(intptr_t)(ws+952);
	i8 v833 = *(i8*)(intptr_t)v832;
	i8 v834 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v834 = v833;

	goto c01_00e2;

c01_00e6:;

c01_00ec:;

	i8 v835 = (i8)(intptr_t)(ws+960);
	i8 v836 = *(i8*)(intptr_t)v835;
	i8 v837 = *(i8*)(intptr_t)v836;
	i8 v838 = (i8)+0;
	if (v837==v838) goto c01_00f1; else goto c01_00f2;

c01_00f1:;

	i8 v839 = (i8)(intptr_t)(ws+952);
	i8 v840 = *(i8*)(intptr_t)v839;
	i8 v841 = (i8)(intptr_t)(ws+960);
	i8 v842 = *(i8*)(intptr_t)v841;
	*(i8*)(intptr_t)v842 = v840;

	i8 v843 = (i8)+0;
	i8 v844 = (i8)(intptr_t)(ws+952);
	i8 v845 = *(i8*)(intptr_t)v844;
	*(i8*)(intptr_t)v845 = v843;

	goto c01_00ed;

c01_00f2:;

c01_00ee:;

	i8 v846 = (i8)(intptr_t)(ws+952);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = (i8)(intptr_t)(ws+960);
	i8 v849 = *(i8*)(intptr_t)v848;
	i8 v850 = *(i8*)(intptr_t)v849;
	if (v847<v850) goto c01_00f6; else goto c01_00f7;

c01_00f6:;

	i8 v851 = (i8)(intptr_t)(ws+952);
	i8 v852 = *(i8*)(intptr_t)v851;
	i8 v853 = (i8)(intptr_t)(ws+944);
	i8 v854 = *(i8*)(intptr_t)v853;
	i8 v855 = (0U+v852)+v854;
	i8 v856 = (i8)(intptr_t)(ws+960);
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = *(i8*)(intptr_t)v857;
	if (v855==v858) goto c01_00fb; else goto c01_00fc;

c01_00fb:;

	i8 v859 = (i8)(intptr_t)(ws+944);
	i8 v860 = *(i8*)(intptr_t)v859;
	i8 v861 = (i8)(intptr_t)(ws+960);
	i8 v862 = *(i8*)(intptr_t)v861;
	i8 v863 = *(i8*)(intptr_t)v862;
	i8 v864 = (0U+v863)+(i8)(+8);
	i8 v865 = *(i8*)(intptr_t)v864;
	i8 v866 = (0U+v860)+v865;
	i8 v867 = (i8)(intptr_t)(ws+952);
	i8 v868 = *(i8*)(intptr_t)v867;
	i8 v869 = (0U+v868)+(i8)(+8);
	*(i8*)(intptr_t)v869 = v866;

	i8 v870 = (i8)(intptr_t)(ws+960);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = *(i8*)(intptr_t)v872;
	i8 v874 = (i8)(intptr_t)(ws+952);
	i8 v875 = *(i8*)(intptr_t)v874;
	*(i8*)(intptr_t)v875 = v873;

	goto c01_00f8;

c01_00fc:;

	i8 v876 = (i8)(intptr_t)(ws+960);
	i8 v877 = *(i8*)(intptr_t)v876;
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = (i8)(intptr_t)(ws+952);
	i8 v880 = *(i8*)(intptr_t)v879;
	*(i8*)(intptr_t)v880 = v878;

c01_00f8:;

	i8 v881 = (i8)(intptr_t)(ws+952);
	i8 v882 = *(i8*)(intptr_t)v881;
	i8 v883 = (i8)(intptr_t)(ws+960);
	i8 v884 = *(i8*)(intptr_t)v883;
	*(i8*)(intptr_t)v884 = v882;

	goto c01_00ed;

c01_00f7:;

c01_00f3:;

	i8 v885 = (i8)(intptr_t)(ws+960);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = *(i8*)(intptr_t)v886;
	i8 v888 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v888 = v887;

	goto c01_00ec;

c01_00ed:;

	i8 v889 = (i8)(intptr_t)(ws+960);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = (i8)(intptr_t)(ws+960);
	i8 v892 = *(i8*)(intptr_t)v891;
	i8 v893 = (0U+v892)+(i8)(+8);
	i8 v894 = *(i8*)(intptr_t)v893;
	i8 v895 = (0U+v890)+v894;
	i8 v896 = (i8)(intptr_t)(ws+952);
	i8 v897 = *(i8*)(intptr_t)v896;
	if (v895==v897) goto c01_0100; else goto c01_0101;

c01_0100:;

	i8 v898 = (i8)(intptr_t)(ws+960);
	i8 v899 = *(i8*)(intptr_t)v898;
	i8 v900 = (0U+v899)+(i8)(+8);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)(intptr_t)(ws+952);
	i8 v903 = *(i8*)(intptr_t)v902;
	i8 v904 = (0U+v903)+(i8)(+8);
	i8 v905 = *(i8*)(intptr_t)v904;
	i8 v906 = (0U+v901)+v905;
	i8 v907 = (i8)(intptr_t)(ws+960);
	i8 v908 = *(i8*)(intptr_t)v907;
	i8 v909 = (0U+v908)+(i8)(+8);
	*(i8*)(intptr_t)v909 = v906;

	i8 v910 = (i8)(intptr_t)(ws+952);
	i8 v911 = *(i8*)(intptr_t)v910;
	i8 v912 = *(i8*)(intptr_t)v911;
	i8 v913 = (i8)(intptr_t)(ws+960);
	i8 v914 = *(i8*)(intptr_t)v913;
	*(i8*)(intptr_t)v914 = v912;

c01_0101:;

c01_00fd:;

c01_00e2:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+920 length ws+16
void f37_Free(void) {

	i8 v915 = (i8)(intptr_t)(ws+920);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)+0;
	if (v916==v917) goto c01_0106; else goto c01_0105;

c01_0105:;

	i8 v918 = (i8)(intptr_t)(ws+920);
	i8 v919 = *(i8*)(intptr_t)v918;
	i8 v920 = (0U+v919)+(i8)(-8);
	i8 v921 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v921 = v920;

	i8 v922 = (i8)(intptr_t)(ws+928);
	i8 v923 = *(i8*)(intptr_t)v922;
	*(i8*)(intptr_t)(ws+936) = v923;
	i8 v924 = (i8)(intptr_t)(ws+928);
	i8 v925 = *(i8*)(intptr_t)v924;
	i8 v926 = *(i8*)(intptr_t)v925;
	*(i8*)(intptr_t)(ws+944) = v926;
	i8 v927 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v927)();

c01_0106:;

c01_0102:;

}

// GetFreeMemory workspace at ws+840 length ws+16
void f38_GetFreeMemory(void) {

	i8 v928 = (i8)+0;
	i8 v929 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v929 = v928;

	i8 v930 = (i8)(intptr_t)(ws+24);
	i8 v931 = *(i8*)(intptr_t)v930;
	i8 v932 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v932 = v931;

c01_0107:;

	i8 v933 = (i8)(intptr_t)(ws+848);
	i8 v934 = *(i8*)(intptr_t)v933;
	i8 v935 = (i8)+0;
	if (v934==v935) goto c01_010c; else goto c01_010b;

c01_010b:;

	i8 v936 = (i8)(intptr_t)(ws+840);
	i8 v937 = *(i8*)(intptr_t)v936;
	i8 v938 = (i8)(intptr_t)(ws+848);
	i8 v939 = *(i8*)(intptr_t)v938;
	i8 v940 = (0U+v939)+(i8)(+8);
	i8 v941 = *(i8*)(intptr_t)v940;
	i8 v942 = (0U+v937)+v941;
	i8 v943 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v943 = v942;

	i8 v944 = (i8)(intptr_t)(ws+848);
	i8 v945 = *(i8*)(intptr_t)v944;
	i8 v946 = *(i8*)(intptr_t)v945;
	i8 v947 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v947 = v946;

	goto c01_0107;

c01_010c:;

}
	void f29_StrLen(void);
	void f35_Alloc(void);
	void f31_MemCopy(void);

// StrDup workspace at ws+1096 length ws+40
void f39_StrDup(void) {

	i8 v948 = (i8)(intptr_t)(ws+1096);
	i8 v949 = *(i8*)(intptr_t)v948;
	*(i8*)(intptr_t)(ws+1136) = v949;
	i8 v950 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v950)();

	i8 v951 = *(i8*)(intptr_t)(ws+1144);
	i8 v952 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v952 = v951;

	i8 v953 = (i8)(intptr_t)(ws+1112);
	i8 v954 = *(i8*)(intptr_t)v953;
	i8 v955 = (0U+v954)+(i8)(+1);
	i8 v956 = (i8)(intptr_t)(ws+1120);
	*(i8*)(intptr_t)v956 = v955;

	i8 v957 = (i8)(intptr_t)(ws+1120);
	i8 v958 = *(i8*)(intptr_t)v957;
	*(i8*)(intptr_t)(ws+1144) = v958;
	i8 v959 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v959)();

	i8 v960 = *(i8*)(intptr_t)(ws+1152);
	i8 v961 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v961 = v960;

	i8 v962 = (i8)(intptr_t)(ws+1128);
	i8 v963 = *(i8*)(intptr_t)v962;
	i8 v964 = (i8)(intptr_t)(ws+1104);
	*(i8*)(intptr_t)v964 = v963;

	i8 v965 = (i8)(intptr_t)(ws+1096);
	i8 v966 = *(i8*)(intptr_t)v965;
	*(i8*)(intptr_t)(ws+1136) = v966;
	i8 v967 = (i8)(intptr_t)(ws+1120);
	i8 v968 = *(i8*)(intptr_t)v967;
	*(i8*)(intptr_t)(ws+1144) = v968;
	i8 v969 = (i8)(intptr_t)(ws+1104);
	i8 v970 = *(i8*)(intptr_t)v969;
	*(i8*)(intptr_t)(ws+1152) = v970;
	i8 v971 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v971)();

}

// _fcb_init workspace at ws+1112 length ws+8
void f42__fcb_init(void) {

	i4 v972 = (i4)+0;
	i8 v973 = (i8)(intptr_t)(ws+1112);
	i8 v974 = *(i8*)(intptr_t)v973;
	i8 v975 = (0U+v974)+(i8)(+4);
	*(i4*)(intptr_t)v975 = v972;

	i2 v976 = (i2)+0;
	i8 v977 = (i8)(intptr_t)(ws+1112);
	i8 v978 = *(i8*)(intptr_t)v977;
	i8 v979 = (0U+v978)+(i8)(+8);
	*(i2*)(intptr_t)v979 = v976;

	i2 v980 = (i2)+0;
	i8 v981 = (i8)(intptr_t)(ws+1112);
	i8 v982 = *(i8*)(intptr_t)v981;
	i8 v983 = (0U+v982)+(i8)(+10);
	*(i2*)(intptr_t)v983 = v980;

	i1 v984 = (i1)+0;
	i8 v985 = (i8)(intptr_t)(ws+1112);
	i8 v986 = *(i8*)(intptr_t)v985;
	i8 v987 = (0U+v986)+(i8)(+524);
	*(i1*)(intptr_t)v987 = v984;

	i1 v988 = (i1)+0;
	i8 v989 = (i8)(intptr_t)(ws+1112);
	i8 v990 = *(i8*)(intptr_t)v989;
	i8 v991 = (0U+v990)+(i8)(+525);
	*(i1*)(intptr_t)v991 = v988;

}

// _fcb_advance workspace at ws+1160 length ws+8
void f43__fcb_advance(void) {

	i8 v992 = (i8)(intptr_t)(ws+1160);
	i8 v993 = *(i8*)(intptr_t)v992;
	i8 v994 = (0U+v993)+(i8)(+10);
	i2 v995 = *(i2*)(intptr_t)v994;
	i2 v996 = (0U+v995)+(i2)(+1);
	i8 v997 = (i8)(intptr_t)(ws+1160);
	i8 v998 = *(i8*)(intptr_t)v997;
	i8 v999 = (0U+v998)+(i8)(+10);
	*(i2*)(intptr_t)v999 = v996;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+1136 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v1000 = (i8)(intptr_t)(ws+1136);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = (0U+v1001)+(i8)(+4);
	i4 v1003 = *(i4*)(intptr_t)v1002;
	i8 v1004 = (i8)(intptr_t)(ws+1136);
	i8 v1005 = *(i8*)(intptr_t)v1004;
	i8 v1006 = (0U+v1005)+(i8)(+10);
	i2 v1007 = *(i2*)(intptr_t)v1006;
	i4 v1008 = v1007;
	i4 v1009 = (0U+v1003)+v1008;
	i8 v1010 = (i8)(intptr_t)(ws+1148);
	*(i4*)(intptr_t)v1010 = v1009;

	i8 v1011 = (i8)(intptr_t)(ws+1136);
	i8 v1012 = *(i8*)(intptr_t)v1011;
	*(i8*)(intptr_t)(ws+1160) = v1012;
	i8 v1013 = (i8)(intptr_t)(ws+1148);
	i4 v1014 = *(i4*)(intptr_t)v1013;
	*(i4*)(intptr_t)(ws+1168) = v1014;
	i2 v1015 = (i2)+512;
	*(i2*)(intptr_t)(ws+1172) = v1015;
	i8 v1016 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v1016)();

	i2 v1017 = *(i2*)(intptr_t)(ws+1174);
	i8 v1018 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1018 = v1017;

	i8 v1019 = (i8)(intptr_t)(ws+1152);
	i2 v1020 = *(i2*)(intptr_t)v1019;
	i8 v1021 = (i8)(intptr_t)(ws+1136);
	i8 v1022 = *(i8*)(intptr_t)v1021;
	i8 v1023 = (0U+v1022)+(i8)(+8);
	*(i2*)(intptr_t)v1023 = v1020;

	i1 v1024 = (i1)+0;
	i8 v1025 = (i8)(intptr_t)(ws+1144);
	*(i1*)(intptr_t)v1025 = v1024;

	i8 v1026 = (i8)(intptr_t)(ws+1136);
	i8 v1027 = *(i8*)(intptr_t)v1026;
	i8 v1028 = (0U+v1027)+(i8)(+524);
	i1 v1029 = *(i1*)(intptr_t)v1028;
	i1 v1030 = (0U+v1029)&(i1)(+1);
	i1 v1031 = (i1)+0;
	if (v1030==v1031) goto c01_0111; else goto c01_0110;

c01_0110:;

	return;

c01_0111:;

c01_010d:;

	i1 v1032 = (i1)+2;
	i8 v1033 = (i8)(intptr_t)(ws+1136);
	i8 v1034 = *(i8*)(intptr_t)v1033;
	i8 v1035 = (0U+v1034)+(i8)(+524);
	*(i1*)(intptr_t)v1035 = v1032;

	i8 v1036 = (i8)(intptr_t)(ws+1148);
	i4 v1037 = *(i4*)(intptr_t)v1036;
	i8 v1038 = (i8)(intptr_t)(ws+1136);
	i8 v1039 = *(i8*)(intptr_t)v1038;
	i8 v1040 = (0U+v1039)+(i8)(+4);
	*(i4*)(intptr_t)v1040 = v1037;

	i2 v1041 = (i2)+0;
	i8 v1042 = (i8)(intptr_t)(ws+1136);
	i8 v1043 = *(i8*)(intptr_t)v1042;
	i8 v1044 = (0U+v1043)+(i8)(+10);
	*(i2*)(intptr_t)v1044 = v1041;

	i8 v1045 = (i8)(intptr_t)(ws+1136);
	i8 v1046 = *(i8*)(intptr_t)v1045;
	i8 v1047 = (0U+v1046)+(i8)(+8);
	i2 v1048 = *(i2*)(intptr_t)v1047;
	i2 v1049 = (i2)+0;
	if (v1048==v1049) goto c01_0116; else goto c01_0115;

c01_0115:;

	i8 v1050 = (i8)(intptr_t)(ws+1136);
	i8 v1051 = *(i8*)(intptr_t)v1050;
	i8 v1052 = (0U+v1051)+(i8)(+12);
	i1 v1053 = *(i1*)(intptr_t)v1052;
	i8 v1054 = (i8)(intptr_t)(ws+1144);
	*(i1*)(intptr_t)v1054 = v1053;

	i8 v1055 = (i8)(intptr_t)(ws+1136);
	i8 v1056 = *(i8*)(intptr_t)v1055;
	*(i8*)(intptr_t)(ws+1160) = v1056;
	i8 v1057 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1057)();

c01_0116:;

c01_0112:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+1136 length ws+8
void f45_FCBFlush(void) {

	i8 v1058 = (i8)(intptr_t)(ws+1136);
	i8 v1059 = *(i8*)(intptr_t)v1058;
	i8 v1060 = (0U+v1059)+(i8)(+524);
	i1 v1061 = *(i1*)(intptr_t)v1060;
	i1 v1062 = (0U+v1061)&(i1)(+4);
	i1 v1063 = (i1)+0;
	if (v1062==v1063) goto c01_011b; else goto c01_011a;

c01_011a:;

	i8 v1064 = (i8)(intptr_t)(ws+1136);
	i8 v1065 = *(i8*)(intptr_t)v1064;
	i8 v1066 = (0U+v1065)+(i8)(+525);
	i1 v1067 = *(i1*)(intptr_t)v1066;
	i1 v1068 = (i1)+0;
	if (v1067==v1068) goto c01_0120; else goto c01_011f;

c01_011f:;

	i8 v1069 = (i8)(intptr_t)(ws+1136);
	i8 v1070 = *(i8*)(intptr_t)v1069;
	i8 v1071 = (0U+v1070)+(i8)(+524);
	i1 v1072 = *(i1*)(intptr_t)v1071;
	i1 v1073 = (0U+v1072)|(i1)(+1);
	i8 v1074 = (i8)(intptr_t)(ws+1136);
	i8 v1075 = *(i8*)(intptr_t)v1074;
	i8 v1076 = (0U+v1075)+(i8)(+524);
	*(i1*)(intptr_t)v1076 = v1073;

	goto c01_011c;

c01_0120:;

	i8 v1077 = (i8)(intptr_t)(ws+1136);
	i8 v1078 = *(i8*)(intptr_t)v1077;
	*(i8*)(intptr_t)(ws+1144) = v1078;
	i8 v1079 = (i8)(intptr_t)(ws+1136);
	i8 v1080 = *(i8*)(intptr_t)v1079;
	i8 v1081 = (0U+v1080)+(i8)(+4);
	i4 v1082 = *(i4*)(intptr_t)v1081;
	*(i4*)(intptr_t)(ws+1152) = v1082;
	i8 v1083 = (i8)(intptr_t)(ws+1136);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = (0U+v1084)+(i8)(+10);
	i2 v1086 = *(i2*)(intptr_t)v1085;
	*(i2*)(intptr_t)(ws+1156) = v1086;
	i8 v1087 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1087)();

c01_011c:;

	i8 v1088 = (i8)(intptr_t)(ws+1136);
	i8 v1089 = *(i8*)(intptr_t)v1088;
	i8 v1090 = (0U+v1089)+(i8)(+524);
	i1 v1091 = *(i1*)(intptr_t)v1090;
	i1 v1092 = (0U+v1091)&(i1)(+1);
	i1 v1093 = (i1)+0;
	if (v1092==v1093) goto c01_0125; else goto c01_0124;

c01_0124:;

	return;

c01_0125:;

c01_0121:;

c01_011b:;

c01_0117:;

	i8 v1094 = (i8)(intptr_t)(ws+1136);
	i8 v1095 = *(i8*)(intptr_t)v1094;
	i8 v1096 = (0U+v1095)+(i8)(+4);
	i4 v1097 = *(i4*)(intptr_t)v1096;
	i8 v1098 = (i8)(intptr_t)(ws+1136);
	i8 v1099 = *(i8*)(intptr_t)v1098;
	i8 v1100 = (0U+v1099)+(i8)(+10);
	i2 v1101 = *(i2*)(intptr_t)v1100;
	i4 v1102 = v1101;
	i4 v1103 = (0U+v1097)+v1102;
	i8 v1104 = (i8)(intptr_t)(ws+1136);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	i8 v1106 = (0U+v1105)+(i8)(+4);
	*(i4*)(intptr_t)v1106 = v1103;

	i1 v1107 = (i1)+0;
	i8 v1108 = (i8)(intptr_t)(ws+1136);
	i8 v1109 = *(i8*)(intptr_t)v1108;
	i8 v1110 = (0U+v1109)+(i8)(+524);
	*(i1*)(intptr_t)v1110 = v1107;

	i2 v1111 = (i2)+0;
	i8 v1112 = (i8)(intptr_t)(ws+1136);
	i8 v1113 = *(i8*)(intptr_t)v1112;
	i8 v1114 = (0U+v1113)+(i8)(+10);
	*(i2*)(intptr_t)v1114 = v1111;

	i2 v1115 = (i2)+0;
	i8 v1116 = (i8)(intptr_t)(ws+1136);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	i8 v1118 = (0U+v1117)+(i8)(+8);
	*(i2*)(intptr_t)v1118 = v1115;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+1064 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1119 = (i8)(intptr_t)(ws+1064);
	i8 v1120 = *(i8*)(intptr_t)v1119;
	*(i8*)(intptr_t)(ws+1136) = v1120;
	i8 v1121 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1121)();

	i8 v1122 = (i8)(intptr_t)(ws+1064);
	i8 v1123 = *(i8*)(intptr_t)v1122;
	i8 v1124 = (0U+v1123)+(i8)(+524);
	i1 v1125 = *(i1*)(intptr_t)v1124;
	i1 v1126 = (0U+v1125)&(i1)(+1);
	i1 v1127 = (i1)+0;
	if (v1126==v1127) goto c01_012a; else goto c01_0129;

c01_0129:;

	return;

c01_012a:;

c01_0126:;

	i1 v1128 = (i1)+4;
	i8 v1129 = (i8)(intptr_t)(ws+1064);
	i8 v1130 = *(i8*)(intptr_t)v1129;
	i8 v1131 = (0U+v1130)+(i8)(+524);
	*(i1*)(intptr_t)v1131 = v1128;

	i8 v1132 = (i8)(intptr_t)(ws+1072);
	i1 v1133 = *(i1*)(intptr_t)v1132;
	i8 v1134 = (i8)(intptr_t)(ws+1064);
	i8 v1135 = *(i8*)(intptr_t)v1134;
	i8 v1136 = (0U+v1135)+(i8)(+12);
	*(i1*)(intptr_t)v1136 = v1133;

	i8 v1137 = (i8)(intptr_t)(ws+1064);
	i8 v1138 = *(i8*)(intptr_t)v1137;
	*(i8*)(intptr_t)(ws+1160) = v1138;
	i8 v1139 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1139)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+1120 length ws+10
void f47_FCBGetChar(void) {

	i8 v1140 = (i8)(intptr_t)(ws+1120);
	i8 v1141 = *(i8*)(intptr_t)v1140;
	i8 v1142 = (0U+v1141)+(i8)(+524);
	i1 v1143 = *(i1*)(intptr_t)v1142;
	i1 v1144 = (0U+v1143)&(i1)(+4);
	i1 v1145 = (i1)+0;
	if (v1144==v1145) goto c01_012f; else goto c01_012e;

c01_012e:;

	i8 v1146 = (i8)(intptr_t)(ws+1120);
	i8 v1147 = *(i8*)(intptr_t)v1146;
	*(i8*)(intptr_t)(ws+1136) = v1147;
	i8 v1148 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1148)();

c01_012f:;

c01_012b:;

	i8 v1149 = (i8)(intptr_t)(ws+1120);
	i8 v1150 = *(i8*)(intptr_t)v1149;
	i8 v1151 = (0U+v1150)+(i8)(+10);
	i2 v1152 = *(i2*)(intptr_t)v1151;
	i8 v1153 = (i8)(intptr_t)(ws+1120);
	i8 v1154 = *(i8*)(intptr_t)v1153;
	i8 v1155 = (0U+v1154)+(i8)(+8);
	i2 v1156 = *(i2*)(intptr_t)v1155;
	if (v1152==v1156) goto c01_0133; else goto c01_0134;

c01_0133:;

	i8 v1157 = (i8)(intptr_t)(ws+1120);
	i8 v1158 = *(i8*)(intptr_t)v1157;
	*(i8*)(intptr_t)(ws+1136) = v1158;
	i8 v1159 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1159)();

	i1 v1160 = *(i1*)(intptr_t)(ws+1144);
	i8 v1161 = (i8)(intptr_t)(ws+1129);
	*(i1*)(intptr_t)v1161 = v1160;

	i8 v1162 = (i8)(intptr_t)(ws+1129);
	i1 v1163 = *(i1*)(intptr_t)v1162;
	i8 v1164 = (i8)(intptr_t)(ws+1128);
	*(i1*)(intptr_t)v1164 = v1163;

	goto c01_0130;

c01_0134:;

	i8 v1165 = (i8)(intptr_t)(ws+1120);
	i8 v1166 = *(i8*)(intptr_t)v1165;
	i8 v1167 = (0U+v1166)+(i8)(+12);
	i8 v1168 = (i8)(intptr_t)(ws+1120);
	i8 v1169 = *(i8*)(intptr_t)v1168;
	i8 v1170 = (0U+v1169)+(i8)(+10);
	i2 v1171 = *(i2*)(intptr_t)v1170;
	i8 v1172 = v1171;
	i8 v1173 = (0U+v1167)+v1172;
	i1 v1174 = *(i1*)(intptr_t)v1173;
	i8 v1175 = (i8)(intptr_t)(ws+1128);
	*(i1*)(intptr_t)v1175 = v1174;

	i8 v1176 = (i8)(intptr_t)(ws+1120);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+1160) = v1177;
	i8 v1178 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1178)();

c01_0130:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+1048 length ws+9
void f48_FCBPutChar(void) {

	i8 v1179 = (i8)(intptr_t)(ws+1048);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+524);
	i1 v1182 = *(i1*)(intptr_t)v1181;
	i1 v1183 = (0U+v1182)&(i1)(+2);
	i1 v1184 = (i1)+0;
	if (v1183==v1184) goto c01_0139; else goto c01_0138;

c01_0138:;

	i8 v1185 = (i8)(intptr_t)(ws+1048);
	i8 v1186 = *(i8*)(intptr_t)v1185;
	*(i8*)(intptr_t)(ws+1136) = v1186;
	i8 v1187 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1187)();

c01_0139:;

c01_0135:;

	i8 v1188 = (i8)(intptr_t)(ws+1048);
	i8 v1189 = *(i8*)(intptr_t)v1188;
	i8 v1190 = (0U+v1189)+(i8)(+10);
	i2 v1191 = *(i2*)(intptr_t)v1190;
	i2 v1192 = (i2)+512;
	if (v1191==v1192) goto c01_013d; else goto c01_013e;

c01_013d:;

	i8 v1193 = (i8)(intptr_t)(ws+1048);
	i8 v1194 = *(i8*)(intptr_t)v1193;
	*(i8*)(intptr_t)(ws+1064) = v1194;
	i8 v1195 = (i8)(intptr_t)(ws+1056);
	i1 v1196 = *(i1*)(intptr_t)v1195;
	*(i1*)(intptr_t)(ws+1072) = v1196;
	i8 v1197 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1197)();

	goto c01_013a;

c01_013e:;

	i8 v1198 = (i8)(intptr_t)(ws+1056);
	i1 v1199 = *(i1*)(intptr_t)v1198;
	i8 v1200 = (i8)(intptr_t)(ws+1048);
	i8 v1201 = *(i8*)(intptr_t)v1200;
	i8 v1202 = (0U+v1201)+(i8)(+12);
	i8 v1203 = (i8)(intptr_t)(ws+1048);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+10);
	i2 v1206 = *(i2*)(intptr_t)v1205;
	i8 v1207 = v1206;
	i8 v1208 = (0U+v1202)+v1207;
	*(i1*)(intptr_t)v1208 = v1199;

	i8 v1209 = (i8)(intptr_t)(ws+1048);
	i8 v1210 = *(i8*)(intptr_t)v1209;
	*(i8*)(intptr_t)(ws+1160) = v1210;
	i8 v1211 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1211)();

c01_013a:;

	i8 v1212 = (i8)(intptr_t)(ws+1048);
	i8 v1213 = *(i8*)(intptr_t)v1212;
	i8 v1214 = (0U+v1213)+(i8)(+524);
	i1 v1215 = *(i1*)(intptr_t)v1214;
	i1 v1216 = (0U+v1215)|(i1)(+4);
	i8 v1217 = (i8)(intptr_t)(ws+1048);
	i8 v1218 = *(i8*)(intptr_t)v1217;
	i8 v1219 = (0U+v1218)+(i8)(+524);
	*(i1*)(intptr_t)v1219 = v1216;

}

// FCBError workspace at ws+872 length ws+9
void f50_FCBError(void) {

	i1 v1231 = (i1)+0;
	i8 v1232 = (i8)(intptr_t)(ws+880);
	*(i1*)(intptr_t)v1232 = v1231;

	i8 v1233 = (i8)(intptr_t)(ws+872);
	i8 v1234 = *(i8*)(intptr_t)v1233;
	i8 v1235 = (0U+v1234)+(i8)(+524);
	i1 v1236 = *(i1*)(intptr_t)v1235;
	i1 v1237 = (0U+v1236)&(i1)(+1);
	i1 v1238 = (i1)+0;
	if (v1237==v1238) goto c01_0143; else goto c01_0142;

c01_0142:;

	i1 v1239 = (i1)+1;
	i8 v1240 = (i8)(intptr_t)(ws+880);
	*(i1*)(intptr_t)v1240 = v1239;

c01_0143:;

c01_013f:;

}
	void f45_FCBFlush(void);

// FCBSeek workspace at ws+1056 length ws+16
void f51_FCBSeek(void) {

	i8 v1241 = (i8)(intptr_t)(ws+1064);
	i4 v1242 = *(i4*)(intptr_t)v1241;
	i8 v1243 = (i8)(intptr_t)(ws+1056);
	i8 v1244 = *(i8*)(intptr_t)v1243;
	i8 v1245 = (0U+v1244)+(i8)(+4);
	i4 v1246 = *(i4*)(intptr_t)v1245;
	i4 v1247 = (0U+v1242)-v1246;
	i8 v1248 = (i8)(intptr_t)(ws+1068);
	*(i4*)(intptr_t)v1248 = v1247;

	i8 v1249 = (i8)(intptr_t)(ws+1056);
	i8 v1250 = *(i8*)(intptr_t)v1249;
	i8 v1251 = (0U+v1250)+(i8)(+524);
	i1 v1252 = *(i1*)(intptr_t)v1251;
	i1 v1253 = (0U+v1252)&(i1)(+2);
	i1 v1254 = (i1)+0;
	if (v1253==v1254) goto c01_0148; else goto c01_0147;

c01_0147:;

	i8 v1255 = (i8)(intptr_t)(ws+1068);
	i4 v1256 = *(i4*)(intptr_t)v1255;
	i8 v1257 = (i8)(intptr_t)(ws+1056);
	i8 v1258 = *(i8*)(intptr_t)v1257;
	i8 v1259 = (0U+v1258)+(i8)(+8);
	i2 v1260 = *(i2*)(intptr_t)v1259;
	i4 v1261 = v1260;
	if (v1256<v1261) goto c01_014c; else goto c01_014d;

c01_014c:;

	i8 v1262 = (i8)(intptr_t)(ws+1068);
	i4 v1263 = *(i4*)(intptr_t)v1262;
	i2 v1264 = v1263;
	i8 v1265 = (i8)(intptr_t)(ws+1056);
	i8 v1266 = *(i8*)(intptr_t)v1265;
	i8 v1267 = (0U+v1266)+(i8)(+10);
	*(i2*)(intptr_t)v1267 = v1264;

	return;

c01_014d:;

c01_0149:;

	goto c01_0144;

c01_0148:;

	i8 v1268 = (i8)(intptr_t)(ws+1056);
	i8 v1269 = *(i8*)(intptr_t)v1268;
	i8 v1270 = (0U+v1269)+(i8)(+524);
	i1 v1271 = *(i1*)(intptr_t)v1270;
	i1 v1272 = (0U+v1271)&(i1)(+4);
	i1 v1273 = (i1)+0;
	if (v1272==v1273) goto c01_0151; else goto c01_0150;

c01_0150:;

	i8 v1274 = (i8)(intptr_t)(ws+1056);
	i8 v1275 = *(i8*)(intptr_t)v1274;
	i8 v1276 = (0U+v1275)+(i8)(+10);
	i2 v1277 = *(i2*)(intptr_t)v1276;
	i4 v1278 = v1277;
	i8 v1279 = (i8)(intptr_t)(ws+1068);
	i4 v1280 = *(i4*)(intptr_t)v1279;
	if (v1278<v1280) goto c01_0156; else goto c01_0155;

c01_0155:;

	i8 v1281 = (i8)(intptr_t)(ws+1068);
	i4 v1282 = *(i4*)(intptr_t)v1281;
	i2 v1283 = v1282;
	i8 v1284 = (i8)(intptr_t)(ws+1056);
	i8 v1285 = *(i8*)(intptr_t)v1284;
	i8 v1286 = (0U+v1285)+(i8)(+10);
	*(i2*)(intptr_t)v1286 = v1283;

	return;

c01_0156:;

c01_0152:;

c01_0151:;

c01_0144:;

	i8 v1287 = (i8)(intptr_t)(ws+1056);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	*(i8*)(intptr_t)(ws+1136) = v1288;
	i8 v1289 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1289)();

	i8 v1290 = (i8)(intptr_t)(ws+1064);
	i4 v1291 = *(i4*)(intptr_t)v1290;
	i8 v1292 = (i8)(intptr_t)(ws+1056);
	i8 v1293 = *(i8*)(intptr_t)v1292;
	i8 v1294 = (0U+v1293)+(i8)(+4);
	*(i4*)(intptr_t)v1294 = v1291;

}

// FCBRawRead workspace at ws+1160 length ws+36
void f40_FCBRawRead(void) {

	i8 v1295 = (i8)(intptr_t)(ws+1160);
	i8 v1296 = *(i8*)(intptr_t)v1295;
	i4 v1297 = *(i4*)(intptr_t)v1296;
	i8 v1298 = (i8)(intptr_t)(ws+1176);
	*(i4*)(intptr_t)v1298 = v1297;

	i8 v1299 = (i8)(intptr_t)(ws+1160);
	i8 v1300 = *(i8*)(intptr_t)v1299;
	i8 v1301 = (0U+v1300)+(i8)(+12);
	i8 v1302 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v1302 = v1301;


	
*(i4*)(intptr_t)(ws+1192) 
=cowgol_fcb_pread( 
*(i4*)(intptr_t)(ws+1176) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1184) 
,  
*(i2*)(intptr_t)(ws+1172) 
,  
*(i4*)(intptr_t)(ws+1168) 
); 



	i8 v1303 = (i8)(intptr_t)(ws+1192);
	i4 v1304 = *(i4*)(intptr_t)v1303;
	i4 v1305 = (i4)-1;
	if (v1304==v1305) goto c01_015a; else goto c01_015b;

c01_015a:;

	i2 v1306 = (i2)+0;
	i8 v1307 = (i8)(intptr_t)(ws+1174);
	*(i2*)(intptr_t)v1307 = v1306;

	i8 v1308 = (i8)(intptr_t)(ws+1160);
	i8 v1309 = *(i8*)(intptr_t)v1308;
	i8 v1310 = (0U+v1309)+(i8)(+524);
	i1 v1311 = *(i1*)(intptr_t)v1310;
	i1 v1312 = (0U+v1311)|(i1)(+1);
	i8 v1313 = (i8)(intptr_t)(ws+1160);
	i8 v1314 = *(i8*)(intptr_t)v1313;
	i8 v1315 = (0U+v1314)+(i8)(+524);
	*(i1*)(intptr_t)v1315 = v1312;

	goto c01_0157;

c01_015b:;

	i8 v1316 = (i8)(intptr_t)(ws+1192);
	i4 v1317 = *(i4*)(intptr_t)v1316;
	i2 v1318 = (s2)(s4)v1317;
	i8 v1319 = (i8)(intptr_t)(ws+1174);
	*(i2*)(intptr_t)v1319 = v1318;

c01_0157:;

}

// FCBRawWrite workspace at ws+1144 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1320 = (i8)(intptr_t)(ws+1144);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	i4 v1322 = *(i4*)(intptr_t)v1321;
	i8 v1323 = (i8)(intptr_t)(ws+1160);
	*(i4*)(intptr_t)v1323 = v1322;

	i8 v1324 = (i8)(intptr_t)(ws+1144);
	i8 v1325 = *(i8*)(intptr_t)v1324;
	i8 v1326 = (0U+v1325)+(i8)(+12);
	i8 v1327 = (i8)(intptr_t)(ws+1168);
	*(i8*)(intptr_t)v1327 = v1326;


	
*(i4*)(intptr_t)(ws+1176) 
=cowgol_fcb_pwrite( 
*(i4*)(intptr_t)(ws+1160) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1168) 
,  
*(i2*)(intptr_t)(ws+1156) 
,  
*(i4*)(intptr_t)(ws+1152) 
); 



	i8 v1328 = (i8)(intptr_t)(ws+1176);
	i4 v1329 = *(i4*)(intptr_t)v1328;
	i8 v1330 = (i8)(intptr_t)(ws+1156);
	i2 v1331 = *(i2*)(intptr_t)v1330;
	i4 v1332 = v1331;
	if (v1329==v1332) goto c01_0160; else goto c01_015f;

c01_015f:;

	i8 v1333 = (i8)(intptr_t)(ws+1144);
	i8 v1334 = *(i8*)(intptr_t)v1333;
	i8 v1335 = (0U+v1334)+(i8)(+524);
	i1 v1336 = *(i1*)(intptr_t)v1335;
	i1 v1337 = (0U+v1336)|(i1)(+1);
	i8 v1338 = (i8)(intptr_t)(ws+1144);
	i8 v1339 = *(i8*)(intptr_t)v1338;
	i8 v1340 = (0U+v1339)+(i8)(+524);
	*(i1*)(intptr_t)v1340 = v1337;

c01_0160:;

c01_015c:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+1080 length ws+28
void f52_fcb_i_open(void) {

	i8 v1341 = (i8)(intptr_t)(ws+1080);
	i8 v1342 = *(i8*)(intptr_t)v1341;
	*(i8*)(intptr_t)(ws+1112) = v1342;
	i8 v1343 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1343)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+1104) 
 = cowgol_fcb_open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+1088) 
, ( 
*(i4*)(intptr_t)(ws+1096) 
 == 0 ? O_RDONLY : ( 
*(i4*)(intptr_t)(ws+1096) 
 == 1 ? O_RDWR : (O_RDWR | O_CREAT | O_TRUNC))),  
(+438)
); 



	i8 v1344 = (i8)(intptr_t)(ws+1104);
	i4 v1345 = *(i4*)(intptr_t)v1344;
	i8 v1346 = (i8)(intptr_t)(ws+1080);
	i8 v1347 = *(i8*)(intptr_t)v1346;
	*(i4*)(intptr_t)v1347 = v1345;

	i8 v1348 = (i8)(intptr_t)(ws+1104);
	i4 v1349 = *(i4*)(intptr_t)v1348;
	i4 v1350 = (i4)+0;
	if ((s4)v1349<(s4)v1350) goto c01_0164; else goto c01_0165;

c01_0164:;


	
*(i1*)(intptr_t)(ws+1100) 
 = errno; 



	goto c01_0161;

c01_0165:;

	i1 v1351 = (i1)+0;
	i8 v1352 = (i8)(intptr_t)(ws+1100);
	*(i1*)(intptr_t)v1352 = v1351;

c01_0161:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+1056 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1353 = (i8)(intptr_t)(ws+1056);
	i8 v1354 = *(i8*)(intptr_t)v1353;
	*(i8*)(intptr_t)(ws+1080) = v1354;
	i8 v1355 = (i8)(intptr_t)(ws+1064);
	i8 v1356 = *(i8*)(intptr_t)v1355;
	*(i8*)(intptr_t)(ws+1088) = v1356;
	i4 v1357 = (i4)+0;
	*(i4*)(intptr_t)(ws+1096) = v1357;
	i8 v1358 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1358)();

	i1 v1359 = *(i1*)(intptr_t)(ws+1100);
	i8 v1360 = (i8)(intptr_t)(ws+1073);
	*(i1*)(intptr_t)v1360 = v1359;

	i8 v1361 = (i8)(intptr_t)(ws+1073);
	i1 v1362 = *(i1*)(intptr_t)v1361;
	i8 v1363 = (i8)(intptr_t)(ws+1072);
	*(i1*)(intptr_t)v1363 = v1362;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+856 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1375 = (i8)(intptr_t)(ws+856);
	i8 v1376 = *(i8*)(intptr_t)v1375;
	*(i8*)(intptr_t)(ws+1080) = v1376;
	i8 v1377 = (i8)(intptr_t)(ws+864);
	i8 v1378 = *(i8*)(intptr_t)v1377;
	*(i8*)(intptr_t)(ws+1088) = v1378;
	i4 v1379 = (i4)+2;
	*(i4*)(intptr_t)(ws+1096) = v1379;
	i8 v1380 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1380)();

	i1 v1381 = *(i1*)(intptr_t)(ws+1100);
	i8 v1382 = (i8)(intptr_t)(ws+873);
	*(i1*)(intptr_t)v1382 = v1381;

	i8 v1383 = (i8)(intptr_t)(ws+873);
	i1 v1384 = *(i1*)(intptr_t)v1383;
	i8 v1385 = (i8)(intptr_t)(ws+872);
	*(i1*)(intptr_t)v1385 = v1384;

}
	void f45_FCBFlush(void);
	void f50_FCBError(void);

// FCBClose workspace at ws+848 length ws+17
void f56_FCBClose(void) {

	i8 v1386 = (i8)(intptr_t)(ws+848);
	i8 v1387 = *(i8*)(intptr_t)v1386;
	*(i8*)(intptr_t)(ws+1136) = v1387;
	i8 v1388 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1388)();

	i8 v1389 = (i8)(intptr_t)(ws+848);
	i8 v1390 = *(i8*)(intptr_t)v1389;
	i4 v1391 = *(i4*)(intptr_t)v1390;
	i8 v1392 = (i8)(intptr_t)(ws+860);
	*(i4*)(intptr_t)v1392 = v1391;


	
errno = 0; 


	
cowgol_fcb_close( 
*(i4*)(intptr_t)(ws+860) 
); 


	
*(i1*)(intptr_t)(ws+856) 
 = errno; 



	i8 v1393 = (i8)(intptr_t)(ws+856);
	i1 v1394 = *(i1*)(intptr_t)v1393;
	i1 v1395 = (i1)+0;
	if (v1394==v1395) goto c01_0169; else goto c01_016a;

c01_0169:;

	i8 v1396 = (i8)(intptr_t)(ws+848);
	i8 v1397 = *(i8*)(intptr_t)v1396;
	*(i8*)(intptr_t)(ws+872) = v1397;
	i8 v1398 = (i8)(intptr_t)(f50_FCBError);

	((void(*)(void))(intptr_t)v1398)();

	i1 v1399 = *(i1*)(intptr_t)(ws+880);
	i8 v1400 = (i8)(intptr_t)(ws+864);
	*(i1*)(intptr_t)v1400 = v1399;

	i8 v1401 = (i8)(intptr_t)(ws+864);
	i1 v1402 = *(i1*)(intptr_t)v1401;
	i8 v1403 = (i8)(intptr_t)(ws+856);
	*(i1*)(intptr_t)v1403 = v1402;

c01_016a:;

c01_0166:;

}
const i1 c01_s0009[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);

// StartError workspace at ws+3312 length ws+0
void f61_StartError(void) {

	i8 v1470 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+3344) = v1470;
	i8 v1471 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1471)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+3312 length ws+0
void f62_EndError(void) {

	i8 v1472 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1472)();

	i8 v1473 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1473)();

}
	void f61_StartError(void);
	void f11_print(void);
	void f62_EndError(void);

// SimpleError workspace at ws+3304 length ws+8
void f63_SimpleError(void) {

	i8 v1474 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v1474)();

	i8 v1475 = (i8)(intptr_t)(ws+3304);
	i8 v1476 = *(i8*)(intptr_t)v1475;
	*(i8*)(intptr_t)(ws+3344) = v1476;
	i8 v1477 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1477)();

	i8 v1478 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v1478)();

}
	void f61_StartError(void);
const i1 c01_s000a[] = { 0x75,0x6e,0x61,0x62,0x6c,0x65,0x20,0x74,0x6f,0x20,0x6f,0x70,0x65,0x6e,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s000b[] = { 0x27,0 };
	void f11_print(void);
	void f62_EndError(void);

// CannotOpen workspace at ws+1056 length ws+8
void f64_CannotOpen(void) {

	i8 v1479 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v1479)();

	i8 v1480 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+3344) = v1480;
	i8 v1481 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1481)();

	i8 v1482 = (i8)(intptr_t)(ws+1056);
	i8 v1483 = *(i8*)(intptr_t)v1482;
	*(i8*)(intptr_t)(ws+3344) = v1483;
	i8 v1484 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1484)();

	i8 v1485 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+3344) = v1485;
	i8 v1486 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1486)();

	i8 v1487 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v1487)();

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+1040 length ws+1
void f65_E_b8(void) {

	i8 v1488 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)(ws+1048) = v1488;
	i8 v1489 = (i8)(intptr_t)(ws+1040);
	i1 v1490 = *(i1*)(intptr_t)v1489;
	*(i1*)(intptr_t)(ws+1056) = v1490;
	i8 v1491 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1491)();

}
	void f65_E_b8(void);

// E workspace at ws+1024 length ws+9
void f66_E(void) {

c01_017e:;

	i8 v1492 = (i8)(intptr_t)(ws+1024);
	i8 v1493 = *(i8*)(intptr_t)v1492;
	i1 v1494 = *(i1*)(intptr_t)v1493;
	i8 v1495 = (i8)(intptr_t)(ws+1032);
	*(i1*)(intptr_t)v1495 = v1494;

	i8 v1496 = (i8)(intptr_t)(ws+1024);
	i8 v1497 = *(i8*)(intptr_t)v1496;
	i8 v1498 = (0U+v1497)+(i8)(+1);
	i8 v1499 = (i8)(intptr_t)(ws+1024);
	*(i8*)(intptr_t)v1499 = v1498;

	i8 v1500 = (i8)(intptr_t)(ws+1032);
	i1 v1501 = *(i1*)(intptr_t)v1500;
	i1 v1502 = (i1)+0;
	if (v1501==v1502) goto c01_0183; else goto c01_0184;

c01_0183:;

	goto c01_017f;

c01_0184:;

c01_0180:;

	i8 v1503 = (i8)(intptr_t)(ws+1032);
	i1 v1504 = *(i1*)(intptr_t)v1503;
	*(i1*)(intptr_t)(ws+1040) = v1504;
	i8 v1505 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1505)();

	goto c01_017e;

c01_017f:;

}
	void f13_UIToA(void);
	void f65_E_b8(void);

// E_u32 workspace at ws+992 length ws+41
void f67_E_u32(void) {

	i8 v1506 = (i8)(intptr_t)(ws+996);
	i8 v1507 = (i8)(intptr_t)(ws+1008);
	*(i8*)(intptr_t)v1507 = v1506;

	i8 v1508 = (i8)(intptr_t)(ws+992);
	i4 v1509 = *(i4*)(intptr_t)v1508;
	*(i4*)(intptr_t)(ws+3344) = v1509;
	i1 v1510 = (i1)+10;
	*(i1*)(intptr_t)(ws+3348) = v1510;
	i8 v1511 = (i8)(intptr_t)(ws+1008);
	i8 v1512 = *(i8*)(intptr_t)v1511;
	*(i8*)(intptr_t)(ws+3352) = v1512;
	i8 v1513 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1513)();

	i8 v1514 = *(i8*)(intptr_t)(ws+3360);
	i8 v1515 = (i8)(intptr_t)(ws+1016);
	*(i8*)(intptr_t)v1515 = v1514;

	i8 v1516 = (i8)(intptr_t)(ws+1016);
	i8 v1517 = *(i8*)(intptr_t)v1516;
	i8 v1518 = (i8)(intptr_t)(ws+1024);
	*(i8*)(intptr_t)v1518 = v1517;

c01_0185:;

	i8 v1519 = (i8)(intptr_t)(ws+1008);
	i8 v1520 = *(i8*)(intptr_t)v1519;
	i1 v1521 = *(i1*)(intptr_t)v1520;
	i8 v1522 = (i8)(intptr_t)(ws+1032);
	*(i1*)(intptr_t)v1522 = v1521;

	i8 v1523 = (i8)(intptr_t)(ws+1032);
	i1 v1524 = *(i1*)(intptr_t)v1523;
	i1 v1525 = (i1)+0;
	if (v1524==v1525) goto c01_018a; else goto c01_018b;

c01_018a:;

	goto c01_0186;

c01_018b:;

c01_0187:;

	i8 v1526 = (i8)(intptr_t)(ws+1032);
	i1 v1527 = *(i1*)(intptr_t)v1526;
	*(i1*)(intptr_t)(ws+1040) = v1527;
	i8 v1528 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1528)();

	i8 v1529 = (i8)(intptr_t)(ws+1008);
	i8 v1530 = *(i8*)(intptr_t)v1529;
	i8 v1531 = (0U+v1530)+(i8)(+1);
	i8 v1532 = (i8)(intptr_t)(ws+1008);
	*(i8*)(intptr_t)v1532 = v1531;

	goto c01_0185;

c01_0186:;

}
	void f67_E_u32(void);

// E_u16 workspace at ws+984 length ws+2
void f68_E_u16(void) {

	i8 v1533 = (i8)(intptr_t)(ws+984);
	i2 v1534 = *(i2*)(intptr_t)v1533;
	i4 v1535 = v1534;
	*(i4*)(intptr_t)(ws+992) = v1535;
	i8 v1536 = (i8)(intptr_t)(f67_E_u32);

	((void(*)(void))(intptr_t)v1536)();

}
	void f13_UIToA(void);
	void f65_E_b8(void);
	void f66_E(void);

// E_h workspace at ws+984 length ws+33
void f71_E_h(void) {

	i8 v1555 = (i8)(intptr_t)(ws+984);
	i4 v1556 = *(i4*)(intptr_t)v1555;
	*(i4*)(intptr_t)(ws+3344) = v1556;
	i1 v1557 = (i1)+16;
	*(i1*)(intptr_t)(ws+3348) = v1557;
	i8 v1558 = (i8)(intptr_t)(ws+989);
	*(i8*)(intptr_t)(ws+3352) = v1558;
	i8 v1559 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1559)();

	i8 v1560 = *(i8*)(intptr_t)(ws+3360);
	i8 v1561 = (i8)(intptr_t)(ws+1000);
	*(i8*)(intptr_t)v1561 = v1560;

	i8 v1562 = (i8)(intptr_t)(ws+1000);
	i8 v1563 = *(i8*)(intptr_t)v1562;
	i8 v1564 = (i8)(intptr_t)(ws+1008);
	*(i8*)(intptr_t)v1564 = v1563;

	i8 v1565 = (i8)(intptr_t)(ws+988);
	i1 v1566 = *(i1*)(intptr_t)v1565;
	i8 v1567 = (i8)(intptr_t)(ws+1008);
	i8 v1568 = *(i8*)(intptr_t)v1567;
	i8 v1569 = (i8)(intptr_t)(ws+989);
	i8 v1570 = (0U+v1568)-v1569;
	i1 v1571 = v1570;
	i1 v1572 = (0U+v1566)-v1571;
	i8 v1573 = (i8)(intptr_t)(ws+1016);
	*(i1*)(intptr_t)v1573 = v1572;

c01_0191:;

	i8 v1574 = (i8)(intptr_t)(ws+1016);
	i1 v1575 = *(i1*)(intptr_t)v1574;
	i1 v1576 = (i1)+0;
	if (v1575==v1576) goto c01_0196; else goto c01_0195;

c01_0195:;

	i1 v1577 = (i1)+48;
	*(i1*)(intptr_t)(ws+1040) = v1577;
	i8 v1578 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1578)();

	i8 v1579 = (i8)(intptr_t)(ws+1016);
	i1 v1580 = *(i1*)(intptr_t)v1579;
	i1 v1581 = (0U+v1580)+(i1)(-1);
	i8 v1582 = (i8)(intptr_t)(ws+1016);
	*(i1*)(intptr_t)v1582 = v1581;

	goto c01_0191;

c01_0196:;

	i8 v1583 = (i8)(intptr_t)(ws+989);
	*(i8*)(intptr_t)(ws+1024) = v1583;
	i8 v1584 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1584)();

}
	void f71_E_h(void);

// E_h8 workspace at ws+976 length ws+1
void f72_E_h8(void) {

	i8 v1585 = (i8)(intptr_t)(ws+976);
	i1 v1586 = *(i1*)(intptr_t)v1585;
	i4 v1587 = v1586;
	*(i4*)(intptr_t)(ws+984) = v1587;
	i1 v1588 = (i1)+2;
	*(i1*)(intptr_t)(ws+988) = v1588;
	i8 v1589 = (i8)(intptr_t)(f71_E_h);

	((void(*)(void))(intptr_t)v1589)();

}
	void f71_E_h(void);

// E_h16 workspace at ws+856 length ws+2
void f73_E_h16(void) {

	i8 v1590 = (i8)(intptr_t)(ws+856);
	i2 v1591 = *(i2*)(intptr_t)v1590;
	i4 v1592 = v1591;
	*(i4*)(intptr_t)(ws+984) = v1592;
	i1 v1593 = (i1)+4;
	*(i1*)(intptr_t)(ws+988) = v1593;
	i8 v1594 = (i8)(intptr_t)(f71_E_h);

	((void(*)(void))(intptr_t)v1594)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s000c[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f63_SimpleError(void);

// EmitterOpenfile workspace at ws+840 length ws+9
void f74_EmitterOpenfile(void) {

	i8 v1595 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)(ws+856) = v1595;
	i8 v1596 = (i8)(intptr_t)(ws+840);
	i8 v1597 = *(i8*)(intptr_t)v1596;
	*(i8*)(intptr_t)(ws+864) = v1597;
	i8 v1598 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1598)();

	i1 v1599 = *(i1*)(intptr_t)(ws+872);
	i8 v1600 = (i8)(intptr_t)(ws+848);
	*(i1*)(intptr_t)v1600 = v1599;

	i8 v1601 = (i8)(intptr_t)(ws+848);
	i1 v1602 = *(i1*)(intptr_t)v1601;
	i1 v1603 = (i1)+0;
	if (v1602==v1603) goto c01_019b; else goto c01_019a;

c01_019a:;

	i8 v1604 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+3304) = v1604;
	i8 v1605 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v1605)();

c01_019b:;

c01_0197:;

}
	void f56_FCBClose(void);
const i1 c01_s000d[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f63_SimpleError(void);

// EmitterClosefile workspace at ws+840 length ws+1
void f75_EmitterClosefile(void) {

	i8 v1606 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)(ws+848) = v1606;
	i8 v1607 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1607)();

	i1 v1608 = *(i1*)(intptr_t)(ws+856);
	i8 v1609 = (i8)(intptr_t)(ws+840);
	*(i1*)(intptr_t)v1609 = v1608;

	i8 v1610 = (i8)(intptr_t)(ws+840);
	i1 v1611 = *(i1*)(intptr_t)v1610;
	i1 v1612 = (i1)+0;
	if (v1611==v1612) goto c01_01a0; else goto c01_019f;

c01_019f:;

	i8 v1613 = (i8)(intptr_t)c01_s000d;
	*(i8*)(intptr_t)(ws+3304) = v1613;
	i8 v1614 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v1614)();

c01_01a0:;

c01_019c:;

}

// ArchAlignUp workspace at ws+3304 length ws+8
void f76_ArchAlignUp(void) {

	i8 v1615 = (i8)(intptr_t)(ws+3306);
	i1 v1616 = *(i1*)(intptr_t)v1615;
	i1 v1617 = (0U+v1616)+(i1)(-1);
	i2 v1618 = v1617;
	i8 v1619 = (i8)(intptr_t)(ws+3310);
	*(i2*)(intptr_t)v1619 = v1618;

	i8 v1620 = (i8)(intptr_t)(ws+3304);
	i2 v1621 = *(i2*)(intptr_t)v1620;
	i8 v1622 = (i8)(intptr_t)(ws+3310);
	i2 v1623 = *(i2*)(intptr_t)v1622;
	i2 v1624 = (0U+v1621)+v1623;
	i8 v1625 = (i8)(intptr_t)(ws+3310);
	i2 v1626 = *(i2*)(intptr_t)v1625;
	i2 v1627 = ~v1626;
	i2 v1628 = (0U+v1624)&v1627;
	i8 v1629 = (i8)(intptr_t)(ws+3308);
	*(i2*)(intptr_t)v1629 = v1628;

}
	void f65_E_b8(void);

// E_nl workspace at ws+976 length ws+0
void f77_E_nl(void) {

	i1 v1630 = (i1)+10;
	*(i1*)(intptr_t)(ws+1040) = v1630;
	i8 v1631 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1631)();

}
	void f65_E_b8(void);
	void f68_E_u16(void);
	void f65_E_b8(void);
	void f66_E(void);

// ArchEmitSubRef workspace at ws+976 length ws+8
void f78_ArchEmitSubRef(void) {

	i1 v1632 = (i1)+102;
	*(i1*)(intptr_t)(ws+1040) = v1632;
	i8 v1633 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1633)();

	i8 v1634 = (i8)(intptr_t)(ws+976);
	i8 v1635 = *(i8*)(intptr_t)v1634;
	i8 v1636 = (0U+v1635)+(i8)(+186);
	i2 v1637 = *(i2*)(intptr_t)v1636;
	*(i2*)(intptr_t)(ws+984) = v1637;
	i8 v1638 = (i8)(intptr_t)(f68_E_u16);

	((void(*)(void))(intptr_t)v1638)();

	i1 v1639 = (i1)+95;
	*(i1*)(intptr_t)(ws+1040) = v1639;
	i8 v1640 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1640)();

	i8 v1641 = (i8)(intptr_t)(ws+976);
	i8 v1642 = *(i8*)(intptr_t)v1641;
	i8 v1643 = (0U+v1642)+(i8)(+152);
	i8 v1644 = *(i8*)(intptr_t)v1643;
	*(i8*)(intptr_t)(ws+1024) = v1644;
	i8 v1645 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1645)();

}
const i1 c01_s000e[] = { 0x77,0x73,0x2b,0 };
	void f66_E(void);
	void f68_E_u16(void);

// ArchEmitWSRef workspace at ws+976 length ws+4
void f79_ArchEmitWSRef(void) {

	i8 v1646 = (i8)(intptr_t)c01_s000e;
	*(i8*)(intptr_t)(ws+1024) = v1646;
	i8 v1647 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1647)();

	i8 v1648 = (i8)(intptr_t)(ws+978);
	i2 v1649 = *(i2*)(intptr_t)v1648;
	*(i2*)(intptr_t)(ws+984) = v1649;
	i8 v1650 = (i8)(intptr_t)(f68_E_u16);

	((void(*)(void))(intptr_t)v1650)();

}
const i1 c01_s000f[] = { 0x23,0x69,0x6e,0x63,0x6c,0x75,0x64,0x65,0x20,0x22,0x63,0x6f,0x77,0x67,0x6f,0x6c,0x2e,0x68,0x22,0x0a,0 };
	void f66_E(void);
const i1 c01_s0010[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x38,0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x5b,0x30,0x78,0 };
	void f66_E(void);
	void f73_E_h16(void);
const i1 c01_s0011[] = { 0x5d,0x3b,0x0a,0 };
	void f66_E(void);
const i1 c01_s0012[] = { 0x23,0x64,0x65,0x66,0x69,0x6e,0x65,0x20,0x77,0x73,0x20,0x28,0x28,0x69,0x31,0x2a,0x29,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x29,0x0a,0 };
	void f66_E(void);

// ArchEmitHeader workspace at ws+840 length ws+10
void f80_ArchEmitHeader(void) {

	i8 v1651 = (i8)(intptr_t)c01_s000f;
	*(i8*)(intptr_t)(ws+1024) = v1651;
	i8 v1652 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1652)();

	i8 v1653 = (i8)(intptr_t)(ws+590);
	i2 v1654 = *(i2*)(intptr_t)v1653;
	i2 v1655 = (0U+v1654)+(i2)(+7);
	i1 v1656 = (i1)+3;
	i2 v1657 = ((i2)v1655)>>v1656;
	i8 v1658 = (i8)(intptr_t)(ws+848);
	*(i2*)(intptr_t)v1658 = v1657;

	i8 v1659 = (i8)(intptr_t)(ws+848);
	i2 v1660 = *(i2*)(intptr_t)v1659;
	i2 v1661 = (i2)+0;
	if (v1660==v1661) goto c01_01a4; else goto c01_01a5;

c01_01a4:;

	i2 v1662 = (i2)+1;
	i8 v1663 = (i8)(intptr_t)(ws+848);
	*(i2*)(intptr_t)v1663 = v1662;

c01_01a5:;

c01_01a1:;

	i8 v1664 = (i8)(intptr_t)c01_s0010;
	*(i8*)(intptr_t)(ws+1024) = v1664;
	i8 v1665 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1665)();

	i8 v1666 = (i8)(intptr_t)(ws+848);
	i2 v1667 = *(i2*)(intptr_t)v1666;
	*(i2*)(intptr_t)(ws+856) = v1667;
	i8 v1668 = (i8)(intptr_t)(f73_E_h16);

	((void(*)(void))(intptr_t)v1668)();

	i8 v1669 = (i8)(intptr_t)c01_s0011;
	*(i8*)(intptr_t)(ws+1024) = v1669;
	i8 v1670 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1670)();

	i8 v1671 = (i8)(intptr_t)c01_s0012;
	*(i8*)(intptr_t)(ws+1024) = v1671;
	i8 v1672 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1672)();

}
const i1 c01_s0013[] = { 0x76,0x6f,0x69,0x64,0x20,0x63,0x6d,0x61,0x69,0x6e,0x28,0x76,0x6f,0x69,0x64,0x29,0x20,0x7b,0x0a,0 };
	void f66_E(void);
	void f65_E_b8(void);
	void f78_ArchEmitSubRef(void);
const i1 c01_s0014[] = { 0x28,0x29,0x3b,0x0a,0 };
	void f66_E(void);
const i1 c01_s0015[] = { 0x7d,0x0a,0 };
	void f66_E(void);

// ArchEmitFooter workspace at ws+840 length ws+16
void f81_ArchEmitFooter(void) {

	i8 v1673 = (i8)(intptr_t)c01_s0013;
	*(i8*)(intptr_t)(ws+1024) = v1673;
	i8 v1674 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1674)();

c01_01a6:;

	i8 v1675 = (i8)(intptr_t)(ws+840);
	i8 v1676 = *(i8*)(intptr_t)v1675;
	i8 v1677 = (i8)+0;
	if (v1676==v1677) goto c01_01ab; else goto c01_01aa;

c01_01aa:;

	i8 v1678 = (i8)(intptr_t)(ws+840);
	i8 v1679 = *(i8*)(intptr_t)v1678;
	i8 v1680 = (0U+v1679)+(i8)(+544);
	i8 v1681 = *(i8*)(intptr_t)v1680;
	i8 v1682 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v1682 = v1681;

	i8 v1683 = (i8)(intptr_t)(ws+848);
	i8 v1684 = *(i8*)(intptr_t)v1683;
	i8 v1685 = (i8)+0;
	if (v1684==v1685) goto c01_01b0; else goto c01_01af;

c01_01af:;

	i1 v1686 = (i1)+9;
	*(i1*)(intptr_t)(ws+1040) = v1686;
	i8 v1687 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1687)();

	i8 v1688 = (i8)(intptr_t)(ws+848);
	i8 v1689 = *(i8*)(intptr_t)v1688;
	*(i8*)(intptr_t)(ws+976) = v1689;
	i8 v1690 = (i8)(intptr_t)(f78_ArchEmitSubRef);

	((void(*)(void))(intptr_t)v1690)();

	i8 v1691 = (i8)(intptr_t)c01_s0014;
	*(i8*)(intptr_t)(ws+1024) = v1691;
	i8 v1692 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1692)();

c01_01b0:;

c01_01ac:;

	i8 v1693 = (i8)(intptr_t)(ws+840);
	i8 v1694 = *(i8*)(intptr_t)v1693;
	i8 v1695 = (0U+v1694)+(i8)(+672);
	i8 v1696 = *(i8*)(intptr_t)v1695;
	i8 v1697 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v1697 = v1696;

	goto c01_01a6;

c01_01ab:;

	i8 v1698 = (i8)(intptr_t)c01_s0015;
	*(i8*)(intptr_t)(ws+1024) = v1698;
	i8 v1699 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1699)();

}
	void f47_FCBGetChar(void);

// read_bin1 workspace at ws+1104 length ws+10
void f82_read_bin1(void) {

	i8 v1702 = (i8)(intptr_t)(ws+1104);
	i8 v1703 = *(i8*)(intptr_t)v1702;
	*(i8*)(intptr_t)(ws+1120) = v1703;
	i8 v1704 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1704)();

	i1 v1705 = *(i1*)(intptr_t)(ws+1128);
	i8 v1706 = (i8)(intptr_t)(ws+1113);
	*(i1*)(intptr_t)v1706 = v1705;

	i8 v1707 = (i8)(intptr_t)(ws+1113);
	i1 v1708 = *(i1*)(intptr_t)v1707;
	i8 v1709 = (i8)(intptr_t)(ws+1112);
	*(i1*)(intptr_t)v1709 = v1708;

}
	void f82_read_bin1(void);
	void f82_read_bin1(void);

// read_bin2 workspace at ws+1056 length ws+12
void f83_read_bin2(void) {

	i8 v1710 = (i8)(intptr_t)(ws+1056);
	i8 v1711 = *(i8*)(intptr_t)v1710;
	*(i8*)(intptr_t)(ws+1104) = v1711;
	i8 v1712 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1712)();

	i1 v1713 = *(i1*)(intptr_t)(ws+1112);
	i8 v1714 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v1714 = v1713;

	i8 v1715 = (i8)(intptr_t)(ws+1066);
	i1 v1716 = *(i1*)(intptr_t)v1715;
	i2 v1717 = v1716;
	i8 v1718 = (i8)(intptr_t)(ws+1064);
	*(i2*)(intptr_t)v1718 = v1717;

	i8 v1719 = (i8)(intptr_t)(ws+1056);
	i8 v1720 = *(i8*)(intptr_t)v1719;
	*(i8*)(intptr_t)(ws+1104) = v1720;
	i8 v1721 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1721)();

	i1 v1722 = *(i1*)(intptr_t)(ws+1112);
	i8 v1723 = (i8)(intptr_t)(ws+1067);
	*(i1*)(intptr_t)v1723 = v1722;

	i8 v1724 = (i8)(intptr_t)(ws+1064);
	i2 v1725 = *(i2*)(intptr_t)v1724;
	i8 v1726 = (i8)(intptr_t)(ws+1067);
	i1 v1727 = *(i1*)(intptr_t)v1726;
	i2 v1728 = v1727;
	i1 v1729 = (i1)+8;
	i2 v1730 = ((i2)v1728)<<v1729;
	i2 v1731 = (0U+v1725)|v1730;
	i8 v1732 = (i8)(intptr_t)(ws+1064);
	*(i2*)(intptr_t)v1732 = v1731;

}
	void f35_Alloc(void);
	void f82_read_bin1(void);

// read_string workspace at ws+1056 length ws+41
void f84_read_string(void) {

	i8 v1733 = (i8)(intptr_t)(ws+1064);
	i1 v1734 = *(i1*)(intptr_t)v1733;
	i1 v1735 = (0U+v1734)+(i1)(+1);
	i8 v1736 = v1735;
	*(i8*)(intptr_t)(ws+1144) = v1736;
	i8 v1737 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1737)();

	i8 v1738 = *(i8*)(intptr_t)(ws+1152);
	i8 v1739 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1739 = v1738;

	i8 v1740 = (i8)(intptr_t)(ws+1080);
	i8 v1741 = *(i8*)(intptr_t)v1740;
	i8 v1742 = (i8)(intptr_t)(ws+1072);
	*(i8*)(intptr_t)v1742 = v1741;

	i8 v1743 = (i8)(intptr_t)(ws+1072);
	i8 v1744 = *(i8*)(intptr_t)v1743;
	i8 v1745 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1745 = v1744;

c01_01b1:;

	i8 v1746 = (i8)(intptr_t)(ws+1064);
	i1 v1747 = *(i1*)(intptr_t)v1746;
	i1 v1748 = (i1)+0;
	if (v1747==v1748) goto c01_01b6; else goto c01_01b7;

c01_01b6:;

	goto c01_01b2;

c01_01b7:;

c01_01b3:;

	i8 v1749 = (i8)(intptr_t)(ws+1056);
	i8 v1750 = *(i8*)(intptr_t)v1749;
	*(i8*)(intptr_t)(ws+1104) = v1750;
	i8 v1751 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1751)();

	i1 v1752 = *(i1*)(intptr_t)(ws+1112);
	i8 v1753 = (i8)(intptr_t)(ws+1096);
	*(i1*)(intptr_t)v1753 = v1752;

	i8 v1754 = (i8)(intptr_t)(ws+1096);
	i1 v1755 = *(i1*)(intptr_t)v1754;
	i8 v1756 = (i8)(intptr_t)(ws+1088);
	i8 v1757 = *(i8*)(intptr_t)v1756;
	*(i1*)(intptr_t)v1757 = v1755;

	i8 v1758 = (i8)(intptr_t)(ws+1088);
	i8 v1759 = *(i8*)(intptr_t)v1758;
	i8 v1760 = (0U+v1759)+(i8)(+1);
	i8 v1761 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1761 = v1760;

	i8 v1762 = (i8)(intptr_t)(ws+1064);
	i1 v1763 = *(i1*)(intptr_t)v1762;
	i1 v1764 = (0U+v1763)+(i1)(-1);
	i8 v1765 = (i8)(intptr_t)(ws+1064);
	*(i1*)(intptr_t)v1765 = v1764;

	goto c01_01b1;

c01_01b2:;

}
	void f35_Alloc(void);

// AddRef workspace at ws+1056 length ws+40
void f85_AddRef(void) {

	i8 v1766 = (i8)(intptr_t)(ws+1056);
	i8 v1767 = *(i8*)(intptr_t)v1766;
	i8 v1768 = (0U+v1767)+(i8)(+184);
	i2 v1769 = *(i2*)(intptr_t)v1768;
	i8 v1770 = (i8)(intptr_t)(ws+1072);
	*(i2*)(intptr_t)v1770 = v1769;

	i8 v1771 = (i8)(intptr_t)(ws+1072);
	i2 v1772 = *(i2*)(intptr_t)v1771;
	i2 v1773 = (0U+v1772)+(i2)(+1);
	i8 v1774 = (i8)(intptr_t)(ws+1056);
	i8 v1775 = *(i8*)(intptr_t)v1774;
	i8 v1776 = (0U+v1775)+(i8)(+184);
	*(i2*)(intptr_t)v1776 = v1773;

	i8 v1777 = (i8)(intptr_t)(ws+1056);
	i8 v1778 = *(i8*)(intptr_t)v1777;
	i8 v1779 = (0U+v1778)+(i8)(+16);
	i8 v1780 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1780 = v1779;

c01_01b8:;

	i8 v1781 = (i8)(intptr_t)(ws+1072);
	i2 v1782 = *(i2*)(intptr_t)v1781;
	i2 v1783 = (i2)+16;
	if (v1782<v1783) goto c01_01bd; else goto c01_01bc;

c01_01bc:;

	i8 v1784 = (i8)(intptr_t)(ws+1080);
	i8 v1785 = *(i8*)(intptr_t)v1784;
	i8 v1786 = *(i8*)(intptr_t)v1785;
	i8 v1787 = (i8)+0;
	if (v1786==v1787) goto c01_01c1; else goto c01_01c2;

c01_01c1:;

	i8 v1788 = (i8)+136;
	*(i8*)(intptr_t)(ws+1144) = v1788;
	i8 v1789 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1789)();

	i8 v1790 = *(i8*)(intptr_t)(ws+1152);
	i8 v1791 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1791 = v1790;

	i8 v1792 = (i8)(intptr_t)(ws+1088);
	i8 v1793 = *(i8*)(intptr_t)v1792;
	i8 v1794 = (i8)(intptr_t)(ws+1080);
	i8 v1795 = *(i8*)(intptr_t)v1794;
	*(i8*)(intptr_t)v1795 = v1793;

c01_01c2:;

c01_01be:;

	i8 v1796 = (i8)(intptr_t)(ws+1080);
	i8 v1797 = *(i8*)(intptr_t)v1796;
	i8 v1798 = *(i8*)(intptr_t)v1797;
	i8 v1799 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1799 = v1798;

	i8 v1800 = (i8)(intptr_t)(ws+1072);
	i2 v1801 = *(i2*)(intptr_t)v1800;
	i2 v1802 = (0U+v1801)+(i2)(-16);
	i8 v1803 = (i8)(intptr_t)(ws+1072);
	*(i2*)(intptr_t)v1803 = v1802;

	goto c01_01b8;

c01_01bd:;

	i8 v1804 = (i8)(intptr_t)(ws+1064);
	i8 v1805 = *(i8*)(intptr_t)v1804;
	i8 v1806 = (i8)(intptr_t)(ws+1080);
	i8 v1807 = *(i8*)(intptr_t)v1806;
	i8 v1808 = (0U+v1807)+(i8)(+8);
	i8 v1809 = (i8)(intptr_t)(ws+1072);
	i2 v1810 = *(i2*)(intptr_t)v1809;
	i1 v1811 = v1810;
	i8 v1812 = v1811;
	i1 v1813 = (i1)+3;
	i8 v1814 = ((i8)v1812)<<v1813;
	i8 v1815 = (0U+v1808)+v1814;
	*(i8*)(intptr_t)v1815 = v1805;

}
	void f35_Alloc(void);

// FindSub workspace at ws+1104 length ws+40
void f86_FindSub(void) {

	i8 v1816 = (i8)(intptr_t)(ws+1104);
	i8 v1817 = *(i8*)(intptr_t)v1816;
	i8 v1818 = (0U+v1817)+(i8)(+536);
	i8 v1819 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1819 = v1818;

c01_01c3:;

	i8 v1820 = (i8)(intptr_t)(ws+1112);
	i2 v1821 = *(i2*)(intptr_t)v1820;
	i2 v1822 = (i2)+16;
	if (v1821<v1822) goto c01_01c8; else goto c01_01c7;

c01_01c7:;

	i8 v1823 = (i8)(intptr_t)(ws+1128);
	i8 v1824 = *(i8*)(intptr_t)v1823;
	i8 v1825 = *(i8*)(intptr_t)v1824;
	i8 v1826 = (i8)+0;
	if (v1825==v1826) goto c01_01cc; else goto c01_01cd;

c01_01cc:;

	i8 v1827 = (i8)+136;
	*(i8*)(intptr_t)(ws+1144) = v1827;
	i8 v1828 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1828)();

	i8 v1829 = *(i8*)(intptr_t)(ws+1152);
	i8 v1830 = (i8)(intptr_t)(ws+1136);
	*(i8*)(intptr_t)v1830 = v1829;

	i8 v1831 = (i8)(intptr_t)(ws+1136);
	i8 v1832 = *(i8*)(intptr_t)v1831;
	i8 v1833 = (i8)(intptr_t)(ws+1128);
	i8 v1834 = *(i8*)(intptr_t)v1833;
	*(i8*)(intptr_t)v1834 = v1832;

c01_01cd:;

c01_01c9:;

	i8 v1835 = (i8)(intptr_t)(ws+1128);
	i8 v1836 = *(i8*)(intptr_t)v1835;
	i8 v1837 = *(i8*)(intptr_t)v1836;
	i8 v1838 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1838 = v1837;

	i8 v1839 = (i8)(intptr_t)(ws+1112);
	i2 v1840 = *(i2*)(intptr_t)v1839;
	i2 v1841 = (0U+v1840)+(i2)(-16);
	i8 v1842 = (i8)(intptr_t)(ws+1112);
	*(i2*)(intptr_t)v1842 = v1841;

	goto c01_01c3;

c01_01c8:;

	i8 v1843 = (i8)(intptr_t)(ws+1128);
	i8 v1844 = *(i8*)(intptr_t)v1843;
	i8 v1845 = (0U+v1844)+(i8)(+8);
	i8 v1846 = (i8)(intptr_t)(ws+1112);
	i2 v1847 = *(i2*)(intptr_t)v1846;
	i1 v1848 = v1847;
	i8 v1849 = v1848;
	i1 v1850 = (i1)+3;
	i8 v1851 = ((i8)v1849)<<v1850;
	i8 v1852 = (0U+v1845)+v1851;
	i8 v1853 = (i8)(intptr_t)(ws+1120);
	*(i8*)(intptr_t)v1853 = v1852;

}
	void f86_FindSub(void);
	void f35_Alloc(void);

// FindOrCreateSub workspace at ws+1056 length ws+48
void f87_FindOrCreateSub(void) {

	i8 v1854 = (i8)(intptr_t)(ws+1056);
	i8 v1855 = *(i8*)(intptr_t)v1854;
	*(i8*)(intptr_t)(ws+1104) = v1855;
	i8 v1856 = (i8)(intptr_t)(ws+1064);
	i2 v1857 = *(i2*)(intptr_t)v1856;
	*(i2*)(intptr_t)(ws+1112) = v1857;
	i8 v1858 = (i8)(intptr_t)(f86_FindSub);

	((void(*)(void))(intptr_t)v1858)();

	i8 v1859 = *(i8*)(intptr_t)(ws+1120);
	i8 v1860 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1860 = v1859;

	i8 v1861 = (i8)(intptr_t)(ws+1080);
	i8 v1862 = *(i8*)(intptr_t)v1861;
	i8 v1863 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1863 = v1862;

	i8 v1864 = (i8)(intptr_t)(ws+1088);
	i8 v1865 = *(i8*)(intptr_t)v1864;
	i8 v1866 = *(i8*)(intptr_t)v1865;
	i8 v1867 = (i8)(intptr_t)(ws+1072);
	*(i8*)(intptr_t)v1867 = v1866;

	i8 v1868 = (i8)(intptr_t)(ws+1072);
	i8 v1869 = *(i8*)(intptr_t)v1868;
	i8 v1870 = (i8)+0;
	if (v1869==v1870) goto c01_01d1; else goto c01_01d2;

c01_01d1:;

	i8 v1871 = (i8)+189;
	*(i8*)(intptr_t)(ws+1144) = v1871;
	i8 v1872 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1872)();

	i8 v1873 = *(i8*)(intptr_t)(ws+1152);
	i8 v1874 = (i8)(intptr_t)(ws+1096);
	*(i8*)(intptr_t)v1874 = v1873;

	i8 v1875 = (i8)(intptr_t)(ws+1096);
	i8 v1876 = *(i8*)(intptr_t)v1875;
	i8 v1877 = (i8)(intptr_t)(ws+1072);
	*(i8*)(intptr_t)v1877 = v1876;

	i8 v1878 = (i8)(intptr_t)(ws+1056);
	i8 v1879 = *(i8*)(intptr_t)v1878;
	i8 v1880 = (i8)(intptr_t)(ws+1072);
	i8 v1881 = *(i8*)(intptr_t)v1880;
	*(i8*)(intptr_t)v1881 = v1879;

	i8 v1882 = (i8)(intptr_t)(ws+40);
	i8 v1883 = *(i8*)(intptr_t)v1882;
	i8 v1884 = (i8)(intptr_t)(ws+1072);
	i8 v1885 = *(i8*)(intptr_t)v1884;
	i8 v1886 = (0U+v1885)+(i8)(+8);
	*(i8*)(intptr_t)v1886 = v1883;

	i8 v1887 = (i8)(intptr_t)(ws+1072);
	i8 v1888 = *(i8*)(intptr_t)v1887;
	i8 v1889 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1889 = v1888;

	i8 v1890 = (i8)(intptr_t)(ws+48);
	i2 v1891 = *(i2*)(intptr_t)v1890;
	i8 v1892 = (i8)(intptr_t)(ws+1072);
	i8 v1893 = *(i8*)(intptr_t)v1892;
	i8 v1894 = (0U+v1893)+(i8)(+186);
	*(i2*)(intptr_t)v1894 = v1891;

	i8 v1895 = (i8)(intptr_t)(ws+1072);
	i8 v1896 = *(i8*)(intptr_t)v1895;
	i8 v1897 = (i8)(intptr_t)(ws+1088);
	i8 v1898 = *(i8*)(intptr_t)v1897;
	*(i8*)(intptr_t)v1898 = v1896;

	i8 v1899 = (i8)(intptr_t)(ws+48);
	i2 v1900 = *(i2*)(intptr_t)v1899;
	i2 v1901 = (0U+v1900)+(i2)(+1);
	i8 v1902 = (i8)(intptr_t)(ws+48);
	*(i2*)(intptr_t)v1902 = v1901;

c01_01d2:;

c01_01ce:;

}

// Deref workspace at ws+3304 length ws+24
void f88_Deref(void) {

	i8 v1903 = (i8)(intptr_t)(ws+3304);
	i8 v1904 = *(i8*)(intptr_t)v1903;
	i8 v1905 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1905 = v1904;

	i8 v1906 = (i8)(intptr_t)(ws+3304);
	i8 v1907 = *(i8*)(intptr_t)v1906;
	i8 v1908 = (i8)+0;
	if (v1907==v1908) goto c01_01d7; else goto c01_01d6;

c01_01d6:;

	i8 v1909 = (i8)(intptr_t)(ws+3304);
	i8 v1910 = *(i8*)(intptr_t)v1909;
	i8 v1911 = (0U+v1910)+(i8)(+160);
	i8 v1912 = *(i8*)(intptr_t)v1911;
	i8 v1913 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1913 = v1912;

	i8 v1914 = (i8)(intptr_t)(ws+3320);
	i8 v1915 = *(i8*)(intptr_t)v1914;
	i8 v1916 = (i8)+0;
	if (v1915==v1916) goto c01_01dc; else goto c01_01db;

c01_01db:;

	i8 v1917 = (i8)(intptr_t)(ws+3320);
	i8 v1918 = *(i8*)(intptr_t)v1917;
	i8 v1919 = (0U+v1918)+(i8)(+16);
	i8 v1920 = *(i8*)(intptr_t)v1919;
	i8 v1921 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1921 = v1920;

c01_01dc:;

c01_01d8:;

c01_01d7:;

c01_01d3:;

}
	void f25_StrCmp(void);
	void f35_Alloc(void);
	void f39_StrDup(void);

// FindOrCreateExternal workspace at ws+1056 length ws+40
void f89_FindOrCreateExternal(void) {

	i8 v1922 = (i8)(intptr_t)(ws+32);
	i8 v1923 = *(i8*)(intptr_t)v1922;
	i8 v1924 = (i8)(intptr_t)(ws+1064);
	*(i8*)(intptr_t)v1924 = v1923;

c01_01dd:;

	i8 v1925 = (i8)(intptr_t)(ws+1064);
	i8 v1926 = *(i8*)(intptr_t)v1925;
	i8 v1927 = (i8)+0;
	if (v1926==v1927) goto c01_01e2; else goto c01_01e1;

c01_01e1:;

	i8 v1928 = (i8)(intptr_t)(ws+1064);
	i8 v1929 = *(i8*)(intptr_t)v1928;
	i8 v1930 = (0U+v1929)+(i8)(+8);
	i8 v1931 = *(i8*)(intptr_t)v1930;
	*(i8*)(intptr_t)(ws+1096) = v1931;
	i8 v1932 = (i8)(intptr_t)(ws+1056);
	i8 v1933 = *(i8*)(intptr_t)v1932;
	*(i8*)(intptr_t)(ws+1104) = v1933;
	i8 v1934 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v1934)();

	i1 v1935 = *(i1*)(intptr_t)(ws+1112);
	i8 v1936 = (i8)(intptr_t)(ws+1072);
	*(i1*)(intptr_t)v1936 = v1935;

	i8 v1937 = (i8)(intptr_t)(ws+1072);
	i1 v1938 = *(i1*)(intptr_t)v1937;
	i1 v1939 = (i1)+0;
	if (v1938==v1939) goto c01_01e6; else goto c01_01e7;

c01_01e6:;

	return;

c01_01e7:;

c01_01e3:;

	i8 v1940 = (i8)(intptr_t)(ws+1064);
	i8 v1941 = *(i8*)(intptr_t)v1940;
	i8 v1942 = *(i8*)(intptr_t)v1941;
	i8 v1943 = (i8)(intptr_t)(ws+1064);
	*(i8*)(intptr_t)v1943 = v1942;

	goto c01_01dd;

c01_01e2:;

	i8 v1944 = (i8)+24;
	*(i8*)(intptr_t)(ws+1144) = v1944;
	i8 v1945 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1945)();

	i8 v1946 = *(i8*)(intptr_t)(ws+1152);
	i8 v1947 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1947 = v1946;

	i8 v1948 = (i8)(intptr_t)(ws+1080);
	i8 v1949 = *(i8*)(intptr_t)v1948;
	i8 v1950 = (i8)(intptr_t)(ws+1064);
	*(i8*)(intptr_t)v1950 = v1949;

	i8 v1951 = (i8)(intptr_t)(ws+32);
	i8 v1952 = *(i8*)(intptr_t)v1951;
	i8 v1953 = (i8)(intptr_t)(ws+1064);
	i8 v1954 = *(i8*)(intptr_t)v1953;
	*(i8*)(intptr_t)v1954 = v1952;

	i8 v1955 = (i8)(intptr_t)(ws+1056);
	i8 v1956 = *(i8*)(intptr_t)v1955;
	*(i8*)(intptr_t)(ws+1096) = v1956;
	i8 v1957 = (i8)(intptr_t)(f39_StrDup);

	((void(*)(void))(intptr_t)v1957)();

	i8 v1958 = *(i8*)(intptr_t)(ws+1104);
	i8 v1959 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1959 = v1958;

	i8 v1960 = (i8)(intptr_t)(ws+1088);
	i8 v1961 = *(i8*)(intptr_t)v1960;
	i8 v1962 = (i8)(intptr_t)(ws+1064);
	i8 v1963 = *(i8*)(intptr_t)v1962;
	i8 v1964 = (0U+v1963)+(i8)(+8);
	*(i8*)(intptr_t)v1964 = v1961;

	i8 v1965 = (i8)(intptr_t)(ws+1064);
	i8 v1966 = *(i8*)(intptr_t)v1965;
	i8 v1967 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1967 = v1966;

}
	void f35_Alloc(void);
	void f53_FCBOpenIn(void);
	void f64_CannotOpen(void);
	void f51_FCBSeek(void);
	void f82_read_bin1(void);
	void f83_read_bin2(void);
	void f82_read_bin1(void);
	void f83_read_bin2(void);
	void f87_FindOrCreateSub(void);
	void f83_read_bin2(void);
	void f83_read_bin2(void);
	void f87_FindOrCreateSub(void);
	void f87_FindOrCreateSub(void);
	void f85_AddRef(void);
	void f83_read_bin2(void);
	void f87_FindOrCreateSub(void);
	void f82_read_bin1(void);
	void f83_read_bin2(void);
	void f83_read_bin2(void);
	void f87_FindOrCreateSub(void);
	void f84_read_string(void);
	void f83_read_bin2(void);
	void f87_FindOrCreateSub(void);
	void f84_read_string(void);
	void f89_FindOrCreateExternal(void);
	void f61_StartError(void);
const i1 c01_s0016[] = { 0x6d,0x75,0x6c,0x74,0x69,0x70,0x6c,0x65,0x20,0x65,0x78,0x74,0x65,0x72,0x6e,0x61,0x6c,0x20,0x64,0x65,0x63,0x6c,0x61,0x72,0x61,0x74,0x69,0x6f,0x6e,0x73,0x20,0x6f,0x66,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0017[] = { 0x27,0 };
	void f11_print(void);
	void f62_EndError(void);
const i1 c01_s0018[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x75,0x6e,0x73,0x75,0x70,0x70,0x6f,0x72,0x74,0x65,0x64,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x27,0 };
	void f11_print(void);
	void f8_print_char(void);
const i1 c01_s0019[] = { 0x27,0x20,0x69,0x6e,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s001a[] = { 0x20,0x61,0x74,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// OpenAndLoadCoo workspace at ws+880 length ws+176
void f90_OpenAndLoadCoo(void) {

	i8 v1968 = (i8)+682;
	*(i8*)(intptr_t)(ws+1144) = v1968;
	i8 v1969 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1969)();

	i8 v1970 = *(i8*)(intptr_t)(ws+1152);
	i8 v1971 = (i8)(intptr_t)(ws+896);
	*(i8*)(intptr_t)v1971 = v1970;

	i8 v1972 = (i8)(intptr_t)(ws+896);
	i8 v1973 = *(i8*)(intptr_t)v1972;
	i8 v1974 = (i8)(intptr_t)(ws+888);
	*(i8*)(intptr_t)v1974 = v1973;

	i8 v1975 = (i8)(intptr_t)(ws+48);
	i2 v1976 = *(i2*)(intptr_t)v1975;
	i8 v1977 = (i8)(intptr_t)(ws+888);
	i8 v1978 = *(i8*)(intptr_t)v1977;
	i8 v1979 = (0U+v1978)+(i8)(+680);
	*(i2*)(intptr_t)v1979 = v1976;

	i8 v1980 = (i8)(intptr_t)(ws+880);
	i8 v1981 = *(i8*)(intptr_t)v1980;
	i8 v1982 = (i8)(intptr_t)(ws+888);
	i8 v1983 = *(i8*)(intptr_t)v1982;
	i8 v1984 = (0U+v1983)+(i8)(+528);
	*(i8*)(intptr_t)v1984 = v1981;

	i8 v1985 = (i8)(intptr_t)(ws+48);
	i2 v1986 = *(i2*)(intptr_t)v1985;
	i2 v1987 = (0U+v1986)+(i2)(+1);
	i8 v1988 = (i8)(intptr_t)(ws+48);
	*(i2*)(intptr_t)v1988 = v1987;

	i8 v1989 = (i8)(intptr_t)(ws+888);
	i8 v1990 = *(i8*)(intptr_t)v1989;
	*(i8*)(intptr_t)(ws+1056) = v1990;
	i8 v1991 = (i8)(intptr_t)(ws+880);
	i8 v1992 = *(i8*)(intptr_t)v1991;
	*(i8*)(intptr_t)(ws+1064) = v1992;
	i8 v1993 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v1993)();

	i1 v1994 = *(i1*)(intptr_t)(ws+1072);
	i8 v1995 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v1995 = v1994;

	i8 v1996 = (i8)(intptr_t)(ws+904);
	i1 v1997 = *(i1*)(intptr_t)v1996;
	i1 v1998 = (i1)+0;
	if (v1997==v1998) goto c01_01ec; else goto c01_01eb;

c01_01eb:;

	i8 v1999 = (i8)(intptr_t)(ws+880);
	i8 v2000 = *(i8*)(intptr_t)v1999;
	*(i8*)(intptr_t)(ws+1056) = v2000;
	i8 v2001 = (i8)(intptr_t)(f64_CannotOpen);

	((void(*)(void))(intptr_t)v2001)();

c01_01ec:;

c01_01e8:;

	i4 v2002 = (i4)+0;
	i8 v2003 = (i8)(intptr_t)(ws+908);
	*(i4*)(intptr_t)v2003 = v2002;

c01_01ed:;

	i8 v2004 = (i8)(intptr_t)(ws+888);
	i8 v2005 = *(i8*)(intptr_t)v2004;
	*(i8*)(intptr_t)(ws+1056) = v2005;
	i8 v2006 = (i8)(intptr_t)(ws+908);
	i4 v2007 = *(i4*)(intptr_t)v2006;
	*(i4*)(intptr_t)(ws+1064) = v2007;
	i8 v2008 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v2008)();

	i8 v2009 = (i8)(intptr_t)(ws+888);
	i8 v2010 = *(i8*)(intptr_t)v2009;
	*(i8*)(intptr_t)(ws+1104) = v2010;
	i8 v2011 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2011)();

	i1 v2012 = *(i1*)(intptr_t)(ws+1112);
	i8 v2013 = (i8)(intptr_t)(ws+912);
	*(i1*)(intptr_t)v2013 = v2012;

	i8 v2014 = (i8)(intptr_t)(ws+912);
	i1 v2015 = *(i1*)(intptr_t)v2014;
	i8 v2016 = (i8)(intptr_t)(ws+913);
	*(i1*)(intptr_t)v2016 = v2015;

	i8 v2017 = (i8)(intptr_t)(ws+888);
	i8 v2018 = *(i8*)(intptr_t)v2017;
	*(i8*)(intptr_t)(ws+1056) = v2018;
	i8 v2019 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2019)();

	i2 v2020 = *(i2*)(intptr_t)(ws+1064);
	i8 v2021 = (i8)(intptr_t)(ws+914);
	*(i2*)(intptr_t)v2021 = v2020;

	i8 v2022 = (i8)(intptr_t)(ws+914);
	i2 v2023 = *(i2*)(intptr_t)v2022;
	i8 v2024 = (i8)(intptr_t)(ws+916);
	*(i2*)(intptr_t)v2024 = v2023;

	i8 v2025 = (i8)(intptr_t)(ws+913);
	i1 v2026 = *(i1*)(intptr_t)v2025;
	i1 v2027 = (i1)+69;
	if (v2026==v2027) goto c01_01f2; else goto c01_01f3;

c01_01f2:;

	goto c01_01ee;

c01_01f3:;

	i8 v2028 = (i8)(intptr_t)(ws+913);
	i1 v2029 = *(i1*)(intptr_t)v2028;
	i1 v2030 = (i1)+70;
	if (v2029==v2030) goto c01_01f6; else goto c01_01f7;

c01_01f6:;

	i8 v2031 = (i8)(intptr_t)(ws+888);
	i8 v2032 = *(i8*)(intptr_t)v2031;
	*(i8*)(intptr_t)(ws+1104) = v2032;
	i8 v2033 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2033)();

	i1 v2034 = *(i1*)(intptr_t)(ws+1112);
	i8 v2035 = (i8)(intptr_t)(ws+928);
	*(i1*)(intptr_t)v2035 = v2034;

	i8 v2036 = (i8)(intptr_t)(ws+928);
	i1 v2037 = *(i1*)(intptr_t)v2036;
	i8 v2038 = (i8)(intptr_t)(ws+905);
	*(i1*)(intptr_t)v2038 = v2037;

	i8 v2039 = (i8)(intptr_t)(ws+888);
	i8 v2040 = *(i8*)(intptr_t)v2039;
	*(i8*)(intptr_t)(ws+1056) = v2040;
	i8 v2041 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2041)();

	i2 v2042 = *(i2*)(intptr_t)(ws+1064);
	i8 v2043 = (i8)(intptr_t)(ws+930);
	*(i2*)(intptr_t)v2043 = v2042;

	i8 v2044 = (i8)(intptr_t)(ws+930);
	i2 v2045 = *(i2*)(intptr_t)v2044;
	i8 v2046 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2046 = v2045;

	i8 v2047 = (i8)(intptr_t)(ws+888);
	i8 v2048 = *(i8*)(intptr_t)v2047;
	*(i8*)(intptr_t)(ws+1056) = v2048;
	i8 v2049 = (i8)(intptr_t)(ws+906);
	i2 v2050 = *(i2*)(intptr_t)v2049;
	*(i2*)(intptr_t)(ws+1064) = v2050;
	i8 v2051 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2051)();

	i8 v2052 = *(i8*)(intptr_t)(ws+1072);
	i8 v2053 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v2053 = v2052;

	i8 v2054 = (i8)(intptr_t)(ws+936);
	i8 v2055 = *(i8*)(intptr_t)v2054;
	i8 v2056 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2056 = v2055;

	i8 v2057 = (i8)(intptr_t)(ws+920);
	i8 v2058 = *(i8*)(intptr_t)v2057;
	i8 v2059 = (0U+v2058)+(i8)(+188);
	i1 v2060 = *(i1*)(intptr_t)v2059;
	i1 v2061 = (0U+v2060)|(i1)(+2);
	i8 v2062 = (i8)(intptr_t)(ws+920);
	i8 v2063 = *(i8*)(intptr_t)v2062;
	i8 v2064 = (0U+v2063)+(i8)(+188);
	*(i1*)(intptr_t)v2064 = v2061;

	goto c01_01ef;

c01_01f7:;

	i8 v2065 = (i8)(intptr_t)(ws+913);
	i1 v2066 = *(i1*)(intptr_t)v2065;
	i1 v2067 = (i1)+82;
	if (v2066==v2067) goto c01_01fa; else goto c01_01fb;

c01_01fa:;

	i8 v2068 = (i8)(intptr_t)(ws+888);
	i8 v2069 = *(i8*)(intptr_t)v2068;
	*(i8*)(intptr_t)(ws+1056) = v2069;
	i8 v2070 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2070)();

	i2 v2071 = *(i2*)(intptr_t)(ws+1064);
	i8 v2072 = (i8)(intptr_t)(ws+944);
	*(i2*)(intptr_t)v2072 = v2071;

	i8 v2073 = (i8)(intptr_t)(ws+944);
	i2 v2074 = *(i2*)(intptr_t)v2073;
	i8 v2075 = (i8)(intptr_t)(ws+946);
	*(i2*)(intptr_t)v2075 = v2074;

	i8 v2076 = (i8)(intptr_t)(ws+888);
	i8 v2077 = *(i8*)(intptr_t)v2076;
	*(i8*)(intptr_t)(ws+1056) = v2077;
	i8 v2078 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2078)();

	i2 v2079 = *(i2*)(intptr_t)(ws+1064);
	i8 v2080 = (i8)(intptr_t)(ws+948);
	*(i2*)(intptr_t)v2080 = v2079;

	i8 v2081 = (i8)(intptr_t)(ws+948);
	i2 v2082 = *(i2*)(intptr_t)v2081;
	i8 v2083 = (i8)(intptr_t)(ws+950);
	*(i2*)(intptr_t)v2083 = v2082;

	i8 v2084 = (i8)(intptr_t)(ws+888);
	i8 v2085 = *(i8*)(intptr_t)v2084;
	*(i8*)(intptr_t)(ws+1056) = v2085;
	i8 v2086 = (i8)(intptr_t)(ws+946);
	i2 v2087 = *(i2*)(intptr_t)v2086;
	*(i2*)(intptr_t)(ws+1064) = v2087;
	i8 v2088 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2088)();

	i8 v2089 = *(i8*)(intptr_t)(ws+1072);
	i8 v2090 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)v2090 = v2089;

	i8 v2091 = (i8)(intptr_t)(ws+888);
	i8 v2092 = *(i8*)(intptr_t)v2091;
	*(i8*)(intptr_t)(ws+1056) = v2092;
	i8 v2093 = (i8)(intptr_t)(ws+950);
	i2 v2094 = *(i2*)(intptr_t)v2093;
	*(i2*)(intptr_t)(ws+1064) = v2094;
	i8 v2095 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2095)();

	i8 v2096 = *(i8*)(intptr_t)(ws+1072);
	i8 v2097 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v2097 = v2096;

	i8 v2098 = (i8)(intptr_t)(ws+952);
	i8 v2099 = *(i8*)(intptr_t)v2098;
	*(i8*)(intptr_t)(ws+1056) = v2099;
	i8 v2100 = (i8)(intptr_t)(ws+960);
	i8 v2101 = *(i8*)(intptr_t)v2100;
	*(i8*)(intptr_t)(ws+1064) = v2101;
	i8 v2102 = (i8)(intptr_t)(f85_AddRef);

	((void(*)(void))(intptr_t)v2102)();

	goto c01_01ef;

c01_01fb:;

	i8 v2103 = (i8)(intptr_t)(ws+913);
	i1 v2104 = *(i1*)(intptr_t)v2103;
	i1 v2105 = (i1)+87;
	if (v2104==v2105) goto c01_01fe; else goto c01_01ff;

c01_01fe:;

	i8 v2106 = (i8)(intptr_t)(ws+888);
	i8 v2107 = *(i8*)(intptr_t)v2106;
	*(i8*)(intptr_t)(ws+1056) = v2107;
	i8 v2108 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2108)();

	i2 v2109 = *(i2*)(intptr_t)(ws+1064);
	i8 v2110 = (i8)(intptr_t)(ws+968);
	*(i2*)(intptr_t)v2110 = v2109;

	i8 v2111 = (i8)(intptr_t)(ws+968);
	i2 v2112 = *(i2*)(intptr_t)v2111;
	i8 v2113 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2113 = v2112;

	i8 v2114 = (i8)(intptr_t)(ws+888);
	i8 v2115 = *(i8*)(intptr_t)v2114;
	*(i8*)(intptr_t)(ws+1056) = v2115;
	i8 v2116 = (i8)(intptr_t)(ws+906);
	i2 v2117 = *(i2*)(intptr_t)v2116;
	*(i2*)(intptr_t)(ws+1064) = v2117;
	i8 v2118 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2118)();

	i8 v2119 = *(i8*)(intptr_t)(ws+1072);
	i8 v2120 = (i8)(intptr_t)(ws+976);
	*(i8*)(intptr_t)v2120 = v2119;

	i8 v2121 = (i8)(intptr_t)(ws+976);
	i8 v2122 = *(i8*)(intptr_t)v2121;
	i8 v2123 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2123 = v2122;

	i8 v2124 = (i8)(intptr_t)(ws+888);
	i8 v2125 = *(i8*)(intptr_t)v2124;
	*(i8*)(intptr_t)(ws+1104) = v2125;
	i8 v2126 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2126)();

	i1 v2127 = *(i1*)(intptr_t)(ws+1112);
	i8 v2128 = (i8)(intptr_t)(ws+984);
	*(i1*)(intptr_t)v2128 = v2127;

	i8 v2129 = (i8)(intptr_t)(ws+984);
	i1 v2130 = *(i1*)(intptr_t)v2129;
	i8 v2131 = (i8)(intptr_t)(ws+985);
	*(i1*)(intptr_t)v2131 = v2130;

	i8 v2132 = (i8)(intptr_t)(ws+888);
	i8 v2133 = *(i8*)(intptr_t)v2132;
	*(i8*)(intptr_t)(ws+1056) = v2133;
	i8 v2134 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2134)();

	i2 v2135 = *(i2*)(intptr_t)(ws+1064);
	i8 v2136 = (i8)(intptr_t)(ws+986);
	*(i2*)(intptr_t)v2136 = v2135;

	i8 v2137 = (i8)(intptr_t)(ws+986);
	i2 v2138 = *(i2*)(intptr_t)v2137;
	i8 v2139 = (i8)(intptr_t)(ws+920);
	i8 v2140 = *(i8*)(intptr_t)v2139;
	i8 v2141 = (0U+v2140)+(i8)(+168);
	i8 v2142 = (i8)(intptr_t)(ws+985);
	i1 v2143 = *(i1*)(intptr_t)v2142;
	i8 v2144 = v2143;
	i1 v2145 = (i1)+1;
	i8 v2146 = ((i8)v2144)<<v2145;
	i8 v2147 = (0U+v2141)+v2146;
	*(i2*)(intptr_t)v2147 = v2138;

	goto c01_01ef;

c01_01ff:;

	i8 v2148 = (i8)(intptr_t)(ws+913);
	i1 v2149 = *(i1*)(intptr_t)v2148;
	i1 v2150 = (i1)+78;
	if (v2149==v2150) goto c01_0202; else goto c01_0203;

c01_0202:;

	i8 v2151 = (i8)(intptr_t)(ws+888);
	i8 v2152 = *(i8*)(intptr_t)v2151;
	*(i8*)(intptr_t)(ws+1056) = v2152;
	i8 v2153 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2153)();

	i2 v2154 = *(i2*)(intptr_t)(ws+1064);
	i8 v2155 = (i8)(intptr_t)(ws+988);
	*(i2*)(intptr_t)v2155 = v2154;

	i8 v2156 = (i8)(intptr_t)(ws+988);
	i2 v2157 = *(i2*)(intptr_t)v2156;
	i8 v2158 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2158 = v2157;

	i8 v2159 = (i8)(intptr_t)(ws+888);
	i8 v2160 = *(i8*)(intptr_t)v2159;
	*(i8*)(intptr_t)(ws+1056) = v2160;
	i8 v2161 = (i8)(intptr_t)(ws+906);
	i2 v2162 = *(i2*)(intptr_t)v2161;
	*(i2*)(intptr_t)(ws+1064) = v2162;
	i8 v2163 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2163)();

	i8 v2164 = *(i8*)(intptr_t)(ws+1072);
	i8 v2165 = (i8)(intptr_t)(ws+992);
	*(i8*)(intptr_t)v2165 = v2164;

	i8 v2166 = (i8)(intptr_t)(ws+992);
	i8 v2167 = *(i8*)(intptr_t)v2166;
	i8 v2168 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2168 = v2167;

	i8 v2169 = (i8)(intptr_t)(ws+888);
	i8 v2170 = *(i8*)(intptr_t)v2169;
	*(i8*)(intptr_t)(ws+1056) = v2170;
	i8 v2171 = (i8)(intptr_t)(ws+916);
	i2 v2172 = *(i2*)(intptr_t)v2171;
	i1 v2173 = v2172;
	i1 v2174 = (0U+v2173)+(i1)(-2);
	*(i1*)(intptr_t)(ws+1064) = v2174;
	i8 v2175 = (i8)(intptr_t)(f84_read_string);

	((void(*)(void))(intptr_t)v2175)();

	i8 v2176 = *(i8*)(intptr_t)(ws+1072);
	i8 v2177 = (i8)(intptr_t)(ws+1000);
	*(i8*)(intptr_t)v2177 = v2176;

	i8 v2178 = (i8)(intptr_t)(ws+1000);
	i8 v2179 = *(i8*)(intptr_t)v2178;
	i8 v2180 = (i8)(intptr_t)(ws+920);
	i8 v2181 = *(i8*)(intptr_t)v2180;
	i8 v2182 = (0U+v2181)+(i8)(+152);
	*(i8*)(intptr_t)v2182 = v2179;

	goto c01_01ef;

c01_0203:;

	i8 v2183 = (i8)(intptr_t)(ws+913);
	i1 v2184 = *(i1*)(intptr_t)v2183;
	i1 v2185 = (i1)+88;
	if (v2184==v2185) goto c01_0206; else goto c01_0207;

c01_0206:;

	i8 v2186 = (i8)(intptr_t)(ws+888);
	i8 v2187 = *(i8*)(intptr_t)v2186;
	*(i8*)(intptr_t)(ws+1056) = v2187;
	i8 v2188 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2188)();

	i2 v2189 = *(i2*)(intptr_t)(ws+1064);
	i8 v2190 = (i8)(intptr_t)(ws+1008);
	*(i2*)(intptr_t)v2190 = v2189;

	i8 v2191 = (i8)(intptr_t)(ws+1008);
	i2 v2192 = *(i2*)(intptr_t)v2191;
	i8 v2193 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2193 = v2192;

	i8 v2194 = (i8)(intptr_t)(ws+888);
	i8 v2195 = *(i8*)(intptr_t)v2194;
	*(i8*)(intptr_t)(ws+1056) = v2195;
	i8 v2196 = (i8)(intptr_t)(ws+906);
	i2 v2197 = *(i2*)(intptr_t)v2196;
	*(i2*)(intptr_t)(ws+1064) = v2197;
	i8 v2198 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2198)();

	i8 v2199 = *(i8*)(intptr_t)(ws+1072);
	i8 v2200 = (i8)(intptr_t)(ws+1016);
	*(i8*)(intptr_t)v2200 = v2199;

	i8 v2201 = (i8)(intptr_t)(ws+1016);
	i8 v2202 = *(i8*)(intptr_t)v2201;
	i8 v2203 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2203 = v2202;

	i8 v2204 = (i8)(intptr_t)(ws+888);
	i8 v2205 = *(i8*)(intptr_t)v2204;
	*(i8*)(intptr_t)(ws+1056) = v2205;
	i8 v2206 = (i8)(intptr_t)(ws+916);
	i2 v2207 = *(i2*)(intptr_t)v2206;
	i1 v2208 = v2207;
	i1 v2209 = (0U+v2208)+(i1)(-2);
	*(i1*)(intptr_t)(ws+1064) = v2209;
	i8 v2210 = (i8)(intptr_t)(f84_read_string);

	((void(*)(void))(intptr_t)v2210)();

	i8 v2211 = *(i8*)(intptr_t)(ws+1072);
	i8 v2212 = (i8)(intptr_t)(ws+1024);
	*(i8*)(intptr_t)v2212 = v2211;

	i8 v2213 = (i8)(intptr_t)(ws+1024);
	i8 v2214 = *(i8*)(intptr_t)v2213;
	i8 v2215 = (i8)(intptr_t)(ws+1032);
	*(i8*)(intptr_t)v2215 = v2214;

	i8 v2216 = (i8)(intptr_t)(ws+1032);
	i8 v2217 = *(i8*)(intptr_t)v2216;
	*(i8*)(intptr_t)(ws+1056) = v2217;
	i8 v2218 = (i8)(intptr_t)(f89_FindOrCreateExternal);

	((void(*)(void))(intptr_t)v2218)();

	i8 v2219 = *(i8*)(intptr_t)(ws+1064);
	i8 v2220 = (i8)(intptr_t)(ws+1040);
	*(i8*)(intptr_t)v2220 = v2219;

	i8 v2221 = (i8)(intptr_t)(ws+1040);
	i8 v2222 = *(i8*)(intptr_t)v2221;
	i8 v2223 = (i8)(intptr_t)(ws+1048);
	*(i8*)(intptr_t)v2223 = v2222;

	i8 v2224 = (i8)(intptr_t)(ws+920);
	i8 v2225 = *(i8*)(intptr_t)v2224;
	i8 v2226 = (0U+v2225)+(i8)(+160);
	i8 v2227 = *(i8*)(intptr_t)v2226;
	i8 v2228 = (i8)+0;
	if (v2227==v2228) goto c01_020c; else goto c01_020b;

c01_020b:;

	i8 v2229 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v2229)();

	i8 v2230 = (i8)(intptr_t)c01_s0016;
	*(i8*)(intptr_t)(ws+3344) = v2230;
	i8 v2231 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2231)();

	i8 v2232 = (i8)(intptr_t)(ws+1032);
	i8 v2233 = *(i8*)(intptr_t)v2232;
	*(i8*)(intptr_t)(ws+3344) = v2233;
	i8 v2234 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2234)();

	i8 v2235 = (i8)(intptr_t)c01_s0017;
	*(i8*)(intptr_t)(ws+3344) = v2235;
	i8 v2236 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2236)();

	i8 v2237 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v2237)();

c01_020c:;

c01_0208:;

	i8 v2238 = (i8)(intptr_t)(ws+1048);
	i8 v2239 = *(i8*)(intptr_t)v2238;
	i8 v2240 = (i8)(intptr_t)(ws+920);
	i8 v2241 = *(i8*)(intptr_t)v2240;
	i8 v2242 = (0U+v2241)+(i8)(+160);
	*(i8*)(intptr_t)v2242 = v2239;

	goto c01_01ef;

c01_0207:;

	i8 v2243 = (i8)(intptr_t)c01_s0018;
	*(i8*)(intptr_t)(ws+3344) = v2243;
	i8 v2244 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2244)();

	i8 v2245 = (i8)(intptr_t)(ws+913);
	i1 v2246 = *(i1*)(intptr_t)v2245;
	*(i1*)(intptr_t)(ws+3360) = v2246;
	i8 v2247 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v2247)();

	i8 v2248 = (i8)(intptr_t)c01_s0019;
	*(i8*)(intptr_t)(ws+3344) = v2248;
	i8 v2249 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2249)();

	i8 v2250 = (i8)(intptr_t)(ws+880);
	i8 v2251 = *(i8*)(intptr_t)v2250;
	*(i8*)(intptr_t)(ws+3344) = v2251;
	i8 v2252 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2252)();

	i8 v2253 = (i8)(intptr_t)c01_s001a;
	*(i8*)(intptr_t)(ws+3344) = v2253;
	i8 v2254 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2254)();

	i8 v2255 = (i8)(intptr_t)(ws+908);
	i4 v2256 = *(i4*)(intptr_t)v2255;
	*(i4*)(intptr_t)(ws+1056) = v2256;
	i8 v2257 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v2257)();

	i8 v2258 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2258)();

	i8 v2259 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v2259)();

c01_01ef:;

	i8 v2260 = (i8)(intptr_t)(ws+908);
	i4 v2261 = *(i4*)(intptr_t)v2260;
	i8 v2262 = (i8)(intptr_t)(ws+916);
	i2 v2263 = *(i2*)(intptr_t)v2262;
	i4 v2264 = v2263;
	i4 v2265 = (0U+v2261)+v2264;
	i4 v2266 = (0U+v2265)+(i4)(+3);
	i8 v2267 = (i8)(intptr_t)(ws+908);
	*(i4*)(intptr_t)v2267 = v2266;

	goto c01_01ed;

c01_01ee:;

}
	void f22_MemZero(void);

// InitStreams workspace at ws+840 length ws+0
void f91_InitStreams(void) {

	i8 v2268 = (i8)(intptr_t)(ws+600);
	*(i8*)(intptr_t)(ws+840) = v2268;
	i8 v2269 = (i8)+128;
	*(i8*)(intptr_t)(ws+848) = v2269;
	i8 v2270 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2270)();

}
const i1 c01_s001b[] = { 0x73,0x74,0x72,0x65,0x61,0x6d,0x20,0x49,0x44,0x20,0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f63_SimpleError(void);
	void f35_Alloc(void);

// SetStream workspace at ws+896 length ws+24
void f92_SetStream(void) {

	i8 v2271 = (i8)(intptr_t)(ws+896);
	i1 v2272 = *(i1*)(intptr_t)v2271;
	i1 v2273 = (i1)+8;
	if (v2272<v2273) goto c01_0211; else goto c01_0210;

c01_0210:;

	i8 v2274 = (i8)(intptr_t)c01_s001b;
	*(i8*)(intptr_t)(ws+3304) = v2274;
	i8 v2275 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2275)();

c01_0211:;

c01_020d:;

	i8 v2276 = (i8)(intptr_t)(ws+600);
	i8 v2277 = (i8)(intptr_t)(ws+896);
	i1 v2278 = *(i1*)(intptr_t)v2277;
	i8 v2279 = v2278;
	i1 v2280 = (i1)+4;
	i8 v2281 = ((i8)v2279)<<v2280;
	i8 v2282 = (0U+v2276)+v2281;
	i8 v2283 = (i8)(intptr_t)(ws+728);
	*(i8*)(intptr_t)v2283 = v2282;

	i8 v2284 = (i8)(intptr_t)(ws+728);
	i8 v2285 = *(i8*)(intptr_t)v2284;
	i8 v2286 = (0U+v2285)+(i8)(+8);
	i8 v2287 = *(i8*)(intptr_t)v2286;
	i8 v2288 = (i8)+0;
	if (v2287==v2288) goto c01_0215; else goto c01_0216;

c01_0215:;

	i8 v2289 = (i8)+264;
	*(i8*)(intptr_t)(ws+1144) = v2289;
	i8 v2290 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2290)();

	i8 v2291 = *(i8*)(intptr_t)(ws+1152);
	i8 v2292 = (i8)(intptr_t)(ws+904);
	*(i8*)(intptr_t)v2292 = v2291;

	i8 v2293 = (i8)(intptr_t)(ws+904);
	i8 v2294 = *(i8*)(intptr_t)v2293;
	i8 v2295 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2295 = v2294;

	i8 v2296 = (i8)(intptr_t)(ws+912);
	i8 v2297 = *(i8*)(intptr_t)v2296;
	i8 v2298 = (i8)(intptr_t)(ws+728);
	i8 v2299 = *(i8*)(intptr_t)v2298;
	*(i8*)(intptr_t)v2299 = v2297;

	i8 v2300 = (i8)(intptr_t)(ws+912);
	i8 v2301 = *(i8*)(intptr_t)v2300;
	i8 v2302 = (i8)(intptr_t)(ws+728);
	i8 v2303 = *(i8*)(intptr_t)v2302;
	i8 v2304 = (0U+v2303)+(i8)(+8);
	*(i8*)(intptr_t)v2304 = v2301;

c01_0216:;

c01_0212:;

}
	void f61_StartError(void);
const i1 c01_s001c[] = { 0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x20,0x74,0x6f,0x20,0x75,0x6e,0x64,0x65,0x66,0x69,0x6e,0x65,0x64,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f19_print_hex_i16(void);
	void f8_print_char(void);
const i1 c01_s001d[] = { 0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s001e[] = { 0x27,0 };
	void f11_print(void);
const i1 c01_s001f[] = { 0x77,0x68,0x69,0x63,0x68,0x20,0x69,0x73,0x20,0x61,0x6e,0x6f,0x6e,0x79,0x6d,0x6f,0x75,0x73,0 };
	void f11_print(void);
	void f62_EndError(void);

// CheckSubExists workspace at ws+992 length ws+8
void f93_CheckSubExists(void) {

	i8 v2305 = (i8)(intptr_t)(ws+992);
	i8 v2306 = *(i8*)(intptr_t)v2305;
	i8 v2307 = (0U+v2306)+(i8)(+188);
	i1 v2308 = *(i1*)(intptr_t)v2307;
	i1 v2309 = (0U+v2308)&(i1)(+2);
	i1 v2310 = (i1)+0;
	if (v2309==v2310) goto c01_021a; else goto c01_021b;

c01_021a:;

	i8 v2311 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v2311)();

	i8 v2312 = (i8)(intptr_t)c01_s001c;
	*(i8*)(intptr_t)(ws+3344) = v2312;
	i8 v2313 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2313)();

	i8 v2314 = (i8)(intptr_t)(ws+992);
	i8 v2315 = *(i8*)(intptr_t)v2314;
	i8 v2316 = (0U+v2315)+(i8)(+186);
	i2 v2317 = *(i2*)(intptr_t)v2316;
	*(i2*)(intptr_t)(ws+1000) = v2317;
	i8 v2318 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v2318)();

	i1 v2319 = (i1)+32;
	*(i1*)(intptr_t)(ws+3360) = v2319;
	i8 v2320 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v2320)();

	i8 v2321 = (i8)(intptr_t)(ws+992);
	i8 v2322 = *(i8*)(intptr_t)v2321;
	i8 v2323 = (0U+v2322)+(i8)(+152);
	i8 v2324 = *(i8*)(intptr_t)v2323;
	i8 v2325 = (i8)+0;
	if (v2324==v2325) goto c01_0220; else goto c01_021f;

c01_021f:;

	i8 v2326 = (i8)(intptr_t)c01_s001d;
	*(i8*)(intptr_t)(ws+3344) = v2326;
	i8 v2327 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2327)();

	i8 v2328 = (i8)(intptr_t)(ws+992);
	i8 v2329 = *(i8*)(intptr_t)v2328;
	i8 v2330 = (0U+v2329)+(i8)(+152);
	i8 v2331 = *(i8*)(intptr_t)v2330;
	*(i8*)(intptr_t)(ws+3344) = v2331;
	i8 v2332 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2332)();

	i8 v2333 = (i8)(intptr_t)c01_s001e;
	*(i8*)(intptr_t)(ws+3344) = v2333;
	i8 v2334 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2334)();

	goto c01_021c;

c01_0220:;

	i8 v2335 = (i8)(intptr_t)c01_s001f;
	*(i8*)(intptr_t)(ws+3344) = v2335;
	i8 v2336 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2336)();

c01_021c:;

	i8 v2337 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v2337)();

c01_021b:;

c01_0217:;

}
	void f65_E_b8(void);
	void f72_E_h8(void);
	void f65_E_b8(void);
	void f78_ArchEmitSubRef(void);
	void f77_E_nl(void);
	void f65_E_b8(void);
	void f87_FindOrCreateSub(void);
	void f88_Deref(void);
	void f93_CheckSubExists(void);

// ParseWsRef workspace at ws+976 length ws+16
void f95_ParseWsRef(void) {

	i8 v2393 = (i8)(intptr_t)(ws+737);
	i1 v2394 = *(i1*)(intptr_t)v2393;
	i2 v2395 = v2394;
	i8 v2396 = (i8)(intptr_t)(ws+738);
	i1 v2397 = *(i1*)(intptr_t)v2396;
	i2 v2398 = v2397;
	i1 v2399 = (i1)+8;
	i2 v2400 = ((i2)v2398)<<v2399;
	i2 v2401 = (0U+v2395)|v2400;
	i8 v2402 = (i8)(intptr_t)(ws+922);
	*(i2*)(intptr_t)v2402 = v2401;

	i8 v2403 = (i8)(intptr_t)(ws+739);
	i1 v2404 = *(i1*)(intptr_t)v2403;
	i8 v2405 = (i8)(intptr_t)(ws+936);
	*(i1*)(intptr_t)v2405 = v2404;

	i8 v2406 = (i8)(intptr_t)(ws+740);
	i1 v2407 = *(i1*)(intptr_t)v2406;
	i2 v2408 = v2407;
	i8 v2409 = (i8)(intptr_t)(ws+741);
	i1 v2410 = *(i1*)(intptr_t)v2409;
	i2 v2411 = v2410;
	i1 v2412 = (i1)+8;
	i2 v2413 = ((i2)v2411)<<v2412;
	i2 v2414 = (0U+v2408)|v2413;
	i8 v2415 = (i8)(intptr_t)(ws+938);
	*(i2*)(intptr_t)v2415 = v2414;

	i8 v2416 = (i8)(intptr_t)(ws+56);
	i8 v2417 = *(i8*)(intptr_t)v2416;
	i8 v2418 = *(i8*)(intptr_t)v2417;
	*(i8*)(intptr_t)(ws+1056) = v2418;
	i8 v2419 = (i8)(intptr_t)(ws+922);
	i2 v2420 = *(i2*)(intptr_t)v2419;
	*(i2*)(intptr_t)(ws+1064) = v2420;
	i8 v2421 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2421)();

	i8 v2422 = *(i8*)(intptr_t)(ws+1072);
	i8 v2423 = (i8)(intptr_t)(ws+976);
	*(i8*)(intptr_t)v2423 = v2422;

	i8 v2424 = (i8)(intptr_t)(ws+976);
	i8 v2425 = *(i8*)(intptr_t)v2424;
	i8 v2426 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2426 = v2425;

	i8 v2427 = (i8)(intptr_t)(ws+928);
	i8 v2428 = *(i8*)(intptr_t)v2427;
	*(i8*)(intptr_t)(ws+3304) = v2428;
	i8 v2429 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2429)();

	i8 v2430 = *(i8*)(intptr_t)(ws+3312);
	i8 v2431 = (i8)(intptr_t)(ws+984);
	*(i8*)(intptr_t)v2431 = v2430;

	i8 v2432 = (i8)(intptr_t)(ws+984);
	i8 v2433 = *(i8*)(intptr_t)v2432;
	i8 v2434 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2434 = v2433;

	i8 v2435 = (i8)(intptr_t)(ws+928);
	i8 v2436 = *(i8*)(intptr_t)v2435;
	*(i8*)(intptr_t)(ws+992) = v2436;
	i8 v2437 = (i8)(intptr_t)(f93_CheckSubExists);

	((void(*)(void))(intptr_t)v2437)();

}
	void f87_FindOrCreateSub(void);
	void f88_Deref(void);
	void f93_CheckSubExists(void);
	void f78_ArchEmitSubRef(void);
	void f95_ParseWsRef(void);
	void f79_ArchEmitWSRef(void);
	void f87_FindOrCreateSub(void);
	void f88_Deref(void);
	void f93_CheckSubExists(void);
	void f79_ArchEmitWSRef(void);
	void f95_ParseWsRef(void);
	void f68_E_u16(void);

// WriteCharacterFromStream workspace at ws+920 length ws+56
void f94_WriteCharacterFromStream(void) {

	i8 v2342 = (i8)(intptr_t)(ws+744);
	i1 v2343 = *(i1*)(intptr_t)v2342;
	i1 v2344 = (i1)+0;
	if (v2343==v2344) goto c01_0224; else goto c01_0225;

c01_0224:;

	i8 v2345 = (i8)(intptr_t)(ws+920);
	i1 v2346 = *(i1*)(intptr_t)v2345;

	if (v2346 != (i1)(+3)) goto c01_0227;

	i1 v2347 = (i1)+99;
	*(i1*)(intptr_t)(ws+1040) = v2347;
	i8 v2348 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v2348)();

	i8 v2349 = (i8)(intptr_t)(ws+56);
	i8 v2350 = *(i8*)(intptr_t)v2349;
	i8 v2351 = *(i8*)(intptr_t)v2350;
	i8 v2352 = (0U+v2351)+(i8)(+680);
	i2 v2353 = *(i2*)(intptr_t)v2352;
	i1 v2354 = v2353;
	*(i1*)(intptr_t)(ws+976) = v2354;
	i8 v2355 = (i8)(intptr_t)(f72_E_h8);

	((void(*)(void))(intptr_t)v2355)();

	i1 v2356 = (i1)+95;
	*(i1*)(intptr_t)(ws+1040) = v2356;
	i8 v2357 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v2357)();

	return;

c01_0227:;

	if (v2346 != (i1)(+4)) goto c01_0228;

	i8 v2358 = (i8)(intptr_t)(ws+56);
	i8 v2359 = *(i8*)(intptr_t)v2358;
	*(i8*)(intptr_t)(ws+976) = v2359;
	i8 v2360 = (i8)(intptr_t)(f78_ArchEmitSubRef);

	((void(*)(void))(intptr_t)v2360)();

	return;

c01_0228:;

	if (v2346 != (i1)(+1)) goto c01_0229;

	i1 v2361 = (i1)+3;
	i8 v2362 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2362 = v2361;

	goto c01_0226;

c01_0229:;

	if (v2346 != (i1)(+2)) goto c01_022a;

	i1 v2363 = (i1)+6;
	i8 v2364 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2364 = v2363;

	goto c01_0226;

c01_022a:;

	if (v2346 != (i1)(+5)) goto c01_022b;

	i1 v2365 = (i1)+4;
	i8 v2366 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2366 = v2365;

	goto c01_0226;

c01_022b:;

	if (v2346 != (i1)(+6)) goto c01_022c;

	i1 v2367 = (i1)+6;
	i8 v2368 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2368 = v2367;

	goto c01_0226;

c01_022c:;

	if (v2346 != (i1)(+10)) goto c01_022d;

	i8 v2369 = (i8)(intptr_t)(f77_E_nl);

	((void(*)(void))(intptr_t)v2369)();

	return;

c01_022d:;

	i8 v2370 = (i8)(intptr_t)(ws+920);
	i1 v2371 = *(i1*)(intptr_t)v2370;
	*(i1*)(intptr_t)(ws+1040) = v2371;
	i8 v2372 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v2372)();

	return;

c01_0226:;


	i8 v2373 = (i8)(intptr_t)(ws+920);
	i1 v2374 = *(i1*)(intptr_t)v2373;
	i8 v2375 = (i8)(intptr_t)(ws+736);
	*(i1*)(intptr_t)v2375 = v2374;

	i1 v2376 = (i1)+1;
	i8 v2377 = (i8)(intptr_t)(ws+745);
	*(i1*)(intptr_t)v2377 = v2376;

	goto c01_0221;

c01_0225:;

	i8 v2378 = (i8)(intptr_t)(ws+920);
	i1 v2379 = *(i1*)(intptr_t)v2378;
	i8 v2380 = (i8)(intptr_t)(ws+736);
	i8 v2381 = (i8)(intptr_t)(ws+745);
	i1 v2382 = *(i1*)(intptr_t)v2381;
	i8 v2383 = v2382;
	i8 v2384 = (0U+v2380)+v2383;
	*(i1*)(intptr_t)v2384 = v2379;

	i8 v2385 = (i8)(intptr_t)(ws+745);
	i1 v2386 = *(i1*)(intptr_t)v2385;
	i1 v2387 = (0U+v2386)+(i1)(+1);
	i8 v2388 = (i8)(intptr_t)(ws+745);
	*(i1*)(intptr_t)v2388 = v2387;

	i8 v2389 = (i8)(intptr_t)(ws+745);
	i1 v2390 = *(i1*)(intptr_t)v2389;
	i8 v2391 = (i8)(intptr_t)(ws+744);
	i1 v2392 = *(i1*)(intptr_t)v2391;
	if (v2390==v2392) goto c01_0232; else goto c01_0231;

c01_0231:;

	return;

c01_0232:;

c01_022e:;


	i8 v2438 = (i8)(intptr_t)(ws+736);
	i1 v2439 = *(i1*)(intptr_t)v2438;

	if (v2439 != (i1)(+1)) goto c01_0234;

	i8 v2440 = (i8)(intptr_t)(ws+737);
	i1 v2441 = *(i1*)(intptr_t)v2440;
	i2 v2442 = v2441;
	i8 v2443 = (i8)(intptr_t)(ws+738);
	i1 v2444 = *(i1*)(intptr_t)v2443;
	i2 v2445 = v2444;
	i1 v2446 = (i1)+8;
	i2 v2447 = ((i2)v2445)<<v2446;
	i2 v2448 = (0U+v2442)|v2447;
	i8 v2449 = (i8)(intptr_t)(ws+922);
	*(i2*)(intptr_t)v2449 = v2448;

	i8 v2450 = (i8)(intptr_t)(ws+56);
	i8 v2451 = *(i8*)(intptr_t)v2450;
	i8 v2452 = *(i8*)(intptr_t)v2451;
	*(i8*)(intptr_t)(ws+1056) = v2452;
	i8 v2453 = (i8)(intptr_t)(ws+922);
	i2 v2454 = *(i2*)(intptr_t)v2453;
	*(i2*)(intptr_t)(ws+1064) = v2454;
	i8 v2455 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2455)();

	i8 v2456 = *(i8*)(intptr_t)(ws+1072);
	i8 v2457 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)v2457 = v2456;

	i8 v2458 = (i8)(intptr_t)(ws+944);
	i8 v2459 = *(i8*)(intptr_t)v2458;
	i8 v2460 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2460 = v2459;

	i8 v2461 = (i8)(intptr_t)(ws+928);
	i8 v2462 = *(i8*)(intptr_t)v2461;
	*(i8*)(intptr_t)(ws+3304) = v2462;
	i8 v2463 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2463)();

	i8 v2464 = *(i8*)(intptr_t)(ws+3312);
	i8 v2465 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)v2465 = v2464;

	i8 v2466 = (i8)(intptr_t)(ws+952);
	i8 v2467 = *(i8*)(intptr_t)v2466;
	i8 v2468 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2468 = v2467;

	i8 v2469 = (i8)(intptr_t)(ws+928);
	i8 v2470 = *(i8*)(intptr_t)v2469;
	*(i8*)(intptr_t)(ws+992) = v2470;
	i8 v2471 = (i8)(intptr_t)(f93_CheckSubExists);

	((void(*)(void))(intptr_t)v2471)();

	i8 v2472 = (i8)(intptr_t)(ws+928);
	i8 v2473 = *(i8*)(intptr_t)v2472;
	*(i8*)(intptr_t)(ws+976) = v2473;
	i8 v2474 = (i8)(intptr_t)(f78_ArchEmitSubRef);

	((void(*)(void))(intptr_t)v2474)();

	goto c01_0233;

c01_0234:;

	if (v2439 != (i1)(+2)) goto c01_0235;

	i8 v2475 = (i8)(intptr_t)(f95_ParseWsRef);

	((void(*)(void))(intptr_t)v2475)();

	i8 v2476 = (i8)(intptr_t)(ws+936);
	i1 v2477 = *(i1*)(intptr_t)v2476;
	*(i1*)(intptr_t)(ws+976) = v2477;
	i8 v2478 = (i8)(intptr_t)(ws+928);
	i8 v2479 = *(i8*)(intptr_t)v2478;
	i8 v2480 = (0U+v2479)+(i8)(+176);
	i8 v2481 = (i8)(intptr_t)(ws+936);
	i1 v2482 = *(i1*)(intptr_t)v2481;
	i8 v2483 = v2482;
	i1 v2484 = (i1)+1;
	i8 v2485 = ((i8)v2483)<<v2484;
	i8 v2486 = (0U+v2480)+v2485;
	i2 v2487 = *(i2*)(intptr_t)v2486;
	i8 v2488 = (i8)(intptr_t)(ws+938);
	i2 v2489 = *(i2*)(intptr_t)v2488;
	i2 v2490 = (0U+v2487)+v2489;
	*(i2*)(intptr_t)(ws+978) = v2490;
	i8 v2491 = (i8)(intptr_t)(f79_ArchEmitWSRef);

	((void(*)(void))(intptr_t)v2491)();

	goto c01_0233;

c01_0235:;

	if (v2439 != (i1)(+5)) goto c01_0236;

	i8 v2492 = (i8)(intptr_t)(ws+737);
	i1 v2493 = *(i1*)(intptr_t)v2492;
	i2 v2494 = v2493;
	i8 v2495 = (i8)(intptr_t)(ws+738);
	i1 v2496 = *(i1*)(intptr_t)v2495;
	i2 v2497 = v2496;
	i1 v2498 = (i1)+8;
	i2 v2499 = ((i2)v2497)<<v2498;
	i2 v2500 = (0U+v2494)|v2499;
	i8 v2501 = (i8)(intptr_t)(ws+922);
	*(i2*)(intptr_t)v2501 = v2500;

	i8 v2502 = (i8)(intptr_t)(ws+739);
	i1 v2503 = *(i1*)(intptr_t)v2502;
	i8 v2504 = (i8)(intptr_t)(ws+936);
	*(i1*)(intptr_t)v2504 = v2503;

	i8 v2505 = (i8)(intptr_t)(ws+56);
	i8 v2506 = *(i8*)(intptr_t)v2505;
	i8 v2507 = *(i8*)(intptr_t)v2506;
	*(i8*)(intptr_t)(ws+1056) = v2507;
	i8 v2508 = (i8)(intptr_t)(ws+922);
	i2 v2509 = *(i2*)(intptr_t)v2508;
	*(i2*)(intptr_t)(ws+1064) = v2509;
	i8 v2510 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2510)();

	i8 v2511 = *(i8*)(intptr_t)(ws+1072);
	i8 v2512 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v2512 = v2511;

	i8 v2513 = (i8)(intptr_t)(ws+960);
	i8 v2514 = *(i8*)(intptr_t)v2513;
	i8 v2515 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2515 = v2514;

	i8 v2516 = (i8)(intptr_t)(ws+928);
	i8 v2517 = *(i8*)(intptr_t)v2516;
	*(i8*)(intptr_t)(ws+3304) = v2517;
	i8 v2518 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2518)();

	i8 v2519 = *(i8*)(intptr_t)(ws+3312);
	i8 v2520 = (i8)(intptr_t)(ws+968);
	*(i8*)(intptr_t)v2520 = v2519;

	i8 v2521 = (i8)(intptr_t)(ws+968);
	i8 v2522 = *(i8*)(intptr_t)v2521;
	i8 v2523 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2523 = v2522;

	i8 v2524 = (i8)(intptr_t)(ws+928);
	i8 v2525 = *(i8*)(intptr_t)v2524;
	*(i8*)(intptr_t)(ws+992) = v2525;
	i8 v2526 = (i8)(intptr_t)(f93_CheckSubExists);

	((void(*)(void))(intptr_t)v2526)();

	i8 v2527 = (i8)(intptr_t)(ws+936);
	i1 v2528 = *(i1*)(intptr_t)v2527;
	*(i1*)(intptr_t)(ws+976) = v2528;
	i8 v2529 = (i8)(intptr_t)(ws+928);
	i8 v2530 = *(i8*)(intptr_t)v2529;
	i8 v2531 = (0U+v2530)+(i8)(+168);
	i8 v2532 = (i8)(intptr_t)(ws+936);
	i1 v2533 = *(i1*)(intptr_t)v2532;
	i8 v2534 = v2533;
	i1 v2535 = (i1)+1;
	i8 v2536 = ((i8)v2534)<<v2535;
	i8 v2537 = (0U+v2531)+v2536;
	i2 v2538 = *(i2*)(intptr_t)v2537;
	*(i2*)(intptr_t)(ws+978) = v2538;
	i8 v2539 = (i8)(intptr_t)(f79_ArchEmitWSRef);

	((void(*)(void))(intptr_t)v2539)();

	goto c01_0233;

c01_0236:;

	if (v2439 != (i1)(+6)) goto c01_0237;

	i8 v2540 = (i8)(intptr_t)(f95_ParseWsRef);

	((void(*)(void))(intptr_t)v2540)();

	i8 v2541 = (i8)(intptr_t)(ws+928);
	i8 v2542 = *(i8*)(intptr_t)v2541;
	i8 v2543 = (0U+v2542)+(i8)(+176);
	i8 v2544 = (i8)(intptr_t)(ws+936);
	i1 v2545 = *(i1*)(intptr_t)v2544;
	i8 v2546 = v2545;
	i1 v2547 = (i1)+1;
	i8 v2548 = ((i8)v2546)<<v2547;
	i8 v2549 = (0U+v2543)+v2548;
	i2 v2550 = *(i2*)(intptr_t)v2549;
	i8 v2551 = (i8)(intptr_t)(ws+938);
	i2 v2552 = *(i2*)(intptr_t)v2551;
	i2 v2553 = (0U+v2550)+v2552;
	*(i2*)(intptr_t)(ws+984) = v2553;
	i8 v2554 = (i8)(intptr_t)(f68_E_u16);

	((void(*)(void))(intptr_t)v2554)();

c01_0237:;

c01_0233:;


	i1 v2555 = (i1)+0;
	i8 v2556 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2556 = v2555;

c01_0221:;

}
	void f94_WriteCharacterFromStream(void);
	void f37_Free(void);

// FlushStream workspace at ws+896 length ws+24
void f96_FlushStream(void) {

	i8 v2557 = (i8)(intptr_t)(ws+728);
	i8 v2558 = *(i8*)(intptr_t)v2557;
	i8 v2559 = *(i8*)(intptr_t)v2558;
	i8 v2560 = (i8)(intptr_t)(ws+896);
	*(i8*)(intptr_t)v2560 = v2559;

c01_0238:;

	i8 v2561 = (i8)(intptr_t)(ws+896);
	i8 v2562 = *(i8*)(intptr_t)v2561;
	i8 v2563 = (i8)+0;
	if (v2562==v2563) goto c01_023d; else goto c01_023c;

c01_023c:;

	i1 v2564 = (i1)+0;
	i8 v2565 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v2565 = v2564;

c01_023e:;

	i8 v2566 = (i8)(intptr_t)(ws+904);
	i1 v2567 = *(i1*)(intptr_t)v2566;
	i8 v2568 = (i8)(intptr_t)(ws+896);
	i8 v2569 = *(i8*)(intptr_t)v2568;
	i8 v2570 = (0U+v2569)+(i8)(+255);
	i1 v2571 = *(i1*)(intptr_t)v2570;
	if (v2567==v2571) goto c01_0243; else goto c01_0242;

c01_0242:;

	i8 v2572 = (i8)(intptr_t)(ws+896);
	i8 v2573 = *(i8*)(intptr_t)v2572;
	i8 v2574 = (i8)(intptr_t)(ws+904);
	i1 v2575 = *(i1*)(intptr_t)v2574;
	i8 v2576 = v2575;
	i8 v2577 = (0U+v2573)+v2576;
	i1 v2578 = *(i1*)(intptr_t)v2577;
	*(i1*)(intptr_t)(ws+920) = v2578;
	i8 v2579 = (i8)(intptr_t)(f94_WriteCharacterFromStream);

	((void(*)(void))(intptr_t)v2579)();

	i8 v2580 = (i8)(intptr_t)(ws+904);
	i1 v2581 = *(i1*)(intptr_t)v2580;
	i1 v2582 = (0U+v2581)+(i1)(+1);
	i8 v2583 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v2583 = v2582;

	goto c01_023e;

c01_0243:;

	i8 v2584 = (i8)(intptr_t)(ws+896);
	i8 v2585 = *(i8*)(intptr_t)v2584;
	i8 v2586 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2586 = v2585;

	i8 v2587 = (i8)(intptr_t)(ws+896);
	i8 v2588 = *(i8*)(intptr_t)v2587;
	i8 v2589 = (0U+v2588)+(i8)(+256);
	i8 v2590 = *(i8*)(intptr_t)v2589;
	i8 v2591 = (i8)(intptr_t)(ws+896);
	*(i8*)(intptr_t)v2591 = v2590;

	i8 v2592 = (i8)(intptr_t)(ws+912);
	i8 v2593 = *(i8*)(intptr_t)v2592;
	*(i8*)(intptr_t)(ws+920) = v2593;
	i8 v2594 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2594)();

	goto c01_0238;

c01_023d:;

	i8 v2595 = (i8)+0;
	i8 v2596 = (i8)(intptr_t)(ws+728);
	i8 v2597 = *(i8*)(intptr_t)v2596;
	*(i8*)(intptr_t)v2597 = v2595;

	i8 v2598 = (i8)+0;
	i8 v2599 = (i8)(intptr_t)(ws+728);
	i8 v2600 = *(i8*)(intptr_t)v2599;
	i8 v2601 = (0U+v2600)+(i8)(+8);
	*(i8*)(intptr_t)v2601 = v2598;

}
	void f35_Alloc(void);

// WriteStream workspace at ws+904 length ws+24
void f97_WriteStream(void) {

	i8 v2602 = (i8)(intptr_t)(ws+728);
	i8 v2603 = *(i8*)(intptr_t)v2602;
	i8 v2604 = (0U+v2603)+(i8)(+8);
	i8 v2605 = *(i8*)(intptr_t)v2604;
	i8 v2606 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2606 = v2605;

	i8 v2607 = (i8)(intptr_t)(ws+912);
	i8 v2608 = *(i8*)(intptr_t)v2607;
	i8 v2609 = (0U+v2608)+(i8)(+255);
	i1 v2610 = *(i1*)(intptr_t)v2609;
	i1 v2611 = (i1)+255;
	if (v2610==v2611) goto c01_0247; else goto c01_0248;

c01_0247:;

	i8 v2612 = (i8)+264;
	*(i8*)(intptr_t)(ws+1144) = v2612;
	i8 v2613 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2613)();

	i8 v2614 = *(i8*)(intptr_t)(ws+1152);
	i8 v2615 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2615 = v2614;

	i8 v2616 = (i8)(intptr_t)(ws+920);
	i8 v2617 = *(i8*)(intptr_t)v2616;
	i8 v2618 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2618 = v2617;

	i8 v2619 = (i8)(intptr_t)(ws+912);
	i8 v2620 = *(i8*)(intptr_t)v2619;
	i8 v2621 = (i8)(intptr_t)(ws+728);
	i8 v2622 = *(i8*)(intptr_t)v2621;
	i8 v2623 = (0U+v2622)+(i8)(+8);
	i8 v2624 = *(i8*)(intptr_t)v2623;
	i8 v2625 = (0U+v2624)+(i8)(+256);
	*(i8*)(intptr_t)v2625 = v2620;

	i8 v2626 = (i8)(intptr_t)(ws+912);
	i8 v2627 = *(i8*)(intptr_t)v2626;
	i8 v2628 = (i8)(intptr_t)(ws+728);
	i8 v2629 = *(i8*)(intptr_t)v2628;
	i8 v2630 = (0U+v2629)+(i8)(+8);
	*(i8*)(intptr_t)v2630 = v2627;

c01_0248:;

c01_0244:;

	i8 v2631 = (i8)(intptr_t)(ws+904);
	i1 v2632 = *(i1*)(intptr_t)v2631;
	i8 v2633 = (i8)(intptr_t)(ws+912);
	i8 v2634 = *(i8*)(intptr_t)v2633;
	i8 v2635 = (i8)(intptr_t)(ws+912);
	i8 v2636 = *(i8*)(intptr_t)v2635;
	i8 v2637 = (0U+v2636)+(i8)(+255);
	i1 v2638 = *(i1*)(intptr_t)v2637;
	i8 v2639 = v2638;
	i8 v2640 = (0U+v2634)+v2639;
	*(i1*)(intptr_t)v2640 = v2632;

	i8 v2641 = (i8)(intptr_t)(ws+912);
	i8 v2642 = *(i8*)(intptr_t)v2641;
	i8 v2643 = (0U+v2642)+(i8)(+255);
	i1 v2644 = *(i1*)(intptr_t)v2643;
	i1 v2645 = (0U+v2644)+(i1)(+1);
	i8 v2646 = (i8)(intptr_t)(ws+912);
	i8 v2647 = *(i8*)(intptr_t)v2646;
	i8 v2648 = (0U+v2647)+(i8)(+255);
	*(i1*)(intptr_t)v2648 = v2645;

}
const i1 c01_s0020[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x63,0x6f,0x6f,0x66,0x69,0x6c,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// MalformedError workspace at ws+912 length ws+8
void f99_MalformedError(void) {

	i8 v2649 = (i8)(intptr_t)c01_s0020;
	*(i8*)(intptr_t)(ws+3344) = v2649;
	i8 v2650 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2650)();

	i8 v2651 = (i8)(intptr_t)(ws+912);
	i8 v2652 = *(i8*)(intptr_t)v2651;
	*(i8*)(intptr_t)(ws+3344) = v2652;
	i8 v2653 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2653)();

	i8 v2654 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2654)();

	i8 v2655 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v2655)();

}
const i1 c01_s0021[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0x65,0x6e,0x64,0x20,0x6f,0x66,0x20,0x63,0x68,0x75,0x6e,0x6b,0 };
	void f99_MalformedError(void);

// UnexpectedEndOfChunk workspace at ws+912 length ws+0
void f100_UnexpectedEndOfChunk(void) {

	i8 v2656 = (i8)(intptr_t)c01_s0021;
	*(i8*)(intptr_t)(ws+912) = v2656;
	i8 v2657 = (i8)(intptr_t)(f99_MalformedError);

	((void(*)(void))(intptr_t)v2657)();

}
	void f100_UnexpectedEndOfChunk(void);
	void f82_read_bin1(void);

// ReadB1 workspace at ws+904 length ws+2
void f101_ReadB1(void) {

	i8 v2658 = (i8)(intptr_t)(ws+860);
	i2 v2659 = *(i2*)(intptr_t)v2658;
	i2 v2660 = (i2)+1;
	if (v2659<v2660) goto c01_024c; else goto c01_024d;

c01_024c:;

	i8 v2661 = (i8)(intptr_t)(f100_UnexpectedEndOfChunk);

	((void(*)(void))(intptr_t)v2661)();

c01_024d:;

c01_0249:;

	i8 v2662 = (i8)(intptr_t)(ws+860);
	i2 v2663 = *(i2*)(intptr_t)v2662;
	i2 v2664 = (0U+v2663)+(i2)(-1);
	i8 v2665 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2665 = v2664;

	i8 v2666 = (i8)(intptr_t)(ws+848);
	i8 v2667 = *(i8*)(intptr_t)v2666;
	*(i8*)(intptr_t)(ws+1104) = v2667;
	i8 v2668 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2668)();

	i1 v2669 = *(i1*)(intptr_t)(ws+1112);
	i8 v2670 = (i8)(intptr_t)(ws+905);
	*(i1*)(intptr_t)v2670 = v2669;

	i8 v2671 = (i8)(intptr_t)(ws+905);
	i1 v2672 = *(i1*)(intptr_t)v2671;
	i8 v2673 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v2673 = v2672;

}
	void f100_UnexpectedEndOfChunk(void);
	void f83_read_bin2(void);

// ReadB2 workspace at ws+896 length ws+4
void f102_ReadB2(void) {

	i8 v2674 = (i8)(intptr_t)(ws+860);
	i2 v2675 = *(i2*)(intptr_t)v2674;
	i2 v2676 = (i2)+2;
	if (v2675<v2676) goto c01_0251; else goto c01_0252;

c01_0251:;

	i8 v2677 = (i8)(intptr_t)(f100_UnexpectedEndOfChunk);

	((void(*)(void))(intptr_t)v2677)();

c01_0252:;

c01_024e:;

	i8 v2678 = (i8)(intptr_t)(ws+860);
	i2 v2679 = *(i2*)(intptr_t)v2678;
	i2 v2680 = (0U+v2679)+(i2)(-2);
	i8 v2681 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2681 = v2680;

	i8 v2682 = (i8)(intptr_t)(ws+848);
	i8 v2683 = *(i8*)(intptr_t)v2682;
	*(i8*)(intptr_t)(ws+1056) = v2683;
	i8 v2684 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2684)();

	i2 v2685 = *(i2*)(intptr_t)(ws+1064);
	i8 v2686 = (i8)(intptr_t)(ws+898);
	*(i2*)(intptr_t)v2686 = v2685;

	i8 v2687 = (i8)(intptr_t)(ws+898);
	i2 v2688 = *(i2*)(intptr_t)v2687;
	i8 v2689 = (i8)(intptr_t)(ws+896);
	*(i2*)(intptr_t)v2689 = v2688;

}
	void f101_ReadB1(void);
	void f97_WriteStream(void);

// CopySourceChunk workspace at ws+896 length ws+1
void f103_CopySourceChunk(void) {

c01_0253:;

	i8 v2690 = (i8)(intptr_t)(ws+860);
	i2 v2691 = *(i2*)(intptr_t)v2690;
	i2 v2692 = (i2)+0;
	if (v2691==v2692) goto c01_0258; else goto c01_0257;

c01_0257:;

	i8 v2693 = (i8)(intptr_t)(f101_ReadB1);

	((void(*)(void))(intptr_t)v2693)();

	i1 v2694 = *(i1*)(intptr_t)(ws+904);
	i8 v2695 = (i8)(intptr_t)(ws+896);
	*(i1*)(intptr_t)v2695 = v2694;

	i8 v2696 = (i8)(intptr_t)(ws+896);
	i1 v2697 = *(i1*)(intptr_t)v2696;
	i8 v2698 = (i8)(intptr_t)(ws+858);
	*(i1*)(intptr_t)v2698 = v2697;

	i8 v2699 = (i8)(intptr_t)(ws+858);
	i1 v2700 = *(i1*)(intptr_t)v2699;
	*(i1*)(intptr_t)(ws+904) = v2700;
	i8 v2701 = (i8)(intptr_t)(f97_WriteStream);

	((void(*)(void))(intptr_t)v2701)();

	goto c01_0253;

c01_0258:;

}
	void f51_FCBSeek(void);
	void f101_ReadB1(void);
	void f102_ReadB2(void);
	void f101_ReadB1(void);
	void f102_ReadB2(void);
	void f87_FindOrCreateSub(void);
	void f88_Deref(void);
	void f92_SetStream(void);
	void f103_CopySourceChunk(void);
	void f96_FlushStream(void);

// WriteSubroutinesToOutputFile workspace at ws+848 length ws+48
void f98_WriteSubroutinesToOutputFile(void) {






	i4 v2702 = (i4)+0;
	i8 v2703 = (i8)(intptr_t)(ws+864);
	*(i4*)(intptr_t)v2703 = v2702;

c01_0259:;

	i2 v2704 = (i2)+255;
	i8 v2705 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2705 = v2704;

	i8 v2706 = (i8)(intptr_t)(ws+848);
	i8 v2707 = *(i8*)(intptr_t)v2706;
	*(i8*)(intptr_t)(ws+1056) = v2707;
	i8 v2708 = (i8)(intptr_t)(ws+864);
	i4 v2709 = *(i4*)(intptr_t)v2708;
	*(i4*)(intptr_t)(ws+1064) = v2709;
	i8 v2710 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v2710)();

	i8 v2711 = (i8)(intptr_t)(f101_ReadB1);

	((void(*)(void))(intptr_t)v2711)();

	i1 v2712 = *(i1*)(intptr_t)(ws+904);
	i8 v2713 = (i8)(intptr_t)(ws+868);
	*(i1*)(intptr_t)v2713 = v2712;

	i8 v2714 = (i8)(intptr_t)(ws+868);
	i1 v2715 = *(i1*)(intptr_t)v2714;
	i8 v2716 = (i8)(intptr_t)(ws+858);
	*(i1*)(intptr_t)v2716 = v2715;

	i8 v2717 = (i8)(intptr_t)(f102_ReadB2);

	((void(*)(void))(intptr_t)v2717)();

	i2 v2718 = *(i2*)(intptr_t)(ws+896);
	i8 v2719 = (i8)(intptr_t)(ws+870);
	*(i2*)(intptr_t)v2719 = v2718;

	i8 v2720 = (i8)(intptr_t)(ws+870);
	i2 v2721 = *(i2*)(intptr_t)v2720;
	i8 v2722 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2722 = v2721;

	i8 v2723 = (i8)(intptr_t)(ws+864);
	i4 v2724 = *(i4*)(intptr_t)v2723;
	i8 v2725 = (i8)(intptr_t)(ws+860);
	i2 v2726 = *(i2*)(intptr_t)v2725;
	i4 v2727 = v2726;
	i4 v2728 = (0U+v2724)+v2727;
	i4 v2729 = (0U+v2728)+(i4)(+3);
	i8 v2730 = (i8)(intptr_t)(ws+864);
	*(i4*)(intptr_t)v2730 = v2729;

	i8 v2731 = (i8)(intptr_t)(ws+858);
	i1 v2732 = *(i1*)(intptr_t)v2731;
	i1 v2733 = (i1)+69;
	if (v2732==v2733) goto c01_025e; else goto c01_025f;

c01_025e:;

	goto c01_025a;

c01_025f:;

	i8 v2734 = (i8)(intptr_t)(ws+858);
	i1 v2735 = *(i1*)(intptr_t)v2734;
	i1 v2736 = (i1)+70;
	if (v2735==v2736) goto c01_0262; else goto c01_0263;

c01_0262:;

	i8 v2737 = (i8)(intptr_t)(f101_ReadB1);

	((void(*)(void))(intptr_t)v2737)();

	i1 v2738 = *(i1*)(intptr_t)(ws+904);
	i8 v2739 = (i8)(intptr_t)(ws+872);
	*(i1*)(intptr_t)v2739 = v2738;

	i8 v2740 = (i8)(intptr_t)(ws+872);
	i1 v2741 = *(i1*)(intptr_t)v2740;
	i8 v2742 = (i8)(intptr_t)(ws+862);
	*(i1*)(intptr_t)v2742 = v2741;

	i8 v2743 = (i8)(intptr_t)(f102_ReadB2);

	((void(*)(void))(intptr_t)v2743)();

	i2 v2744 = *(i2*)(intptr_t)(ws+896);
	i8 v2745 = (i8)(intptr_t)(ws+874);
	*(i2*)(intptr_t)v2745 = v2744;

	i8 v2746 = (i8)(intptr_t)(ws+874);
	i2 v2747 = *(i2*)(intptr_t)v2746;
	i8 v2748 = (i8)(intptr_t)(ws+856);
	*(i2*)(intptr_t)v2748 = v2747;

	i8 v2749 = (i8)(intptr_t)(ws+848);
	i8 v2750 = *(i8*)(intptr_t)v2749;
	*(i8*)(intptr_t)(ws+1056) = v2750;
	i8 v2751 = (i8)(intptr_t)(ws+856);
	i2 v2752 = *(i2*)(intptr_t)v2751;
	*(i2*)(intptr_t)(ws+1064) = v2752;
	i8 v2753 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2753)();

	i8 v2754 = *(i8*)(intptr_t)(ws+1072);
	i8 v2755 = (i8)(intptr_t)(ws+880);
	*(i8*)(intptr_t)v2755 = v2754;

	i8 v2756 = (i8)(intptr_t)(ws+880);
	i8 v2757 = *(i8*)(intptr_t)v2756;
	i8 v2758 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v2758 = v2757;

	i8 v2759 = (i8)(intptr_t)(ws+56);
	i8 v2760 = *(i8*)(intptr_t)v2759;
	*(i8*)(intptr_t)(ws+3304) = v2760;
	i8 v2761 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2761)();

	i8 v2762 = *(i8*)(intptr_t)(ws+3312);
	i8 v2763 = (i8)(intptr_t)(ws+888);
	*(i8*)(intptr_t)v2763 = v2762;

	i8 v2764 = (i8)(intptr_t)(ws+888);
	i8 v2765 = *(i8*)(intptr_t)v2764;
	i8 v2766 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v2766 = v2765;

	i8 v2767 = (i8)(intptr_t)(ws+56);
	i8 v2768 = *(i8*)(intptr_t)v2767;
	i8 v2769 = (0U+v2768)+(i8)(+188);
	i1 v2770 = *(i1*)(intptr_t)v2769;
	i1 v2771 = (0U+v2770)&(i1)(+1);
	i1 v2772 = (i1)+0;
	if (v2771==v2772) goto c01_0268; else goto c01_0267;

c01_0267:;

	i8 v2773 = (i8)(intptr_t)(ws+862);
	i1 v2774 = *(i1*)(intptr_t)v2773;
	i1 v2775 = (0U+v2774)&(i1)(+127);
	*(i1*)(intptr_t)(ws+896) = v2775;
	i8 v2776 = (i8)(intptr_t)(f92_SetStream);

	((void(*)(void))(intptr_t)v2776)();

	i8 v2777 = (i8)(intptr_t)(f103_CopySourceChunk);

	((void(*)(void))(intptr_t)v2777)();

	i8 v2778 = (i8)(intptr_t)(ws+862);
	i1 v2779 = *(i1*)(intptr_t)v2778;
	i1 v2780 = (0U+v2779)&(i1)(+128);
	i1 v2781 = (i1)+0;
	if (v2780==v2781) goto c01_026d; else goto c01_026c;

c01_026c:;

	i8 v2782 = (i8)(intptr_t)(f96_FlushStream);

	((void(*)(void))(intptr_t)v2782)();

c01_026d:;

c01_0269:;

c01_0268:;

c01_0264:;

c01_0263:;

c01_025b:;

	goto c01_0259;

c01_025a:;

}
const i1 c01_s0022[] = { 0x43,0x6f,0x70,0x79,0x69,0x6e,0x67,0x20,0x66,0x72,0x6f,0x6d,0x20,0x69,0x6e,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f98_WriteSubroutinesToOutputFile(void);

// WriteAllSubroutinesToOutputFile workspace at ws+840 length ws+8
void f104_WriteAllSubroutinesToOutputFile(void) {

c01_026e:;

	i8 v2783 = (i8)(intptr_t)(ws+840);
	i8 v2784 = *(i8*)(intptr_t)v2783;
	i8 v2785 = (i8)+0;
	if (v2784==v2785) goto c01_0273; else goto c01_0272;

c01_0272:;

	i8 v2786 = (i8)(intptr_t)c01_s0022;
	*(i8*)(intptr_t)(ws+3344) = v2786;
	i8 v2787 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2787)();

	i8 v2788 = (i8)(intptr_t)(ws+840);
	i8 v2789 = *(i8*)(intptr_t)v2788;
	i8 v2790 = (0U+v2789)+(i8)(+528);
	i8 v2791 = *(i8*)(intptr_t)v2790;
	*(i8*)(intptr_t)(ws+3344) = v2791;
	i8 v2792 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2792)();

	i8 v2793 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2793)();

	i8 v2794 = (i8)(intptr_t)(ws+840);
	i8 v2795 = *(i8*)(intptr_t)v2794;
	*(i8*)(intptr_t)(ws+848) = v2795;
	i8 v2796 = (i8)(intptr_t)(f98_WriteSubroutinesToOutputFile);

	((void(*)(void))(intptr_t)v2796)();

	i8 v2797 = (i8)(intptr_t)(ws+840);
	i8 v2798 = *(i8*)(intptr_t)v2797;
	i8 v2799 = (0U+v2798)+(i8)(+672);
	i8 v2800 = *(i8*)(intptr_t)v2799;
	i8 v2801 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2801 = v2800;

	goto c01_026e;

c01_0273:;

}
const i1 c01_s0023[] = { 0x63,0x6f,0x6e,0x66,0x6c,0x69,0x63,0x74,0x69,0x6e,0x67,0x20,0x65,0x78,0x74,0x65,0x72,0x6e,0x61,0x6c,0x73,0 };
	void f63_SimpleError(void);
const i1 c01_s0024[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x65,0x78,0x74,0x65,0x72,0x6e,0x61,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0025[] = { 0x27,0x20,0x75,0x6e,0x72,0x65,0x73,0x6f,0x6c,0x76,0x65,0x64,0x0a,0 };
	void f11_print(void);
const i1 c01_s0026[] = { 0x61,0x62,0x6f,0x72,0x74,0x69,0x6e,0x67,0 };
	void f63_SimpleError(void);

// ResolveExternals workspace at ws+840 length ws+24
void f105_ResolveExternals(void) {

	i1 v2802 = (i1)+0;
	i8 v2803 = (i8)(intptr_t)(ws+848);
	*(i1*)(intptr_t)v2803 = v2802;

	i8 v2804 = (i8)(intptr_t)(ws+40);
	i8 v2805 = *(i8*)(intptr_t)v2804;
	i8 v2806 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2806 = v2805;

c01_0274:;

	i8 v2807 = (i8)(intptr_t)(ws+856);
	i8 v2808 = *(i8*)(intptr_t)v2807;
	i8 v2809 = (i8)+0;
	if (v2808==v2809) goto c01_0279; else goto c01_0278;

c01_0278:;

	i8 v2810 = (i8)(intptr_t)(ws+856);
	i8 v2811 = *(i8*)(intptr_t)v2810;
	i8 v2812 = (0U+v2811)+(i8)(+188);
	i1 v2813 = *(i1*)(intptr_t)v2812;
	i1 v2814 = (0U+v2813)&(i1)(+2);
	i1 v2815 = (i1)+0;
	if (v2814==v2815) goto c01_027e; else goto c01_027d;

c01_027d:;

	i8 v2816 = (i8)(intptr_t)(ws+856);
	i8 v2817 = *(i8*)(intptr_t)v2816;
	i8 v2818 = (0U+v2817)+(i8)(+160);
	i8 v2819 = *(i8*)(intptr_t)v2818;
	i8 v2820 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2820 = v2819;

	i8 v2821 = (i8)(intptr_t)(ws+840);
	i8 v2822 = *(i8*)(intptr_t)v2821;
	i8 v2823 = (i8)+0;
	if (v2822==v2823) goto c01_0283; else goto c01_0282;

c01_0282:;

	i8 v2824 = (i8)(intptr_t)(ws+840);
	i8 v2825 = *(i8*)(intptr_t)v2824;
	i8 v2826 = (0U+v2825)+(i8)(+16);
	i8 v2827 = *(i8*)(intptr_t)v2826;
	i8 v2828 = (i8)+0;
	if (v2827==v2828) goto c01_028a; else goto c01_028b;

c01_028b:;

	i8 v2829 = (i8)(intptr_t)(ws+840);
	i8 v2830 = *(i8*)(intptr_t)v2829;
	i8 v2831 = (0U+v2830)+(i8)(+16);
	i8 v2832 = *(i8*)(intptr_t)v2831;
	i8 v2833 = (i8)(intptr_t)(ws+856);
	i8 v2834 = *(i8*)(intptr_t)v2833;
	if (v2832==v2834) goto c01_028a; else goto c01_0289;

c01_0289:;

	i8 v2835 = (i8)(intptr_t)c01_s0023;
	*(i8*)(intptr_t)(ws+3304) = v2835;
	i8 v2836 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2836)();

c01_028a:;

c01_0284:;

	i8 v2837 = (i8)(intptr_t)(ws+856);
	i8 v2838 = *(i8*)(intptr_t)v2837;
	i8 v2839 = (i8)(intptr_t)(ws+840);
	i8 v2840 = *(i8*)(intptr_t)v2839;
	i8 v2841 = (0U+v2840)+(i8)(+16);
	*(i8*)(intptr_t)v2841 = v2838;

c01_0283:;

c01_027f:;

c01_027e:;

c01_027a:;

	i8 v2842 = (i8)(intptr_t)(ws+856);
	i8 v2843 = *(i8*)(intptr_t)v2842;
	i8 v2844 = (0U+v2843)+(i8)(+8);
	i8 v2845 = *(i8*)(intptr_t)v2844;
	i8 v2846 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2846 = v2845;

	goto c01_0274;

c01_0279:;

	i8 v2847 = (i8)(intptr_t)(ws+40);
	i8 v2848 = *(i8*)(intptr_t)v2847;
	i8 v2849 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2849 = v2848;

c01_028c:;

	i8 v2850 = (i8)(intptr_t)(ws+856);
	i8 v2851 = *(i8*)(intptr_t)v2850;
	i8 v2852 = (i8)+0;
	if (v2851==v2852) goto c01_0291; else goto c01_0290;

c01_0290:;

	i8 v2853 = (i8)(intptr_t)(ws+856);
	i8 v2854 = *(i8*)(intptr_t)v2853;
	i8 v2855 = (0U+v2854)+(i8)(+160);
	i8 v2856 = *(i8*)(intptr_t)v2855;
	i8 v2857 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2857 = v2856;

	i8 v2858 = (i8)(intptr_t)(ws+840);
	i8 v2859 = *(i8*)(intptr_t)v2858;
	i8 v2860 = (i8)+0;
	if (v2859==v2860) goto c01_0298; else goto c01_0299;

c01_0299:;

	i8 v2861 = (i8)(intptr_t)(ws+840);
	i8 v2862 = *(i8*)(intptr_t)v2861;
	i8 v2863 = (0U+v2862)+(i8)(+16);
	i8 v2864 = *(i8*)(intptr_t)v2863;
	i8 v2865 = (i8)+0;
	if (v2864==v2865) goto c01_0297; else goto c01_0298;

c01_0297:;

	i8 v2866 = (i8)(intptr_t)c01_s0024;
	*(i8*)(intptr_t)(ws+3344) = v2866;
	i8 v2867 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2867)();

	i8 v2868 = (i8)(intptr_t)(ws+840);
	i8 v2869 = *(i8*)(intptr_t)v2868;
	i8 v2870 = (0U+v2869)+(i8)(+8);
	i8 v2871 = *(i8*)(intptr_t)v2870;
	*(i8*)(intptr_t)(ws+3344) = v2871;
	i8 v2872 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2872)();

	i8 v2873 = (i8)(intptr_t)c01_s0025;
	*(i8*)(intptr_t)(ws+3344) = v2873;
	i8 v2874 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2874)();

	i1 v2875 = (i1)+1;
	i8 v2876 = (i8)(intptr_t)(ws+848);
	*(i1*)(intptr_t)v2876 = v2875;

c01_0298:;

c01_0292:;

	i8 v2877 = (i8)(intptr_t)(ws+856);
	i8 v2878 = *(i8*)(intptr_t)v2877;
	i8 v2879 = (0U+v2878)+(i8)(+8);
	i8 v2880 = *(i8*)(intptr_t)v2879;
	i8 v2881 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2881 = v2880;

	goto c01_028c;

c01_0291:;

	i8 v2882 = (i8)(intptr_t)(ws+848);
	i1 v2883 = *(i1*)(intptr_t)v2882;
	i1 v2884 = (i1)+0;
	if (v2883==v2884) goto c01_029e; else goto c01_029d;

c01_029d:;

	i8 v2885 = (i8)(intptr_t)c01_s0026;
	*(i8*)(intptr_t)(ws+3304) = v2885;
	i8 v2886 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2886)();

c01_029e:;

c01_029a:;

}
const i1 c01_s0027[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x64,0x65,0x70,0x65,0x6e,0x64,0x65,0x6e,0x63,0x79,0x20,0x67,0x72,0x61,0x70,0x68,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// push workspace at ws+3304 length ws+10
void f107_push(void) {

	i8 v2906 = (i8)(intptr_t)(ws+3248);
	i2 v2907 = *(i2*)(intptr_t)v2906;
	i8 v2908 = (i8)(intptr_t)(ws+3312);
	*(i2*)(intptr_t)v2908 = v2907;

c01_02a5:;

	i8 v2909 = (i8)(intptr_t)(ws+3312);
	i2 v2910 = *(i2*)(intptr_t)v2909;
	i2 v2911 = (i2)+0;
	if (v2910==v2911) goto c01_02aa; else goto c01_02a9;

c01_02a9:;

	i8 v2912 = (i8)(intptr_t)(ws+3312);
	i2 v2913 = *(i2*)(intptr_t)v2912;
	i2 v2914 = (0U+v2913)+(i2)(-1);
	i8 v2915 = (i8)(intptr_t)(ws+3312);
	*(i2*)(intptr_t)v2915 = v2914;

	i8 v2916 = (i8)(intptr_t)(ws+848);
	i8 v2917 = (i8)(intptr_t)(ws+3312);
	i2 v2918 = *(i2*)(intptr_t)v2917;
	i8 v2919 = v2918;
	i1 v2920 = (i1)+3;
	i8 v2921 = ((i8)v2919)<<v2920;
	i8 v2922 = (0U+v2916)+v2921;
	i8 v2923 = *(i8*)(intptr_t)v2922;
	i8 v2924 = (i8)(intptr_t)(ws+3304);
	i8 v2925 = *(i8*)(intptr_t)v2924;
	if (v2923==v2925) goto c01_02ae; else goto c01_02af;

c01_02ae:;

	return;

c01_02af:;

c01_02ab:;

	goto c01_02a5;

c01_02aa:;

	i8 v2926 = (i8)(intptr_t)(ws+3248);
	i2 v2927 = *(i2*)(intptr_t)v2926;
	i2 v2928 = (i2)+300;
	if (v2927==v2928) goto c01_02b3; else goto c01_02b4;

c01_02b3:;

	i8 v2929 = (i8)(intptr_t)c01_s0027;
	*(i8*)(intptr_t)(ws+3344) = v2929;
	i8 v2930 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2930)();

	i8 v2931 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v2931)();

c01_02b4:;

c01_02b0:;

	i8 v2932 = (i8)(intptr_t)(ws+3304);
	i8 v2933 = *(i8*)(intptr_t)v2932;
	i8 v2934 = (i8)(intptr_t)(ws+848);
	i8 v2935 = (i8)(intptr_t)(ws+3248);
	i2 v2936 = *(i2*)(intptr_t)v2935;
	i8 v2937 = v2936;
	i1 v2938 = (i1)+3;
	i8 v2939 = ((i8)v2937)<<v2938;
	i8 v2940 = (0U+v2934)+v2939;
	*(i8*)(intptr_t)v2940 = v2933;

	i8 v2941 = (i8)(intptr_t)(ws+3248);
	i2 v2942 = *(i2*)(intptr_t)v2941;
	i2 v2943 = (0U+v2942)+(i2)(+1);
	i8 v2944 = (i8)(intptr_t)(ws+3248);
	*(i2*)(intptr_t)v2944 = v2943;

}
	void f107_push(void);
const i1 c01_s0028[] = { 0x63,0x6f,0x6d,0x62,0x69,0x6e,0x65,0x64,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f63_SimpleError(void);
	void f76_ArchAlignUp(void);
const i1 c01_s0029[] = { 0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f63_SimpleError(void);
	void f88_Deref(void);
	void f107_push(void);
	void f107_push(void);
const i1 c01_s002a[] = { 0x57,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x73,0x69,0x7a,0x65,0x73,0x3a,0x0a,0 };
	void f11_print(void);
const i1 c01_s002b[] = { 0x20,0x20,0x23,0 };
	void f11_print(void);
	void f17_print_i8(void);
const i1 c01_s002c[] = { 0x3a,0x20,0 };
	void f11_print(void);
	void f16_print_i16(void);
const i1 c01_s002d[] = { 0x20,0x62,0x79,0x74,0x65,0x73,0x0a,0 };
	void f11_print(void);

// PlaceSubroutines workspace at ws+840 length ws+2460
void f106_PlaceSubroutines(void) {

	i2 v2887 = (i2)+0;
	i8 v2888 = (i8)(intptr_t)(ws+3248);
	*(i2*)(intptr_t)v2888 = v2887;

	i1 v2889 = (i1)+0;
	i8 v2890 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v2890 = v2889;

c01_029f:;

	i8 v2891 = (i8)(intptr_t)(ws+3250);
	i1 v2892 = *(i1*)(intptr_t)v2891;
	i1 v2893 = (i1)+4;
	if (v2892==v2893) goto c01_02a4; else goto c01_02a3;

c01_02a3:;

	i2 v2894 = (i2)+0;
	i8 v2895 = (i8)(intptr_t)(ws+590);
	i8 v2896 = (i8)(intptr_t)(ws+3250);
	i1 v2897 = *(i1*)(intptr_t)v2896;
	i8 v2898 = v2897;
	i1 v2899 = (i1)+1;
	i8 v2900 = ((i8)v2898)<<v2899;
	i8 v2901 = (0U+v2895)+v2900;
	*(i2*)(intptr_t)v2901 = v2894;

	i8 v2902 = (i8)(intptr_t)(ws+3250);
	i1 v2903 = *(i1*)(intptr_t)v2902;
	i1 v2904 = (0U+v2903)+(i1)(+1);
	i8 v2905 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v2905 = v2904;

	goto c01_029f;

c01_02a4:;


	i8 v2945 = (i8)(intptr_t)(ws+840);
	i8 v2946 = *(i8*)(intptr_t)v2945;
	*(i8*)(intptr_t)(ws+3304) = v2946;
	i8 v2947 = (i8)(intptr_t)(f107_push);

	((void(*)(void))(intptr_t)v2947)();

c01_02b5:;

	i8 v2948 = (i8)(intptr_t)(ws+3248);
	i2 v2949 = *(i2*)(intptr_t)v2948;
	i2 v2950 = (i2)+0;
	if (v2949==v2950) goto c01_02ba; else goto c01_02b9;

c01_02b9:;

	i8 v2951 = (i8)(intptr_t)(ws+3248);
	i2 v2952 = *(i2*)(intptr_t)v2951;
	i2 v2953 = (0U+v2952)+(i2)(-1);
	i8 v2954 = (i8)(intptr_t)(ws+3248);
	*(i2*)(intptr_t)v2954 = v2953;

	i8 v2955 = (i8)(intptr_t)(ws+848);
	i8 v2956 = (i8)(intptr_t)(ws+3248);
	i2 v2957 = *(i2*)(intptr_t)v2956;
	i8 v2958 = v2957;
	i1 v2959 = (i1)+3;
	i8 v2960 = ((i8)v2958)<<v2959;
	i8 v2961 = (0U+v2955)+v2960;
	i8 v2962 = *(i8*)(intptr_t)v2961;
	i8 v2963 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2963 = v2962;

	i8 v2964 = (i8)(intptr_t)(ws+840);
	i8 v2965 = *(i8*)(intptr_t)v2964;
	i8 v2966 = (0U+v2965)+(i8)(+188);
	i1 v2967 = *(i1*)(intptr_t)v2966;
	i1 v2968 = (0U+v2967)|(i1)(+1);
	i8 v2969 = (i8)(intptr_t)(ws+840);
	i8 v2970 = *(i8*)(intptr_t)v2969;
	i8 v2971 = (0U+v2970)+(i8)(+188);
	*(i1*)(intptr_t)v2971 = v2968;

	i1 v2972 = (i1)+0;
	i8 v2973 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v2973 = v2972;

c01_02bb:;

	i8 v2974 = (i8)(intptr_t)(ws+3250);
	i1 v2975 = *(i1*)(intptr_t)v2974;
	i1 v2976 = (i1)+4;
	if (v2975==v2976) goto c01_02c0; else goto c01_02bf;

c01_02bf:;

	i4 v2977 = (i4)+65535;
	i8 v2978 = (i8)(intptr_t)(ws+840);
	i8 v2979 = *(i8*)(intptr_t)v2978;
	i8 v2980 = (0U+v2979)+(i8)(+176);
	i8 v2981 = (i8)(intptr_t)(ws+3250);
	i1 v2982 = *(i1*)(intptr_t)v2981;
	i8 v2983 = v2982;
	i1 v2984 = (i1)+1;
	i8 v2985 = ((i8)v2983)<<v2984;
	i8 v2986 = (0U+v2980)+v2985;
	i2 v2987 = *(i2*)(intptr_t)v2986;
	i4 v2988 = v2987;
	i8 v2989 = (i8)(intptr_t)(ws+840);
	i8 v2990 = *(i8*)(intptr_t)v2989;
	i8 v2991 = (0U+v2990)+(i8)(+168);
	i8 v2992 = (i8)(intptr_t)(ws+3250);
	i1 v2993 = *(i1*)(intptr_t)v2992;
	i8 v2994 = v2993;
	i1 v2995 = (i1)+1;
	i8 v2996 = ((i8)v2994)<<v2995;
	i8 v2997 = (0U+v2991)+v2996;
	i2 v2998 = *(i2*)(intptr_t)v2997;
	i4 v2999 = v2998;
	i4 v3000 = (0U+v2988)+v2999;
	if (v2977<v3000) goto c01_02c4; else goto c01_02c5;

c01_02c4:;

	i8 v3001 = (i8)(intptr_t)c01_s0028;
	*(i8*)(intptr_t)(ws+3304) = v3001;
	i8 v3002 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3002)();

c01_02c5:;

c01_02c1:;

	i8 v3003 = (i8)(intptr_t)(ws+840);
	i8 v3004 = *(i8*)(intptr_t)v3003;
	i8 v3005 = (0U+v3004)+(i8)(+176);
	i8 v3006 = (i8)(intptr_t)(ws+3250);
	i1 v3007 = *(i1*)(intptr_t)v3006;
	i8 v3008 = v3007;
	i1 v3009 = (i1)+1;
	i8 v3010 = ((i8)v3008)<<v3009;
	i8 v3011 = (0U+v3005)+v3010;
	i2 v3012 = *(i2*)(intptr_t)v3011;
	i8 v3013 = (i8)(intptr_t)(ws+840);
	i8 v3014 = *(i8*)(intptr_t)v3013;
	i8 v3015 = (0U+v3014)+(i8)(+168);
	i8 v3016 = (i8)(intptr_t)(ws+3250);
	i1 v3017 = *(i1*)(intptr_t)v3016;
	i8 v3018 = v3017;
	i1 v3019 = (i1)+1;
	i8 v3020 = ((i8)v3018)<<v3019;
	i8 v3021 = (0U+v3015)+v3020;
	i2 v3022 = *(i2*)(intptr_t)v3021;
	i2 v3023 = (0U+v3012)+v3022;
	i8 v3024 = (i8)(intptr_t)(ws+3260);
	*(i2*)(intptr_t)v3024 = v3023;

	i8 v3025 = (i8)(intptr_t)(ws+3260);
	i2 v3026 = *(i2*)(intptr_t)v3025;
	*(i2*)(intptr_t)(ws+3304) = v3026;
	i1 v3027 = (i1)+8;
	*(i1*)(intptr_t)(ws+3306) = v3027;
	i8 v3028 = (i8)(intptr_t)(f76_ArchAlignUp);

	((void(*)(void))(intptr_t)v3028)();

	i2 v3029 = *(i2*)(intptr_t)(ws+3308);
	i8 v3030 = (i8)(intptr_t)(ws+3262);
	*(i2*)(intptr_t)v3030 = v3029;

	i8 v3031 = (i8)(intptr_t)(ws+3262);
	i2 v3032 = *(i2*)(intptr_t)v3031;
	i8 v3033 = (i8)(intptr_t)(ws+3252);
	i8 v3034 = (i8)(intptr_t)(ws+3250);
	i1 v3035 = *(i1*)(intptr_t)v3034;
	i8 v3036 = v3035;
	i1 v3037 = (i1)+1;
	i8 v3038 = ((i8)v3036)<<v3037;
	i8 v3039 = (0U+v3033)+v3038;
	*(i2*)(intptr_t)v3039 = v3032;

	i8 v3040 = (i8)(intptr_t)(ws+3252);
	i8 v3041 = (i8)(intptr_t)(ws+3250);
	i1 v3042 = *(i1*)(intptr_t)v3041;
	i8 v3043 = v3042;
	i1 v3044 = (i1)+1;
	i8 v3045 = ((i8)v3043)<<v3044;
	i8 v3046 = (0U+v3040)+v3045;
	i2 v3047 = *(i2*)(intptr_t)v3046;
	i8 v3048 = (i8)(intptr_t)(ws+3260);
	i2 v3049 = *(i2*)(intptr_t)v3048;
	if (v3047<v3049) goto c01_02c9; else goto c01_02ca;

c01_02c9:;

	i8 v3050 = (i8)(intptr_t)c01_s0029;
	*(i8*)(intptr_t)(ws+3304) = v3050;
	i8 v3051 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3051)();

c01_02ca:;

c01_02c6:;

	i8 v3052 = (i8)(intptr_t)(ws+590);
	i8 v3053 = (i8)(intptr_t)(ws+3250);
	i1 v3054 = *(i1*)(intptr_t)v3053;
	i8 v3055 = v3054;
	i1 v3056 = (i1)+1;
	i8 v3057 = ((i8)v3055)<<v3056;
	i8 v3058 = (0U+v3052)+v3057;
	i2 v3059 = *(i2*)(intptr_t)v3058;
	i8 v3060 = (i8)(intptr_t)(ws+3260);
	i2 v3061 = *(i2*)(intptr_t)v3060;
	if (v3059<v3061) goto c01_02ce; else goto c01_02cf;

c01_02ce:;

	i8 v3062 = (i8)(intptr_t)(ws+3260);
	i2 v3063 = *(i2*)(intptr_t)v3062;
	i8 v3064 = (i8)(intptr_t)(ws+590);
	i8 v3065 = (i8)(intptr_t)(ws+3250);
	i1 v3066 = *(i1*)(intptr_t)v3065;
	i8 v3067 = v3066;
	i1 v3068 = (i1)+1;
	i8 v3069 = ((i8)v3067)<<v3068;
	i8 v3070 = (0U+v3064)+v3069;
	*(i2*)(intptr_t)v3070 = v3063;

c01_02cf:;

c01_02cb:;

	i8 v3071 = (i8)(intptr_t)(ws+3250);
	i1 v3072 = *(i1*)(intptr_t)v3071;
	i1 v3073 = (0U+v3072)+(i1)(+1);
	i8 v3074 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3074 = v3073;

	goto c01_02bb;

c01_02c0:;

	i8 v3075 = (i8)(intptr_t)(ws+840);
	i8 v3076 = *(i8*)(intptr_t)v3075;
	i8 v3077 = (0U+v3076)+(i8)(+16);
	i8 v3078 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v3078 = v3077;

c01_02d0:;

	i8 v3079 = (i8)(intptr_t)(ws+3264);
	i8 v3080 = *(i8*)(intptr_t)v3079;
	i8 v3081 = (i8)+0;
	if (v3080==v3081) goto c01_02d5; else goto c01_02d4;

c01_02d4:;

	i1 v3082 = (i1)+0;
	i8 v3083 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v3083 = v3082;

c01_02d6:;

	i8 v3084 = (i8)(intptr_t)(ws+3272);
	i1 v3085 = *(i1*)(intptr_t)v3084;
	i1 v3086 = (i1)+16;
	if (v3085==v3086) goto c01_02db; else goto c01_02da;

c01_02da:;

	i8 v3087 = (i8)(intptr_t)(ws+3264);
	i8 v3088 = *(i8*)(intptr_t)v3087;
	i8 v3089 = (0U+v3088)+(i8)(+8);
	i8 v3090 = (i8)(intptr_t)(ws+3272);
	i1 v3091 = *(i1*)(intptr_t)v3090;
	i8 v3092 = v3091;
	i1 v3093 = (i1)+3;
	i8 v3094 = ((i8)v3092)<<v3093;
	i8 v3095 = (0U+v3089)+v3094;
	i8 v3096 = *(i8*)(intptr_t)v3095;
	i8 v3097 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3097 = v3096;

	i8 v3098 = (i8)(intptr_t)(ws+3272);
	i1 v3099 = *(i1*)(intptr_t)v3098;
	i1 v3100 = (0U+v3099)+(i1)(+1);
	i8 v3101 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v3101 = v3100;

	i8 v3102 = (i8)(intptr_t)(ws+3280);
	i8 v3103 = *(i8*)(intptr_t)v3102;
	i8 v3104 = (i8)+0;
	if (v3103==v3104) goto c01_02df; else goto c01_02e0;

c01_02df:;

	goto c01_02db;

c01_02e0:;

c01_02dc:;

	i8 v3105 = (i8)(intptr_t)(ws+3280);
	i8 v3106 = *(i8*)(intptr_t)v3105;
	*(i8*)(intptr_t)(ws+3304) = v3106;
	i8 v3107 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v3107)();

	i8 v3108 = *(i8*)(intptr_t)(ws+3312);
	i8 v3109 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v3109 = v3108;

	i8 v3110 = (i8)(intptr_t)(ws+3288);
	i8 v3111 = *(i8*)(intptr_t)v3110;
	i8 v3112 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3112 = v3111;

	i1 v3113 = (i1)+0;
	i8 v3114 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3114 = v3113;

c01_02e1:;

	i8 v3115 = (i8)(intptr_t)(ws+3250);
	i1 v3116 = *(i1*)(intptr_t)v3115;
	i1 v3117 = (i1)+4;
	if (v3116==v3117) goto c01_02e6; else goto c01_02e5;

c01_02e5:;

	i8 v3118 = (i8)(intptr_t)(ws+3280);
	i8 v3119 = *(i8*)(intptr_t)v3118;
	i8 v3120 = (0U+v3119)+(i8)(+176);
	i8 v3121 = (i8)(intptr_t)(ws+3250);
	i1 v3122 = *(i1*)(intptr_t)v3121;
	i8 v3123 = v3122;
	i1 v3124 = (i1)+1;
	i8 v3125 = ((i8)v3123)<<v3124;
	i8 v3126 = (0U+v3120)+v3125;
	i2 v3127 = *(i2*)(intptr_t)v3126;
	i8 v3128 = (i8)(intptr_t)(ws+3296);
	*(i2*)(intptr_t)v3128 = v3127;

	i8 v3129 = (i8)(intptr_t)(ws+3252);
	i8 v3130 = (i8)(intptr_t)(ws+3250);
	i1 v3131 = *(i1*)(intptr_t)v3130;
	i8 v3132 = v3131;
	i1 v3133 = (i1)+1;
	i8 v3134 = ((i8)v3132)<<v3133;
	i8 v3135 = (0U+v3129)+v3134;
	i2 v3136 = *(i2*)(intptr_t)v3135;
	i8 v3137 = (i8)(intptr_t)(ws+3298);
	*(i2*)(intptr_t)v3137 = v3136;

	i8 v3138 = (i8)(intptr_t)(ws+3296);
	i2 v3139 = *(i2*)(intptr_t)v3138;
	i8 v3140 = (i8)(intptr_t)(ws+3298);
	i2 v3141 = *(i2*)(intptr_t)v3140;
	if (v3139<v3141) goto c01_02ea; else goto c01_02eb;

c01_02ea:;

	i8 v3142 = (i8)(intptr_t)(ws+3298);
	i2 v3143 = *(i2*)(intptr_t)v3142;
	i8 v3144 = (i8)(intptr_t)(ws+3280);
	i8 v3145 = *(i8*)(intptr_t)v3144;
	i8 v3146 = (0U+v3145)+(i8)(+176);
	i8 v3147 = (i8)(intptr_t)(ws+3250);
	i1 v3148 = *(i1*)(intptr_t)v3147;
	i8 v3149 = v3148;
	i1 v3150 = (i1)+1;
	i8 v3151 = ((i8)v3149)<<v3150;
	i8 v3152 = (0U+v3146)+v3151;
	*(i2*)(intptr_t)v3152 = v3143;

	i8 v3153 = (i8)(intptr_t)(ws+3280);
	i8 v3154 = *(i8*)(intptr_t)v3153;
	*(i8*)(intptr_t)(ws+3304) = v3154;
	i8 v3155 = (i8)(intptr_t)(f107_push);

	((void(*)(void))(intptr_t)v3155)();

c01_02eb:;

c01_02e7:;

	i8 v3156 = (i8)(intptr_t)(ws+3250);
	i1 v3157 = *(i1*)(intptr_t)v3156;
	i1 v3158 = (0U+v3157)+(i1)(+1);
	i8 v3159 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3159 = v3158;

	goto c01_02e1;

c01_02e6:;

	i8 v3160 = (i8)(intptr_t)(ws+3280);
	i8 v3161 = *(i8*)(intptr_t)v3160;
	i8 v3162 = (0U+v3161)+(i8)(+188);
	i1 v3163 = *(i1*)(intptr_t)v3162;
	i1 v3164 = (0U+v3163)&(i1)(+1);
	i1 v3165 = (i1)+0;
	if (v3164==v3165) goto c01_02ef; else goto c01_02f0;

c01_02ef:;

	i8 v3166 = (i8)(intptr_t)(ws+3280);
	i8 v3167 = *(i8*)(intptr_t)v3166;
	*(i8*)(intptr_t)(ws+3304) = v3167;
	i8 v3168 = (i8)(intptr_t)(f107_push);

	((void(*)(void))(intptr_t)v3168)();

	i8 v3169 = (i8)(intptr_t)(ws+3280);
	i8 v3170 = *(i8*)(intptr_t)v3169;
	i8 v3171 = (0U+v3170)+(i8)(+188);
	i1 v3172 = *(i1*)(intptr_t)v3171;
	i1 v3173 = (0U+v3172)|(i1)(+1);
	i8 v3174 = (i8)(intptr_t)(ws+3280);
	i8 v3175 = *(i8*)(intptr_t)v3174;
	i8 v3176 = (0U+v3175)+(i8)(+188);
	*(i1*)(intptr_t)v3176 = v3173;

c01_02f0:;

c01_02ec:;

	goto c01_02d6;

c01_02db:;

	i8 v3177 = (i8)(intptr_t)(ws+3264);
	i8 v3178 = *(i8*)(intptr_t)v3177;
	i8 v3179 = *(i8*)(intptr_t)v3178;
	i8 v3180 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v3180 = v3179;

	goto c01_02d0;

c01_02d5:;

	goto c01_02b5;

c01_02ba:;

	i8 v3181 = (i8)(intptr_t)c01_s002a;
	*(i8*)(intptr_t)(ws+3344) = v3181;
	i8 v3182 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3182)();

	i1 v3183 = (i1)+0;
	i8 v3184 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3184 = v3183;

c01_02f1:;

	i8 v3185 = (i8)(intptr_t)(ws+3250);
	i1 v3186 = *(i1*)(intptr_t)v3185;
	i1 v3187 = (i1)+4;
	if (v3186==v3187) goto c01_02f6; else goto c01_02f5;

c01_02f5:;

	i8 v3188 = (i8)(intptr_t)c01_s002b;
	*(i8*)(intptr_t)(ws+3344) = v3188;
	i8 v3189 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3189)();

	i8 v3190 = (i8)(intptr_t)(ws+3250);
	i1 v3191 = *(i1*)(intptr_t)v3190;
	*(i1*)(intptr_t)(ws+3304) = v3191;
	i8 v3192 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v3192)();

	i8 v3193 = (i8)(intptr_t)c01_s002c;
	*(i8*)(intptr_t)(ws+3344) = v3193;
	i8 v3194 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3194)();

	i8 v3195 = (i8)(intptr_t)(ws+590);
	i8 v3196 = (i8)(intptr_t)(ws+3250);
	i1 v3197 = *(i1*)(intptr_t)v3196;
	i8 v3198 = v3197;
	i1 v3199 = (i1)+1;
	i8 v3200 = ((i8)v3198)<<v3199;
	i8 v3201 = (0U+v3195)+v3200;
	i2 v3202 = *(i2*)(intptr_t)v3201;
	*(i2*)(intptr_t)(ws+3304) = v3202;
	i8 v3203 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v3203)();

	i8 v3204 = (i8)(intptr_t)c01_s002d;
	*(i8*)(intptr_t)(ws+3344) = v3204;
	i8 v3205 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3205)();

	i8 v3206 = (i8)(intptr_t)(ws+3250);
	i1 v3207 = *(i1*)(intptr_t)v3206;
	i1 v3208 = (0U+v3207)+(i1)(+1);
	i8 v3209 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3209 = v3208;

	goto c01_02f1;

c01_02f6:;

}
const i1 c01_s002e[] = { 0x43,0x4f,0x57,0x4c,0x49,0x4e,0x4b,0x3a,0x20,0 };
	void f11_print(void);
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s002f[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);
const i1 c01_s0030[] = { 0x53,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x0a,0 };
	void f63_SimpleError(void);

// SyntaxError workspace at ws+840 length ws+0
void f108_SyntaxError(void) {

	i8 v3233 = (i8)(intptr_t)c01_s0030;
	*(i8*)(intptr_t)(ws+3304) = v3233;
	i8 v3234 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3234)();

}
const i1 c01_s0031[] = { 0x41,0x64,0x64,0x69,0x6e,0x67,0x20,0x69,0x6e,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f90_OpenAndLoadCoo(void);
	void f86_FindSub(void);
	void f85_AddRef(void);

// AddInputFile workspace at ws+840 length ws+40
void f109_AddInputFile(void) {

	i8 v3235 = (i8)(intptr_t)c01_s0031;
	*(i8*)(intptr_t)(ws+3344) = v3235;
	i8 v3236 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3236)();

	i8 v3237 = (i8)(intptr_t)(ws+840);
	i8 v3238 = *(i8*)(intptr_t)v3237;
	*(i8*)(intptr_t)(ws+3344) = v3238;
	i8 v3239 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3239)();

	i8 v3240 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v3240)();

	i8 v3241 = (i8)(intptr_t)(ws+840);
	i8 v3242 = *(i8*)(intptr_t)v3241;
	*(i8*)(intptr_t)(ws+880) = v3242;
	i8 v3243 = (i8)(intptr_t)(f90_OpenAndLoadCoo);

	((void(*)(void))(intptr_t)v3243)();

	i8 v3244 = *(i8*)(intptr_t)(ws+888);
	i8 v3245 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v3245 = v3244;

	i8 v3246 = (i8)(intptr_t)(ws+848);
	i8 v3247 = *(i8*)(intptr_t)v3246;
	i8 v3248 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v3248 = v3247;

	i8 v3249 = (i8)(intptr_t)(ws+768);
	i8 v3250 = *(i8*)(intptr_t)v3249;
	i8 v3251 = (i8)+0;
	if (v3250==v3251) goto c01_02fa; else goto c01_02fb;

c01_02fa:;

	i8 v3252 = (i8)(intptr_t)(ws+856);
	i8 v3253 = *(i8*)(intptr_t)v3252;
	i8 v3254 = (i8)(intptr_t)(ws+768);
	*(i8*)(intptr_t)v3254 = v3253;

	i8 v3255 = (i8)(intptr_t)(ws+856);
	i8 v3256 = *(i8*)(intptr_t)v3255;
	i8 v3257 = (i8)(intptr_t)(ws+760);
	*(i8*)(intptr_t)v3257 = v3256;

	goto c01_02f7;

c01_02fb:;

	i8 v3258 = (i8)(intptr_t)(ws+856);
	i8 v3259 = *(i8*)(intptr_t)v3258;
	i8 v3260 = (i8)(intptr_t)(ws+760);
	i8 v3261 = *(i8*)(intptr_t)v3260;
	i8 v3262 = (0U+v3261)+(i8)(+672);
	*(i8*)(intptr_t)v3262 = v3259;

	i8 v3263 = (i8)(intptr_t)(ws+856);
	i8 v3264 = *(i8*)(intptr_t)v3263;
	i8 v3265 = (i8)(intptr_t)(ws+760);
	*(i8*)(intptr_t)v3265 = v3264;

c01_02f7:;

	i8 v3266 = (i8)(intptr_t)(ws+856);
	i8 v3267 = *(i8*)(intptr_t)v3266;
	*(i8*)(intptr_t)(ws+1104) = v3267;
	i2 v3268 = (i2)+0;
	*(i2*)(intptr_t)(ws+1112) = v3268;
	i8 v3269 = (i8)(intptr_t)(f86_FindSub);

	((void(*)(void))(intptr_t)v3269)();

	i8 v3270 = *(i8*)(intptr_t)(ws+1120);
	i8 v3271 = (i8)(intptr_t)(ws+864);
	*(i8*)(intptr_t)v3271 = v3270;

	i8 v3272 = (i8)(intptr_t)(ws+864);
	i8 v3273 = *(i8*)(intptr_t)v3272;
	i8 v3274 = *(i8*)(intptr_t)v3273;
	i8 v3275 = (i8)(intptr_t)(ws+872);
	*(i8*)(intptr_t)v3275 = v3274;

	i8 v3276 = (i8)(intptr_t)(ws+872);
	i8 v3277 = *(i8*)(intptr_t)v3276;
	i8 v3278 = (i8)+0;
	if (v3277==v3278) goto c01_0300; else goto c01_02ff;

c01_02ff:;

	i8 v3279 = (i8)(intptr_t)(ws+784);
	i8 v3280 = *(i8*)(intptr_t)v3279;
	i8 v3281 = (i8)+0;
	if (v3280==v3281) goto c01_0304; else goto c01_0305;

c01_0304:;

	i8 v3282 = (i8)(intptr_t)(ws+872);
	i8 v3283 = *(i8*)(intptr_t)v3282;
	i8 v3284 = (i8)(intptr_t)(ws+784);
	*(i8*)(intptr_t)v3284 = v3283;

c01_0305:;

c01_0301:;

c01_0300:;

c01_02fc:;

	i8 v3285 = (i8)(intptr_t)(ws+792);
	i8 v3286 = *(i8*)(intptr_t)v3285;
	i8 v3287 = (i8)+0;
	if (v3286==v3287) goto c01_030a; else goto c01_0309;

c01_0309:;

	i8 v3288 = (i8)(intptr_t)(ws+792);
	i8 v3289 = *(i8*)(intptr_t)v3288;
	*(i8*)(intptr_t)(ws+1056) = v3289;
	i8 v3290 = (i8)(intptr_t)(ws+872);
	i8 v3291 = *(i8*)(intptr_t)v3290;
	*(i8*)(intptr_t)(ws+1064) = v3291;
	i8 v3292 = (i8)(intptr_t)(f85_AddRef);

	((void(*)(void))(intptr_t)v3292)();

c01_030a:;

c01_0306:;

	i8 v3293 = (i8)(intptr_t)(ws+872);
	i8 v3294 = *(i8*)(intptr_t)v3293;
	i8 v3295 = (i8)(intptr_t)(ws+792);
	*(i8*)(intptr_t)v3295 = v3294;

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
const i1 c01_s0032[] = { 0x2d,0x6f,0 };
	void f28_StrICmp(void);
	void f24_ArgvNext(void);
	void f108_SyntaxError(void);
	void f109_AddInputFile(void);
const i1 c01_s0033[] = { 0x4e,0x6f,0x20,0x6d,0x61,0x69,0x6e,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x69,0x6e,0x20,0x61,0x6e,0x79,0x20,0x63,0x6f,0x6f,0x66,0x69,0x6c,0x65,0 };
	void f63_SimpleError(void);
const i1 c01_s0034[] = { 0x4e,0x6f,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0x6e,0x61,0x6d,0x65,0x20,0x73,0x70,0x65,0x63,0x69,0x66,0x69,0x65,0x64,0 };
	void f63_SimpleError(void);
const i1 c01_s0035[] = { 0x41,0x6e,0x61,0x6c,0x79,0x73,0x69,0x6e,0x67,0x2e,0x2e,0x2e,0x0a,0 };
	void f11_print(void);
	void f105_ResolveExternals(void);
	void f106_PlaceSubroutines(void);
	void f74_EmitterOpenfile(void);
const i1 c01_s0036[] = { 0x43,0x72,0x65,0x61,0x74,0x69,0x6e,0x67,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f91_InitStreams(void);
	void f92_SetStream(void);
	void f80_ArchEmitHeader(void);
	void f96_FlushStream(void);
	void f104_WriteAllSubroutinesToOutputFile(void);
	void f92_SetStream(void);
	void f81_ArchEmitFooter(void);
	void f96_FlushStream(void);
	void f75_EmitterClosefile(void);
const i1 c01_s0037[] = { 0x64,0x6f,0x6e,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s0038[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// __main workspace at ws+0 length ws+840
void f2___main(void) {


	
*(i8*)(intptr_t)(ws+0) 
= (i8)(intptr_t) __lomem; 


	
*(i8*)(intptr_t)(ws+8) 
= (i8)(intptr_t) __himem; 
































	i8 v504 = (i8)(intptr_t)(ws+0);
	i8 v505 = *(i8*)(intptr_t)v504;
	i8 v506 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v506 = v505;

	i8 v507 = (i8)+0;
	i8 v508 = (i8)(intptr_t)(ws+24);
	i8 v509 = *(i8*)(intptr_t)v508;
	*(i8*)(intptr_t)v509 = v507;

	i8 v510 = (i8)(intptr_t)(ws+8);
	i8 v511 = *(i8*)(intptr_t)v510;
	i8 v512 = (i8)(intptr_t)(ws+0);
	i8 v513 = *(i8*)(intptr_t)v512;
	i8 v514 = (0U+v511)-v513;
	i8 v515 = (i8)(intptr_t)(ws+24);
	i8 v516 = *(i8*)(intptr_t)v515;
	i8 v517 = (0U+v516)+(i8)(+8);
	*(i8*)(intptr_t)v517 = v514;






























	i8 v1464 = (i8)+0;
	i8 v1465 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1465 = v1464;

	i8 v1466 = (i8)+0;
	i8 v1467 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1467 = v1466;

	i2 v1468 = (i2)+1;
	i8 v1469 = (i8)(intptr_t)(ws+48);
	*(i2*)(intptr_t)v1469 = v1468;






















	i1 v1700 = (i1)+1;
	i8 v1701 = (i8)(intptr_t)(ws+598);
	*(i1*)(intptr_t)v1701 = v1700;













	i1 v2338 = (i1)+0;
	i8 v2339 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2339 = v2338;

	i1 v2340 = (i1)+0;
	i8 v2341 = (i8)(intptr_t)(ws+745);
	*(i1*)(intptr_t)v2341 = v2340;








	i8 v3210 = (i8)(intptr_t)c01_s002e;
	*(i8*)(intptr_t)(ws+3344) = v3210;
	i8 v3211 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3211)();

	i8 v3212 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v3212)();

	i8 v3213 = *(i8*)(intptr_t)(ws+840);
	i8 v3214 = (i8)(intptr_t)(ws+752);
	*(i8*)(intptr_t)v3214 = v3213;

	i8 v3215 = (i8)(intptr_t)(ws+752);
	i8 v3216 = *(i8*)(intptr_t)v3215;
	i1 v3217 = (i1)+10;
	i8 v3218 = ((i8)v3216)>>v3217;
	i2 v3219 = v3218;
	*(i2*)(intptr_t)(ws+3304) = v3219;
	i8 v3220 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v3220)();

	i8 v3221 = (i8)(intptr_t)c01_s002f;
	*(i8*)(intptr_t)(ws+3344) = v3221;
	i8 v3222 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3222)();

	i8 v3223 = (i8)+0;
	i8 v3224 = (i8)(intptr_t)(ws+760);
	*(i8*)(intptr_t)v3224 = v3223;

	i8 v3225 = (i8)+0;
	i8 v3226 = (i8)(intptr_t)(ws+768);
	*(i8*)(intptr_t)v3226 = v3225;

	i8 v3227 = (i8)+0;
	i8 v3228 = (i8)(intptr_t)(ws+776);
	*(i8*)(intptr_t)v3228 = v3227;

	i8 v3229 = (i8)+0;
	i8 v3230 = (i8)(intptr_t)(ws+784);
	*(i8*)(intptr_t)v3230 = v3229;

	i8 v3231 = (i8)+0;
	i8 v3232 = (i8)(intptr_t)(ws+792);
	*(i8*)(intptr_t)v3232 = v3231;



	i8 v3296 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v3296)();

c01_030b:;

	i8 v3297 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v3297)();

	i8 v3298 = *(i8*)(intptr_t)(ws+840);
	i8 v3299 = (i8)(intptr_t)(ws+800);
	*(i8*)(intptr_t)v3299 = v3298;

	i8 v3300 = (i8)(intptr_t)(ws+800);
	i8 v3301 = *(i8*)(intptr_t)v3300;
	i8 v3302 = (i8)(intptr_t)(ws+808);
	*(i8*)(intptr_t)v3302 = v3301;

	i8 v3303 = (i8)(intptr_t)(ws+808);
	i8 v3304 = *(i8*)(intptr_t)v3303;
	i8 v3305 = (i8)+0;
	if (v3304==v3305) goto c01_0310; else goto c01_0311;

c01_0310:;

	goto c01_030c;

c01_0311:;

c01_030d:;

	i8 v3306 = (i8)(intptr_t)(ws+808);
	i8 v3307 = *(i8*)(intptr_t)v3306;
	*(i8*)(intptr_t)(ws+840) = v3307;
	i8 v3308 = (i8)(intptr_t)c01_s0032;
	*(i8*)(intptr_t)(ws+848) = v3308;
	i8 v3309 = (i8)(intptr_t)(f28_StrICmp);

	((void(*)(void))(intptr_t)v3309)();

	i1 v3310 = *(i1*)(intptr_t)(ws+856);
	i8 v3311 = (i8)(intptr_t)(ws+816);
	*(i1*)(intptr_t)v3311 = v3310;

	i8 v3312 = (i8)(intptr_t)(ws+816);
	i1 v3313 = *(i1*)(intptr_t)v3312;
	i1 v3314 = (i1)+0;
	if (v3313==v3314) goto c01_0315; else goto c01_0316;

c01_0315:;

	i8 v3315 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v3315)();

	i8 v3316 = *(i8*)(intptr_t)(ws+840);
	i8 v3317 = (i8)(intptr_t)(ws+824);
	*(i8*)(intptr_t)v3317 = v3316;

	i8 v3318 = (i8)(intptr_t)(ws+824);
	i8 v3319 = *(i8*)(intptr_t)v3318;
	i8 v3320 = (i8)(intptr_t)(ws+776);
	*(i8*)(intptr_t)v3320 = v3319;

	goto c01_0312;

c01_0316:;

	i8 v3321 = (i8)(intptr_t)(ws+808);
	i8 v3322 = *(i8*)(intptr_t)v3321;
	i1 v3323 = *(i1*)(intptr_t)v3322;
	i1 v3324 = (i1)+45;
	if (v3323==v3324) goto c01_0319; else goto c01_031a;

c01_0319:;

	i8 v3325 = (i8)(intptr_t)(f108_SyntaxError);

	((void(*)(void))(intptr_t)v3325)();

	goto c01_0312;

c01_031a:;

	i8 v3326 = (i8)(intptr_t)(ws+808);
	i8 v3327 = *(i8*)(intptr_t)v3326;
	*(i8*)(intptr_t)(ws+840) = v3327;
	i8 v3328 = (i8)(intptr_t)(f109_AddInputFile);

	((void(*)(void))(intptr_t)v3328)();

c01_0312:;

	goto c01_030b;

c01_030c:;

	i8 v3329 = (i8)(intptr_t)(ws+784);
	i8 v3330 = *(i8*)(intptr_t)v3329;
	i8 v3331 = (i8)+0;
	if (v3330==v3331) goto c01_031e; else goto c01_031f;

c01_031e:;

	i8 v3332 = (i8)(intptr_t)c01_s0033;
	*(i8*)(intptr_t)(ws+3304) = v3332;
	i8 v3333 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3333)();

c01_031f:;

c01_031b:;

	i8 v3334 = (i8)(intptr_t)(ws+776);
	i8 v3335 = *(i8*)(intptr_t)v3334;
	i8 v3336 = (i8)+0;
	if (v3335==v3336) goto c01_0323; else goto c01_0324;

c01_0323:;

	i8 v3337 = (i8)(intptr_t)c01_s0034;
	*(i8*)(intptr_t)(ws+3304) = v3337;
	i8 v3338 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3338)();

c01_0324:;

c01_0320:;

	i8 v3339 = (i8)(intptr_t)c01_s0035;
	*(i8*)(intptr_t)(ws+3344) = v3339;
	i8 v3340 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3340)();

	i8 v3341 = (i8)(intptr_t)(f105_ResolveExternals);

	((void(*)(void))(intptr_t)v3341)();

	i8 v3342 = (i8)(intptr_t)(ws+784);
	i8 v3343 = *(i8*)(intptr_t)v3342;
	*(i8*)(intptr_t)(ws+840) = v3343;
	i8 v3344 = (i8)(intptr_t)(f106_PlaceSubroutines);

	((void(*)(void))(intptr_t)v3344)();

	i8 v3345 = (i8)(intptr_t)(ws+776);
	i8 v3346 = *(i8*)(intptr_t)v3345;
	*(i8*)(intptr_t)(ws+840) = v3346;
	i8 v3347 = (i8)(intptr_t)(f74_EmitterOpenfile);

	((void(*)(void))(intptr_t)v3347)();

	i8 v3348 = (i8)(intptr_t)c01_s0036;
	*(i8*)(intptr_t)(ws+3344) = v3348;
	i8 v3349 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3349)();

	i8 v3350 = (i8)(intptr_t)(ws+776);
	i8 v3351 = *(i8*)(intptr_t)v3350;
	*(i8*)(intptr_t)(ws+3344) = v3351;
	i8 v3352 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3352)();

	i8 v3353 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v3353)();

	i8 v3354 = (i8)(intptr_t)(f91_InitStreams);

	((void(*)(void))(intptr_t)v3354)();

	i1 v3355 = (i1)+7;
	*(i1*)(intptr_t)(ws+896) = v3355;
	i8 v3356 = (i8)(intptr_t)(f92_SetStream);

	((void(*)(void))(intptr_t)v3356)();

	i8 v3357 = (i8)(intptr_t)(ws+768);
	i8 v3358 = *(i8*)(intptr_t)v3357;
	*(i8*)(intptr_t)(ws+840) = v3358;
	i8 v3359 = (i8)(intptr_t)(f80_ArchEmitHeader);

	((void(*)(void))(intptr_t)v3359)();

	i8 v3360 = (i8)(intptr_t)(f96_FlushStream);

	((void(*)(void))(intptr_t)v3360)();

	i8 v3361 = (i8)(intptr_t)(ws+768);
	i8 v3362 = *(i8*)(intptr_t)v3361;
	*(i8*)(intptr_t)(ws+840) = v3362;
	i8 v3363 = (i8)(intptr_t)(f104_WriteAllSubroutinesToOutputFile);

	((void(*)(void))(intptr_t)v3363)();

	i1 v3364 = (i1)+7;
	*(i1*)(intptr_t)(ws+896) = v3364;
	i8 v3365 = (i8)(intptr_t)(f92_SetStream);

	((void(*)(void))(intptr_t)v3365)();

	i8 v3366 = (i8)(intptr_t)(ws+768);
	i8 v3367 = *(i8*)(intptr_t)v3366;
	*(i8*)(intptr_t)(ws+840) = v3367;
	i8 v3368 = (i8)(intptr_t)(f81_ArchEmitFooter);

	((void(*)(void))(intptr_t)v3368)();

	i8 v3369 = (i8)(intptr_t)(f96_FlushStream);

	((void(*)(void))(intptr_t)v3369)();

	i8 v3370 = (i8)(intptr_t)(f75_EmitterClosefile);

	((void(*)(void))(intptr_t)v3370)();

	i8 v3371 = (i8)(intptr_t)c01_s0037;
	*(i8*)(intptr_t)(ws+3344) = v3371;
	i8 v3372 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3372)();

	i8 v3373 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v3373)();

	i8 v3374 = *(i8*)(intptr_t)(ws+840);
	i8 v3375 = (i8)(intptr_t)(ws+832);
	*(i8*)(intptr_t)v3375 = v3374;

	i8 v3376 = (i8)(intptr_t)(ws+832);
	i8 v3377 = *(i8*)(intptr_t)v3376;
	i1 v3378 = (i1)+10;
	i8 v3379 = ((i8)v3377)>>v3378;
	i2 v3380 = v3379;
	*(i2*)(intptr_t)(ws+3304) = v3380;
	i8 v3381 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v3381)();

	i8 v3382 = (i8)(intptr_t)c01_s0038;
	*(i8*)(intptr_t)(ws+3344) = v3382;
	i8 v3383 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3383)();

}
void cmain(void) {
	f2___main();
}
