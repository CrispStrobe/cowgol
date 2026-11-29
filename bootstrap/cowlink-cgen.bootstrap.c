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
	i8 v137 = (i8)+1;
	i8 v138 = (0U+v137)*(i8)(+0);
	i8 v139 = (0U+v136)+v138;
	*(i8*)(intptr_t)(ws+3352) = v139;
	i8 v140 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v140)();

	i8 v141 = *(i8*)(intptr_t)(ws+3360);
	i8 v142 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v142 = v141;

	i8 v143 = (i8)(intptr_t)(ws+3328);
	i8 v144 = *(i8*)(intptr_t)v143;
	i8 v145 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v145 = v144;

	i8 v146 = (i8)(intptr_t)(ws+3316);
	i8 v147 = (i8)+1;
	i8 v148 = (0U+v147)*(i8)(+0);
	i8 v149 = (0U+v146)+v148;
	*(i8*)(intptr_t)(ws+3344) = v149;
	i8 v150 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v150)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+3304 length ws+2
void f16_print_i16(void) {

	i8 v151 = (i8)(intptr_t)(ws+3304);
	i2 v152 = *(i2*)(intptr_t)v151;
	i4 v153 = v152;
	*(i4*)(intptr_t)(ws+3312) = v153;
	i8 v154 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v154)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+3304 length ws+1
void f17_print_i8(void) {

	i8 v155 = (i8)(intptr_t)(ws+3304);
	i1 v156 = *(i1*)(intptr_t)v155;
	i4 v157 = v156;
	*(i4*)(intptr_t)(ws+3312) = v157;
	i8 v158 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v158)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+1064 length ws+3
void f18_print_hex_i8(void) {

	i1 v159 = (i1)+2;
	i8 v160 = (i8)(intptr_t)(ws+1065);
	*(i1*)(intptr_t)v160 = v159;

c01_001f:;

	i8 v161 = (i8)(intptr_t)(ws+1064);
	i1 v162 = *(i1*)(intptr_t)v161;
	i1 v163 = (i1)+4;
	i1 v164 = ((i1)v162)>>v163;
	i8 v165 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v165 = v164;

	i8 v166 = (i8)(intptr_t)(ws+1066);
	i1 v167 = *(i1*)(intptr_t)v166;
	i1 v168 = (i1)+10;
	if (v167<v168) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v169 = (i8)(intptr_t)(ws+1066);
	i1 v170 = *(i1*)(intptr_t)v169;
	i1 v171 = (0U+v170)+(i1)(+48);
	i8 v172 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v172 = v171;

	goto c01_0021;

c01_0025:;

	i8 v173 = (i8)(intptr_t)(ws+1066);
	i1 v174 = *(i1*)(intptr_t)v173;
	i1 v175 = (0U+v174)+(i1)(+87);
	i8 v176 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v176 = v175;

c01_0021:;

	i8 v177 = (i8)(intptr_t)(ws+1066);
	i1 v178 = *(i1*)(intptr_t)v177;
	*(i1*)(intptr_t)(ws+3360) = v178;
	i8 v179 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v179)();

	i8 v180 = (i8)(intptr_t)(ws+1064);
	i1 v181 = *(i1*)(intptr_t)v180;
	i1 v182 = (i1)+4;
	i1 v183 = ((i1)v181)<<v182;
	i8 v184 = (i8)(intptr_t)(ws+1064);
	*(i1*)(intptr_t)v184 = v183;

	i8 v185 = (i8)(intptr_t)(ws+1065);
	i1 v186 = *(i1*)(intptr_t)v185;
	i1 v187 = (0U+v186)+(i1)(-1);
	i8 v188 = (i8)(intptr_t)(ws+1065);
	*(i1*)(intptr_t)v188 = v187;

	i8 v189 = (i8)(intptr_t)(ws+1065);
	i1 v190 = *(i1*)(intptr_t)v189;
	i1 v191 = (i1)+0;
	if (v190==v191) goto c01_0029; else goto c01_002a;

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

	i8 v192 = (i8)(intptr_t)(ws+1000);
	i2 v193 = *(i2*)(intptr_t)v192;
	i1 v194 = (i1)+8;
	i2 v195 = ((i2)v193)>>v194;
	i1 v196 = v195;
	*(i1*)(intptr_t)(ws+1064) = v196;
	i8 v197 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v197)();

	i8 v198 = (i8)(intptr_t)(ws+1000);
	i2 v199 = *(i2*)(intptr_t)v198;
	i1 v200 = v199;
	*(i1*)(intptr_t)(ws+1064) = v200;
	i8 v201 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v201)();

}
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);

// print_hex_i32 workspace at ws+1056 length ws+4
void f20_print_hex_i32(void) {

	i8 v202 = (i8)(intptr_t)(ws+1056);
	i4 v203 = *(i4*)(intptr_t)v202;
	i1 v204 = (i1)+24;
	i4 v205 = ((i4)v203)>>v204;
	i1 v206 = v205;
	*(i1*)(intptr_t)(ws+1064) = v206;
	i8 v207 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v207)();

	i8 v208 = (i8)(intptr_t)(ws+1056);
	i4 v209 = *(i4*)(intptr_t)v208;
	i1 v210 = (i1)+16;
	i4 v211 = ((i4)v209)>>v210;
	i1 v212 = v211;
	*(i1*)(intptr_t)(ws+1064) = v212;
	i8 v213 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v213)();

	i8 v214 = (i8)(intptr_t)(ws+1056);
	i4 v215 = *(i4*)(intptr_t)v214;
	i1 v216 = (i1)+8;
	i4 v217 = ((i4)v215)>>v216;
	i1 v218 = v217;
	*(i1*)(intptr_t)(ws+1064) = v218;
	i8 v219 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v219)();

	i8 v220 = (i8)(intptr_t)(ws+1056);
	i4 v221 = *(i4*)(intptr_t)v220;
	i1 v222 = v221;
	*(i1*)(intptr_t)(ws+1064) = v222;
	i8 v223 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v223)();

}
	void f6_MemSet(void);

// MemZero workspace at ws+840 length ws+16
void f22_MemZero(void) {

	i8 v325 = (i8)(intptr_t)(ws+840);
	i8 v326 = *(i8*)(intptr_t)v325;
	*(i8*)(intptr_t)(ws+1264) = v326;
	i1 v327 = (i1)+0;
	*(i1*)(intptr_t)(ws+1272) = v327;
	i8 v328 = (i8)(intptr_t)(ws+848);
	i8 v329 = *(i8*)(intptr_t)v328;
	*(i8*)(intptr_t)(ws+1280) = v329;
	i8 v330 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v330)();

}

// ArgvInit workspace at ws+840 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v331 = (i8)(intptr_t)(ws+16);
	i8 v332 = *(i8*)(intptr_t)v331;
	i8 v333 = (0U+v332)+(i8)(+8);
	i8 v334 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v334 = v333;

}

// ArgvNext workspace at ws+840 length ws+8
void f24_ArgvNext(void) {

	i8 v335 = (i8)(intptr_t)(ws+16);
	i8 v336 = *(i8*)(intptr_t)v335;
	i8 v337 = (i8)+0;
	if (v336==v337) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v338 = (i8)+0;
	i8 v339 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v339 = v338;

	return;

c01_0053:;

c01_004f:;

	i8 v340 = (i8)(intptr_t)(ws+16);
	i8 v341 = *(i8*)(intptr_t)v340;
	i8 v342 = *(i8*)(intptr_t)v341;
	i8 v343 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v343 = v342;

	i8 v344 = (i8)(intptr_t)(ws+840);
	i8 v345 = *(i8*)(intptr_t)v344;
	i8 v346 = (i8)+0;
	if (v345==v346) goto c01_0057; else goto c01_0058;

c01_0057:;

	i8 v347 = (i8)+0;
	i8 v348 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v348 = v347;

	goto c01_0054;

c01_0058:;

	i8 v349 = (i8)(intptr_t)(ws+16);
	i8 v350 = *(i8*)(intptr_t)v349;
	i8 v351 = (0U+v350)+(i8)(+8);
	i8 v352 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v352 = v351;

c01_0054:;

}

// StrCmp workspace at ws+1096 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v353 = (i8)(intptr_t)(ws+1096);
	i8 v354 = *(i8*)(intptr_t)v353;
	i1 v355 = *(i1*)(intptr_t)v354;
	i8 v356 = (i8)(intptr_t)(ws+1104);
	i8 v357 = *(i8*)(intptr_t)v356;
	i1 v358 = *(i1*)(intptr_t)v357;
	i1 v359 = (0U+v355)-v358;
	i8 v360 = (i8)(intptr_t)(ws+1112);
	*(i1*)(intptr_t)v360 = v359;

	i8 v361 = (i8)(intptr_t)(ws+1112);
	i1 v362 = *(i1*)(intptr_t)v361;
	i1 v363 = (i1)+0;
	if (v362==v363) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v364 = (i8)(intptr_t)(ws+1096);
	i8 v365 = *(i8*)(intptr_t)v364;
	i1 v366 = *(i1*)(intptr_t)v365;
	i1 v367 = (i1)+0;
	if (v366==v367) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v368 = (i8)(intptr_t)(ws+1096);
	i8 v369 = *(i8*)(intptr_t)v368;
	i8 v370 = (0U+v369)+(i8)(+1);
	i8 v371 = (i8)(intptr_t)(ws+1096);
	*(i8*)(intptr_t)v371 = v370;

	i8 v372 = (i8)(intptr_t)(ws+1104);
	i8 v373 = *(i8*)(intptr_t)v372;
	i8 v374 = (0U+v373)+(i8)(+1);
	i8 v375 = (i8)(intptr_t)(ws+1104);
	*(i8*)(intptr_t)v375 = v374;

	goto c01_0059;

c01_005a:;

}

// ToLower workspace at ws+864 length ws+2
void f27_ToLower(void) {

	i8 v405 = (i8)(intptr_t)(ws+864);
	i1 v406 = *(i1*)(intptr_t)v405;
	i1 v407 = (i1)+65;
	if (v406<v407) goto c01_0073; else goto c01_0074;

c01_0074:;

	i1 v408 = (i1)+90;
	i8 v409 = (i8)(intptr_t)(ws+864);
	i1 v410 = *(i1*)(intptr_t)v409;
	if (v408<v410) goto c01_0073; else goto c01_0072;

c01_0072:;

	i8 v411 = (i8)(intptr_t)(ws+864);
	i1 v412 = *(i1*)(intptr_t)v411;
	i1 v413 = (0U+v412)|(i1)(+32);
	i8 v414 = (i8)(intptr_t)(ws+865);
	*(i1*)(intptr_t)v414 = v413;

	goto c01_006d;

c01_0073:;

	i8 v415 = (i8)(intptr_t)(ws+864);
	i1 v416 = *(i1*)(intptr_t)v415;
	i8 v417 = (i8)(intptr_t)(ws+865);
	*(i1*)(intptr_t)v417 = v416;

c01_006d:;

}
	void f27_ToLower(void);
	void f27_ToLower(void);

// StrICmp workspace at ws+840 length ws+19
void f28_StrICmp(void) {

c01_0075:;

	i8 v418 = (i8)(intptr_t)(ws+840);
	i8 v419 = *(i8*)(intptr_t)v418;
	i1 v420 = *(i1*)(intptr_t)v419;
	*(i1*)(intptr_t)(ws+864) = v420;
	i8 v421 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v421)();

	i1 v422 = *(i1*)(intptr_t)(ws+865);
	i8 v423 = (i8)(intptr_t)(ws+857);
	*(i1*)(intptr_t)v423 = v422;

	i8 v424 = (i8)(intptr_t)(ws+848);
	i8 v425 = *(i8*)(intptr_t)v424;
	i1 v426 = *(i1*)(intptr_t)v425;
	*(i1*)(intptr_t)(ws+864) = v426;
	i8 v427 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v427)();

	i1 v428 = *(i1*)(intptr_t)(ws+865);
	i8 v429 = (i8)(intptr_t)(ws+858);
	*(i1*)(intptr_t)v429 = v428;

	i8 v430 = (i8)(intptr_t)(ws+857);
	i1 v431 = *(i1*)(intptr_t)v430;
	i8 v432 = (i8)(intptr_t)(ws+858);
	i1 v433 = *(i1*)(intptr_t)v432;
	i1 v434 = (0U+v431)-v433;
	i8 v435 = (i8)(intptr_t)(ws+856);
	*(i1*)(intptr_t)v435 = v434;

	i8 v436 = (i8)(intptr_t)(ws+856);
	i1 v437 = *(i1*)(intptr_t)v436;
	i1 v438 = (i1)+0;
	if (v437==v438) goto c01_007e; else goto c01_007c;

c01_007e:;

	i8 v439 = (i8)(intptr_t)(ws+840);
	i8 v440 = *(i8*)(intptr_t)v439;
	i1 v441 = *(i1*)(intptr_t)v440;
	i1 v442 = (i1)+0;
	if (v441==v442) goto c01_007c; else goto c01_007d;

c01_007c:;

	goto c01_0076;

c01_007d:;

c01_0077:;

	i8 v443 = (i8)(intptr_t)(ws+840);
	i8 v444 = *(i8*)(intptr_t)v443;
	i8 v445 = (0U+v444)+(i8)(+1);
	i8 v446 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v446 = v445;

	i8 v447 = (i8)(intptr_t)(ws+848);
	i8 v448 = *(i8*)(intptr_t)v447;
	i8 v449 = (0U+v448)+(i8)(+1);
	i8 v450 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v450 = v449;

	goto c01_0075;

c01_0076:;

}

// StrLen workspace at ws+1136 length ws+25
void f29_StrLen(void) {

	i8 v451 = (i8)(intptr_t)(ws+1136);
	i8 v452 = *(i8*)(intptr_t)v451;
	i8 v453 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v453 = v452;

c01_007f:;

	i8 v454 = (i8)(intptr_t)(ws+1152);
	i8 v455 = *(i8*)(intptr_t)v454;
	i1 v456 = *(i1*)(intptr_t)v455;
	i8 v457 = (i8)(intptr_t)(ws+1160);
	*(i1*)(intptr_t)v457 = v456;

	i8 v458 = (i8)(intptr_t)(ws+1160);
	i1 v459 = *(i1*)(intptr_t)v458;
	i1 v460 = (i1)+0;
	if (v459==v460) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v461 = (i8)(intptr_t)(ws+1152);
	i8 v462 = *(i8*)(intptr_t)v461;
	i8 v463 = (0U+v462)+(i8)(+1);
	i8 v464 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v464 = v463;

	goto c01_007f;

c01_0080:;

	i8 v465 = (i8)(intptr_t)(ws+1152);
	i8 v466 = *(i8*)(intptr_t)v465;
	i8 v467 = (i8)(intptr_t)(ws+1136);
	i8 v468 = *(i8*)(intptr_t)v467;
	i8 v469 = (0U+v466)-v468;
	i8 v470 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v470 = v469;

}

// MemCopy workspace at ws+1136 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v490 = (i8)(intptr_t)(ws+1144);
	i8 v491 = *(i8*)(intptr_t)v490;
	i8 v492 = (i8)+0;
	if (v491==v492) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v493 = (i8)(intptr_t)(ws+1136);
	i8 v494 = *(i8*)(intptr_t)v493;
	i1 v495 = *(i1*)(intptr_t)v494;
	i8 v496 = (i8)(intptr_t)(ws+1152);
	i8 v497 = *(i8*)(intptr_t)v496;
	*(i1*)(intptr_t)v497 = v495;

	i8 v498 = (i8)(intptr_t)(ws+1152);
	i8 v499 = *(i8*)(intptr_t)v498;
	i8 v500 = (0U+v499)+(i8)(+1);
	i8 v501 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v501 = v500;

	i8 v502 = (i8)(intptr_t)(ws+1136);
	i8 v503 = *(i8*)(intptr_t)v502;
	i8 v504 = (0U+v503)+(i8)(+1);
	i8 v505 = (i8)(intptr_t)(ws+1136);
	*(i8*)(intptr_t)v505 = v504;

	i8 v506 = (i8)(intptr_t)(ws+1144);
	i8 v507 = *(i8*)(intptr_t)v506;
	i8 v508 = (0U+v507)+(i8)(-1);
	i8 v509 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v509 = v508;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+1168 length ws+96
void f34_RawAlloc(void) {

	i8 v628 = (i8)(intptr_t)(ws+1168);
	i8 v629 = *(i8*)(intptr_t)v628;
	i8 v630 = (0U+v629)+(i8)(+8);
	*(i8*)(intptr_t)(ws+1264) = v630;
	i8 v631 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v631)();

	i8 v632 = *(i8*)(intptr_t)(ws+1272);
	i8 v633 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v633 = v632;

	i8 v634 = (i8)(intptr_t)(ws+1184);
	i8 v635 = *(i8*)(intptr_t)v634;
	i8 v636 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v636 = v635;

	i8 v637 = (i8)(intptr_t)(ws+1192);
	i8 v638 = *(i8*)(intptr_t)v637;
	i8 v639 = (i8)+16;
	if (v638<v639) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v640 = (i8)+16;
	i8 v641 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v641 = v640;

c01_00ad:;

c01_00a9:;

	i8 v642 = (i8)(intptr_t)(ws+1192);
	i8 v643 = *(i8*)(intptr_t)v642;
	i8 v644 = (0U+v643)+(i8)(+7);
	i8 v645 = (0U+v644)&(i8)(-8);
	i8 v646 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v646 = v645;

	i8 v647 = (i8)(intptr_t)(ws+24);
	i8 v648 = *(i8*)(intptr_t)v647;
	i8 v649 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v649 = v648;

	i8 v650 = (i8)+0;
	i8 v651 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v651 = v650;

	i8 v652 = (i8)+0;
	i8 v653 = (i8)(intptr_t)(ws+1216);
	*(i8*)(intptr_t)v653 = v652;

	i8 v654 = (i8)+0;
	i8 v655 = (i8)(intptr_t)(ws+1224);
	*(i8*)(intptr_t)v655 = v654;

	i8 v656 = (i8)-1;
	i8 v657 = (i8)(intptr_t)(ws+1232);
	*(i8*)(intptr_t)v657 = v656;

c01_00ae:;

	i8 v658 = (i8)(intptr_t)(ws+1200);
	i8 v659 = *(i8*)(intptr_t)v658;
	i8 v660 = (i8)+0;
	if (v659==v660) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v661 = (i8)(intptr_t)(ws+1200);
	i8 v662 = *(i8*)(intptr_t)v661;
	i8 v663 = (0U+v662)+(i8)(+8);
	i8 v664 = *(i8*)(intptr_t)v663;
	i8 v665 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v665 = v664;

	i8 v666 = (i8)(intptr_t)(ws+1240);
	i8 v667 = *(i8*)(intptr_t)v666;
	i8 v668 = (i8)(intptr_t)(ws+1192);
	i8 v669 = *(i8*)(intptr_t)v668;
	if (v667<v669) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v670 = (i8)(intptr_t)(ws+1240);
	i8 v671 = *(i8*)(intptr_t)v670;
	i8 v672 = (i8)(intptr_t)(ws+1232);
	i8 v673 = *(i8*)(intptr_t)v672;
	if (v671<v673) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v674 = (i8)(intptr_t)(ws+1200);
	i8 v675 = *(i8*)(intptr_t)v674;
	i8 v676 = (i8)(intptr_t)(ws+1216);
	*(i8*)(intptr_t)v676 = v675;

	i8 v677 = (i8)(intptr_t)(ws+1240);
	i8 v678 = *(i8*)(intptr_t)v677;
	i8 v679 = (i8)(intptr_t)(ws+1232);
	*(i8*)(intptr_t)v679 = v678;

	i8 v680 = (i8)(intptr_t)(ws+1208);
	i8 v681 = *(i8*)(intptr_t)v680;
	i8 v682 = (i8)(intptr_t)(ws+1224);
	*(i8*)(intptr_t)v682 = v681;

	i8 v683 = (i8)(intptr_t)(ws+1232);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = (i8)(intptr_t)(ws+1192);
	i8 v686 = *(i8*)(intptr_t)v685;
	if (v684==v686) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v687 = (i8)(intptr_t)(ws+1200);
	i8 v688 = *(i8*)(intptr_t)v687;
	i8 v689 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v689 = v688;

	i8 v690 = (i8)(intptr_t)(ws+1200);
	i8 v691 = *(i8*)(intptr_t)v690;
	i8 v692 = *(i8*)(intptr_t)v691;
	i8 v693 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v693 = v692;

	goto c01_00ae;

c01_00b3:;

	i8 v694 = (i8)(intptr_t)(ws+1216);
	i8 v695 = *(i8*)(intptr_t)v694;
	i8 v696 = (i8)+0;
	if (v695==v696) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v697 = (i8)+0;
	i8 v698 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v698 = v697;

	return;

c01_00c5:;

c01_00c1:;

	i8 v699 = (i8)(intptr_t)(ws+1232);
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)(intptr_t)(ws+1192);
	i8 v702 = *(i8*)(intptr_t)v701;
	i8 v703 = (0U+v700)-v702;
	i8 v704 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v704 = v703;

	i8 v705 = (i8)(intptr_t)(ws+1248);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)+16;
	if (v706<v707) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v708 = (i8)(intptr_t)(ws+1224);
	i8 v709 = *(i8*)(intptr_t)v708;
	i8 v710 = (i8)+0;
	if (v709==v710) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v711 = (i8)(intptr_t)(ws+1216);
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = *(i8*)(intptr_t)v712;
	i8 v714 = (i8)(intptr_t)(ws+1224);
	i8 v715 = *(i8*)(intptr_t)v714;
	*(i8*)(intptr_t)v715 = v713;

	goto c01_00cb;

c01_00cf:;

	i8 v716 = (i8)(intptr_t)(ws+1216);
	i8 v717 = *(i8*)(intptr_t)v716;
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v719 = v718;

c01_00cb:;

	i8 v720 = (i8)(intptr_t)(ws+1232);
	i8 v721 = *(i8*)(intptr_t)v720;
	i8 v722 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v722 = v721;

	goto c01_00c6;

c01_00ca:;

	i8 v723 = (i8)(intptr_t)(ws+1248);
	i8 v724 = *(i8*)(intptr_t)v723;
	i8 v725 = (i8)(intptr_t)(ws+1216);
	i8 v726 = *(i8*)(intptr_t)v725;
	i8 v727 = (0U+v726)+(i8)(+8);
	*(i8*)(intptr_t)v727 = v724;

	i8 v728 = (i8)(intptr_t)(ws+1216);
	i8 v729 = *(i8*)(intptr_t)v728;
	i8 v730 = (i8)(intptr_t)(ws+1216);
	i8 v731 = *(i8*)(intptr_t)v730;
	i8 v732 = (0U+v731)+(i8)(+8);
	i8 v733 = *(i8*)(intptr_t)v732;
	i8 v734 = (0U+v729)+v733;
	i8 v735 = (i8)(intptr_t)(ws+1216);
	*(i8*)(intptr_t)v735 = v734;

c01_00c6:;

	i8 v736 = (i8)(intptr_t)(ws+1216);
	i8 v737 = *(i8*)(intptr_t)v736;
	i8 v738 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v738 = v737;

	i8 v739 = (i8)(intptr_t)(ws+1192);
	i8 v740 = *(i8*)(intptr_t)v739;
	i8 v741 = (i8)(intptr_t)(ws+1256);
	i8 v742 = *(i8*)(intptr_t)v741;
	*(i8*)(intptr_t)v742 = v740;

	i8 v743 = (i8)(intptr_t)(ws+1256);
	i8 v744 = *(i8*)(intptr_t)v743;
	i8 v745 = (0U+v744)+(i8)(+8);
	i8 v746 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v746 = v745;

	i8 v747 = (i8)(intptr_t)(ws+1176);
	i8 v748 = *(i8*)(intptr_t)v747;
	*(i8*)(intptr_t)(ws+1264) = v748;
	i1 v749 = (i1)+0;
	*(i1*)(intptr_t)(ws+1272) = v749;
	i8 v750 = (i8)(intptr_t)(ws+1192);
	i8 v751 = *(i8*)(intptr_t)v750;
	i8 v752 = (0U+v751)+(i8)(-8);
	*(i8*)(intptr_t)(ws+1280) = v752;
	i8 v753 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v753)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+1144 length ws+24
void f35_Alloc(void) {

	i8 v754 = (i8)(intptr_t)(ws+1144);
	i8 v755 = *(i8*)(intptr_t)v754;
	*(i8*)(intptr_t)(ws+1168) = v755;
	i8 v756 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v756)();

	i8 v757 = *(i8*)(intptr_t)(ws+1176);
	i8 v758 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v758 = v757;

	i8 v759 = (i8)(intptr_t)(ws+1160);
	i8 v760 = *(i8*)(intptr_t)v759;
	i8 v761 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v761 = v760;

	i8 v762 = (i8)(intptr_t)(ws+1152);
	i8 v763 = *(i8*)(intptr_t)v762;
	i8 v764 = (i8)+0;
	if (v763==v764) goto c01_00d3; else goto c01_00d4;

c01_00d3:;

	i8 v765 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+3344) = v765;
	i8 v766 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v766)();

	i8 v767 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v767)();

c01_00d4:;

c01_00d0:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+936 length ws+32
void f36_AddFreeBlock(void) {

	i8 v768 = (i8)(intptr_t)(ws+936);
	i8 v769 = *(i8*)(intptr_t)v768;
	*(i8*)(intptr_t)(ws+1264) = v769;
	i1 v770 = (i1)+170;
	*(i1*)(intptr_t)(ws+1272) = v770;
	i8 v771 = (i8)(intptr_t)(ws+944);
	i8 v772 = *(i8*)(intptr_t)v771;
	*(i8*)(intptr_t)(ws+1280) = v772;
	i8 v773 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v773)();

	i8 v774 = (i8)(intptr_t)(ws+936);
	i8 v775 = *(i8*)(intptr_t)v774;
	i8 v776 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)v776 = v775;

	i8 v777 = (i8)(intptr_t)(ws+944);
	i8 v778 = *(i8*)(intptr_t)v777;
	i8 v779 = (i8)(intptr_t)(ws+952);
	i8 v780 = *(i8*)(intptr_t)v779;
	i8 v781 = (0U+v780)+(i8)(+8);
	*(i8*)(intptr_t)v781 = v778;

	i8 v782 = (i8)(intptr_t)(ws+24);
	i8 v783 = *(i8*)(intptr_t)v782;
	i8 v784 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v784 = v783;

	i8 v785 = (i8)(intptr_t)(ws+952);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (i8)(intptr_t)(ws+960);
	i8 v788 = *(i8*)(intptr_t)v787;
	if (v786<v788) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v789 = (i8)(intptr_t)(ws+952);
	i8 v790 = *(i8*)(intptr_t)v789;
	i8 v791 = (i8)(intptr_t)(ws+952);
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (0U+v792)+(i8)(+8);
	i8 v794 = *(i8*)(intptr_t)v793;
	i8 v795 = (0U+v790)+v794;
	i8 v796 = (i8)(intptr_t)(ws+960);
	i8 v797 = *(i8*)(intptr_t)v796;
	if (v795==v797) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v798 = (i8)(intptr_t)(ws+944);
	i8 v799 = *(i8*)(intptr_t)v798;
	i8 v800 = (i8)(intptr_t)(ws+960);
	i8 v801 = *(i8*)(intptr_t)v800;
	i8 v802 = (0U+v801)+(i8)(+8);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = (0U+v799)+v803;
	i8 v805 = (i8)(intptr_t)(ws+952);
	i8 v806 = *(i8*)(intptr_t)v805;
	i8 v807 = (0U+v806)+(i8)(+8);
	*(i8*)(intptr_t)v807 = v804;

	i8 v808 = (i8)(intptr_t)(ws+960);
	i8 v809 = *(i8*)(intptr_t)v808;
	i8 v810 = *(i8*)(intptr_t)v809;
	i8 v811 = (i8)(intptr_t)(ws+952);
	i8 v812 = *(i8*)(intptr_t)v811;
	*(i8*)(intptr_t)v812 = v810;

	goto c01_00da;

c01_00de:;

	i8 v813 = (i8)(intptr_t)(ws+960);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+952);
	i8 v816 = *(i8*)(intptr_t)v815;
	*(i8*)(intptr_t)v816 = v814;

