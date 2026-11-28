#include "cowgol.h"
static i8 workspace[0x01a9];
#define ws ((i1*)workspace)

// AlignUp workspace at ws+1264 length ws+16
void f3_AlignUp(void) {

	i8 v1 = (i8)(intptr_t)(ws+1264);
	i8 v2 = *(i8*)(intptr_t)v1;
	i8 v3 = v2+(+7);
	i8 v4 = v3&(-8);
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

	i8 v6 = (i8)(intptr_t)(ws+3344);
	i8 v7 = *(i8*)(intptr_t)v6;
	i1 v8 = *(i1*)(intptr_t)v7;
	i8 v9 = (i8)(intptr_t)(ws+3352);
	*(i1*)(intptr_t)v9 = v8;

	i8 v10 = (i8)(intptr_t)(ws+3352);
	i1 v11 = *(i1*)(intptr_t)v10;
	i1 v12 = (i1)+0;
	if (v11==v12) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v13 = (i8)(intptr_t)(ws+3352);
	i1 v14 = *(i1*)(intptr_t)v13;
	*(i1*)(intptr_t)(ws+3360) = v14;
	i8 v15 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v15)();

	i8 v16 = (i8)(intptr_t)(ws+3344);
	i8 v17 = *(i8*)(intptr_t)v16;
	i8 v18 = v17+(+1);
	i8 v19 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v19 = v18;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+3312 length ws+0
void f12_print_nl(void) {

	i1 v20 = (i1)+10;
	*(i1*)(intptr_t)(ws+3360) = v20;
	i8 v21 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v21)();

}

// UIToA workspace at ws+3344 length ws+49
void f13_UIToA(void) {

	i8 v22 = (i8)(intptr_t)(ws+3352);
	i8 v23 = *(i8*)(intptr_t)v22;
	i8 v24 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v24 = v23;

c01_0008:;

	i8 v25 = (i8)(intptr_t)(ws+3344);
	i4 v26 = *(i4*)(intptr_t)v25;
	i8 v27 = (i8)(intptr_t)(ws+3348);
	i1 v28 = *(i1*)(intptr_t)v27;
	i4 v29 = v28;
	i4 v30 = v26%v29;
	i1 v31 = v30;
	i8 v32 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v32 = v31;

	i8 v33 = (i8)(intptr_t)(ws+3344);
	i4 v34 = *(i4*)(intptr_t)v33;
	i8 v35 = (i8)(intptr_t)(ws+3348);
	i1 v36 = *(i1*)(intptr_t)v35;
	i4 v37 = v36;
	i4 v38 = v34/v37;
	i8 v39 = (i8)(intptr_t)(ws+3344);
	*(i4*)(intptr_t)v39 = v38;

	i8 v40 = (i8)(intptr_t)(ws+3368);
	i1 v41 = *(i1*)(intptr_t)v40;
	i1 v42 = (i1)+10;
	if (v41<v42) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v43 = (i8)(intptr_t)(ws+3368);
	i1 v44 = *(i1*)(intptr_t)v43;
	i1 v45 = v44+(+48);
	i8 v46 = (i8)(intptr_t)(ws+3360);
	i8 v47 = *(i8*)(intptr_t)v46;
	*(i1*)(intptr_t)v47 = v45;

	goto c01_000a;

c01_000e:;

	i8 v48 = (i8)(intptr_t)(ws+3368);
	i1 v49 = *(i1*)(intptr_t)v48;
	i1 v50 = v49+(+87);
	i8 v51 = (i8)(intptr_t)(ws+3360);
	i8 v52 = *(i8*)(intptr_t)v51;
	*(i1*)(intptr_t)v52 = v50;

c01_000a:;

	i8 v53 = (i8)(intptr_t)(ws+3360);
	i8 v54 = *(i8*)(intptr_t)v53;
	i8 v55 = v54+(+1);
	i8 v56 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v56 = v55;

	i8 v57 = (i8)(intptr_t)(ws+3344);
	i4 v58 = *(i4*)(intptr_t)v57;
	i4 v59 = (i4)+0;
	if (v58==v59) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v60 = (i8)(intptr_t)(ws+3352);
	i8 v61 = *(i8*)(intptr_t)v60;
	i8 v62 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v62 = v61;

	i8 v63 = (i8)(intptr_t)(ws+3360);
	i8 v64 = *(i8*)(intptr_t)v63;
	i8 v65 = v64+(-1);
	i8 v66 = (i8)(intptr_t)(ws+3384);
	*(i8*)(intptr_t)v66 = v65;

c01_0014:;

	i8 v67 = (i8)(intptr_t)(ws+3376);
	i8 v68 = *(i8*)(intptr_t)v67;
	i8 v69 = (i8)(intptr_t)(ws+3384);
	i8 v70 = *(i8*)(intptr_t)v69;
	if (v68<v70) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v71 = (i8)(intptr_t)(ws+3376);
	i8 v72 = *(i8*)(intptr_t)v71;
	i1 v73 = *(i1*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+3384);
	i8 v76 = *(i8*)(intptr_t)v75;
	i1 v77 = *(i1*)(intptr_t)v76;
	i8 v78 = (i8)(intptr_t)(ws+3376);
	i8 v79 = *(i8*)(intptr_t)v78;
	*(i1*)(intptr_t)v79 = v77;

	i8 v80 = (i8)(intptr_t)(ws+3392);
	i1 v81 = *(i1*)(intptr_t)v80;
	i8 v82 = (i8)(intptr_t)(ws+3384);
	i8 v83 = *(i8*)(intptr_t)v82;
	*(i1*)(intptr_t)v83 = v81;

	i8 v84 = (i8)(intptr_t)(ws+3376);
	i8 v85 = *(i8*)(intptr_t)v84;
	i8 v86 = v85+(+1);
	i8 v87 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v87 = v86;

	i8 v88 = (i8)(intptr_t)(ws+3384);
	i8 v89 = *(i8*)(intptr_t)v88;
	i8 v90 = v89+(-1);
	i8 v91 = (i8)(intptr_t)(ws+3384);
	*(i8*)(intptr_t)v91 = v90;

	goto c01_0014;

c01_0019:;

	i1 v92 = (i1)+0;
	i8 v93 = (i8)(intptr_t)(ws+3360);
	i8 v94 = *(i8*)(intptr_t)v93;
	*(i1*)(intptr_t)v94 = v92;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+3312 length ws+32
void f15_print_i32(void) {

	i8 v121 = (i8)(intptr_t)(ws+3312);
	i4 v122 = *(i4*)(intptr_t)v121;
	*(i4*)(intptr_t)(ws+3344) = v122;
	i1 v123 = (i1)+10;
	*(i1*)(intptr_t)(ws+3348) = v123;
	i8 v124 = (i8)(intptr_t)(ws+3316);
	*(i8*)(intptr_t)(ws+3352) = v124;
	i8 v125 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v125)();

	i8 v126 = *(i8*)(intptr_t)(ws+3360);
	i8 v127 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v127 = v126;

	i8 v128 = (i8)(intptr_t)(ws+3328);
	i8 v129 = *(i8*)(intptr_t)v128;
	i8 v130 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v130 = v129;

	i8 v131 = (i8)(intptr_t)(ws+3316);
	*(i8*)(intptr_t)(ws+3344) = v131;
	i8 v132 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v132)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+3304 length ws+2
void f16_print_i16(void) {

	i8 v133 = (i8)(intptr_t)(ws+3304);
	i2 v134 = *(i2*)(intptr_t)v133;
	i4 v135 = v134;
	*(i4*)(intptr_t)(ws+3312) = v135;
	i8 v136 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v136)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+3304 length ws+1
void f17_print_i8(void) {

	i8 v137 = (i8)(intptr_t)(ws+3304);
	i1 v138 = *(i1*)(intptr_t)v137;
	i4 v139 = v138;
	*(i4*)(intptr_t)(ws+3312) = v139;
	i8 v140 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v140)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+1064 length ws+3
void f18_print_hex_i8(void) {

	i1 v141 = (i1)+2;
	i8 v142 = (i8)(intptr_t)(ws+1065);
	*(i1*)(intptr_t)v142 = v141;

c01_001f:;

	i8 v143 = (i8)(intptr_t)(ws+1064);
	i1 v144 = *(i1*)(intptr_t)v143;
	i1 v145 = (i1)+4;
	i1 v146 = ((i1)v144)>>v145;
	i8 v147 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v147 = v146;

	i8 v148 = (i8)(intptr_t)(ws+1066);
	i1 v149 = *(i1*)(intptr_t)v148;
	i1 v150 = (i1)+10;
	if (v149<v150) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v151 = (i8)(intptr_t)(ws+1066);
	i1 v152 = *(i1*)(intptr_t)v151;
	i1 v153 = v152+(+48);
	i8 v154 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v154 = v153;

	goto c01_0021;

c01_0025:;

	i8 v155 = (i8)(intptr_t)(ws+1066);
	i1 v156 = *(i1*)(intptr_t)v155;
	i1 v157 = v156+(+87);
	i8 v158 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v158 = v157;

c01_0021:;

	i8 v159 = (i8)(intptr_t)(ws+1066);
	i1 v160 = *(i1*)(intptr_t)v159;
	*(i1*)(intptr_t)(ws+3360) = v160;
	i8 v161 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v161)();

	i8 v162 = (i8)(intptr_t)(ws+1064);
	i1 v163 = *(i1*)(intptr_t)v162;
	i1 v164 = (i1)+4;
	i1 v165 = ((i1)v163)<<v164;
	i8 v166 = (i8)(intptr_t)(ws+1064);
	*(i1*)(intptr_t)v166 = v165;

	i8 v167 = (i8)(intptr_t)(ws+1065);
	i1 v168 = *(i1*)(intptr_t)v167;
	i1 v169 = v168+(-1);
	i8 v170 = (i8)(intptr_t)(ws+1065);
	*(i1*)(intptr_t)v170 = v169;

	i8 v171 = (i8)(intptr_t)(ws+1065);
	i1 v172 = *(i1*)(intptr_t)v171;
	i1 v173 = (i1)+0;
	if (v172==v173) goto c01_0029; else goto c01_002a;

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

	i8 v174 = (i8)(intptr_t)(ws+1000);
	i2 v175 = *(i2*)(intptr_t)v174;
	i1 v176 = (i1)+8;
	i2 v177 = ((i2)v175)>>v176;
	i1 v178 = v177;
	*(i1*)(intptr_t)(ws+1064) = v178;
	i8 v179 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v179)();

	i8 v180 = (i8)(intptr_t)(ws+1000);
	i2 v181 = *(i2*)(intptr_t)v180;
	i1 v182 = v181;
	*(i1*)(intptr_t)(ws+1064) = v182;
	i8 v183 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v183)();

}
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);

// print_hex_i32 workspace at ws+1056 length ws+4
void f20_print_hex_i32(void) {

	i8 v184 = (i8)(intptr_t)(ws+1056);
	i4 v185 = *(i4*)(intptr_t)v184;
	i1 v186 = (i1)+24;
	i4 v187 = ((i4)v185)>>v186;
	i1 v188 = v187;
	*(i1*)(intptr_t)(ws+1064) = v188;
	i8 v189 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v189)();

	i8 v190 = (i8)(intptr_t)(ws+1056);
	i4 v191 = *(i4*)(intptr_t)v190;
	i1 v192 = (i1)+16;
	i4 v193 = ((i4)v191)>>v192;
	i1 v194 = v193;
	*(i1*)(intptr_t)(ws+1064) = v194;
	i8 v195 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v195)();

	i8 v196 = (i8)(intptr_t)(ws+1056);
	i4 v197 = *(i4*)(intptr_t)v196;
	i1 v198 = (i1)+8;
	i4 v199 = ((i4)v197)>>v198;
	i1 v200 = v199;
	*(i1*)(intptr_t)(ws+1064) = v200;
	i8 v201 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v201)();

	i8 v202 = (i8)(intptr_t)(ws+1056);
	i4 v203 = *(i4*)(intptr_t)v202;
	i1 v204 = v203;
	*(i1*)(intptr_t)(ws+1064) = v204;
	i8 v205 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v205)();

}
	void f6_MemSet(void);

// MemZero workspace at ws+840 length ws+16
void f22_MemZero(void) {

	i8 v307 = (i8)(intptr_t)(ws+840);
	i8 v308 = *(i8*)(intptr_t)v307;
	*(i8*)(intptr_t)(ws+1264) = v308;
	i1 v309 = (i1)+0;
	*(i1*)(intptr_t)(ws+1272) = v309;
	i8 v310 = (i8)(intptr_t)(ws+848);
	i8 v311 = *(i8*)(intptr_t)v310;
	*(i8*)(intptr_t)(ws+1280) = v311;
	i8 v312 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v312)();

}

// ArgvInit workspace at ws+840 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v313 = (i8)(intptr_t)(ws+16);
	i8 v314 = *(i8*)(intptr_t)v313;
	i8 v315 = v314+(+8);
	i8 v316 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v316 = v315;

}

// ArgvNext workspace at ws+840 length ws+8
void f24_ArgvNext(void) {

	i8 v317 = (i8)(intptr_t)(ws+16);
	i8 v318 = *(i8*)(intptr_t)v317;
	i8 v319 = (i8)+0;
	if (v318==v319) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v320 = (i8)+0;
	i8 v321 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v321 = v320;

	return;

c01_0053:;

c01_004f:;

	i8 v322 = (i8)(intptr_t)(ws+16);
	i8 v323 = *(i8*)(intptr_t)v322;
	i8 v324 = *(i8*)(intptr_t)v323;
	i8 v325 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v325 = v324;

	i8 v326 = (i8)(intptr_t)(ws+840);
	i8 v327 = *(i8*)(intptr_t)v326;
	i8 v328 = (i8)+0;
	if (v327==v328) goto c01_0057; else goto c01_0058;

c01_0057:;

	i8 v329 = (i8)+0;
	i8 v330 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v330 = v329;

	goto c01_0054;

c01_0058:;

	i8 v331 = (i8)(intptr_t)(ws+16);
	i8 v332 = *(i8*)(intptr_t)v331;
	i8 v333 = v332+(+8);
	i8 v334 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v334 = v333;

c01_0054:;

}

// StrCmp workspace at ws+1096 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v335 = (i8)(intptr_t)(ws+1096);
	i8 v336 = *(i8*)(intptr_t)v335;
	i1 v337 = *(i1*)(intptr_t)v336;
	i8 v338 = (i8)(intptr_t)(ws+1104);
	i8 v339 = *(i8*)(intptr_t)v338;
	i1 v340 = *(i1*)(intptr_t)v339;
	i1 v341 = v337-v340;
	i8 v342 = (i8)(intptr_t)(ws+1112);
	*(i1*)(intptr_t)v342 = v341;

	i8 v343 = (i8)(intptr_t)(ws+1112);
	i1 v344 = *(i1*)(intptr_t)v343;
	i1 v345 = (i1)+0;
	if (v344==v345) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v346 = (i8)(intptr_t)(ws+1096);
	i8 v347 = *(i8*)(intptr_t)v346;
	i1 v348 = *(i1*)(intptr_t)v347;
	i1 v349 = (i1)+0;
	if (v348==v349) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v350 = (i8)(intptr_t)(ws+1096);
	i8 v351 = *(i8*)(intptr_t)v350;
	i8 v352 = v351+(+1);
	i8 v353 = (i8)(intptr_t)(ws+1096);
	*(i8*)(intptr_t)v353 = v352;

	i8 v354 = (i8)(intptr_t)(ws+1104);
	i8 v355 = *(i8*)(intptr_t)v354;
	i8 v356 = v355+(+1);
	i8 v357 = (i8)(intptr_t)(ws+1104);
	*(i8*)(intptr_t)v357 = v356;

	goto c01_0059;

c01_005a:;

}

// ToLower workspace at ws+864 length ws+2
void f27_ToLower(void) {

	i8 v387 = (i8)(intptr_t)(ws+864);
	i1 v388 = *(i1*)(intptr_t)v387;
	i1 v389 = (i1)+65;
	if (v388<v389) goto c01_0073; else goto c01_0074;

c01_0074:;

	i1 v390 = (i1)+90;
	i8 v391 = (i8)(intptr_t)(ws+864);
	i1 v392 = *(i1*)(intptr_t)v391;
	if (v390<v392) goto c01_0073; else goto c01_0072;

c01_0072:;

	i8 v393 = (i8)(intptr_t)(ws+864);
	i1 v394 = *(i1*)(intptr_t)v393;
	i1 v395 = v394|(+32);
	i8 v396 = (i8)(intptr_t)(ws+865);
	*(i1*)(intptr_t)v396 = v395;

	goto c01_006d;

c01_0073:;

	i8 v397 = (i8)(intptr_t)(ws+864);
	i1 v398 = *(i1*)(intptr_t)v397;
	i8 v399 = (i8)(intptr_t)(ws+865);
	*(i1*)(intptr_t)v399 = v398;

c01_006d:;

}
	void f27_ToLower(void);
	void f27_ToLower(void);

// StrICmp workspace at ws+840 length ws+19
void f28_StrICmp(void) {

c01_0075:;

	i8 v400 = (i8)(intptr_t)(ws+840);
	i8 v401 = *(i8*)(intptr_t)v400;
	i1 v402 = *(i1*)(intptr_t)v401;
	*(i1*)(intptr_t)(ws+864) = v402;
	i8 v403 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v403)();

	i1 v404 = *(i1*)(intptr_t)(ws+865);
	i8 v405 = (i8)(intptr_t)(ws+857);
	*(i1*)(intptr_t)v405 = v404;

	i8 v406 = (i8)(intptr_t)(ws+848);
	i8 v407 = *(i8*)(intptr_t)v406;
	i1 v408 = *(i1*)(intptr_t)v407;
	*(i1*)(intptr_t)(ws+864) = v408;
	i8 v409 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v409)();

	i1 v410 = *(i1*)(intptr_t)(ws+865);
	i8 v411 = (i8)(intptr_t)(ws+858);
	*(i1*)(intptr_t)v411 = v410;

	i8 v412 = (i8)(intptr_t)(ws+857);
	i1 v413 = *(i1*)(intptr_t)v412;
	i8 v414 = (i8)(intptr_t)(ws+858);
	i1 v415 = *(i1*)(intptr_t)v414;
	i1 v416 = v413-v415;
	i8 v417 = (i8)(intptr_t)(ws+856);
	*(i1*)(intptr_t)v417 = v416;

	i8 v418 = (i8)(intptr_t)(ws+856);
	i1 v419 = *(i1*)(intptr_t)v418;
	i1 v420 = (i1)+0;
	if (v419==v420) goto c01_007e; else goto c01_007c;

c01_007e:;

	i8 v421 = (i8)(intptr_t)(ws+840);
	i8 v422 = *(i8*)(intptr_t)v421;
	i1 v423 = *(i1*)(intptr_t)v422;
	i1 v424 = (i1)+0;
	if (v423==v424) goto c01_007c; else goto c01_007d;

c01_007c:;

	goto c01_0076;

c01_007d:;

c01_0077:;

	i8 v425 = (i8)(intptr_t)(ws+840);
	i8 v426 = *(i8*)(intptr_t)v425;
	i8 v427 = v426+(+1);
	i8 v428 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v428 = v427;

	i8 v429 = (i8)(intptr_t)(ws+848);
	i8 v430 = *(i8*)(intptr_t)v429;
	i8 v431 = v430+(+1);
	i8 v432 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v432 = v431;

	goto c01_0075;

c01_0076:;

}

// StrLen workspace at ws+1136 length ws+25
void f29_StrLen(void) {

	i8 v433 = (i8)(intptr_t)(ws+1136);
	i8 v434 = *(i8*)(intptr_t)v433;
	i8 v435 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v435 = v434;

c01_007f:;

	i8 v436 = (i8)(intptr_t)(ws+1152);
	i8 v437 = *(i8*)(intptr_t)v436;
	i1 v438 = *(i1*)(intptr_t)v437;
	i8 v439 = (i8)(intptr_t)(ws+1160);
	*(i1*)(intptr_t)v439 = v438;

	i8 v440 = (i8)(intptr_t)(ws+1160);
	i1 v441 = *(i1*)(intptr_t)v440;
	i1 v442 = (i1)+0;
	if (v441==v442) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v443 = (i8)(intptr_t)(ws+1152);
	i8 v444 = *(i8*)(intptr_t)v443;
	i8 v445 = v444+(+1);
	i8 v446 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v446 = v445;

	goto c01_007f;

c01_0080:;

	i8 v447 = (i8)(intptr_t)(ws+1152);
	i8 v448 = *(i8*)(intptr_t)v447;
	i8 v449 = (i8)(intptr_t)(ws+1136);
	i8 v450 = *(i8*)(intptr_t)v449;
	i8 v451 = v448-v450;
	i8 v452 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v452 = v451;

}

// MemCopy workspace at ws+1136 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v472 = (i8)(intptr_t)(ws+1144);
	i8 v473 = *(i8*)(intptr_t)v472;
	i8 v474 = (i8)+0;
	if (v473==v474) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v475 = (i8)(intptr_t)(ws+1136);
	i8 v476 = *(i8*)(intptr_t)v475;
	i1 v477 = *(i1*)(intptr_t)v476;
	i8 v478 = (i8)(intptr_t)(ws+1152);
	i8 v479 = *(i8*)(intptr_t)v478;
	*(i1*)(intptr_t)v479 = v477;

	i8 v480 = (i8)(intptr_t)(ws+1152);
	i8 v481 = *(i8*)(intptr_t)v480;
	i8 v482 = v481+(+1);
	i8 v483 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v483 = v482;

	i8 v484 = (i8)(intptr_t)(ws+1136);
	i8 v485 = *(i8*)(intptr_t)v484;
	i8 v486 = v485+(+1);
	i8 v487 = (i8)(intptr_t)(ws+1136);
	*(i8*)(intptr_t)v487 = v486;

	i8 v488 = (i8)(intptr_t)(ws+1144);
	i8 v489 = *(i8*)(intptr_t)v488;
	i8 v490 = v489+(-1);
	i8 v491 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v491 = v490;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+1168 length ws+96
void f34_RawAlloc(void) {

	i8 v610 = (i8)(intptr_t)(ws+1168);
	i8 v611 = *(i8*)(intptr_t)v610;
	i8 v612 = v611+(+8);
	*(i8*)(intptr_t)(ws+1264) = v612;
	i8 v613 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v613)();

	i8 v614 = *(i8*)(intptr_t)(ws+1272);
	i8 v615 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v615 = v614;

	i8 v616 = (i8)(intptr_t)(ws+1184);
	i8 v617 = *(i8*)(intptr_t)v616;
	i8 v618 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v618 = v617;

	i8 v619 = (i8)(intptr_t)(ws+1192);
	i8 v620 = *(i8*)(intptr_t)v619;
	i8 v621 = (i8)+16;
	if (v620<v621) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v622 = (i8)+16;
	i8 v623 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v623 = v622;

c01_00ad:;

c01_00a9:;

	i8 v624 = (i8)(intptr_t)(ws+1192);
	i8 v625 = *(i8*)(intptr_t)v624;
	i8 v626 = v625+(+7);
	i8 v627 = v626&(-8);
	i8 v628 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v628 = v627;

	i8 v629 = (i8)(intptr_t)(ws+24);
	i8 v630 = *(i8*)(intptr_t)v629;
	i8 v631 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v631 = v630;

	i8 v632 = (i8)+0;
	i8 v633 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v633 = v632;

	i8 v634 = (i8)+0;
	i8 v635 = (i8)(intptr_t)(ws+1216);
	*(i8*)(intptr_t)v635 = v634;

	i8 v636 = (i8)+0;
	i8 v637 = (i8)(intptr_t)(ws+1224);
	*(i8*)(intptr_t)v637 = v636;

	i8 v638 = (i8)-1;
	i8 v639 = (i8)(intptr_t)(ws+1232);
	*(i8*)(intptr_t)v639 = v638;

c01_00ae:;

	i8 v640 = (i8)(intptr_t)(ws+1200);
	i8 v641 = *(i8*)(intptr_t)v640;
	i8 v642 = (i8)+0;
	if (v641==v642) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v643 = (i8)(intptr_t)(ws+1200);
	i8 v644 = *(i8*)(intptr_t)v643;
	i8 v645 = v644+(+8);
	i8 v646 = *(i8*)(intptr_t)v645;
	i8 v647 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v647 = v646;

	i8 v648 = (i8)(intptr_t)(ws+1240);
	i8 v649 = *(i8*)(intptr_t)v648;
	i8 v650 = (i8)(intptr_t)(ws+1192);
	i8 v651 = *(i8*)(intptr_t)v650;
	if (v649<v651) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v652 = (i8)(intptr_t)(ws+1240);
	i8 v653 = *(i8*)(intptr_t)v652;
	i8 v654 = (i8)(intptr_t)(ws+1232);
	i8 v655 = *(i8*)(intptr_t)v654;
	if (v653<v655) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v656 = (i8)(intptr_t)(ws+1200);
	i8 v657 = *(i8*)(intptr_t)v656;
	i8 v658 = (i8)(intptr_t)(ws+1216);
	*(i8*)(intptr_t)v658 = v657;

	i8 v659 = (i8)(intptr_t)(ws+1240);
	i8 v660 = *(i8*)(intptr_t)v659;
	i8 v661 = (i8)(intptr_t)(ws+1232);
	*(i8*)(intptr_t)v661 = v660;

	i8 v662 = (i8)(intptr_t)(ws+1208);
	i8 v663 = *(i8*)(intptr_t)v662;
	i8 v664 = (i8)(intptr_t)(ws+1224);
	*(i8*)(intptr_t)v664 = v663;

	i8 v665 = (i8)(intptr_t)(ws+1232);
	i8 v666 = *(i8*)(intptr_t)v665;
	i8 v667 = (i8)(intptr_t)(ws+1192);
	i8 v668 = *(i8*)(intptr_t)v667;
	if (v666==v668) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v669 = (i8)(intptr_t)(ws+1200);
	i8 v670 = *(i8*)(intptr_t)v669;
	i8 v671 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v671 = v670;

	i8 v672 = (i8)(intptr_t)(ws+1200);
	i8 v673 = *(i8*)(intptr_t)v672;
	i8 v674 = *(i8*)(intptr_t)v673;
	i8 v675 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v675 = v674;

	goto c01_00ae;

c01_00b3:;

	i8 v676 = (i8)(intptr_t)(ws+1216);
	i8 v677 = *(i8*)(intptr_t)v676;
	i8 v678 = (i8)+0;
	if (v677==v678) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v679 = (i8)+0;
	i8 v680 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v680 = v679;

	return;

c01_00c5:;

c01_00c1:;

	i8 v681 = (i8)(intptr_t)(ws+1232);
	i8 v682 = *(i8*)(intptr_t)v681;
	i8 v683 = (i8)(intptr_t)(ws+1192);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = v682-v684;
	i8 v686 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v686 = v685;

	i8 v687 = (i8)(intptr_t)(ws+1248);
	i8 v688 = *(i8*)(intptr_t)v687;
	i8 v689 = (i8)+16;
	if (v688<v689) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v690 = (i8)(intptr_t)(ws+1224);
	i8 v691 = *(i8*)(intptr_t)v690;
	i8 v692 = (i8)+0;
	if (v691==v692) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v693 = (i8)(intptr_t)(ws+1216);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = *(i8*)(intptr_t)v694;
	i8 v696 = (i8)(intptr_t)(ws+1224);
	i8 v697 = *(i8*)(intptr_t)v696;
	*(i8*)(intptr_t)v697 = v695;

	goto c01_00cb;

c01_00cf:;

	i8 v698 = (i8)(intptr_t)(ws+1216);
	i8 v699 = *(i8*)(intptr_t)v698;
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v701 = v700;

c01_00cb:;

	i8 v702 = (i8)(intptr_t)(ws+1232);
	i8 v703 = *(i8*)(intptr_t)v702;
	i8 v704 = (i8)(intptr_t)(ws+1192);
	*(i8*)(intptr_t)v704 = v703;

	goto c01_00c6;

c01_00ca:;

	i8 v705 = (i8)(intptr_t)(ws+1248);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)(intptr_t)(ws+1216);
	i8 v708 = *(i8*)(intptr_t)v707;
	i8 v709 = v708+(+8);
	*(i8*)(intptr_t)v709 = v706;

	i8 v710 = (i8)(intptr_t)(ws+1216);
	i8 v711 = *(i8*)(intptr_t)v710;
	i8 v712 = (i8)(intptr_t)(ws+1216);
	i8 v713 = *(i8*)(intptr_t)v712;
	i8 v714 = v713+(+8);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = v711+v715;
	i8 v717 = (i8)(intptr_t)(ws+1216);
	*(i8*)(intptr_t)v717 = v716;