c01_00da:;

	i8 v817 = (i8)(intptr_t)(ws+952);
	i8 v818 = *(i8*)(intptr_t)v817;
	i8 v819 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v819 = v818;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v820 = (i8)(intptr_t)(ws+960);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = *(i8*)(intptr_t)v821;
	i8 v823 = (i8)+0;
	if (v822==v823) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v824 = (i8)(intptr_t)(ws+952);
	i8 v825 = *(i8*)(intptr_t)v824;
	i8 v826 = (i8)(intptr_t)(ws+960);
	i8 v827 = *(i8*)(intptr_t)v826;
	*(i8*)(intptr_t)v827 = v825;

	i8 v828 = (i8)+0;
	i8 v829 = (i8)(intptr_t)(ws+952);
	i8 v830 = *(i8*)(intptr_t)v829;
	*(i8*)(intptr_t)v830 = v828;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v831 = (i8)(intptr_t)(ws+952);
	i8 v832 = *(i8*)(intptr_t)v831;
	i8 v833 = (i8)(intptr_t)(ws+960);
	i8 v834 = *(i8*)(intptr_t)v833;
	i8 v835 = *(i8*)(intptr_t)v834;
	if (v832<v835) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v836 = (i8)(intptr_t)(ws+952);
	i8 v837 = *(i8*)(intptr_t)v836;
	i8 v838 = (i8)(intptr_t)(ws+944);
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = (0U+v837)+v839;
	i8 v841 = (i8)(intptr_t)(ws+960);
	i8 v842 = *(i8*)(intptr_t)v841;
	i8 v843 = *(i8*)(intptr_t)v842;
	if (v840==v843) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v844 = (i8)(intptr_t)(ws+944);
	i8 v845 = *(i8*)(intptr_t)v844;
	i8 v846 = (i8)(intptr_t)(ws+960);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = *(i8*)(intptr_t)v847;
	i8 v849 = (0U+v848)+(i8)(+8);
	i8 v850 = *(i8*)(intptr_t)v849;
	i8 v851 = (0U+v845)+v850;
	i8 v852 = (i8)(intptr_t)(ws+952);
	i8 v853 = *(i8*)(intptr_t)v852;
	i8 v854 = (0U+v853)+(i8)(+8);
	*(i8*)(intptr_t)v854 = v851;

	i8 v855 = (i8)(intptr_t)(ws+960);
	i8 v856 = *(i8*)(intptr_t)v855;
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = *(i8*)(intptr_t)v857;
	i8 v859 = (i8)(intptr_t)(ws+952);
	i8 v860 = *(i8*)(intptr_t)v859;
	*(i8*)(intptr_t)v860 = v858;

	goto c01_00eb;

c01_00ef:;

	i8 v861 = (i8)(intptr_t)(ws+960);
	i8 v862 = *(i8*)(intptr_t)v861;
	i8 v863 = *(i8*)(intptr_t)v862;
	i8 v864 = (i8)(intptr_t)(ws+952);
	i8 v865 = *(i8*)(intptr_t)v864;
	*(i8*)(intptr_t)v865 = v863;

c01_00eb:;

	i8 v866 = (i8)(intptr_t)(ws+952);
	i8 v867 = *(i8*)(intptr_t)v866;
	i8 v868 = (i8)(intptr_t)(ws+960);
	i8 v869 = *(i8*)(intptr_t)v868;
	*(i8*)(intptr_t)v869 = v867;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v870 = (i8)(intptr_t)(ws+960);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v873 = v872;

	goto c01_00df;

c01_00e0:;

	i8 v874 = (i8)(intptr_t)(ws+960);
	i8 v875 = *(i8*)(intptr_t)v874;
	i8 v876 = (i8)(intptr_t)(ws+960);
	i8 v877 = *(i8*)(intptr_t)v876;
	i8 v878 = (0U+v877)+(i8)(+8);
	i8 v879 = *(i8*)(intptr_t)v878;
	i8 v880 = (0U+v875)+v879;
	i8 v881 = (i8)(intptr_t)(ws+952);
	i8 v882 = *(i8*)(intptr_t)v881;
	if (v880==v882) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v883 = (i8)(intptr_t)(ws+960);
	i8 v884 = *(i8*)(intptr_t)v883;
	i8 v885 = (0U+v884)+(i8)(+8);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = (i8)(intptr_t)(ws+952);
	i8 v888 = *(i8*)(intptr_t)v887;
	i8 v889 = (0U+v888)+(i8)(+8);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = (0U+v886)+v890;
	i8 v892 = (i8)(intptr_t)(ws+960);
	i8 v893 = *(i8*)(intptr_t)v892;
	i8 v894 = (0U+v893)+(i8)(+8);
	*(i8*)(intptr_t)v894 = v891;

	i8 v895 = (i8)(intptr_t)(ws+952);
	i8 v896 = *(i8*)(intptr_t)v895;
	i8 v897 = *(i8*)(intptr_t)v896;
	i8 v898 = (i8)(intptr_t)(ws+960);
	i8 v899 = *(i8*)(intptr_t)v898;
	*(i8*)(intptr_t)v899 = v897;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+920 length ws+16
void f37_Free(void) {

	i8 v900 = (i8)(intptr_t)(ws+920);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)+0;
	if (v901==v902) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v903 = (i8)(intptr_t)(ws+920);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = (0U+v904)+(i8)(-8);
	i8 v906 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v906 = v905;

	i8 v907 = (i8)(intptr_t)(ws+928);
	i8 v908 = *(i8*)(intptr_t)v907;
	*(i8*)(intptr_t)(ws+936) = v908;
	i8 v909 = (i8)(intptr_t)(ws+928);
	i8 v910 = *(i8*)(intptr_t)v909;
	i8 v911 = *(i8*)(intptr_t)v910;
	*(i8*)(intptr_t)(ws+944) = v911;
	i8 v912 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v912)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+840 length ws+16
void f38_GetFreeMemory(void) {

	i8 v913 = (i8)+0;
	i8 v914 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v914 = v913;

	i8 v915 = (i8)(intptr_t)(ws+24);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v917 = v916;

c01_00fa:;

	i8 v918 = (i8)(intptr_t)(ws+848);
	i8 v919 = *(i8*)(intptr_t)v918;
	i8 v920 = (i8)+0;
	if (v919==v920) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v921 = (i8)(intptr_t)(ws+840);
	i8 v922 = *(i8*)(intptr_t)v921;
	i8 v923 = (i8)(intptr_t)(ws+848);
	i8 v924 = *(i8*)(intptr_t)v923;
	i8 v925 = (0U+v924)+(i8)(+8);
	i8 v926 = *(i8*)(intptr_t)v925;
	i8 v927 = (0U+v922)+v926;
	i8 v928 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v928 = v927;

	i8 v929 = (i8)(intptr_t)(ws+848);
	i8 v930 = *(i8*)(intptr_t)v929;
	i8 v931 = *(i8*)(intptr_t)v930;
	i8 v932 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v932 = v931;

	goto c01_00fa;

c01_00ff:;

}
	void f29_StrLen(void);
	void f35_Alloc(void);
	void f31_MemCopy(void);

// StrDup workspace at ws+1096 length ws+40
void f39_StrDup(void) {

	i8 v933 = (i8)(intptr_t)(ws+1096);
	i8 v934 = *(i8*)(intptr_t)v933;
	*(i8*)(intptr_t)(ws+1136) = v934;
	i8 v935 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v935)();

	i8 v936 = *(i8*)(intptr_t)(ws+1144);
	i8 v937 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v937 = v936;

	i8 v938 = (i8)(intptr_t)(ws+1112);
	i8 v939 = *(i8*)(intptr_t)v938;
	i8 v940 = (0U+v939)+(i8)(+1);
	i8 v941 = (i8)(intptr_t)(ws+1120);
	*(i8*)(intptr_t)v941 = v940;

	i8 v942 = (i8)(intptr_t)(ws+1120);
	i8 v943 = *(i8*)(intptr_t)v942;
	*(i8*)(intptr_t)(ws+1144) = v943;
	i8 v944 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v944)();

	i8 v945 = *(i8*)(intptr_t)(ws+1152);
	i8 v946 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v946 = v945;

	i8 v947 = (i8)(intptr_t)(ws+1128);
	i8 v948 = *(i8*)(intptr_t)v947;
	i8 v949 = (i8)(intptr_t)(ws+1104);
	*(i8*)(intptr_t)v949 = v948;

	i8 v950 = (i8)(intptr_t)(ws+1096);
	i8 v951 = *(i8*)(intptr_t)v950;
	*(i8*)(intptr_t)(ws+1136) = v951;
	i8 v952 = (i8)(intptr_t)(ws+1120);
	i8 v953 = *(i8*)(intptr_t)v952;
	*(i8*)(intptr_t)(ws+1144) = v953;
	i8 v954 = (i8)(intptr_t)(ws+1104);
	i8 v955 = *(i8*)(intptr_t)v954;
	*(i8*)(intptr_t)(ws+1152) = v955;
	i8 v956 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v956)();

}

// _fcb_init workspace at ws+1112 length ws+8
void f42__fcb_init(void) {

	i4 v957 = (i4)+0;
	i8 v958 = (i8)(intptr_t)(ws+1112);
	i8 v959 = *(i8*)(intptr_t)v958;
	i8 v960 = (0U+v959)+(i8)(+4);
	*(i4*)(intptr_t)v960 = v957;

	i2 v961 = (i2)+0;
	i8 v962 = (i8)(intptr_t)(ws+1112);
	i8 v963 = *(i8*)(intptr_t)v962;
	i8 v964 = (0U+v963)+(i8)(+8);
	*(i2*)(intptr_t)v964 = v961;

	i2 v965 = (i2)+0;
	i8 v966 = (i8)(intptr_t)(ws+1112);
	i8 v967 = *(i8*)(intptr_t)v966;
	i8 v968 = (0U+v967)+(i8)(+10);
	*(i2*)(intptr_t)v968 = v965;

	i1 v969 = (i1)+0;
	i8 v970 = (i8)(intptr_t)(ws+1112);
	i8 v971 = *(i8*)(intptr_t)v970;
	i8 v972 = (0U+v971)+(i8)(+524);
	*(i1*)(intptr_t)v972 = v969;

	i1 v973 = (i1)+0;
	i8 v974 = (i8)(intptr_t)(ws+1112);
	i8 v975 = *(i8*)(intptr_t)v974;
	i8 v976 = (0U+v975)+(i8)(+525);
	*(i1*)(intptr_t)v976 = v973;

}

// _fcb_advance workspace at ws+1160 length ws+8
void f43__fcb_advance(void) {

	i8 v977 = (i8)(intptr_t)(ws+1160);
	i8 v978 = *(i8*)(intptr_t)v977;
	i8 v979 = (0U+v978)+(i8)(+10);
	i2 v980 = *(i2*)(intptr_t)v979;
	i2 v981 = (0U+v980)+(i2)(+1);
	i8 v982 = (i8)(intptr_t)(ws+1160);
	i8 v983 = *(i8*)(intptr_t)v982;
	i8 v984 = (0U+v983)+(i8)(+10);
	*(i2*)(intptr_t)v984 = v981;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+1136 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v985 = (i8)(intptr_t)(ws+1136);
	i8 v986 = *(i8*)(intptr_t)v985;
	i8 v987 = (0U+v986)+(i8)(+4);
	i4 v988 = *(i4*)(intptr_t)v987;
	i8 v989 = (i8)(intptr_t)(ws+1136);
	i8 v990 = *(i8*)(intptr_t)v989;
	i8 v991 = (0U+v990)+(i8)(+10);
	i2 v992 = *(i2*)(intptr_t)v991;
	i4 v993 = v992;
	i4 v994 = (0U+v988)+v993;
	i8 v995 = (i8)(intptr_t)(ws+1148);
	*(i4*)(intptr_t)v995 = v994;

	i8 v996 = (i8)(intptr_t)(ws+1136);
	i8 v997 = *(i8*)(intptr_t)v996;
	*(i8*)(intptr_t)(ws+1160) = v997;
	i8 v998 = (i8)(intptr_t)(ws+1148);
	i4 v999 = *(i4*)(intptr_t)v998;
	*(i4*)(intptr_t)(ws+1168) = v999;
	i2 v1000 = (i2)+512;
	*(i2*)(intptr_t)(ws+1172) = v1000;
	i8 v1001 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v1001)();

	i2 v1002 = *(i2*)(intptr_t)(ws+1174);
	i8 v1003 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1003 = v1002;

	i8 v1004 = (i8)(intptr_t)(ws+1152);
	i2 v1005 = *(i2*)(intptr_t)v1004;
	i8 v1006 = (i8)(intptr_t)(ws+1136);
	i8 v1007 = *(i8*)(intptr_t)v1006;
	i8 v1008 = (0U+v1007)+(i8)(+8);
	*(i2*)(intptr_t)v1008 = v1005;

	i1 v1009 = (i1)+0;
	i8 v1010 = (i8)(intptr_t)(ws+1144);
	*(i1*)(intptr_t)v1010 = v1009;

	i8 v1011 = (i8)(intptr_t)(ws+1136);
	i8 v1012 = *(i8*)(intptr_t)v1011;
	i8 v1013 = (0U+v1012)+(i8)(+524);
	i1 v1014 = *(i1*)(intptr_t)v1013;
	i1 v1015 = (0U+v1014)&(i1)(+1);
	i1 v1016 = (i1)+0;
	if (v1015==v1016) goto c01_0104; else goto c01_0103;

c01_0103:;

	return;

c01_0104:;

c01_0100:;

	i1 v1017 = (i1)+2;
	i8 v1018 = (i8)(intptr_t)(ws+1136);
	i8 v1019 = *(i8*)(intptr_t)v1018;
	i8 v1020 = (0U+v1019)+(i8)(+524);
	*(i1*)(intptr_t)v1020 = v1017;

	i8 v1021 = (i8)(intptr_t)(ws+1148);
	i4 v1022 = *(i4*)(intptr_t)v1021;
	i8 v1023 = (i8)(intptr_t)(ws+1136);
	i8 v1024 = *(i8*)(intptr_t)v1023;
	i8 v1025 = (0U+v1024)+(i8)(+4);
	*(i4*)(intptr_t)v1025 = v1022;

	i2 v1026 = (i2)+0;
	i8 v1027 = (i8)(intptr_t)(ws+1136);
	i8 v1028 = *(i8*)(intptr_t)v1027;
	i8 v1029 = (0U+v1028)+(i8)(+10);
	*(i2*)(intptr_t)v1029 = v1026;

	i8 v1030 = (i8)(intptr_t)(ws+1136);
	i8 v1031 = *(i8*)(intptr_t)v1030;
	i8 v1032 = (0U+v1031)+(i8)(+8);
	i2 v1033 = *(i2*)(intptr_t)v1032;
	i2 v1034 = (i2)+0;
	if (v1033==v1034) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1035 = (i8)(intptr_t)(ws+1136);
	i8 v1036 = *(i8*)(intptr_t)v1035;
	i8 v1037 = (0U+v1036)+(i8)(+12);
	i8 v1038 = (i8)+1;
	i8 v1039 = (0U+v1038)*(i8)(+0);
	i8 v1040 = (0U+v1037)+v1039;
	i1 v1041 = *(i1*)(intptr_t)v1040;
	i8 v1042 = (i8)(intptr_t)(ws+1144);
	*(i1*)(intptr_t)v1042 = v1041;

	i8 v1043 = (i8)(intptr_t)(ws+1136);
	i8 v1044 = *(i8*)(intptr_t)v1043;
	*(i8*)(intptr_t)(ws+1160) = v1044;
	i8 v1045 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1045)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+1136 length ws+8
void f45_FCBFlush(void) {

	i8 v1046 = (i8)(intptr_t)(ws+1136);
	i8 v1047 = *(i8*)(intptr_t)v1046;
	i8 v1048 = (0U+v1047)+(i8)(+524);
	i1 v1049 = *(i1*)(intptr_t)v1048;
	i1 v1050 = (0U+v1049)&(i1)(+4);
	i1 v1051 = (i1)+0;
	if (v1050==v1051) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1052 = (i8)(intptr_t)(ws+1136);
	i8 v1053 = *(i8*)(intptr_t)v1052;
	i8 v1054 = (0U+v1053)+(i8)(+525);
	i1 v1055 = *(i1*)(intptr_t)v1054;
	i1 v1056 = (i1)+0;
	if (v1055==v1056) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1057 = (i8)(intptr_t)(ws+1136);
	i8 v1058 = *(i8*)(intptr_t)v1057;
	i8 v1059 = (0U+v1058)+(i8)(+524);
	i1 v1060 = *(i1*)(intptr_t)v1059;
	i1 v1061 = (0U+v1060)|(i1)(+1);
	i8 v1062 = (i8)(intptr_t)(ws+1136);
	i8 v1063 = *(i8*)(intptr_t)v1062;
	i8 v1064 = (0U+v1063)+(i8)(+524);
	*(i1*)(intptr_t)v1064 = v1061;

	goto c01_010f;

c01_0113:;

	i8 v1065 = (i8)(intptr_t)(ws+1136);
	i8 v1066 = *(i8*)(intptr_t)v1065;
	*(i8*)(intptr_t)(ws+1144) = v1066;
	i8 v1067 = (i8)(intptr_t)(ws+1136);
	i8 v1068 = *(i8*)(intptr_t)v1067;
	i8 v1069 = (0U+v1068)+(i8)(+4);
	i4 v1070 = *(i4*)(intptr_t)v1069;
	*(i4*)(intptr_t)(ws+1152) = v1070;
	i8 v1071 = (i8)(intptr_t)(ws+1136);
	i8 v1072 = *(i8*)(intptr_t)v1071;
	i8 v1073 = (0U+v1072)+(i8)(+10);
	i2 v1074 = *(i2*)(intptr_t)v1073;
	*(i2*)(intptr_t)(ws+1156) = v1074;
	i8 v1075 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1075)();

c01_010f:;

	i8 v1076 = (i8)(intptr_t)(ws+1136);
	i8 v1077 = *(i8*)(intptr_t)v1076;
	i8 v1078 = (0U+v1077)+(i8)(+524);
	i1 v1079 = *(i1*)(intptr_t)v1078;
	i1 v1080 = (0U+v1079)&(i1)(+1);
	i1 v1081 = (i1)+0;
	if (v1080==v1081) goto c01_0118; else goto c01_0117;

c01_0117:;

	return;

c01_0118:;

c01_0114:;

c01_010e:;

c01_010a:;

	i8 v1082 = (i8)(intptr_t)(ws+1136);
	i8 v1083 = *(i8*)(intptr_t)v1082;
	i8 v1084 = (0U+v1083)+(i8)(+4);
	i4 v1085 = *(i4*)(intptr_t)v1084;
	i8 v1086 = (i8)(intptr_t)(ws+1136);
	i8 v1087 = *(i8*)(intptr_t)v1086;
	i8 v1088 = (0U+v1087)+(i8)(+10);
	i2 v1089 = *(i2*)(intptr_t)v1088;
	i4 v1090 = v1089;
	i4 v1091 = (0U+v1085)+v1090;
	i8 v1092 = (i8)(intptr_t)(ws+1136);
	i8 v1093 = *(i8*)(intptr_t)v1092;
	i8 v1094 = (0U+v1093)+(i8)(+4);
	*(i4*)(intptr_t)v1094 = v1091;

	i1 v1095 = (i1)+0;
	i8 v1096 = (i8)(intptr_t)(ws+1136);
	i8 v1097 = *(i8*)(intptr_t)v1096;
	i8 v1098 = (0U+v1097)+(i8)(+524);
	*(i1*)(intptr_t)v1098 = v1095;

	i2 v1099 = (i2)+0;
	i8 v1100 = (i8)(intptr_t)(ws+1136);
	i8 v1101 = *(i8*)(intptr_t)v1100;
	i8 v1102 = (0U+v1101)+(i8)(+10);
	*(i2*)(intptr_t)v1102 = v1099;

	i2 v1103 = (i2)+0;
	i8 v1104 = (i8)(intptr_t)(ws+1136);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	i8 v1106 = (0U+v1105)+(i8)(+8);
	*(i2*)(intptr_t)v1106 = v1103;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+1064 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1107 = (i8)(intptr_t)(ws+1064);
	i8 v1108 = *(i8*)(intptr_t)v1107;
	*(i8*)(intptr_t)(ws+1136) = v1108;
	i8 v1109 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1109)();

	i8 v1110 = (i8)(intptr_t)(ws+1064);
	i8 v1111 = *(i8*)(intptr_t)v1110;
	i8 v1112 = (0U+v1111)+(i8)(+524);
	i1 v1113 = *(i1*)(intptr_t)v1112;
	i1 v1114 = (0U+v1113)&(i1)(+1);
	i1 v1115 = (i1)+0;
	if (v1114==v1115) goto c01_011d; else goto c01_011c;

c01_011c:;

	return;

c01_011d:;

c01_0119:;

	i1 v1116 = (i1)+4;
	i8 v1117 = (i8)(intptr_t)(ws+1064);
	i8 v1118 = *(i8*)(intptr_t)v1117;
	i8 v1119 = (0U+v1118)+(i8)(+524);
	*(i1*)(intptr_t)v1119 = v1116;

	i8 v1120 = (i8)(intptr_t)(ws+1072);
	i1 v1121 = *(i1*)(intptr_t)v1120;
	i8 v1122 = (i8)(intptr_t)(ws+1064);
	i8 v1123 = *(i8*)(intptr_t)v1122;
	i8 v1124 = (0U+v1123)+(i8)(+12);
	i8 v1125 = (i8)+1;
	i8 v1126 = (0U+v1125)*(i8)(+0);
	i8 v1127 = (0U+v1124)+v1126;
	*(i1*)(intptr_t)v1127 = v1121;

	i8 v1128 = (i8)(intptr_t)(ws+1064);
	i8 v1129 = *(i8*)(intptr_t)v1128;
	*(i8*)(intptr_t)(ws+1160) = v1129;
	i8 v1130 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1130)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+1120 length ws+10
void f47_FCBGetChar(void) {

	i8 v1131 = (i8)(intptr_t)(ws+1120);
	i8 v1132 = *(i8*)(intptr_t)v1131;
	i8 v1133 = (0U+v1132)+(i8)(+524);
	i1 v1134 = *(i1*)(intptr_t)v1133;
	i1 v1135 = (0U+v1134)&(i1)(+4);
	i1 v1136 = (i1)+0;
	if (v1135==v1136) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1137 = (i8)(intptr_t)(ws+1120);
	i8 v1138 = *(i8*)(intptr_t)v1137;
	*(i8*)(intptr_t)(ws+1136) = v1138;
	i8 v1139 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1139)();

c01_0122:;

c01_011e:;

	i8 v1140 = (i8)(intptr_t)(ws+1120);
	i8 v1141 = *(i8*)(intptr_t)v1140;
	i8 v1142 = (0U+v1141)+(i8)(+10);
	i2 v1143 = *(i2*)(intptr_t)v1142;
	i8 v1144 = (i8)(intptr_t)(ws+1120);
	i8 v1145 = *(i8*)(intptr_t)v1144;
	i8 v1146 = (0U+v1145)+(i8)(+8);
	i2 v1147 = *(i2*)(intptr_t)v1146;
	if (v1143==v1147) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1148 = (i8)(intptr_t)(ws+1120);
	i8 v1149 = *(i8*)(intptr_t)v1148;
	*(i8*)(intptr_t)(ws+1136) = v1149;
	i8 v1150 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1150)();

	i1 v1151 = *(i1*)(intptr_t)(ws+1144);
	i8 v1152 = (i8)(intptr_t)(ws+1129);
	*(i1*)(intptr_t)v1152 = v1151;

	i8 v1153 = (i8)(intptr_t)(ws+1129);
	i1 v1154 = *(i1*)(intptr_t)v1153;
	i8 v1155 = (i8)(intptr_t)(ws+1128);
	*(i1*)(intptr_t)v1155 = v1154;

	goto c01_0123;

c01_0127:;

	i8 v1156 = (i8)(intptr_t)(ws+1120);
	i8 v1157 = *(i8*)(intptr_t)v1156;
	i8 v1158 = (0U+v1157)+(i8)(+12);
	i8 v1159 = (i8)(intptr_t)(ws+1120);
	i8 v1160 = *(i8*)(intptr_t)v1159;
	i8 v1161 = (0U+v1160)+(i8)(+10);
	i2 v1162 = *(i2*)(intptr_t)v1161;
	i8 v1163 = v1162;
	i8 v1164 = (0U+v1158)+v1163;
	i1 v1165 = *(i1*)(intptr_t)v1164;
	i8 v1166 = (i8)(intptr_t)(ws+1128);
	*(i1*)(intptr_t)v1166 = v1165;

	i8 v1167 = (i8)(intptr_t)(ws+1120);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	*(i8*)(intptr_t)(ws+1160) = v1168;
	i8 v1169 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1169)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+1048 length ws+9
void f48_FCBPutChar(void) {

	i8 v1170 = (i8)(intptr_t)(ws+1048);
	i8 v1171 = *(i8*)(intptr_t)v1170;
	i8 v1172 = (0U+v1171)+(i8)(+524);
	i1 v1173 = *(i1*)(intptr_t)v1172;
	i1 v1174 = (0U+v1173)&(i1)(+2);
	i1 v1175 = (i1)+0;
	if (v1174==v1175) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1176 = (i8)(intptr_t)(ws+1048);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+1136) = v1177;
	i8 v1178 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1178)();

c01_012c:;

c01_0128:;

	i8 v1179 = (i8)(intptr_t)(ws+1048);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+10);
	i2 v1182 = *(i2*)(intptr_t)v1181;
	i2 v1183 = (i2)+512;
	if (v1182==v1183) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1184 = (i8)(intptr_t)(ws+1048);
	i8 v1185 = *(i8*)(intptr_t)v1184;
	*(i8*)(intptr_t)(ws+1064) = v1185;
	i8 v1186 = (i8)(intptr_t)(ws+1056);
	i1 v1187 = *(i1*)(intptr_t)v1186;
	*(i1*)(intptr_t)(ws+1072) = v1187;
	i8 v1188 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1188)();

	goto c01_012d;

c01_0131:;

	i8 v1189 = (i8)(intptr_t)(ws+1056);
	i1 v1190 = *(i1*)(intptr_t)v1189;
	i8 v1191 = (i8)(intptr_t)(ws+1048);
	i8 v1192 = *(i8*)(intptr_t)v1191;
	i8 v1193 = (0U+v1192)+(i8)(+12);
	i8 v1194 = (i8)(intptr_t)(ws+1048);
	i8 v1195 = *(i8*)(intptr_t)v1194;
	i8 v1196 = (0U+v1195)+(i8)(+10);
	i2 v1197 = *(i2*)(intptr_t)v1196;
	i8 v1198 = v1197;
	i8 v1199 = (0U+v1193)+v1198;
	*(i1*)(intptr_t)v1199 = v1190;

	i8 v1200 = (i8)(intptr_t)(ws+1048);
	i8 v1201 = *(i8*)(intptr_t)v1200;
	*(i8*)(intptr_t)(ws+1160) = v1201;
	i8 v1202 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1202)();

c01_012d:;

	i8 v1203 = (i8)(intptr_t)(ws+1048);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+524);
	i1 v1206 = *(i1*)(intptr_t)v1205;
	i1 v1207 = (0U+v1206)|(i1)(+4);
	i8 v1208 = (i8)(intptr_t)(ws+1048);
	i8 v1209 = *(i8*)(intptr_t)v1208;
	i8 v1210 = (0U+v1209)+(i8)(+524);
	*(i1*)(intptr_t)v1210 = v1207;

}
	void f45_FCBFlush(void);