c01_00c6:;

	i8 v718 = (i8)(intptr_t)(ws+1216);
	i8 v719 = *(i8*)(intptr_t)v718;
	i8 v720 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v720 = v719;

	i8 v721 = (i8)(intptr_t)(ws+1192);
	i8 v722 = *(i8*)(intptr_t)v721;
	i8 v723 = (i8)(intptr_t)(ws+1256);
	i8 v724 = *(i8*)(intptr_t)v723;
	*(i8*)(intptr_t)v724 = v722;

	i8 v725 = (i8)(intptr_t)(ws+1256);
	i8 v726 = *(i8*)(intptr_t)v725;
	i8 v727 = v726+(+8);
	i8 v728 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v728 = v727;

	i8 v729 = (i8)(intptr_t)(ws+1176);
	i8 v730 = *(i8*)(intptr_t)v729;
	*(i8*)(intptr_t)(ws+1264) = v730;
	i1 v731 = (i1)+0;
	*(i1*)(intptr_t)(ws+1272) = v731;
	i8 v732 = (i8)(intptr_t)(ws+1192);
	i8 v733 = *(i8*)(intptr_t)v732;
	i8 v734 = v733+(-8);
	*(i8*)(intptr_t)(ws+1280) = v734;
	i8 v735 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v735)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+1144 length ws+24
void f35_Alloc(void) {

	i8 v736 = (i8)(intptr_t)(ws+1144);
	i8 v737 = *(i8*)(intptr_t)v736;
	*(i8*)(intptr_t)(ws+1168) = v737;
	i8 v738 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v738)();

	i8 v739 = *(i8*)(intptr_t)(ws+1176);
	i8 v740 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v740 = v739;

	i8 v741 = (i8)(intptr_t)(ws+1160);
	i8 v742 = *(i8*)(intptr_t)v741;
	i8 v743 = (i8)(intptr_t)(ws+1152);
	*(i8*)(intptr_t)v743 = v742;

	i8 v744 = (i8)(intptr_t)(ws+1152);
	i8 v745 = *(i8*)(intptr_t)v744;
	i8 v746 = (i8)+0;
	if (v745==v746) goto c01_00d3; else goto c01_00d4;

c01_00d3:;

	i8 v747 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+3344) = v747;
	i8 v748 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v748)();

	i8 v749 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v749)();

c01_00d4:;

c01_00d0:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+936 length ws+32
void f36_AddFreeBlock(void) {

	i8 v750 = (i8)(intptr_t)(ws+936);
	i8 v751 = *(i8*)(intptr_t)v750;
	*(i8*)(intptr_t)(ws+1264) = v751;
	i1 v752 = (i1)+170;
	*(i1*)(intptr_t)(ws+1272) = v752;
	i8 v753 = (i8)(intptr_t)(ws+944);
	i8 v754 = *(i8*)(intptr_t)v753;
	*(i8*)(intptr_t)(ws+1280) = v754;
	i8 v755 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v755)();

	i8 v756 = (i8)(intptr_t)(ws+936);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)v758 = v757;

	i8 v759 = (i8)(intptr_t)(ws+944);
	i8 v760 = *(i8*)(intptr_t)v759;
	i8 v761 = (i8)(intptr_t)(ws+952);
	i8 v762 = *(i8*)(intptr_t)v761;
	i8 v763 = v762+(+8);
	*(i8*)(intptr_t)v763 = v760;

	i8 v764 = (i8)(intptr_t)(ws+24);
	i8 v765 = *(i8*)(intptr_t)v764;
	i8 v766 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v766 = v765;

	i8 v767 = (i8)(intptr_t)(ws+952);
	i8 v768 = *(i8*)(intptr_t)v767;
	i8 v769 = (i8)(intptr_t)(ws+960);
	i8 v770 = *(i8*)(intptr_t)v769;
	if (v768<v770) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v771 = (i8)(intptr_t)(ws+952);
	i8 v772 = *(i8*)(intptr_t)v771;
	i8 v773 = (i8)(intptr_t)(ws+952);
	i8 v774 = *(i8*)(intptr_t)v773;
	i8 v775 = v774+(+8);
	i8 v776 = *(i8*)(intptr_t)v775;
	i8 v777 = v772+v776;
	i8 v778 = (i8)(intptr_t)(ws+960);
	i8 v779 = *(i8*)(intptr_t)v778;
	if (v777==v779) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v780 = (i8)(intptr_t)(ws+944);
	i8 v781 = *(i8*)(intptr_t)v780;
	i8 v782 = (i8)(intptr_t)(ws+960);
	i8 v783 = *(i8*)(intptr_t)v782;
	i8 v784 = v783+(+8);
	i8 v785 = *(i8*)(intptr_t)v784;
	i8 v786 = v781+v785;
	i8 v787 = (i8)(intptr_t)(ws+952);
	i8 v788 = *(i8*)(intptr_t)v787;
	i8 v789 = v788+(+8);
	*(i8*)(intptr_t)v789 = v786;

	i8 v790 = (i8)(intptr_t)(ws+960);
	i8 v791 = *(i8*)(intptr_t)v790;
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (i8)(intptr_t)(ws+952);
	i8 v794 = *(i8*)(intptr_t)v793;
	*(i8*)(intptr_t)v794 = v792;

	goto c01_00da;

c01_00de:;

	i8 v795 = (i8)(intptr_t)(ws+960);
	i8 v796 = *(i8*)(intptr_t)v795;
	i8 v797 = (i8)(intptr_t)(ws+952);
	i8 v798 = *(i8*)(intptr_t)v797;
	*(i8*)(intptr_t)v798 = v796;

c01_00da:;

	i8 v799 = (i8)(intptr_t)(ws+952);
	i8 v800 = *(i8*)(intptr_t)v799;
	i8 v801 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v801 = v800;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v802 = (i8)(intptr_t)(ws+960);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = *(i8*)(intptr_t)v803;
	i8 v805 = (i8)+0;
	if (v804==v805) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v806 = (i8)(intptr_t)(ws+952);
	i8 v807 = *(i8*)(intptr_t)v806;
	i8 v808 = (i8)(intptr_t)(ws+960);
	i8 v809 = *(i8*)(intptr_t)v808;
	*(i8*)(intptr_t)v809 = v807;

	i8 v810 = (i8)+0;
	i8 v811 = (i8)(intptr_t)(ws+952);
	i8 v812 = *(i8*)(intptr_t)v811;
	*(i8*)(intptr_t)v812 = v810;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v813 = (i8)(intptr_t)(ws+952);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+960);
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = *(i8*)(intptr_t)v816;
	if (v814<v817) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v818 = (i8)(intptr_t)(ws+952);
	i8 v819 = *(i8*)(intptr_t)v818;
	i8 v820 = (i8)(intptr_t)(ws+944);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = v819+v821;
	i8 v823 = (i8)(intptr_t)(ws+960);
	i8 v824 = *(i8*)(intptr_t)v823;
	i8 v825 = *(i8*)(intptr_t)v824;
	if (v822==v825) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v826 = (i8)(intptr_t)(ws+944);
	i8 v827 = *(i8*)(intptr_t)v826;
	i8 v828 = (i8)(intptr_t)(ws+960);
	i8 v829 = *(i8*)(intptr_t)v828;
	i8 v830 = *(i8*)(intptr_t)v829;
	i8 v831 = v830+(+8);
	i8 v832 = *(i8*)(intptr_t)v831;
	i8 v833 = v827+v832;
	i8 v834 = (i8)(intptr_t)(ws+952);
	i8 v835 = *(i8*)(intptr_t)v834;
	i8 v836 = v835+(+8);
	*(i8*)(intptr_t)v836 = v833;

	i8 v837 = (i8)(intptr_t)(ws+960);
	i8 v838 = *(i8*)(intptr_t)v837;
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = *(i8*)(intptr_t)v839;
	i8 v841 = (i8)(intptr_t)(ws+952);
	i8 v842 = *(i8*)(intptr_t)v841;
	*(i8*)(intptr_t)v842 = v840;

	goto c01_00eb;

c01_00ef:;

	i8 v843 = (i8)(intptr_t)(ws+960);
	i8 v844 = *(i8*)(intptr_t)v843;
	i8 v845 = *(i8*)(intptr_t)v844;
	i8 v846 = (i8)(intptr_t)(ws+952);
	i8 v847 = *(i8*)(intptr_t)v846;
	*(i8*)(intptr_t)v847 = v845;

c01_00eb:;

	i8 v848 = (i8)(intptr_t)(ws+952);
	i8 v849 = *(i8*)(intptr_t)v848;
	i8 v850 = (i8)(intptr_t)(ws+960);
	i8 v851 = *(i8*)(intptr_t)v850;
	*(i8*)(intptr_t)v851 = v849;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v852 = (i8)(intptr_t)(ws+960);
	i8 v853 = *(i8*)(intptr_t)v852;
	i8 v854 = *(i8*)(intptr_t)v853;
	i8 v855 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v855 = v854;

	goto c01_00df;

c01_00e0:;

	i8 v856 = (i8)(intptr_t)(ws+960);
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = (i8)(intptr_t)(ws+960);
	i8 v859 = *(i8*)(intptr_t)v858;
	i8 v860 = v859+(+8);
	i8 v861 = *(i8*)(intptr_t)v860;
	i8 v862 = v857+v861;
	i8 v863 = (i8)(intptr_t)(ws+952);
	i8 v864 = *(i8*)(intptr_t)v863;
	if (v862==v864) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v865 = (i8)(intptr_t)(ws+960);
	i8 v866 = *(i8*)(intptr_t)v865;
	i8 v867 = v866+(+8);
	i8 v868 = *(i8*)(intptr_t)v867;
	i8 v869 = (i8)(intptr_t)(ws+952);
	i8 v870 = *(i8*)(intptr_t)v869;
	i8 v871 = v870+(+8);
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = v868+v872;
	i8 v874 = (i8)(intptr_t)(ws+960);
	i8 v875 = *(i8*)(intptr_t)v874;
	i8 v876 = v875+(+8);
	*(i8*)(intptr_t)v876 = v873;

	i8 v877 = (i8)(intptr_t)(ws+952);
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = *(i8*)(intptr_t)v878;
	i8 v880 = (i8)(intptr_t)(ws+960);
	i8 v881 = *(i8*)(intptr_t)v880;
	*(i8*)(intptr_t)v881 = v879;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+920 length ws+16
void f37_Free(void) {

	i8 v882 = (i8)(intptr_t)(ws+920);
	i8 v883 = *(i8*)(intptr_t)v882;
	i8 v884 = (i8)+0;
	if (v883==v884) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v885 = (i8)(intptr_t)(ws+920);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = v886+(-8);
	i8 v888 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v888 = v887;

	i8 v889 = (i8)(intptr_t)(ws+928);
	i8 v890 = *(i8*)(intptr_t)v889;
	*(i8*)(intptr_t)(ws+936) = v890;
	i8 v891 = (i8)(intptr_t)(ws+928);
	i8 v892 = *(i8*)(intptr_t)v891;
	i8 v893 = *(i8*)(intptr_t)v892;
	*(i8*)(intptr_t)(ws+944) = v893;
	i8 v894 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v894)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+840 length ws+16
void f38_GetFreeMemory(void) {

	i8 v895 = (i8)+0;
	i8 v896 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v896 = v895;

	i8 v897 = (i8)(intptr_t)(ws+24);
	i8 v898 = *(i8*)(intptr_t)v897;
	i8 v899 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v899 = v898;

c01_00fa:;

	i8 v900 = (i8)(intptr_t)(ws+848);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)+0;
	if (v901==v902) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v903 = (i8)(intptr_t)(ws+840);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = (i8)(intptr_t)(ws+848);
	i8 v906 = *(i8*)(intptr_t)v905;
	i8 v907 = v906+(+8);
	i8 v908 = *(i8*)(intptr_t)v907;
	i8 v909 = v904+v908;
	i8 v910 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v910 = v909;

	i8 v911 = (i8)(intptr_t)(ws+848);
	i8 v912 = *(i8*)(intptr_t)v911;
	i8 v913 = *(i8*)(intptr_t)v912;
	i8 v914 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v914 = v913;

	goto c01_00fa;

c01_00ff:;

}
	void f29_StrLen(void);
	void f35_Alloc(void);
	void f31_MemCopy(void);

// StrDup workspace at ws+1096 length ws+40
void f39_StrDup(void) {

	i8 v915 = (i8)(intptr_t)(ws+1096);
	i8 v916 = *(i8*)(intptr_t)v915;
	*(i8*)(intptr_t)(ws+1136) = v916;
	i8 v917 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v917)();

	i8 v918 = *(i8*)(intptr_t)(ws+1144);
	i8 v919 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v919 = v918;

	i8 v920 = (i8)(intptr_t)(ws+1112);
	i8 v921 = *(i8*)(intptr_t)v920;
	i8 v922 = v921+(+1);
	i8 v923 = (i8)(intptr_t)(ws+1120);
	*(i8*)(intptr_t)v923 = v922;

	i8 v924 = (i8)(intptr_t)(ws+1120);
	i8 v925 = *(i8*)(intptr_t)v924;
	*(i8*)(intptr_t)(ws+1144) = v925;
	i8 v926 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v926)();

	i8 v927 = *(i8*)(intptr_t)(ws+1152);
	i8 v928 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v928 = v927;

	i8 v929 = (i8)(intptr_t)(ws+1128);
	i8 v930 = *(i8*)(intptr_t)v929;
	i8 v931 = (i8)(intptr_t)(ws+1104);
	*(i8*)(intptr_t)v931 = v930;

	i8 v932 = (i8)(intptr_t)(ws+1096);
	i8 v933 = *(i8*)(intptr_t)v932;
	*(i8*)(intptr_t)(ws+1136) = v933;
	i8 v934 = (i8)(intptr_t)(ws+1120);
	i8 v935 = *(i8*)(intptr_t)v934;
	*(i8*)(intptr_t)(ws+1144) = v935;
	i8 v936 = (i8)(intptr_t)(ws+1104);
	i8 v937 = *(i8*)(intptr_t)v936;
	*(i8*)(intptr_t)(ws+1152) = v937;
	i8 v938 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v938)();

}

// _fcb_init workspace at ws+1112 length ws+8
void f42__fcb_init(void) {

	i4 v939 = (i4)+0;
	i8 v940 = (i8)(intptr_t)(ws+1112);
	i8 v941 = *(i8*)(intptr_t)v940;
	i8 v942 = v941+(+4);
	*(i4*)(intptr_t)v942 = v939;

	i2 v943 = (i2)+0;
	i8 v944 = (i8)(intptr_t)(ws+1112);
	i8 v945 = *(i8*)(intptr_t)v944;
	i8 v946 = v945+(+8);
	*(i2*)(intptr_t)v946 = v943;

	i2 v947 = (i2)+0;
	i8 v948 = (i8)(intptr_t)(ws+1112);
	i8 v949 = *(i8*)(intptr_t)v948;
	i8 v950 = v949+(+10);
	*(i2*)(intptr_t)v950 = v947;

	i1 v951 = (i1)+0;
	i8 v952 = (i8)(intptr_t)(ws+1112);
	i8 v953 = *(i8*)(intptr_t)v952;
	i8 v954 = v953+(+524);
	*(i1*)(intptr_t)v954 = v951;

	i1 v955 = (i1)+0;
	i8 v956 = (i8)(intptr_t)(ws+1112);
	i8 v957 = *(i8*)(intptr_t)v956;
	i8 v958 = v957+(+525);
	*(i1*)(intptr_t)v958 = v955;

}

// _fcb_advance workspace at ws+1160 length ws+8
void f43__fcb_advance(void) {

	i8 v959 = (i8)(intptr_t)(ws+1160);
	i8 v960 = *(i8*)(intptr_t)v959;
	i8 v961 = v960+(+10);
	i2 v962 = *(i2*)(intptr_t)v961;
	i2 v963 = v962+(+1);
	i8 v964 = (i8)(intptr_t)(ws+1160);
	i8 v965 = *(i8*)(intptr_t)v964;
	i8 v966 = v965+(+10);
	*(i2*)(intptr_t)v966 = v963;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+1136 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v967 = (i8)(intptr_t)(ws+1136);
	i8 v968 = *(i8*)(intptr_t)v967;
	i8 v969 = v968+(+4);
	i4 v970 = *(i4*)(intptr_t)v969;
	i8 v971 = (i8)(intptr_t)(ws+1136);
	i8 v972 = *(i8*)(intptr_t)v971;
	i8 v973 = v972+(+10);
	i2 v974 = *(i2*)(intptr_t)v973;
	i4 v975 = v974;
	i4 v976 = v970+v975;
	i8 v977 = (i8)(intptr_t)(ws+1148);
	*(i4*)(intptr_t)v977 = v976;

	i8 v978 = (i8)(intptr_t)(ws+1136);
	i8 v979 = *(i8*)(intptr_t)v978;
	*(i8*)(intptr_t)(ws+1160) = v979;
	i8 v980 = (i8)(intptr_t)(ws+1148);
	i4 v981 = *(i4*)(intptr_t)v980;
	*(i4*)(intptr_t)(ws+1168) = v981;
	i2 v982 = (i2)+512;
	*(i2*)(intptr_t)(ws+1172) = v982;
	i8 v983 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v983)();

	i2 v984 = *(i2*)(intptr_t)(ws+1174);
	i8 v985 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v985 = v984;

	i8 v986 = (i8)(intptr_t)(ws+1152);
	i2 v987 = *(i2*)(intptr_t)v986;
	i8 v988 = (i8)(intptr_t)(ws+1136);
	i8 v989 = *(i8*)(intptr_t)v988;
	i8 v990 = v989+(+8);
	*(i2*)(intptr_t)v990 = v987;

	i1 v991 = (i1)+0;
	i8 v992 = (i8)(intptr_t)(ws+1144);
	*(i1*)(intptr_t)v992 = v991;

	i8 v993 = (i8)(intptr_t)(ws+1136);
	i8 v994 = *(i8*)(intptr_t)v993;
	i8 v995 = v994+(+524);
	i1 v996 = *(i1*)(intptr_t)v995;
	i1 v997 = v996&(+1);
	i1 v998 = (i1)+0;
	if (v997==v998) goto c01_0104; else goto c01_0103;

c01_0103:;

	return;

c01_0104:;

c01_0100:;

	i1 v999 = (i1)+2;
	i8 v1000 = (i8)(intptr_t)(ws+1136);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = v1001+(+524);
	*(i1*)(intptr_t)v1002 = v999;

	i8 v1003 = (i8)(intptr_t)(ws+1148);
	i4 v1004 = *(i4*)(intptr_t)v1003;
	i8 v1005 = (i8)(intptr_t)(ws+1136);
	i8 v1006 = *(i8*)(intptr_t)v1005;
	i8 v1007 = v1006+(+4);
	*(i4*)(intptr_t)v1007 = v1004;

	i2 v1008 = (i2)+0;
	i8 v1009 = (i8)(intptr_t)(ws+1136);
	i8 v1010 = *(i8*)(intptr_t)v1009;
	i8 v1011 = v1010+(+10);
	*(i2*)(intptr_t)v1011 = v1008;

	i8 v1012 = (i8)(intptr_t)(ws+1136);
	i8 v1013 = *(i8*)(intptr_t)v1012;
	i8 v1014 = v1013+(+8);
	i2 v1015 = *(i2*)(intptr_t)v1014;
	i2 v1016 = (i2)+0;
	if (v1015==v1016) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1017 = (i8)(intptr_t)(ws+1136);
	i8 v1018 = *(i8*)(intptr_t)v1017;
	i8 v1019 = v1018+(+12);
	i1 v1020 = *(i1*)(intptr_t)v1019;
	i8 v1021 = (i8)(intptr_t)(ws+1144);
	*(i1*)(intptr_t)v1021 = v1020;

	i8 v1022 = (i8)(intptr_t)(ws+1136);
	i8 v1023 = *(i8*)(intptr_t)v1022;
	*(i8*)(intptr_t)(ws+1160) = v1023;
	i8 v1024 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1024)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+1136 length ws+8
void f45_FCBFlush(void) {

	i8 v1025 = (i8)(intptr_t)(ws+1136);
	i8 v1026 = *(i8*)(intptr_t)v1025;
	i8 v1027 = v1026+(+524);
	i1 v1028 = *(i1*)(intptr_t)v1027;
	i1 v1029 = v1028&(+4);
	i1 v1030 = (i1)+0;
	if (v1029==v1030) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1031 = (i8)(intptr_t)(ws+1136);
	i8 v1032 = *(i8*)(intptr_t)v1031;
	i8 v1033 = v1032+(+525);
	i1 v1034 = *(i1*)(intptr_t)v1033;
	i1 v1035 = (i1)+0;
	if (v1034==v1035) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1036 = (i8)(intptr_t)(ws+1136);
	i8 v1037 = *(i8*)(intptr_t)v1036;
	i8 v1038 = v1037+(+524);
	i1 v1039 = *(i1*)(intptr_t)v1038;
	i1 v1040 = v1039|(+1);
	i8 v1041 = (i8)(intptr_t)(ws+1136);
	i8 v1042 = *(i8*)(intptr_t)v1041;
	i8 v1043 = v1042+(+524);
	*(i1*)(intptr_t)v1043 = v1040;

	goto c01_010f;

c01_0113:;

	i8 v1044 = (i8)(intptr_t)(ws+1136);
	i8 v1045 = *(i8*)(intptr_t)v1044;
	*(i8*)(intptr_t)(ws+1144) = v1045;
	i8 v1046 = (i8)(intptr_t)(ws+1136);
	i8 v1047 = *(i8*)(intptr_t)v1046;
	i8 v1048 = v1047+(+4);
	i4 v1049 = *(i4*)(intptr_t)v1048;
	*(i4*)(intptr_t)(ws+1152) = v1049;
	i8 v1050 = (i8)(intptr_t)(ws+1136);
	i8 v1051 = *(i8*)(intptr_t)v1050;
	i8 v1052 = v1051+(+10);
	i2 v1053 = *(i2*)(intptr_t)v1052;
	*(i2*)(intptr_t)(ws+1156) = v1053;
	i8 v1054 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1054)();

c01_010f:;

	i8 v1055 = (i8)(intptr_t)(ws+1136);
	i8 v1056 = *(i8*)(intptr_t)v1055;
	i8 v1057 = v1056+(+524);
	i1 v1058 = *(i1*)(intptr_t)v1057;
	i1 v1059 = v1058&(+1);
	i1 v1060 = (i1)+0;
	if (v1059==v1060) goto c01_0118; else goto c01_0117;

c01_0117:;

	return;

c01_0118:;

c01_0114:;

c01_010e:;

c01_010a:;

	i8 v1061 = (i8)(intptr_t)(ws+1136);
	i8 v1062 = *(i8*)(intptr_t)v1061;
	i8 v1063 = v1062+(+4);
	i4 v1064 = *(i4*)(intptr_t)v1063;
	i8 v1065 = (i8)(intptr_t)(ws+1136);
	i8 v1066 = *(i8*)(intptr_t)v1065;
	i8 v1067 = v1066+(+10);
	i2 v1068 = *(i2*)(intptr_t)v1067;
	i4 v1069 = v1068;
	i4 v1070 = v1064+v1069;
	i8 v1071 = (i8)(intptr_t)(ws+1136);
	i8 v1072 = *(i8*)(intptr_t)v1071;
	i8 v1073 = v1072+(+4);
	*(i4*)(intptr_t)v1073 = v1070;

	i1 v1074 = (i1)+0;
	i8 v1075 = (i8)(intptr_t)(ws+1136);
	i8 v1076 = *(i8*)(intptr_t)v1075;
	i8 v1077 = v1076+(+524);
	*(i1*)(intptr_t)v1077 = v1074;

	i2 v1078 = (i2)+0;
	i8 v1079 = (i8)(intptr_t)(ws+1136);
	i8 v1080 = *(i8*)(intptr_t)v1079;
	i8 v1081 = v1080+(+10);
	*(i2*)(intptr_t)v1081 = v1078;

	i2 v1082 = (i2)+0;
	i8 v1083 = (i8)(intptr_t)(ws+1136);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = v1084+(+8);
	*(i2*)(intptr_t)v1085 = v1082;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+1064 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1086 = (i8)(intptr_t)(ws+1064);
	i8 v1087 = *(i8*)(intptr_t)v1086;
	*(i8*)(intptr_t)(ws+1136) = v1087;
	i8 v1088 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1088)();

	i8 v1089 = (i8)(intptr_t)(ws+1064);
	i8 v1090 = *(i8*)(intptr_t)v1089;
	i8 v1091 = v1090+(+524);
	i1 v1092 = *(i1*)(intptr_t)v1091;
	i1 v1093 = v1092&(+1);
	i1 v1094 = (i1)+0;
	if (v1093==v1094) goto c01_011d; else goto c01_011c;

c01_011c:;

	return;

c01_011d:;

c01_0119:;

	i1 v1095 = (i1)+4;
	i8 v1096 = (i8)(intptr_t)(ws+1064);
	i8 v1097 = *(i8*)(intptr_t)v1096;
	i8 v1098 = v1097+(+524);
	*(i1*)(intptr_t)v1098 = v1095;

	i8 v1099 = (i8)(intptr_t)(ws+1072);
	i1 v1100 = *(i1*)(intptr_t)v1099;
	i8 v1101 = (i8)(intptr_t)(ws+1064);
	i8 v1102 = *(i8*)(intptr_t)v1101;
	i8 v1103 = v1102+(+12);
	*(i1*)(intptr_t)v1103 = v1100;

	i8 v1104 = (i8)(intptr_t)(ws+1064);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	*(i8*)(intptr_t)(ws+1160) = v1105;
	i8 v1106 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1106)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+1120 length ws+10
void f47_FCBGetChar(void) {

	i8 v1107 = (i8)(intptr_t)(ws+1120);
	i8 v1108 = *(i8*)(intptr_t)v1107;
	i8 v1109 = v1108+(+524);
	i1 v1110 = *(i1*)(intptr_t)v1109;
	i1 v1111 = v1110&(+4);
	i1 v1112 = (i1)+0;
	if (v1111==v1112) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1113 = (i8)(intptr_t)(ws+1120);
	i8 v1114 = *(i8*)(intptr_t)v1113;
	*(i8*)(intptr_t)(ws+1136) = v1114;
	i8 v1115 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1115)();

c01_0122:;

c01_011e:;

	i8 v1116 = (i8)(intptr_t)(ws+1120);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	i8 v1118 = v1117+(+10);
	i2 v1119 = *(i2*)(intptr_t)v1118;
	i8 v1120 = (i8)(intptr_t)(ws+1120);
	i8 v1121 = *(i8*)(intptr_t)v1120;
	i8 v1122 = v1121+(+8);
	i2 v1123 = *(i2*)(intptr_t)v1122;
	if (v1119==v1123) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1124 = (i8)(intptr_t)(ws+1120);
	i8 v1125 = *(i8*)(intptr_t)v1124;
	*(i8*)(intptr_t)(ws+1136) = v1125;
	i8 v1126 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1126)();

	i1 v1127 = *(i1*)(intptr_t)(ws+1144);
	i8 v1128 = (i8)(intptr_t)(ws+1129);
	*(i1*)(intptr_t)v1128 = v1127;

	i8 v1129 = (i8)(intptr_t)(ws+1129);
	i1 v1130 = *(i1*)(intptr_t)v1129;
	i8 v1131 = (i8)(intptr_t)(ws+1128);
	*(i1*)(intptr_t)v1131 = v1130;

	goto c01_0123;

c01_0127:;

	i8 v1132 = (i8)(intptr_t)(ws+1120);
	i8 v1133 = *(i8*)(intptr_t)v1132;
	i8 v1134 = v1133+(+12);
	i8 v1135 = (i8)(intptr_t)(ws+1120);
	i8 v1136 = *(i8*)(intptr_t)v1135;
	i8 v1137 = v1136+(+10);
	i2 v1138 = *(i2*)(intptr_t)v1137;
	i8 v1139 = v1138;
	i8 v1140 = v1134+v1139;
	i1 v1141 = *(i1*)(intptr_t)v1140;
	i8 v1142 = (i8)(intptr_t)(ws+1128);
	*(i1*)(intptr_t)v1142 = v1141;

	i8 v1143 = (i8)(intptr_t)(ws+1120);
	i8 v1144 = *(i8*)(intptr_t)v1143;
	*(i8*)(intptr_t)(ws+1160) = v1144;
	i8 v1145 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1145)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+1048 length ws+9