// FCBSeek workspace at ws+1056 length ws+16
void f51_FCBSeek(void) {

	i8 v1232 = (i8)(intptr_t)(ws+1064);
	i4 v1233 = *(i4*)(intptr_t)v1232;
	i8 v1234 = (i8)(intptr_t)(ws+1056);
	i8 v1235 = *(i8*)(intptr_t)v1234;
	i8 v1236 = (0U+v1235)+(i8)(+4);
	i4 v1237 = *(i4*)(intptr_t)v1236;
	i4 v1238 = (0U+v1233)-v1237;
	i8 v1239 = (i8)(intptr_t)(ws+1068);
	*(i4*)(intptr_t)v1239 = v1238;

	i8 v1240 = (i8)(intptr_t)(ws+1056);
	i8 v1241 = *(i8*)(intptr_t)v1240;
	i8 v1242 = (0U+v1241)+(i8)(+524);
	i1 v1243 = *(i1*)(intptr_t)v1242;
	i1 v1244 = (0U+v1243)&(i1)(+2);
	i1 v1245 = (i1)+0;
	if (v1244==v1245) goto c01_013b; else goto c01_013a;

c01_013a:;

	i8 v1246 = (i8)(intptr_t)(ws+1068);
	i4 v1247 = *(i4*)(intptr_t)v1246;
	i8 v1248 = (i8)(intptr_t)(ws+1056);
	i8 v1249 = *(i8*)(intptr_t)v1248;
	i8 v1250 = (0U+v1249)+(i8)(+8);
	i2 v1251 = *(i2*)(intptr_t)v1250;
	i4 v1252 = v1251;
	if (v1247<v1252) goto c01_013f; else goto c01_0140;

c01_013f:;

	i8 v1253 = (i8)(intptr_t)(ws+1068);
	i4 v1254 = *(i4*)(intptr_t)v1253;
	i2 v1255 = v1254;
	i8 v1256 = (i8)(intptr_t)(ws+1056);
	i8 v1257 = *(i8*)(intptr_t)v1256;
	i8 v1258 = (0U+v1257)+(i8)(+10);
	*(i2*)(intptr_t)v1258 = v1255;

	return;

c01_0140:;

c01_013c:;

	goto c01_0137;

c01_013b:;

	i8 v1259 = (i8)(intptr_t)(ws+1056);
	i8 v1260 = *(i8*)(intptr_t)v1259;
	i8 v1261 = (0U+v1260)+(i8)(+524);
	i1 v1262 = *(i1*)(intptr_t)v1261;
	i1 v1263 = (0U+v1262)&(i1)(+4);
	i1 v1264 = (i1)+0;
	if (v1263==v1264) goto c01_0144; else goto c01_0143;

c01_0143:;

	i8 v1265 = (i8)(intptr_t)(ws+1056);
	i8 v1266 = *(i8*)(intptr_t)v1265;
	i8 v1267 = (0U+v1266)+(i8)(+10);
	i2 v1268 = *(i2*)(intptr_t)v1267;
	i4 v1269 = v1268;
	i8 v1270 = (i8)(intptr_t)(ws+1068);
	i4 v1271 = *(i4*)(intptr_t)v1270;
	if (v1269<v1271) goto c01_0149; else goto c01_0148;

c01_0148:;

	i8 v1272 = (i8)(intptr_t)(ws+1068);
	i4 v1273 = *(i4*)(intptr_t)v1272;
	i2 v1274 = v1273;
	i8 v1275 = (i8)(intptr_t)(ws+1056);
	i8 v1276 = *(i8*)(intptr_t)v1275;
	i8 v1277 = (0U+v1276)+(i8)(+10);
	*(i2*)(intptr_t)v1277 = v1274;

	return;

c01_0149:;

c01_0145:;

c01_0144:;

c01_0137:;

	i8 v1278 = (i8)(intptr_t)(ws+1056);
	i8 v1279 = *(i8*)(intptr_t)v1278;
	*(i8*)(intptr_t)(ws+1136) = v1279;
	i8 v1280 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1280)();

	i8 v1281 = (i8)(intptr_t)(ws+1064);
	i4 v1282 = *(i4*)(intptr_t)v1281;
	i8 v1283 = (i8)(intptr_t)(ws+1056);
	i8 v1284 = *(i8*)(intptr_t)v1283;
	i8 v1285 = (0U+v1284)+(i8)(+4);
	*(i4*)(intptr_t)v1285 = v1282;

}

// FCBRawRead workspace at ws+1160 length ws+36
void f40_FCBRawRead(void) {

	i8 v1286 = (i8)(intptr_t)(ws+1160);
	i8 v1287 = *(i8*)(intptr_t)v1286;
	i4 v1288 = *(i4*)(intptr_t)v1287;
	i8 v1289 = (i8)(intptr_t)(ws+1176);
	*(i4*)(intptr_t)v1289 = v1288;

	i8 v1290 = (i8)(intptr_t)(ws+1160);
	i8 v1291 = *(i8*)(intptr_t)v1290;
	i8 v1292 = (0U+v1291)+(i8)(+12);
	i8 v1293 = (i8)+1;
	i8 v1294 = (0U+v1293)*(i8)(+0);
	i8 v1295 = (0U+v1292)+v1294;
	i8 v1296 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v1296 = v1295;


	
*(i4*)(intptr_t)(ws+1192) 
=pread( 
*(i4*)(intptr_t)(ws+1176) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1184) 
,  
*(i2*)(intptr_t)(ws+1172) 
,  
*(i4*)(intptr_t)(ws+1168) 
); 



	i8 v1297 = (i8)(intptr_t)(ws+1192);
	i4 v1298 = *(i4*)(intptr_t)v1297;
	i4 v1299 = (i4)-1;
	if (v1298==v1299) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1300 = (i2)+0;
	i8 v1301 = (i8)(intptr_t)(ws+1174);
	*(i2*)(intptr_t)v1301 = v1300;

	i8 v1302 = (i8)(intptr_t)(ws+1160);
	i8 v1303 = *(i8*)(intptr_t)v1302;
	i8 v1304 = (0U+v1303)+(i8)(+524);
	i1 v1305 = *(i1*)(intptr_t)v1304;
	i1 v1306 = (0U+v1305)|(i1)(+1);
	i8 v1307 = (i8)(intptr_t)(ws+1160);
	i8 v1308 = *(i8*)(intptr_t)v1307;
	i8 v1309 = (0U+v1308)+(i8)(+524);
	*(i1*)(intptr_t)v1309 = v1306;

	goto c01_014a;

c01_014e:;

	i8 v1310 = (i8)(intptr_t)(ws+1192);
	i4 v1311 = *(i4*)(intptr_t)v1310;
	i2 v1312 = (s2)(s4)v1311;
	i8 v1313 = (i8)(intptr_t)(ws+1174);
	*(i2*)(intptr_t)v1313 = v1312;

c01_014a:;

}

// FCBRawWrite workspace at ws+1144 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1314 = (i8)(intptr_t)(ws+1144);
	i8 v1315 = *(i8*)(intptr_t)v1314;
	i4 v1316 = *(i4*)(intptr_t)v1315;
	i8 v1317 = (i8)(intptr_t)(ws+1160);
	*(i4*)(intptr_t)v1317 = v1316;

	i8 v1318 = (i8)(intptr_t)(ws+1144);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	i8 v1320 = (0U+v1319)+(i8)(+12);
	i8 v1321 = (i8)+1;
	i8 v1322 = (0U+v1321)*(i8)(+0);
	i8 v1323 = (0U+v1320)+v1322;
	i8 v1324 = (i8)(intptr_t)(ws+1168);
	*(i8*)(intptr_t)v1324 = v1323;


	
*(i4*)(intptr_t)(ws+1176) 
=pwrite( 
*(i4*)(intptr_t)(ws+1160) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1168) 
,  
*(i2*)(intptr_t)(ws+1156) 
,  
*(i4*)(intptr_t)(ws+1152) 
); 



	i8 v1325 = (i8)(intptr_t)(ws+1176);
	i4 v1326 = *(i4*)(intptr_t)v1325;
	i4 v1327 = (i4)-1;
	if (v1326==v1327) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1328 = (i8)(intptr_t)(ws+1144);
	i8 v1329 = *(i8*)(intptr_t)v1328;
	i8 v1330 = (0U+v1329)+(i8)(+524);
	i1 v1331 = *(i1*)(intptr_t)v1330;
	i1 v1332 = (0U+v1331)|(i1)(+1);
	i8 v1333 = (i8)(intptr_t)(ws+1144);
	i8 v1334 = *(i8*)(intptr_t)v1333;
	i8 v1335 = (0U+v1334)+(i8)(+524);
	*(i1*)(intptr_t)v1335 = v1332;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+1080 length ws+28
void f52_fcb_i_open(void) {

	i8 v1336 = (i8)(intptr_t)(ws+1080);
	i8 v1337 = *(i8*)(intptr_t)v1336;
	*(i8*)(intptr_t)(ws+1112) = v1337;
	i8 v1338 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1338)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+1104) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+1088) 
,  
*(i4*)(intptr_t)(ws+1096) 
,  
(+438)
); 



	i8 v1339 = (i8)(intptr_t)(ws+1104);
	i4 v1340 = *(i4*)(intptr_t)v1339;
	i8 v1341 = (i8)(intptr_t)(ws+1080);
	i8 v1342 = *(i8*)(intptr_t)v1341;
	*(i4*)(intptr_t)v1342 = v1340;

	i8 v1343 = (i8)(intptr_t)(ws+1104);
	i4 v1344 = *(i4*)(intptr_t)v1343;
	i4 v1345 = (i4)+0;
	if ((s4)v1344<(s4)v1345) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+1100) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1346 = (i1)+0;
	i8 v1347 = (i8)(intptr_t)(ws+1100);
	*(i1*)(intptr_t)v1347 = v1346;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+1056 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1348 = (i8)(intptr_t)(ws+1056);
	i8 v1349 = *(i8*)(intptr_t)v1348;
	*(i8*)(intptr_t)(ws+1080) = v1349;
	i8 v1350 = (i8)(intptr_t)(ws+1064);
	i8 v1351 = *(i8*)(intptr_t)v1350;
	*(i8*)(intptr_t)(ws+1088) = v1351;
	i4 v1352 = (i4)+0;
	*(i4*)(intptr_t)(ws+1096) = v1352;
	i8 v1353 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1353)();

	i1 v1354 = *(i1*)(intptr_t)(ws+1100);
	i8 v1355 = (i8)(intptr_t)(ws+1073);
	*(i1*)(intptr_t)v1355 = v1354;

	i8 v1356 = (i8)(intptr_t)(ws+1073);
	i1 v1357 = *(i1*)(intptr_t)v1356;
	i8 v1358 = (i8)(intptr_t)(ws+1072);
	*(i1*)(intptr_t)v1358 = v1357;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+856 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1370 = (i8)(intptr_t)(ws+856);
	i8 v1371 = *(i8*)(intptr_t)v1370;
	*(i8*)(intptr_t)(ws+1080) = v1371;
	i8 v1372 = (i8)(intptr_t)(ws+864);
	i8 v1373 = *(i8*)(intptr_t)v1372;
	*(i8*)(intptr_t)(ws+1088) = v1373;
	i4 v1374 = (i4)+578;
	*(i4*)(intptr_t)(ws+1096) = v1374;
	i8 v1375 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1375)();

	i1 v1376 = *(i1*)(intptr_t)(ws+1100);
	i8 v1377 = (i8)(intptr_t)(ws+873);
	*(i1*)(intptr_t)v1377 = v1376;

	i8 v1378 = (i8)(intptr_t)(ws+873);
	i1 v1379 = *(i1*)(intptr_t)v1378;
	i8 v1380 = (i8)(intptr_t)(ws+872);
	*(i1*)(intptr_t)v1380 = v1379;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+848 length ws+16
void f56_FCBClose(void) {

	i8 v1381 = (i8)(intptr_t)(ws+848);
	i8 v1382 = *(i8*)(intptr_t)v1381;
	*(i8*)(intptr_t)(ws+1136) = v1382;
	i8 v1383 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1383)();

	i8 v1384 = (i8)(intptr_t)(ws+848);
	i8 v1385 = *(i8*)(intptr_t)v1384;
	i4 v1386 = *(i4*)(intptr_t)v1385;
	i8 v1387 = (i8)(intptr_t)(ws+860);
	*(i4*)(intptr_t)v1387 = v1386;


	
errno = 0; 


	
close( 
*(i4*)(intptr_t)(ws+860) 
); 


	
*(i1*)(intptr_t)(ws+856) 
 = errno; 



}
const i1 c01_s0009[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);

// StartError workspace at ws+3312 length ws+0
void f61_StartError(void) {

	i8 v1454 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+3344) = v1454;
	i8 v1455 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1455)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+3312 length ws+0
void f62_EndError(void) {

	i8 v1456 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1456)();

	i8 v1457 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1457)();

}
	void f61_StartError(void);
	void f11_print(void);
	void f62_EndError(void);

// SimpleError workspace at ws+3304 length ws+8
void f63_SimpleError(void) {

	i8 v1458 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v1458)();

	i8 v1459 = (i8)(intptr_t)(ws+3304);
	i8 v1460 = *(i8*)(intptr_t)v1459;
	*(i8*)(intptr_t)(ws+3344) = v1460;
	i8 v1461 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1461)();

	i8 v1462 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v1462)();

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

	i8 v1463 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v1463)();

	i8 v1464 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+3344) = v1464;
	i8 v1465 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1465)();

	i8 v1466 = (i8)(intptr_t)(ws+1056);
	i8 v1467 = *(i8*)(intptr_t)v1466;
	*(i8*)(intptr_t)(ws+3344) = v1467;
	i8 v1468 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1468)();

	i8 v1469 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+3344) = v1469;
	i8 v1470 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1470)();

	i8 v1471 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v1471)();

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+1040 length ws+1
void f65_E_b8(void) {

	i8 v1472 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)(ws+1048) = v1472;
	i8 v1473 = (i8)(intptr_t)(ws+1040);
	i1 v1474 = *(i1*)(intptr_t)v1473;
	*(i1*)(intptr_t)(ws+1056) = v1474;
	i8 v1475 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1475)();

}
	void f65_E_b8(void);

// E workspace at ws+1024 length ws+9
void f66_E(void) {

c01_016c:;

	i8 v1476 = (i8)(intptr_t)(ws+1024);
	i8 v1477 = *(i8*)(intptr_t)v1476;
	i1 v1478 = *(i1*)(intptr_t)v1477;
	i8 v1479 = (i8)(intptr_t)(ws+1032);
	*(i1*)(intptr_t)v1479 = v1478;

	i8 v1480 = (i8)(intptr_t)(ws+1024);
	i8 v1481 = *(i8*)(intptr_t)v1480;
	i8 v1482 = (0U+v1481)+(i8)(+1);
	i8 v1483 = (i8)(intptr_t)(ws+1024);
	*(i8*)(intptr_t)v1483 = v1482;

	i8 v1484 = (i8)(intptr_t)(ws+1032);
	i1 v1485 = *(i1*)(intptr_t)v1484;
	i1 v1486 = (i1)+0;
	if (v1485==v1486) goto c01_0171; else goto c01_0172;

c01_0171:;

	goto c01_016d;

c01_0172:;

c01_016e:;

	i8 v1487 = (i8)(intptr_t)(ws+1032);
	i1 v1488 = *(i1*)(intptr_t)v1487;
	*(i1*)(intptr_t)(ws+1040) = v1488;
	i8 v1489 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1489)();

	goto c01_016c;

c01_016d:;

}
	void f13_UIToA(void);
	void f65_E_b8(void);

// E_u32 workspace at ws+992 length ws+41
void f67_E_u32(void) {

	i8 v1490 = (i8)(intptr_t)(ws+996);
	i8 v1491 = (i8)+1;
	i8 v1492 = (0U+v1491)*(i8)(+0);
	i8 v1493 = (0U+v1490)+v1492;
	i8 v1494 = (i8)(intptr_t)(ws+1008);
	*(i8*)(intptr_t)v1494 = v1493;

	i8 v1495 = (i8)(intptr_t)(ws+992);
	i4 v1496 = *(i4*)(intptr_t)v1495;
	*(i4*)(intptr_t)(ws+3344) = v1496;
	i1 v1497 = (i1)+10;
	*(i1*)(intptr_t)(ws+3348) = v1497;
	i8 v1498 = (i8)(intptr_t)(ws+1008);
	i8 v1499 = *(i8*)(intptr_t)v1498;
	*(i8*)(intptr_t)(ws+3352) = v1499;
	i8 v1500 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1500)();

	i8 v1501 = *(i8*)(intptr_t)(ws+3360);
	i8 v1502 = (i8)(intptr_t)(ws+1016);
	*(i8*)(intptr_t)v1502 = v1501;

	i8 v1503 = (i8)(intptr_t)(ws+1016);
	i8 v1504 = *(i8*)(intptr_t)v1503;
	i8 v1505 = (i8)(intptr_t)(ws+1024);
	*(i8*)(intptr_t)v1505 = v1504;

c01_0173:;

	i8 v1506 = (i8)(intptr_t)(ws+1008);
	i8 v1507 = *(i8*)(intptr_t)v1506;
	i1 v1508 = *(i1*)(intptr_t)v1507;
	i8 v1509 = (i8)(intptr_t)(ws+1032);
	*(i1*)(intptr_t)v1509 = v1508;

	i8 v1510 = (i8)(intptr_t)(ws+1032);
	i1 v1511 = *(i1*)(intptr_t)v1510;
	i1 v1512 = (i1)+0;
	if (v1511==v1512) goto c01_0178; else goto c01_0179;

c01_0178:;

	goto c01_0174;

c01_0179:;

c01_0175:;

	i8 v1513 = (i8)(intptr_t)(ws+1032);
	i1 v1514 = *(i1*)(intptr_t)v1513;
	*(i1*)(intptr_t)(ws+1040) = v1514;
	i8 v1515 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1515)();

	i8 v1516 = (i8)(intptr_t)(ws+1008);
	i8 v1517 = *(i8*)(intptr_t)v1516;
	i8 v1518 = (0U+v1517)+(i8)(+1);
	i8 v1519 = (i8)(intptr_t)(ws+1008);
	*(i8*)(intptr_t)v1519 = v1518;

	goto c01_0173;

c01_0174:;

}
	void f67_E_u32(void);

// E_u16 workspace at ws+984 length ws+2
void f68_E_u16(void) {

	i8 v1520 = (i8)(intptr_t)(ws+984);
	i2 v1521 = *(i2*)(intptr_t)v1520;
	i4 v1522 = v1521;
	*(i4*)(intptr_t)(ws+992) = v1522;
	i8 v1523 = (i8)(intptr_t)(f67_E_u32);

	((void(*)(void))(intptr_t)v1523)();

}
	void f13_UIToA(void);
	void f65_E_b8(void);
	void f66_E(void);

// E_h workspace at ws+984 length ws+33
void f71_E_h(void) {

	i8 v1542 = (i8)(intptr_t)(ws+984);
	i4 v1543 = *(i4*)(intptr_t)v1542;
	*(i4*)(intptr_t)(ws+3344) = v1543;
	i1 v1544 = (i1)+16;
	*(i1*)(intptr_t)(ws+3348) = v1544;
	i8 v1545 = (i8)(intptr_t)(ws+989);
	i8 v1546 = (i8)+1;
	i8 v1547 = (0U+v1546)*(i8)(+0);
	i8 v1548 = (0U+v1545)+v1547;
	*(i8*)(intptr_t)(ws+3352) = v1548;
	i8 v1549 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1549)();

	i8 v1550 = *(i8*)(intptr_t)(ws+3360);
	i8 v1551 = (i8)(intptr_t)(ws+1000);
	*(i8*)(intptr_t)v1551 = v1550;

	i8 v1552 = (i8)(intptr_t)(ws+1000);
	i8 v1553 = *(i8*)(intptr_t)v1552;
	i8 v1554 = (i8)(intptr_t)(ws+1008);
	*(i8*)(intptr_t)v1554 = v1553;

	i8 v1555 = (i8)(intptr_t)(ws+988);
	i1 v1556 = *(i1*)(intptr_t)v1555;
	i8 v1557 = (i8)(intptr_t)(ws+1008);
	i8 v1558 = *(i8*)(intptr_t)v1557;
	i8 v1559 = (i8)(intptr_t)(ws+989);
	i8 v1560 = (i8)+1;
	i8 v1561 = (0U+v1560)*(i8)(+0);
	i8 v1562 = (0U+v1559)+v1561;
	i8 v1563 = (0U+v1558)-v1562;
	i1 v1564 = v1563;
	i1 v1565 = (0U+v1556)-v1564;
	i8 v1566 = (i8)(intptr_t)(ws+1016);
	*(i1*)(intptr_t)v1566 = v1565;

c01_017f:;

	i8 v1567 = (i8)(intptr_t)(ws+1016);
	i1 v1568 = *(i1*)(intptr_t)v1567;
	i1 v1569 = (i1)+0;
	if (v1568==v1569) goto c01_0184; else goto c01_0183;

c01_0183:;

	i1 v1570 = (i1)+48;
	*(i1*)(intptr_t)(ws+1040) = v1570;
	i8 v1571 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1571)();

	i8 v1572 = (i8)(intptr_t)(ws+1016);
	i1 v1573 = *(i1*)(intptr_t)v1572;
	i1 v1574 = (0U+v1573)+(i1)(-1);
	i8 v1575 = (i8)(intptr_t)(ws+1016);
	*(i1*)(intptr_t)v1575 = v1574;

	goto c01_017f;

c01_0184:;

	i8 v1576 = (i8)(intptr_t)(ws+989);
	i8 v1577 = (i8)+1;
	i8 v1578 = (0U+v1577)*(i8)(+0);
	i8 v1579 = (0U+v1576)+v1578;
	*(i8*)(intptr_t)(ws+1024) = v1579;
	i8 v1580 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1580)();

}
	void f71_E_h(void);

// E_h8 workspace at ws+976 length ws+1
void f72_E_h8(void) {

	i8 v1581 = (i8)(intptr_t)(ws+976);
	i1 v1582 = *(i1*)(intptr_t)v1581;
	i4 v1583 = v1582;
	*(i4*)(intptr_t)(ws+984) = v1583;
	i1 v1584 = (i1)+2;
	*(i1*)(intptr_t)(ws+988) = v1584;
	i8 v1585 = (i8)(intptr_t)(f71_E_h);

	((void(*)(void))(intptr_t)v1585)();

}
	void f71_E_h(void);

// E_h16 workspace at ws+856 length ws+2
void f73_E_h16(void) {

	i8 v1586 = (i8)(intptr_t)(ws+856);
	i2 v1587 = *(i2*)(intptr_t)v1586;
	i4 v1588 = v1587;
	*(i4*)(intptr_t)(ws+984) = v1588;
	i1 v1589 = (i1)+4;
	*(i1*)(intptr_t)(ws+988) = v1589;
	i8 v1590 = (i8)(intptr_t)(f71_E_h);

	((void(*)(void))(intptr_t)v1590)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s000c[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f63_SimpleError(void);

// EmitterOpenfile workspace at ws+840 length ws+9
void f74_EmitterOpenfile(void) {

	i8 v1591 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)(ws+856) = v1591;
	i8 v1592 = (i8)(intptr_t)(ws+840);
	i8 v1593 = *(i8*)(intptr_t)v1592;
	*(i8*)(intptr_t)(ws+864) = v1593;
	i8 v1594 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1594)();

	i1 v1595 = *(i1*)(intptr_t)(ws+872);
	i8 v1596 = (i8)(intptr_t)(ws+848);
	*(i1*)(intptr_t)v1596 = v1595;

	i8 v1597 = (i8)(intptr_t)(ws+848);
	i1 v1598 = *(i1*)(intptr_t)v1597;
	i1 v1599 = (i1)+0;
	if (v1598==v1599) goto c01_0189; else goto c01_0188;

c01_0188:;

	i8 v1600 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+3304) = v1600;
	i8 v1601 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v1601)();

c01_0189:;

c01_0185:;

}
	void f56_FCBClose(void);
const i1 c01_s000d[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f63_SimpleError(void);

// EmitterClosefile workspace at ws+840 length ws+1
void f75_EmitterClosefile(void) {

	i8 v1602 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)(ws+848) = v1602;
	i8 v1603 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1603)();

	i1 v1604 = *(i1*)(intptr_t)(ws+856);
	i8 v1605 = (i8)(intptr_t)(ws+840);
	*(i1*)(intptr_t)v1605 = v1604;

	i8 v1606 = (i8)(intptr_t)(ws+840);
	i1 v1607 = *(i1*)(intptr_t)v1606;
	i1 v1608 = (i1)+0;
	if (v1607==v1608) goto c01_018e; else goto c01_018d;

c01_018d:;

	i8 v1609 = (i8)(intptr_t)c01_s000d;
	*(i8*)(intptr_t)(ws+3304) = v1609;
	i8 v1610 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v1610)();

c01_018e:;

c01_018a:;

}

// ArchAlignUp workspace at ws+3304 length ws+8
void f76_ArchAlignUp(void) {

	i8 v1611 = (i8)(intptr_t)(ws+3306);
	i1 v1612 = *(i1*)(intptr_t)v1611;
	i1 v1613 = (0U+v1612)+(i1)(-1);
	i2 v1614 = v1613;
	i8 v1615 = (i8)(intptr_t)(ws+3310);
	*(i2*)(intptr_t)v1615 = v1614;

	i8 v1616 = (i8)(intptr_t)(ws+3304);
	i2 v1617 = *(i2*)(intptr_t)v1616;
	i8 v1618 = (i8)(intptr_t)(ws+3310);
	i2 v1619 = *(i2*)(intptr_t)v1618;
	i2 v1620 = (0U+v1617)+v1619;
	i8 v1621 = (i8)(intptr_t)(ws+3310);
	i2 v1622 = *(i2*)(intptr_t)v1621;
	i2 v1623 = ~v1622;
	i2 v1624 = (0U+v1620)&v1623;
	i8 v1625 = (i8)(intptr_t)(ws+3308);
	*(i2*)(intptr_t)v1625 = v1624;

}
	void f65_E_b8(void);

// E_nl workspace at ws+976 length ws+0
void f77_E_nl(void) {

	i1 v1626 = (i1)+10;
	*(i1*)(intptr_t)(ws+1040) = v1626;
	i8 v1627 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1627)();

}
	void f65_E_b8(void);
	void f68_E_u16(void);
	void f65_E_b8(void);
	void f66_E(void);

// ArchEmitSubRef workspace at ws+976 length ws+8
void f78_ArchEmitSubRef(void) {

	i1 v1628 = (i1)+102;
	*(i1*)(intptr_t)(ws+1040) = v1628;
	i8 v1629 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1629)();

	i8 v1630 = (i8)(intptr_t)(ws+976);
	i8 v1631 = *(i8*)(intptr_t)v1630;
	i8 v1632 = (0U+v1631)+(i8)(+186);
	i2 v1633 = *(i2*)(intptr_t)v1632;
	*(i2*)(intptr_t)(ws+984) = v1633;
	i8 v1634 = (i8)(intptr_t)(f68_E_u16);

	((void(*)(void))(intptr_t)v1634)();

	i1 v1635 = (i1)+95;
	*(i1*)(intptr_t)(ws+1040) = v1635;
	i8 v1636 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1636)();

	i8 v1637 = (i8)(intptr_t)(ws+976);
	i8 v1638 = *(i8*)(intptr_t)v1637;
	i8 v1639 = (0U+v1638)+(i8)(+152);
	i8 v1640 = *(i8*)(intptr_t)v1639;
	*(i8*)(intptr_t)(ws+1024) = v1640;
	i8 v1641 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1641)();

}
const i1 c01_s000e[] = { 0x77,0x73,0x2b,0 };
	void f66_E(void);
	void f68_E_u16(void);

// ArchEmitWSRef workspace at ws+976 length ws+4
void f79_ArchEmitWSRef(void) {

	i8 v1642 = (i8)(intptr_t)c01_s000e;
	*(i8*)(intptr_t)(ws+1024) = v1642;
	i8 v1643 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1643)();

	i8 v1644 = (i8)(intptr_t)(ws+978);
	i2 v1645 = *(i2*)(intptr_t)v1644;
	*(i2*)(intptr_t)(ws+984) = v1645;
	i8 v1646 = (i8)(intptr_t)(f68_E_u16);

	((void(*)(void))(intptr_t)v1646)();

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

	i8 v1647 = (i8)(intptr_t)c01_s000f;
	*(i8*)(intptr_t)(ws+1024) = v1647;
	i8 v1648 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1648)();

	i8 v1649 = (i8)(intptr_t)(ws+590);
	i8 v1650 = (i8)+2;
	i8 v1651 = (0U+v1650)*(i8)(+0);
	i8 v1652 = (0U+v1649)+v1651;
	i2 v1653 = *(i2*)(intptr_t)v1652;
	i2 v1654 = (0U+v1653)+(i2)(+7);
	i1 v1655 = (i1)+3;
	i2 v1656 = ((i2)v1654)>>v1655;
	i8 v1657 = (i8)(intptr_t)(ws+848);
	*(i2*)(intptr_t)v1657 = v1656;

	i8 v1658 = (i8)(intptr_t)(ws+848);
	i2 v1659 = *(i2*)(intptr_t)v1658;
	i2 v1660 = (i2)+0;
	if (v1659==v1660) goto c01_0192; else goto c01_0193;

c01_0192:;

	i2 v1661 = (i2)+1;
	i8 v1662 = (i8)(intptr_t)(ws+848);
	*(i2*)(intptr_t)v1662 = v1661;

c01_0193:;

c01_018f:;

	i8 v1663 = (i8)(intptr_t)c01_s0010;
	*(i8*)(intptr_t)(ws+1024) = v1663;
	i8 v1664 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1664)();

	i8 v1665 = (i8)(intptr_t)(ws+848);
	i2 v1666 = *(i2*)(intptr_t)v1665;
	*(i2*)(intptr_t)(ws+856) = v1666;
	i8 v1667 = (i8)(intptr_t)(f73_E_h16);

	((void(*)(void))(intptr_t)v1667)();

	i8 v1668 = (i8)(intptr_t)c01_s0011;
	*(i8*)(intptr_t)(ws+1024) = v1668;
	i8 v1669 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1669)();

	i8 v1670 = (i8)(intptr_t)c01_s0012;
	*(i8*)(intptr_t)(ws+1024) = v1670;
	i8 v1671 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1671)();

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

	i8 v1672 = (i8)(intptr_t)c01_s0013;
	*(i8*)(intptr_t)(ws+1024) = v1672;
	i8 v1673 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1673)();