void f48_FCBPutChar(void) {

	i8 v1146 = (i8)(intptr_t)(ws+1048);
	i8 v1147 = *(i8*)(intptr_t)v1146;
	i8 v1148 = v1147+(+524);
	i1 v1149 = *(i1*)(intptr_t)v1148;
	i1 v1150 = v1149&(+2);
	i1 v1151 = (i1)+0;
	if (v1150==v1151) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1152 = (i8)(intptr_t)(ws+1048);
	i8 v1153 = *(i8*)(intptr_t)v1152;
	*(i8*)(intptr_t)(ws+1136) = v1153;
	i8 v1154 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1154)();

c01_012c:;

c01_0128:;

	i8 v1155 = (i8)(intptr_t)(ws+1048);
	i8 v1156 = *(i8*)(intptr_t)v1155;
	i8 v1157 = v1156+(+10);
	i2 v1158 = *(i2*)(intptr_t)v1157;
	i2 v1159 = (i2)+512;
	if (v1158==v1159) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1160 = (i8)(intptr_t)(ws+1048);
	i8 v1161 = *(i8*)(intptr_t)v1160;
	*(i8*)(intptr_t)(ws+1064) = v1161;
	i8 v1162 = (i8)(intptr_t)(ws+1056);
	i1 v1163 = *(i1*)(intptr_t)v1162;
	*(i1*)(intptr_t)(ws+1072) = v1163;
	i8 v1164 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1164)();

	goto c01_012d;

c01_0131:;

	i8 v1165 = (i8)(intptr_t)(ws+1056);
	i1 v1166 = *(i1*)(intptr_t)v1165;
	i8 v1167 = (i8)(intptr_t)(ws+1048);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	i8 v1169 = v1168+(+12);
	i8 v1170 = (i8)(intptr_t)(ws+1048);
	i8 v1171 = *(i8*)(intptr_t)v1170;
	i8 v1172 = v1171+(+10);
	i2 v1173 = *(i2*)(intptr_t)v1172;
	i8 v1174 = v1173;
	i8 v1175 = v1169+v1174;
	*(i1*)(intptr_t)v1175 = v1166;

	i8 v1176 = (i8)(intptr_t)(ws+1048);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+1160) = v1177;
	i8 v1178 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1178)();

c01_012d:;

	i8 v1179 = (i8)(intptr_t)(ws+1048);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = v1180+(+524);
	i1 v1182 = *(i1*)(intptr_t)v1181;
	i1 v1183 = v1182|(+4);
	i8 v1184 = (i8)(intptr_t)(ws+1048);
	i8 v1185 = *(i8*)(intptr_t)v1184;
	i8 v1186 = v1185+(+524);
	*(i1*)(intptr_t)v1186 = v1183;

}
	void f45_FCBFlush(void);

// FCBSeek workspace at ws+1056 length ws+16
void f51_FCBSeek(void) {

	i8 v1208 = (i8)(intptr_t)(ws+1064);
	i4 v1209 = *(i4*)(intptr_t)v1208;
	i8 v1210 = (i8)(intptr_t)(ws+1056);
	i8 v1211 = *(i8*)(intptr_t)v1210;
	i8 v1212 = v1211+(+4);
	i4 v1213 = *(i4*)(intptr_t)v1212;
	i4 v1214 = v1209-v1213;
	i8 v1215 = (i8)(intptr_t)(ws+1068);
	*(i4*)(intptr_t)v1215 = v1214;

	i8 v1216 = (i8)(intptr_t)(ws+1056);
	i8 v1217 = *(i8*)(intptr_t)v1216;
	i8 v1218 = v1217+(+524);
	i1 v1219 = *(i1*)(intptr_t)v1218;
	i1 v1220 = v1219&(+2);
	i1 v1221 = (i1)+0;
	if (v1220==v1221) goto c01_013b; else goto c01_013a;

c01_013a:;

	i8 v1222 = (i8)(intptr_t)(ws+1068);
	i4 v1223 = *(i4*)(intptr_t)v1222;
	i8 v1224 = (i8)(intptr_t)(ws+1056);
	i8 v1225 = *(i8*)(intptr_t)v1224;
	i8 v1226 = v1225+(+8);
	i2 v1227 = *(i2*)(intptr_t)v1226;
	i4 v1228 = v1227;
	if (v1223<v1228) goto c01_013f; else goto c01_0140;

c01_013f:;

	i8 v1229 = (i8)(intptr_t)(ws+1068);
	i4 v1230 = *(i4*)(intptr_t)v1229;
	i2 v1231 = v1230;
	i8 v1232 = (i8)(intptr_t)(ws+1056);
	i8 v1233 = *(i8*)(intptr_t)v1232;
	i8 v1234 = v1233+(+10);
	*(i2*)(intptr_t)v1234 = v1231;

	return;

c01_0140:;

c01_013c:;

	goto c01_0137;

c01_013b:;

	i8 v1235 = (i8)(intptr_t)(ws+1056);
	i8 v1236 = *(i8*)(intptr_t)v1235;
	i8 v1237 = v1236+(+524);
	i1 v1238 = *(i1*)(intptr_t)v1237;
	i1 v1239 = v1238&(+4);
	i1 v1240 = (i1)+0;
	if (v1239==v1240) goto c01_0144; else goto c01_0143;

c01_0143:;

	i8 v1241 = (i8)(intptr_t)(ws+1056);
	i8 v1242 = *(i8*)(intptr_t)v1241;
	i8 v1243 = v1242+(+10);
	i2 v1244 = *(i2*)(intptr_t)v1243;
	i4 v1245 = v1244;
	i8 v1246 = (i8)(intptr_t)(ws+1068);
	i4 v1247 = *(i4*)(intptr_t)v1246;
	if (v1245<v1247) goto c01_0149; else goto c01_0148;

c01_0148:;

	i8 v1248 = (i8)(intptr_t)(ws+1068);
	i4 v1249 = *(i4*)(intptr_t)v1248;
	i2 v1250 = v1249;
	i8 v1251 = (i8)(intptr_t)(ws+1056);
	i8 v1252 = *(i8*)(intptr_t)v1251;
	i8 v1253 = v1252+(+10);
	*(i2*)(intptr_t)v1253 = v1250;

	return;

c01_0149:;

c01_0145:;

c01_0144:;

c01_0137:;

	i8 v1254 = (i8)(intptr_t)(ws+1056);
	i8 v1255 = *(i8*)(intptr_t)v1254;
	*(i8*)(intptr_t)(ws+1136) = v1255;
	i8 v1256 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1256)();

	i8 v1257 = (i8)(intptr_t)(ws+1064);
	i4 v1258 = *(i4*)(intptr_t)v1257;
	i8 v1259 = (i8)(intptr_t)(ws+1056);
	i8 v1260 = *(i8*)(intptr_t)v1259;
	i8 v1261 = v1260+(+4);
	*(i4*)(intptr_t)v1261 = v1258;

}

// FCBRawRead workspace at ws+1160 length ws+36
void f40_FCBRawRead(void) {

	i8 v1262 = (i8)(intptr_t)(ws+1160);
	i8 v1263 = *(i8*)(intptr_t)v1262;
	i4 v1264 = *(i4*)(intptr_t)v1263;
	i8 v1265 = (i8)(intptr_t)(ws+1176);
	*(i4*)(intptr_t)v1265 = v1264;

	i8 v1266 = (i8)(intptr_t)(ws+1160);
	i8 v1267 = *(i8*)(intptr_t)v1266;
	i8 v1268 = v1267+(+12);
	i8 v1269 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v1269 = v1268;


	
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



	i8 v1270 = (i8)(intptr_t)(ws+1192);
	i4 v1271 = *(i4*)(intptr_t)v1270;
	i4 v1272 = (i4)-1;
	if (v1271==v1272) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1273 = (i2)+0;
	i8 v1274 = (i8)(intptr_t)(ws+1174);
	*(i2*)(intptr_t)v1274 = v1273;

	i8 v1275 = (i8)(intptr_t)(ws+1160);
	i8 v1276 = *(i8*)(intptr_t)v1275;
	i8 v1277 = v1276+(+524);
	i1 v1278 = *(i1*)(intptr_t)v1277;
	i1 v1279 = v1278|(+1);
	i8 v1280 = (i8)(intptr_t)(ws+1160);
	i8 v1281 = *(i8*)(intptr_t)v1280;
	i8 v1282 = v1281+(+524);
	*(i1*)(intptr_t)v1282 = v1279;

	goto c01_014a;

c01_014e:;

	i8 v1283 = (i8)(intptr_t)(ws+1192);
	i4 v1284 = *(i4*)(intptr_t)v1283;
	i2 v1285 = (s2)(s4)v1284;
	i8 v1286 = (i8)(intptr_t)(ws+1174);
	*(i2*)(intptr_t)v1286 = v1285;

c01_014a:;

}

// FCBRawWrite workspace at ws+1144 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1287 = (i8)(intptr_t)(ws+1144);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	i4 v1289 = *(i4*)(intptr_t)v1288;
	i8 v1290 = (i8)(intptr_t)(ws+1160);
	*(i4*)(intptr_t)v1290 = v1289;

	i8 v1291 = (i8)(intptr_t)(ws+1144);
	i8 v1292 = *(i8*)(intptr_t)v1291;
	i8 v1293 = v1292+(+12);
	i8 v1294 = (i8)(intptr_t)(ws+1168);
	*(i8*)(intptr_t)v1294 = v1293;


	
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



	i8 v1295 = (i8)(intptr_t)(ws+1176);
	i4 v1296 = *(i4*)(intptr_t)v1295;
	i4 v1297 = (i4)-1;
	if (v1296==v1297) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1298 = (i8)(intptr_t)(ws+1144);
	i8 v1299 = *(i8*)(intptr_t)v1298;
	i8 v1300 = v1299+(+524);
	i1 v1301 = *(i1*)(intptr_t)v1300;
	i1 v1302 = v1301|(+1);
	i8 v1303 = (i8)(intptr_t)(ws+1144);
	i8 v1304 = *(i8*)(intptr_t)v1303;
	i8 v1305 = v1304+(+524);
	*(i1*)(intptr_t)v1305 = v1302;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+1080 length ws+28
void f52_fcb_i_open(void) {

	i8 v1306 = (i8)(intptr_t)(ws+1080);
	i8 v1307 = *(i8*)(intptr_t)v1306;
	*(i8*)(intptr_t)(ws+1112) = v1307;
	i8 v1308 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1308)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+1104) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+1088) 
,  
*(i4*)(intptr_t)(ws+1096) 
,  
(+438)
); 



	i8 v1309 = (i8)(intptr_t)(ws+1104);
	i4 v1310 = *(i4*)(intptr_t)v1309;
	i8 v1311 = (i8)(intptr_t)(ws+1080);
	i8 v1312 = *(i8*)(intptr_t)v1311;
	*(i4*)(intptr_t)v1312 = v1310;

	i8 v1313 = (i8)(intptr_t)(ws+1104);
	i4 v1314 = *(i4*)(intptr_t)v1313;
	i4 v1315 = (i4)+0;
	if ((s4)v1314<(s4)v1315) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+1100) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1316 = (i1)+0;
	i8 v1317 = (i8)(intptr_t)(ws+1100);
	*(i1*)(intptr_t)v1317 = v1316;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+1056 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1318 = (i8)(intptr_t)(ws+1056);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	*(i8*)(intptr_t)(ws+1080) = v1319;
	i8 v1320 = (i8)(intptr_t)(ws+1064);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	*(i8*)(intptr_t)(ws+1088) = v1321;
	i4 v1322 = (i4)+0;
	*(i4*)(intptr_t)(ws+1096) = v1322;
	i8 v1323 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1323)();

	i1 v1324 = *(i1*)(intptr_t)(ws+1100);
	i8 v1325 = (i8)(intptr_t)(ws+1073);
	*(i1*)(intptr_t)v1325 = v1324;

	i8 v1326 = (i8)(intptr_t)(ws+1073);
	i1 v1327 = *(i1*)(intptr_t)v1326;
	i8 v1328 = (i8)(intptr_t)(ws+1072);
	*(i1*)(intptr_t)v1328 = v1327;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+856 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1340 = (i8)(intptr_t)(ws+856);
	i8 v1341 = *(i8*)(intptr_t)v1340;
	*(i8*)(intptr_t)(ws+1080) = v1341;
	i8 v1342 = (i8)(intptr_t)(ws+864);
	i8 v1343 = *(i8*)(intptr_t)v1342;
	*(i8*)(intptr_t)(ws+1088) = v1343;
	i4 v1344 = (i4)+578;
	*(i4*)(intptr_t)(ws+1096) = v1344;
	i8 v1345 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1345)();

	i1 v1346 = *(i1*)(intptr_t)(ws+1100);
	i8 v1347 = (i8)(intptr_t)(ws+873);
	*(i1*)(intptr_t)v1347 = v1346;

	i8 v1348 = (i8)(intptr_t)(ws+873);
	i1 v1349 = *(i1*)(intptr_t)v1348;
	i8 v1350 = (i8)(intptr_t)(ws+872);
	*(i1*)(intptr_t)v1350 = v1349;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+848 length ws+16
void f56_FCBClose(void) {

	i8 v1351 = (i8)(intptr_t)(ws+848);
	i8 v1352 = *(i8*)(intptr_t)v1351;
	*(i8*)(intptr_t)(ws+1136) = v1352;
	i8 v1353 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1353)();

	i8 v1354 = (i8)(intptr_t)(ws+848);
	i8 v1355 = *(i8*)(intptr_t)v1354;
	i4 v1356 = *(i4*)(intptr_t)v1355;
	i8 v1357 = (i8)(intptr_t)(ws+860);
	*(i4*)(intptr_t)v1357 = v1356;


	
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

	i8 v1424 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+3344) = v1424;
	i8 v1425 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1425)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+3312 length ws+0
void f62_EndError(void) {

	i8 v1426 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1426)();

	i8 v1427 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1427)();

}
	void f61_StartError(void);
	void f11_print(void);
	void f62_EndError(void);

// SimpleError workspace at ws+3304 length ws+8
void f63_SimpleError(void) {

	i8 v1428 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v1428)();

	i8 v1429 = (i8)(intptr_t)(ws+3304);
	i8 v1430 = *(i8*)(intptr_t)v1429;
	*(i8*)(intptr_t)(ws+3344) = v1430;
	i8 v1431 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1431)();

	i8 v1432 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v1432)();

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

	i8 v1433 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v1433)();

	i8 v1434 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+3344) = v1434;
	i8 v1435 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1435)();

	i8 v1436 = (i8)(intptr_t)(ws+1056);
	i8 v1437 = *(i8*)(intptr_t)v1436;
	*(i8*)(intptr_t)(ws+3344) = v1437;
	i8 v1438 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1438)();

	i8 v1439 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+3344) = v1439;
	i8 v1440 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1440)();

	i8 v1441 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v1441)();

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+1040 length ws+1
void f65_E_b8(void) {

	i8 v1442 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)(ws+1048) = v1442;
	i8 v1443 = (i8)(intptr_t)(ws+1040);
	i1 v1444 = *(i1*)(intptr_t)v1443;
	*(i1*)(intptr_t)(ws+1056) = v1444;
	i8 v1445 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1445)();

}
	void f65_E_b8(void);

// E workspace at ws+1024 length ws+9
void f66_E(void) {

c01_016c:;

	i8 v1446 = (i8)(intptr_t)(ws+1024);
	i8 v1447 = *(i8*)(intptr_t)v1446;
	i1 v1448 = *(i1*)(intptr_t)v1447;
	i8 v1449 = (i8)(intptr_t)(ws+1032);
	*(i1*)(intptr_t)v1449 = v1448;

	i8 v1450 = (i8)(intptr_t)(ws+1024);
	i8 v1451 = *(i8*)(intptr_t)v1450;
	i8 v1452 = v1451+(+1);
	i8 v1453 = (i8)(intptr_t)(ws+1024);
	*(i8*)(intptr_t)v1453 = v1452;

	i8 v1454 = (i8)(intptr_t)(ws+1032);
	i1 v1455 = *(i1*)(intptr_t)v1454;
	i1 v1456 = (i1)+0;
	if (v1455==v1456) goto c01_0171; else goto c01_0172;

c01_0171:;

	goto c01_016d;

c01_0172:;

c01_016e:;

	i8 v1457 = (i8)(intptr_t)(ws+1032);
	i1 v1458 = *(i1*)(intptr_t)v1457;
	*(i1*)(intptr_t)(ws+1040) = v1458;
	i8 v1459 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1459)();

	goto c01_016c;

c01_016d:;

}
	void f13_UIToA(void);
	void f65_E_b8(void);

// E_u32 workspace at ws+992 length ws+41
void f67_E_u32(void) {

	i8 v1460 = (i8)(intptr_t)(ws+996);
	i8 v1461 = (i8)(intptr_t)(ws+1008);
	*(i8*)(intptr_t)v1461 = v1460;

	i8 v1462 = (i8)(intptr_t)(ws+992);
	i4 v1463 = *(i4*)(intptr_t)v1462;
	*(i4*)(intptr_t)(ws+3344) = v1463;
	i1 v1464 = (i1)+10;
	*(i1*)(intptr_t)(ws+3348) = v1464;
	i8 v1465 = (i8)(intptr_t)(ws+1008);
	i8 v1466 = *(i8*)(intptr_t)v1465;
	*(i8*)(intptr_t)(ws+3352) = v1466;
	i8 v1467 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1467)();

	i8 v1468 = *(i8*)(intptr_t)(ws+3360);
	i8 v1469 = (i8)(intptr_t)(ws+1016);
	*(i8*)(intptr_t)v1469 = v1468;

	i8 v1470 = (i8)(intptr_t)(ws+1016);
	i8 v1471 = *(i8*)(intptr_t)v1470;
	i8 v1472 = (i8)(intptr_t)(ws+1024);
	*(i8*)(intptr_t)v1472 = v1471;

c01_0173:;

	i8 v1473 = (i8)(intptr_t)(ws+1008);
	i8 v1474 = *(i8*)(intptr_t)v1473;
	i1 v1475 = *(i1*)(intptr_t)v1474;
	i8 v1476 = (i8)(intptr_t)(ws+1032);
	*(i1*)(intptr_t)v1476 = v1475;

	i8 v1477 = (i8)(intptr_t)(ws+1032);
	i1 v1478 = *(i1*)(intptr_t)v1477;
	i1 v1479 = (i1)+0;
	if (v1478==v1479) goto c01_0178; else goto c01_0179;

c01_0178:;

	goto c01_0174;

c01_0179:;

c01_0175:;

	i8 v1480 = (i8)(intptr_t)(ws+1032);
	i1 v1481 = *(i1*)(intptr_t)v1480;
	*(i1*)(intptr_t)(ws+1040) = v1481;
	i8 v1482 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1482)();

	i8 v1483 = (i8)(intptr_t)(ws+1008);
	i8 v1484 = *(i8*)(intptr_t)v1483;
	i8 v1485 = v1484+(+1);
	i8 v1486 = (i8)(intptr_t)(ws+1008);
	*(i8*)(intptr_t)v1486 = v1485;

	goto c01_0173;

c01_0174:;

}
	void f67_E_u32(void);

// E_u16 workspace at ws+984 length ws+2
void f68_E_u16(void) {

	i8 v1487 = (i8)(intptr_t)(ws+984);
	i2 v1488 = *(i2*)(intptr_t)v1487;
	i4 v1489 = v1488;
	*(i4*)(intptr_t)(ws+992) = v1489;
	i8 v1490 = (i8)(intptr_t)(f67_E_u32);

	((void(*)(void))(intptr_t)v1490)();

}
	void f13_UIToA(void);
	void f65_E_b8(void);
	void f66_E(void);

// E_h workspace at ws+984 length ws+33
void f71_E_h(void) {

	i8 v1509 = (i8)(intptr_t)(ws+984);
	i4 v1510 = *(i4*)(intptr_t)v1509;
	*(i4*)(intptr_t)(ws+3344) = v1510;
	i1 v1511 = (i1)+16;
	*(i1*)(intptr_t)(ws+3348) = v1511;
	i8 v1512 = (i8)(intptr_t)(ws+989);
	*(i8*)(intptr_t)(ws+3352) = v1512;
	i8 v1513 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1513)();

	i8 v1514 = *(i8*)(intptr_t)(ws+3360);
	i8 v1515 = (i8)(intptr_t)(ws+1000);
	*(i8*)(intptr_t)v1515 = v1514;

	i8 v1516 = (i8)(intptr_t)(ws+1000);
	i8 v1517 = *(i8*)(intptr_t)v1516;
	i8 v1518 = (i8)(intptr_t)(ws+1008);
	*(i8*)(intptr_t)v1518 = v1517;

	i8 v1519 = (i8)(intptr_t)(ws+988);
	i1 v1520 = *(i1*)(intptr_t)v1519;
	i8 v1521 = (i8)(intptr_t)(ws+1008);
	i8 v1522 = *(i8*)(intptr_t)v1521;
	i8 v1523 = (i8)(intptr_t)(ws+989);
	i8 v1524 = v1522-v1523;
	i1 v1525 = v1524;
	i1 v1526 = v1520-v1525;
	i8 v1527 = (i8)(intptr_t)(ws+1016);
	*(i1*)(intptr_t)v1527 = v1526;

c01_017f:;

	i8 v1528 = (i8)(intptr_t)(ws+1016);
	i1 v1529 = *(i1*)(intptr_t)v1528;
	i1 v1530 = (i1)+0;
	if (v1529==v1530) goto c01_0184; else goto c01_0183;

c01_0183:;

	i1 v1531 = (i1)+48;
	*(i1*)(intptr_t)(ws+1040) = v1531;
	i8 v1532 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1532)();

	i8 v1533 = (i8)(intptr_t)(ws+1016);
	i1 v1534 = *(i1*)(intptr_t)v1533;
	i1 v1535 = v1534+(-1);
	i8 v1536 = (i8)(intptr_t)(ws+1016);
	*(i1*)(intptr_t)v1536 = v1535;

	goto c01_017f;

c01_0184:;

	i8 v1537 = (i8)(intptr_t)(ws+989);
	*(i8*)(intptr_t)(ws+1024) = v1537;
	i8 v1538 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1538)();

}
	void f71_E_h(void);

// E_h8 workspace at ws+976 length ws+1
void f72_E_h8(void) {

	i8 v1539 = (i8)(intptr_t)(ws+976);
	i1 v1540 = *(i1*)(intptr_t)v1539;
	i4 v1541 = v1540;
	*(i4*)(intptr_t)(ws+984) = v1541;
	i1 v1542 = (i1)+2;
	*(i1*)(intptr_t)(ws+988) = v1542;
	i8 v1543 = (i8)(intptr_t)(f71_E_h);

	((void(*)(void))(intptr_t)v1543)();

}
	void f71_E_h(void);

// E_h16 workspace at ws+856 length ws+2
void f73_E_h16(void) {

	i8 v1544 = (i8)(intptr_t)(ws+856);
	i2 v1545 = *(i2*)(intptr_t)v1544;
	i4 v1546 = v1545;
	*(i4*)(intptr_t)(ws+984) = v1546;
	i1 v1547 = (i1)+4;
	*(i1*)(intptr_t)(ws+988) = v1547;
	i8 v1548 = (i8)(intptr_t)(f71_E_h);

	((void(*)(void))(intptr_t)v1548)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s000c[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f63_SimpleError(void);

// EmitterOpenfile workspace at ws+840 length ws+9
void f74_EmitterOpenfile(void) {

	i8 v1549 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)(ws+856) = v1549;
	i8 v1550 = (i8)(intptr_t)(ws+840);
	i8 v1551 = *(i8*)(intptr_t)v1550;
	*(i8*)(intptr_t)(ws+864) = v1551;
	i8 v1552 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1552)();

	i1 v1553 = *(i1*)(intptr_t)(ws+872);
	i8 v1554 = (i8)(intptr_t)(ws+848);
	*(i1*)(intptr_t)v1554 = v1553;

	i8 v1555 = (i8)(intptr_t)(ws+848);
	i1 v1556 = *(i1*)(intptr_t)v1555;
	i1 v1557 = (i1)+0;
	if (v1556==v1557) goto c01_0189; else goto c01_0188;

c01_0188:;

	i8 v1558 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+3304) = v1558;
	i8 v1559 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v1559)();

c01_0189:;

c01_0185:;

}
	void f56_FCBClose(void);
const i1 c01_s000d[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f63_SimpleError(void);

// EmitterClosefile workspace at ws+840 length ws+1
void f75_EmitterClosefile(void) {

	i8 v1560 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)(ws+848) = v1560;
	i8 v1561 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1561)();

	i1 v1562 = *(i1*)(intptr_t)(ws+856);
	i8 v1563 = (i8)(intptr_t)(ws+840);
	*(i1*)(intptr_t)v1563 = v1562;

	i8 v1564 = (i8)(intptr_t)(ws+840);
	i1 v1565 = *(i1*)(intptr_t)v1564;
	i1 v1566 = (i1)+0;
	if (v1565==v1566) goto c01_018e; else goto c01_018d;

c01_018d:;

	i8 v1567 = (i8)(intptr_t)c01_s000d;
	*(i8*)(intptr_t)(ws+3304) = v1567;
	i8 v1568 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v1568)();

c01_018e:;

c01_018a:;

}

// ArchAlignUp workspace at ws+3304 length ws+8
void f76_ArchAlignUp(void) {

	i8 v1569 = (i8)(intptr_t)(ws+3306);
	i1 v1570 = *(i1*)(intptr_t)v1569;
	i1 v1571 = v1570+(-1);
	i2 v1572 = v1571;
	i8 v1573 = (i8)(intptr_t)(ws+3310);
	*(i2*)(intptr_t)v1573 = v1572;

	i8 v1574 = (i8)(intptr_t)(ws+3304);
	i2 v1575 = *(i2*)(intptr_t)v1574;
	i8 v1576 = (i8)(intptr_t)(ws+3310);
	i2 v1577 = *(i2*)(intptr_t)v1576;
	i2 v1578 = v1575+v1577;
	i8 v1579 = (i8)(intptr_t)(ws+3310);
	i2 v1580 = *(i2*)(intptr_t)v1579;
	i2 v1581 = ~v1580;
	i2 v1582 = v1578&v1581;
	i8 v1583 = (i8)(intptr_t)(ws+3308);
	*(i2*)(intptr_t)v1583 = v1582;

}
	void f65_E_b8(void);

// E_nl workspace at ws+976 length ws+0
void f77_E_nl(void) {

	i1 v1584 = (i1)+10;
	*(i1*)(intptr_t)(ws+1040) = v1584;
	i8 v1585 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1585)();

}
	void f65_E_b8(void);
	void f68_E_u16(void);
	void f65_E_b8(void);
	void f66_E(void);

// ArchEmitSubRef workspace at ws+976 length ws+8
void f78_ArchEmitSubRef(void) {

	i1 v1586 = (i1)+102;
	*(i1*)(intptr_t)(ws+1040) = v1586;
	i8 v1587 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1587)();

	i8 v1588 = (i8)(intptr_t)(ws+976);
	i8 v1589 = *(i8*)(intptr_t)v1588;
	i8 v1590 = v1589+(+186);
	i2 v1591 = *(i2*)(intptr_t)v1590;
	*(i2*)(intptr_t)(ws+984) = v1591;
	i8 v1592 = (i8)(intptr_t)(f68_E_u16);

	((void(*)(void))(intptr_t)v1592)();

	i1 v1593 = (i1)+95;
	*(i1*)(intptr_t)(ws+1040) = v1593;
	i8 v1594 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1594)();

	i8 v1595 = (i8)(intptr_t)(ws+976);
	i8 v1596 = *(i8*)(intptr_t)v1595;
	i8 v1597 = v1596+(+152);
	i8 v1598 = *(i8*)(intptr_t)v1597;
	*(i8*)(intptr_t)(ws+1024) = v1598;
	i8 v1599 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1599)();

}
const i1 c01_s000e[] = { 0x77,0x73,0x2b,0 };
	void f66_E(void);
	void f68_E_u16(void);

// ArchEmitWSRef workspace at ws+976 length ws+4
void f79_ArchEmitWSRef(void) {

	i8 v1600 = (i8)(intptr_t)c01_s000e;
	*(i8*)(intptr_t)(ws+1024) = v1600;
	i8 v1601 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1601)();

	i8 v1602 = (i8)(intptr_t)(ws+978);
	i2 v1603 = *(i2*)(intptr_t)v1602;
	*(i2*)(intptr_t)(ws+984) = v1603;
	i8 v1604 = (i8)(intptr_t)(f68_E_u16);

	((void(*)(void))(intptr_t)v1604)();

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

	i8 v1605 = (i8)(intptr_t)c01_s000f;
	*(i8*)(intptr_t)(ws+1024) = v1605;
	i8 v1606 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1606)();

	i8 v1607 = (i8)(intptr_t)(ws+590);
	i2 v1608 = *(i2*)(intptr_t)v1607;
	i2 v1609 = v1608+(+7);
	i1 v1610 = (i1)+3;
	i2 v1611 = ((i2)v1609)>>v1610;
	i8 v1612 = (i8)(intptr_t)(ws+848);
	*(i2*)(intptr_t)v1612 = v1611;

	i8 v1613 = (i8)(intptr_t)(ws+848);
	i2 v1614 = *(i2*)(intptr_t)v1613;
	i2 v1615 = (i2)+0;
	if (v1614==v1615) goto c01_0192; else goto c01_0193;

c01_0192:;

	i2 v1616 = (i2)+1;
	i8 v1617 = (i8)(intptr_t)(ws+848);
	*(i2*)(intptr_t)v1617 = v1616;

c01_0193:;

c01_018f:;

	i8 v1618 = (i8)(intptr_t)c01_s0010;
	*(i8*)(intptr_t)(ws+1024) = v1618;
	i8 v1619 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1619)();

	i8 v1620 = (i8)(intptr_t)(ws+848);
	i2 v1621 = *(i2*)(intptr_t)v1620;
	*(i2*)(intptr_t)(ws+856) = v1621;
	i8 v1622 = (i8)(intptr_t)(f73_E_h16);

	((void(*)(void))(intptr_t)v1622)();

	i8 v1623 = (i8)(intptr_t)c01_s0011;
	*(i8*)(intptr_t)(ws+1024) = v1623;
	i8 v1624 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1624)();

	i8 v1625 = (i8)(intptr_t)c01_s0012;
	*(i8*)(intptr_t)(ws+1024) = v1625;
	i8 v1626 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1626)();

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

	i8 v1627 = (i8)(intptr_t)c01_s0013;
	*(i8*)(intptr_t)(ws+1024) = v1627;
	i8 v1628 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1628)();

c01_0194:;

	i8 v1629 = (i8)(intptr_t)(ws+840);
	i8 v1630 = *(i8*)(intptr_t)v1629;
	i8 v1631 = (i8)+0;
	if (v1630==v1631) goto c01_0199; else goto c01_0198;

c01_0198:;

	i8 v1632 = (i8)(intptr_t)(ws+840);
	i8 v1633 = *(i8*)(intptr_t)v1632;
	i8 v1634 = v1633+(+544);
	i8 v1635 = *(i8*)(intptr_t)v1634;
	i8 v1636 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v1636 = v1635;

	i8 v1637 = (i8)(intptr_t)(ws+848);
	i8 v1638 = *(i8*)(intptr_t)v1637;
	i8 v1639 = (i8)+0;
	if (v1638==v1639) goto c01_019e; else goto c01_019d;

c01_019d:;

	i1 v1640 = (i1)+9;
	*(i1*)(intptr_t)(ws+1040) = v1640;
	i8 v1641 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v1641)();

	i8 v1642 = (i8)(intptr_t)(ws+848);
	i8 v1643 = *(i8*)(intptr_t)v1642;
	*(i8*)(intptr_t)(ws+976) = v1643;
	i8 v1644 = (i8)(intptr_t)(f78_ArchEmitSubRef);

	((void(*)(void))(intptr_t)v1644)();

	i8 v1645 = (i8)(intptr_t)c01_s0014;
	*(i8*)(intptr_t)(ws+1024) = v1645;
	i8 v1646 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1646)();

c01_019e:;

c01_019a:;

	i8 v1647 = (i8)(intptr_t)(ws+840);
	i8 v1648 = *(i8*)(intptr_t)v1647;
	i8 v1649 = v1648+(+672);
	i8 v1650 = *(i8*)(intptr_t)v1649;
	i8 v1651 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v1651 = v1650;

	goto c01_0194;

c01_0199:;

	i8 v1652 = (i8)(intptr_t)c01_s0015;
	*(i8*)(intptr_t)(ws+1024) = v1652;
	i8 v1653 = (i8)(intptr_t)(f66_E);

	((void(*)(void))(intptr_t)v1653)();

}
	void f47_FCBGetChar(void);

// read_bin1 workspace at ws+1104 length ws+10
void f82_read_bin1(void) {

	i8 v1656 = (i8)(intptr_t)(ws+1104);
	i8 v1657 = *(i8*)(intptr_t)v1656;
	*(i8*)(intptr_t)(ws+1120) = v1657;
	i8 v1658 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1658)();

	i1 v1659 = *(i1*)(intptr_t)(ws+1128);
	i8 v1660 = (i8)(intptr_t)(ws+1113);
	*(i1*)(intptr_t)v1660 = v1659;

	i8 v1661 = (i8)(intptr_t)(ws+1113);
	i1 v1662 = *(i1*)(intptr_t)v1661;
	i8 v1663 = (i8)(intptr_t)(ws+1112);
	*(i1*)(intptr_t)v1663 = v1662;

}
	void f82_read_bin1(void);
	void f82_read_bin1(void);

// read_bin2 workspace at ws+1056 length ws+12
void f83_read_bin2(void) {

	i8 v1664 = (i8)(intptr_t)(ws+1056);
	i8 v1665 = *(i8*)(intptr_t)v1664;
	*(i8*)(intptr_t)(ws+1104) = v1665;
	i8 v1666 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1666)();

	i1 v1667 = *(i1*)(intptr_t)(ws+1112);
	i8 v1668 = (i8)(intptr_t)(ws+1066);
	*(i1*)(intptr_t)v1668 = v1667;

	i8 v1669 = (i8)(intptr_t)(ws+1066);
	i1 v1670 = *(i1*)(intptr_t)v1669;
	i2 v1671 = v1670;
	i8 v1672 = (i8)(intptr_t)(ws+1064);
	*(i2*)(intptr_t)v1672 = v1671;

	i8 v1673 = (i8)(intptr_t)(ws+1056);
	i8 v1674 = *(i8*)(intptr_t)v1673;
	*(i8*)(intptr_t)(ws+1104) = v1674;
	i8 v1675 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1675)();

	i1 v1676 = *(i1*)(intptr_t)(ws+1112);
	i8 v1677 = (i8)(intptr_t)(ws+1067);
	*(i1*)(intptr_t)v1677 = v1676;

	i8 v1678 = (i8)(intptr_t)(ws+1064);
	i2 v1679 = *(i2*)(intptr_t)v1678;
	i8 v1680 = (i8)(intptr_t)(ws+1067);
	i1 v1681 = *(i1*)(intptr_t)v1680;
	i2 v1682 = v1681;
	i1 v1683 = (i1)+8;
	i2 v1684 = ((i2)v1682)<<v1683;
	i2 v1685 = v1679|v1684;
	i8 v1686 = (i8)(intptr_t)(ws+1064);
	*(i2*)(intptr_t)v1686 = v1685;

}
	void f35_Alloc(void);
	void f82_read_bin1(void);

// read_string workspace at ws+1056 length ws+41
void f84_read_string(void) {

	i8 v1687 = (i8)(intptr_t)(ws+1064);
	i1 v1688 = *(i1*)(intptr_t)v1687;
	i1 v1689 = v1688+(+1);
	i8 v1690 = v1689;
	*(i8*)(intptr_t)(ws+1144) = v1690;
	i8 v1691 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1691)();

	i8 v1692 = *(i8*)(intptr_t)(ws+1152);
	i8 v1693 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1693 = v1692;

	i8 v1694 = (i8)(intptr_t)(ws+1080);
	i8 v1695 = *(i8*)(intptr_t)v1694;
	i8 v1696 = (i8)(intptr_t)(ws+1072);
	*(i8*)(intptr_t)v1696 = v1695;

	i8 v1697 = (i8)(intptr_t)(ws+1072);
	i8 v1698 = *(i8*)(intptr_t)v1697;
	i8 v1699 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1699 = v1698;

c01_019f:;

	i8 v1700 = (i8)(intptr_t)(ws+1064);
	i1 v1701 = *(i1*)(intptr_t)v1700;
	i1 v1702 = (i1)+0;
	if (v1701==v1702) goto c01_01a4; else goto c01_01a5;

c01_01a4:;

	goto c01_01a0;

c01_01a5:;

c01_01a1:;

	i8 v1703 = (i8)(intptr_t)(ws+1056);
	i8 v1704 = *(i8*)(intptr_t)v1703;
	*(i8*)(intptr_t)(ws+1104) = v1704;
	i8 v1705 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1705)();

	i1 v1706 = *(i1*)(intptr_t)(ws+1112);
	i8 v1707 = (i8)(intptr_t)(ws+1096);
	*(i1*)(intptr_t)v1707 = v1706;

	i8 v1708 = (i8)(intptr_t)(ws+1096);
	i1 v1709 = *(i1*)(intptr_t)v1708;
	i8 v1710 = (i8)(intptr_t)(ws+1088);
	i8 v1711 = *(i8*)(intptr_t)v1710;
	*(i1*)(intptr_t)v1711 = v1709;

	i8 v1712 = (i8)(intptr_t)(ws+1088);
	i8 v1713 = *(i8*)(intptr_t)v1712;
	i8 v1714 = v1713+(+1);
	i8 v1715 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1715 = v1714;

	i8 v1716 = (i8)(intptr_t)(ws+1064);
	i1 v1717 = *(i1*)(intptr_t)v1716;
	i1 v1718 = v1717+(-1);
	i8 v1719 = (i8)(intptr_t)(ws+1064);
	*(i1*)(intptr_t)v1719 = v1718;

	goto c01_019f;

c01_01a0:;

}
	void f35_Alloc(void);

// AddRef workspace at ws+1056 length ws+40
void f85_AddRef(void) {

	i8 v1720 = (i8)(intptr_t)(ws+1056);
	i8 v1721 = *(i8*)(intptr_t)v1720;
	i8 v1722 = v1721+(+184);
	i2 v1723 = *(i2*)(intptr_t)v1722;
	i8 v1724 = (i8)(intptr_t)(ws+1072);
	*(i2*)(intptr_t)v1724 = v1723;

	i8 v1725 = (i8)(intptr_t)(ws+1072);
	i2 v1726 = *(i2*)(intptr_t)v1725;
	i2 v1727 = v1726+(+1);
	i8 v1728 = (i8)(intptr_t)(ws+1056);
	i8 v1729 = *(i8*)(intptr_t)v1728;
	i8 v1730 = v1729+(+184);
	*(i2*)(intptr_t)v1730 = v1727;

	i8 v1731 = (i8)(intptr_t)(ws+1056);
	i8 v1732 = *(i8*)(intptr_t)v1731;
	i8 v1733 = v1732+(+16);
	i8 v1734 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1734 = v1733;

c01_01a6:;

	i8 v1735 = (i8)(intptr_t)(ws+1072);
	i2 v1736 = *(i2*)(intptr_t)v1735;
	i2 v1737 = (i2)+16;
	if (v1736<v1737) goto c01_01ab; else goto c01_01aa;

c01_01aa:;

	i8 v1738 = (i8)(intptr_t)(ws+1080);
	i8 v1739 = *(i8*)(intptr_t)v1738;
	i8 v1740 = *(i8*)(intptr_t)v1739;
	i8 v1741 = (i8)+0;
	if (v1740==v1741) goto c01_01af; else goto c01_01b0;

c01_01af:;

	i8 v1742 = (i8)+136;
	*(i8*)(intptr_t)(ws+1144) = v1742;
	i8 v1743 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1743)();

	i8 v1744 = *(i8*)(intptr_t)(ws+1152);
	i8 v1745 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1745 = v1744;

	i8 v1746 = (i8)(intptr_t)(ws+1088);
	i8 v1747 = *(i8*)(intptr_t)v1746;
	i8 v1748 = (i8)(intptr_t)(ws+1080);
	i8 v1749 = *(i8*)(intptr_t)v1748;
	*(i8*)(intptr_t)v1749 = v1747;

c01_01b0:;

c01_01ac:;

	i8 v1750 = (i8)(intptr_t)(ws+1080);
	i8 v1751 = *(i8*)(intptr_t)v1750;
	i8 v1752 = *(i8*)(intptr_t)v1751;
	i8 v1753 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1753 = v1752;

	i8 v1754 = (i8)(intptr_t)(ws+1072);
	i2 v1755 = *(i2*)(intptr_t)v1754;
	i2 v1756 = v1755+(-16);
	i8 v1757 = (i8)(intptr_t)(ws+1072);
	*(i2*)(intptr_t)v1757 = v1756;

	goto c01_01a6;

c01_01ab:;

	i8 v1758 = (i8)(intptr_t)(ws+1064);
	i8 v1759 = *(i8*)(intptr_t)v1758;
	i8 v1760 = (i8)(intptr_t)(ws+1080);
	i8 v1761 = *(i8*)(intptr_t)v1760;
	i8 v1762 = v1761+(+8);
	i8 v1763 = (i8)(intptr_t)(ws+1072);
	i2 v1764 = *(i2*)(intptr_t)v1763;
	i1 v1765 = v1764;
	i8 v1766 = v1765;
	i1 v1767 = (i1)+3;
	i8 v1768 = ((i8)v1766)<<v1767;
	i8 v1769 = v1762+v1768;
	*(i8*)(intptr_t)v1769 = v1759;

}
	void f35_Alloc(void);

// FindSub workspace at ws+1104 length ws+40
void f86_FindSub(void) {

	i8 v1770 = (i8)(intptr_t)(ws+1104);
	i8 v1771 = *(i8*)(intptr_t)v1770;
	i8 v1772 = v1771+(+536);
	i8 v1773 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1773 = v1772;

c01_01b1:;

	i8 v1774 = (i8)(intptr_t)(ws+1112);
	i2 v1775 = *(i2*)(intptr_t)v1774;
	i2 v1776 = (i2)+16;
	if (v1775<v1776) goto c01_01b6; else goto c01_01b5;

c01_01b5:;

	i8 v1777 = (i8)(intptr_t)(ws+1128);
	i8 v1778 = *(i8*)(intptr_t)v1777;
	i8 v1779 = *(i8*)(intptr_t)v1778;
	i8 v1780 = (i8)+0;
	if (v1779==v1780) goto c01_01ba; else goto c01_01bb;

c01_01ba:;

	i8 v1781 = (i8)+136;
	*(i8*)(intptr_t)(ws+1144) = v1781;
	i8 v1782 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1782)();

	i8 v1783 = *(i8*)(intptr_t)(ws+1152);
	i8 v1784 = (i8)(intptr_t)(ws+1136);
	*(i8*)(intptr_t)v1784 = v1783;

	i8 v1785 = (i8)(intptr_t)(ws+1136);
	i8 v1786 = *(i8*)(intptr_t)v1785;
	i8 v1787 = (i8)(intptr_t)(ws+1128);
	i8 v1788 = *(i8*)(intptr_t)v1787;
	*(i8*)(intptr_t)v1788 = v1786;

c01_01bb:;

c01_01b7:;

	i8 v1789 = (i8)(intptr_t)(ws+1128);
	i8 v1790 = *(i8*)(intptr_t)v1789;
	i8 v1791 = *(i8*)(intptr_t)v1790;
	i8 v1792 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1792 = v1791;

	i8 v1793 = (i8)(intptr_t)(ws+1112);
	i2 v1794 = *(i2*)(intptr_t)v1793;
	i2 v1795 = v1794+(-16);
	i8 v1796 = (i8)(intptr_t)(ws+1112);
	*(i2*)(intptr_t)v1796 = v1795;

	goto c01_01b1;

c01_01b6:;

	i8 v1797 = (i8)(intptr_t)(ws+1128);
	i8 v1798 = *(i8*)(intptr_t)v1797;
	i8 v1799 = v1798+(+8);
	i8 v1800 = (i8)(intptr_t)(ws+1112);
	i2 v1801 = *(i2*)(intptr_t)v1800;
	i1 v1802 = v1801;
	i8 v1803 = v1802;
	i1 v1804 = (i1)+3;
	i8 v1805 = ((i8)v1803)<<v1804;
	i8 v1806 = v1799+v1805;
	i8 v1807 = (i8)(intptr_t)(ws+1120);
	*(i8*)(intptr_t)v1807 = v1806;

}
	void f86_FindSub(void);
	void f35_Alloc(void);

// FindOrCreateSub workspace at ws+1056 length ws+48
void f87_FindOrCreateSub(void) {

	i8 v1808 = (i8)(intptr_t)(ws+1056);
	i8 v1809 = *(i8*)(intptr_t)v1808;
	*(i8*)(intptr_t)(ws+1104) = v1809;
	i8 v1810 = (i8)(intptr_t)(ws+1064);
	i2 v1811 = *(i2*)(intptr_t)v1810;
	*(i2*)(intptr_t)(ws+1112) = v1811;
	i8 v1812 = (i8)(intptr_t)(f86_FindSub);

	((void(*)(void))(intptr_t)v1812)();

	i8 v1813 = *(i8*)(intptr_t)(ws+1120);
	i8 v1814 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1814 = v1813;

	i8 v1815 = (i8)(intptr_t)(ws+1080);
	i8 v1816 = *(i8*)(intptr_t)v1815;
	i8 v1817 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1817 = v1816;

	i8 v1818 = (i8)(intptr_t)(ws+1088);
	i8 v1819 = *(i8*)(intptr_t)v1818;
	i8 v1820 = *(i8*)(intptr_t)v1819;
	i8 v1821 = (i8)(intptr_t)(ws+1072);
	*(i8*)(intptr_t)v1821 = v1820;

	i8 v1822 = (i8)(intptr_t)(ws+1072);
	i8 v1823 = *(i8*)(intptr_t)v1822;
	i8 v1824 = (i8)+0;
	if (v1823==v1824) goto c01_01bf; else goto c01_01c0;

c01_01bf:;

	i8 v1825 = (i8)+189;
	*(i8*)(intptr_t)(ws+1144) = v1825;
	i8 v1826 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1826)();

	i8 v1827 = *(i8*)(intptr_t)(ws+1152);
	i8 v1828 = (i8)(intptr_t)(ws+1096);
	*(i8*)(intptr_t)v1828 = v1827;

	i8 v1829 = (i8)(intptr_t)(ws+1096);
	i8 v1830 = *(i8*)(intptr_t)v1829;
	i8 v1831 = (i8)(intptr_t)(ws+1072);
	*(i8*)(intptr_t)v1831 = v1830;

	i8 v1832 = (i8)(intptr_t)(ws+1056);
	i8 v1833 = *(i8*)(intptr_t)v1832;
	i8 v1834 = (i8)(intptr_t)(ws+1072);
	i8 v1835 = *(i8*)(intptr_t)v1834;
	*(i8*)(intptr_t)v1835 = v1833;

	i8 v1836 = (i8)(intptr_t)(ws+40);
	i8 v1837 = *(i8*)(intptr_t)v1836;
	i8 v1838 = (i8)(intptr_t)(ws+1072);
	i8 v1839 = *(i8*)(intptr_t)v1838;
	i8 v1840 = v1839+(+8);
	*(i8*)(intptr_t)v1840 = v1837;

	i8 v1841 = (i8)(intptr_t)(ws+1072);
	i8 v1842 = *(i8*)(intptr_t)v1841;
	i8 v1843 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1843 = v1842;

	i8 v1844 = (i8)(intptr_t)(ws+48);
	i2 v1845 = *(i2*)(intptr_t)v1844;
	i8 v1846 = (i8)(intptr_t)(ws+1072);
	i8 v1847 = *(i8*)(intptr_t)v1846;
	i8 v1848 = v1847+(+186);
	*(i2*)(intptr_t)v1848 = v1845;

	i8 v1849 = (i8)(intptr_t)(ws+1072);
	i8 v1850 = *(i8*)(intptr_t)v1849;
	i8 v1851 = (i8)(intptr_t)(ws+1088);
	i8 v1852 = *(i8*)(intptr_t)v1851;
	*(i8*)(intptr_t)v1852 = v1850;

	i8 v1853 = (i8)(intptr_t)(ws+48);
	i2 v1854 = *(i2*)(intptr_t)v1853;
	i2 v1855 = v1854+(+1);
	i8 v1856 = (i8)(intptr_t)(ws+48);
	*(i2*)(intptr_t)v1856 = v1855;

c01_01c0:;

c01_01bc:;

}

// Deref workspace at ws+3304 length ws+24
void f88_Deref(void) {

	i8 v1857 = (i8)(intptr_t)(ws+3304);
	i8 v1858 = *(i8*)(intptr_t)v1857;
	i8 v1859 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1859 = v1858;

	i8 v1860 = (i8)(intptr_t)(ws+3304);
	i8 v1861 = *(i8*)(intptr_t)v1860;
	i8 v1862 = (i8)+0;
	if (v1861==v1862) goto c01_01c5; else goto c01_01c4;

c01_01c4:;

	i8 v1863 = (i8)(intptr_t)(ws+3304);
	i8 v1864 = *(i8*)(intptr_t)v1863;
	i8 v1865 = v1864+(+160);
	i8 v1866 = *(i8*)(intptr_t)v1865;
	i8 v1867 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1867 = v1866;

	i8 v1868 = (i8)(intptr_t)(ws+3320);
	i8 v1869 = *(i8*)(intptr_t)v1868;
	i8 v1870 = (i8)+0;
	if (v1869==v1870) goto c01_01ca; else goto c01_01c9;

c01_01c9:;

	i8 v1871 = (i8)(intptr_t)(ws+3320);
	i8 v1872 = *(i8*)(intptr_t)v1871;
	i8 v1873 = v1872+(+16);
	i8 v1874 = *(i8*)(intptr_t)v1873;
	i8 v1875 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1875 = v1874;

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

	i8 v1876 = (i8)(intptr_t)(ws+32);
	i8 v1877 = *(i8*)(intptr_t)v1876;
	i8 v1878 = (i8)(intptr_t)(ws+1064);
	*(i8*)(intptr_t)v1878 = v1877;

c01_01cb:;

	i8 v1879 = (i8)(intptr_t)(ws+1064);
	i8 v1880 = *(i8*)(intptr_t)v1879;
	i8 v1881 = (i8)+0;
	if (v1880==v1881) goto c01_01d0; else goto c01_01cf;

c01_01cf:;

	i8 v1882 = (i8)(intptr_t)(ws+1064);
	i8 v1883 = *(i8*)(intptr_t)v1882;
	i8 v1884 = v1883+(+8);
	i8 v1885 = *(i8*)(intptr_t)v1884;
	*(i8*)(intptr_t)(ws+1096) = v1885;
	i8 v1886 = (i8)(intptr_t)(ws+1056);
	i8 v1887 = *(i8*)(intptr_t)v1886;
	*(i8*)(intptr_t)(ws+1104) = v1887;
	i8 v1888 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v1888)();

	i1 v1889 = *(i1*)(intptr_t)(ws+1112);
	i8 v1890 = (i8)(intptr_t)(ws+1072);
	*(i1*)(intptr_t)v1890 = v1889;

	i8 v1891 = (i8)(intptr_t)(ws+1072);
	i1 v1892 = *(i1*)(intptr_t)v1891;
	i1 v1893 = (i1)+0;
	if (v1892==v1893) goto c01_01d4; else goto c01_01d5;

c01_01d4:;

	return;

c01_01d5:;

c01_01d1:;

	i8 v1894 = (i8)(intptr_t)(ws+1064);
	i8 v1895 = *(i8*)(intptr_t)v1894;
	i8 v1896 = *(i8*)(intptr_t)v1895;
	i8 v1897 = (i8)(intptr_t)(ws+1064);
	*(i8*)(intptr_t)v1897 = v1896;

	goto c01_01cb;

c01_01d0:;

	i8 v1898 = (i8)+24;
	*(i8*)(intptr_t)(ws+1144) = v1898;
	i8 v1899 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1899)();

	i8 v1900 = *(i8*)(intptr_t)(ws+1152);
	i8 v1901 = (i8)(intptr_t)(ws+1080);
	*(i8*)(intptr_t)v1901 = v1900;

	i8 v1902 = (i8)(intptr_t)(ws+1080);
	i8 v1903 = *(i8*)(intptr_t)v1902;
	i8 v1904 = (i8)(intptr_t)(ws+1064);
	*(i8*)(intptr_t)v1904 = v1903;

	i8 v1905 = (i8)(intptr_t)(ws+32);
	i8 v1906 = *(i8*)(intptr_t)v1905;
	i8 v1907 = (i8)(intptr_t)(ws+1064);
	i8 v1908 = *(i8*)(intptr_t)v1907;
	*(i8*)(intptr_t)v1908 = v1906;

	i8 v1909 = (i8)(intptr_t)(ws+1056);
	i8 v1910 = *(i8*)(intptr_t)v1909;
	*(i8*)(intptr_t)(ws+1096) = v1910;
	i8 v1911 = (i8)(intptr_t)(f39_StrDup);

	((void(*)(void))(intptr_t)v1911)();

	i8 v1912 = *(i8*)(intptr_t)(ws+1104);
	i8 v1913 = (i8)(intptr_t)(ws+1088);
	*(i8*)(intptr_t)v1913 = v1912;

	i8 v1914 = (i8)(intptr_t)(ws+1088);
	i8 v1915 = *(i8*)(intptr_t)v1914;
	i8 v1916 = (i8)(intptr_t)(ws+1064);
	i8 v1917 = *(i8*)(intptr_t)v1916;
	i8 v1918 = v1917+(+8);
	*(i8*)(intptr_t)v1918 = v1915;

	i8 v1919 = (i8)(intptr_t)(ws+1064);
	i8 v1920 = *(i8*)(intptr_t)v1919;
	i8 v1921 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1921 = v1920;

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

	i8 v1922 = (i8)+682;
	*(i8*)(intptr_t)(ws+1144) = v1922;
	i8 v1923 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1923)();

	i8 v1924 = *(i8*)(intptr_t)(ws+1152);
	i8 v1925 = (i8)(intptr_t)(ws+896);
	*(i8*)(intptr_t)v1925 = v1924;

	i8 v1926 = (i8)(intptr_t)(ws+896);
	i8 v1927 = *(i8*)(intptr_t)v1926;
	i8 v1928 = (i8)(intptr_t)(ws+888);
	*(i8*)(intptr_t)v1928 = v1927;

	i8 v1929 = (i8)(intptr_t)(ws+48);
	i2 v1930 = *(i2*)(intptr_t)v1929;
	i8 v1931 = (i8)(intptr_t)(ws+888);
	i8 v1932 = *(i8*)(intptr_t)v1931;
	i8 v1933 = v1932+(+680);
	*(i2*)(intptr_t)v1933 = v1930;

	i8 v1934 = (i8)(intptr_t)(ws+880);
	i8 v1935 = *(i8*)(intptr_t)v1934;
	i8 v1936 = (i8)(intptr_t)(ws+888);
	i8 v1937 = *(i8*)(intptr_t)v1936;
	i8 v1938 = v1937+(+528);
	*(i8*)(intptr_t)v1938 = v1935;

	i8 v1939 = (i8)(intptr_t)(ws+48);
	i2 v1940 = *(i2*)(intptr_t)v1939;
	i2 v1941 = v1940+(+1);
	i8 v1942 = (i8)(intptr_t)(ws+48);
	*(i2*)(intptr_t)v1942 = v1941;

	i8 v1943 = (i8)(intptr_t)(ws+888);
	i8 v1944 = *(i8*)(intptr_t)v1943;
	*(i8*)(intptr_t)(ws+1056) = v1944;
	i8 v1945 = (i8)(intptr_t)(ws+880);
	i8 v1946 = *(i8*)(intptr_t)v1945;
	*(i8*)(intptr_t)(ws+1064) = v1946;
	i8 v1947 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v1947)();

	i1 v1948 = *(i1*)(intptr_t)(ws+1072);
	i8 v1949 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v1949 = v1948;

	i8 v1950 = (i8)(intptr_t)(ws+904);
	i1 v1951 = *(i1*)(intptr_t)v1950;
	i1 v1952 = (i1)+0;
	if (v1951==v1952) goto c01_01da; else goto c01_01d9;