c01_0194:;

	i8 v1674 = (i8)(intptr_t)(ws+840);
	i8 v1675 = *(i8*)(intptr_t)v1674;
	i8 v1676 = (i8)+0;
	if (v1675==v1676) goto c01_0199; else goto c01_0198;

c01_0198:;

	i8 v1677 = (i8)(intptr_t)(ws+840);
	i8 v1678 = *(i8*)(intptr_t)v1677;
	i8 v1679 = (0U+v1678)+(i8)(+536);
	i8 v1680 = (0U+v1679)+(i8)(+8);
	i8 v1681 = (i8)+8;
	i8 v1682 = (0U+v1681)*(i8)(+0);
	i8 v1683 = (0U+v1680)+v1682;
	i8 v1684 = *(i8*)(intptr_t)v1683;
	i8 v1685 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v1685 = v1684;

	i8 v1686 = (i8)(intptr_t)(ws+848);
	i8 v1687 = *(i8*)(intptr_t)v1686;
	i8 v1688 = (i8)+0;
	if (v1687==v1688) goto c01_019e; else goto c01_019d;

c01_019d:;

	i1 v1689 = (i1)+9;
	*(i1*)(intptr_t)(ws+1040) = v1689;
	i8 v1690 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1690)();

	i8 v1691 = (i8)(intptr_t)(ws+848);
	i8 v1692 = *(i8*)(intptr_t)v1691;
	*(i8*)(intptr_t)(ws+976) = v1692;
	i8 v1693 = (i8)(intptr_t)(f78_ArchEmitSubRef);

	((void(*)(void))(intptr_t)v1693)();

	i8 v1694 = (i8)(intptr_t)c01_s0014;
	*(i8*)(intptr_t)(ws+1024) = v1694;
	i8 v1695 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1695)();

c01_019e:;

c01_019a:;

	i8 v1696 = (i8)(intptr_t)(ws+840);
	i8 v1697 = *(i8*)(intptr_t)v1696;
	i8 v1698 = (0U+v1697)+(i8)(+672);
	i8 v1699 = *(i8*)(intptr_t)v1698;
	i8 v1700 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v1700 = v1699;

	goto c01_0194;

c01_0199:;

	i8 v1701 = (i8)(intptr_t)c01_s0015;
	*(i8*)(intptr_t)(ws+1024) = v1701;
	i8 v1702 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1702)();

}
	void f47_FCBGetChar(void);

// read_bin1 workspace at ws+1104 length ws+10
void f82_read_bin1(void) {

	i8 v1705 = (i8)(intptr_t)(ws+1104);
	i8 v1706 = *(i8*)(intptr_t)v1705;
	*(i8*)(intptr_t)(ws+1120) = v1706;
	i8 v1707 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1707)();

	i1 v1708 = *(i1*)(intptr_t)(ws+1128);
	i8 v1709 = (i8)(intptr_t)(ws+1113);
	*(i1*)(intptr_t)v1709 = v1708;

	i8 v1710 = (i8)(intptr_t)(ws+1113);
	i1 v1711 = *(i1*)(intptr_t)v1710;
	i8 v1712 = (i8)(intptr_t)(ws+1112);
	*(i1*)(intptr_t)v1712 = v1711;

}
	void f82_read_bin1(void);
	void f82_read_bin1(void);

// read_bin2 workspace at ws+1056 length ws+12
void f83_read_bin2(void) {

	i8 v1713 = (i8)(intptr_t)(ws+1056);
	i8 v1714 = *(i8*)(intptr_t)v1713;
	*(i8*)(intptr_t)(ws+1104) = v1714;
	i8 v1715 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1715)();

	i1 v1716 = *(i1*)(intptr_t)(ws+1112);
	i8 v1717 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v1717 = v1716;

	i8 v1718 = (i8)(intptr_t)(ws+1066);
	i1 v1719 = *(i1*)(intptr_t)v1718;
	i2 v1720 = v1719;
	i8 v1721 = (i8)(intptr_t)(ws+1064);
	*(i2*)(intptr_t)v1721 = v1720;

	i8 v1722 = (i8)(intptr_t)(ws+1056);
	i8 v1723 = *(i8*)(intptr_t)v1722;
	*(i8*)(intptr_t)(ws+1104) = v1723;
	i8 v1724 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1724)();

	i1 v1725 = *(i1*)(intptr_t)(ws+1112);
	i8 v1726 = (i8)(intptr_t)(ws+1067);
	*(i1*)(intptr_t)v1726 = v1725;

	i8 v1727 = (i8)(intptr_t)(ws+1064);
	i2 v1728 = *(i2*)(intptr_t)v1727;
	i8 v1729 = (i8)(intptr_t)(ws+1067);
	i1 v1730 = *(i1*)(intptr_t)v1729;
	i2 v1731 = v1730;
	i1 v1732 = (i1)+8;
	i2 v1733 = ((i2)v1731)<<v1732;
	i2 v1734 = (0U+v1728)|v1733;
	i8 v1735 = (i8)(intptr_t)(ws+1064);
	*(i2*)(intptr_t)v1735 = v1734;

}
	void f35_Alloc(void);
	void f82_read_bin1(void);

// read_string workspace at ws+1056 length ws+41
void f84_read_string(void) {

	i8 v1736 = (i8)(intptr_t)(ws+1064);
	i1 v1737 = *(i1*)(intptr_t)v1736;
	i1 v1738 = (0U+v1737)+(i1)(+1);
	i8 v1739 = v1738;
	*(i8*)(intptr_t)(ws+1144) = v1739;
	i8 v1740 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1740)();

	i8 v1741 = *(i8*)(intptr_t)(ws+1152);
	i8 v1742 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1742 = v1741;

	i8 v1743 = (i8)(intptr_t)(ws+1080);
	i8 v1744 = *(i8*)(intptr_t)v1743;
	i8 v1745 = (i8)(intptr_t)(ws+1072);
	*(i8*)(intptr_t)v1745 = v1744;

	i8 v1746 = (i8)(intptr_t)(ws+1072);
	i8 v1747 = *(i8*)(intptr_t)v1746;
	i8 v1748 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1748 = v1747;

c01_019f:;

	i8 v1749 = (i8)(intptr_t)(ws+1064);
	i1 v1750 = *(i1*)(intptr_t)v1749;
	i1 v1751 = (i1)+0;
	if (v1750==v1751) goto c01_01a4; else goto c01_01a5;

c01_01a4:;

	goto c01_01a0;

c01_01a5:;

c01_01a1:;

	i8 v1752 = (i8)(intptr_t)(ws+1056);
	i8 v1753 = *(i8*)(intptr_t)v1752;
	*(i8*)(intptr_t)(ws+1104) = v1753;
	i8 v1754 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1754)();

	i1 v1755 = *(i1*)(intptr_t)(ws+1112);
	i8 v1756 = (i8)(intptr_t)(ws+1096);
	*(i1*)(intptr_t)v1756 = v1755;

	i8 v1757 = (i8)(intptr_t)(ws+1096);
	i1 v1758 = *(i1*)(intptr_t)v1757;
	i8 v1759 = (i8)(intptr_t)(ws+1088);
	i8 v1760 = *(i8*)(intptr_t)v1759;
	*(i1*)(intptr_t)v1760 = v1758;

	i8 v1761 = (i8)(intptr_t)(ws+1088);
	i8 v1762 = *(i8*)(intptr_t)v1761;
	i8 v1763 = (0U+v1762)+(i8)(+1);
	i8 v1764 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1764 = v1763;

	i8 v1765 = (i8)(intptr_t)(ws+1064);
	i1 v1766 = *(i1*)(intptr_t)v1765;
	i1 v1767 = (0U+v1766)+(i1)(-1);
	i8 v1768 = (i8)(intptr_t)(ws+1064);
	*(i1*)(intptr_t)v1768 = v1767;

	goto c01_019f;

c01_01a0:;

}
	void f35_Alloc(void);

// AddRef workspace at ws+1056 length ws+40
void f85_AddRef(void) {

	i8 v1769 = (i8)(intptr_t)(ws+1056);
	i8 v1770 = *(i8*)(intptr_t)v1769;
	i8 v1771 = (0U+v1770)+(i8)(+184);
	i2 v1772 = *(i2*)(intptr_t)v1771;
	i8 v1773 = (i8)(intptr_t)(ws+1072);
	*(i2*)(intptr_t)v1773 = v1772;

	i8 v1774 = (i8)(intptr_t)(ws+1072);
	i2 v1775 = *(i2*)(intptr_t)v1774;
	i2 v1776 = (0U+v1775)+(i2)(+1);
	i8 v1777 = (i8)(intptr_t)(ws+1056);
	i8 v1778 = *(i8*)(intptr_t)v1777;
	i8 v1779 = (0U+v1778)+(i8)(+184);
	*(i2*)(intptr_t)v1779 = v1776;

	i8 v1780 = (i8)(intptr_t)(ws+1056);
	i8 v1781 = *(i8*)(intptr_t)v1780;
	i8 v1782 = (0U+v1781)+(i8)(+16);
	i8 v1783 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1783 = v1782;

c01_01a6:;

	i8 v1784 = (i8)(intptr_t)(ws+1072);
	i2 v1785 = *(i2*)(intptr_t)v1784;
	i2 v1786 = (i2)+16;
	if (v1785<v1786) goto c01_01ab; else goto c01_01aa;

c01_01aa:;

	i8 v1787 = (i8)(intptr_t)(ws+1080);
	i8 v1788 = *(i8*)(intptr_t)v1787;
	i8 v1789 = *(i8*)(intptr_t)v1788;
	i8 v1790 = (i8)+0;
	if (v1789==v1790) goto c01_01af; else goto c01_01b0;

c01_01af:;

	i8 v1791 = (i8)+136;
	*(i8*)(intptr_t)(ws+1144) = v1791;
	i8 v1792 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1792)();

	i8 v1793 = *(i8*)(intptr_t)(ws+1152);
	i8 v1794 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1794 = v1793;

	i8 v1795 = (i8)(intptr_t)(ws+1088);
	i8 v1796 = *(i8*)(intptr_t)v1795;
	i8 v1797 = (i8)(intptr_t)(ws+1080);
	i8 v1798 = *(i8*)(intptr_t)v1797;
	*(i8*)(intptr_t)v1798 = v1796;

c01_01b0:;

c01_01ac:;

	i8 v1799 = (i8)(intptr_t)(ws+1080);
	i8 v1800 = *(i8*)(intptr_t)v1799;
	i8 v1801 = *(i8*)(intptr_t)v1800;
	i8 v1802 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1802 = v1801;

	i8 v1803 = (i8)(intptr_t)(ws+1072);
	i2 v1804 = *(i2*)(intptr_t)v1803;
	i2 v1805 = (0U+v1804)+(i2)(-16);
	i8 v1806 = (i8)(intptr_t)(ws+1072);
	*(i2*)(intptr_t)v1806 = v1805;

	goto c01_01a6;

c01_01ab:;

	i8 v1807 = (i8)(intptr_t)(ws+1064);
	i8 v1808 = *(i8*)(intptr_t)v1807;
	i8 v1809 = (i8)(intptr_t)(ws+1080);
	i8 v1810 = *(i8*)(intptr_t)v1809;
	i8 v1811 = (0U+v1810)+(i8)(+8);
	i8 v1812 = (i8)(intptr_t)(ws+1072);
	i2 v1813 = *(i2*)(intptr_t)v1812;
	i1 v1814 = v1813;
	i8 v1815 = v1814;
	i1 v1816 = (i1)+3;
	i8 v1817 = ((i8)v1815)<<v1816;
	i8 v1818 = (0U+v1811)+v1817;
	*(i8*)(intptr_t)v1818 = v1808;

}
	void f35_Alloc(void);

// FindSub workspace at ws+1104 length ws+40
void f86_FindSub(void) {

	i8 v1819 = (i8)(intptr_t)(ws+1104);
	i8 v1820 = *(i8*)(intptr_t)v1819;
	i8 v1821 = (0U+v1820)+(i8)(+536);
	i8 v1822 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1822 = v1821;

c01_01b1:;

	i8 v1823 = (i8)(intptr_t)(ws+1112);
	i2 v1824 = *(i2*)(intptr_t)v1823;
	i2 v1825 = (i2)+16;
	if (v1824<v1825) goto c01_01b6; else goto c01_01b5;

c01_01b5:;

	i8 v1826 = (i8)(intptr_t)(ws+1128);
	i8 v1827 = *(i8*)(intptr_t)v1826;
	i8 v1828 = *(i8*)(intptr_t)v1827;
	i8 v1829 = (i8)+0;
	if (v1828==v1829) goto c01_01ba; else goto c01_01bb;

c01_01ba:;

	i8 v1830 = (i8)+136;
	*(i8*)(intptr_t)(ws+1144) = v1830;
	i8 v1831 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1831)();

	i8 v1832 = *(i8*)(intptr_t)(ws+1152);
	i8 v1833 = (i8)(intptr_t)(ws+1136);
	*(i8*)(intptr_t)v1833 = v1832;

	i8 v1834 = (i8)(intptr_t)(ws+1136);
	i8 v1835 = *(i8*)(intptr_t)v1834;
	i8 v1836 = (i8)(intptr_t)(ws+1128);
	i8 v1837 = *(i8*)(intptr_t)v1836;
	*(i8*)(intptr_t)v1837 = v1835;

c01_01bb:;

c01_01b7:;

	i8 v1838 = (i8)(intptr_t)(ws+1128);
	i8 v1839 = *(i8*)(intptr_t)v1838;
	i8 v1840 = *(i8*)(intptr_t)v1839;
	i8 v1841 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1841 = v1840;

	i8 v1842 = (i8)(intptr_t)(ws+1112);
	i2 v1843 = *(i2*)(intptr_t)v1842;
	i2 v1844 = (0U+v1843)+(i2)(-16);
	i8 v1845 = (i8)(intptr_t)(ws+1112);
	*(i2*)(intptr_t)v1845 = v1844;

	goto c01_01b1;

c01_01b6:;

	i8 v1846 = (i8)(intptr_t)(ws+1128);
	i8 v1847 = *(i8*)(intptr_t)v1846;
	i8 v1848 = (0U+v1847)+(i8)(+8);
	i8 v1849 = (i8)(intptr_t)(ws+1112);
	i2 v1850 = *(i2*)(intptr_t)v1849;
	i1 v1851 = v1850;
	i8 v1852 = v1851;
	i1 v1853 = (i1)+3;
	i8 v1854 = ((i8)v1852)<<v1853;
	i8 v1855 = (0U+v1848)+v1854;
	i8 v1856 = (i8)(intptr_t)(ws+1120);
	*(i8*)(intptr_t)v1856 = v1855;

}
	void f86_FindSub(void);
	void f35_Alloc(void);

// FindOrCreateSub workspace at ws+1056 length ws+48
void f87_FindOrCreateSub(void) {

	i8 v1857 = (i8)(intptr_t)(ws+1056);
	i8 v1858 = *(i8*)(intptr_t)v1857;
	*(i8*)(intptr_t)(ws+1104) = v1858;
	i8 v1859 = (i8)(intptr_t)(ws+1064);
	i2 v1860 = *(i2*)(intptr_t)v1859;
	*(i2*)(intptr_t)(ws+1112) = v1860;
	i8 v1861 = (i8)(intptr_t)(f86_FindSub);

	((void(*)(void))(intptr_t)v1861)();

	i8 v1862 = *(i8*)(intptr_t)(ws+1120);
	i8 v1863 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1863 = v1862;

	i8 v1864 = (i8)(intptr_t)(ws+1080);
	i8 v1865 = *(i8*)(intptr_t)v1864;
	i8 v1866 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1866 = v1865;

	i8 v1867 = (i8)(intptr_t)(ws+1088);
	i8 v1868 = *(i8*)(intptr_t)v1867;
	i8 v1869 = *(i8*)(intptr_t)v1868;
	i8 v1870 = (i8)(intptr_t)(ws+1072);
	*(i8*)(intptr_t)v1870 = v1869;

	i8 v1871 = (i8)(intptr_t)(ws+1072);
	i8 v1872 = *(i8*)(intptr_t)v1871;
	i8 v1873 = (i8)+0;
	if (v1872==v1873) goto c01_01bf; else goto c01_01c0;

c01_01bf:;

	i8 v1874 = (i8)+189;
	*(i8*)(intptr_t)(ws+1144) = v1874;
	i8 v1875 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1875)();

	i8 v1876 = *(i8*)(intptr_t)(ws+1152);
	i8 v1877 = (i8)(intptr_t)(ws+1096);
	*(i8*)(intptr_t)v1877 = v1876;

	i8 v1878 = (i8)(intptr_t)(ws+1096);
	i8 v1879 = *(i8*)(intptr_t)v1878;
	i8 v1880 = (i8)(intptr_t)(ws+1072);
	*(i8*)(intptr_t)v1880 = v1879;

	i8 v1881 = (i8)(intptr_t)(ws+1056);
	i8 v1882 = *(i8*)(intptr_t)v1881;
	i8 v1883 = (i8)(intptr_t)(ws+1072);
	i8 v1884 = *(i8*)(intptr_t)v1883;
	*(i8*)(intptr_t)v1884 = v1882;

	i8 v1885 = (i8)(intptr_t)(ws+40);
	i8 v1886 = *(i8*)(intptr_t)v1885;
	i8 v1887 = (i8)(intptr_t)(ws+1072);
	i8 v1888 = *(i8*)(intptr_t)v1887;
	i8 v1889 = (0U+v1888)+(i8)(+8);
	*(i8*)(intptr_t)v1889 = v1886;

	i8 v1890 = (i8)(intptr_t)(ws+1072);
	i8 v1891 = *(i8*)(intptr_t)v1890;
	i8 v1892 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1892 = v1891;

	i8 v1893 = (i8)(intptr_t)(ws+48);
	i2 v1894 = *(i2*)(intptr_t)v1893;
	i8 v1895 = (i8)(intptr_t)(ws+1072);
	i8 v1896 = *(i8*)(intptr_t)v1895;
	i8 v1897 = (0U+v1896)+(i8)(+186);
	*(i2*)(intptr_t)v1897 = v1894;

	i8 v1898 = (i8)(intptr_t)(ws+1072);
	i8 v1899 = *(i8*)(intptr_t)v1898;
	i8 v1900 = (i8)(intptr_t)(ws+1088);
	i8 v1901 = *(i8*)(intptr_t)v1900;
	*(i8*)(intptr_t)v1901 = v1899;

	i8 v1902 = (i8)(intptr_t)(ws+48);
	i2 v1903 = *(i2*)(intptr_t)v1902;
	i2 v1904 = (0U+v1903)+(i2)(+1);
	i8 v1905 = (i8)(intptr_t)(ws+48);
	*(i2*)(intptr_t)v1905 = v1904;

c01_01c0:;

c01_01bc:;

}

// Deref workspace at ws+3304 length ws+24
void f88_Deref(void) {

	i8 v1906 = (i8)(intptr_t)(ws+3304);
	i8 v1907 = *(i8*)(intptr_t)v1906;
	i8 v1908 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1908 = v1907;

	i8 v1909 = (i8)(intptr_t)(ws+3304);
	i8 v1910 = *(i8*)(intptr_t)v1909;
	i8 v1911 = (i8)+0;
	if (v1910==v1911) goto c01_01c5; else goto c01_01c4;

c01_01c4:;

	i8 v1912 = (i8)(intptr_t)(ws+3304);
	i8 v1913 = *(i8*)(intptr_t)v1912;
	i8 v1914 = (0U+v1913)+(i8)(+160);
	i8 v1915 = *(i8*)(intptr_t)v1914;
	i8 v1916 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1916 = v1915;

	i8 v1917 = (i8)(intptr_t)(ws+3320);
	i8 v1918 = *(i8*)(intptr_t)v1917;
	i8 v1919 = (i8)+0;
	if (v1918==v1919) goto c01_01ca; else goto c01_01c9;

c01_01c9:;

	i8 v1920 = (i8)(intptr_t)(ws+3320);
	i8 v1921 = *(i8*)(intptr_t)v1920;
	i8 v1922 = (0U+v1921)+(i8)(+16);
	i8 v1923 = *(i8*)(intptr_t)v1922;
	i8 v1924 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1924 = v1923;

c01_01ca:;

c01_01c6:;

c01_01c5:;

c01_01c1:;

}
	void f25_StrCmp(void);
	void f35_Alloc(void);
	void f39_StrDup(void);

// FindOrCreateExternal workspace at ws+1056 length ws+40
void f89_FindOrCreateExternal(void) {

	i8 v1925 = (i8)(intptr_t)(ws+32);
	i8 v1926 = *(i8*)(intptr_t)v1925;
	i8 v1927 = (i8)(intptr_t)(ws+1064);
	*(i8*)(intptr_t)v1927 = v1926;

c01_01cb:;

	i8 v1928 = (i8)(intptr_t)(ws+1064);
	i8 v1929 = *(i8*)(intptr_t)v1928;
	i8 v1930 = (i8)+0;
	if (v1929==v1930) goto c01_01d0; else goto c01_01cf;

c01_01cf:;

	i8 v1931 = (i8)(intptr_t)(ws+1064);
	i8 v1932 = *(i8*)(intptr_t)v1931;
	i8 v1933 = (0U+v1932)+(i8)(+8);
	i8 v1934 = *(i8*)(intptr_t)v1933;
	*(i8*)(intptr_t)(ws+1096) = v1934;
	i8 v1935 = (i8)(intptr_t)(ws+1056);
	i8 v1936 = *(i8*)(intptr_t)v1935;
	*(i8*)(intptr_t)(ws+1104) = v1936;
	i8 v1937 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v1937)();

	i1 v1938 = *(i1*)(intptr_t)(ws+1112);
	i8 v1939 = (i8)(intptr_t)(ws+1072);
	*(i1*)(intptr_t)v1939 = v1938;

	i8 v1940 = (i8)(intptr_t)(ws+1072);
	i1 v1941 = *(i1*)(intptr_t)v1940;
	i1 v1942 = (i1)+0;
	if (v1941==v1942) goto c01_01d4; else goto c01_01d5;

c01_01d4:;

	return;

c01_01d5:;

c01_01d1:;

	i8 v1943 = (i8)(intptr_t)(ws+1064);
	i8 v1944 = *(i8*)(intptr_t)v1943;
	i8 v1945 = *(i8*)(intptr_t)v1944;
	i8 v1946 = (i8)(intptr_t)(ws+1064);
	*(i8*)(intptr_t)v1946 = v1945;

	goto c01_01cb;

c01_01d0:;

	i8 v1947 = (i8)+24;
	*(i8*)(intptr_t)(ws+1144) = v1947;
	i8 v1948 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1948)();

	i8 v1949 = *(i8*)(intptr_t)(ws+1152);
	i8 v1950 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1950 = v1949;

	i8 v1951 = (i8)(intptr_t)(ws+1080);
	i8 v1952 = *(i8*)(intptr_t)v1951;
	i8 v1953 = (i8)(intptr_t)(ws+1064);
	*(i8*)(intptr_t)v1953 = v1952;

	i8 v1954 = (i8)(intptr_t)(ws+32);
	i8 v1955 = *(i8*)(intptr_t)v1954;
	i8 v1956 = (i8)(intptr_t)(ws+1064);
	i8 v1957 = *(i8*)(intptr_t)v1956;
	*(i8*)(intptr_t)v1957 = v1955;

	i8 v1958 = (i8)(intptr_t)(ws+1056);
	i8 v1959 = *(i8*)(intptr_t)v1958;
	*(i8*)(intptr_t)(ws+1096) = v1959;
	i8 v1960 = (i8)(intptr_t)(f39_StrDup);

	((void(*)(void))(intptr_t)v1960)();

	i8 v1961 = *(i8*)(intptr_t)(ws+1104);
	i8 v1962 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1962 = v1961;

	i8 v1963 = (i8)(intptr_t)(ws+1088);
	i8 v1964 = *(i8*)(intptr_t)v1963;
	i8 v1965 = (i8)(intptr_t)(ws+1064);
	i8 v1966 = *(i8*)(intptr_t)v1965;
	i8 v1967 = (0U+v1966)+(i8)(+8);
	*(i8*)(intptr_t)v1967 = v1964;

	i8 v1968 = (i8)(intptr_t)(ws+1064);
	i8 v1969 = *(i8*)(intptr_t)v1968;
	i8 v1970 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1970 = v1969;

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

	i8 v1971 = (i8)+682;
	*(i8*)(intptr_t)(ws+1144) = v1971;
	i8 v1972 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1972)();

	i8 v1973 = *(i8*)(intptr_t)(ws+1152);
	i8 v1974 = (i8)(intptr_t)(ws+896);
	*(i8*)(intptr_t)v1974 = v1973;

	i8 v1975 = (i8)(intptr_t)(ws+896);
	i8 v1976 = *(i8*)(intptr_t)v1975;
	i8 v1977 = (i8)(intptr_t)(ws+888);
	*(i8*)(intptr_t)v1977 = v1976;

	i8 v1978 = (i8)(intptr_t)(ws+48);
	i2 v1979 = *(i2*)(intptr_t)v1978;
	i8 v1980 = (i8)(intptr_t)(ws+888);
	i8 v1981 = *(i8*)(intptr_t)v1980;
	i8 v1982 = (0U+v1981)+(i8)(+680);
	*(i2*)(intptr_t)v1982 = v1979;

	i8 v1983 = (i8)(intptr_t)(ws+880);
	i8 v1984 = *(i8*)(intptr_t)v1983;
	i8 v1985 = (i8)(intptr_t)(ws+888);
	i8 v1986 = *(i8*)(intptr_t)v1985;
	i8 v1987 = (0U+v1986)+(i8)(+528);
	*(i8*)(intptr_t)v1987 = v1984;

	i8 v1988 = (i8)(intptr_t)(ws+48);
	i2 v1989 = *(i2*)(intptr_t)v1988;
	i2 v1990 = (0U+v1989)+(i2)(+1);
	i8 v1991 = (i8)(intptr_t)(ws+48);
	*(i2*)(intptr_t)v1991 = v1990;

	i8 v1992 = (i8)(intptr_t)(ws+888);
	i8 v1993 = *(i8*)(intptr_t)v1992;
	*(i8*)(intptr_t)(ws+1056) = v1993;
	i8 v1994 = (i8)(intptr_t)(ws+880);
	i8 v1995 = *(i8*)(intptr_t)v1994;
	*(i8*)(intptr_t)(ws+1064) = v1995;
	i8 v1996 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v1996)();

	i1 v1997 = *(i1*)(intptr_t)(ws+1072);
	i8 v1998 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v1998 = v1997;

	i8 v1999 = (i8)(intptr_t)(ws+904);
	i1 v2000 = *(i1*)(intptr_t)v1999;
	i1 v2001 = (i1)+0;
	if (v2000==v2001) goto c01_01da; else goto c01_01d9;

c01_01d9:;

	i8 v2002 = (i8)(intptr_t)(ws+880);
	i8 v2003 = *(i8*)(intptr_t)v2002;
	*(i8*)(intptr_t)(ws+1056) = v2003;
	i8 v2004 = (i8)(intptr_t)(f64_CannotOpen);

	((void(*)(void))(intptr_t)v2004)();

c01_01da:;

c01_01d6:;

	i4 v2005 = (i4)+0;
	i8 v2006 = (i8)(intptr_t)(ws+908);
	*(i4*)(intptr_t)v2006 = v2005;

c01_01db:;

	i8 v2007 = (i8)(intptr_t)(ws+888);
	i8 v2008 = *(i8*)(intptr_t)v2007;
	*(i8*)(intptr_t)(ws+1056) = v2008;
	i8 v2009 = (i8)(intptr_t)(ws+908);
	i4 v2010 = *(i4*)(intptr_t)v2009;
	*(i4*)(intptr_t)(ws+1064) = v2010;
	i8 v2011 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v2011)();

	i8 v2012 = (i8)(intptr_t)(ws+888);
	i8 v2013 = *(i8*)(intptr_t)v2012;
	*(i8*)(intptr_t)(ws+1104) = v2013;
	i8 v2014 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2014)();

	i1 v2015 = *(i1*)(intptr_t)(ws+1112);
	i8 v2016 = (i8)(intptr_t)(ws+912);
	*(i1*)(intptr_t)v2016 = v2015;

	i8 v2017 = (i8)(intptr_t)(ws+912);
	i1 v2018 = *(i1*)(intptr_t)v2017;
	i8 v2019 = (i8)(intptr_t)(ws+913);
	*(i1*)(intptr_t)v2019 = v2018;

	i8 v2020 = (i8)(intptr_t)(ws+888);
	i8 v2021 = *(i8*)(intptr_t)v2020;
	*(i8*)(intptr_t)(ws+1056) = v2021;
	i8 v2022 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2022)();

	i2 v2023 = *(i2*)(intptr_t)(ws+1064);
	i8 v2024 = (i8)(intptr_t)(ws+914);
	*(i2*)(intptr_t)v2024 = v2023;

	i8 v2025 = (i8)(intptr_t)(ws+914);
	i2 v2026 = *(i2*)(intptr_t)v2025;
	i8 v2027 = (i8)(intptr_t)(ws+916);
	*(i2*)(intptr_t)v2027 = v2026;

	i8 v2028 = (i8)(intptr_t)(ws+913);
	i1 v2029 = *(i1*)(intptr_t)v2028;
	i1 v2030 = (i1)+69;
	if (v2029==v2030) goto c01_01e0; else goto c01_01e1;