c01_01d9:;

	i8 v1953 = (i8)(intptr_t)(ws+880);
	i8 v1954 = *(i8*)(intptr_t)v1953;
	*(i8*)(intptr_t)(ws+1056) = v1954;
	i8 v1955 = (i8)(intptr_t)(f64_CannotOpen);

	((void(*)(void))(intptr_t)v1955)();

c01_01da:;

c01_01d6:;

	i4 v1956 = (i4)+0;
	i8 v1957 = (i8)(intptr_t)(ws+908);
	*(i4*)(intptr_t)v1957 = v1956;

c01_01db:;

	i8 v1958 = (i8)(intptr_t)(ws+888);
	i8 v1959 = *(i8*)(intptr_t)v1958;
	*(i8*)(intptr_t)(ws+1056) = v1959;
	i8 v1960 = (i8)(intptr_t)(ws+908);
	i4 v1961 = *(i4*)(intptr_t)v1960;
	*(i4*)(intptr_t)(ws+1064) = v1961;
	i8 v1962 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v1962)();

	i8 v1963 = (i8)(intptr_t)(ws+888);
	i8 v1964 = *(i8*)(intptr_t)v1963;
	*(i8*)(intptr_t)(ws+1104) = v1964;
	i8 v1965 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1965)();

	i1 v1966 = *(i1*)(intptr_t)(ws+1112);
	i8 v1967 = (i8)(intptr_t)(ws+912);
	*(i1*)(intptr_t)v1967 = v1966;

	i8 v1968 = (i8)(intptr_t)(ws+912);
	i1 v1969 = *(i1*)(intptr_t)v1968;
	i8 v1970 = (i8)(intptr_t)(ws+913);
	*(i1*)(intptr_t)v1970 = v1969;

	i8 v1971 = (i8)(intptr_t)(ws+888);
	i8 v1972 = *(i8*)(intptr_t)v1971;
	*(i8*)(intptr_t)(ws+1056) = v1972;
	i8 v1973 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v1973)();

	i2 v1974 = *(i2*)(intptr_t)(ws+1064);
	i8 v1975 = (i8)(intptr_t)(ws+914);
	*(i2*)(intptr_t)v1975 = v1974;

	i8 v1976 = (i8)(intptr_t)(ws+914);
	i2 v1977 = *(i2*)(intptr_t)v1976;
	i8 v1978 = (i8)(intptr_t)(ws+916);
	*(i2*)(intptr_t)v1978 = v1977;

	i8 v1979 = (i8)(intptr_t)(ws+913);
	i1 v1980 = *(i1*)(intptr_t)v1979;
	i1 v1981 = (i1)+69;
	if (v1980==v1981) goto c01_01e0; else goto c01_01e1;

c01_01e0:;

	goto c01_01dc;

c01_01e1:;

	i8 v1982 = (i8)(intptr_t)(ws+913);
	i1 v1983 = *(i1*)(intptr_t)v1982;
	i1 v1984 = (i1)+70;
	if (v1983==v1984) goto c01_01e4; else goto c01_01e5;

c01_01e4:;

	i8 v1985 = (i8)(intptr_t)(ws+888);
	i8 v1986 = *(i8*)(intptr_t)v1985;
	*(i8*)(intptr_t)(ws+1104) = v1986;
	i8 v1987 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v1987)();

	i1 v1988 = *(i1*)(intptr_t)(ws+1112);
	i8 v1989 = (i8)(intptr_t)(ws+928);
	*(i1*)(intptr_t)v1989 = v1988;

	i8 v1990 = (i8)(intptr_t)(ws+928);
	i1 v1991 = *(i1*)(intptr_t)v1990;
	i8 v1992 = (i8)(intptr_t)(ws+905);
	*(i1*)(intptr_t)v1992 = v1991;

	i8 v1993 = (i8)(intptr_t)(ws+888);
	i8 v1994 = *(i8*)(intptr_t)v1993;
	*(i8*)(intptr_t)(ws+1056) = v1994;
	i8 v1995 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v1995)();

	i2 v1996 = *(i2*)(intptr_t)(ws+1064);
	i8 v1997 = (i8)(intptr_t)(ws+930);
	*(i2*)(intptr_t)v1997 = v1996;

	i8 v1998 = (i8)(intptr_t)(ws+930);
	i2 v1999 = *(i2*)(intptr_t)v1998;
	i8 v2000 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2000 = v1999;

	i8 v2001 = (i8)(intptr_t)(ws+888);
	i8 v2002 = *(i8*)(intptr_t)v2001;
	*(i8*)(intptr_t)(ws+1056) = v2002;
	i8 v2003 = (i8)(intptr_t)(ws+906);
	i2 v2004 = *(i2*)(intptr_t)v2003;
	*(i2*)(intptr_t)(ws+1064) = v2004;
	i8 v2005 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2005)();

	i8 v2006 = *(i8*)(intptr_t)(ws+1072);
	i8 v2007 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v2007 = v2006;

	i8 v2008 = (i8)(intptr_t)(ws+936);
	i8 v2009 = *(i8*)(intptr_t)v2008;
	i8 v2010 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2010 = v2009;

	i8 v2011 = (i8)(intptr_t)(ws+920);
	i8 v2012 = *(i8*)(intptr_t)v2011;
	i8 v2013 = v2012+(+188);
	i1 v2014 = *(i1*)(intptr_t)v2013;
	i1 v2015 = v2014|(+2);
	i8 v2016 = (i8)(intptr_t)(ws+920);
	i8 v2017 = *(i8*)(intptr_t)v2016;
	i8 v2018 = v2017+(+188);
	*(i1*)(intptr_t)v2018 = v2015;

	goto c01_01dd;

c01_01e5:;

	i8 v2019 = (i8)(intptr_t)(ws+913);
	i1 v2020 = *(i1*)(intptr_t)v2019;
	i1 v2021 = (i1)+82;
	if (v2020==v2021) goto c01_01e8; else goto c01_01e9;

c01_01e8:;

	i8 v2022 = (i8)(intptr_t)(ws+888);
	i8 v2023 = *(i8*)(intptr_t)v2022;
	*(i8*)(intptr_t)(ws+1056) = v2023;
	i8 v2024 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2024)();

	i2 v2025 = *(i2*)(intptr_t)(ws+1064);
	i8 v2026 = (i8)(intptr_t)(ws+944);
	*(i2*)(intptr_t)v2026 = v2025;

	i8 v2027 = (i8)(intptr_t)(ws+944);
	i2 v2028 = *(i2*)(intptr_t)v2027;
	i8 v2029 = (i8)(intptr_t)(ws+946);
	*(i2*)(intptr_t)v2029 = v2028;

	i8 v2030 = (i8)(intptr_t)(ws+888);
	i8 v2031 = *(i8*)(intptr_t)v2030;
	*(i8*)(intptr_t)(ws+1056) = v2031;
	i8 v2032 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2032)();

	i2 v2033 = *(i2*)(intptr_t)(ws+1064);
	i8 v2034 = (i8)(intptr_t)(ws+948);
	*(i2*)(intptr_t)v2034 = v2033;

	i8 v2035 = (i8)(intptr_t)(ws+948);
	i2 v2036 = *(i2*)(intptr_t)v2035;
	i8 v2037 = (i8)(intptr_t)(ws+950);
	*(i2*)(intptr_t)v2037 = v2036;

	i8 v2038 = (i8)(intptr_t)(ws+888);
	i8 v2039 = *(i8*)(intptr_t)v2038;
	*(i8*)(intptr_t)(ws+1056) = v2039;
	i8 v2040 = (i8)(intptr_t)(ws+946);
	i2 v2041 = *(i2*)(intptr_t)v2040;
	*(i2*)(intptr_t)(ws+1064) = v2041;
	i8 v2042 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2042)();

	i8 v2043 = *(i8*)(intptr_t)(ws+1072);
	i8 v2044 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)v2044 = v2043;

	i8 v2045 = (i8)(intptr_t)(ws+888);
	i8 v2046 = *(i8*)(intptr_t)v2045;
	*(i8*)(intptr_t)(ws+1056) = v2046;
	i8 v2047 = (i8)(intptr_t)(ws+950);
	i2 v2048 = *(i2*)(intptr_t)v2047;
	*(i2*)(intptr_t)(ws+1064) = v2048;
	i8 v2049 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2049)();

	i8 v2050 = *(i8*)(intptr_t)(ws+1072);
	i8 v2051 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v2051 = v2050;

	i8 v2052 = (i8)(intptr_t)(ws+952);
	i8 v2053 = *(i8*)(intptr_t)v2052;
	*(i8*)(intptr_t)(ws+1056) = v2053;
	i8 v2054 = (i8)(intptr_t)(ws+960);
	i8 v2055 = *(i8*)(intptr_t)v2054;
	*(i8*)(intptr_t)(ws+1064) = v2055;
	i8 v2056 = (i8)(intptr_t)(f85_AddRef);

	((void(*)(void))(intptr_t)v2056)();

	goto c01_01dd;

c01_01e9:;

	i8 v2057 = (i8)(intptr_t)(ws+913);
	i1 v2058 = *(i1*)(intptr_t)v2057;
	i1 v2059 = (i1)+87;
	if (v2058==v2059) goto c01_01ec; else goto c01_01ed;

c01_01ec:;

	i8 v2060 = (i8)(intptr_t)(ws+888);
	i8 v2061 = *(i8*)(intptr_t)v2060;
	*(i8*)(intptr_t)(ws+1056) = v2061;
	i8 v2062 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2062)();

	i2 v2063 = *(i2*)(intptr_t)(ws+1064);
	i8 v2064 = (i8)(intptr_t)(ws+968);
	*(i2*)(intptr_t)v2064 = v2063;

	i8 v2065 = (i8)(intptr_t)(ws+968);
	i2 v2066 = *(i2*)(intptr_t)v2065;
	i8 v2067 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2067 = v2066;

	i8 v2068 = (i8)(intptr_t)(ws+888);
	i8 v2069 = *(i8*)(intptr_t)v2068;
	*(i8*)(intptr_t)(ws+1056) = v2069;
	i8 v2070 = (i8)(intptr_t)(ws+906);
	i2 v2071 = *(i2*)(intptr_t)v2070;
	*(i2*)(intptr_t)(ws+1064) = v2071;
	i8 v2072 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2072)();

	i8 v2073 = *(i8*)(intptr_t)(ws+1072);
	i8 v2074 = (i8)(intptr_t)(ws+976);
	*(i8*)(intptr_t)v2074 = v2073;

	i8 v2075 = (i8)(intptr_t)(ws+976);
	i8 v2076 = *(i8*)(intptr_t)v2075;
	i8 v2077 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2077 = v2076;

	i8 v2078 = (i8)(intptr_t)(ws+888);
	i8 v2079 = *(i8*)(intptr_t)v2078;
	*(i8*)(intptr_t)(ws+1104) = v2079;
	i8 v2080 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2080)();

	i1 v2081 = *(i1*)(intptr_t)(ws+1112);
	i8 v2082 = (i8)(intptr_t)(ws+984);
	*(i1*)(intptr_t)v2082 = v2081;

	i8 v2083 = (i8)(intptr_t)(ws+984);
	i1 v2084 = *(i1*)(intptr_t)v2083;
	i8 v2085 = (i8)(intptr_t)(ws+985);
	*(i1*)(intptr_t)v2085 = v2084;

	i8 v2086 = (i8)(intptr_t)(ws+888);
	i8 v2087 = *(i8*)(intptr_t)v2086;
	*(i8*)(intptr_t)(ws+1056) = v2087;
	i8 v2088 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2088)();

	i2 v2089 = *(i2*)(intptr_t)(ws+1064);
	i8 v2090 = (i8)(intptr_t)(ws+986);
	*(i2*)(intptr_t)v2090 = v2089;

	i8 v2091 = (i8)(intptr_t)(ws+986);
	i2 v2092 = *(i2*)(intptr_t)v2091;
	i8 v2093 = (i8)(intptr_t)(ws+920);
	i8 v2094 = *(i8*)(intptr_t)v2093;
	i8 v2095 = v2094+(+168);
	i8 v2096 = (i8)(intptr_t)(ws+985);
	i1 v2097 = *(i1*)(intptr_t)v2096;
	i8 v2098 = v2097;
	i1 v2099 = (i1)+1;
	i8 v2100 = ((i8)v2098)<<v2099;
	i8 v2101 = v2095+v2100;
	*(i2*)(intptr_t)v2101 = v2092;

	goto c01_01dd;

c01_01ed:;

	i8 v2102 = (i8)(intptr_t)(ws+913);
	i1 v2103 = *(i1*)(intptr_t)v2102;
	i1 v2104 = (i1)+78;
	if (v2103==v2104) goto c01_01f0; else goto c01_01f1;

c01_01f0:;

	i8 v2105 = (i8)(intptr_t)(ws+888);
	i8 v2106 = *(i8*)(intptr_t)v2105;
	*(i8*)(intptr_t)(ws+1056) = v2106;
	i8 v2107 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2107)();

	i2 v2108 = *(i2*)(intptr_t)(ws+1064);
	i8 v2109 = (i8)(intptr_t)(ws+988);
	*(i2*)(intptr_t)v2109 = v2108;

	i8 v2110 = (i8)(intptr_t)(ws+988);
	i2 v2111 = *(i2*)(intptr_t)v2110;
	i8 v2112 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2112 = v2111;

	i8 v2113 = (i8)(intptr_t)(ws+888);
	i8 v2114 = *(i8*)(intptr_t)v2113;
	*(i8*)(intptr_t)(ws+1056) = v2114;
	i8 v2115 = (i8)(intptr_t)(ws+906);
	i2 v2116 = *(i2*)(intptr_t)v2115;
	*(i2*)(intptr_t)(ws+1064) = v2116;
	i8 v2117 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2117)();

	i8 v2118 = *(i8*)(intptr_t)(ws+1072);
	i8 v2119 = (i8)(intptr_t)(ws+992);
	*(i8*)(intptr_t)v2119 = v2118;

	i8 v2120 = (i8)(intptr_t)(ws+992);
	i8 v2121 = *(i8*)(intptr_t)v2120;
	i8 v2122 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2122 = v2121;

	i8 v2123 = (i8)(intptr_t)(ws+888);
	i8 v2124 = *(i8*)(intptr_t)v2123;
	*(i8*)(intptr_t)(ws+1056) = v2124;
	i8 v2125 = (i8)(intptr_t)(ws+916);
	i2 v2126 = *(i2*)(intptr_t)v2125;
	i1 v2127 = v2126;
	i1 v2128 = v2127+(-2);
	*(i1*)(intptr_t)(ws+1064) = v2128;
	i8 v2129 = (i8)(intptr_t)(f84_read_string);

	((void(*)(void))(intptr_t)v2129)();

	i8 v2130 = *(i8*)(intptr_t)(ws+1072);
	i8 v2131 = (i8)(intptr_t)(ws+1000);
	*(i8*)(intptr_t)v2131 = v2130;

	i8 v2132 = (i8)(intptr_t)(ws+1000);
	i8 v2133 = *(i8*)(intptr_t)v2132;
	i8 v2134 = (i8)(intptr_t)(ws+920);
	i8 v2135 = *(i8*)(intptr_t)v2134;
	i8 v2136 = v2135+(+152);
	*(i8*)(intptr_t)v2136 = v2133;

	goto c01_01dd;

c01_01f1:;

	i8 v2137 = (i8)(intptr_t)(ws+913);
	i1 v2138 = *(i1*)(intptr_t)v2137;
	i1 v2139 = (i1)+88;
	if (v2138==v2139) goto c01_01f4; else goto c01_01f5;

c01_01f4:;

	i8 v2140 = (i8)(intptr_t)(ws+888);
	i8 v2141 = *(i8*)(intptr_t)v2140;
	*(i8*)(intptr_t)(ws+1056) = v2141;
	i8 v2142 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2142)();

	i2 v2143 = *(i2*)(intptr_t)(ws+1064);
	i8 v2144 = (i8)(intptr_t)(ws+1008);
	*(i2*)(intptr_t)v2144 = v2143;

	i8 v2145 = (i8)(intptr_t)(ws+1008);
	i2 v2146 = *(i2*)(intptr_t)v2145;
	i8 v2147 = (i8)(intptr_t)(ws+906);
	*(i2*)(intptr_t)v2147 = v2146;

	i8 v2148 = (i8)(intptr_t)(ws+888);
	i8 v2149 = *(i8*)(intptr_t)v2148;
	*(i8*)(intptr_t)(ws+1056) = v2149;
	i8 v2150 = (i8)(intptr_t)(ws+906);
	i2 v2151 = *(i2*)(intptr_t)v2150;
	*(i2*)(intptr_t)(ws+1064) = v2151;
	i8 v2152 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2152)();

	i8 v2153 = *(i8*)(intptr_t)(ws+1072);
	i8 v2154 = (i8)(intptr_t)(ws+1016);
	*(i8*)(intptr_t)v2154 = v2153;

	i8 v2155 = (i8)(intptr_t)(ws+1016);
	i8 v2156 = *(i8*)(intptr_t)v2155;
	i8 v2157 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2157 = v2156;

	i8 v2158 = (i8)(intptr_t)(ws+888);
	i8 v2159 = *(i8*)(intptr_t)v2158;
	*(i8*)(intptr_t)(ws+1056) = v2159;
	i8 v2160 = (i8)(intptr_t)(ws+916);
	i2 v2161 = *(i2*)(intptr_t)v2160;
	i1 v2162 = v2161;
	i1 v2163 = v2162+(-2);
	*(i1*)(intptr_t)(ws+1064) = v2163;
	i8 v2164 = (i8)(intptr_t)(f84_read_string);

	((void(*)(void))(intptr_t)v2164)();

	i8 v2165 = *(i8*)(intptr_t)(ws+1072);
	i8 v2166 = (i8)(intptr_t)(ws+1024);
	*(i8*)(intptr_t)v2166 = v2165;

	i8 v2167 = (i8)(intptr_t)(ws+1024);
	i8 v2168 = *(i8*)(intptr_t)v2167;
	i8 v2169 = (i8)(intptr_t)(ws+1032);
	*(i8*)(intptr_t)v2169 = v2168;

	i8 v2170 = (i8)(intptr_t)(ws+1032);
	i8 v2171 = *(i8*)(intptr_t)v2170;
	*(i8*)(intptr_t)(ws+1056) = v2171;
	i8 v2172 = (i8)(intptr_t)(f89_FindOrCreateExternal);

	((void(*)(void))(intptr_t)v2172)();

	i8 v2173 = *(i8*)(intptr_t)(ws+1064);
	i8 v2174 = (i8)(intptr_t)(ws+1040);
	*(i8*)(intptr_t)v2174 = v2173;

	i8 v2175 = (i8)(intptr_t)(ws+1040);
	i8 v2176 = *(i8*)(intptr_t)v2175;
	i8 v2177 = (i8)(intptr_t)(ws+1048);
	*(i8*)(intptr_t)v2177 = v2176;

	i8 v2178 = (i8)(intptr_t)(ws+920);
	i8 v2179 = *(i8*)(intptr_t)v2178;
	i8 v2180 = v2179+(+160);
	i8 v2181 = *(i8*)(intptr_t)v2180;
	i8 v2182 = (i8)+0;
	if (v2181==v2182) goto c01_01fa; else goto c01_01f9;

c01_01f9:;

	i8 v2183 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v2183)();

	i8 v2184 = (i8)(intptr_t)c01_s0016;
	*(i8*)(intptr_t)(ws+3344) = v2184;
	i8 v2185 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2185)();

	i8 v2186 = (i8)(intptr_t)(ws+1032);
	i8 v2187 = *(i8*)(intptr_t)v2186;
	*(i8*)(intptr_t)(ws+3344) = v2187;
	i8 v2188 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2188)();

	i8 v2189 = (i8)(intptr_t)c01_s0017;
	*(i8*)(intptr_t)(ws+3344) = v2189;
	i8 v2190 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2190)();

	i8 v2191 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v2191)();

c01_01fa:;

c01_01f6:;

	i8 v2192 = (i8)(intptr_t)(ws+1048);
	i8 v2193 = *(i8*)(intptr_t)v2192;
	i8 v2194 = (i8)(intptr_t)(ws+920);
	i8 v2195 = *(i8*)(intptr_t)v2194;
	i8 v2196 = v2195+(+160);
	*(i8*)(intptr_t)v2196 = v2193;

	goto c01_01dd;

c01_01f5:;

	i8 v2197 = (i8)(intptr_t)c01_s0018;
	*(i8*)(intptr_t)(ws+3344) = v2197;
	i8 v2198 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2198)();

	i8 v2199 = (i8)(intptr_t)(ws+913);
	i1 v2200 = *(i1*)(intptr_t)v2199;
	*(i1*)(intptr_t)(ws+3360) = v2200;
	i8 v2201 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v2201)();

	i8 v2202 = (i8)(intptr_t)c01_s0019;
	*(i8*)(intptr_t)(ws+3344) = v2202;
	i8 v2203 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2203)();

	i8 v2204 = (i8)(intptr_t)(ws+880);
	i8 v2205 = *(i8*)(intptr_t)v2204;
	*(i8*)(intptr_t)(ws+3344) = v2205;
	i8 v2206 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2206)();

	i8 v2207 = (i8)(intptr_t)c01_s001a;
	*(i8*)(intptr_t)(ws+3344) = v2207;
	i8 v2208 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2208)();

	i8 v2209 = (i8)(intptr_t)(ws+908);
	i4 v2210 = *(i4*)(intptr_t)v2209;
	*(i4*)(intptr_t)(ws+1056) = v2210;
	i8 v2211 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v2211)();

	i8 v2212 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2212)();

	i8 v2213 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v2213)();

c01_01dd:;

	i8 v2214 = (i8)(intptr_t)(ws+908);
	i4 v2215 = *(i4*)(intptr_t)v2214;
	i8 v2216 = (i8)(intptr_t)(ws+916);
	i2 v2217 = *(i2*)(intptr_t)v2216;
	i4 v2218 = v2217;
	i4 v2219 = v2215+v2218;
	i4 v2220 = v2219+(+3);
	i8 v2221 = (i8)(intptr_t)(ws+908);
	*(i4*)(intptr_t)v2221 = v2220;

	goto c01_01db;

c01_01dc:;

}
	void f22_MemZero(void);

// InitStreams workspace at ws+840 length ws+0
void f91_InitStreams(void) {

	i8 v2222 = (i8)(intptr_t)(ws+600);
	*(i8*)(intptr_t)(ws+840) = v2222;
	i8 v2223 = (i8)+128;
	*(i8*)(intptr_t)(ws+848) = v2223;
	i8 v2224 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2224)();

}
const i1 c01_s001b[] = { 0x73,0x74,0x72,0x65,0x61,0x6d,0x20,0x49,0x44,0x20,0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f63_SimpleError(void);
	void f35_Alloc(void);

// SetStream workspace at ws+896 length ws+24
void f92_SetStream(void) {

	i8 v2225 = (i8)(intptr_t)(ws+896);
	i1 v2226 = *(i1*)(intptr_t)v2225;
	i1 v2227 = (i1)+8;
	if (v2226<v2227) goto c01_01ff; else goto c01_01fe;

c01_01fe:;

	i8 v2228 = (i8)(intptr_t)c01_s001b;
	*(i8*)(intptr_t)(ws+3304) = v2228;
	i8 v2229 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2229)();

c01_01ff:;

c01_01fb:;

	i8 v2230 = (i8)(intptr_t)(ws+600);
	i8 v2231 = (i8)(intptr_t)(ws+896);
	i1 v2232 = *(i1*)(intptr_t)v2231;
	i8 v2233 = v2232;
	i1 v2234 = (i1)+4;
	i8 v2235 = ((i8)v2233)<<v2234;
	i8 v2236 = v2230+v2235;
	i8 v2237 = (i8)(intptr_t)(ws+728);
	*(i8*)(intptr_t)v2237 = v2236;

	i8 v2238 = (i8)(intptr_t)(ws+728);
	i8 v2239 = *(i8*)(intptr_t)v2238;
	i8 v2240 = v2239+(+8);
	i8 v2241 = *(i8*)(intptr_t)v2240;
	i8 v2242 = (i8)+0;
	if (v2241==v2242) goto c01_0203; else goto c01_0204;

c01_0203:;

	i8 v2243 = (i8)+264;
	*(i8*)(intptr_t)(ws+1144) = v2243;
	i8 v2244 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2244)();

	i8 v2245 = *(i8*)(intptr_t)(ws+1152);
	i8 v2246 = (i8)(intptr_t)(ws+904);
	*(i8*)(intptr_t)v2246 = v2245;

	i8 v2247 = (i8)(intptr_t)(ws+904);
	i8 v2248 = *(i8*)(intptr_t)v2247;
	i8 v2249 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2249 = v2248;

	i8 v2250 = (i8)(intptr_t)(ws+912);
	i8 v2251 = *(i8*)(intptr_t)v2250;
	i8 v2252 = (i8)(intptr_t)(ws+728);
	i8 v2253 = *(i8*)(intptr_t)v2252;
	*(i8*)(intptr_t)v2253 = v2251;

	i8 v2254 = (i8)(intptr_t)(ws+912);
	i8 v2255 = *(i8*)(intptr_t)v2254;
	i8 v2256 = (i8)(intptr_t)(ws+728);
	i8 v2257 = *(i8*)(intptr_t)v2256;
	i8 v2258 = v2257+(+8);
	*(i8*)(intptr_t)v2258 = v2255;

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

	i8 v2259 = (i8)(intptr_t)(ws+992);
	i8 v2260 = *(i8*)(intptr_t)v2259;
	i8 v2261 = v2260+(+188);
	i1 v2262 = *(i1*)(intptr_t)v2261;
	i1 v2263 = v2262&(+2);
	i1 v2264 = (i1)+0;
	if (v2263==v2264) goto c01_0208; else goto c01_0209;

c01_0208:;

	i8 v2265 = (i8)(intptr_t)(f61_StartError);

	((void(*)(void))(intptr_t)v2265)();

	i8 v2266 = (i8)(intptr_t)c01_s001c;
	*(i8*)(intptr_t)(ws+3344) = v2266;
	i8 v2267 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2267)();

	i8 v2268 = (i8)(intptr_t)(ws+992);
	i8 v2269 = *(i8*)(intptr_t)v2268;
	i8 v2270 = v2269+(+186);
	i2 v2271 = *(i2*)(intptr_t)v2270;
	*(i2*)(intptr_t)(ws+1000) = v2271;
	i8 v2272 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v2272)();

	i1 v2273 = (i1)+32;
	*(i1*)(intptr_t)(ws+3360) = v2273;
	i8 v2274 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v2274)();

	i8 v2275 = (i8)(intptr_t)(ws+992);
	i8 v2276 = *(i8*)(intptr_t)v2275;
	i8 v2277 = v2276+(+152);
	i8 v2278 = *(i8*)(intptr_t)v2277;
	i8 v2279 = (i8)+0;
	if (v2278==v2279) goto c01_020e; else goto c01_020d;

c01_020d:;

	i8 v2280 = (i8)(intptr_t)c01_s001d;
	*(i8*)(intptr_t)(ws+3344) = v2280;
	i8 v2281 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2281)();

	i8 v2282 = (i8)(intptr_t)(ws+992);
	i8 v2283 = *(i8*)(intptr_t)v2282;
	i8 v2284 = v2283+(+152);
	i8 v2285 = *(i8*)(intptr_t)v2284;
	*(i8*)(intptr_t)(ws+3344) = v2285;
	i8 v2286 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2286)();

	i8 v2287 = (i8)(intptr_t)c01_s001e;
	*(i8*)(intptr_t)(ws+3344) = v2287;
	i8 v2288 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2288)();

	goto c01_020a;

c01_020e:;

	i8 v2289 = (i8)(intptr_t)c01_s001f;
	*(i8*)(intptr_t)(ws+3344) = v2289;
	i8 v2290 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2290)();

c01_020a:;

	i8 v2291 = (i8)(intptr_t)(f62_EndError);

	((void(*)(void))(intptr_t)v2291)();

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

	i8 v2347 = (i8)(intptr_t)(ws+737);
	i1 v2348 = *(i1*)(intptr_t)v2347;
	i2 v2349 = v2348;
	i8 v2350 = (i8)(intptr_t)(ws+738);
	i1 v2351 = *(i1*)(intptr_t)v2350;
	i2 v2352 = v2351;
	i1 v2353 = (i1)+8;
	i2 v2354 = ((i2)v2352)<<v2353;
	i2 v2355 = v2349|v2354;
	i8 v2356 = (i8)(intptr_t)(ws+922);
	*(i2*)(intptr_t)v2356 = v2355;

	i8 v2357 = (i8)(intptr_t)(ws+739);
	i1 v2358 = *(i1*)(intptr_t)v2357;
	i8 v2359 = (i8)(intptr_t)(ws+936);
	*(i1*)(intptr_t)v2359 = v2358;

	i8 v2360 = (i8)(intptr_t)(ws+740);
	i1 v2361 = *(i1*)(intptr_t)v2360;
	i2 v2362 = v2361;
	i8 v2363 = (i8)(intptr_t)(ws+741);
	i1 v2364 = *(i1*)(intptr_t)v2363;
	i2 v2365 = v2364;
	i1 v2366 = (i1)+8;
	i2 v2367 = ((i2)v2365)<<v2366;
	i2 v2368 = v2362|v2367;
	i8 v2369 = (i8)(intptr_t)(ws+938);
	*(i2*)(intptr_t)v2369 = v2368;

	i8 v2370 = (i8)(intptr_t)(ws+56);
	i8 v2371 = *(i8*)(intptr_t)v2370;
	i8 v2372 = *(i8*)(intptr_t)v2371;
	*(i8*)(intptr_t)(ws+1056) = v2372;
	i8 v2373 = (i8)(intptr_t)(ws+922);
	i2 v2374 = *(i2*)(intptr_t)v2373;
	*(i2*)(intptr_t)(ws+1064) = v2374;
	i8 v2375 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2375)();

	i8 v2376 = *(i8*)(intptr_t)(ws+1072);
	i8 v2377 = (i8)(intptr_t)(ws+976);
	*(i8*)(intptr_t)v2377 = v2376;

	i8 v2378 = (i8)(intptr_t)(ws+976);
	i8 v2379 = *(i8*)(intptr_t)v2378;
	i8 v2380 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2380 = v2379;

	i8 v2381 = (i8)(intptr_t)(ws+928);
	i8 v2382 = *(i8*)(intptr_t)v2381;
	*(i8*)(intptr_t)(ws+3304) = v2382;
	i8 v2383 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2383)();

	i8 v2384 = *(i8*)(intptr_t)(ws+3312);
	i8 v2385 = (i8)(intptr_t)(ws+984);
	*(i8*)(intptr_t)v2385 = v2384;

	i8 v2386 = (i8)(intptr_t)(ws+984);
	i8 v2387 = *(i8*)(intptr_t)v2386;
	i8 v2388 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2388 = v2387;

	i8 v2389 = (i8)(intptr_t)(ws+928);
	i8 v2390 = *(i8*)(intptr_t)v2389;
	*(i8*)(intptr_t)(ws+992) = v2390;
	i8 v2391 = (i8)(intptr_t)(f93_CheckSubExists);

	((void(*)(void))(intptr_t)v2391)();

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

	i8 v2296 = (i8)(intptr_t)(ws+744);
	i1 v2297 = *(i1*)(intptr_t)v2296;
	i1 v2298 = (i1)+0;
	if (v2297==v2298) goto c01_0212; else goto c01_0213;

c01_0212:;

	i8 v2299 = (i8)(intptr_t)(ws+920);
	i1 v2300 = *(i1*)(intptr_t)v2299;

	if (v2300 != +3) goto c01_0215;

	i1 v2301 = (i1)+99;
	*(i1*)(intptr_t)(ws+1040) = v2301;
	i8 v2302 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v2302)();

	i8 v2303 = (i8)(intptr_t)(ws+56);
	i8 v2304 = *(i8*)(intptr_t)v2303;
	i8 v2305 = *(i8*)(intptr_t)v2304;
	i8 v2306 = v2305+(+680);
	i2 v2307 = *(i2*)(intptr_t)v2306;
	i1 v2308 = v2307;
	*(i1*)(intptr_t)(ws+976) = v2308;
	i8 v2309 = (i8)(intptr_t)(f72_E_h8);

	((void(*)(void))(intptr_t)v2309)();

	i1 v2310 = (i1)+95;
	*(i1*)(intptr_t)(ws+1040) = v2310;
	i8 v2311 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v2311)();

	return;

c01_0215:;

	if (v2300 != +4) goto c01_0216;

	i8 v2312 = (i8)(intptr_t)(ws+56);
	i8 v2313 = *(i8*)(intptr_t)v2312;
	*(i8*)(intptr_t)(ws+976) = v2313;
	i8 v2314 = (i8)(intptr_t)(f78_ArchEmitSubRef);

	((void(*)(void))(intptr_t)v2314)();

	return;

c01_0216:;

	if (v2300 != +1) goto c01_0217;

	i1 v2315 = (i1)+3;
	i8 v2316 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2316 = v2315;

	goto c01_0214;

c01_0217:;

	if (v2300 != +2) goto c01_0218;

	i1 v2317 = (i1)+6;
	i8 v2318 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2318 = v2317;

	goto c01_0214;

c01_0218:;

	if (v2300 != +5) goto c01_0219;

	i1 v2319 = (i1)+4;
	i8 v2320 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2320 = v2319;

	goto c01_0214;

c01_0219:;

	if (v2300 != +6) goto c01_021a;

	i1 v2321 = (i1)+6;
	i8 v2322 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2322 = v2321;

	goto c01_0214;

c01_021a:;

	if (v2300 != +10) goto c01_021b;

	i8 v2323 = (i8)(intptr_t)(f77_E_nl);

	((void(*)(void))(intptr_t)v2323)();

	return;

c01_021b:;

	i8 v2324 = (i8)(intptr_t)(ws+920);
	i1 v2325 = *(i1*)(intptr_t)v2324;
	*(i1*)(intptr_t)(ws+1040) = v2325;
	i8 v2326 = (i8)(intptr_t)(f65_E_b8);

	((void(*)(void))(intptr_t)v2326)();

	return;

c01_0214:;


	i8 v2327 = (i8)(intptr_t)(ws+920);
	i1 v2328 = *(i1*)(intptr_t)v2327;
	i8 v2329 = (i8)(intptr_t)(ws+736);
	*(i1*)(intptr_t)v2329 = v2328;

	i1 v2330 = (i1)+1;
	i8 v2331 = (i8)(intptr_t)(ws+745);
	*(i1*)(intptr_t)v2331 = v2330;

	goto c01_020f;

c01_0213:;

	i8 v2332 = (i8)(intptr_t)(ws+920);
	i1 v2333 = *(i1*)(intptr_t)v2332;
	i8 v2334 = (i8)(intptr_t)(ws+736);
	i8 v2335 = (i8)(intptr_t)(ws+745);
	i1 v2336 = *(i1*)(intptr_t)v2335;
	i8 v2337 = v2336;
	i8 v2338 = v2334+v2337;
	*(i1*)(intptr_t)v2338 = v2333;

	i8 v2339 = (i8)(intptr_t)(ws+745);
	i1 v2340 = *(i1*)(intptr_t)v2339;
	i1 v2341 = v2340+(+1);
	i8 v2342 = (i8)(intptr_t)(ws+745);
	*(i1*)(intptr_t)v2342 = v2341;

	i8 v2343 = (i8)(intptr_t)(ws+745);
	i1 v2344 = *(i1*)(intptr_t)v2343;
	i8 v2345 = (i8)(intptr_t)(ws+744);
	i1 v2346 = *(i1*)(intptr_t)v2345;
	if (v2344==v2346) goto c01_0220; else goto c01_021f;

c01_021f:;

	return;

c01_0220:;

c01_021c:;


	i8 v2392 = (i8)(intptr_t)(ws+736);
	i1 v2393 = *(i1*)(intptr_t)v2392;

	if (v2393 != +1) goto c01_0222;

	i8 v2394 = (i8)(intptr_t)(ws+737);
	i1 v2395 = *(i1*)(intptr_t)v2394;
	i2 v2396 = v2395;
	i8 v2397 = (i8)(intptr_t)(ws+738);
	i1 v2398 = *(i1*)(intptr_t)v2397;
	i2 v2399 = v2398;
	i1 v2400 = (i1)+8;
	i2 v2401 = ((i2)v2399)<<v2400;
	i2 v2402 = v2396|v2401;
	i8 v2403 = (i8)(intptr_t)(ws+922);
	*(i2*)(intptr_t)v2403 = v2402;

	i8 v2404 = (i8)(intptr_t)(ws+56);
	i8 v2405 = *(i8*)(intptr_t)v2404;
	i8 v2406 = *(i8*)(intptr_t)v2405;
	*(i8*)(intptr_t)(ws+1056) = v2406;
	i8 v2407 = (i8)(intptr_t)(ws+922);
	i2 v2408 = *(i2*)(intptr_t)v2407;
	*(i2*)(intptr_t)(ws+1064) = v2408;
	i8 v2409 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2409)();

	i8 v2410 = *(i8*)(intptr_t)(ws+1072);
	i8 v2411 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)v2411 = v2410;

	i8 v2412 = (i8)(intptr_t)(ws+944);
	i8 v2413 = *(i8*)(intptr_t)v2412;
	i8 v2414 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2414 = v2413;

	i8 v2415 = (i8)(intptr_t)(ws+928);
	i8 v2416 = *(i8*)(intptr_t)v2415;
	*(i8*)(intptr_t)(ws+3304) = v2416;
	i8 v2417 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2417)();

	i8 v2418 = *(i8*)(intptr_t)(ws+3312);
	i8 v2419 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)v2419 = v2418;

	i8 v2420 = (i8)(intptr_t)(ws+952);
	i8 v2421 = *(i8*)(intptr_t)v2420;
	i8 v2422 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2422 = v2421;

	i8 v2423 = (i8)(intptr_t)(ws+928);
	i8 v2424 = *(i8*)(intptr_t)v2423;
	*(i8*)(intptr_t)(ws+992) = v2424;
	i8 v2425 = (i8)(intptr_t)(f93_CheckSubExists);

	((void(*)(void))(intptr_t)v2425)();

	i8 v2426 = (i8)(intptr_t)(ws+928);
	i8 v2427 = *(i8*)(intptr_t)v2426;
	*(i8*)(intptr_t)(ws+976) = v2427;
	i8 v2428 = (i8)(intptr_t)(f78_ArchEmitSubRef);

	((void(*)(void))(intptr_t)v2428)();

	goto c01_0221;

c01_0222:;

	if (v2393 != +2) goto c01_0223;

	i8 v2429 = (i8)(intptr_t)(f95_ParseWsRef);

	((void(*)(void))(intptr_t)v2429)();

	i8 v2430 = (i8)(intptr_t)(ws+936);
	i1 v2431 = *(i1*)(intptr_t)v2430;
	*(i1*)(intptr_t)(ws+976) = v2431;
	i8 v2432 = (i8)(intptr_t)(ws+928);
	i8 v2433 = *(i8*)(intptr_t)v2432;
	i8 v2434 = v2433+(+176);
	i8 v2435 = (i8)(intptr_t)(ws+936);
	i1 v2436 = *(i1*)(intptr_t)v2435;
	i8 v2437 = v2436;
	i1 v2438 = (i1)+1;
	i8 v2439 = ((i8)v2437)<<v2438;
	i8 v2440 = v2434+v2439;
	i2 v2441 = *(i2*)(intptr_t)v2440;
	i8 v2442 = (i8)(intptr_t)(ws+938);
	i2 v2443 = *(i2*)(intptr_t)v2442;
	i2 v2444 = v2441+v2443;
	*(i2*)(intptr_t)(ws+978) = v2444;
	i8 v2445 = (i8)(intptr_t)(f79_ArchEmitWSRef);

	((void(*)(void))(intptr_t)v2445)();

	goto c01_0221;

c01_0223:;

	if (v2393 != +5) goto c01_0224;

	i8 v2446 = (i8)(intptr_t)(ws+737);
	i1 v2447 = *(i1*)(intptr_t)v2446;
	i2 v2448 = v2447;
	i8 v2449 = (i8)(intptr_t)(ws+738);
	i1 v2450 = *(i1*)(intptr_t)v2449;
	i2 v2451 = v2450;
	i1 v2452 = (i1)+8;
	i2 v2453 = ((i2)v2451)<<v2452;
	i2 v2454 = v2448|v2453;
	i8 v2455 = (i8)(intptr_t)(ws+922);
	*(i2*)(intptr_t)v2455 = v2454;

	i8 v2456 = (i8)(intptr_t)(ws+739);
	i1 v2457 = *(i1*)(intptr_t)v2456;
	i8 v2458 = (i8)(intptr_t)(ws+936);
	*(i1*)(intptr_t)v2458 = v2457;

	i8 v2459 = (i8)(intptr_t)(ws+56);
	i8 v2460 = *(i8*)(intptr_t)v2459;
	i8 v2461 = *(i8*)(intptr_t)v2460;
	*(i8*)(intptr_t)(ws+1056) = v2461;
	i8 v2462 = (i8)(intptr_t)(ws+922);
	i2 v2463 = *(i2*)(intptr_t)v2462;
	*(i2*)(intptr_t)(ws+1064) = v2463;
	i8 v2464 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2464)();

	i8 v2465 = *(i8*)(intptr_t)(ws+1072);
	i8 v2466 = (i8)(intptr_t)(ws+960);
	*(i8*)(intptr_t)v2466 = v2465;

	i8 v2467 = (i8)(intptr_t)(ws+960);
	i8 v2468 = *(i8*)(intptr_t)v2467;
	i8 v2469 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2469 = v2468;

	i8 v2470 = (i8)(intptr_t)(ws+928);
	i8 v2471 = *(i8*)(intptr_t)v2470;
	*(i8*)(intptr_t)(ws+3304) = v2471;
	i8 v2472 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2472)();

	i8 v2473 = *(i8*)(intptr_t)(ws+3312);
	i8 v2474 = (i8)(intptr_t)(ws+968);
	*(i8*)(intptr_t)v2474 = v2473;

	i8 v2475 = (i8)(intptr_t)(ws+968);
	i8 v2476 = *(i8*)(intptr_t)v2475;
	i8 v2477 = (i8)(intptr_t)(ws+928);
	*(i8*)(intptr_t)v2477 = v2476;

	i8 v2478 = (i8)(intptr_t)(ws+928);
	i8 v2479 = *(i8*)(intptr_t)v2478;
	*(i8*)(intptr_t)(ws+992) = v2479;
	i8 v2480 = (i8)(intptr_t)(f93_CheckSubExists);

	((void(*)(void))(intptr_t)v2480)();

	i8 v2481 = (i8)(intptr_t)(ws+936);
	i1 v2482 = *(i1*)(intptr_t)v2481;
	*(i1*)(intptr_t)(ws+976) = v2482;
	i8 v2483 = (i8)(intptr_t)(ws+928);
	i8 v2484 = *(i8*)(intptr_t)v2483;
	i8 v2485 = v2484+(+168);
	i8 v2486 = (i8)(intptr_t)(ws+936);
	i1 v2487 = *(i1*)(intptr_t)v2486;
	i8 v2488 = v2487;
	i1 v2489 = (i1)+1;
	i8 v2490 = ((i8)v2488)<<v2489;
	i8 v2491 = v2485+v2490;
	i2 v2492 = *(i2*)(intptr_t)v2491;
	*(i2*)(intptr_t)(ws+978) = v2492;
	i8 v2493 = (i8)(intptr_t)(f79_ArchEmitWSRef);

	((void(*)(void))(intptr_t)v2493)();

	goto c01_0221;

c01_0224:;

	if (v2393 != +6) goto c01_0225;

	i8 v2494 = (i8)(intptr_t)(f95_ParseWsRef);

	((void(*)(void))(intptr_t)v2494)();

	i8 v2495 = (i8)(intptr_t)(ws+928);
	i8 v2496 = *(i8*)(intptr_t)v2495;
	i8 v2497 = v2496+(+176);
	i8 v2498 = (i8)(intptr_t)(ws+936);
	i1 v2499 = *(i1*)(intptr_t)v2498;
	i8 v2500 = v2499;
	i1 v2501 = (i1)+1;
	i8 v2502 = ((i8)v2500)<<v2501;
	i8 v2503 = v2497+v2502;
	i2 v2504 = *(i2*)(intptr_t)v2503;
	i8 v2505 = (i8)(intptr_t)(ws+938);
	i2 v2506 = *(i2*)(intptr_t)v2505;
	i2 v2507 = v2504+v2506;
	*(i2*)(intptr_t)(ws+984) = v2507;
	i8 v2508 = (i8)(intptr_t)(f68_E_u16);

	((void(*)(void))(intptr_t)v2508)();

c01_0225:;

c01_0221:;


	i1 v2509 = (i1)+0;
	i8 v2510 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2510 = v2509;

c01_020f:;

}
	void f94_WriteCharacterFromStream(void);
	void f37_Free(void);

// FlushStream workspace at ws+896 length ws+24
void f96_FlushStream(void) {

	i8 v2511 = (i8)(intptr_t)(ws+728);
	i8 v2512 = *(i8*)(intptr_t)v2511;
	i8 v2513 = *(i8*)(intptr_t)v2512;
	i8 v2514 = (i8)(intptr_t)(ws+896);
	*(i8*)(intptr_t)v2514 = v2513;

c01_0226:;

	i8 v2515 = (i8)(intptr_t)(ws+896);
	i8 v2516 = *(i8*)(intptr_t)v2515;
	i8 v2517 = (i8)+0;
	if (v2516==v2517) goto c01_022b; else goto c01_022a;

c01_022a:;

	i1 v2518 = (i1)+0;
	i8 v2519 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v2519 = v2518;

c01_022c:;

	i8 v2520 = (i8)(intptr_t)(ws+904);
	i1 v2521 = *(i1*)(intptr_t)v2520;
	i8 v2522 = (i8)(intptr_t)(ws+896);
	i8 v2523 = *(i8*)(intptr_t)v2522;
	i8 v2524 = v2523+(+255);
	i1 v2525 = *(i1*)(intptr_t)v2524;
	if (v2521==v2525) goto c01_0231; else goto c01_0230;

c01_0230:;

	i8 v2526 = (i8)(intptr_t)(ws+896);
	i8 v2527 = *(i8*)(intptr_t)v2526;
	i8 v2528 = (i8)(intptr_t)(ws+904);
	i1 v2529 = *(i1*)(intptr_t)v2528;
	i8 v2530 = v2529;
	i8 v2531 = v2527+v2530;
	i1 v2532 = *(i1*)(intptr_t)v2531;
	*(i1*)(intptr_t)(ws+920) = v2532;
	i8 v2533 = (i8)(intptr_t)(f94_WriteCharacterFromStream);

	((void(*)(void))(intptr_t)v2533)();

	i8 v2534 = (i8)(intptr_t)(ws+904);
	i1 v2535 = *(i1*)(intptr_t)v2534;
	i1 v2536 = v2535+(+1);
	i8 v2537 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v2537 = v2536;

	goto c01_022c;

c01_0231:;

	i8 v2538 = (i8)(intptr_t)(ws+896);
	i8 v2539 = *(i8*)(intptr_t)v2538;
	i8 v2540 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2540 = v2539;

	i8 v2541 = (i8)(intptr_t)(ws+896);
	i8 v2542 = *(i8*)(intptr_t)v2541;
	i8 v2543 = v2542+(+256);
	i8 v2544 = *(i8*)(intptr_t)v2543;
	i8 v2545 = (i8)(intptr_t)(ws+896);
	*(i8*)(intptr_t)v2545 = v2544;

	i8 v2546 = (i8)(intptr_t)(ws+912);
	i8 v2547 = *(i8*)(intptr_t)v2546;
	*(i8*)(intptr_t)(ws+920) = v2547;
	i8 v2548 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2548)();

	goto c01_0226;

c01_022b:;

	i8 v2549 = (i8)+0;
	i8 v2550 = (i8)(intptr_t)(ws+728);
	i8 v2551 = *(i8*)(intptr_t)v2550;
	*(i8*)(intptr_t)v2551 = v2549;

	i8 v2552 = (i8)+0;
	i8 v2553 = (i8)(intptr_t)(ws+728);
	i8 v2554 = *(i8*)(intptr_t)v2553;
	i8 v2555 = v2554+(+8);
	*(i8*)(intptr_t)v2555 = v2552;

}
	void f35_Alloc(void);

// WriteStream workspace at ws+904 length ws+24
void f97_WriteStream(void) {

	i8 v2556 = (i8)(intptr_t)(ws+728);
	i8 v2557 = *(i8*)(intptr_t)v2556;
	i8 v2558 = v2557+(+8);
	i8 v2559 = *(i8*)(intptr_t)v2558;
	i8 v2560 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2560 = v2559;

	i8 v2561 = (i8)(intptr_t)(ws+912);
	i8 v2562 = *(i8*)(intptr_t)v2561;
	i8 v2563 = v2562+(+255);
	i1 v2564 = *(i1*)(intptr_t)v2563;
	i1 v2565 = (i1)+255;
	if (v2564==v2565) goto c01_0235; else goto c01_0236;

c01_0235:;

	i8 v2566 = (i8)+264;
	*(i8*)(intptr_t)(ws+1144) = v2566;
	i8 v2567 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2567)();

	i8 v2568 = *(i8*)(intptr_t)(ws+1152);
	i8 v2569 = (i8)(intptr_t)(ws+920);
	*(i8*)(intptr_t)v2569 = v2568;

	i8 v2570 = (i8)(intptr_t)(ws+920);
	i8 v2571 = *(i8*)(intptr_t)v2570;
	i8 v2572 = (i8)(intptr_t)(ws+912);
	*(i8*)(intptr_t)v2572 = v2571;

	i8 v2573 = (i8)(intptr_t)(ws+912);
	i8 v2574 = *(i8*)(intptr_t)v2573;
	i8 v2575 = (i8)(intptr_t)(ws+728);
	i8 v2576 = *(i8*)(intptr_t)v2575;
	i8 v2577 = v2576+(+8);
	i8 v2578 = *(i8*)(intptr_t)v2577;
	i8 v2579 = v2578+(+256);
	*(i8*)(intptr_t)v2579 = v2574;

	i8 v2580 = (i8)(intptr_t)(ws+912);
	i8 v2581 = *(i8*)(intptr_t)v2580;
	i8 v2582 = (i8)(intptr_t)(ws+728);
	i8 v2583 = *(i8*)(intptr_t)v2582;
	i8 v2584 = v2583+(+8);
	*(i8*)(intptr_t)v2584 = v2581;

c01_0236:;

c01_0232:;

	i8 v2585 = (i8)(intptr_t)(ws+904);
	i1 v2586 = *(i1*)(intptr_t)v2585;
	i8 v2587 = (i8)(intptr_t)(ws+912);
	i8 v2588 = *(i8*)(intptr_t)v2587;
	i8 v2589 = (i8)(intptr_t)(ws+912);
	i8 v2590 = *(i8*)(intptr_t)v2589;
	i8 v2591 = v2590+(+255);
	i1 v2592 = *(i1*)(intptr_t)v2591;
	i8 v2593 = v2592;
	i8 v2594 = v2588+v2593;
	*(i1*)(intptr_t)v2594 = v2586;

	i8 v2595 = (i8)(intptr_t)(ws+912);
	i8 v2596 = *(i8*)(intptr_t)v2595;
	i8 v2597 = v2596+(+255);
	i1 v2598 = *(i1*)(intptr_t)v2597;
	i1 v2599 = v2598+(+1);
	i8 v2600 = (i8)(intptr_t)(ws+912);
	i8 v2601 = *(i8*)(intptr_t)v2600;
	i8 v2602 = v2601+(+255);
	*(i1*)(intptr_t)v2602 = v2599;

}
const i1 c01_s0020[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x63,0x6f,0x6f,0x66,0x69,0x6c,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// MalformedError workspace at ws+912 length ws+8
void f99_MalformedError(void) {

	i8 v2603 = (i8)(intptr_t)c01_s0020;
	*(i8*)(intptr_t)(ws+3344) = v2603;
	i8 v2604 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2604)();

	i8 v2605 = (i8)(intptr_t)(ws+912);
	i8 v2606 = *(i8*)(intptr_t)v2605;
	*(i8*)(intptr_t)(ws+3344) = v2606;
	i8 v2607 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2607)();

	i8 v2608 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2608)();

	i8 v2609 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v2609)();

}
const i1 c01_s0021[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0x65,0x6e,0x64,0x20,0x6f,0x66,0x20,0x63,0x68,0x75,0x6e,0x6b,0 };
	void f99_MalformedError(void);

// UnexpectedEndOfChunk workspace at ws+912 length ws+0
void f100_UnexpectedEndOfChunk(void) {

	i8 v2610 = (i8)(intptr_t)c01_s0021;
	*(i8*)(intptr_t)(ws+912) = v2610;
	i8 v2611 = (i8)(intptr_t)(f99_MalformedError);

	((void(*)(void))(intptr_t)v2611)();

}
	void f100_UnexpectedEndOfChunk(void);
	void f82_read_bin1(void);

// ReadB1 workspace at ws+904 length ws+2
void f101_ReadB1(void) {

	i8 v2612 = (i8)(intptr_t)(ws+860);
	i2 v2613 = *(i2*)(intptr_t)v2612;
	i2 v2614 = (i2)+1;
	if (v2613<v2614) goto c01_023a; else goto c01_023b;

c01_023a:;

	i8 v2615 = (i8)(intptr_t)(f100_UnexpectedEndOfChunk);

	((void(*)(void))(intptr_t)v2615)();

c01_023b:;

c01_0237:;

	i8 v2616 = (i8)(intptr_t)(ws+860);
	i2 v2617 = *(i2*)(intptr_t)v2616;
	i2 v2618 = v2617+(-1);
	i8 v2619 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2619 = v2618;

	i8 v2620 = (i8)(intptr_t)(ws+848);
	i8 v2621 = *(i8*)(intptr_t)v2620;
	*(i8*)(intptr_t)(ws+1104) = v2621;
	i8 v2622 = (i8)(intptr_t)(f82_read_bin1);

	((void(*)(void))(intptr_t)v2622)();

	i1 v2623 = *(i1*)(intptr_t)(ws+1112);
	i8 v2624 = (i8)(intptr_t)(ws+905);
	*(i1*)(intptr_t)v2624 = v2623;

	i8 v2625 = (i8)(intptr_t)(ws+905);
	i1 v2626 = *(i1*)(intptr_t)v2625;
	i8 v2627 = (i8)(intptr_t)(ws+904);
	*(i1*)(intptr_t)v2627 = v2626;

}
	void f100_UnexpectedEndOfChunk(void);
	void f83_read_bin2(void);

// ReadB2 workspace at ws+896 length ws+4
void f102_ReadB2(void) {

	i8 v2628 = (i8)(intptr_t)(ws+860);
	i2 v2629 = *(i2*)(intptr_t)v2628;
	i2 v2630 = (i2)+2;
	if (v2629<v2630) goto c01_023f; else goto c01_0240;

c01_023f:;

	i8 v2631 = (i8)(intptr_t)(f100_UnexpectedEndOfChunk);

	((void(*)(void))(intptr_t)v2631)();

c01_0240:;

c01_023c:;

	i8 v2632 = (i8)(intptr_t)(ws+860);
	i2 v2633 = *(i2*)(intptr_t)v2632;
	i2 v2634 = v2633+(-2);
	i8 v2635 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2635 = v2634;

	i8 v2636 = (i8)(intptr_t)(ws+848);
	i8 v2637 = *(i8*)(intptr_t)v2636;
	*(i8*)(intptr_t)(ws+1056) = v2637;
	i8 v2638 = (i8)(intptr_t)(f83_read_bin2);

	((void(*)(void))(intptr_t)v2638)();

	i2 v2639 = *(i2*)(intptr_t)(ws+1064);
	i8 v2640 = (i8)(intptr_t)(ws+898);
	*(i2*)(intptr_t)v2640 = v2639;

	i8 v2641 = (i8)(intptr_t)(ws+898);
	i2 v2642 = *(i2*)(intptr_t)v2641;
	i8 v2643 = (i8)(intptr_t)(ws+896);
	*(i2*)(intptr_t)v2643 = v2642;

}
	void f101_ReadB1(void);
	void f97_WriteStream(void);