c01_01e0:;

	goto c01_01dc;

c01_01e1:;

	i8 v2031 = (i8)(intptr_t)(ws+913);
	i1 v2032 = *(i1*)(intptr_t)v2031;
	i1 v2033 = (i1)+70;
	if (v2032==v2033) goto c01_01e4; else goto c01_01e5;

c01_01e4:;

	i8 v2034 = (i8)(intptr_t)(ws+888);
	i8 v2035 = *(i8*)(intptr_t)v2034;
	*(i8*)(intptr_t)(ws+1104) = v2035;
	i8 v2036 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2036)();

	i1 v2037 = *(i1*)(intptr_t)(ws+1112);
	i8 v2038 = (i8)(intptr_t)(ws+928);
	*(i1*)(intptr_t)v2038 = v2037;

	i8 v2039 = (i8)(intptr_t)(ws+928);
	i1 v2040 = *(i1*)(intptr_t)v2039;
	i8 v2041 = (i8)(intptr_t)(ws+905);
	*(i1*)(intptr_t)v2041 = v2040;

	i8 v2042 = (i8)(intptr_t)(ws+888);
	i8 v2043 = *(i8*)(intptr_t)v2042;
	*(i8*)(intptr_t)(ws+1056) = v2043;
	i8 v2044 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2044)();

	i2 v2045 = *(i2*)(intptr_t)(ws+1064);
	i8 v2046 = (i8)(intptr_t)(ws+930);
	*(i2*)(intptr_t)v2046 = v2045;

	i8 v2047 = (i8)(intptr_t)(ws+930);
	i2 v2048 = *(i2*)(intptr_t)v2047;
	i8 v2049 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2049 = v2048;

	i8 v2050 = (i8)(intptr_t)(ws+888);
	i8 v2051 = *(i8*)(intptr_t)v2050;
	*(i8*)(intptr_t)(ws+1056) = v2051;
	i8 v2052 = (i8)(intptr_t)(ws+906);
	i2 v2053 = *(i2*)(intptr_t)v2052;
	*(i2*)(intptr_t)(ws+1064) = v2053;
	i8 v2054 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2054)();

	i8 v2055 = *(i8*)(intptr_t)(ws+1072);
	i8 v2056 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v2056 = v2055;

	i8 v2057 = (i8)(intptr_t)(ws+936);
	i8 v2058 = *(i8*)(intptr_t)v2057;
	i8 v2059 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2059 = v2058;

	i8 v2060 = (i8)(intptr_t)(ws+920);
	i8 v2061 = *(i8*)(intptr_t)v2060;
	i8 v2062 = (0U+v2061)+(i8)(+188);
	i1 v2063 = *(i1*)(intptr_t)v2062;
	i1 v2064 = (0U+v2063)|(i1)(+2);
	i8 v2065 = (i8)(intptr_t)(ws+920);
	i8 v2066 = *(i8*)(intptr_t)v2065;
	i8 v2067 = (0U+v2066)+(i8)(+188);
	*(i1*)(intptr_t)v2067 = v2064;

	goto c01_01dd;

c01_01e5:;

	i8 v2068 = (i8)(intptr_t)(ws+913);
	i1 v2069 = *(i1*)(intptr_t)v2068;
	i1 v2070 = (i1)+82;
	if (v2069==v2070) goto c01_01e8; else goto c01_01e9;

c01_01e8:;

	i8 v2071 = (i8)(intptr_t)(ws+888);
	i8 v2072 = *(i8*)(intptr_t)v2071;
	*(i8*)(intptr_t)(ws+1056) = v2072;
	i8 v2073 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2073)();

	i2 v2074 = *(i2*)(intptr_t)(ws+1064);
	i8 v2075 = (i8)(intptr_t)(ws+944);
	*(i2*)(intptr_t)v2075 = v2074;

	i8 v2076 = (i8)(intptr_t)(ws+944);
	i2 v2077 = *(i2*)(intptr_t)v2076;
	i8 v2078 = (i8)(intptr_t)(ws+946);
	*(i2*)(intptr_t)v2078 = v2077;

	i8 v2079 = (i8)(intptr_t)(ws+888);
	i8 v2080 = *(i8*)(intptr_t)v2079;
	*(i8*)(intptr_t)(ws+1056) = v2080;
	i8 v2081 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2081)();

	i2 v2082 = *(i2*)(intptr_t)(ws+1064);
	i8 v2083 = (i8)(intptr_t)(ws+948);
	*(i2*)(intptr_t)v2083 = v2082;

	i8 v2084 = (i8)(intptr_t)(ws+948);
	i2 v2085 = *(i2*)(intptr_t)v2084;
	i8 v2086 = (i8)(intptr_t)(ws+950);
	*(i2*)(intptr_t)v2086 = v2085;

	i8 v2087 = (i8)(intptr_t)(ws+888);
	i8 v2088 = *(i8*)(intptr_t)v2087;
	*(i8*)(intptr_t)(ws+1056) = v2088;
	i8 v2089 = (i8)(intptr_t)(ws+946);
	i2 v2090 = *(i2*)(intptr_t)v2089;
	*(i2*)(intptr_t)(ws+1064) = v2090;
	i8 v2091 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2091)();

	i8 v2092 = *(i8*)(intptr_t)(ws+1072);
	i8 v2093 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)v2093 = v2092;

	i8 v2094 = (i8)(intptr_t)(ws+888);
	i8 v2095 = *(i8*)(intptr_t)v2094;
	*(i8*)(intptr_t)(ws+1056) = v2095;
	i8 v2096 = (i8)(intptr_t)(ws+950);
	i2 v2097 = *(i2*)(intptr_t)v2096;
	*(i2*)(intptr_t)(ws+1064) = v2097;
	i8 v2098 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2098)();

	i8 v2099 = *(i8*)(intptr_t)(ws+1072);
	i8 v2100 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v2100 = v2099;

	i8 v2101 = (i8)(intptr_t)(ws+952);
	i8 v2102 = *(i8*)(intptr_t)v2101;
	*(i8*)(intptr_t)(ws+1056) = v2102;
	i8 v2103 = (i8)(intptr_t)(ws+960);
	i8 v2104 = *(i8*)(intptr_t)v2103;
	*(i8*)(intptr_t)(ws+1064) = v2104;
	i8 v2105 = (i8)(intptr_t)(f85_AddRef);

	((void(*)(void))(intptr_t)v2105)();

	goto c01_01dd;

c01_01e9:;

	i8 v2106 = (i8)(intptr_t)(ws+913);
	i1 v2107 = *(i1*)(intptr_t)v2106;
	i1 v2108 = (i1)+87;
	if (v2107==v2108) goto c01_01ec; else goto c01_01ed;

c01_01ec:;

	i8 v2109 = (i8)(intptr_t)(ws+888);
	i8 v2110 = *(i8*)(intptr_t)v2109;
	*(i8*)(intptr_t)(ws+1056) = v2110;
	i8 v2111 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2111)();

	i2 v2112 = *(i2*)(intptr_t)(ws+1064);
	i8 v2113 = (i8)(intptr_t)(ws+968);
	*(i2*)(intptr_t)v2113 = v2112;

	i8 v2114 = (i8)(intptr_t)(ws+968);
	i2 v2115 = *(i2*)(intptr_t)v2114;
	i8 v2116 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2116 = v2115;

	i8 v2117 = (i8)(intptr_t)(ws+888);
	i8 v2118 = *(i8*)(intptr_t)v2117;
	*(i8*)(intptr_t)(ws+1056) = v2118;
	i8 v2119 = (i8)(intptr_t)(ws+906);
	i2 v2120 = *(i2*)(intptr_t)v2119;
	*(i2*)(intptr_t)(ws+1064) = v2120;
	i8 v2121 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2121)();

	i8 v2122 = *(i8*)(intptr_t)(ws+1072);
	i8 v2123 = (i8)(intptr_t)(ws+976);
	*(i8*)(intptr_t)v2123 = v2122;

	i8 v2124 = (i8)(intptr_t)(ws+976);
	i8 v2125 = *(i8*)(intptr_t)v2124;
	i8 v2126 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2126 = v2125;

	i8 v2127 = (i8)(intptr_t)(ws+888);
	i8 v2128 = *(i8*)(intptr_t)v2127;
	*(i8*)(intptr_t)(ws+1104) = v2128;
	i8 v2129 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2129)();

	i1 v2130 = *(i1*)(intptr_t)(ws+1112);
	i8 v2131 = (i8)(intptr_t)(ws+984);
	*(i1*)(intptr_t)v2131 = v2130;

	i8 v2132 = (i8)(intptr_t)(ws+984);
	i1 v2133 = *(i1*)(intptr_t)v2132;
	i8 v2134 = (i8)(intptr_t)(ws+985);
	*(i1*)(intptr_t)v2134 = v2133;

	i8 v2135 = (i8)(intptr_t)(ws+888);
	i8 v2136 = *(i8*)(intptr_t)v2135;
	*(i8*)(intptr_t)(ws+1056) = v2136;
	i8 v2137 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2137)();

	i2 v2138 = *(i2*)(intptr_t)(ws+1064);
	i8 v2139 = (i8)(intptr_t)(ws+986);
	*(i2*)(intptr_t)v2139 = v2138;

	i8 v2140 = (i8)(intptr_t)(ws+986);
	i2 v2141 = *(i2*)(intptr_t)v2140;
	i8 v2142 = (i8)(intptr_t)(ws+920);
	i8 v2143 = *(i8*)(intptr_t)v2142;
	i8 v2144 = (0U+v2143)+(i8)(+168);
	i8 v2145 = (i8)(intptr_t)(ws+985);
	i1 v2146 = *(i1*)(intptr_t)v2145;
	i8 v2147 = v2146;
	i1 v2148 = (i1)+1;
	i8 v2149 = ((i8)v2147)<<v2148;
	i8 v2150 = (0U+v2144)+v2149;
	*(i2*)(intptr_t)v2150 = v2141;

	goto c01_01dd;

c01_01ed:;

	i8 v2151 = (i8)(intptr_t)(ws+913);
	i1 v2152 = *(i1*)(intptr_t)v2151;
	i1 v2153 = (i1)+78;
	if (v2152==v2153) goto c01_01f0; else goto c01_01f1;

c01_01f0:;

	i8 v2154 = (i8)(intptr_t)(ws+888);
	i8 v2155 = *(i8*)(intptr_t)v2154;
	*(i8*)(intptr_t)(ws+1056) = v2155;
	i8 v2156 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2156)();

	i2 v2157 = *(i2*)(intptr_t)(ws+1064);
	i8 v2158 = (i8)(intptr_t)(ws+988);
	*(i2*)(intptr_t)v2158 = v2157;

	i8 v2159 = (i8)(intptr_t)(ws+988);
	i2 v2160 = *(i2*)(intptr_t)v2159;
	i8 v2161 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2161 = v2160;

	i8 v2162 = (i8)(intptr_t)(ws+888);
	i8 v2163 = *(i8*)(intptr_t)v2162;
	*(i8*)(intptr_t)(ws+1056) = v2163;
	i8 v2164 = (i8)(intptr_t)(ws+906);
	i2 v2165 = *(i2*)(intptr_t)v2164;
	*(i2*)(intptr_t)(ws+1064) = v2165;
	i8 v2166 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2166)();

	i8 v2167 = *(i8*)(intptr_t)(ws+1072);
	i8 v2168 = (i8)(intptr_t)(ws+992);
	*(i8*)(intptr_t)v2168 = v2167;

	i8 v2169 = (i8)(intptr_t)(ws+992);
	i8 v2170 = *(i8*)(intptr_t)v2169;
	i8 v2171 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2171 = v2170;

	i8 v2172 = (i8)(intptr_t)(ws+888);
	i8 v2173 = *(i8*)(intptr_t)v2172;
	*(i8*)(intptr_t)(ws+1056) = v2173;
	i8 v2174 = (i8)(intptr_t)(ws+916);
	i2 v2175 = *(i2*)(intptr_t)v2174;
	i1 v2176 = v2175;
	i1 v2177 = (0U+v2176)+(i1)(-2);
	*(i1*)(intptr_t)(ws+1064) = v2177;
	i8 v2178 = (i8)(intptr_t)(f84_read_string);

	((void(*)(void))(intptr_t)v2178)();

	i8 v2179 = *(i8*)(intptr_t)(ws+1072);
	i8 v2180 = (i8)(intptr_t)(ws+1000);
	*(i8*)(intptr_t)v2180 = v2179;

	i8 v2181 = (i8)(intptr_t)(ws+1000);
	i8 v2182 = *(i8*)(intptr_t)v2181;
	i8 v2183 = (i8)(intptr_t)(ws+920);
	i8 v2184 = *(i8*)(intptr_t)v2183;
	i8 v2185 = (0U+v2184)+(i8)(+152);
	*(i8*)(intptr_t)v2185 = v2182;

	goto c01_01dd;

c01_01f1:;

	i8 v2186 = (i8)(intptr_t)(ws+913);
	i1 v2187 = *(i1*)(intptr_t)v2186;
	i1 v2188 = (i1)+88;
	if (v2187==v2188) goto c01_01f4; else goto c01_01f5;

c01_01f4:;

	i8 v2189 = (i8)(intptr_t)(ws+888);
	i8 v2190 = *(i8*)(intptr_t)v2189;
	*(i8*)(intptr_t)(ws+1056) = v2190;
	i8 v2191 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2191)();

	i2 v2192 = *(i2*)(intptr_t)(ws+1064);
	i8 v2193 = (i8)(intptr_t)(ws+1008);
	*(i2*)(intptr_t)v2193 = v2192;

	i8 v2194 = (i8)(intptr_t)(ws+1008);
	i2 v2195 = *(i2*)(intptr_t)v2194;
	i8 v2196 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2196 = v2195;

	i8 v2197 = (i8)(intptr_t)(ws+888);
	i8 v2198 = *(i8*)(intptr_t)v2197;
	*(i8*)(intptr_t)(ws+1056) = v2198;
	i8 v2199 = (i8)(intptr_t)(ws+906);
	i2 v2200 = *(i2*)(intptr_t)v2199;
	*(i2*)(intptr_t)(ws+1064) = v2200;
	i8 v2201 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2201)();

	i8 v2202 = *(i8*)(intptr_t)(ws+1072);
	i8 v2203 = (i8)(intptr_t)(ws+1016);
	*(i8*)(intptr_t)v2203 = v2202;

	i8 v2204 = (i8)(intptr_t)(ws+1016);
	i8 v2205 = *(i8*)(intptr_t)v2204;
	i8 v2206 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2206 = v2205;

	i8 v2207 = (i8)(intptr_t)(ws+888);
	i8 v2208 = *(i8*)(intptr_t)v2207;
	*(i8*)(intptr_t)(ws+1056) = v2208;
	i8 v2209 = (i8)(intptr_t)(ws+916);
	i2 v2210 = *(i2*)(intptr_t)v2209;
	i1 v2211 = v2210;
	i1 v2212 = (0U+v2211)+(i1)(-2);
	*(i1*)(intptr_t)(ws+1064) = v2212;
	i8 v2213 = (i8)(intptr_t)(f84_read_string);

	((void(*)(void))(intptr_t)v2213)();

	i8 v2214 = *(i8*)(intptr_t)(ws+1072);
	i8 v2215 = (i8)(intptr_t)(ws+1024);
	*(i8*)(intptr_t)v2215 = v2214;

	i8 v2216 = (i8)(intptr_t)(ws+1024);
	i8 v2217 = *(i8*)(intptr_t)v2216;
	i8 v2218 = (i8)(intptr_t)(ws+1032);
	*(i8*)(intptr_t)v2218 = v2217;

	i8 v2219 = (i8)(intptr_t)(ws+1032);
	i8 v2220 = *(i8*)(intptr_t)v2219;
	*(i8*)(intptr_t)(ws+1056) = v2220;
	i8 v2221 = (i8)(intptr_t)(f89_FindOrCreateExternal);

	((void(*)(void))(intptr_t)v2221)();

	i8 v2222 = *(i8*)(intptr_t)(ws+1064);
	i8 v2223 = (i8)(intptr_t)(ws+1040);
	*(i8*)(intptr_t)v2223 = v2222;

	i8 v2224 = (i8)(intptr_t)(ws+1040);
	i8 v2225 = *(i8*)(intptr_t)v2224;
	i8 v2226 = (i8)(intptr_t)(ws+1048);
	*(i8*)(intptr_t)v2226 = v2225;

	i8 v2227 = (i8)(intptr_t)(ws+920);
	i8 v2228 = *(i8*)(intptr_t)v2227;
	i8 v2229 = (0U+v2228)+(i8)(+160);
	i8 v2230 = *(i8*)(intptr_t)v2229;
	i8 v2231 = (i8)+0;
	if (v2230==v2231) goto c01_01fa; else goto c01_01f9;

c01_01f9:;

	i8 v2232 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v2232)();

	i8 v2233 = (i8)(intptr_t)c01_s0016;
	*(i8*)(intptr_t)(ws+3344) = v2233;
	i8 v2234 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2234)();

	i8 v2235 = (i8)(intptr_t)(ws+1032);
	i8 v2236 = *(i8*)(intptr_t)v2235;
	*(i8*)(intptr_t)(ws+3344) = v2236;
	i8 v2237 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2237)();

	i8 v2238 = (i8)(intptr_t)c01_s0017;
	*(i8*)(intptr_t)(ws+3344) = v2238;
	i8 v2239 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2239)();

	i8 v2240 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v2240)();

c01_01fa:;

c01_01f6:;

	i8 v2241 = (i8)(intptr_t)(ws+1048);
	i8 v2242 = *(i8*)(intptr_t)v2241;
	i8 v2243 = (i8)(intptr_t)(ws+920);
	i8 v2244 = *(i8*)(intptr_t)v2243;
	i8 v2245 = (0U+v2244)+(i8)(+160);
	*(i8*)(intptr_t)v2245 = v2242;

	goto c01_01dd;

c01_01f5:;

	i8 v2246 = (i8)(intptr_t)c01_s0018;
	*(i8*)(intptr_t)(ws+3344) = v2246;
	i8 v2247 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2247)();

	i8 v2248 = (i8)(intptr_t)(ws+913);
	i1 v2249 = *(i1*)(intptr_t)v2248;
	*(i1*)(intptr_t)(ws+3360) = v2249;
	i8 v2250 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v2250)();

	i8 v2251 = (i8)(intptr_t)c01_s0019;
	*(i8*)(intptr_t)(ws+3344) = v2251;
	i8 v2252 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2252)();

	i8 v2253 = (i8)(intptr_t)(ws+880);
	i8 v2254 = *(i8*)(intptr_t)v2253;
	*(i8*)(intptr_t)(ws+3344) = v2254;
	i8 v2255 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2255)();

	i8 v2256 = (i8)(intptr_t)c01_s001a;
	*(i8*)(intptr_t)(ws+3344) = v2256;
	i8 v2257 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2257)();

	i8 v2258 = (i8)(intptr_t)(ws+908);
	i4 v2259 = *(i4*)(intptr_t)v2258;
	*(i4*)(intptr_t)(ws+1056) = v2259;
	i8 v2260 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v2260)();

	i8 v2261 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2261)();

	i8 v2262 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v2262)();

c01_01dd:;

	i8 v2263 = (i8)(intptr_t)(ws+908);
	i4 v2264 = *(i4*)(intptr_t)v2263;
	i8 v2265 = (i8)(intptr_t)(ws+916);
	i2 v2266 = *(i2*)(intptr_t)v2265;
	i4 v2267 = v2266;
	i4 v2268 = (0U+v2264)+v2267;
	i4 v2269 = (0U+v2268)+(i4)(+3);
	i8 v2270 = (i8)(intptr_t)(ws+908);
	*(i4*)(intptr_t)v2270 = v2269;

	goto c01_01db;

c01_01dc:;

}
	void f22_MemZero(void);

// InitStreams workspace at ws+840 length ws+0
void f91_InitStreams(void) {

	i8 v2271 = (i8)(intptr_t)(ws+600);
	*(i8*)(intptr_t)(ws+840) = v2271;
	i8 v2272 = (i8)+128;
	*(i8*)(intptr_t)(ws+848) = v2272;
	i8 v2273 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2273)();

}
const i1 c01_s001b[] = { 0x73,0x74,0x72,0x65,0x61,0x6d,0x20,0x49,0x44,0x20,0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f63_SimpleError(void);
	void f35_Alloc(void);

// SetStream workspace at ws+896 length ws+24
void f92_SetStream(void) {

	i8 v2274 = (i8)(intptr_t)(ws+896);
	i1 v2275 = *(i1*)(intptr_t)v2274;
	i1 v2276 = (i1)+8;
	if (v2275<v2276) goto c01_01ff; else goto c01_01fe;

c01_01fe:;

	i8 v2277 = (i8)(intptr_t)c01_s001b;
	*(i8*)(intptr_t)(ws+3304) = v2277;
	i8 v2278 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2278)();

c01_01ff:;

c01_01fb:;

	i8 v2279 = (i8)(intptr_t)(ws+600);
	i8 v2280 = (i8)(intptr_t)(ws+896);
	i1 v2281 = *(i1*)(intptr_t)v2280;
	i8 v2282 = v2281;
	i1 v2283 = (i1)+4;
	i8 v2284 = ((i8)v2282)<<v2283;
	i8 v2285 = (0U+v2279)+v2284;
	i8 v2286 = (i8)(intptr_t)(ws+728);
	*(i8*)(intptr_t)v2286 = v2285;

	i8 v2287 = (i8)(intptr_t)(ws+728);
	i8 v2288 = *(i8*)(intptr_t)v2287;
	i8 v2289 = (0U+v2288)+(i8)(+8);
	i8 v2290 = *(i8*)(intptr_t)v2289;
	i8 v2291 = (i8)+0;
	if (v2290==v2291) goto c01_0203; else goto c01_0204;

c01_0203:;

	i8 v2292 = (i8)+264;
	*(i8*)(intptr_t)(ws+1144) = v2292;
	i8 v2293 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2293)();

	i8 v2294 = *(i8*)(intptr_t)(ws+1152);
	i8 v2295 = (i8)(intptr_t)(ws+904);
	*(i8*)(intptr_t)v2295 = v2294;

	i8 v2296 = (i8)(intptr_t)(ws+904);
	i8 v2297 = *(i8*)(intptr_t)v2296;
	i8 v2298 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2298 = v2297;

	i8 v2299 = (i8)(intptr_t)(ws+912);
	i8 v2300 = *(i8*)(intptr_t)v2299;
	i8 v2301 = (i8)(intptr_t)(ws+728);
	i8 v2302 = *(i8*)(intptr_t)v2301;
	*(i8*)(intptr_t)v2302 = v2300;

	i8 v2303 = (i8)(intptr_t)(ws+912);
	i8 v2304 = *(i8*)(intptr_t)v2303;
	i8 v2305 = (i8)(intptr_t)(ws+728);
	i8 v2306 = *(i8*)(intptr_t)v2305;
	i8 v2307 = (0U+v2306)+(i8)(+8);
	*(i8*)(intptr_t)v2307 = v2304;

c01_0204:;

c01_0200:;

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

	i8 v2308 = (i8)(intptr_t)(ws+992);
	i8 v2309 = *(i8*)(intptr_t)v2308;
	i8 v2310 = (0U+v2309)+(i8)(+188);
	i1 v2311 = *(i1*)(intptr_t)v2310;
	i1 v2312 = (0U+v2311)&(i1)(+2);
	i1 v2313 = (i1)+0;
	if (v2312==v2313) goto c01_0208; else goto c01_0209;

c01_0208:;

	i8 v2314 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v2314)();

	i8 v2315 = (i8)(intptr_t)c01_s001c;
	*(i8*)(intptr_t)(ws+3344) = v2315;
	i8 v2316 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2316)();

	i8 v2317 = (i8)(intptr_t)(ws+992);
	i8 v2318 = *(i8*)(intptr_t)v2317;
	i8 v2319 = (0U+v2318)+(i8)(+186);
	i2 v2320 = *(i2*)(intptr_t)v2319;
	*(i2*)(intptr_t)(ws+1000) = v2320;
	i8 v2321 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v2321)();

	i1 v2322 = (i1)+32;
	*(i1*)(intptr_t)(ws+3360) = v2322;
	i8 v2323 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v2323)();

	i8 v2324 = (i8)(intptr_t)(ws+992);
	i8 v2325 = *(i8*)(intptr_t)v2324;
	i8 v2326 = (0U+v2325)+(i8)(+152);
	i8 v2327 = *(i8*)(intptr_t)v2326;
	i8 v2328 = (i8)+0;
	if (v2327==v2328) goto c01_020e; else goto c01_020d;

c01_020d:;

	i8 v2329 = (i8)(intptr_t)c01_s001d;
	*(i8*)(intptr_t)(ws+3344) = v2329;
	i8 v2330 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2330)();

	i8 v2331 = (i8)(intptr_t)(ws+992);
	i8 v2332 = *(i8*)(intptr_t)v2331;
	i8 v2333 = (0U+v2332)+(i8)(+152);
	i8 v2334 = *(i8*)(intptr_t)v2333;
	*(i8*)(intptr_t)(ws+3344) = v2334;
	i8 v2335 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2335)();

	i8 v2336 = (i8)(intptr_t)c01_s001e;
	*(i8*)(intptr_t)(ws+3344) = v2336;
	i8 v2337 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2337)();

	goto c01_020a;

c01_020e:;

	i8 v2338 = (i8)(intptr_t)c01_s001f;
	*(i8*)(intptr_t)(ws+3344) = v2338;
	i8 v2339 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2339)();

c01_020a:;

	i8 v2340 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v2340)();

c01_0209:;

c01_0205:;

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

	i8 v2399 = (i8)(intptr_t)(ws+736);
	i8 v2400 = (i8)+1;
	i8 v2401 = (0U+v2400)*(i8)(+1);
	i8 v2402 = (0U+v2399)+v2401;
	i1 v2403 = *(i1*)(intptr_t)v2402;
	i2 v2404 = v2403;
	i8 v2405 = (i8)(intptr_t)(ws+736);
	i8 v2406 = (i8)+1;
	i8 v2407 = (0U+v2406)*(i8)(+2);
	i8 v2408 = (0U+v2405)+v2407;
	i1 v2409 = *(i1*)(intptr_t)v2408;
	i2 v2410 = v2409;
	i1 v2411 = (i1)+8;
	i2 v2412 = ((i2)v2410)<<v2411;
	i2 v2413 = (0U+v2404)|v2412;
	i8 v2414 = (i8)(intptr_t)(ws+922);
	*(i2*)(intptr_t)v2414 = v2413;

	i8 v2415 = (i8)(intptr_t)(ws+736);
	i8 v2416 = (i8)+1;
	i8 v2417 = (0U+v2416)*(i8)(+3);
	i8 v2418 = (0U+v2415)+v2417;
	i1 v2419 = *(i1*)(intptr_t)v2418;
	i8 v2420 = (i8)(intptr_t)(ws+936);
	*(i1*)(intptr_t)v2420 = v2419;

	i8 v2421 = (i8)(intptr_t)(ws+736);
	i8 v2422 = (i8)+1;
	i8 v2423 = (0U+v2422)*(i8)(+4);
	i8 v2424 = (0U+v2421)+v2423;
	i1 v2425 = *(i1*)(intptr_t)v2424;
	i2 v2426 = v2425;
	i8 v2427 = (i8)(intptr_t)(ws+736);
	i8 v2428 = (i8)+1;
	i8 v2429 = (0U+v2428)*(i8)(+5);
	i8 v2430 = (0U+v2427)+v2429;
	i1 v2431 = *(i1*)(intptr_t)v2430;
	i2 v2432 = v2431;
	i1 v2433 = (i1)+8;
	i2 v2434 = ((i2)v2432)<<v2433;
	i2 v2435 = (0U+v2426)|v2434;
	i8 v2436 = (i8)(intptr_t)(ws+938);
	*(i2*)(intptr_t)v2436 = v2435;

	i8 v2437 = (i8)(intptr_t)(ws+56);
	i8 v2438 = *(i8*)(intptr_t)v2437;
	i8 v2439 = *(i8*)(intptr_t)v2438;
	*(i8*)(intptr_t)(ws+1056) = v2439;
	i8 v2440 = (i8)(intptr_t)(ws+922);
	i2 v2441 = *(i2*)(intptr_t)v2440;
	*(i2*)(intptr_t)(ws+1064) = v2441;
	i8 v2442 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2442)();

	i8 v2443 = *(i8*)(intptr_t)(ws+1072);
	i8 v2444 = (i8)(intptr_t)(ws+976);
	*(i8*)(intptr_t)v2444 = v2443;

	i8 v2445 = (i8)(intptr_t)(ws+976);
	i8 v2446 = *(i8*)(intptr_t)v2445;
	i8 v2447 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2447 = v2446;

	i8 v2448 = (i8)(intptr_t)(ws+928);
	i8 v2449 = *(i8*)(intptr_t)v2448;
	*(i8*)(intptr_t)(ws+3304) = v2449;
	i8 v2450 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2450)();

	i8 v2451 = *(i8*)(intptr_t)(ws+3312);
	i8 v2452 = (i8)(intptr_t)(ws+984);
	*(i8*)(intptr_t)v2452 = v2451;

	i8 v2453 = (i8)(intptr_t)(ws+984);
	i8 v2454 = *(i8*)(intptr_t)v2453;
	i8 v2455 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2455 = v2454;

	i8 v2456 = (i8)(intptr_t)(ws+928);
	i8 v2457 = *(i8*)(intptr_t)v2456;
	*(i8*)(intptr_t)(ws+992) = v2457;
	i8 v2458 = (i8)(intptr_t)(f93_CheckSubExists);

	((void(*)(void))(intptr_t)v2458)();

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

	i8 v2345 = (i8)(intptr_t)(ws+744);
	i1 v2346 = *(i1*)(intptr_t)v2345;
	i1 v2347 = (i1)+0;
	if (v2346==v2347) goto c01_0212; else goto c01_0213;