// CopySourceChunk workspace at ws+896 length ws+1
void f103_CopySourceChunk(void) {

c01_0241:;

	i8 v2644 = (i8)(intptr_t)(ws+860);
	i2 v2645 = *(i2*)(intptr_t)v2644;
	i2 v2646 = (i2)+0;
	if (v2645==v2646) goto c01_0246; else goto c01_0245;

c01_0245:;

	i8 v2647 = (i8)(intptr_t)(f101_ReadB1);

	((void(*)(void))(intptr_t)v2647)();

	i1 v2648 = *(i1*)(intptr_t)(ws+904);
	i8 v2649 = (i8)(intptr_t)(ws+896);
	*(i1*)(intptr_t)v2649 = v2648;

	i8 v2650 = (i8)(intptr_t)(ws+896);
	i1 v2651 = *(i1*)(intptr_t)v2650;
	i8 v2652 = (i8)(intptr_t)(ws+858);
	*(i1*)(intptr_t)v2652 = v2651;

	i8 v2653 = (i8)(intptr_t)(ws+858);
	i1 v2654 = *(i1*)(intptr_t)v2653;
	*(i1*)(intptr_t)(ws+904) = v2654;
	i8 v2655 = (i8)(intptr_t)(f97_WriteStream);

	((void(*)(void))(intptr_t)v2655)();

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






	i4 v2656 = (i4)+0;
	i8 v2657 = (i8)(intptr_t)(ws+864);
	*(i4*)(intptr_t)v2657 = v2656;

c01_0247:;

	i2 v2658 = (i2)+255;
	i8 v2659 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2659 = v2658;

	i8 v2660 = (i8)(intptr_t)(ws+848);
	i8 v2661 = *(i8*)(intptr_t)v2660;
	*(i8*)(intptr_t)(ws+1056) = v2661;
	i8 v2662 = (i8)(intptr_t)(ws+864);
	i4 v2663 = *(i4*)(intptr_t)v2662;
	*(i4*)(intptr_t)(ws+1064) = v2663;
	i8 v2664 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v2664)();

	i8 v2665 = (i8)(intptr_t)(f101_ReadB1);

	((void(*)(void))(intptr_t)v2665)();

	i1 v2666 = *(i1*)(intptr_t)(ws+904);
	i8 v2667 = (i8)(intptr_t)(ws+868);
	*(i1*)(intptr_t)v2667 = v2666;

	i8 v2668 = (i8)(intptr_t)(ws+868);
	i1 v2669 = *(i1*)(intptr_t)v2668;
	i8 v2670 = (i8)(intptr_t)(ws+858);
	*(i1*)(intptr_t)v2670 = v2669;

	i8 v2671 = (i8)(intptr_t)(f102_ReadB2);

	((void(*)(void))(intptr_t)v2671)();

	i2 v2672 = *(i2*)(intptr_t)(ws+896);
	i8 v2673 = (i8)(intptr_t)(ws+870);
	*(i2*)(intptr_t)v2673 = v2672;

	i8 v2674 = (i8)(intptr_t)(ws+870);
	i2 v2675 = *(i2*)(intptr_t)v2674;
	i8 v2676 = (i8)(intptr_t)(ws+860);
	*(i2*)(intptr_t)v2676 = v2675;

	i8 v2677 = (i8)(intptr_t)(ws+864);
	i4 v2678 = *(i4*)(intptr_t)v2677;
	i8 v2679 = (i8)(intptr_t)(ws+860);
	i2 v2680 = *(i2*)(intptr_t)v2679;
	i4 v2681 = v2680;
	i4 v2682 = v2678+v2681;
	i4 v2683 = v2682+(+3);
	i8 v2684 = (i8)(intptr_t)(ws+864);
	*(i4*)(intptr_t)v2684 = v2683;

	i8 v2685 = (i8)(intptr_t)(ws+858);
	i1 v2686 = *(i1*)(intptr_t)v2685;
	i1 v2687 = (i1)+69;
	if (v2686==v2687) goto c01_024c; else goto c01_024d;

c01_024c:;

	goto c01_0248;

c01_024d:;

	i8 v2688 = (i8)(intptr_t)(ws+858);
	i1 v2689 = *(i1*)(intptr_t)v2688;
	i1 v2690 = (i1)+70;
	if (v2689==v2690) goto c01_0250; else goto c01_0251;

c01_0250:;

	i8 v2691 = (i8)(intptr_t)(f101_ReadB1);

	((void(*)(void))(intptr_t)v2691)();

	i1 v2692 = *(i1*)(intptr_t)(ws+904);
	i8 v2693 = (i8)(intptr_t)(ws+872);
	*(i1*)(intptr_t)v2693 = v2692;

	i8 v2694 = (i8)(intptr_t)(ws+872);
	i1 v2695 = *(i1*)(intptr_t)v2694;
	i8 v2696 = (i8)(intptr_t)(ws+862);
	*(i1*)(intptr_t)v2696 = v2695;

	i8 v2697 = (i8)(intptr_t)(f102_ReadB2);

	((void(*)(void))(intptr_t)v2697)();

	i2 v2698 = *(i2*)(intptr_t)(ws+896);
	i8 v2699 = (i8)(intptr_t)(ws+874);
	*(i2*)(intptr_t)v2699 = v2698;

	i8 v2700 = (i8)(intptr_t)(ws+874);
	i2 v2701 = *(i2*)(intptr_t)v2700;
	i8 v2702 = (i8)(intptr_t)(ws+856);
	*(i2*)(intptr_t)v2702 = v2701;

	i8 v2703 = (i8)(intptr_t)(ws+848);
	i8 v2704 = *(i8*)(intptr_t)v2703;
	*(i8*)(intptr_t)(ws+1056) = v2704;
	i8 v2705 = (i8)(intptr_t)(ws+856);
	i2 v2706 = *(i2*)(intptr_t)v2705;
	*(i2*)(intptr_t)(ws+1064) = v2706;
	i8 v2707 = (i8)(intptr_t)(f87_FindOrCreateSub);

	((void(*)(void))(intptr_t)v2707)();

	i8 v2708 = *(i8*)(intptr_t)(ws+1072);
	i8 v2709 = (i8)(intptr_t)(ws+880);
	*(i8*)(intptr_t)v2709 = v2708;

	i8 v2710 = (i8)(intptr_t)(ws+880);
	i8 v2711 = *(i8*)(intptr_t)v2710;
	i8 v2712 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v2712 = v2711;

	i8 v2713 = (i8)(intptr_t)(ws+56);
	i8 v2714 = *(i8*)(intptr_t)v2713;
	*(i8*)(intptr_t)(ws+3304) = v2714;
	i8 v2715 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v2715)();

	i8 v2716 = *(i8*)(intptr_t)(ws+3312);
	i8 v2717 = (i8)(intptr_t)(ws+888);
	*(i8*)(intptr_t)v2717 = v2716;

	i8 v2718 = (i8)(intptr_t)(ws+888);
	i8 v2719 = *(i8*)(intptr_t)v2718;
	i8 v2720 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v2720 = v2719;

	i8 v2721 = (i8)(intptr_t)(ws+56);
	i8 v2722 = *(i8*)(intptr_t)v2721;
	i8 v2723 = v2722+(+188);
	i1 v2724 = *(i1*)(intptr_t)v2723;
	i1 v2725 = v2724&(+1);
	i1 v2726 = (i1)+0;
	if (v2725==v2726) goto c01_0256; else goto c01_0255;

c01_0255:;

	i8 v2727 = (i8)(intptr_t)(ws+862);
	i1 v2728 = *(i1*)(intptr_t)v2727;
	i1 v2729 = v2728&(+127);
	*(i1*)(intptr_t)(ws+896) = v2729;
	i8 v2730 = (i8)(intptr_t)(f92_SetStream);

	((void(*)(void))(intptr_t)v2730)();

	i8 v2731 = (i8)(intptr_t)(f103_CopySourceChunk);

	((void(*)(void))(intptr_t)v2731)();

	i8 v2732 = (i8)(intptr_t)(ws+862);
	i1 v2733 = *(i1*)(intptr_t)v2732;
	i1 v2734 = v2733&(+128);
	i1 v2735 = (i1)+0;
	if (v2734==v2735) goto c01_025b; else goto c01_025a;

c01_025a:;

	i8 v2736 = (i8)(intptr_t)(f96_FlushStream);

	((void(*)(void))(intptr_t)v2736)();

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

	i8 v2737 = (i8)(intptr_t)(ws+840);
	i8 v2738 = *(i8*)(intptr_t)v2737;
	i8 v2739 = (i8)+0;
	if (v2738==v2739) goto c01_0261; else goto c01_0260;

c01_0260:;

	i8 v2740 = (i8)(intptr_t)c01_s0022;
	*(i8*)(intptr_t)(ws+3344) = v2740;
	i8 v2741 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2741)();

	i8 v2742 = (i8)(intptr_t)(ws+840);
	i8 v2743 = *(i8*)(intptr_t)v2742;
	i8 v2744 = v2743+(+528);
	i8 v2745 = *(i8*)(intptr_t)v2744;
	*(i8*)(intptr_t)(ws+3344) = v2745;
	i8 v2746 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2746)();

	i8 v2747 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2747)();

	i8 v2748 = (i8)(intptr_t)(ws+840);
	i8 v2749 = *(i8*)(intptr_t)v2748;
	*(i8*)(intptr_t)(ws+848) = v2749;
	i8 v2750 = (i8)(intptr_t)(f98_WriteSubroutinesToOutputFile);

	((void(*)(void))(intptr_t)v2750)();

	i8 v2751 = (i8)(intptr_t)(ws+840);
	i8 v2752 = *(i8*)(intptr_t)v2751;
	i8 v2753 = v2752+(+672);
	i8 v2754 = *(i8*)(intptr_t)v2753;
	i8 v2755 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2755 = v2754;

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

	i1 v2756 = (i1)+0;
	i8 v2757 = (i8)(intptr_t)(ws+848);
	*(i1*)(intptr_t)v2757 = v2756;

	i8 v2758 = (i8)(intptr_t)(ws+40);
	i8 v2759 = *(i8*)(intptr_t)v2758;
	i8 v2760 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2760 = v2759;

c01_0262:;

	i8 v2761 = (i8)(intptr_t)(ws+856);
	i8 v2762 = *(i8*)(intptr_t)v2761;
	i8 v2763 = (i8)+0;
	if (v2762==v2763) goto c01_0267; else goto c01_0266;

c01_0266:;

	i8 v2764 = (i8)(intptr_t)(ws+856);
	i8 v2765 = *(i8*)(intptr_t)v2764;
	i8 v2766 = v2765+(+188);
	i1 v2767 = *(i1*)(intptr_t)v2766;
	i1 v2768 = v2767&(+2);
	i1 v2769 = (i1)+0;
	if (v2768==v2769) goto c01_026c; else goto c01_026b;

c01_026b:;

	i8 v2770 = (i8)(intptr_t)(ws+856);
	i8 v2771 = *(i8*)(intptr_t)v2770;
	i8 v2772 = v2771+(+160);
	i8 v2773 = *(i8*)(intptr_t)v2772;
	i8 v2774 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2774 = v2773;

	i8 v2775 = (i8)(intptr_t)(ws+840);
	i8 v2776 = *(i8*)(intptr_t)v2775;
	i8 v2777 = (i8)+0;
	if (v2776==v2777) goto c01_0271; else goto c01_0270;

c01_0270:;

	i8 v2778 = (i8)(intptr_t)(ws+840);
	i8 v2779 = *(i8*)(intptr_t)v2778;
	i8 v2780 = v2779+(+16);
	i8 v2781 = *(i8*)(intptr_t)v2780;
	i8 v2782 = (i8)+0;
	if (v2781==v2782) goto c01_0278; else goto c01_0279;

c01_0279:;

	i8 v2783 = (i8)(intptr_t)(ws+840);
	i8 v2784 = *(i8*)(intptr_t)v2783;
	i8 v2785 = v2784+(+16);
	i8 v2786 = *(i8*)(intptr_t)v2785;
	i8 v2787 = (i8)(intptr_t)(ws+856);
	i8 v2788 = *(i8*)(intptr_t)v2787;
	if (v2786==v2788) goto c01_0278; else goto c01_0277;

c01_0277:;

	i8 v2789 = (i8)(intptr_t)c01_s0023;
	*(i8*)(intptr_t)(ws+3304) = v2789;
	i8 v2790 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2790)();

c01_0278:;

c01_0272:;

	i8 v2791 = (i8)(intptr_t)(ws+856);
	i8 v2792 = *(i8*)(intptr_t)v2791;
	i8 v2793 = (i8)(intptr_t)(ws+840);
	i8 v2794 = *(i8*)(intptr_t)v2793;
	i8 v2795 = v2794+(+16);
	*(i8*)(intptr_t)v2795 = v2792;

c01_0271:;

c01_026d:;

c01_026c:;

c01_0268:;

	i8 v2796 = (i8)(intptr_t)(ws+856);
	i8 v2797 = *(i8*)(intptr_t)v2796;
	i8 v2798 = v2797+(+8);
	i8 v2799 = *(i8*)(intptr_t)v2798;
	i8 v2800 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2800 = v2799;

	goto c01_0262;

c01_0267:;

	i8 v2801 = (i8)(intptr_t)(ws+40);
	i8 v2802 = *(i8*)(intptr_t)v2801;
	i8 v2803 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2803 = v2802;

c01_027a:;

	i8 v2804 = (i8)(intptr_t)(ws+856);
	i8 v2805 = *(i8*)(intptr_t)v2804;
	i8 v2806 = (i8)+0;
	if (v2805==v2806) goto c01_027f; else goto c01_027e;

c01_027e:;

	i8 v2807 = (i8)(intptr_t)(ws+856);
	i8 v2808 = *(i8*)(intptr_t)v2807;
	i8 v2809 = v2808+(+160);
	i8 v2810 = *(i8*)(intptr_t)v2809;
	i8 v2811 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2811 = v2810;

	i8 v2812 = (i8)(intptr_t)(ws+840);
	i8 v2813 = *(i8*)(intptr_t)v2812;
	i8 v2814 = (i8)+0;
	if (v2813==v2814) goto c01_0286; else goto c01_0287;

c01_0287:;

	i8 v2815 = (i8)(intptr_t)(ws+840);
	i8 v2816 = *(i8*)(intptr_t)v2815;
	i8 v2817 = v2816+(+16);
	i8 v2818 = *(i8*)(intptr_t)v2817;
	i8 v2819 = (i8)+0;
	if (v2818==v2819) goto c01_0285; else goto c01_0286;

c01_0285:;

	i8 v2820 = (i8)(intptr_t)c01_s0024;
	*(i8*)(intptr_t)(ws+3344) = v2820;
	i8 v2821 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2821)();

	i8 v2822 = (i8)(intptr_t)(ws+840);
	i8 v2823 = *(i8*)(intptr_t)v2822;
	i8 v2824 = v2823+(+8);
	i8 v2825 = *(i8*)(intptr_t)v2824;
	*(i8*)(intptr_t)(ws+3344) = v2825;
	i8 v2826 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2826)();

	i8 v2827 = (i8)(intptr_t)c01_s0025;
	*(i8*)(intptr_t)(ws+3344) = v2827;
	i8 v2828 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2828)();

	i1 v2829 = (i1)+1;
	i8 v2830 = (i8)(intptr_t)(ws+848);
	*(i1*)(intptr_t)v2830 = v2829;

c01_0286:;

c01_0280:;

	i8 v2831 = (i8)(intptr_t)(ws+856);
	i8 v2832 = *(i8*)(intptr_t)v2831;
	i8 v2833 = v2832+(+8);
	i8 v2834 = *(i8*)(intptr_t)v2833;
	i8 v2835 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v2835 = v2834;

	goto c01_027a;

c01_027f:;

	i8 v2836 = (i8)(intptr_t)(ws+848);
	i1 v2837 = *(i1*)(intptr_t)v2836;
	i1 v2838 = (i1)+0;
	if (v2837==v2838) goto c01_028c; else goto c01_028b;

c01_028b:;

	i8 v2839 = (i8)(intptr_t)c01_s0026;
	*(i8*)(intptr_t)(ws+3304) = v2839;
	i8 v2840 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2840)();

c01_028c:;

c01_0288:;

}
const i1 c01_s0027[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x64,0x65,0x70,0x65,0x6e,0x64,0x65,0x6e,0x63,0x79,0x20,0x67,0x72,0x61,0x70,0x68,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// push workspace at ws+3304 length ws+10
void f107_push(void) {

	i8 v2860 = (i8)(intptr_t)(ws+3248);
	i2 v2861 = *(i2*)(intptr_t)v2860;
	i8 v2862 = (i8)(intptr_t)(ws+3312);
	*(i2*)(intptr_t)v2862 = v2861;

c01_0293:;

	i8 v2863 = (i8)(intptr_t)(ws+3312);
	i2 v2864 = *(i2*)(intptr_t)v2863;
	i2 v2865 = (i2)+0;
	if (v2864==v2865) goto c01_0298; else goto c01_0297;

c01_0297:;

	i8 v2866 = (i8)(intptr_t)(ws+3312);
	i2 v2867 = *(i2*)(intptr_t)v2866;
	i2 v2868 = v2867+(-1);
	i8 v2869 = (i8)(intptr_t)(ws+3312);
	*(i2*)(intptr_t)v2869 = v2868;

	i8 v2870 = (i8)(intptr_t)(ws+848);
	i8 v2871 = (i8)(intptr_t)(ws+3312);
	i2 v2872 = *(i2*)(intptr_t)v2871;
	i8 v2873 = v2872;
	i1 v2874 = (i1)+3;
	i8 v2875 = ((i8)v2873)<<v2874;
	i8 v2876 = v2870+v2875;
	i8 v2877 = *(i8*)(intptr_t)v2876;
	i8 v2878 = (i8)(intptr_t)(ws+3304);
	i8 v2879 = *(i8*)(intptr_t)v2878;
	if (v2877==v2879) goto c01_029c; else goto c01_029d;

c01_029c:;

	return;

c01_029d:;

c01_0299:;

	goto c01_0293;

c01_0298:;

	i8 v2880 = (i8)(intptr_t)(ws+3248);
	i2 v2881 = *(i2*)(intptr_t)v2880;
	i2 v2882 = (i2)+300;
	if (v2881==v2882) goto c01_02a1; else goto c01_02a2;

c01_02a1:;

	i8 v2883 = (i8)(intptr_t)c01_s0027;
	*(i8*)(intptr_t)(ws+3344) = v2883;
	i8 v2884 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2884)();

	i8 v2885 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v2885)();

c01_02a2:;

c01_029e:;

	i8 v2886 = (i8)(intptr_t)(ws+3304);
	i8 v2887 = *(i8*)(intptr_t)v2886;
	i8 v2888 = (i8)(intptr_t)(ws+848);
	i8 v2889 = (i8)(intptr_t)(ws+3248);
	i2 v2890 = *(i2*)(intptr_t)v2889;
	i8 v2891 = v2890;
	i1 v2892 = (i1)+3;
	i8 v2893 = ((i8)v2891)<<v2892;
	i8 v2894 = v2888+v2893;
	*(i8*)(intptr_t)v2894 = v2887;

	i8 v2895 = (i8)(intptr_t)(ws+3248);
	i2 v2896 = *(i2*)(intptr_t)v2895;
	i2 v2897 = v2896+(+1);
	i8 v2898 = (i8)(intptr_t)(ws+3248);
	*(i2*)(intptr_t)v2898 = v2897;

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

	i2 v2841 = (i2)+0;
	i8 v2842 = (i8)(intptr_t)(ws+3248);
	*(i2*)(intptr_t)v2842 = v2841;

	i1 v2843 = (i1)+0;
	i8 v2844 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v2844 = v2843;

c01_028d:;

	i8 v2845 = (i8)(intptr_t)(ws+3250);
	i1 v2846 = *(i1*)(intptr_t)v2845;
	i1 v2847 = (i1)+4;
	if (v2846==v2847) goto c01_0292; else goto c01_0291;

c01_0291:;

	i2 v2848 = (i2)+0;
	i8 v2849 = (i8)(intptr_t)(ws+590);
	i8 v2850 = (i8)(intptr_t)(ws+3250);
	i1 v2851 = *(i1*)(intptr_t)v2850;
	i8 v2852 = v2851;
	i1 v2853 = (i1)+1;
	i8 v2854 = ((i8)v2852)<<v2853;
	i8 v2855 = v2849+v2854;
	*(i2*)(intptr_t)v2855 = v2848;

	i8 v2856 = (i8)(intptr_t)(ws+3250);
	i1 v2857 = *(i1*)(intptr_t)v2856;
	i1 v2858 = v2857+(+1);
	i8 v2859 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v2859 = v2858;

	goto c01_028d;

c01_0292:;


	i8 v2899 = (i8)(intptr_t)(ws+840);
	i8 v2900 = *(i8*)(intptr_t)v2899;
	*(i8*)(intptr_t)(ws+3304) = v2900;
	i8 v2901 = (i8)(intptr_t)(f107_push);

	((void(*)(void))(intptr_t)v2901)();

c01_02a3:;

	i8 v2902 = (i8)(intptr_t)(ws+3248);
	i2 v2903 = *(i2*)(intptr_t)v2902;
	i2 v2904 = (i2)+0;
	if (v2903==v2904) goto c01_02a8; else goto c01_02a7;

c01_02a7:;

	i8 v2905 = (i8)(intptr_t)(ws+3248);
	i2 v2906 = *(i2*)(intptr_t)v2905;
	i2 v2907 = v2906+(-1);
	i8 v2908 = (i8)(intptr_t)(ws+3248);
	*(i2*)(intptr_t)v2908 = v2907;

	i8 v2909 = (i8)(intptr_t)(ws+848);
	i8 v2910 = (i8)(intptr_t)(ws+3248);
	i2 v2911 = *(i2*)(intptr_t)v2910;
	i8 v2912 = v2911;
	i1 v2913 = (i1)+3;
	i8 v2914 = ((i8)v2912)<<v2913;
	i8 v2915 = v2909+v2914;
	i8 v2916 = *(i8*)(intptr_t)v2915;
	i8 v2917 = (i8)(intptr_t)(ws+840);
	*(i8*)(intptr_t)v2917 = v2916;

	i8 v2918 = (i8)(intptr_t)(ws+840);
	i8 v2919 = *(i8*)(intptr_t)v2918;
	i8 v2920 = v2919+(+188);
	i1 v2921 = *(i1*)(intptr_t)v2920;
	i1 v2922 = v2921|(+1);
	i8 v2923 = (i8)(intptr_t)(ws+840);
	i8 v2924 = *(i8*)(intptr_t)v2923;
	i8 v2925 = v2924+(+188);
	*(i1*)(intptr_t)v2925 = v2922;

	i1 v2926 = (i1)+0;
	i8 v2927 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v2927 = v2926;

c01_02a9:;

	i8 v2928 = (i8)(intptr_t)(ws+3250);
	i1 v2929 = *(i1*)(intptr_t)v2928;
	i1 v2930 = (i1)+4;
	if (v2929==v2930) goto c01_02ae; else goto c01_02ad;

c01_02ad:;

	i4 v2931 = (i4)+65535;
	i8 v2932 = (i8)(intptr_t)(ws+840);
	i8 v2933 = *(i8*)(intptr_t)v2932;
	i8 v2934 = v2933+(+176);
	i8 v2935 = (i8)(intptr_t)(ws+3250);
	i1 v2936 = *(i1*)(intptr_t)v2935;
	i8 v2937 = v2936;
	i1 v2938 = (i1)+1;
	i8 v2939 = ((i8)v2937)<<v2938;
	i8 v2940 = v2934+v2939;
	i2 v2941 = *(i2*)(intptr_t)v2940;
	i4 v2942 = v2941;
	i8 v2943 = (i8)(intptr_t)(ws+840);
	i8 v2944 = *(i8*)(intptr_t)v2943;
	i8 v2945 = v2944+(+168);
	i8 v2946 = (i8)(intptr_t)(ws+3250);
	i1 v2947 = *(i1*)(intptr_t)v2946;
	i8 v2948 = v2947;
	i1 v2949 = (i1)+1;
	i8 v2950 = ((i8)v2948)<<v2949;
	i8 v2951 = v2945+v2950;
	i2 v2952 = *(i2*)(intptr_t)v2951;
	i4 v2953 = v2952;
	i4 v2954 = v2942+v2953;
	if (v2931<v2954) goto c01_02b2; else goto c01_02b3;

c01_02b2:;

	i8 v2955 = (i8)(intptr_t)c01_s0028;
	*(i8*)(intptr_t)(ws+3304) = v2955;
	i8 v2956 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v2956)();

c01_02b3:;

c01_02af:;

	i8 v2957 = (i8)(intptr_t)(ws+840);
	i8 v2958 = *(i8*)(intptr_t)v2957;
	i8 v2959 = v2958+(+176);
	i8 v2960 = (i8)(intptr_t)(ws+3250);
	i1 v2961 = *(i1*)(intptr_t)v2960;
	i8 v2962 = v2961;
	i1 v2963 = (i1)+1;
	i8 v2964 = ((i8)v2962)<<v2963;
	i8 v2965 = v2959+v2964;
	i2 v2966 = *(i2*)(intptr_t)v2965;
	i8 v2967 = (i8)(intptr_t)(ws+840);
	i8 v2968 = *(i8*)(intptr_t)v2967;
	i8 v2969 = v2968+(+168);
	i8 v2970 = (i8)(intptr_t)(ws+3250);
	i1 v2971 = *(i1*)(intptr_t)v2970;
	i8 v2972 = v2971;
	i1 v2973 = (i1)+1;
	i8 v2974 = ((i8)v2972)<<v2973;
	i8 v2975 = v2969+v2974;
	i2 v2976 = *(i2*)(intptr_t)v2975;
	i2 v2977 = v2966+v2976;
	i8 v2978 = (i8)(intptr_t)(ws+3260);
	*(i2*)(intptr_t)v2978 = v2977;

	i8 v2979 = (i8)(intptr_t)(ws+3260);
	i2 v2980 = *(i2*)(intptr_t)v2979;
	*(i2*)(intptr_t)(ws+3304) = v2980;
	i1 v2981 = (i1)+8;
	*(i1*)(intptr_t)(ws+3306) = v2981;
	i8 v2982 = (i8)(intptr_t)(f76_ArchAlignUp);

	((void(*)(void))(intptr_t)v2982)();

	i2 v2983 = *(i2*)(intptr_t)(ws+3308);
	i8 v2984 = (i8)(intptr_t)(ws+3262);
	*(i2*)(intptr_t)v2984 = v2983;

	i8 v2985 = (i8)(intptr_t)(ws+3262);
	i2 v2986 = *(i2*)(intptr_t)v2985;
	i8 v2987 = (i8)(intptr_t)(ws+3252);
	i8 v2988 = (i8)(intptr_t)(ws+3250);
	i1 v2989 = *(i1*)(intptr_t)v2988;
	i8 v2990 = v2989;
	i1 v2991 = (i1)+1;
	i8 v2992 = ((i8)v2990)<<v2991;
	i8 v2993 = v2987+v2992;
	*(i2*)(intptr_t)v2993 = v2986;

	i8 v2994 = (i8)(intptr_t)(ws+3252);
	i8 v2995 = (i8)(intptr_t)(ws+3250);
	i1 v2996 = *(i1*)(intptr_t)v2995;
	i8 v2997 = v2996;
	i1 v2998 = (i1)+1;
	i8 v2999 = ((i8)v2997)<<v2998;
	i8 v3000 = v2994+v2999;
	i2 v3001 = *(i2*)(intptr_t)v3000;
	i8 v3002 = (i8)(intptr_t)(ws+3260);
	i2 v3003 = *(i2*)(intptr_t)v3002;
	if (v3001<v3003) goto c01_02b7; else goto c01_02b8;

c01_02b7:;

	i8 v3004 = (i8)(intptr_t)c01_s0029;
	*(i8*)(intptr_t)(ws+3304) = v3004;
	i8 v3005 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3005)();

c01_02b8:;

c01_02b4:;

	i8 v3006 = (i8)(intptr_t)(ws+590);
	i8 v3007 = (i8)(intptr_t)(ws+3250);
	i1 v3008 = *(i1*)(intptr_t)v3007;
	i8 v3009 = v3008;
	i1 v3010 = (i1)+1;
	i8 v3011 = ((i8)v3009)<<v3010;
	i8 v3012 = v3006+v3011;
	i2 v3013 = *(i2*)(intptr_t)v3012;
	i8 v3014 = (i8)(intptr_t)(ws+3260);
	i2 v3015 = *(i2*)(intptr_t)v3014;
	if (v3013<v3015) goto c01_02bc; else goto c01_02bd;

c01_02bc:;

	i8 v3016 = (i8)(intptr_t)(ws+3260);
	i2 v3017 = *(i2*)(intptr_t)v3016;
	i8 v3018 = (i8)(intptr_t)(ws+590);
	i8 v3019 = (i8)(intptr_t)(ws+3250);
	i1 v3020 = *(i1*)(intptr_t)v3019;
	i8 v3021 = v3020;
	i1 v3022 = (i1)+1;
	i8 v3023 = ((i8)v3021)<<v3022;
	i8 v3024 = v3018+v3023;
	*(i2*)(intptr_t)v3024 = v3017;

c01_02bd:;

c01_02b9:;

	i8 v3025 = (i8)(intptr_t)(ws+3250);
	i1 v3026 = *(i1*)(intptr_t)v3025;
	i1 v3027 = v3026+(+1);
	i8 v3028 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3028 = v3027;

	goto c01_02a9;

c01_02ae:;

	i8 v3029 = (i8)(intptr_t)(ws+840);
	i8 v3030 = *(i8*)(intptr_t)v3029;
	i8 v3031 = v3030+(+16);
	i8 v3032 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v3032 = v3031;

c01_02be:;

	i8 v3033 = (i8)(intptr_t)(ws+3264);
	i8 v3034 = *(i8*)(intptr_t)v3033;
	i8 v3035 = (i8)+0;
	if (v3034==v3035) goto c01_02c3; else goto c01_02c2;

c01_02c2:;

	i1 v3036 = (i1)+0;
	i8 v3037 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v3037 = v3036;

c01_02c4:;

	i8 v3038 = (i8)(intptr_t)(ws+3272);
	i1 v3039 = *(i1*)(intptr_t)v3038;
	i1 v3040 = (i1)+16;
	if (v3039==v3040) goto c01_02c9; else goto c01_02c8;

c01_02c8:;

	i8 v3041 = (i8)(intptr_t)(ws+3264);
	i8 v3042 = *(i8*)(intptr_t)v3041;
	i8 v3043 = v3042+(+8);
	i8 v3044 = (i8)(intptr_t)(ws+3272);
	i1 v3045 = *(i1*)(intptr_t)v3044;
	i8 v3046 = v3045;
	i1 v3047 = (i1)+3;
	i8 v3048 = ((i8)v3046)<<v3047;
	i8 v3049 = v3043+v3048;
	i8 v3050 = *(i8*)(intptr_t)v3049;
	i8 v3051 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3051 = v3050;

	i8 v3052 = (i8)(intptr_t)(ws+3272);
	i1 v3053 = *(i1*)(intptr_t)v3052;
	i1 v3054 = v3053+(+1);
	i8 v3055 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v3055 = v3054;

	i8 v3056 = (i8)(intptr_t)(ws+3280);
	i8 v3057 = *(i8*)(intptr_t)v3056;
	i8 v3058 = (i8)+0;
	if (v3057==v3058) goto c01_02cd; else goto c01_02ce;

c01_02cd:;

	goto c01_02c9;

c01_02ce:;

c01_02ca:;

	i8 v3059 = (i8)(intptr_t)(ws+3280);
	i8 v3060 = *(i8*)(intptr_t)v3059;
	*(i8*)(intptr_t)(ws+3304) = v3060;
	i8 v3061 = (i8)(intptr_t)(f88_Deref);

	((void(*)(void))(intptr_t)v3061)();

	i8 v3062 = *(i8*)(intptr_t)(ws+3312);
	i8 v3063 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v3063 = v3062;

	i8 v3064 = (i8)(intptr_t)(ws+3288);
	i8 v3065 = *(i8*)(intptr_t)v3064;
	i8 v3066 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3066 = v3065;

	i1 v3067 = (i1)+0;
	i8 v3068 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3068 = v3067;

c01_02cf:;

	i8 v3069 = (i8)(intptr_t)(ws+3250);
	i1 v3070 = *(i1*)(intptr_t)v3069;
	i1 v3071 = (i1)+4;
	if (v3070==v3071) goto c01_02d4; else goto c01_02d3;

c01_02d3:;

	i8 v3072 = (i8)(intptr_t)(ws+3280);
	i8 v3073 = *(i8*)(intptr_t)v3072;
	i8 v3074 = v3073+(+176);
	i8 v3075 = (i8)(intptr_t)(ws+3250);
	i1 v3076 = *(i1*)(intptr_t)v3075;
	i8 v3077 = v3076;
	i1 v3078 = (i1)+1;
	i8 v3079 = ((i8)v3077)<<v3078;
	i8 v3080 = v3074+v3079;
	i2 v3081 = *(i2*)(intptr_t)v3080;
	i8 v3082 = (i8)(intptr_t)(ws+3296);
	*(i2*)(intptr_t)v3082 = v3081;

	i8 v3083 = (i8)(intptr_t)(ws+3252);
	i8 v3084 = (i8)(intptr_t)(ws+3250);
	i1 v3085 = *(i1*)(intptr_t)v3084;
	i8 v3086 = v3085;
	i1 v3087 = (i1)+1;
	i8 v3088 = ((i8)v3086)<<v3087;
	i8 v3089 = v3083+v3088;
	i2 v3090 = *(i2*)(intptr_t)v3089;
	i8 v3091 = (i8)(intptr_t)(ws+3298);
	*(i2*)(intptr_t)v3091 = v3090;

	i8 v3092 = (i8)(intptr_t)(ws+3296);
	i2 v3093 = *(i2*)(intptr_t)v3092;
	i8 v3094 = (i8)(intptr_t)(ws+3298);
	i2 v3095 = *(i2*)(intptr_t)v3094;
	if (v3093<v3095) goto c01_02d8; else goto c01_02d9;

c01_02d8:;

	i8 v3096 = (i8)(intptr_t)(ws+3298);
	i2 v3097 = *(i2*)(intptr_t)v3096;
	i8 v3098 = (i8)(intptr_t)(ws+3280);
	i8 v3099 = *(i8*)(intptr_t)v3098;
	i8 v3100 = v3099+(+176);
	i8 v3101 = (i8)(intptr_t)(ws+3250);
	i1 v3102 = *(i1*)(intptr_t)v3101;
	i8 v3103 = v3102;
	i1 v3104 = (i1)+1;
	i8 v3105 = ((i8)v3103)<<v3104;
	i8 v3106 = v3100+v3105;
	*(i2*)(intptr_t)v3106 = v3097;

	i8 v3107 = (i8)(intptr_t)(ws+3280);
	i8 v3108 = *(i8*)(intptr_t)v3107;
	*(i8*)(intptr_t)(ws+3304) = v3108;
	i8 v3109 = (i8)(intptr_t)(f107_push);

	((void(*)(void))(intptr_t)v3109)();

c01_02d9:;

c01_02d5:;

	i8 v3110 = (i8)(intptr_t)(ws+3250);
	i1 v3111 = *(i1*)(intptr_t)v3110;
	i1 v3112 = v3111+(+1);
	i8 v3113 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3113 = v3112;

	goto c01_02cf;

c01_02d4:;

	i8 v3114 = (i8)(intptr_t)(ws+3280);
	i8 v3115 = *(i8*)(intptr_t)v3114;
	i8 v3116 = v3115+(+188);
	i1 v3117 = *(i1*)(intptr_t)v3116;
	i1 v3118 = v3117&(+1);
	i1 v3119 = (i1)+0;
	if (v3118==v3119) goto c01_02dd; else goto c01_02de;

c01_02dd:;

	i8 v3120 = (i8)(intptr_t)(ws+3280);
	i8 v3121 = *(i8*)(intptr_t)v3120;
	*(i8*)(intptr_t)(ws+3304) = v3121;
	i8 v3122 = (i8)(intptr_t)(f107_push);

	((void(*)(void))(intptr_t)v3122)();

	i8 v3123 = (i8)(intptr_t)(ws+3280);
	i8 v3124 = *(i8*)(intptr_t)v3123;
	i8 v3125 = v3124+(+188);
	i1 v3126 = *(i1*)(intptr_t)v3125;
	i1 v3127 = v3126|(+1);
	i8 v3128 = (i8)(intptr_t)(ws+3280);
	i8 v3129 = *(i8*)(intptr_t)v3128;
	i8 v3130 = v3129+(+188);
	*(i1*)(intptr_t)v3130 = v3127;

c01_02de:;

c01_02da:;

	goto c01_02c4;

c01_02c9:;

	i8 v3131 = (i8)(intptr_t)(ws+3264);
	i8 v3132 = *(i8*)(intptr_t)v3131;
	i8 v3133 = *(i8*)(intptr_t)v3132;
	i8 v3134 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v3134 = v3133;

	goto c01_02be;

c01_02c3:;

	goto c01_02a3;

c01_02a8:;

	i8 v3135 = (i8)(intptr_t)c01_s002a;
	*(i8*)(intptr_t)(ws+3344) = v3135;
	i8 v3136 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3136)();

	i1 v3137 = (i1)+0;
	i8 v3138 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3138 = v3137;

c01_02df:;

	i8 v3139 = (i8)(intptr_t)(ws+3250);
	i1 v3140 = *(i1*)(intptr_t)v3139;
	i1 v3141 = (i1)+4;
	if (v3140==v3141) goto c01_02e4; else goto c01_02e3;

c01_02e3:;

	i8 v3142 = (i8)(intptr_t)c01_s002b;
	*(i8*)(intptr_t)(ws+3344) = v3142;
	i8 v3143 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3143)();

	i8 v3144 = (i8)(intptr_t)(ws+3250);
	i1 v3145 = *(i1*)(intptr_t)v3144;
	*(i1*)(intptr_t)(ws+3304) = v3145;
	i8 v3146 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v3146)();

	i8 v3147 = (i8)(intptr_t)c01_s002c;
	*(i8*)(intptr_t)(ws+3344) = v3147;
	i8 v3148 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3148)();

	i8 v3149 = (i8)(intptr_t)(ws+590);
	i8 v3150 = (i8)(intptr_t)(ws+3250);
	i1 v3151 = *(i1*)(intptr_t)v3150;
	i8 v3152 = v3151;
	i1 v3153 = (i1)+1;
	i8 v3154 = ((i8)v3152)<<v3153;
	i8 v3155 = v3149+v3154;
	i2 v3156 = *(i2*)(intptr_t)v3155;
	*(i2*)(intptr_t)(ws+3304) = v3156;
	i8 v3157 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v3157)();

	i8 v3158 = (i8)(intptr_t)c01_s002d;
	*(i8*)(intptr_t)(ws+3344) = v3158;
	i8 v3159 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3159)();

	i8 v3160 = (i8)(intptr_t)(ws+3250);
	i1 v3161 = *(i1*)(intptr_t)v3160;
	i1 v3162 = v3161+(+1);
	i8 v3163 = (i8)(intptr_t)(ws+3250);
	*(i1*)(intptr_t)v3163 = v3162;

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

	i8 v3187 = (i8)(intptr_t)c01_s0030;
	*(i8*)(intptr_t)(ws+3304) = v3187;
	i8 v3188 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3188)();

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

	i8 v3189 = (i8)(intptr_t)c01_s0031;
	*(i8*)(intptr_t)(ws+3344) = v3189;
	i8 v3190 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3190)();

	i8 v3191 = (i8)(intptr_t)(ws+840);
	i8 v3192 = *(i8*)(intptr_t)v3191;
	*(i8*)(intptr_t)(ws+3344) = v3192;
	i8 v3193 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3193)();

	i8 v3194 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v3194)();

	i8 v3195 = (i8)(intptr_t)(ws+840);
	i8 v3196 = *(i8*)(intptr_t)v3195;
	*(i8*)(intptr_t)(ws+880) = v3196;
	i8 v3197 = (i8)(intptr_t)(f90_OpenAndLoadCoo);

	((void(*)(void))(intptr_t)v3197)();

	i8 v3198 = *(i8*)(intptr_t)(ws+888);
	i8 v3199 = (i8)(intptr_t)(ws+848);
	*(i8*)(intptr_t)v3199 = v3198;

	i8 v3200 = (i8)(intptr_t)(ws+848);
	i8 v3201 = *(i8*)(intptr_t)v3200;
	i8 v3202 = (i8)(intptr_t)(ws+856);
	*(i8*)(intptr_t)v3202 = v3201;

	i8 v3203 = (i8)(intptr_t)(ws+768);
	i8 v3204 = *(i8*)(intptr_t)v3203;
	i8 v3205 = (i8)+0;
	if (v3204==v3205) goto c01_02e8; else goto c01_02e9;

c01_02e8:;

	i8 v3206 = (i8)(intptr_t)(ws+856);
	i8 v3207 = *(i8*)(intptr_t)v3206;
	i8 v3208 = (i8)(intptr_t)(ws+768);
	*(i8*)(intptr_t)v3208 = v3207;

	i8 v3209 = (i8)(intptr_t)(ws+856);
	i8 v3210 = *(i8*)(intptr_t)v3209;
	i8 v3211 = (i8)(intptr_t)(ws+760);
	*(i8*)(intptr_t)v3211 = v3210;

	goto c01_02e5;

c01_02e9:;

	i8 v3212 = (i8)(intptr_t)(ws+856);
	i8 v3213 = *(i8*)(intptr_t)v3212;
	i8 v3214 = (i8)(intptr_t)(ws+760);
	i8 v3215 = *(i8*)(intptr_t)v3214;
	i8 v3216 = v3215+(+672);
	*(i8*)(intptr_t)v3216 = v3213;

	i8 v3217 = (i8)(intptr_t)(ws+856);
	i8 v3218 = *(i8*)(intptr_t)v3217;
	i8 v3219 = (i8)(intptr_t)(ws+760);
	*(i8*)(intptr_t)v3219 = v3218;

c01_02e5:;

	i8 v3220 = (i8)(intptr_t)(ws+856);
	i8 v3221 = *(i8*)(intptr_t)v3220;
	*(i8*)(intptr_t)(ws+1104) = v3221;
	i2 v3222 = (i2)+0;
	*(i2*)(intptr_t)(ws+1112) = v3222;
	i8 v3223 = (i8)(intptr_t)(f86_FindSub);

	((void(*)(void))(intptr_t)v3223)();

	i8 v3224 = *(i8*)(intptr_t)(ws+1120);
	i8 v3225 = (i8)(intptr_t)(ws+864);
	*(i8*)(intptr_t)v3225 = v3224;

	i8 v3226 = (i8)(intptr_t)(ws+864);
	i8 v3227 = *(i8*)(intptr_t)v3226;
	i8 v3228 = *(i8*)(intptr_t)v3227;
	i8 v3229 = (i8)(intptr_t)(ws+872);
	*(i8*)(intptr_t)v3229 = v3228;

	i8 v3230 = (i8)(intptr_t)(ws+872);
	i8 v3231 = *(i8*)(intptr_t)v3230;
	i8 v3232 = (i8)+0;
	if (v3231==v3232) goto c01_02ee; else goto c01_02ed;

c01_02ed:;

	i8 v3233 = (i8)(intptr_t)(ws+784);
	i8 v3234 = *(i8*)(intptr_t)v3233;
	i8 v3235 = (i8)+0;
	if (v3234==v3235) goto c01_02f2; else goto c01_02f3;

c01_02f2:;

	i8 v3236 = (i8)(intptr_t)(ws+872);
	i8 v3237 = *(i8*)(intptr_t)v3236;
	i8 v3238 = (i8)(intptr_t)(ws+784);
	*(i8*)(intptr_t)v3238 = v3237;

c01_02f3:;

c01_02ef:;

c01_02ee:;

c01_02ea:;

	i8 v3239 = (i8)(intptr_t)(ws+792);
	i8 v3240 = *(i8*)(intptr_t)v3239;
	i8 v3241 = (i8)+0;
	if (v3240==v3241) goto c01_02f8; else goto c01_02f7;

c01_02f7:;

	i8 v3242 = (i8)(intptr_t)(ws+792);
	i8 v3243 = *(i8*)(intptr_t)v3242;
	*(i8*)(intptr_t)(ws+1056) = v3243;
	i8 v3244 = (i8)(intptr_t)(ws+872);
	i8 v3245 = *(i8*)(intptr_t)v3244;
	*(i8*)(intptr_t)(ws+1064) = v3245;
	i8 v3246 = (i8)(intptr_t)(f85_AddRef);

	((void(*)(void))(intptr_t)v3246)();

c01_02f8:;

c01_02f4:;

	i8 v3247 = (i8)(intptr_t)(ws+872);
	i8 v3248 = *(i8*)(intptr_t)v3247;
	i8 v3249 = (i8)(intptr_t)(ws+792);
	*(i8*)(intptr_t)v3249 = v3248;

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
































	i8 v492 = (i8)(intptr_t)(ws+0);
	i8 v493 = *(i8*)(intptr_t)v492;
	i8 v494 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v494 = v493;

	i8 v495 = (i8)+0;
	i8 v496 = (i8)(intptr_t)(ws+24);
	i8 v497 = *(i8*)(intptr_t)v496;
	*(i8*)(intptr_t)v497 = v495;

	i8 v498 = (i8)(intptr_t)(ws+8);
	i8 v499 = *(i8*)(intptr_t)v498;
	i8 v500 = (i8)(intptr_t)(ws+0);
	i8 v501 = *(i8*)(intptr_t)v500;
	i8 v502 = v499-v501;
	i8 v503 = (i8)(intptr_t)(ws+24);
	i8 v504 = *(i8*)(intptr_t)v503;
	i8 v505 = v504+(+8);
	*(i8*)(intptr_t)v505 = v502;






























	i8 v1418 = (i8)+0;
	i8 v1419 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1419 = v1418;

	i8 v1420 = (i8)+0;
	i8 v1421 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1421 = v1420;

	i2 v1422 = (i2)+1;
	i8 v1423 = (i8)(intptr_t)(ws+48);
	*(i2*)(intptr_t)v1423 = v1422;






















	i1 v1654 = (i1)+1;
	i8 v1655 = (i8)(intptr_t)(ws+598);
	*(i1*)(intptr_t)v1655 = v1654;













	i1 v2292 = (i1)+0;
	i8 v2293 = (i8)(intptr_t)(ws+744);
	*(i1*)(intptr_t)v2293 = v2292;

	i1 v2294 = (i1)+0;
	i8 v2295 = (i8)(intptr_t)(ws+745);
	*(i1*)(intptr_t)v2295 = v2294;








	i8 v3164 = (i8)(intptr_t)c01_s002e;
	*(i8*)(intptr_t)(ws+3344) = v3164;
	i8 v3165 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3165)();

	i8 v3166 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v3166)();

	i8 v3167 = *(i8*)(intptr_t)(ws+840);
	i8 v3168 = (i8)(intptr_t)(ws+752);
	*(i8*)(intptr_t)v3168 = v3167;

	i8 v3169 = (i8)(intptr_t)(ws+752);
	i8 v3170 = *(i8*)(intptr_t)v3169;
	i1 v3171 = (i1)+10;
	i8 v3172 = ((i8)v3170)>>v3171;
	i2 v3173 = v3172;
	*(i2*)(intptr_t)(ws+3304) = v3173;
	i8 v3174 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v3174)();

	i8 v3175 = (i8)(intptr_t)c01_s002f;
	*(i8*)(intptr_t)(ws+3344) = v3175;
	i8 v3176 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3176)();

	i8 v3177 = (i8)+0;
	i8 v3178 = (i8)(intptr_t)(ws+760);
	*(i8*)(intptr_t)v3178 = v3177;

	i8 v3179 = (i8)+0;
	i8 v3180 = (i8)(intptr_t)(ws+768);
	*(i8*)(intptr_t)v3180 = v3179;

	i8 v3181 = (i8)+0;
	i8 v3182 = (i8)(intptr_t)(ws+776);
	*(i8*)(intptr_t)v3182 = v3181;

	i8 v3183 = (i8)+0;
	i8 v3184 = (i8)(intptr_t)(ws+784);
	*(i8*)(intptr_t)v3184 = v3183;

	i8 v3185 = (i8)+0;
	i8 v3186 = (i8)(intptr_t)(ws+792);
	*(i8*)(intptr_t)v3186 = v3185;



	i8 v3250 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v3250)();

c01_02f9:;

	i8 v3251 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v3251)();

	i8 v3252 = *(i8*)(intptr_t)(ws+840);
	i8 v3253 = (i8)(intptr_t)(ws+800);
	*(i8*)(intptr_t)v3253 = v3252;

	i8 v3254 = (i8)(intptr_t)(ws+800);
	i8 v3255 = *(i8*)(intptr_t)v3254;
	i8 v3256 = (i8)(intptr_t)(ws+808);
	*(i8*)(intptr_t)v3256 = v3255;

	i8 v3257 = (i8)(intptr_t)(ws+808);
	i8 v3258 = *(i8*)(intptr_t)v3257;
	i8 v3259 = (i8)+0;
	if (v3258==v3259) goto c01_02fe; else goto c01_02ff;

c01_02fe:;

	goto c01_02fa;

c01_02ff:;

c01_02fb:;

	i8 v3260 = (i8)(intptr_t)(ws+808);
	i8 v3261 = *(i8*)(intptr_t)v3260;
	*(i8*)(intptr_t)(ws+840) = v3261;
	i8 v3262 = (i8)(intptr_t)c01_s0032;
	*(i8*)(intptr_t)(ws+848) = v3262;
	i8 v3263 = (i8)(intptr_t)(f28_StrICmp);

	((void(*)(void))(intptr_t)v3263)();

	i1 v3264 = *(i1*)(intptr_t)(ws+856);
	i8 v3265 = (i8)(intptr_t)(ws+816);
	*(i1*)(intptr_t)v3265 = v3264;

	i8 v3266 = (i8)(intptr_t)(ws+816);
	i1 v3267 = *(i1*)(intptr_t)v3266;
	i1 v3268 = (i1)+0;
	if (v3267==v3268) goto c01_0303; else goto c01_0304;

c01_0303:;

	i8 v3269 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v3269)();

	i8 v3270 = *(i8*)(intptr_t)(ws+840);
	i8 v3271 = (i8)(intptr_t)(ws+824);
	*(i8*)(intptr_t)v3271 = v3270;

	i8 v3272 = (i8)(intptr_t)(ws+824);
	i8 v3273 = *(i8*)(intptr_t)v3272;
	i8 v3274 = (i8)(intptr_t)(ws+776);
	*(i8*)(intptr_t)v3274 = v3273;

	goto c01_0300;

c01_0304:;

	i8 v3275 = (i8)(intptr_t)(ws+808);
	i8 v3276 = *(i8*)(intptr_t)v3275;
	i1 v3277 = *(i1*)(intptr_t)v3276;
	i1 v3278 = (i1)+45;
	if (v3277==v3278) goto c01_0307; else goto c01_0308;

c01_0307:;

	i8 v3279 = (i8)(intptr_t)(f108_SyntaxError);

	((void(*)(void))(intptr_t)v3279)();

	goto c01_0300;

c01_0308:;

	i8 v3280 = (i8)(intptr_t)(ws+808);
	i8 v3281 = *(i8*)(intptr_t)v3280;
	*(i8*)(intptr_t)(ws+840) = v3281;
	i8 v3282 = (i8)(intptr_t)(f109_AddInputFile);

	((void(*)(void))(intptr_t)v3282)();

c01_0300:;

	goto c01_02f9;

c01_02fa:;

	i8 v3283 = (i8)(intptr_t)(ws+784);
	i8 v3284 = *(i8*)(intptr_t)v3283;
	i8 v3285 = (i8)+0;
	if (v3284==v3285) goto c01_030c; else goto c01_030d;

c01_030c:;

	i8 v3286 = (i8)(intptr_t)c01_s0033;
	*(i8*)(intptr_t)(ws+3304) = v3286;
	i8 v3287 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3287)();

c01_030d:;

c01_0309:;

	i8 v3288 = (i8)(intptr_t)(ws+776);
	i8 v3289 = *(i8*)(intptr_t)v3288;
	i8 v3290 = (i8)+0;
	if (v3289==v3290) goto c01_0311; else goto c01_0312;

c01_0311:;

	i8 v3291 = (i8)(intptr_t)c01_s0034;
	*(i8*)(intptr_t)(ws+3304) = v3291;
	i8 v3292 = (i8)(intptr_t)(f63_SimpleError);

	((void(*)(void))(intptr_t)v3292)();

c01_0312:;

c01_030e:;

	i8 v3293 = (i8)(intptr_t)c01_s0035;
	*(i8*)(intptr_t)(ws+3344) = v3293;
	i8 v3294 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3294)();

	i8 v3295 = (i8)(intptr_t)(f105_ResolveExternals);

	((void(*)(void))(intptr_t)v3295)();

	i8 v3296 = (i8)(intptr_t)(ws+784);
	i8 v3297 = *(i8*)(intptr_t)v3296;
	*(i8*)(intptr_t)(ws+840) = v3297;
	i8 v3298 = (i8)(intptr_t)(f106_PlaceSubroutines);

	((void(*)(void))(intptr_t)v3298)();

	i8 v3299 = (i8)(intptr_t)(ws+776);
	i8 v3300 = *(i8*)(intptr_t)v3299;
	*(i8*)(intptr_t)(ws+840) = v3300;
	i8 v3301 = (i8)(intptr_t)(f74_EmitterOpenfile);

	((void(*)(void))(intptr_t)v3301)();

	i8 v3302 = (i8)(intptr_t)c01_s0036;
	*(i8*)(intptr_t)(ws+3344) = v3302;
	i8 v3303 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3303)();

	i8 v3304 = (i8)(intptr_t)(ws+776);
	i8 v3305 = *(i8*)(intptr_t)v3304;
	*(i8*)(intptr_t)(ws+3344) = v3305;
	i8 v3306 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3306)();

	i8 v3307 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v3307)();

	i8 v3308 = (i8)(intptr_t)(f91_InitStreams);

	((void(*)(void))(intptr_t)v3308)();

	i1 v3309 = (i1)+7;
	*(i1*)(intptr_t)(ws+896) = v3309;
	i8 v3310 = (i8)(intptr_t)(f92_SetStream);

	((void(*)(void))(intptr_t)v3310)();

	i8 v3311 = (i8)(intptr_t)(ws+768);
	i8 v3312 = *(i8*)(intptr_t)v3311;
	*(i8*)(intptr_t)(ws+840) = v3312;
	i8 v3313 = (i8)(intptr_t)(f80_ArchEmitHeader);

	((void(*)(void))(intptr_t)v3313)();

	i8 v3314 = (i8)(intptr_t)(f96_FlushStream);

	((void(*)(void))(intptr_t)v3314)();

	i8 v3315 = (i8)(intptr_t)(ws+768);
	i8 v3316 = *(i8*)(intptr_t)v3315;
	*(i8*)(intptr_t)(ws+840) = v3316;
	i8 v3317 = (i8)(intptr_t)(f104_WriteAllSubroutinesToOutputFile);

	((void(*)(void))(intptr_t)v3317)();

	i1 v3318 = (i1)+7;
	*(i1*)(intptr_t)(ws+896) = v3318;
	i8 v3319 = (i8)(intptr_t)(f92_SetStream);

	((void(*)(void))(intptr_t)v3319)();

	i8 v3320 = (i8)(intptr_t)(ws+768);
	i8 v3321 = *(i8*)(intptr_t)v3320;
	*(i8*)(intptr_t)(ws+840) = v3321;
	i8 v3322 = (i8)(intptr_t)(f81_ArchEmitFooter);

	((void(*)(void))(intptr_t)v3322)();

	i8 v3323 = (i8)(intptr_t)(f96_FlushStream);

	((void(*)(void))(intptr_t)v3323)();

	i8 v3324 = (i8)(intptr_t)(f75_EmitterClosefile);

	((void(*)(void))(intptr_t)v3324)();

	i8 v3325 = (i8)(intptr_t)c01_s0037;
	*(i8*)(intptr_t)(ws+3344) = v3325;
	i8 v3326 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3326)();

	i8 v3327 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v3327)();

	i8 v3328 = *(i8*)(intptr_t)(ws+840);
	i8 v3329 = (i8)(intptr_t)(ws+832);
	*(i8*)(intptr_t)v3329 = v3328;

	i8 v3330 = (i8)(intptr_t)(ws+832);
	i8 v3331 = *(i8*)(intptr_t)v3330;
	i1 v3332 = (i1)+10;
	i8 v3333 = ((i8)v3331)>>v3332;
	i2 v3334 = v3333;
	*(i2*)(intptr_t)(ws+3304) = v3334;
	i8 v3335 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v3335)();

	i8 v3336 = (i8)(intptr_t)c01_s0038;
	*(i8*)(intptr_t)(ws+3344) = v3336;
	i8 v3337 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3337)();

}
void cmain(void) {
	f2___main();
}