c01_0212:;

	i8 v2348 = (i8)(intptr_t)(ws+920);
	i1 v2349 = *(i1*)(intptr_t)v2348;

	if (v2349 != +3) goto c01_0215;

	i1 v2350 = (i1)+99;
	*(i1*)(intptr_t)(ws+1040) = v2350;
	i8 v2351 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v2351)();

	i8 v2352 = (i8)(intptr_t)(ws+56);
	i8 v2353 = *(i8*)(intptr_t)v2352;
	i8 v2354 = *(i8*)(intptr_t)v2353;
	i8 v2355 = (0U+v2354)+(i8)(+680);
	i2 v2356 = *(i2*)(intptr_t)v2355;
	i1 v2357 = v2356;
	*(i1*)(intptr_t)(ws+976) = v2357;
	i8 v2358 = (i8)(intptr_t)(f72_E_h8);

	((void(*)(void))(intptr_t)v2358)();

	i1 v2359 = (i1)+95;
	*(i1*)(intptr_t)(ws+1040) = v2359;
	i8 v2360 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v2360)();

	return;

c01_0215:;

	if (v2349 != +4) goto c01_0216;

	i8 v2361 = (i8)(intptr_t)(ws+56);
	i8 v2362 = *(i8*)(intptr_t)v2361;
	*(i8*)(intptr_t)(ws+976) = v2362;
	i8 v2363 = (i8)(intptr_t)(f78_ArchEmitSubRef);

	((void(*)(void))(intptr_t)v2363)();

	return;

c01_0216:;

	if (v2349 != +1) goto c01_0217;

	i1 v2364 = (i1)+3;
	i8 v2365 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2365 = v2364;

	goto c01_0214;

c01_0217:;

	if (v2349 != +2) goto c01_0218;

	i1 v2366 = (i1)+6;
	i8 v2367 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2367 = v2366;

	goto c01_0214;

c01_0218:;

	if (v2349 != +5) goto c01_0219;

	i1 v2368 = (i1)+4;
	i8 v2369 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2369 = v2368;

	goto c01_0214;

c01_0219:;

	if (v2349 != +6) goto c01_021a;

	i1 v2370 = (i1)+6;
	i8 v2371 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2371 = v2370;

	goto c01_0214;

c01_021a:;

	if (v2349 != +10) goto c01_021b;

	i8 v2372 = (i8)(intptr_t)(f77_E_nl);

	((void(*)(void))(intptr_t)v2372)();

	return;

c01_021b:;

	i8 v2373 = (i8)(intptr_t)(ws+920);
	i1 v2374 = *(i1*)(intptr_t)v2373;
	*(i1*)(intptr_t)(ws+1040) = v2374;
	i8 v2375 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v2375)();

	return;

c01_0214:;


	i8 v2376 = (i8)(intptr_t)(ws+920);
	i1 v2377 = *(i1*)(intptr_t)v2376;
	i8 v2378 = (i8)(intptr_t)(ws+736);
	i8 v2379 = (i8)+1;
	i8 v2380 = (0U+v2379)*(i8)(+0);
	i8 v2381 = (0U+v2378)+v2380;
	*(i1*)(intptr_t)v2381 = v2377;

	i1 v2382 = (i1)+1;
	i8 v2383 = (i8)(intptr_t)(ws+745);
	*(i1*)(intptr_t)v2383 = v2382;

	goto c01_020f;

c01_0213:;

	i8 v2384 = (i8)(intptr_t)(ws+920);
	i1 v2385 = *(i1*)(intptr_t)v2384;
	i8 v2386 = (i8)(intptr_t)(ws+736);
	i8 v2387 = (i8)(intptr_t)(ws+745);
	i1 v2388 = *(i1*)(intptr_t)v2387;
	i8 v2389 = v2388;
	i8 v2390 = (0U+v2386)+v2389;
	*(i1*)(intptr_t)v2390 = v2385;

	i8 v2391 = (i8)(intptr_t)(ws+745);
	i1 v2392 = *(i1*)(intptr_t)v2391;
	i1 v2393 = (0U+v2392)+(i1)(+1);
	i8 v2394 = (i8)(intptr_t)(ws+745);
	*(i1*)(intptr_t)v2394 = v2393;

	i8 v2395 = (i8)(intptr_t)(ws+745);
	i1 v2396 = *(i1*)(intptr_t)v2395;
	i8 v2397 = (i8)(intptr_t)(ws+744);
	i1 v2398 = *(i1*)(intptr_t)v2397;
	if (v2396==v2398) goto c01_0220; else goto c01_021f;

c01_021f:;

	return;

c01_0220:;

c01_021c:;


	i8 v2459 = (i8)(intptr_t)(ws+736);
	i8 v2460 = (i8)+1;
	i8 v2461 = (0U+v2460)*(i8)(+0);
	i8 v2462 = (0U+v2459)+v2461;
	i1 v2463 = *(i1*)(intptr_t)v2462;

	if (v2463 != +1) goto c01_0222;

	i8 v2464 = (i8)(intptr_t)(ws+736);
	i8 v2465 = (i8)+1;
	i8 v2466 = (0U+v2465)*(i8)(+1);
	i8 v2467 = (0U+v2464)+v2466;
	i1 v2468 = *(i1*)(intptr_t)v2467;
	i2 v2469 = v2468;
	i8 v2470 = (i8)(intptr_t)(ws+736);
	i8 v2471 = (i8)+1;
	i8 v2472 = (0U+v2471)*(i8)(+2);
	i8 v2473 = (0U+v2470)+v2472;
	i1 v2474 = *(i1*)(intptr_t)v2473;
	i2 v2475 = v2474;
	i1 v2476 = (i1)+8;
	i2 v2477 = ((i2)v2475)<<v2476;
	i2 v2478 = (0U+v2469)|v2477;
	i8 v2479 = (i8)(intptr_t)(ws+922);
	*(i2*)(intptr_t)v2479 = v2478;

	i8 v2480 = (i8)(intptr_t)(ws+56);
	i8 v2481 = *(i8*)(intptr_t)v2480;
	i8 v2482 = *(i8*)(intptr_t)v2481;
	*(i8*)(intptr_t)(ws+1056) = v2482;
	i8 v2483 = (i8)(intptr_t)(ws+922);
	i2 v2484 = *(i2*)(intptr_t)v2483;
	*(i2*)(intptr_t)(ws+1064) = v2484;
	i8 v2485 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2485)();

	i8 v2486 = *(i8*)(intptr_t)(ws+1072);
	i8 v2487 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)v2487 = v2486;

	i8 v2488 = (i8)(intptr_t)(ws+944);
	i8 v2489 = *(i8*)(intptr_t)v2488;
	i8 v2490 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2490 = v2489;

	i8 v2491 = (i8)(intptr_t)(ws+928);
	i8 v2492 = *(i8*)(intptr_t)v2491;
	*(i8*)(intptr_t)(ws+3304) = v2492;
	i8 v2493 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2493)();

	i8 v2494 = *(i8*)(intptr_t)(ws+3312);
	i8 v2495 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)v2495 = v2494;

	i8 v2496 = (i8)(intptr_t)(ws+952);
	i8 v2497 = *(i8*)(intptr_t)v2496;
	i8 v2498 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2498 = v2497;

	i8 v2499 = (i8)(intptr_t)(ws+928);
	i8 v2500 = *(i8*)(intptr_t)v2499;
	*(i8*)(intptr_t)(ws+992) = v2500;
	i8 v2501 = (i8)(intptr_t)(f93_CheckSubExists);

	((void(*)(void))(intptr_t)v2501)();

	i8 v2502 = (i8)(intptr_t)(ws+928);
	i8 v2503 = *(i8*)(intptr_t)v2502;
	*(i8*)(intptr_t)(ws+976) = v2503;
	i8 v2504 = (i8)(intptr_t)(f78_ArchEmitSubRef);

	((void(*)(void))(intptr_t)v2504)();

	goto c01_0221;

c01_0222:;

	if (v2463 != +2) goto c01_0223;

	i8 v2505 = (i8)(intptr_t)(f95_ParseWsRef);

	((void(*)(void))(intptr_t)v2505)();

	i8 v2506 = (i8)(intptr_t)(ws+936);
	i1 v2507 = *(i1*)(intptr_t)v2506;
	*(i1*)(intptr_t)(ws+976) = v2507;
	i8 v2508 = (i8)(intptr_t)(ws+928);
	i8 v2509 = *(i8*)(intptr_t)v2508;
	i8 v2510 = (0U+v2509)+(i8)(+176);
	i8 v2511 = (i8)(intptr_t)(ws+936);
	i1 v2512 = *(i1*)(intptr_t)v2511;
	i8 v2513 = v2512;
	i1 v2514 = (i1)+1;
	i8 v2515 = ((i8)v2513)<<v2514;
	i8 v2516 = (0U+v2510)+v2515;
	i2 v2517 = *(i2*)(intptr_t)v2516;
	i8 v2518 = (i8)(intptr_t)(ws+938);
	i2 v2519 = *(i2*)(intptr_t)v2518;
	i2 v2520 = (0U+v2517)+v2519;
	*(i2*)(intptr_t)(ws+978) = v2520;
	i8 v2521 = (i8)(intptr_t)(f79_ArchEmitWSRef);

	((void(*)(void))(intptr_t)v2521)();

	goto c01_0221;

c01_0223:;

	if (v2463 != +5) goto c01_0224;

	i8 v2522 = (i8)(intptr_t)(ws+736);
	i8 v2523 = (i8)+1;
	i8 v2524 = (0U+v2523)*(i8)(+1);
	i8 v2525 = (0U+v2522)+v2524;
	i1 v2526 = *(i1*)(intptr_t)v2525;
	i2 v2527 = v2526;
	i8 v2528 = (i8)(intptr_t)(ws+736);
	i8 v2529 = (i8)+1;
	i8 v2530 = (0U+v2529)*(i8)(+2);
	i8 v2531 = (0U+v2528)+v2530;
	i1 v2532 = *(i1*)(intptr_t)v2531;
	i2 v2533 = v2532;
	i1 v2534 = (i1)+8;
	i2 v2535 = ((i2)v2533)<<v2534;
	i2 v2536 = (0U+v2527)|v2535;
	i8 v2537 = (i8)(intptr_t)(ws+922);
	*(i2*)(intptr_t)v2537 = v2536;

	i8 v2538 = (i8)(intptr_t)(ws+736);
	i8 v2539 = (i8)+1;
	i8 v2540 = (0U+v2539)*(i8)(+3);
	i8 v2541 = (0U+v2538)+v2540;
	i1 v2542 = *(i1*)(intptr_t)v2541;
	i8 v2543 = (i8)(intptr_t)(ws+936);
	*(i1*)(intptr_t)v2543 = v2542;

	i8 v2544 = (i8)(intptr_t)(ws+56);
	i8 v2545 = *(i8*)(intptr_t)v2544;
	i8 v2546 = *(i8*)(intptr_t)v2545;
	*(i8*)(intptr_t)(ws+1056) = v2546;
	i8 v2547 = (i8)(intptr_t)(ws+922);
	i2 v2548 = *(i2*)(intptr_t)v2547;
	*(i2*)(intptr_t)(ws+1064) = v2548;
	i8 v2549 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2549)();

	i8 v2550 = *(i8*)(intptr_t)(ws+1072);
	i8 v2551 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v2551 = v2550;

	i8 v2552 = (i8)(intptr_t)(ws+960);
	i8 v2553 = *(i8*)(intptr_t)v2552;
	i8 v2554 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2554 = v2553;

	i8 v2555 = (i8)(intptr_t)(ws+928);
	i8 v2556 = *(i8*)(intptr_t)v2555;
	*(i8*)(intptr_t)(ws+3304) = v2556;
	i8 v2557 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2557)();

	i8 v2558 = *(i8*)(intptr_t)(ws+3312);
	i8 v2559 = (i8)(intptr_t)(ws+968);
	*(i8*)(intptr_t)v2559 = v2558;

	i8 v2560 = (i8)(intptr_t)(ws+968);
	i8 v2561 = *(i8*)(intptr_t)v2560;
	i8 v2562 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2562 = v2561;

	i8 v2563 = (i8)(intptr_t)(ws+928);
	i8 v2564 = *(i8*)(intptr_t)v2563;
	*(i8*)(intptr_t)(ws+992) = v2564;
	i8 v2565 = (i8)(intptr_t)(f93_CheckSubExists);

	((void(*)(void))(intptr_t)v2565)();

	i8 v2566 = (i8)(intptr_t)(ws+936);
	i1 v2567 = *(i1*)(intptr_t)v2566;
	*(i1*)(intptr_t)(ws+976) = v2567;
	i8 v2568 = (i8)(intptr_t)(ws+928);
	i8 v2569 = *(i8*)(intptr_t)v2568;
	i8 v2570 = (0U+v2569)+(i8)(+168);
	i8 v2571 = (i8)(intptr_t)(ws+936);
	i1 v2572 = *(i1*)(intptr_t)v2571;
	i8 v2573 = v2572;
	i1 v2574 = (i1)+1;
	i8 v2575 = ((i8)v2573)<<v2574;
	i8 v2576 = (0U+v2570)+v2575;
	i2 v2577 = *(i2*)(intptr_t)v2576;
	*(i2*)(intptr_t)(ws+978) = v2577;
	i8 v2578 = (i8)(intptr_t)(f79_ArchEmitWSRef);

	((void(*)(void))(intptr_t)v2578)();

	goto c01_0221;

c01_0224:;

	if (v2463 != +6) goto c01_0225;

	i8 v2579 = (i8)(intptr_t)(f95_ParseWsRef);

	((void(*)(void))(intptr_t)v2579)();

	i8 v2580 = (i8)(intptr_t)(ws+928);
	i8 v2581 = *(i8*)(intptr_t)v2580;
	i8 v2582 = (0U+v2581)+(i8)(+176);
	i8 v2583 = (i8)(intptr_t)(ws+936);
	i1 v2584 = *(i1*)(intptr_t)v2583;
	i8 v2585 = v2584;
	i1 v2586 = (i1)+1;
	i8 v2587 = ((i8)v2585)<<v2586;
	i8 v2588 = (0U+v2582)+v2587;
	i2 v2589 = *(i2*)(intptr_t)v2588;
	i8 v2590 = (i8)(intptr_t)(ws+938);
	i2 v2591 = *(i2*)(intptr_t)v2590;
	i2 v2592 = (0U+v2589)+v2591;
	*(i2*)(intptr_t)(ws+984) = v2592;
	i8 v2593 = (i8)(intptr_t)(f68_E_u16);

	((void(*)(void))(intptr_t)v2593)();

c01_0225:;

c01_0221:;


	i1 v2594 = (i1)+0;
	i8 v2595 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2595 = v2594;

c01_020f:;

}
	void f94_WriteCharacterFromStream(void);
	void f37_Free(void);

// FlushStream workspace at ws+896 length ws+24
void f96_FlushStream(void) {

	i8 v2596 = (i8)(intptr_t)(ws+728);
	i8 v2597 = *(i8*)(intptr_t)v2596;
	i8 v2598 = *(i8*)(intptr_t)v2597;
	i8 v2599 = (i8)(intptr_t)(ws+896);
	*(i8*)(intptr_t)v2599 = v2598;

c01_0226:;

	i8 v2600 = (i8)(intptr_t)(ws+896);
	i8 v2601 = *(i8*)(intptr_t)v2600;
	i8 v2602 = (i8)+0;
	if (v2601==v2602) goto c01_022b; else goto c01_022a;

c01_022a:;

	i1 v2603 = (i1)+0;
	i8 v2604 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v2604 = v2603;

c01_022c:;

	i8 v2605 = (i8)(intptr_t)(ws+904);
	i1 v2606 = *(i1*)(intptr_t)v2605;
	i8 v2607 = (i8)(intptr_t)(ws+896);
	i8 v2608 = *(i8*)(intptr_t)v2607;
	i8 v2609 = (0U+v2608)+(i8)(+255);
	i1 v2610 = *(i1*)(intptr_t)v2609;
	if (v2606==v2610) goto c01_0231; else goto c01_0230;

c01_0230:;

	i8 v2611 = (i8)(intptr_t)(ws+896);
	i8 v2612 = *(i8*)(intptr_t)v2611;
	i8 v2613 = (i8)(intptr_t)(ws+904);
	i1 v2614 = *(i1*)(intptr_t)v2613;
	i8 v2615 = v2614;
	i8 v2616 = (0U+v2612)+v2615;
	i1 v2617 = *(i1*)(intptr_t)v2616;
	*(i1*)(intptr_t)(ws+920) = v2617;
	i8 v2618 = (i8)(intptr_t)(f94_WriteCharacterFromStream);

	((void(*)(void))(intptr_t)v2618)();

	i8 v2619 = (i8)(intptr_t)(ws+904);
	i1 v2620 = *(i1*)(intptr_t)v2619;
	i1 v2621 = (0U+v2620)+(i1)(+1);
	i8 v2622 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v2622 = v2621;

	goto c01_022c;

c01_0231:;

	i8 v2623 = (i8)(intptr_t)(ws+896);
	i8 v2624 = *(i8*)(intptr_t)v2623;
	i8 v2625 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2625 = v2624;

	i8 v2626 = (i8)(intptr_t)(ws+896);
	i8 v2627 = *(i8*)(intptr_t)v2626;
	i8 v2628 = (0U+v2627)+(i8)(+256);
	i8 v2629 = *(i8*)(intptr_t)v2628;
	i8 v2630 = (i8)(intptr_t)(ws+896);
	*(i8*)(intptr_t)v2630 = v2629;

	i8 v2631 = (i8)(intptr_t)(ws+912);
	i8 v2632 = *(i8*)(intptr_t)v2631;
	*(i8*)(intptr_t)(ws+920) = v2632;
	i8 v2633 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2633)();

	goto c01_0226;

c01_022b:;

	i8 v2634 = (i8)+0;
	i8 v2635 = (i8)(intptr_t)(ws+728);
	i8 v2636 = *(i8*)(intptr_t)v2635;
	*(i8*)(intptr_t)v2636 = v2634;

	i8 v2637 = (i8)+0;
	i8 v2638 = (i8)(intptr_t)(ws+728);
	i8 v2639 = *(i8*)(intptr_t)v2638;
	i8 v2640 = (0U+v2639)+(i8)(+8);
	*(i8*)(intptr_t)v2640 = v2637;

}
	void f35_Alloc(void);

// WriteStream workspace at ws+904 length ws+24
void f97_WriteStream(void) {

	i8 v2641 = (i8)(intptr_t)(ws+728);
	i8 v2642 = *(i8*)(intptr_t)v2641;
	i8 v2643 = (0U+v2642)+(i8)(+8);
	i8 v2644 = *(i8*)(intptr_t)v2643;
	i8 v2645 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2645 = v2644;

	i8 v2646 = (i8)(intptr_t)(ws+912);
	i8 v2647 = *(i8*)(intptr_t)v2646;
	i8 v2648 = (0U+v2647)+(i8)(+255);
	i1 v2649 = *(i1*)(intptr_t)v2648;
	i1 v2650 = (i1)+255;
	if (v2649==v2650) goto c01_0235; else goto c01_0236;

c01_0235:;

	i8 v2651 = (i8)+264;
	*(i8*)(intptr_t)(ws+1144) = v2651;
	i8 v2652 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2652)();

	i8 v2653 = *(i8*)(intptr_t)(ws+1152);
	i8 v2654 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2654 = v2653;

	i8 v2655 = (i8)(intptr_t)(ws+920);
	i8 v2656 = *(i8*)(intptr_t)v2655;
	i8 v2657 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2657 = v2656;

	i8 v2658 = (i8)(intptr_t)(ws+912);
	i8 v2659 = *(i8*)(intptr_t)v2658;
	i8 v2660 = (i8)(intptr_t)(ws+728);
	i8 v2661 = *(i8*)(intptr_t)v2660;
	i8 v2662 = (0U+v2661)+(i8)(+8);
	i8 v2663 = *(i8*)(intptr_t)v2662;
	i8 v2664 = (0U+v2663)+(i8)(+256);
	*(i8*)(intptr_t)v2664 = v2659;

	i8 v2665 = (i8)(intptr_t)(ws+912);
	i8 v2666 = *(i8*)(intptr_t)v2665;
	i8 v2667 = (i8)(intptr_t)(ws+728);
	i8 v2668 = *(i8*)(intptr_t)v2667;
	i8 v2669 = (0U+v2668)+(i8)(+8);
	*(i8*)(intptr_t)v2669 = v2666;

c01_0236:;

c01_0232:;

	i8 v2670 = (i8)(intptr_t)(ws+904);
	i1 v2671 = *(i1*)(intptr_t)v2670;
	i8 v2672 = (i8)(intptr_t)(ws+912);
	i8 v2673 = *(i8*)(intptr_t)v2672;
	i8 v2674 = (i8)(intptr_t)(ws+912);
	i8 v2675 = *(i8*)(intptr_t)v2674;
	i8 v2676 = (0U+v2675)+(i8)(+255);
	i1 v2677 = *(i1*)(intptr_t)v2676;
	i8 v2678 = v2677;
	i8 v2679 = (0U+v2673)+v2678;
	*(i1*)(intptr_t)v2679 = v2671;

	i8 v2680 = (i8)(intptr_t)(ws+912);
	i8 v2681 = *(i8*)(intptr_t)v2680;
	i8 v2682 = (0U+v2681)+(i8)(+255);
	i1 v2683 = *(i1*)(intptr_t)v2682;
	i1 v2684 = (0U+v2683)+(i1)(+1);
	i8 v2685 = (i8)(intptr_t)(ws+912);
	i8 v2686 = *(i8*)(intptr_t)v2685;
	i8 v2687 = (0U+v2686)+(i8)(+255);
	*(i1*)(intptr_t)v2687 = v2684;

}
const i1 c01_s0020[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x63,0x6f,0x6f,0x66,0x69,0x6c,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// MalformedError workspace at ws+912 length ws+8
void f99_MalformedError(void) {

	i8 v2688 = (i8)(intptr_t)c01_s0020;
	*(i8*)(intptr_t)(ws+3344) = v2688;
	i8 v2689 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2689)();

	i8 v2690 = (i8)(intptr_t)(ws+912);
	i8 v2691 = *(i8*)(intptr_t)v2690;
	*(i8*)(intptr_t)(ws+3344) = v2691;
	i8 v2692 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2692)();

	i8 v2693 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2693)();

	i8 v2694 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v2694)();

}
const i1 c01_s0021[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0x65,0x6e,0x64,0x20,0x6f,0x66,0x20,0x63,0x68,0x75,0x6e,0x6b,0 };
	void f99_MalformedError(void);

// UnexpectedEndOfChunk workspace at ws+912 length ws+0
void f100_UnexpectedEndOfChunk(void) {

	i8 v2695 = (i8)(intptr_t)c01_s0021;
	*(i8*)(intptr_t)(ws+912) = v2695;
	i8 v2696 = (i8)(intptr_t)(f99_MalformedError);

	((void(*)(void))(intptr_t)v2696)();

}
	void f100_UnexpectedEndOfChunk(void);
	void f82_read_bin1(void);

// ReadB1 workspace at ws+904 length ws+2
void f101_ReadB1(void) {

	i8 v2697 = (i8)(intptr_t)(ws+860);
	i2 v2698 = *(i2*)(intptr_t)v2697;
	i2 v2699 = (i2)+1;
	if (v2698<v2699) goto c01_023a; else goto c01_023b;

c01_023a:;

	i8 v2700 = (i8)(intptr_t)(f100_UnexpectedEndOfChunk);

	((void(*)(void))(intptr_t)v2700)();

c01_023b:;

c01_0237:;

	i8 v2701 = (i8)(intptr_t)(ws+860);
	i2 v2702 = *(i2*)(intptr_t)v2701;
	i2 v2703 = (0U+v2702)+(i2)(-1);
	i8 v2704 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2704 = v2703;

	i8 v2705 = (i8)(intptr_t)(ws+848);
	i8 v2706 = *(i8*)(intptr_t)v2705;
	*(i8*)(intptr_t)(ws+1104) = v2706;
	i8 v2707 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2707)();

	i1 v2708 = *(i1*)(intptr_t)(ws+1112);
	i8 v2709 = (i8)(intptr_t)(ws+905);
	*(i1*)(intptr_t)v2709 = v2708;

	i8 v2710 = (i8)(intptr_t)(ws+905);
	i1 v2711 = *(i1*)(intptr_t)v2710;
	i8 v2712 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v2712 = v2711;

}
	void f100_UnexpectedEndOfChunk(void);
	void f83_read_bin2(void);

// ReadB2 workspace at ws+896 length ws+4
void f102_ReadB2(void) {

	i8 v2713 = (i8)(intptr_t)(ws+860);
	i2 v2714 = *(i2*)(intptr_t)v2713;
	i2 v2715 = (i2)+2;
	if (v2714<v2715) goto c01_023f; else goto c01_0240;

c01_023f:;

	i8 v2716 = (i8)(intptr_t)(f100_UnexpectedEndOfChunk);

	((void(*)(void))(intptr_t)v2716)();

c01_0240:;

c01_023c:;

	i8 v2717 = (i8)(intptr_t)(ws+860);
	i2 v2718 = *(i2*)(intptr_t)v2717;
	i2 v2719 = (0U+v2718)+(i2)(-2);
	i8 v2720 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2720 = v2719;

	i8 v2721 = (i8)(intptr_t)(ws+848);
	i8 v2722 = *(i8*)(intptr_t)v2721;
	*(i8*)(intptr_t)(ws+1056) = v2722;
	i8 v2723 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2723)();

	i2 v2724 = *(i2*)(intptr_t)(ws+1064);
	i8 v2725 = (i8)(intptr_t)(ws+898);
	*(i2*)(intptr_t)v2725 = v2724;

	i8 v2726 = (i8)(intptr_t)(ws+898);
	i2 v2727 = *(i2*)(intptr_t)v2726;
	i8 v2728 = (i8)(intptr_t)(ws+896);
	*(i2*)(intptr_t)v2728 = v2727;

}
	void f101_ReadB1(void);
	void f97_WriteStream(void);

// CopySourceChunk workspace at ws+896 length ws+1
void f103_CopySourceChunk(void) {

c01_0241:;

	i8 v2729 = (i8)(intptr_t)(ws+860);
	i2 v2730 = *(i2*)(intptr_t)v2729;
	i2 v2731 = (i2)+0;
	if (v2730==v2731) goto c01_0246; else goto c01_0245;

c01_0245:;

	i8 v2732 = (i8)(intptr_t)(f101_ReadB1);

	((void(*)(void))(intptr_t)v2732)();

	i1 v2733 = *(i1*)(intptr_t)(ws+904);
	i8 v2734 = (i8)(intptr_t)(ws+896);
	*(i1*)(intptr_t)v2734 = v2733;

	i8 v2735 = (i8)(intptr_t)(ws+896);
	i1 v2736 = *(i1*)(intptr_t)v2735;
	i8 v2737 = (i8)(intptr_t)(ws+858);
	*(i1*)(intptr_t)v2737 = v2736;

	i8 v2738 = (i8)(intptr_t)(ws+858);
	i1 v2739 = *(i1*)(intptr_t)v2738;
	*(i1*)(intptr_t)(ws+904) = v2739;
	i8 v2740 = (i8)(intptr_t)(f97_WriteStream);

	((void(*)(void))(intptr_t)v2740)();

	goto c01_0241;

c01_0246:;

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






	i4 v2741 = (i4)+0;
	i8 v2742 = (i8)(intptr_t)(ws+864);
	*(i4*)(intptr_t)v2742 = v2741;

c01_0247:;

	i2 v2743 = (i2)+255;
	i8 v2744 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2744 = v2743;

	i8 v2745 = (i8)(intptr_t)(ws+848);
	i8 v2746 = *(i8*)(intptr_t)v2745;
	*(i8*)(intptr_t)(ws+1056) = v2746;
	i8 v2747 = (i8)(intptr_t)(ws+864);
	i4 v2748 = *(i4*)(intptr_t)v2747;
	*(i4*)(intptr_t)(ws+1064) = v2748;
	i8 v2749 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v2749)();

	i8 v2750 = (i8)(intptr_t)(f101_ReadB1);

	((void(*)(void))(intptr_t)v2750)();

	i1 v2751 = *(i1*)(intptr_t)(ws+904);
	i8 v2752 = (i8)(intptr_t)(ws+868);
	*(i1*)(intptr_t)v2752 = v2751;

	i8 v2753 = (i8)(intptr_t)(ws+868);
	i1 v2754 = *(i1*)(intptr_t)v2753;
	i8 v2755 = (i8)(intptr_t)(ws+858);
	*(i1*)(intptr_t)v2755 = v2754;

	i8 v2756 = (i8)(intptr_t)(f102_ReadB2);

	((void(*)(void))(intptr_t)v2756)();

	i2 v2757 = *(i2*)(intptr_t)(ws+896);
	i8 v2758 = (i8)(intptr_t)(ws+870);
	*(i2*)(intptr_t)v2758 = v2757;

	i8 v2759 = (i8)(intptr_t)(ws+870);
	i2 v2760 = *(i2*)(intptr_t)v2759;
	i8 v2761 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2761 = v2760;

	i8 v2762 = (i8)(intptr_t)(ws+864);
	i4 v2763 = *(i4*)(intptr_t)v2762;
	i8 v2764 = (i8)(intptr_t)(ws+860);
	i2 v2765 = *(i2*)(intptr_t)v2764;
	i4 v2766 = v2765;
	i4 v2767 = (0U+v2763)+v2766;
	i4 v2768 = (0U+v2767)+(i4)(+3);
	i8 v2769 = (i8)(intptr_t)(ws+864);
	*(i4*)(intptr_t)v2769 = v2768;

	i8 v2770 = (i8)(intptr_t)(ws+858);
	i1 v2771 = *(i1*)(intptr_t)v2770;
	i1 v2772 = (i1)+69;
	if (v2771==v2772) goto c01_024c; else goto c01_024d;

c01_024c:;

	goto c01_0248;

c01_024d:;

	i8 v2773 = (i8)(intptr_t)(ws+858);
	i1 v2774 = *(i1*)(intptr_t)v2773;
	i1 v2775 = (i1)+70;
	if (v2774==v2775) goto c01_0250; else goto c01_0251;

c01_0250:;

	i8 v2776 = (i8)(intptr_t)(f101_ReadB1);

	((void(*)(void))(intptr_t)v2776)();

	i1 v2777 = *(i1*)(intptr_t)(ws+904);
	i8 v2778 = (i8)(intptr_t)(ws+872);
	*(i1*)(intptr_t)v2778 = v2777;

	i8 v2779 = (i8)(intptr_t)(ws+872);
	i1 v2780 = *(i1*)(intptr_t)v2779;
	i8 v2781 = (i8)(intptr_t)(ws+862);
	*(i1*)(intptr_t)v2781 = v2780;

	i8 v2782 = (i8)(intptr_t)(f102_ReadB2);

	((void(*)(void))(intptr_t)v2782)();

	i2 v2783 = *(i2*)(intptr_t)(ws+896);
	i8 v2784 = (i8)(intptr_t)(ws+874);
	*(i2*)(intptr_t)v2784 = v2783;

	i8 v2785 = (i8)(intptr_t)(ws+874);
	i2 v2786 = *(i2*)(intptr_t)v2785;
	i8 v2787 = (i8)(intptr_t)(ws+856);
	*(i2*)(intptr_t)v2787 = v2786;

	i8 v2788 = (i8)(intptr_t)(ws+848);
	i8 v2789 = *(i8*)(intptr_t)v2788;
	*(i8*)(intptr_t)(ws+1056) = v2789;
	i8 v2790 = (i8)(intptr_t)(ws+856);
	i2 v2791 = *(i2*)(intptr_t)v2790;
	*(i2*)(intptr_t)(ws+1064) = v2791;
	i8 v2792 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2792)();

	i8 v2793 = *(i8*)(intptr_t)(ws+1072);
	i8 v2794 = (i8)(intptr_t)(ws+880);
	*(i8*)(intptr_t)v2794 = v2793;

	i8 v2795 = (i8)(intptr_t)(ws+880);
	i8 v2796 = *(i8*)(intptr_t)v2795;
	i8 v2797 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v2797 = v2796;

	i8 v2798 = (i8)(intptr_t)(ws+56);
	i8 v2799 = *(i8*)(intptr_t)v2798;
	*(i8*)(intptr_t)(ws+3304) = v2799;
	i8 v2800 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2800)();

	i8 v2801 = *(i8*)(intptr_t)(ws+3312);
	i8 v2802 = (i8)(intptr_t)(ws+888);
	*(i8*)(intptr_t)v2802 = v2801;

	i8 v2803 = (i8)(intptr_t)(ws+888);
	i8 v2804 = *(i8*)(intptr_t)v2803;
	i8 v2805 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v2805 = v2804;

	i8 v2806 = (i8)(intptr_t)(ws+56);
	i8 v2807 = *(i8*)(intptr_t)v2806;
	i8 v2808 = (0U+v2807)+(i8)(+188);
	i1 v2809 = *(i1*)(intptr_t)v2808;
	i1 v2810 = (0U+v2809)&(i1)(+1);
	i1 v2811 = (i1)+0;
	if (v2810==v2811) goto c01_0256; else goto c01_0255;

c01_0255:;

	i8 v2812 = (i8)(intptr_t)(ws+862);
	i1 v2813 = *(i1*)(intptr_t)v2812;
	i1 v2814 = (0U+v2813)&(i1)(+127);
	*(i1*)(intptr_t)(ws+896) = v2814;
	i8 v2815 = (i8)(intptr_t)(f92_SetStream);

	((void(*)(void))(intptr_t)v2815)();

	i8 v2816 = (i8)(intptr_t)(f103_CopySourceChunk);

	((void(*)(void))(intptr_t)v2816)();

	i8 v2817 = (i8)(intptr_t)(ws+862);
	i1 v2818 = *(i1*)(intptr_t)v2817;
	i1 v2819 = (0U+v2818)&(i1)(+128);
	i1 v2820 = (i1)+0;
	if (v2819==v2820) goto c01_025b; else goto c01_025a;

c01_025a:;

	i8 v2821 = (i8)(intptr_t)(f96_FlushStream);

	((void(*)(void))(intptr_t)v2821)();

c01_025b:;

c01_0257:;

c01_0256:;

c01_0252:;

c01_0251:;

c01_0249:;

	goto c01_0247;

c01_0248:;

}
const i1 c01_s0022[] = { 0x43,0x6f,0x70,0x79,0x69,0x6e,0x67,0x20,0x66,0x72,0x6f,0x6d,0x20,0x69,0x6e,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f98_WriteSubroutinesToOutputFile(void);

// WriteAllSubroutinesToOutputFile workspace at ws+840 length ws+8
void f104_WriteAllSubroutinesToOutputFile(void) {

c01_025c:;

	i8 v2822 = (i8)(intptr_t)(ws+840);
	i8 v2823 = *(i8*)(intptr_t)v2822;
	i8 v2824 = (i8)+0;
	if (v2823==v2824) goto c01_0261; else goto c01_0260;

c01_0260:;

	i8 v2825 = (i8)(intptr_t)c01_s0022;
	*(i8*)(intptr_t)(ws+3344) = v2825;
	i8 v2826 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2826)();

	i8 v2827 = (i8)(intptr_t)(ws+840);
	i8 v2828 = *(i8*)(intptr_t)v2827;
	i8 v2829 = (0U+v2828)+(i8)(+528);
	i8 v2830 = *(i8*)(intptr_t)v2829;
	*(i8*)(intptr_t)(ws+3344) = v2830;
	i8 v2831 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2831)();

	i8 v2832 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2832)();

	i8 v2833 = (i8)(intptr_t)(ws+840);
	i8 v2834 = *(i8*)(intptr_t)v2833;
	*(i8*)(intptr_t)(ws+848) = v2834;
	i8 v2835 = (i8)(intptr_t)(f98_WriteSubroutinesToOutputFile);

	((void(*)(void))(intptr_t)v2835)();

	i8 v2836 = (i8)(intptr_t)(ws+840);
	i8 v2837 = *(i8*)(intptr_t)v2836;
	i8 v2838 = (0U+v2837)+(i8)(+672);
	i8 v2839 = *(i8*)(intptr_t)v2838;
	i8 v2840 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2840 = v2839;

	goto c01_025c;

c01_0261:;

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

	i1 v2841 = (i1)+0;
	i8 v2842 = (i8)(intptr_t)(ws+848);
	*(i1*)(intptr_t)v2842 = v2841;

	i8 v2843 = (i8)(intptr_t)(ws+40);
	i8 v2844 = *(i8*)(intptr_t)v2843;
	i8 v2845 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2845 = v2844;

c01_0262:;

	i8 v2846 = (i8)(intptr_t)(ws+856);
	i8 v2847 = *(i8*)(intptr_t)v2846;
	i8 v2848 = (i8)+0;
	if (v2847==v2848) goto c01_0267; else goto c01_0266;

c01_0266:;

	i8 v2849 = (i8)(intptr_t)(ws+856);
	i8 v2850 = *(i8*)(intptr_t)v2849;
	i8 v2851 = (0U+v2850)+(i8)(+188);
	i1 v2852 = *(i1*)(intptr_t)v2851;
	i1 v2853 = (0U+v2852)&(i1)(+2);
	i1 v2854 = (i1)+0;
	if (v2853==v2854) goto c01_026c; else goto c01_026b;

c01_026b:;

	i8 v2855 = (i8)(intptr_t)(ws+856);
	i8 v2856 = *(i8*)(intptr_t)v2855;
	i8 v2857 = (0U+v2856)+(i8)(+160);
	i8 v2858 = *(i8*)(intptr_t)v2857;
	i8 v2859 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2859 = v2858;

	i8 v2860 = (i8)(intptr_t)(ws+840);
	i8 v2861 = *(i8*)(intptr_t)v2860;
	i8 v2862 = (i8)+0;
	if (v2861==v2862) goto c01_0271; else goto c01_0270;

c01_0270:;

	i8 v2863 = (i8)(intptr_t)(ws+840);
	i8 v2864 = *(i8*)(intptr_t)v2863;
	i8 v2865 = (0U+v2864)+(i8)(+16);
	i8 v2866 = *(i8*)(intptr_t)v2865;
	i8 v2867 = (i8)+0;
	if (v2866==v2867) goto c01_0278; else goto c01_0279;

c01_0279:;

	i8 v2868 = (i8)(intptr_t)(ws+840);
	i8 v2869 = *(i8*)(intptr_t)v2868;
	i8 v2870 = (0U+v2869)+(i8)(+16);
	i8 v2871 = *(i8*)(intptr_t)v2870;
	i8 v2872 = (i8)(intptr_t)(ws+856);
	i8 v2873 = *(i8*)(intptr_t)v2872;
	if (v2871==v2873) goto c01_0278; else goto c01_0277;

c01_0277:;

	i8 v2874 = (i8)(intptr_t)c01_s0023;
	*(i8*)(intptr_t)(ws+3304) = v2874;
	i8 v2875 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2875)();

c01_0278:;

c01_0272:;

	i8 v2876 = (i8)(intptr_t)(ws+856);
	i8 v2877 = *(i8*)(intptr_t)v2876;
	i8 v2878 = (i8)(intptr_t)(ws+840);
	i8 v2879 = *(i8*)(intptr_t)v2878;
	i8 v2880 = (0U+v2879)+(i8)(+16);
	*(i8*)(intptr_t)v2880 = v2877;

c01_0271:;

c01_026d:;

c01_026c:;

c01_0268:;

	i8 v2881 = (i8)(intptr_t)(ws+856);
	i8 v2882 = *(i8*)(intptr_t)v2881;
	i8 v2883 = (0U+v2882)+(i8)(+8);
	i8 v2884 = *(i8*)(intptr_t)v2883;
	i8 v2885 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2885 = v2884;

	goto c01_0262;

c01_0267:;

	i8 v2886 = (i8)(intptr_t)(ws+40);
	i8 v2887 = *(i8*)(intptr_t)v2886;
	i8 v2888 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2888 = v2887;

c01_027a:;

	i8 v2889 = (i8)(intptr_t)(ws+856);
	i8 v2890 = *(i8*)(intptr_t)v2889;
	i8 v2891 = (i8)+0;
	if (v2890==v2891) goto c01_027f; else goto c01_027e;

c01_027e:;

	i8 v2892 = (i8)(intptr_t)(ws+856);
	i8 v2893 = *(i8*)(intptr_t)v2892;
	i8 v2894 = (0U+v2893)+(i8)(+160);
	i8 v2895 = *(i8*)(intptr_t)v2894;
	i8 v2896 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2896 = v2895;

	i8 v2897 = (i8)(intptr_t)(ws+840);
	i8 v2898 = *(i8*)(intptr_t)v2897;
	i8 v2899 = (i8)+0;
	if (v2898==v2899) goto c01_0286; else goto c01_0287;

c01_0287:;

	i8 v2900 = (i8)(intptr_t)(ws+840);
	i8 v2901 = *(i8*)(intptr_t)v2900;
	i8 v2902 = (0U+v2901)+(i8)(+16);
	i8 v2903 = *(i8*)(intptr_t)v2902;
	i8 v2904 = (i8)+0;
	if (v2903==v2904) goto c01_0285; else goto c01_0286;

c01_0285:;

	i8 v2905 = (i8)(intptr_t)c01_s0024;
	*(i8*)(intptr_t)(ws+3344) = v2905;
	i8 v2906 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2906)();

	i8 v2907 = (i8)(intptr_t)(ws+840);
	i8 v2908 = *(i8*)(intptr_t)v2907;
	i8 v2909 = (0U+v2908)+(i8)(+8);
	i8 v2910 = *(i8*)(intptr_t)v2909;
	*(i8*)(intptr_t)(ws+3344) = v2910;
	i8 v2911 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2911)();

	i8 v2912 = (i8)(intptr_t)c01_s0025;
	*(i8*)(intptr_t)(ws+3344) = v2912;
	i8 v2913 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2913)();

	i1 v2914 = (i1)+1;
	i8 v2915 = (i8)(intptr_t)(ws+848);
	*(i1*)(intptr_t)v2915 = v2914;

c01_0286:;

c01_0280:;

	i8 v2916 = (i8)(intptr_t)(ws+856);
	i8 v2917 = *(i8*)(intptr_t)v2916;
	i8 v2918 = (0U+v2917)+(i8)(+8);
	i8 v2919 = *(i8*)(intptr_t)v2918;
	i8 v2920 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2920 = v2919;

	goto c01_027a;

c01_027f:;

	i8 v2921 = (i8)(intptr_t)(ws+848);
	i1 v2922 = *(i1*)(intptr_t)v2921;
	i1 v2923 = (i1)+0;
	if (v2922==v2923) goto c01_028c; else goto c01_028b;

c01_028b:;

	i8 v2924 = (i8)(intptr_t)c01_s0026;
	*(i8*)(intptr_t)(ws+3304) = v2924;
	i8 v2925 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2925)();

c01_028c:;

c01_0288:;

}
const i1 c01_s0027[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x64,0x65,0x70,0x65,0x6e,0x64,0x65,0x6e,0x63,0x79,0x20,0x67,0x72,0x61,0x70,0x68,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// push workspace at ws+3304 length ws+10
void f107_push(void) {

	i8 v2945 = (i8)(intptr_t)(ws+3248);
	i2 v2946 = *(i2*)(intptr_t)v2945;
	i8 v2947 = (i8)(intptr_t)(ws+3312);
	*(i2*)(intptr_t)v2947 = v2946;

c01_0293:;

	i8 v2948 = (i8)(intptr_t)(ws+3312);
	i2 v2949 = *(i2*)(intptr_t)v2948;
	i2 v2950 = (i2)+0;
	if (v2949==v2950) goto c01_0298; else goto c01_0297;

c01_0297:;

	i8 v2951 = (i8)(intptr_t)(ws+3312);
	i2 v2952 = *(i2*)(intptr_t)v2951;
	i2 v2953 = (0U+v2952)+(i2)(-1);
	i8 v2954 = (i8)(intptr_t)(ws+3312);
	*(i2*)(intptr_t)v2954 = v2953;

	i8 v2955 = (i8)(intptr_t)(ws+848);
	i8 v2956 = (i8)(intptr_t)(ws+3312);
	i2 v2957 = *(i2*)(intptr_t)v2956;
	i8 v2958 = v2957;
	i1 v2959 = (i1)+3;
	i8 v2960 = ((i8)v2958)<<v2959;
	i8 v2961 = (0U+v2955)+v2960;
	i8 v2962 = *(i8*)(intptr_t)v2961;
	i8 v2963 = (i8)(intptr_t)(ws+3304);
	i8 v2964 = *(i8*)(intptr_t)v2963;
	if (v2962==v2964) goto c01_029c; else goto c01_029d;

c01_029c:;

	return;

c01_029d:;

c01_0299:;

	goto c01_0293;

c01_0298:;

	i8 v2965 = (i8)(intptr_t)(ws+3248);
	i2 v2966 = *(i2*)(intptr_t)v2965;
	i2 v2967 = (i2)+300;
	if (v2966==v2967) goto c01_02a1; else goto c01_02a2;

c01_02a1:;

	i8 v2968 = (i8)(intptr_t)c01_s0027;
	*(i8*)(intptr_t)(ws+3344) = v2968;
	i8 v2969 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2969)();

	i8 v2970 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v2970)();

c01_02a2:;

c01_029e:;

	i8 v2971 = (i8)(intptr_t)(ws+3304);
	i8 v2972 = *(i8*)(intptr_t)v2971;
	i8 v2973 = (i8)(intptr_t)(ws+848);
	i8 v2974 = (i8)(intptr_t)(ws+3248);
	i2 v2975 = *(i2*)(intptr_t)v2974;
	i8 v2976 = v2975;
	i1 v2977 = (i1)+3;
	i8 v2978 = ((i8)v2976)<<v2977;
	i8 v2979 = (0U+v2973)+v2978;
	*(i8*)(intptr_t)v2979 = v2972;

	i8 v2980 = (i8)(intptr_t)(ws+3248);
	i2 v2981 = *(i2*)(intptr_t)v2980;
	i2 v2982 = (0U+v2981)+(i2)(+1);
	i8 v2983 = (i8)(intptr_t)(ws+3248);
	*(i2*)(intptr_t)v2983 = v2982;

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

	i2 v2926 = (i2)+0;
	i8 v2927 = (i8)(intptr_t)(ws+3248);
	*(i2*)(intptr_t)v2927 = v2926;

	i1 v2928 = (i1)+0;
	i8 v2929 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v2929 = v2928;

c01_028d:;

	i8 v2930 = (i8)(intptr_t)(ws+3250);
	i1 v2931 = *(i1*)(intptr_t)v2930;
	i1 v2932 = (i1)+4;
	if (v2931==v2932) goto c01_0292; else goto c01_0291;

c01_0291:;

	i2 v2933 = (i2)+0;
	i8 v2934 = (i8)(intptr_t)(ws+590);
	i8 v2935 = (i8)(intptr_t)(ws+3250);
	i1 v2936 = *(i1*)(intptr_t)v2935;
	i8 v2937 = v2936;
	i1 v2938 = (i1)+1;
	i8 v2939 = ((i8)v2937)<<v2938;
	i8 v2940 = (0U+v2934)+v2939;
	*(i2*)(intptr_t)v2940 = v2933;

	i8 v2941 = (i8)(intptr_t)(ws+3250);
	i1 v2942 = *(i1*)(intptr_t)v2941;
	i1 v2943 = (0U+v2942)+(i1)(+1);
	i8 v2944 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v2944 = v2943;

	goto c01_028d;

c01_0292:;


	i8 v2984 = (i8)(intptr_t)(ws+840);
	i8 v2985 = *(i8*)(intptr_t)v2984;
	*(i8*)(intptr_t)(ws+3304) = v2985;
	i8 v2986 = (i8)(intptr_t)(f107_push);

	((void(*)(void))(intptr_t)v2986)();

c01_02a3:;

	i8 v2987 = (i8)(intptr_t)(ws+3248);
	i2 v2988 = *(i2*)(intptr_t)v2987;
	i2 v2989 = (i2)+0;
	if (v2988==v2989) goto c01_02a8; else goto c01_02a7;

c01_02a7:;

	i8 v2990 = (i8)(intptr_t)(ws+3248);
	i2 v2991 = *(i2*)(intptr_t)v2990;
	i2 v2992 = (0U+v2991)+(i2)(-1);
	i8 v2993 = (i8)(intptr_t)(ws+3248);
	*(i2*)(intptr_t)v2993 = v2992;

	i8 v2994 = (i8)(intptr_t)(ws+848);
	i8 v2995 = (i8)(intptr_t)(ws+3248);
	i2 v2996 = *(i2*)(intptr_t)v2995;
	i8 v2997 = v2996;
	i1 v2998 = (i1)+3;
	i8 v2999 = ((i8)v2997)<<v2998;
	i8 v3000 = (0U+v2994)+v2999;
	i8 v3001 = *(i8*)(intptr_t)v3000;
	i8 v3002 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v3002 = v3001;

	i8 v3003 = (i8)(intptr_t)(ws+840);
	i8 v3004 = *(i8*)(intptr_t)v3003;
	i8 v3005 = (0U+v3004)+(i8)(+188);
	i1 v3006 = *(i1*)(intptr_t)v3005;
	i1 v3007 = (0U+v3006)|(i1)(+1);
	i8 v3008 = (i8)(intptr_t)(ws+840);
	i8 v3009 = *(i8*)(intptr_t)v3008;
	i8 v3010 = (0U+v3009)+(i8)(+188);
	*(i1*)(intptr_t)v3010 = v3007;

	i1 v3011 = (i1)+0;
	i8 v3012 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3012 = v3011;

c01_02a9:;

	i8 v3013 = (i8)(intptr_t)(ws+3250);
	i1 v3014 = *(i1*)(intptr_t)v3013;
	i1 v3015 = (i1)+4;
	if (v3014==v3015) goto c01_02ae; else goto c01_02ad;

c01_02ad:;

	i4 v3016 = (i4)+65535;
	i8 v3017 = (i8)(intptr_t)(ws+840);
	i8 v3018 = *(i8*)(intptr_t)v3017;
	i8 v3019 = (0U+v3018)+(i8)(+176);
	i8 v3020 = (i8)(intptr_t)(ws+3250);
	i1 v3021 = *(i1*)(intptr_t)v3020;
	i8 v3022 = v3021;
	i1 v3023 = (i1)+1;
	i8 v3024 = ((i8)v3022)<<v3023;
	i8 v3025 = (0U+v3019)+v3024;
	i2 v3026 = *(i2*)(intptr_t)v3025;
	i4 v3027 = v3026;
	i8 v3028 = (i8)(intptr_t)(ws+840);
	i8 v3029 = *(i8*)(intptr_t)v3028;
	i8 v3030 = (0U+v3029)+(i8)(+168);
	i8 v3031 = (i8)(intptr_t)(ws+3250);
	i1 v3032 = *(i1*)(intptr_t)v3031;
	i8 v3033 = v3032;
	i1 v3034 = (i1)+1;
	i8 v3035 = ((i8)v3033)<<v3034;
	i8 v3036 = (0U+v3030)+v3035;
	i2 v3037 = *(i2*)(intptr_t)v3036;
	i4 v3038 = v3037;
	i4 v3039 = (0U+v3027)+v3038;
	if (v3016<v3039) goto c01_02b2; else goto c01_02b3;

c01_02b2:;

	i8 v3040 = (i8)(intptr_t)c01_s0028;
	*(i8*)(intptr_t)(ws+3304) = v3040;
	i8 v3041 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3041)();

c01_02b3:;

c01_02af:;

	i8 v3042 = (i8)(intptr_t)(ws+840);
	i8 v3043 = *(i8*)(intptr_t)v3042;
	i8 v3044 = (0U+v3043)+(i8)(+176);
	i8 v3045 = (i8)(intptr_t)(ws+3250);
	i1 v3046 = *(i1*)(intptr_t)v3045;
	i8 v3047 = v3046;
	i1 v3048 = (i1)+1;
	i8 v3049 = ((i8)v3047)<<v3048;
	i8 v3050 = (0U+v3044)+v3049;
	i2 v3051 = *(i2*)(intptr_t)v3050;
	i8 v3052 = (i8)(intptr_t)(ws+840);
	i8 v3053 = *(i8*)(intptr_t)v3052;
	i8 v3054 = (0U+v3053)+(i8)(+168);
	i8 v3055 = (i8)(intptr_t)(ws+3250);
	i1 v3056 = *(i1*)(intptr_t)v3055;
	i8 v3057 = v3056;
	i1 v3058 = (i1)+1;
	i8 v3059 = ((i8)v3057)<<v3058;
	i8 v3060 = (0U+v3054)+v3059;
	i2 v3061 = *(i2*)(intptr_t)v3060;
	i2 v3062 = (0U+v3051)+v3061;
	i8 v3063 = (i8)(intptr_t)(ws+3260);
	*(i2*)(intptr_t)v3063 = v3062;

	i8 v3064 = (i8)(intptr_t)(ws+3260);
	i2 v3065 = *(i2*)(intptr_t)v3064;
	*(i2*)(intptr_t)(ws+3304) = v3065;
	i1 v3066 = (i1)+8;
	*(i1*)(intptr_t)(ws+3306) = v3066;
	i8 v3067 = (i8)(intptr_t)(f76_ArchAlignUp);

	((void(*)(void))(intptr_t)v3067)();

	i2 v3068 = *(i2*)(intptr_t)(ws+3308);
	i8 v3069 = (i8)(intptr_t)(ws+3262);
	*(i2*)(intptr_t)v3069 = v3068;

	i8 v3070 = (i8)(intptr_t)(ws+3262);
	i2 v3071 = *(i2*)(intptr_t)v3070;
	i8 v3072 = (i8)(intptr_t)(ws+3252);
	i8 v3073 = (i8)(intptr_t)(ws+3250);
	i1 v3074 = *(i1*)(intptr_t)v3073;
	i8 v3075 = v3074;
	i1 v3076 = (i1)+1;
	i8 v3077 = ((i8)v3075)<<v3076;
	i8 v3078 = (0U+v3072)+v3077;
	*(i2*)(intptr_t)v3078 = v3071;

	i8 v3079 = (i8)(intptr_t)(ws+3252);
	i8 v3080 = (i8)(intptr_t)(ws+3250);
	i1 v3081 = *(i1*)(intptr_t)v3080;
	i8 v3082 = v3081;
	i1 v3083 = (i1)+1;
	i8 v3084 = ((i8)v3082)<<v3083;
	i8 v3085 = (0U+v3079)+v3084;
	i2 v3086 = *(i2*)(intptr_t)v3085;
	i8 v3087 = (i8)(intptr_t)(ws+3260);
	i2 v3088 = *(i2*)(intptr_t)v3087;
	if (v3086<v3088) goto c01_02b7; else goto c01_02b8;

c01_02b7:;

	i8 v3089 = (i8)(intptr_t)c01_s0029;
	*(i8*)(intptr_t)(ws+3304) = v3089;
	i8 v3090 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3090)();

c01_02b8:;

c01_02b4:;

	i8 v3091 = (i8)(intptr_t)(ws+590);
	i8 v3092 = (i8)(intptr_t)(ws+3250);
	i1 v3093 = *(i1*)(intptr_t)v3092;
	i8 v3094 = v3093;
	i1 v3095 = (i1)+1;
	i8 v3096 = ((i8)v3094)<<v3095;
	i8 v3097 = (0U+v3091)+v3096;
	i2 v3098 = *(i2*)(intptr_t)v3097;
	i8 v3099 = (i8)(intptr_t)(ws+3260);
	i2 v3100 = *(i2*)(intptr_t)v3099;
	if (v3098<v3100) goto c01_02bc; else goto c01_02bd;

c01_02bc:;

	i8 v3101 = (i8)(intptr_t)(ws+3260);
	i2 v3102 = *(i2*)(intptr_t)v3101;
	i8 v3103 = (i8)(intptr_t)(ws+590);
	i8 v3104 = (i8)(intptr_t)(ws+3250);
	i1 v3105 = *(i1*)(intptr_t)v3104;
	i8 v3106 = v3105;
	i1 v3107 = (i1)+1;
	i8 v3108 = ((i8)v3106)<<v3107;
	i8 v3109 = (0U+v3103)+v3108;
	*(i2*)(intptr_t)v3109 = v3102;

c01_02bd:;

c01_02b9:;

	i8 v3110 = (i8)(intptr_t)(ws+3250);
	i1 v3111 = *(i1*)(intptr_t)v3110;
	i1 v3112 = (0U+v3111)+(i1)(+1);
	i8 v3113 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3113 = v3112;

	goto c01_02a9;

c01_02ae:;

	i8 v3114 = (i8)(intptr_t)(ws+840);
	i8 v3115 = *(i8*)(intptr_t)v3114;
	i8 v3116 = (0U+v3115)+(i8)(+16);
	i8 v3117 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v3117 = v3116;

c01_02be:;

	i8 v3118 = (i8)(intptr_t)(ws+3264);
	i8 v3119 = *(i8*)(intptr_t)v3118;
	i8 v3120 = (i8)+0;
	if (v3119==v3120) goto c01_02c3; else goto c01_02c2;

c01_02c2:;

	i1 v3121 = (i1)+0;
	i8 v3122 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v3122 = v3121;

c01_02c4:;

	i8 v3123 = (i8)(intptr_t)(ws+3272);
	i1 v3124 = *(i1*)(intptr_t)v3123;
	i1 v3125 = (i1)+16;
	if (v3124==v3125) goto c01_02c9; else goto c01_02c8;

c01_02c8:;

	i8 v3126 = (i8)(intptr_t)(ws+3264);
	i8 v3127 = *(i8*)(intptr_t)v3126;
	i8 v3128 = (0U+v3127)+(i8)(+8);
	i8 v3129 = (i8)(intptr_t)(ws+3272);
	i1 v3130 = *(i1*)(intptr_t)v3129;
	i8 v3131 = v3130;
	i1 v3132 = (i1)+3;
	i8 v3133 = ((i8)v3131)<<v3132;
	i8 v3134 = (0U+v3128)+v3133;
	i8 v3135 = *(i8*)(intptr_t)v3134;
	i8 v3136 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3136 = v3135;

	i8 v3137 = (i8)(intptr_t)(ws+3272);
	i1 v3138 = *(i1*)(intptr_t)v3137;
	i1 v3139 = (0U+v3138)+(i1)(+1);
	i8 v3140 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v3140 = v3139;

	i8 v3141 = (i8)(intptr_t)(ws+3280);
	i8 v3142 = *(i8*)(intptr_t)v3141;
	i8 v3143 = (i8)+0;
	if (v3142==v3143) goto c01_02cd; else goto c01_02ce;

c01_02cd:;

	goto c01_02c9;

c01_02ce:;

c01_02ca:;

	i8 v3144 = (i8)(intptr_t)(ws+3280);
	i8 v3145 = *(i8*)(intptr_t)v3144;
	*(i8*)(intptr_t)(ws+3304) = v3145;
	i8 v3146 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v3146)();

	i8 v3147 = *(i8*)(intptr_t)(ws+3312);
	i8 v3148 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v3148 = v3147;

	i8 v3149 = (i8)(intptr_t)(ws+3288);
	i8 v3150 = *(i8*)(intptr_t)v3149;
	i8 v3151 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3151 = v3150;

	i1 v3152 = (i1)+0;
	i8 v3153 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3153 = v3152;

c01_02cf:;

	i8 v3154 = (i8)(intptr_t)(ws+3250);
	i1 v3155 = *(i1*)(intptr_t)v3154;
	i1 v3156 = (i1)+4;
	if (v3155==v3156) goto c01_02d4; else goto c01_02d3;

c01_02d3:;

	i8 v3157 = (i8)(intptr_t)(ws+3280);
	i8 v3158 = *(i8*)(intptr_t)v3157;
	i8 v3159 = (0U+v3158)+(i8)(+176);
	i8 v3160 = (i8)(intptr_t)(ws+3250);
	i1 v3161 = *(i1*)(intptr_t)v3160;
	i8 v3162 = v3161;
	i1 v3163 = (i1)+1;
	i8 v3164 = ((i8)v3162)<<v3163;
	i8 v3165 = (0U+v3159)+v3164;
	i2 v3166 = *(i2*)(intptr_t)v3165;
	i8 v3167 = (i8)(intptr_t)(ws+3296);
	*(i2*)(intptr_t)v3167 = v3166;

	i8 v3168 = (i8)(intptr_t)(ws+3252);
	i8 v3169 = (i8)(intptr_t)(ws+3250);
	i1 v3170 = *(i1*)(intptr_t)v3169;
	i8 v3171 = v3170;
	i1 v3172 = (i1)+1;
	i8 v3173 = ((i8)v3171)<<v3172;
	i8 v3174 = (0U+v3168)+v3173;
	i2 v3175 = *(i2*)(intptr_t)v3174;
	i8 v3176 = (i8)(intptr_t)(ws+3298);
	*(i2*)(intptr_t)v3176 = v3175;

	i8 v3177 = (i8)(intptr_t)(ws+3296);
	i2 v3178 = *(i2*)(intptr_t)v3177;
	i8 v3179 = (i8)(intptr_t)(ws+3298);
	i2 v3180 = *(i2*)(intptr_t)v3179;
	if (v3178<v3180) goto c01_02d8; else goto c01_02d9;

c01_02d8:;

	i8 v3181 = (i8)(intptr_t)(ws+3298);
	i2 v3182 = *(i2*)(intptr_t)v3181;
	i8 v3183 = (i8)(intptr_t)(ws+3280);
	i8 v3184 = *(i8*)(intptr_t)v3183;
	i8 v3185 = (0U+v3184)+(i8)(+176);
	i8 v3186 = (i8)(intptr_t)(ws+3250);
	i1 v3187 = *(i1*)(intptr_t)v3186;
	i8 v3188 = v3187;
	i1 v3189 = (i1)+1;
	i8 v3190 = ((i8)v3188)<<v3189;
	i8 v3191 = (0U+v3185)+v3190;
	*(i2*)(intptr_t)v3191 = v3182;

	i8 v3192 = (i8)(intptr_t)(ws+3280);
	i8 v3193 = *(i8*)(intptr_t)v3192;
	*(i8*)(intptr_t)(ws+3304) = v3193;
	i8 v3194 = (i8)(intptr_t)(f107_push);

	((void(*)(void))(intptr_t)v3194)();

c01_02d9:;

c01_02d5:;

	i8 v3195 = (i8)(intptr_t)(ws+3250);
	i1 v3196 = *(i1*)(intptr_t)v3195;
	i1 v3197 = (0U+v3196)+(i1)(+1);
	i8 v3198 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3198 = v3197;

	goto c01_02cf;

c01_02d4:;

	i8 v3199 = (i8)(intptr_t)(ws+3280);
	i8 v3200 = *(i8*)(intptr_t)v3199;
	i8 v3201 = (0U+v3200)+(i8)(+188);
	i1 v3202 = *(i1*)(intptr_t)v3201;
	i1 v3203 = (0U+v3202)&(i1)(+1);
	i1 v3204 = (i1)+0;
	if (v3203==v3204) goto c01_02dd; else goto c01_02de;

c01_02dd:;

	i8 v3205 = (i8)(intptr_t)(ws+3280);
	i8 v3206 = *(i8*)(intptr_t)v3205;
	*(i8*)(intptr_t)(ws+3304) = v3206;
	i8 v3207 = (i8)(intptr_t)(f107_push);

	((void(*)(void))(intptr_t)v3207)();

	i8 v3208 = (i8)(intptr_t)(ws+3280);
	i8 v3209 = *(i8*)(intptr_t)v3208;
	i8 v3210 = (0U+v3209)+(i8)(+188);
	i1 v3211 = *(i1*)(intptr_t)v3210;
	i1 v3212 = (0U+v3211)|(i1)(+1);
	i8 v3213 = (i8)(intptr_t)(ws+3280);
	i8 v3214 = *(i8*)(intptr_t)v3213;
	i8 v3215 = (0U+v3214)+(i8)(+188);
	*(i1*)(intptr_t)v3215 = v3212;

c01_02de:;

c01_02da:;

	goto c01_02c4;

c01_02c9:;

	i8 v3216 = (i8)(intptr_t)(ws+3264);
	i8 v3217 = *(i8*)(intptr_t)v3216;
	i8 v3218 = *(i8*)(intptr_t)v3217;
	i8 v3219 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v3219 = v3218;

	goto c01_02be;

c01_02c3:;

	goto c01_02a3;

c01_02a8:;

	i8 v3220 = (i8)(intptr_t)c01_s002a;
	*(i8*)(intptr_t)(ws+3344) = v3220;
	i8 v3221 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3221)();

	i1 v3222 = (i1)+0;
	i8 v3223 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3223 = v3222;

c01_02df:;

	i8 v3224 = (i8)(intptr_t)(ws+3250);
	i1 v3225 = *(i1*)(intptr_t)v3224;
	i1 v3226 = (i1)+4;
	if (v3225==v3226) goto c01_02e4; else goto c01_02e3;

c01_02e3:;

	i8 v3227 = (i8)(intptr_t)c01_s002b;
	*(i8*)(intptr_t)(ws+3344) = v3227;
	i8 v3228 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3228)();

	i8 v3229 = (i8)(intptr_t)(ws+3250);
	i1 v3230 = *(i1*)(intptr_t)v3229;
	*(i1*)(intptr_t)(ws+3304) = v3230;
	i8 v3231 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v3231)();

	i8 v3232 = (i8)(intptr_t)c01_s002c;
	*(i8*)(intptr_t)(ws+3344) = v3232;
	i8 v3233 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3233)();

	i8 v3234 = (i8)(intptr_t)(ws+590);
	i8 v3235 = (i8)(intptr_t)(ws+3250);
	i1 v3236 = *(i1*)(intptr_t)v3235;
	i8 v3237 = v3236;
	i1 v3238 = (i1)+1;
	i8 v3239 = ((i8)v3237)<<v3238;
	i8 v3240 = (0U+v3234)+v3239;
	i2 v3241 = *(i2*)(intptr_t)v3240;
	*(i2*)(intptr_t)(ws+3304) = v3241;
	i8 v3242 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v3242)();

	i8 v3243 = (i8)(intptr_t)c01_s002d;
	*(i8*)(intptr_t)(ws+3344) = v3243;
	i8 v3244 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3244)();

	i8 v3245 = (i8)(intptr_t)(ws+3250);
	i1 v3246 = *(i1*)(intptr_t)v3245;
	i1 v3247 = (0U+v3246)+(i1)(+1);
	i8 v3248 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3248 = v3247;

	goto c01_02df;

c01_02e4:;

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

	i8 v3272 = (i8)(intptr_t)c01_s0030;
	*(i8*)(intptr_t)(ws+3304) = v3272;
	i8 v3273 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3273)();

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

	i8 v3274 = (i8)(intptr_t)c01_s0031;
	*(i8*)(intptr_t)(ws+3344) = v3274;
	i8 v3275 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3275)();

	i8 v3276 = (i8)(intptr_t)(ws+840);
	i8 v3277 = *(i8*)(intptr_t)v3276;
	*(i8*)(intptr_t)(ws+3344) = v3277;
	i8 v3278 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3278)();

	i8 v3279 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v3279)();

	i8 v3280 = (i8)(intptr_t)(ws+840);
	i8 v3281 = *(i8*)(intptr_t)v3280;
	*(i8*)(intptr_t)(ws+880) = v3281;
	i8 v3282 = (i8)(intptr_t)(f90_OpenAndLoadCoo);

	((void(*)(void))(intptr_t)v3282)();

	i8 v3283 = *(i8*)(intptr_t)(ws+888);
	i8 v3284 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v3284 = v3283;

	i8 v3285 = (i8)(intptr_t)(ws+848);
	i8 v3286 = *(i8*)(intptr_t)v3285;
	i8 v3287 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v3287 = v3286;

	i8 v3288 = (i8)(intptr_t)(ws+768);
	i8 v3289 = *(i8*)(intptr_t)v3288;
	i8 v3290 = (i8)+0;
	if (v3289==v3290) goto c01_02e8; else goto c01_02e9;

c01_02e8:;

	i8 v3291 = (i8)(intptr_t)(ws+856);
	i8 v3292 = *(i8*)(intptr_t)v3291;
	i8 v3293 = (i8)(intptr_t)(ws+768);
	*(i8*)(intptr_t)v3293 = v3292;

	i8 v3294 = (i8)(intptr_t)(ws+856);
	i8 v3295 = *(i8*)(intptr_t)v3294;
	i8 v3296 = (i8)(intptr_t)(ws+760);
	*(i8*)(intptr_t)v3296 = v3295;

	goto c01_02e5;

c01_02e9:;

	i8 v3297 = (i8)(intptr_t)(ws+856);
	i8 v3298 = *(i8*)(intptr_t)v3297;
	i8 v3299 = (i8)(intptr_t)(ws+760);
	i8 v3300 = *(i8*)(intptr_t)v3299;
	i8 v3301 = (0U+v3300)+(i8)(+672);
	*(i8*)(intptr_t)v3301 = v3298;

	i8 v3302 = (i8)(intptr_t)(ws+856);
	i8 v3303 = *(i8*)(intptr_t)v3302;
	i8 v3304 = (i8)(intptr_t)(ws+760);
	*(i8*)(intptr_t)v3304 = v3303;

c01_02e5:;

	i8 v3305 = (i8)(intptr_t)(ws+856);
	i8 v3306 = *(i8*)(intptr_t)v3305;
	*(i8*)(intptr_t)(ws+1104) = v3306;
	i2 v3307 = (i2)+0;
	*(i2*)(intptr_t)(ws+1112) = v3307;
	i8 v3308 = (i8)(intptr_t)(f86_FindSub);

	((void(*)(void))(intptr_t)v3308)();

	i8 v3309 = *(i8*)(intptr_t)(ws+1120);
	i8 v3310 = (i8)(intptr_t)(ws+864);
	*(i8*)(intptr_t)v3310 = v3309;

	i8 v3311 = (i8)(intptr_t)(ws+864);
	i8 v3312 = *(i8*)(intptr_t)v3311;
	i8 v3313 = *(i8*)(intptr_t)v3312;
	i8 v3314 = (i8)(intptr_t)(ws+872);
	*(i8*)(intptr_t)v3314 = v3313;

	i8 v3315 = (i8)(intptr_t)(ws+872);
	i8 v3316 = *(i8*)(intptr_t)v3315;
	i8 v3317 = (i8)+0;
	if (v3316==v3317) goto c01_02ee; else goto c01_02ed;

c01_02ed:;

	i8 v3318 = (i8)(intptr_t)(ws+784);
	i8 v3319 = *(i8*)(intptr_t)v3318;
	i8 v3320 = (i8)+0;
	if (v3319==v3320) goto c01_02f2; else goto c01_02f3;

c01_02f2:;

	i8 v3321 = (i8)(intptr_t)(ws+872);
	i8 v3322 = *(i8*)(intptr_t)v3321;
	i8 v3323 = (i8)(intptr_t)(ws+784);
	*(i8*)(intptr_t)v3323 = v3322;

c01_02f3:;

c01_02ef:;

c01_02ee:;

c01_02ea:;

	i8 v3324 = (i8)(intptr_t)(ws+792);
	i8 v3325 = *(i8*)(intptr_t)v3324;
	i8 v3326 = (i8)+0;
	if (v3325==v3326) goto c01_02f8; else goto c01_02f7;

c01_02f7:;

	i8 v3327 = (i8)(intptr_t)(ws+792);
	i8 v3328 = *(i8*)(intptr_t)v3327;
	*(i8*)(intptr_t)(ws+1056) = v3328;
	i8 v3329 = (i8)(intptr_t)(ws+872);
	i8 v3330 = *(i8*)(intptr_t)v3329;
	*(i8*)(intptr_t)(ws+1064) = v3330;
	i8 v3331 = (i8)(intptr_t)(f85_AddRef);

	((void(*)(void))(intptr_t)v3331)();

c01_02f8:;

c01_02f4:;

	i8 v3332 = (i8)(intptr_t)(ws+872);
	i8 v3333 = *(i8*)(intptr_t)v3332;
	i8 v3334 = (i8)(intptr_t)(ws+792);
	*(i8*)(intptr_t)v3334 = v3333;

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
































	i8 v510 = (i8)(intptr_t)(ws+0);
	i8 v511 = *(i8*)(intptr_t)v510;
	i8 v512 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v512 = v511;

	i8 v513 = (i8)+0;
	i8 v514 = (i8)(intptr_t)(ws+24);
	i8 v515 = *(i8*)(intptr_t)v514;
	*(i8*)(intptr_t)v515 = v513;

	i8 v516 = (i8)(intptr_t)(ws+8);
	i8 v517 = *(i8*)(intptr_t)v516;
	i8 v518 = (i8)(intptr_t)(ws+0);
	i8 v519 = *(i8*)(intptr_t)v518;
	i8 v520 = (0U+v517)-v519;
	i8 v521 = (i8)(intptr_t)(ws+24);
	i8 v522 = *(i8*)(intptr_t)v521;
	i8 v523 = (0U+v522)+(i8)(+8);
	*(i8*)(intptr_t)v523 = v520;






























	i8 v1448 = (i8)+0;
	i8 v1449 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1449 = v1448;

	i8 v1450 = (i8)+0;
	i8 v1451 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1451 = v1450;

	i2 v1452 = (i2)+1;
	i8 v1453 = (i8)(intptr_t)(ws+48);
	*(i2*)(intptr_t)v1453 = v1452;






















	i1 v1703 = (i1)+1;
	i8 v1704 = (i8)(intptr_t)(ws+598);
	*(i1*)(intptr_t)v1704 = v1703;













	i1 v2341 = (i1)+0;
	i8 v2342 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2342 = v2341;

	i1 v2343 = (i1)+0;
	i8 v2344 = (i8)(intptr_t)(ws+745);
	*(i1*)(intptr_t)v2344 = v2343;








	i8 v3249 = (i8)(intptr_t)c01_s002e;
	*(i8*)(intptr_t)(ws+3344) = v3249;
	i8 v3250 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3250)();

	i8 v3251 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v3251)();

	i8 v3252 = *(i8*)(intptr_t)(ws+840);
	i8 v3253 = (i8)(intptr_t)(ws+752);
	*(i8*)(intptr_t)v3253 = v3252;

	i8 v3254 = (i8)(intptr_t)(ws+752);
	i8 v3255 = *(i8*)(intptr_t)v3254;
	i1 v3256 = (i1)+10;
	i8 v3257 = ((i8)v3255)>>v3256;
	i2 v3258 = v3257;
	*(i2*)(intptr_t)(ws+3304) = v3258;
	i8 v3259 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v3259)();

	i8 v3260 = (i8)(intptr_t)c01_s002f;
	*(i8*)(intptr_t)(ws+3344) = v3260;
	i8 v3261 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3261)();

	i8 v3262 = (i8)+0;
	i8 v3263 = (i8)(intptr_t)(ws+760);
	*(i8*)(intptr_t)v3263 = v3262;

	i8 v3264 = (i8)+0;
	i8 v3265 = (i8)(intptr_t)(ws+768);
	*(i8*)(intptr_t)v3265 = v3264;

	i8 v3266 = (i8)+0;
	i8 v3267 = (i8)(intptr_t)(ws+776);
	*(i8*)(intptr_t)v3267 = v3266;

	i8 v3268 = (i8)+0;
	i8 v3269 = (i8)(intptr_t)(ws+784);
	*(i8*)(intptr_t)v3269 = v3268;

	i8 v3270 = (i8)+0;
	i8 v3271 = (i8)(intptr_t)(ws+792);
	*(i8*)(intptr_t)v3271 = v3270;



	i8 v3335 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v3335)();

c01_02f9:;

	i8 v3336 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v3336)();

	i8 v3337 = *(i8*)(intptr_t)(ws+840);
	i8 v3338 = (i8)(intptr_t)(ws+800);
	*(i8*)(intptr_t)v3338 = v3337;

	i8 v3339 = (i8)(intptr_t)(ws+800);
	i8 v3340 = *(i8*)(intptr_t)v3339;
	i8 v3341 = (i8)(intptr_t)(ws+808);
	*(i8*)(intptr_t)v3341 = v3340;

	i8 v3342 = (i8)(intptr_t)(ws+808);
	i8 v3343 = *(i8*)(intptr_t)v3342;
	i8 v3344 = (i8)+0;
	if (v3343==v3344) goto c01_02fe; else goto c01_02ff;

c01_02fe:;

	goto c01_02fa;

c01_02ff:;

c01_02fb:;

	i8 v3345 = (i8)(intptr_t)(ws+808);
	i8 v3346 = *(i8*)(intptr_t)v3345;
	*(i8*)(intptr_t)(ws+840) = v3346;
	i8 v3347 = (i8)(intptr_t)c01_s0032;
	*(i8*)(intptr_t)(ws+848) = v3347;
	i8 v3348 = (i8)(intptr_t)(f28_StrICmp);

	((void(*)(void))(intptr_t)v3348)();

	i1 v3349 = *(i1*)(intptr_t)(ws+856);
	i8 v3350 = (i8)(intptr_t)(ws+816);
	*(i1*)(intptr_t)v3350 = v3349;

	i8 v3351 = (i8)(intptr_t)(ws+816);
	i1 v3352 = *(i1*)(intptr_t)v3351;
	i1 v3353 = (i1)+0;
	if (v3352==v3353) goto c01_0303; else goto c01_0304;

c01_0303:;

	i8 v3354 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v3354)();

	i8 v3355 = *(i8*)(intptr_t)(ws+840);
	i8 v3356 = (i8)(intptr_t)(ws+824);
	*(i8*)(intptr_t)v3356 = v3355;

	i8 v3357 = (i8)(intptr_t)(ws+824);
	i8 v3358 = *(i8*)(intptr_t)v3357;
	i8 v3359 = (i8)(intptr_t)(ws+776);
	*(i8*)(intptr_t)v3359 = v3358;

	goto c01_0300;

c01_0304:;

	i8 v3360 = (i8)(intptr_t)(ws+808);
	i8 v3361 = *(i8*)(intptr_t)v3360;
	i1 v3362 = *(i1*)(intptr_t)v3361;
	i1 v3363 = (i1)+45;
	if (v3362==v3363) goto c01_0307; else goto c01_0308;

c01_0307:;

	i8 v3364 = (i8)(intptr_t)(f108_SyntaxError);

	((void(*)(void))(intptr_t)v3364)();

	goto c01_0300;

c01_0308:;

	i8 v3365 = (i8)(intptr_t)(ws+808);
	i8 v3366 = *(i8*)(intptr_t)v3365;
	*(i8*)(intptr_t)(ws+840) = v3366;
	i8 v3367 = (i8)(intptr_t)(f109_AddInputFile);

	((void(*)(void))(intptr_t)v3367)();

c01_0300:;

	goto c01_02f9;

c01_02fa:;

	i8 v3368 = (i8)(intptr_t)(ws+784);
	i8 v3369 = *(i8*)(intptr_t)v3368;
	i8 v3370 = (i8)+0;
	if (v3369==v3370) goto c01_030c; else goto c01_030d;

c01_030c:;

	i8 v3371 = (i8)(intptr_t)c01_s0033;
	*(i8*)(intptr_t)(ws+3304) = v3371;
	i8 v3372 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3372)();

c01_030d:;

c01_0309:;

	i8 v3373 = (i8)(intptr_t)(ws+776);
	i8 v3374 = *(i8*)(intptr_t)v3373;
	i8 v3375 = (i8)+0;
	if (v3374==v3375) goto c01_0311; else goto c01_0312;

c01_0311:;

	i8 v3376 = (i8)(intptr_t)c01_s0034;
	*(i8*)(intptr_t)(ws+3304) = v3376;
	i8 v3377 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3377)();

c01_0312:;

c01_030e:;

	i8 v3378 = (i8)(intptr_t)c01_s0035;
	*(i8*)(intptr_t)(ws+3344) = v3378;
	i8 v3379 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3379)();

	i8 v3380 = (i8)(intptr_t)(f105_ResolveExternals);

	((void(*)(void))(intptr_t)v3380)();

	i8 v3381 = (i8)(intptr_t)(ws+784);
	i8 v3382 = *(i8*)(intptr_t)v3381;
	*(i8*)(intptr_t)(ws+840) = v3382;
	i8 v3383 = (i8)(intptr_t)(f106_PlaceSubroutines);

	((void(*)(void))(intptr_t)v3383)();

	i8 v3384 = (i8)(intptr_t)(ws+776);
	i8 v3385 = *(i8*)(intptr_t)v3384;
	*(i8*)(intptr_t)(ws+840) = v3385;
	i8 v3386 = (i8)(intptr_t)(f74_EmitterOpenfile);

	((void(*)(void))(intptr_t)v3386)();

	i8 v3387 = (i8)(intptr_t)c01_s0036;
	*(i8*)(intptr_t)(ws+3344) = v3387;
	i8 v3388 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3388)();

	i8 v3389 = (i8)(intptr_t)(ws+776);
	i8 v3390 = *(i8*)(intptr_t)v3389;
	*(i8*)(intptr_t)(ws+3344) = v3390;
	i8 v3391 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3391)();

	i8 v3392 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v3392)();

	i8 v3393 = (i8)(intptr_t)(f91_InitStreams);

	((void(*)(void))(intptr_t)v3393)();

	i1 v3394 = (i1)+7;
	*(i1*)(intptr_t)(ws+896) = v3394;
	i8 v3395 = (i8)(intptr_t)(f92_SetStream);

	((void(*)(void))(intptr_t)v3395)();

	i8 v3396 = (i8)(intptr_t)(ws+768);
	i8 v3397 = *(i8*)(intptr_t)v3396;
	*(i8*)(intptr_t)(ws+840) = v3397;
	i8 v3398 = (i8)(intptr_t)(f80_ArchEmitHeader);

	((void(*)(void))(intptr_t)v3398)();

	i8 v3399 = (i8)(intptr_t)(f96_FlushStream);

	((void(*)(void))(intptr_t)v3399)();

	i8 v3400 = (i8)(intptr_t)(ws+768);
	i8 v3401 = *(i8*)(intptr_t)v3400;
	*(i8*)(intptr_t)(ws+840) = v3401;
	i8 v3402 = (i8)(intptr_t)(f104_WriteAllSubroutinesToOutputFile);

	((void(*)(void))(intptr_t)v3402)();

	i1 v3403 = (i1)+7;
	*(i1*)(intptr_t)(ws+896) = v3403;
	i8 v3404 = (i8)(intptr_t)(f92_SetStream);

	((void(*)(void))(intptr_t)v3404)();

	i8 v3405 = (i8)(intptr_t)(ws+768);
	i8 v3406 = *(i8*)(intptr_t)v3405;
	*(i8*)(intptr_t)(ws+840) = v3406;
	i8 v3407 = (i8)(intptr_t)(f81_ArchEmitFooter);

	((void(*)(void))(intptr_t)v3407)();

	i8 v3408 = (i8)(intptr_t)(f96_FlushStream);

	((void(*)(void))(intptr_t)v3408)();

	i8 v3409 = (i8)(intptr_t)(f75_EmitterClosefile);

	((void(*)(void))(intptr_t)v3409)();

	i8 v3410 = (i8)(intptr_t)c01_s0037;
	*(i8*)(intptr_t)(ws+3344) = v3410;
	i8 v3411 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3411)();

	i8 v3412 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v3412)();

	i8 v3413 = *(i8*)(intptr_t)(ws+840);
	i8 v3414 = (i8)(intptr_t)(ws+832);
	*(i8*)(intptr_t)v3414 = v3413;

	i8 v3415 = (i8)(intptr_t)(ws+832);
	i8 v3416 = *(i8*)(intptr_t)v3415;
	i1 v3417 = (i1)+10;
	i8 v3418 = ((i8)v3416)>>v3417;
	i2 v3419 = v3418;
	*(i2*)(intptr_t)(ws+3304) = v3419;
	i8 v3420 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v3420)();

	i8 v3421 = (i8)(intptr_t)c01_s0038;
	*(i8*)(intptr_t)(ws+3344) = v3421;
	i8 v3422 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3422)();

}
void cmain(void) {
	f2___main();
}
