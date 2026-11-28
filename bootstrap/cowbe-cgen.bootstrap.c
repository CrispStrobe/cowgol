#include "cowgol.h"
static i8 workspace[0x022e];
#define ws ((i1*)workspace)

// AlignUp workspace at ws+4376 length ws+16
void f3_AlignUp(void) {

	i8 v1 = (i8)(intptr_t)(ws+4376);
	i8 v2 = *(i8*)(intptr_t)v1;
	i8 v3 = v2+(+7);
	i8 v4 = v3&(-8);
	i8 v5 = (i8)(intptr_t)(ws+4384);
	*(i8*)(intptr_t)v5 = v4;

}

// ExitWithError workspace at ws+4296 length ws+0
void f5_ExitWithError(void) {


	
exit(1); 



}

// MemSet workspace at ws+4376 length ws+24
void f6_MemSet(void) {


	
memset((void*)(intptr_t) 
*(i8*)(intptr_t)(ws+4376) 
,  
*(i1*)(intptr_t)(ws+4384) 
,  
*(i8*)(intptr_t)(ws+4392) 
); 



}

// print_char workspace at ws+4312 length ws+1
void f8_print_char(void) {


	
putchar( 
*(i1*)(intptr_t)(ws+4312) 
); 



}
	void f8_print_char(void);

// print workspace at ws+4296 length ws+9
void f11_print(void) {

c01_0001:;

	i8 v6 = (i8)(intptr_t)(ws+4296);
	i8 v7 = *(i8*)(intptr_t)v6;
	i1 v8 = *(i1*)(intptr_t)v7;
	i8 v9 = (i8)(intptr_t)(ws+4304);
	*(i1*)(intptr_t)v9 = v8;

	i8 v10 = (i8)(intptr_t)(ws+4304);
	i1 v11 = *(i1*)(intptr_t)v10;
	i1 v12 = (i1)+0;
	if (v11==v12) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v13 = (i8)(intptr_t)(ws+4304);
	i1 v14 = *(i1*)(intptr_t)v13;
	*(i1*)(intptr_t)(ws+4312) = v14;
	i8 v15 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v15)();

	i8 v16 = (i8)(intptr_t)(ws+4296);
	i8 v17 = *(i8*)(intptr_t)v16;
	i8 v18 = v17+(+1);
	i8 v19 = (i8)(intptr_t)(ws+4296);
	*(i8*)(intptr_t)v19 = v18;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+4296 length ws+0
void f12_print_nl(void) {

	i1 v20 = (i1)+10;
	*(i1*)(intptr_t)(ws+4312) = v20;
	i8 v21 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v21)();

}

// UIToA workspace at ws+4336 length ws+49
void f13_UIToA(void) {

	i8 v22 = (i8)(intptr_t)(ws+4344);
	i8 v23 = *(i8*)(intptr_t)v22;
	i8 v24 = (i8)(intptr_t)(ws+4352);
	*(i8*)(intptr_t)v24 = v23;

c01_0008:;

	i8 v25 = (i8)(intptr_t)(ws+4336);
	i4 v26 = *(i4*)(intptr_t)v25;
	i8 v27 = (i8)(intptr_t)(ws+4340);
	i1 v28 = *(i1*)(intptr_t)v27;
	i4 v29 = v28;
	i4 v30 = v26%v29;
	i1 v31 = v30;
	i8 v32 = (i8)(intptr_t)(ws+4360);
	*(i1*)(intptr_t)v32 = v31;

	i8 v33 = (i8)(intptr_t)(ws+4336);
	i4 v34 = *(i4*)(intptr_t)v33;
	i8 v35 = (i8)(intptr_t)(ws+4340);
	i1 v36 = *(i1*)(intptr_t)v35;
	i4 v37 = v36;
	i4 v38 = v34/v37;
	i8 v39 = (i8)(intptr_t)(ws+4336);
	*(i4*)(intptr_t)v39 = v38;

	i8 v40 = (i8)(intptr_t)(ws+4360);
	i1 v41 = *(i1*)(intptr_t)v40;
	i1 v42 = (i1)+10;
	if (v41<v42) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v43 = (i8)(intptr_t)(ws+4360);
	i1 v44 = *(i1*)(intptr_t)v43;
	i1 v45 = v44+(+48);
	i8 v46 = (i8)(intptr_t)(ws+4352);
	i8 v47 = *(i8*)(intptr_t)v46;
	*(i1*)(intptr_t)v47 = v45;

	goto c01_000a;

c01_000e:;

	i8 v48 = (i8)(intptr_t)(ws+4360);
	i1 v49 = *(i1*)(intptr_t)v48;
	i1 v50 = v49+(+87);
	i8 v51 = (i8)(intptr_t)(ws+4352);
	i8 v52 = *(i8*)(intptr_t)v51;
	*(i1*)(intptr_t)v52 = v50;

c01_000a:;

	i8 v53 = (i8)(intptr_t)(ws+4352);
	i8 v54 = *(i8*)(intptr_t)v53;
	i8 v55 = v54+(+1);
	i8 v56 = (i8)(intptr_t)(ws+4352);
	*(i8*)(intptr_t)v56 = v55;

	i8 v57 = (i8)(intptr_t)(ws+4336);
	i4 v58 = *(i4*)(intptr_t)v57;
	i4 v59 = (i4)+0;
	if (v58==v59) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v60 = (i8)(intptr_t)(ws+4344);
	i8 v61 = *(i8*)(intptr_t)v60;
	i8 v62 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v62 = v61;

	i8 v63 = (i8)(intptr_t)(ws+4352);
	i8 v64 = *(i8*)(intptr_t)v63;
	i8 v65 = v64+(-1);
	i8 v66 = (i8)(intptr_t)(ws+4376);
	*(i8*)(intptr_t)v66 = v65;

c01_0014:;

	i8 v67 = (i8)(intptr_t)(ws+4368);
	i8 v68 = *(i8*)(intptr_t)v67;
	i8 v69 = (i8)(intptr_t)(ws+4376);
	i8 v70 = *(i8*)(intptr_t)v69;
	if (v68<v70) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v71 = (i8)(intptr_t)(ws+4368);
	i8 v72 = *(i8*)(intptr_t)v71;
	i1 v73 = *(i1*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+4384);
	*(i1*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+4376);
	i8 v76 = *(i8*)(intptr_t)v75;
	i1 v77 = *(i1*)(intptr_t)v76;
	i8 v78 = (i8)(intptr_t)(ws+4368);
	i8 v79 = *(i8*)(intptr_t)v78;
	*(i1*)(intptr_t)v79 = v77;

	i8 v80 = (i8)(intptr_t)(ws+4384);
	i1 v81 = *(i1*)(intptr_t)v80;
	i8 v82 = (i8)(intptr_t)(ws+4376);
	i8 v83 = *(i8*)(intptr_t)v82;
	*(i1*)(intptr_t)v83 = v81;

	i8 v84 = (i8)(intptr_t)(ws+4368);
	i8 v85 = *(i8*)(intptr_t)v84;
	i8 v86 = v85+(+1);
	i8 v87 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v87 = v86;

	i8 v88 = (i8)(intptr_t)(ws+4376);
	i8 v89 = *(i8*)(intptr_t)v88;
	i8 v90 = v89+(-1);
	i8 v91 = (i8)(intptr_t)(ws+4376);
	*(i8*)(intptr_t)v91 = v90;

	goto c01_0014;

c01_0019:;

	i1 v92 = (i1)+0;
	i8 v93 = (i8)(intptr_t)(ws+4352);
	i8 v94 = *(i8*)(intptr_t)v93;
	*(i1*)(intptr_t)v94 = v92;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+4248 length ws+32
void f15_print_i32(void) {

	i8 v121 = (i8)(intptr_t)(ws+4248);
	i4 v122 = *(i4*)(intptr_t)v121;
	*(i4*)(intptr_t)(ws+4336) = v122;
	i1 v123 = (i1)+10;
	*(i1*)(intptr_t)(ws+4340) = v123;
	i8 v124 = (i8)(intptr_t)(ws+4252);
	*(i8*)(intptr_t)(ws+4344) = v124;
	i8 v125 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v125)();

	i8 v126 = *(i8*)(intptr_t)(ws+4352);
	i8 v127 = (i8)(intptr_t)(ws+4264);
	*(i8*)(intptr_t)v127 = v126;

	i8 v128 = (i8)(intptr_t)(ws+4264);
	i8 v129 = *(i8*)(intptr_t)v128;
	i8 v130 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v130 = v129;

	i8 v131 = (i8)(intptr_t)(ws+4252);
	*(i8*)(intptr_t)(ws+4296) = v131;
	i8 v132 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v132)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+4000 length ws+2
void f16_print_i16(void) {

	i8 v133 = (i8)(intptr_t)(ws+4000);
	i2 v134 = *(i2*)(intptr_t)v133;
	i4 v135 = v134;
	*(i4*)(intptr_t)(ws+4248) = v135;
	i8 v136 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v136)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+4240 length ws+1
void f17_print_i8(void) {

	i8 v137 = (i8)(intptr_t)(ws+4240);
	i1 v138 = *(i1*)(intptr_t)v137;
	i4 v139 = v138;
	*(i4*)(intptr_t)(ws+4248) = v139;
	i8 v140 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v140)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+4304 length ws+3
void f18_print_hex_i8(void) {

	i1 v141 = (i1)+2;
	i8 v142 = (i8)(intptr_t)(ws+4305);
	*(i1*)(intptr_t)v142 = v141;

c01_001f:;

	i8 v143 = (i8)(intptr_t)(ws+4304);
	i1 v144 = *(i1*)(intptr_t)v143;
	i1 v145 = (i1)+4;
	i1 v146 = ((i1)v144)>>v145;
	i8 v147 = (i8)(intptr_t)(ws+4306);
	*(i1*)(intptr_t)v147 = v146;

	i8 v148 = (i8)(intptr_t)(ws+4306);
	i1 v149 = *(i1*)(intptr_t)v148;
	i1 v150 = (i1)+10;
	if (v149<v150) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v151 = (i8)(intptr_t)(ws+4306);
	i1 v152 = *(i1*)(intptr_t)v151;
	i1 v153 = v152+(+48);
	i8 v154 = (i8)(intptr_t)(ws+4306);
	*(i1*)(intptr_t)v154 = v153;

	goto c01_0021;

c01_0025:;

	i8 v155 = (i8)(intptr_t)(ws+4306);
	i1 v156 = *(i1*)(intptr_t)v155;
	i1 v157 = v156+(+87);
	i8 v158 = (i8)(intptr_t)(ws+4306);
	*(i1*)(intptr_t)v158 = v157;

c01_0021:;

	i8 v159 = (i8)(intptr_t)(ws+4306);
	i1 v160 = *(i1*)(intptr_t)v159;
	*(i1*)(intptr_t)(ws+4312) = v160;
	i8 v161 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v161)();

	i8 v162 = (i8)(intptr_t)(ws+4304);
	i1 v163 = *(i1*)(intptr_t)v162;
	i1 v164 = (i1)+4;
	i1 v165 = ((i1)v163)<<v164;
	i8 v166 = (i8)(intptr_t)(ws+4304);
	*(i1*)(intptr_t)v166 = v165;

	i8 v167 = (i8)(intptr_t)(ws+4305);
	i1 v168 = *(i1*)(intptr_t)v167;
	i1 v169 = v168+(-1);
	i8 v170 = (i8)(intptr_t)(ws+4305);
	*(i1*)(intptr_t)v170 = v169;

	i8 v171 = (i8)(intptr_t)(ws+4305);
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

// print_hex_i16 workspace at ws+4296 length ws+2
void f19_print_hex_i16(void) {

	i8 v174 = (i8)(intptr_t)(ws+4296);
	i2 v175 = *(i2*)(intptr_t)v174;
	i1 v176 = (i1)+8;
	i2 v177 = ((i2)v175)>>v176;
	i1 v178 = v177;
	*(i1*)(intptr_t)(ws+4304) = v178;
	i8 v179 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v179)();

	i8 v180 = (i8)(intptr_t)(ws+4296);
	i2 v181 = *(i2*)(intptr_t)v180;
	i1 v182 = v181;
	*(i1*)(intptr_t)(ws+4304) = v182;
	i8 v183 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v183)();

}
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);

// print_hex_i32 workspace at ws+4296 length ws+4
void f20_print_hex_i32(void) {

	i8 v184 = (i8)(intptr_t)(ws+4296);
	i4 v185 = *(i4*)(intptr_t)v184;
	i1 v186 = (i1)+24;
	i4 v187 = ((i4)v185)>>v186;
	i1 v188 = v187;
	*(i1*)(intptr_t)(ws+4304) = v188;
	i8 v189 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v189)();

	i8 v190 = (i8)(intptr_t)(ws+4296);
	i4 v191 = *(i4*)(intptr_t)v190;
	i1 v192 = (i1)+16;
	i4 v193 = ((i4)v191)>>v192;
	i1 v194 = v193;
	*(i1*)(intptr_t)(ws+4304) = v194;
	i8 v195 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v195)();

	i8 v196 = (i8)(intptr_t)(ws+4296);
	i4 v197 = *(i4*)(intptr_t)v196;
	i1 v198 = (i1)+8;
	i4 v199 = ((i4)v197)>>v198;
	i1 v200 = v199;
	*(i1*)(intptr_t)(ws+4304) = v200;
	i8 v201 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v201)();

	i8 v202 = (i8)(intptr_t)(ws+4296);
	i4 v203 = *(i4*)(intptr_t)v202;
	i1 v204 = v203;
	*(i1*)(intptr_t)(ws+4304) = v204;
	i8 v205 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v205)();

}
	void f6_MemSet(void);

// MemZero workspace at ws+4184 length ws+16
void f22_MemZero(void) {

	i8 v307 = (i8)(intptr_t)(ws+4184);
	i8 v308 = *(i8*)(intptr_t)v307;
	*(i8*)(intptr_t)(ws+4376) = v308;
	i1 v309 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v309;
	i8 v310 = (i8)(intptr_t)(ws+4192);
	i8 v311 = *(i8*)(intptr_t)v310;
	*(i8*)(intptr_t)(ws+4392) = v311;
	i8 v312 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v312)();

}

// ArgvInit workspace at ws+4016 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v313 = (i8)(intptr_t)(ws+16);
	i8 v314 = *(i8*)(intptr_t)v313;
	i8 v315 = v314+(+8);
	i8 v316 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v316 = v315;

}

// ArgvNext workspace at ws+4016 length ws+8
void f24_ArgvNext(void) {

	i8 v317 = (i8)(intptr_t)(ws+16);
	i8 v318 = *(i8*)(intptr_t)v317;
	i8 v319 = (i8)+0;
	if (v318==v319) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v320 = (i8)+0;
	i8 v321 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v321 = v320;

	return;

c01_0053:;

c01_004f:;

	i8 v322 = (i8)(intptr_t)(ws+16);
	i8 v323 = *(i8*)(intptr_t)v322;
	i8 v324 = *(i8*)(intptr_t)v323;
	i8 v325 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v325 = v324;

	i8 v326 = (i8)(intptr_t)(ws+4016);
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

// StrLen workspace at ws+4072 length ws+25
void f29_StrLen(void) {

	i8 v433 = (i8)(intptr_t)(ws+4072);
	i8 v434 = *(i8*)(intptr_t)v433;
	i8 v435 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v435 = v434;

c01_007f:;

	i8 v436 = (i8)(intptr_t)(ws+4088);
	i8 v437 = *(i8*)(intptr_t)v436;
	i1 v438 = *(i1*)(intptr_t)v437;
	i8 v439 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v439 = v438;

	i8 v440 = (i8)(intptr_t)(ws+4096);
	i1 v441 = *(i1*)(intptr_t)v440;
	i1 v442 = (i1)+0;
	if (v441==v442) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v443 = (i8)(intptr_t)(ws+4088);
	i8 v444 = *(i8*)(intptr_t)v443;
	i8 v445 = v444+(+1);
	i8 v446 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v446 = v445;

	goto c01_007f;

c01_0080:;

	i8 v447 = (i8)(intptr_t)(ws+4088);
	i8 v448 = *(i8*)(intptr_t)v447;
	i8 v449 = (i8)(intptr_t)(ws+4072);
	i8 v450 = *(i8*)(intptr_t)v449;
	i8 v451 = v448-v450;
	i8 v452 = (i8)(intptr_t)(ws+4080);
	*(i8*)(intptr_t)v452 = v451;

}

// MemCopy workspace at ws+4272 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v472 = (i8)(intptr_t)(ws+4280);
	i8 v473 = *(i8*)(intptr_t)v472;
	i8 v474 = (i8)+0;
	if (v473==v474) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v475 = (i8)(intptr_t)(ws+4272);
	i8 v476 = *(i8*)(intptr_t)v475;
	i1 v477 = *(i1*)(intptr_t)v476;
	i8 v478 = (i8)(intptr_t)(ws+4288);
	i8 v479 = *(i8*)(intptr_t)v478;
	*(i1*)(intptr_t)v479 = v477;

	i8 v480 = (i8)(intptr_t)(ws+4288);
	i8 v481 = *(i8*)(intptr_t)v480;
	i8 v482 = v481+(+1);
	i8 v483 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v483 = v482;

	i8 v484 = (i8)(intptr_t)(ws+4272);
	i8 v485 = *(i8*)(intptr_t)v484;
	i8 v486 = v485+(+1);
	i8 v487 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v487 = v486;

	i8 v488 = (i8)(intptr_t)(ws+4280);
	i8 v489 = *(i8*)(intptr_t)v488;
	i8 v490 = v489+(-1);
	i8 v491 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v491 = v490;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+4280 length ws+96
void f34_RawAlloc(void) {

	i8 v610 = (i8)(intptr_t)(ws+4280);
	i8 v611 = *(i8*)(intptr_t)v610;
	i8 v612 = v611+(+8);
	*(i8*)(intptr_t)(ws+4376) = v612;
	i8 v613 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v613)();

	i8 v614 = *(i8*)(intptr_t)(ws+4384);
	i8 v615 = (i8)(intptr_t)(ws+4296);
	*(i8*)(intptr_t)v615 = v614;

	i8 v616 = (i8)(intptr_t)(ws+4296);
	i8 v617 = *(i8*)(intptr_t)v616;
	i8 v618 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v618 = v617;

	i8 v619 = (i8)(intptr_t)(ws+4304);
	i8 v620 = *(i8*)(intptr_t)v619;
	i8 v621 = (i8)+16;
	if (v620<v621) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v622 = (i8)+16;
	i8 v623 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v623 = v622;

c01_00ad:;

c01_00a9:;

	i8 v624 = (i8)(intptr_t)(ws+4304);
	i8 v625 = *(i8*)(intptr_t)v624;
	i8 v626 = v625+(+7);
	i8 v627 = v626&(-8);
	i8 v628 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v628 = v627;

	i8 v629 = (i8)(intptr_t)(ws+24);
	i8 v630 = *(i8*)(intptr_t)v629;
	i8 v631 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v631 = v630;

	i8 v632 = (i8)+0;
	i8 v633 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v633 = v632;

	i8 v634 = (i8)+0;
	i8 v635 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v635 = v634;

	i8 v636 = (i8)+0;
	i8 v637 = (i8)(intptr_t)(ws+4336);
	*(i8*)(intptr_t)v637 = v636;

	i8 v638 = (i8)-1;
	i8 v639 = (i8)(intptr_t)(ws+4344);
	*(i8*)(intptr_t)v639 = v638;

c01_00ae:;

	i8 v640 = (i8)(intptr_t)(ws+4312);
	i8 v641 = *(i8*)(intptr_t)v640;
	i8 v642 = (i8)+0;
	if (v641==v642) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v643 = (i8)(intptr_t)(ws+4312);
	i8 v644 = *(i8*)(intptr_t)v643;
	i8 v645 = v644+(+8);
	i8 v646 = *(i8*)(intptr_t)v645;
	i8 v647 = (i8)(intptr_t)(ws+4352);
	*(i8*)(intptr_t)v647 = v646;

	i8 v648 = (i8)(intptr_t)(ws+4352);
	i8 v649 = *(i8*)(intptr_t)v648;
	i8 v650 = (i8)(intptr_t)(ws+4304);
	i8 v651 = *(i8*)(intptr_t)v650;
	if (v649<v651) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v652 = (i8)(intptr_t)(ws+4352);
	i8 v653 = *(i8*)(intptr_t)v652;
	i8 v654 = (i8)(intptr_t)(ws+4344);
	i8 v655 = *(i8*)(intptr_t)v654;
	if (v653<v655) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v656 = (i8)(intptr_t)(ws+4312);
	i8 v657 = *(i8*)(intptr_t)v656;
	i8 v658 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v658 = v657;

	i8 v659 = (i8)(intptr_t)(ws+4352);
	i8 v660 = *(i8*)(intptr_t)v659;
	i8 v661 = (i8)(intptr_t)(ws+4344);
	*(i8*)(intptr_t)v661 = v660;

	i8 v662 = (i8)(intptr_t)(ws+4320);
	i8 v663 = *(i8*)(intptr_t)v662;
	i8 v664 = (i8)(intptr_t)(ws+4336);
	*(i8*)(intptr_t)v664 = v663;

	i8 v665 = (i8)(intptr_t)(ws+4344);
	i8 v666 = *(i8*)(intptr_t)v665;
	i8 v667 = (i8)(intptr_t)(ws+4304);
	i8 v668 = *(i8*)(intptr_t)v667;
	if (v666==v668) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v669 = (i8)(intptr_t)(ws+4312);
	i8 v670 = *(i8*)(intptr_t)v669;
	i8 v671 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v671 = v670;

	i8 v672 = (i8)(intptr_t)(ws+4312);
	i8 v673 = *(i8*)(intptr_t)v672;
	i8 v674 = *(i8*)(intptr_t)v673;
	i8 v675 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v675 = v674;

	goto c01_00ae;

c01_00b3:;

	i8 v676 = (i8)(intptr_t)(ws+4328);
	i8 v677 = *(i8*)(intptr_t)v676;
	i8 v678 = (i8)+0;
	if (v677==v678) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v679 = (i8)+0;
	i8 v680 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v680 = v679;

	return;

c01_00c5:;

c01_00c1:;

	i8 v681 = (i8)(intptr_t)(ws+4344);
	i8 v682 = *(i8*)(intptr_t)v681;
	i8 v683 = (i8)(intptr_t)(ws+4304);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = v682-v684;
	i8 v686 = (i8)(intptr_t)(ws+4360);
	*(i8*)(intptr_t)v686 = v685;

	i8 v687 = (i8)(intptr_t)(ws+4360);
	i8 v688 = *(i8*)(intptr_t)v687;
	i8 v689 = (i8)+16;
	if (v688<v689) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v690 = (i8)(intptr_t)(ws+4336);
	i8 v691 = *(i8*)(intptr_t)v690;
	i8 v692 = (i8)+0;
	if (v691==v692) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v693 = (i8)(intptr_t)(ws+4328);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = *(i8*)(intptr_t)v694;
	i8 v696 = (i8)(intptr_t)(ws+4336);
	i8 v697 = *(i8*)(intptr_t)v696;
	*(i8*)(intptr_t)v697 = v695;

	goto c01_00cb;

c01_00cf:;

	i8 v698 = (i8)(intptr_t)(ws+4328);
	i8 v699 = *(i8*)(intptr_t)v698;
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v701 = v700;

c01_00cb:;

	i8 v702 = (i8)(intptr_t)(ws+4344);
	i8 v703 = *(i8*)(intptr_t)v702;
	i8 v704 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v704 = v703;

	goto c01_00c6;

c01_00ca:;

	i8 v705 = (i8)(intptr_t)(ws+4360);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)(intptr_t)(ws+4328);
	i8 v708 = *(i8*)(intptr_t)v707;
	i8 v709 = v708+(+8);
	*(i8*)(intptr_t)v709 = v706;

	i8 v710 = (i8)(intptr_t)(ws+4328);
	i8 v711 = *(i8*)(intptr_t)v710;
	i8 v712 = (i8)(intptr_t)(ws+4328);
	i8 v713 = *(i8*)(intptr_t)v712;
	i8 v714 = v713+(+8);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = v711+v715;
	i8 v717 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v717 = v716;

c01_00c6:;

	i8 v718 = (i8)(intptr_t)(ws+4328);
	i8 v719 = *(i8*)(intptr_t)v718;
	i8 v720 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v720 = v719;

	i8 v721 = (i8)(intptr_t)(ws+4304);
	i8 v722 = *(i8*)(intptr_t)v721;
	i8 v723 = (i8)(intptr_t)(ws+4368);
	i8 v724 = *(i8*)(intptr_t)v723;
	*(i8*)(intptr_t)v724 = v722;

	i8 v725 = (i8)(intptr_t)(ws+4368);
	i8 v726 = *(i8*)(intptr_t)v725;
	i8 v727 = v726+(+8);
	i8 v728 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v728 = v727;

	i8 v729 = (i8)(intptr_t)(ws+4288);
	i8 v730 = *(i8*)(intptr_t)v729;
	*(i8*)(intptr_t)(ws+4376) = v730;
	i1 v731 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v731;
	i8 v732 = (i8)(intptr_t)(ws+4304);
	i8 v733 = *(i8*)(intptr_t)v732;
	i8 v734 = v733+(-8);
	*(i8*)(intptr_t)(ws+4392) = v734;
	i8 v735 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v735)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+4160 length ws+24
void f35_Alloc(void) {

	i8 v736 = (i8)(intptr_t)(ws+4160);
	i8 v737 = *(i8*)(intptr_t)v736;
	*(i8*)(intptr_t)(ws+4280) = v737;
	i8 v738 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v738)();

	i8 v739 = *(i8*)(intptr_t)(ws+4288);
	i8 v740 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v740 = v739;

	i8 v741 = (i8)(intptr_t)(ws+4176);
	i8 v742 = *(i8*)(intptr_t)v741;
	i8 v743 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v743 = v742;

	i8 v744 = (i8)(intptr_t)(ws+4168);
	i8 v745 = *(i8*)(intptr_t)v744;
	i8 v746 = (i8)+0;
	if (v745==v746) goto c01_00d3; else goto c01_00d4;

c01_00d3:;

	i8 v747 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+4296) = v747;
	i8 v748 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v748)();

	i8 v749 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v749)();

c01_00d4:;

c01_00d0:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+4304 length ws+32
void f36_AddFreeBlock(void) {

	i8 v750 = (i8)(intptr_t)(ws+4304);
	i8 v751 = *(i8*)(intptr_t)v750;
	*(i8*)(intptr_t)(ws+4376) = v751;
	i1 v752 = (i1)+170;
	*(i1*)(intptr_t)(ws+4384) = v752;
	i8 v753 = (i8)(intptr_t)(ws+4312);
	i8 v754 = *(i8*)(intptr_t)v753;
	*(i8*)(intptr_t)(ws+4392) = v754;
	i8 v755 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v755)();

	i8 v756 = (i8)(intptr_t)(ws+4304);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v758 = v757;

	i8 v759 = (i8)(intptr_t)(ws+4312);
	i8 v760 = *(i8*)(intptr_t)v759;
	i8 v761 = (i8)(intptr_t)(ws+4320);
	i8 v762 = *(i8*)(intptr_t)v761;
	i8 v763 = v762+(+8);
	*(i8*)(intptr_t)v763 = v760;

	i8 v764 = (i8)(intptr_t)(ws+24);
	i8 v765 = *(i8*)(intptr_t)v764;
	i8 v766 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v766 = v765;

	i8 v767 = (i8)(intptr_t)(ws+4320);
	i8 v768 = *(i8*)(intptr_t)v767;
	i8 v769 = (i8)(intptr_t)(ws+4328);
	i8 v770 = *(i8*)(intptr_t)v769;
	if (v768<v770) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v771 = (i8)(intptr_t)(ws+4320);
	i8 v772 = *(i8*)(intptr_t)v771;
	i8 v773 = (i8)(intptr_t)(ws+4320);
	i8 v774 = *(i8*)(intptr_t)v773;
	i8 v775 = v774+(+8);
	i8 v776 = *(i8*)(intptr_t)v775;
	i8 v777 = v772+v776;
	i8 v778 = (i8)(intptr_t)(ws+4328);
	i8 v779 = *(i8*)(intptr_t)v778;
	if (v777==v779) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v780 = (i8)(intptr_t)(ws+4312);
	i8 v781 = *(i8*)(intptr_t)v780;
	i8 v782 = (i8)(intptr_t)(ws+4328);
	i8 v783 = *(i8*)(intptr_t)v782;
	i8 v784 = v783+(+8);
	i8 v785 = *(i8*)(intptr_t)v784;
	i8 v786 = v781+v785;
	i8 v787 = (i8)(intptr_t)(ws+4320);
	i8 v788 = *(i8*)(intptr_t)v787;
	i8 v789 = v788+(+8);
	*(i8*)(intptr_t)v789 = v786;

	i8 v790 = (i8)(intptr_t)(ws+4328);
	i8 v791 = *(i8*)(intptr_t)v790;
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (i8)(intptr_t)(ws+4320);
	i8 v794 = *(i8*)(intptr_t)v793;
	*(i8*)(intptr_t)v794 = v792;

	goto c01_00da;

c01_00de:;

	i8 v795 = (i8)(intptr_t)(ws+4328);
	i8 v796 = *(i8*)(intptr_t)v795;
	i8 v797 = (i8)(intptr_t)(ws+4320);
	i8 v798 = *(i8*)(intptr_t)v797;
	*(i8*)(intptr_t)v798 = v796;

c01_00da:;

	i8 v799 = (i8)(intptr_t)(ws+4320);
	i8 v800 = *(i8*)(intptr_t)v799;
	i8 v801 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v801 = v800;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v802 = (i8)(intptr_t)(ws+4328);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = *(i8*)(intptr_t)v803;
	i8 v805 = (i8)+0;
	if (v804==v805) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v806 = (i8)(intptr_t)(ws+4320);
	i8 v807 = *(i8*)(intptr_t)v806;
	i8 v808 = (i8)(intptr_t)(ws+4328);
	i8 v809 = *(i8*)(intptr_t)v808;
	*(i8*)(intptr_t)v809 = v807;

	i8 v810 = (i8)+0;
	i8 v811 = (i8)(intptr_t)(ws+4320);
	i8 v812 = *(i8*)(intptr_t)v811;
	*(i8*)(intptr_t)v812 = v810;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v813 = (i8)(intptr_t)(ws+4320);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+4328);
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = *(i8*)(intptr_t)v816;
	if (v814<v817) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v818 = (i8)(intptr_t)(ws+4320);
	i8 v819 = *(i8*)(intptr_t)v818;
	i8 v820 = (i8)(intptr_t)(ws+4312);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = v819+v821;
	i8 v823 = (i8)(intptr_t)(ws+4328);
	i8 v824 = *(i8*)(intptr_t)v823;
	i8 v825 = *(i8*)(intptr_t)v824;
	if (v822==v825) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v826 = (i8)(intptr_t)(ws+4312);
	i8 v827 = *(i8*)(intptr_t)v826;
	i8 v828 = (i8)(intptr_t)(ws+4328);
	i8 v829 = *(i8*)(intptr_t)v828;
	i8 v830 = *(i8*)(intptr_t)v829;
	i8 v831 = v830+(+8);
	i8 v832 = *(i8*)(intptr_t)v831;
	i8 v833 = v827+v832;
	i8 v834 = (i8)(intptr_t)(ws+4320);
	i8 v835 = *(i8*)(intptr_t)v834;
	i8 v836 = v835+(+8);
	*(i8*)(intptr_t)v836 = v833;

	i8 v837 = (i8)(intptr_t)(ws+4328);
	i8 v838 = *(i8*)(intptr_t)v837;
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = *(i8*)(intptr_t)v839;
	i8 v841 = (i8)(intptr_t)(ws+4320);
	i8 v842 = *(i8*)(intptr_t)v841;
	*(i8*)(intptr_t)v842 = v840;

	goto c01_00eb;

c01_00ef:;

	i8 v843 = (i8)(intptr_t)(ws+4328);
	i8 v844 = *(i8*)(intptr_t)v843;
	i8 v845 = *(i8*)(intptr_t)v844;
	i8 v846 = (i8)(intptr_t)(ws+4320);
	i8 v847 = *(i8*)(intptr_t)v846;
	*(i8*)(intptr_t)v847 = v845;

c01_00eb:;

	i8 v848 = (i8)(intptr_t)(ws+4320);
	i8 v849 = *(i8*)(intptr_t)v848;
	i8 v850 = (i8)(intptr_t)(ws+4328);
	i8 v851 = *(i8*)(intptr_t)v850;
	*(i8*)(intptr_t)v851 = v849;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v852 = (i8)(intptr_t)(ws+4328);
	i8 v853 = *(i8*)(intptr_t)v852;
	i8 v854 = *(i8*)(intptr_t)v853;
	i8 v855 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v855 = v854;

	goto c01_00df;

c01_00e0:;

	i8 v856 = (i8)(intptr_t)(ws+4328);
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = (i8)(intptr_t)(ws+4328);
	i8 v859 = *(i8*)(intptr_t)v858;
	i8 v860 = v859+(+8);
	i8 v861 = *(i8*)(intptr_t)v860;
	i8 v862 = v857+v861;
	i8 v863 = (i8)(intptr_t)(ws+4320);
	i8 v864 = *(i8*)(intptr_t)v863;
	if (v862==v864) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v865 = (i8)(intptr_t)(ws+4328);
	i8 v866 = *(i8*)(intptr_t)v865;
	i8 v867 = v866+(+8);
	i8 v868 = *(i8*)(intptr_t)v867;
	i8 v869 = (i8)(intptr_t)(ws+4320);
	i8 v870 = *(i8*)(intptr_t)v869;
	i8 v871 = v870+(+8);
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = v868+v872;
	i8 v874 = (i8)(intptr_t)(ws+4328);
	i8 v875 = *(i8*)(intptr_t)v874;
	i8 v876 = v875+(+8);
	*(i8*)(intptr_t)v876 = v873;

	i8 v877 = (i8)(intptr_t)(ws+4320);
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = *(i8*)(intptr_t)v878;
	i8 v880 = (i8)(intptr_t)(ws+4328);
	i8 v881 = *(i8*)(intptr_t)v880;
	*(i8*)(intptr_t)v881 = v879;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+4288 length ws+16
void f37_Free(void) {

	i8 v882 = (i8)(intptr_t)(ws+4288);
	i8 v883 = *(i8*)(intptr_t)v882;
	i8 v884 = (i8)+0;
	if (v883==v884) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v885 = (i8)(intptr_t)(ws+4288);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = v886+(-8);
	i8 v888 = (i8)(intptr_t)(ws+4296);
	*(i8*)(intptr_t)v888 = v887;

	i8 v889 = (i8)(intptr_t)(ws+4296);
	i8 v890 = *(i8*)(intptr_t)v889;
	*(i8*)(intptr_t)(ws+4304) = v890;
	i8 v891 = (i8)(intptr_t)(ws+4296);
	i8 v892 = *(i8*)(intptr_t)v891;
	i8 v893 = *(i8*)(intptr_t)v892;
	*(i8*)(intptr_t)(ws+4312) = v893;
	i8 v894 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v894)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+4000 length ws+16
void f38_GetFreeMemory(void) {

	i8 v895 = (i8)+0;
	i8 v896 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v896 = v895;

	i8 v897 = (i8)(intptr_t)(ws+24);
	i8 v898 = *(i8*)(intptr_t)v897;
	i8 v899 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v899 = v898;

c01_00fa:;

	i8 v900 = (i8)(intptr_t)(ws+4008);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)+0;
	if (v901==v902) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v903 = (i8)(intptr_t)(ws+4000);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = (i8)(intptr_t)(ws+4008);
	i8 v906 = *(i8*)(intptr_t)v905;
	i8 v907 = v906+(+8);
	i8 v908 = *(i8*)(intptr_t)v907;
	i8 v909 = v904+v908;
	i8 v910 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v910 = v909;

	i8 v911 = (i8)(intptr_t)(ws+4008);
	i8 v912 = *(i8*)(intptr_t)v911;
	i8 v913 = *(i8*)(intptr_t)v912;
	i8 v914 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v914 = v913;

	goto c01_00fa;

c01_00ff:;

}

// _fcb_init workspace at ws+4064 length ws+8
void f42__fcb_init(void) {

	i4 v939 = (i4)+0;
	i8 v940 = (i8)(intptr_t)(ws+4064);
	i8 v941 = *(i8*)(intptr_t)v940;
	i8 v942 = v941+(+4);
	*(i4*)(intptr_t)v942 = v939;

	i2 v943 = (i2)+0;
	i8 v944 = (i8)(intptr_t)(ws+4064);
	i8 v945 = *(i8*)(intptr_t)v944;
	i8 v946 = v945+(+8);
	*(i2*)(intptr_t)v946 = v943;

	i2 v947 = (i2)+0;
	i8 v948 = (i8)(intptr_t)(ws+4064);
	i8 v949 = *(i8*)(intptr_t)v948;
	i8 v950 = v949+(+10);
	*(i2*)(intptr_t)v950 = v947;

	i1 v951 = (i1)+0;
	i8 v952 = (i8)(intptr_t)(ws+4064);
	i8 v953 = *(i8*)(intptr_t)v952;
	i8 v954 = v953+(+524);
	*(i1*)(intptr_t)v954 = v951;

	i1 v955 = (i1)+0;
	i8 v956 = (i8)(intptr_t)(ws+4064);
	i8 v957 = *(i8*)(intptr_t)v956;
	i8 v958 = v957+(+525);
	*(i1*)(intptr_t)v958 = v955;

}

// _fcb_advance workspace at ws+4416 length ws+8
void f43__fcb_advance(void) {

	i8 v959 = (i8)(intptr_t)(ws+4416);
	i8 v960 = *(i8*)(intptr_t)v959;
	i8 v961 = v960+(+10);
	i2 v962 = *(i2*)(intptr_t)v961;
	i2 v963 = v962+(+1);
	i8 v964 = (i8)(intptr_t)(ws+4416);
	i8 v965 = *(i8*)(intptr_t)v964;
	i8 v966 = v965+(+10);
	*(i2*)(intptr_t)v966 = v963;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+4184 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v967 = (i8)(intptr_t)(ws+4184);
	i8 v968 = *(i8*)(intptr_t)v967;
	i8 v969 = v968+(+4);
	i4 v970 = *(i4*)(intptr_t)v969;
	i8 v971 = (i8)(intptr_t)(ws+4184);
	i8 v972 = *(i8*)(intptr_t)v971;
	i8 v973 = v972+(+10);
	i2 v974 = *(i2*)(intptr_t)v973;
	i4 v975 = v974;
	i4 v976 = v970+v975;
	i8 v977 = (i8)(intptr_t)(ws+4196);
	*(i4*)(intptr_t)v977 = v976;

	i8 v978 = (i8)(intptr_t)(ws+4184);
	i8 v979 = *(i8*)(intptr_t)v978;
	*(i8*)(intptr_t)(ws+4208) = v979;
	i8 v980 = (i8)(intptr_t)(ws+4196);
	i4 v981 = *(i4*)(intptr_t)v980;
	*(i4*)(intptr_t)(ws+4216) = v981;
	i2 v982 = (i2)+512;
	*(i2*)(intptr_t)(ws+4220) = v982;
	i8 v983 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v983)();

	i2 v984 = *(i2*)(intptr_t)(ws+4222);
	i8 v985 = (i8)(intptr_t)(ws+4200);
	*(i2*)(intptr_t)v985 = v984;

	i8 v986 = (i8)(intptr_t)(ws+4200);
	i2 v987 = *(i2*)(intptr_t)v986;
	i8 v988 = (i8)(intptr_t)(ws+4184);
	i8 v989 = *(i8*)(intptr_t)v988;
	i8 v990 = v989+(+8);
	*(i2*)(intptr_t)v990 = v987;

	i1 v991 = (i1)+0;
	i8 v992 = (i8)(intptr_t)(ws+4192);
	*(i1*)(intptr_t)v992 = v991;

	i8 v993 = (i8)(intptr_t)(ws+4184);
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
	i8 v1000 = (i8)(intptr_t)(ws+4184);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = v1001+(+524);
	*(i1*)(intptr_t)v1002 = v999;

	i8 v1003 = (i8)(intptr_t)(ws+4196);
	i4 v1004 = *(i4*)(intptr_t)v1003;
	i8 v1005 = (i8)(intptr_t)(ws+4184);
	i8 v1006 = *(i8*)(intptr_t)v1005;
	i8 v1007 = v1006+(+4);
	*(i4*)(intptr_t)v1007 = v1004;

	i2 v1008 = (i2)+0;
	i8 v1009 = (i8)(intptr_t)(ws+4184);
	i8 v1010 = *(i8*)(intptr_t)v1009;
	i8 v1011 = v1010+(+10);
	*(i2*)(intptr_t)v1011 = v1008;

	i8 v1012 = (i8)(intptr_t)(ws+4184);
	i8 v1013 = *(i8*)(intptr_t)v1012;
	i8 v1014 = v1013+(+8);
	i2 v1015 = *(i2*)(intptr_t)v1014;
	i2 v1016 = (i2)+0;
	if (v1015==v1016) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1017 = (i8)(intptr_t)(ws+4184);
	i8 v1018 = *(i8*)(intptr_t)v1017;
	i8 v1019 = v1018+(+12);
	i1 v1020 = *(i1*)(intptr_t)v1019;
	i8 v1021 = (i8)(intptr_t)(ws+4192);
	*(i1*)(intptr_t)v1021 = v1020;

	i8 v1022 = (i8)(intptr_t)(ws+4184);
	i8 v1023 = *(i8*)(intptr_t)v1022;
	*(i8*)(intptr_t)(ws+4416) = v1023;
	i8 v1024 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1024)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+4416 length ws+8
void f45_FCBFlush(void) {

	i8 v1025 = (i8)(intptr_t)(ws+4416);
	i8 v1026 = *(i8*)(intptr_t)v1025;
	i8 v1027 = v1026+(+524);
	i1 v1028 = *(i1*)(intptr_t)v1027;
	i1 v1029 = v1028&(+4);
	i1 v1030 = (i1)+0;
	if (v1029==v1030) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1031 = (i8)(intptr_t)(ws+4416);
	i8 v1032 = *(i8*)(intptr_t)v1031;
	i8 v1033 = v1032+(+525);
	i1 v1034 = *(i1*)(intptr_t)v1033;
	i1 v1035 = (i1)+0;
	if (v1034==v1035) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1036 = (i8)(intptr_t)(ws+4416);
	i8 v1037 = *(i8*)(intptr_t)v1036;
	i8 v1038 = v1037+(+524);
	i1 v1039 = *(i1*)(intptr_t)v1038;
	i1 v1040 = v1039|(+1);
	i8 v1041 = (i8)(intptr_t)(ws+4416);
	i8 v1042 = *(i8*)(intptr_t)v1041;
	i8 v1043 = v1042+(+524);
	*(i1*)(intptr_t)v1043 = v1040;

	goto c01_010f;

c01_0113:;

	i8 v1044 = (i8)(intptr_t)(ws+4416);
	i8 v1045 = *(i8*)(intptr_t)v1044;
	*(i8*)(intptr_t)(ws+4424) = v1045;
	i8 v1046 = (i8)(intptr_t)(ws+4416);
	i8 v1047 = *(i8*)(intptr_t)v1046;
	i8 v1048 = v1047+(+4);
	i4 v1049 = *(i4*)(intptr_t)v1048;
	*(i4*)(intptr_t)(ws+4432) = v1049;
	i8 v1050 = (i8)(intptr_t)(ws+4416);
	i8 v1051 = *(i8*)(intptr_t)v1050;
	i8 v1052 = v1051+(+10);
	i2 v1053 = *(i2*)(intptr_t)v1052;
	*(i2*)(intptr_t)(ws+4436) = v1053;
	i8 v1054 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1054)();

c01_010f:;

	i8 v1055 = (i8)(intptr_t)(ws+4416);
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

	i8 v1061 = (i8)(intptr_t)(ws+4416);
	i8 v1062 = *(i8*)(intptr_t)v1061;
	i8 v1063 = v1062+(+4);
	i4 v1064 = *(i4*)(intptr_t)v1063;
	i8 v1065 = (i8)(intptr_t)(ws+4416);
	i8 v1066 = *(i8*)(intptr_t)v1065;
	i8 v1067 = v1066+(+10);
	i2 v1068 = *(i2*)(intptr_t)v1067;
	i4 v1069 = v1068;
	i4 v1070 = v1064+v1069;
	i8 v1071 = (i8)(intptr_t)(ws+4416);
	i8 v1072 = *(i8*)(intptr_t)v1071;
	i8 v1073 = v1072+(+4);
	*(i4*)(intptr_t)v1073 = v1070;

	i1 v1074 = (i1)+0;
	i8 v1075 = (i8)(intptr_t)(ws+4416);
	i8 v1076 = *(i8*)(intptr_t)v1075;
	i8 v1077 = v1076+(+524);
	*(i1*)(intptr_t)v1077 = v1074;

	i2 v1078 = (i2)+0;
	i8 v1079 = (i8)(intptr_t)(ws+4416);
	i8 v1080 = *(i8*)(intptr_t)v1079;
	i8 v1081 = v1080+(+10);
	*(i2*)(intptr_t)v1081 = v1078;

	i2 v1082 = (i2)+0;
	i8 v1083 = (i8)(intptr_t)(ws+4416);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = v1084+(+8);
	*(i2*)(intptr_t)v1085 = v1082;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+4400 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1086 = (i8)(intptr_t)(ws+4400);
	i8 v1087 = *(i8*)(intptr_t)v1086;
	*(i8*)(intptr_t)(ws+4416) = v1087;
	i8 v1088 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1088)();

	i8 v1089 = (i8)(intptr_t)(ws+4400);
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
	i8 v1096 = (i8)(intptr_t)(ws+4400);
	i8 v1097 = *(i8*)(intptr_t)v1096;
	i8 v1098 = v1097+(+524);
	*(i1*)(intptr_t)v1098 = v1095;

	i8 v1099 = (i8)(intptr_t)(ws+4408);
	i1 v1100 = *(i1*)(intptr_t)v1099;
	i8 v1101 = (i8)(intptr_t)(ws+4400);
	i8 v1102 = *(i8*)(intptr_t)v1101;
	i8 v1103 = v1102+(+12);
	*(i1*)(intptr_t)v1103 = v1100;

	i8 v1104 = (i8)(intptr_t)(ws+4400);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	*(i8*)(intptr_t)(ws+4416) = v1105;
	i8 v1106 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1106)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+4168 length ws+10
void f47_FCBGetChar(void) {

	i8 v1107 = (i8)(intptr_t)(ws+4168);
	i8 v1108 = *(i8*)(intptr_t)v1107;
	i8 v1109 = v1108+(+524);
	i1 v1110 = *(i1*)(intptr_t)v1109;
	i1 v1111 = v1110&(+4);
	i1 v1112 = (i1)+0;
	if (v1111==v1112) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1113 = (i8)(intptr_t)(ws+4168);
	i8 v1114 = *(i8*)(intptr_t)v1113;
	*(i8*)(intptr_t)(ws+4416) = v1114;
	i8 v1115 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1115)();

c01_0122:;

c01_011e:;

	i8 v1116 = (i8)(intptr_t)(ws+4168);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	i8 v1118 = v1117+(+10);
	i2 v1119 = *(i2*)(intptr_t)v1118;
	i8 v1120 = (i8)(intptr_t)(ws+4168);
	i8 v1121 = *(i8*)(intptr_t)v1120;
	i8 v1122 = v1121+(+8);
	i2 v1123 = *(i2*)(intptr_t)v1122;
	if (v1119==v1123) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1124 = (i8)(intptr_t)(ws+4168);
	i8 v1125 = *(i8*)(intptr_t)v1124;
	*(i8*)(intptr_t)(ws+4184) = v1125;
	i8 v1126 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1126)();

	i1 v1127 = *(i1*)(intptr_t)(ws+4192);
	i8 v1128 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v1128 = v1127;

	i8 v1129 = (i8)(intptr_t)(ws+4177);
	i1 v1130 = *(i1*)(intptr_t)v1129;
	i8 v1131 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v1131 = v1130;

	goto c01_0123;

c01_0127:;

	i8 v1132 = (i8)(intptr_t)(ws+4168);
	i8 v1133 = *(i8*)(intptr_t)v1132;
	i8 v1134 = v1133+(+12);
	i8 v1135 = (i8)(intptr_t)(ws+4168);
	i8 v1136 = *(i8*)(intptr_t)v1135;
	i8 v1137 = v1136+(+10);
	i2 v1138 = *(i2*)(intptr_t)v1137;
	i8 v1139 = v1138;
	i8 v1140 = v1134+v1139;
	i1 v1141 = *(i1*)(intptr_t)v1140;
	i8 v1142 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v1142 = v1141;

	i8 v1143 = (i8)(intptr_t)(ws+4168);
	i8 v1144 = *(i8*)(intptr_t)v1143;
	*(i8*)(intptr_t)(ws+4416) = v1144;
	i8 v1145 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1145)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+4384 length ws+9
void f48_FCBPutChar(void) {

	i8 v1146 = (i8)(intptr_t)(ws+4384);
	i8 v1147 = *(i8*)(intptr_t)v1146;
	i8 v1148 = v1147+(+524);
	i1 v1149 = *(i1*)(intptr_t)v1148;
	i1 v1150 = v1149&(+2);
	i1 v1151 = (i1)+0;
	if (v1150==v1151) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1152 = (i8)(intptr_t)(ws+4384);
	i8 v1153 = *(i8*)(intptr_t)v1152;
	*(i8*)(intptr_t)(ws+4416) = v1153;
	i8 v1154 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1154)();

c01_012c:;

c01_0128:;

	i8 v1155 = (i8)(intptr_t)(ws+4384);
	i8 v1156 = *(i8*)(intptr_t)v1155;
	i8 v1157 = v1156+(+10);
	i2 v1158 = *(i2*)(intptr_t)v1157;
	i2 v1159 = (i2)+512;
	if (v1158==v1159) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1160 = (i8)(intptr_t)(ws+4384);
	i8 v1161 = *(i8*)(intptr_t)v1160;
	*(i8*)(intptr_t)(ws+4400) = v1161;
	i8 v1162 = (i8)(intptr_t)(ws+4392);
	i1 v1163 = *(i1*)(intptr_t)v1162;
	*(i1*)(intptr_t)(ws+4408) = v1163;
	i8 v1164 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1164)();

	goto c01_012d;

c01_0131:;

	i8 v1165 = (i8)(intptr_t)(ws+4392);
	i1 v1166 = *(i1*)(intptr_t)v1165;
	i8 v1167 = (i8)(intptr_t)(ws+4384);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	i8 v1169 = v1168+(+12);
	i8 v1170 = (i8)(intptr_t)(ws+4384);
	i8 v1171 = *(i8*)(intptr_t)v1170;
	i8 v1172 = v1171+(+10);
	i2 v1173 = *(i2*)(intptr_t)v1172;
	i8 v1174 = v1173;
	i8 v1175 = v1169+v1174;
	*(i1*)(intptr_t)v1175 = v1166;

	i8 v1176 = (i8)(intptr_t)(ws+4384);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+4416) = v1177;
	i8 v1178 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1178)();

c01_012d:;

	i8 v1179 = (i8)(intptr_t)(ws+4384);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = v1180+(+524);
	i1 v1182 = *(i1*)(intptr_t)v1181;
	i1 v1183 = v1182|(+4);
	i8 v1184 = (i8)(intptr_t)(ws+4384);
	i8 v1185 = *(i8*)(intptr_t)v1184;
	i8 v1186 = v1185+(+524);
	*(i1*)(intptr_t)v1186 = v1183;

}

// FCBPos workspace at ws+4296 length ws+12
void f49_FCBPos(void) {

	i8 v1187 = (i8)(intptr_t)(ws+4296);
	i8 v1188 = *(i8*)(intptr_t)v1187;
	i8 v1189 = v1188+(+4);
	i4 v1190 = *(i4*)(intptr_t)v1189;
	i8 v1191 = (i8)(intptr_t)(ws+4296);
	i8 v1192 = *(i8*)(intptr_t)v1191;
	i8 v1193 = v1192+(+10);
	i2 v1194 = *(i2*)(intptr_t)v1193;
	i4 v1195 = v1194;
	i4 v1196 = v1190+v1195;
	i8 v1197 = (i8)(intptr_t)(ws+4304);
	*(i4*)(intptr_t)v1197 = v1196;

}

// FCBRawRead workspace at ws+4208 length ws+36
void f40_FCBRawRead(void) {

	i8 v1262 = (i8)(intptr_t)(ws+4208);
	i8 v1263 = *(i8*)(intptr_t)v1262;
	i4 v1264 = *(i4*)(intptr_t)v1263;
	i8 v1265 = (i8)(intptr_t)(ws+4224);
	*(i4*)(intptr_t)v1265 = v1264;

	i8 v1266 = (i8)(intptr_t)(ws+4208);
	i8 v1267 = *(i8*)(intptr_t)v1266;
	i8 v1268 = v1267+(+12);
	i8 v1269 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1269 = v1268;


	
*(i4*)(intptr_t)(ws+4240) 
=pread( 
*(i4*)(intptr_t)(ws+4224) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+4232) 
,  
*(i2*)(intptr_t)(ws+4220) 
,  
*(i4*)(intptr_t)(ws+4216) 
); 



	i8 v1270 = (i8)(intptr_t)(ws+4240);
	i4 v1271 = *(i4*)(intptr_t)v1270;
	i4 v1272 = (i4)-1;
	if (v1271==v1272) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1273 = (i2)+0;
	i8 v1274 = (i8)(intptr_t)(ws+4222);
	*(i2*)(intptr_t)v1274 = v1273;

	i8 v1275 = (i8)(intptr_t)(ws+4208);
	i8 v1276 = *(i8*)(intptr_t)v1275;
	i8 v1277 = v1276+(+524);
	i1 v1278 = *(i1*)(intptr_t)v1277;
	i1 v1279 = v1278|(+1);
	i8 v1280 = (i8)(intptr_t)(ws+4208);
	i8 v1281 = *(i8*)(intptr_t)v1280;
	i8 v1282 = v1281+(+524);
	*(i1*)(intptr_t)v1282 = v1279;

	goto c01_014a;

c01_014e:;

	i8 v1283 = (i8)(intptr_t)(ws+4240);
	i4 v1284 = *(i4*)(intptr_t)v1283;
	i2 v1285 = (s2)(s4)v1284;
	i8 v1286 = (i8)(intptr_t)(ws+4222);
	*(i2*)(intptr_t)v1286 = v1285;

c01_014a:;

}

// FCBRawWrite workspace at ws+4424 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1287 = (i8)(intptr_t)(ws+4424);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	i4 v1289 = *(i4*)(intptr_t)v1288;
	i8 v1290 = (i8)(intptr_t)(ws+4440);
	*(i4*)(intptr_t)v1290 = v1289;

	i8 v1291 = (i8)(intptr_t)(ws+4424);
	i8 v1292 = *(i8*)(intptr_t)v1291;
	i8 v1293 = v1292+(+12);
	i8 v1294 = (i8)(intptr_t)(ws+4448);
	*(i8*)(intptr_t)v1294 = v1293;


	
*(i4*)(intptr_t)(ws+4456) 
=pwrite( 
*(i4*)(intptr_t)(ws+4440) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+4448) 
,  
*(i2*)(intptr_t)(ws+4436) 
,  
*(i4*)(intptr_t)(ws+4432) 
); 



	i8 v1295 = (i8)(intptr_t)(ws+4456);
	i4 v1296 = *(i4*)(intptr_t)v1295;
	i4 v1297 = (i4)-1;
	if (v1296==v1297) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1298 = (i8)(intptr_t)(ws+4424);
	i8 v1299 = *(i8*)(intptr_t)v1298;
	i8 v1300 = v1299+(+524);
	i1 v1301 = *(i1*)(intptr_t)v1300;
	i1 v1302 = v1301|(+1);
	i8 v1303 = (i8)(intptr_t)(ws+4424);
	i8 v1304 = *(i8*)(intptr_t)v1303;
	i8 v1305 = v1304+(+524);
	*(i1*)(intptr_t)v1305 = v1302;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+4032 length ws+28
void f52_fcb_i_open(void) {

	i8 v1306 = (i8)(intptr_t)(ws+4032);
	i8 v1307 = *(i8*)(intptr_t)v1306;
	*(i8*)(intptr_t)(ws+4064) = v1307;
	i8 v1308 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1308)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+4056) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+4040) 
,  
*(i4*)(intptr_t)(ws+4048) 
,  
(+438)
); 



	i8 v1309 = (i8)(intptr_t)(ws+4056);
	i4 v1310 = *(i4*)(intptr_t)v1309;
	i8 v1311 = (i8)(intptr_t)(ws+4032);
	i8 v1312 = *(i8*)(intptr_t)v1311;
	*(i4*)(intptr_t)v1312 = v1310;

	i8 v1313 = (i8)(intptr_t)(ws+4056);
	i4 v1314 = *(i4*)(intptr_t)v1313;
	i4 v1315 = (i4)+0;
	if ((s4)v1314<(s4)v1315) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+4052) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1316 = (i1)+0;
	i8 v1317 = (i8)(intptr_t)(ws+4052);
	*(i1*)(intptr_t)v1317 = v1316;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+4008 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1318 = (i8)(intptr_t)(ws+4008);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	*(i8*)(intptr_t)(ws+4032) = v1319;
	i8 v1320 = (i8)(intptr_t)(ws+4016);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	*(i8*)(intptr_t)(ws+4040) = v1321;
	i4 v1322 = (i4)+0;
	*(i4*)(intptr_t)(ws+4048) = v1322;
	i8 v1323 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1323)();

	i1 v1324 = *(i1*)(intptr_t)(ws+4052);
	i8 v1325 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1325 = v1324;

	i8 v1326 = (i8)(intptr_t)(ws+4025);
	i1 v1327 = *(i1*)(intptr_t)v1326;
	i8 v1328 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1328 = v1327;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+4008 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1340 = (i8)(intptr_t)(ws+4008);
	i8 v1341 = *(i8*)(intptr_t)v1340;
	*(i8*)(intptr_t)(ws+4032) = v1341;
	i8 v1342 = (i8)(intptr_t)(ws+4016);
	i8 v1343 = *(i8*)(intptr_t)v1342;
	*(i8*)(intptr_t)(ws+4040) = v1343;
	i4 v1344 = (i4)+578;
	*(i4*)(intptr_t)(ws+4048) = v1344;
	i8 v1345 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1345)();

	i1 v1346 = *(i1*)(intptr_t)(ws+4052);
	i8 v1347 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1347 = v1346;

	i8 v1348 = (i8)(intptr_t)(ws+4025);
	i1 v1349 = *(i1*)(intptr_t)v1348;
	i8 v1350 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1350 = v1349;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+4000 length ws+16
void f56_FCBClose(void) {

	i8 v1351 = (i8)(intptr_t)(ws+4000);
	i8 v1352 = *(i8*)(intptr_t)v1351;
	*(i8*)(intptr_t)(ws+4416) = v1352;
	i8 v1353 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1353)();

	i8 v1354 = (i8)(intptr_t)(ws+4000);
	i8 v1355 = *(i8*)(intptr_t)v1354;
	i4 v1356 = *(i4*)(intptr_t)v1355;
	i8 v1357 = (i8)(intptr_t)(ws+4012);
	*(i4*)(intptr_t)v1357 = v1356;


	
errno = 0; 


	
close( 
*(i4*)(intptr_t)(ws+4012) 
); 


	
*(i1*)(intptr_t)(ws+4008) 
 = errno; 



}
	void f48_FCBPutChar(void);

// FCBPutBlock workspace at ws+4360 length ws+24
void f60_FCBPutBlock(void) {

c01_0166:;

	i8 v1401 = (i8)(intptr_t)(ws+4376);
	i8 v1402 = *(i8*)(intptr_t)v1401;
	i8 v1403 = (i8)+0;
	if (v1402==v1403) goto c01_016b; else goto c01_016a;

c01_016a:;

	i8 v1404 = (i8)(intptr_t)(ws+4360);
	i8 v1405 = *(i8*)(intptr_t)v1404;
	*(i8*)(intptr_t)(ws+4384) = v1405;
	i8 v1406 = (i8)(intptr_t)(ws+4368);
	i8 v1407 = *(i8*)(intptr_t)v1406;
	i1 v1408 = *(i1*)(intptr_t)v1407;
	*(i1*)(intptr_t)(ws+4392) = v1408;
	i8 v1409 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1409)();

	i8 v1410 = (i8)(intptr_t)(ws+4368);
	i8 v1411 = *(i8*)(intptr_t)v1410;
	i8 v1412 = v1411+(+1);
	i8 v1413 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v1413 = v1412;

	i8 v1414 = (i8)(intptr_t)(ws+4376);
	i8 v1415 = *(i8*)(intptr_t)v1414;
	i8 v1416 = v1415+(-1);
	i8 v1417 = (i8)(intptr_t)(ws+4376);
	*(i8*)(intptr_t)v1417 = v1416;

	goto c01_0166;

c01_016b:;

}

// MidReader workspace at ws+4088 length ws+8
void f61_MidReader(void) {

}
const i1 c01_s0009[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);

// StartError workspace at ws+4296 length ws+0
void f67_StartError(void) {

	i8 v1428 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+4296) = v1428;
	i8 v1429 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1429)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+4296 length ws+0
void f68_EndError(void) {

	i8 v1430 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1430)();

	i8 v1431 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1431)();

}
	void f67_StartError(void);
	void f11_print(void);
	void f68_EndError(void);

// SimpleError workspace at ws+4288 length ws+8
void f69_SimpleError(void) {

	i8 v1432 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1432)();

	i8 v1433 = (i8)(intptr_t)(ws+4288);
	i8 v1434 = *(i8*)(intptr_t)v1433;
	*(i8*)(intptr_t)(ws+4296) = v1434;
	i8 v1435 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1435)();

	i8 v1436 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1436)();

}
	void f67_StartError(void);
const i1 c01_s000a[] = { 0x75,0x6e,0x61,0x62,0x6c,0x65,0x20,0x74,0x6f,0x20,0x6f,0x70,0x65,0x6e,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s000b[] = { 0x27,0 };
	void f11_print(void);
	void f68_EndError(void);

// CannotOpen workspace at ws+4008 length ws+8
void f70_CannotOpen(void) {

	i8 v1437 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1437)();

	i8 v1438 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+4296) = v1438;
	i8 v1439 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1439)();

	i8 v1440 = (i8)(intptr_t)(ws+4008);
	i8 v1441 = *(i8*)(intptr_t)v1440;
	*(i8*)(intptr_t)(ws+4296) = v1441;
	i8 v1442 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1442)();

	i8 v1443 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+4296) = v1443;
	i8 v1444 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1444)();

	i8 v1445 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1445)();

}
	void f34_RawAlloc(void);
	void f72_PurgeAllFreeNodes(void);
	void f73_PurgeAllFreeInstructions(void);
	void f34_RawAlloc(void);
const i1 c01_s000c[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// InternalAlloc workspace at ws+4248 length ws+32
void f71_InternalAlloc(void) {

	i8 v1446 = (i8)(intptr_t)(ws+4248);
	i8 v1447 = *(i8*)(intptr_t)v1446;
	*(i8*)(intptr_t)(ws+4280) = v1447;
	i8 v1448 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1448)();

	i8 v1449 = *(i8*)(intptr_t)(ws+4288);
	i8 v1450 = (i8)(intptr_t)(ws+4264);
	*(i8*)(intptr_t)v1450 = v1449;

	i8 v1451 = (i8)(intptr_t)(ws+4264);
	i8 v1452 = *(i8*)(intptr_t)v1451;
	i8 v1453 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1453 = v1452;

	i8 v1454 = (i8)(intptr_t)(ws+4256);
	i8 v1455 = *(i8*)(intptr_t)v1454;
	i8 v1456 = (i8)+0;
	if (v1455==v1456) goto c01_016f; else goto c01_0170;

c01_016f:;

	i8 v1457 = (i8)(intptr_t)(f72_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1457)();

	i8 v1458 = (i8)(intptr_t)(f73_PurgeAllFreeInstructions);

	((void(*)(void))(intptr_t)v1458)();

	i8 v1459 = (i8)(intptr_t)(ws+4248);
	i8 v1460 = *(i8*)(intptr_t)v1459;
	*(i8*)(intptr_t)(ws+4280) = v1460;
	i8 v1461 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1461)();

	i8 v1462 = *(i8*)(intptr_t)(ws+4288);
	i8 v1463 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v1463 = v1462;

	i8 v1464 = (i8)(intptr_t)(ws+4272);
	i8 v1465 = *(i8*)(intptr_t)v1464;
	i8 v1466 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1466 = v1465;

	i8 v1467 = (i8)(intptr_t)(ws+4256);
	i8 v1468 = *(i8*)(intptr_t)v1467;
	i8 v1469 = (i8)+0;
	if (v1468==v1469) goto c01_0174; else goto c01_0175;

c01_0174:;

	i8 v1470 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+4296) = v1470;
	i8 v1471 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1471)();

	i8 v1472 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1472)();

c01_0175:;

c01_0171:;

c01_0170:;

c01_016c:;

}
const i1 c01_s000d[] = { 0x70,0x61,0x72,0x61,0x6d,0 };
const i1 c01_s000e[] = { 0x76,0x38,0 };
const i1 c01_s000f[] = { 0x76,0x34,0 };
const i1 c01_s0010[] = { 0x76,0x32,0 };
const i1 c01_s0011[] = { 0x76,0x31,0 };
static data f2___main_s0176[] = {

	{ .ptr = (void*)c01_s000d },








	{ .i1 = { 0x10,0x10,0x10,0x00,0x00,0x00,0x00,0x00}},

	{ .ptr = (void*)c01_s000e },








	{ .i1 = { 0x08,0x08,0x08,0x01,0x00,0x00,0x00,0x00}},

	{ .ptr = (void*)c01_s000f },








	{ .i1 = { 0x04,0x04,0x04,0x01,0x00,0x00,0x00,0x00}},

	{ .ptr = (void*)c01_s0010 },








	{ .i1 = { 0x02,0x02,0x02,0x01,0x00,0x00,0x00,0x00}},

	{ .ptr = (void*)c01_s0011 },





	{ .i1 = { 0x01,0x01,0x01,0x01}},
};
const i1 c01_s0013[] = { 0x45,0x4e,0x44,0 };
const i1 c01_s0014[] = { 0x53,0x54,0x41,0x52,0x54,0x46,0x49,0x4c,0x45,0 };
const i1 c01_s0015[] = { 0x45,0x4e,0x44,0x46,0x49,0x4c,0x45,0 };
const i1 c01_s0016[] = { 0x53,0x54,0x41,0x52,0x54,0x53,0x55,0x42,0 };
const i1 c01_s0017[] = { 0x45,0x4e,0x44,0x53,0x55,0x42,0 };
const i1 c01_s0018[] = { 0x53,0x54,0x41,0x52,0x54,0x49,0x4e,0x49,0x54,0 };
const i1 c01_s0019[] = { 0x49,0x4e,0x49,0x54,0x30,0 };
const i1 c01_s001a[] = { 0x49,0x4e,0x49,0x54,0x31,0 };
const i1 c01_s001b[] = { 0x49,0x4e,0x49,0x54,0x32,0 };
const i1 c01_s001c[] = { 0x49,0x4e,0x49,0x54,0x34,0 };
const i1 c01_s001d[] = { 0x49,0x4e,0x49,0x54,0x38,0 };
const i1 c01_s001e[] = { 0x49,0x4e,0x49,0x54,0x53,0x54,0x52,0x49,0x4e,0x47,0 };
const i1 c01_s001f[] = { 0x49,0x4e,0x49,0x54,0x41,0x44,0x44,0x52,0x45,0x53,0x53,0 };
const i1 c01_s0020[] = { 0x49,0x4e,0x49,0x54,0x53,0x55,0x42,0x52,0x45,0x46,0 };
const i1 c01_s0021[] = { 0x45,0x4e,0x44,0x49,0x4e,0x49,0x54,0 };
const i1 c01_s0022[] = { 0x41,0x53,0x4d,0x47,0x52,0x4f,0x55,0x50,0x53,0x54,0x41,0x52,0x54,0 };
const i1 c01_s0023[] = { 0x41,0x53,0x4d,0x47,0x52,0x4f,0x55,0x50,0x45,0x4e,0x44,0 };
const i1 c01_s0024[] = { 0x41,0x53,0x4d,0x53,0x54,0x41,0x52,0x54,0 };
const i1 c01_s0025[] = { 0x41,0x53,0x4d,0x54,0x45,0x58,0x54,0 };
const i1 c01_s0026[] = { 0x41,0x53,0x4d,0x53,0x59,0x4d,0x42,0x4f,0x4c,0 };
const i1 c01_s0027[] = { 0x41,0x53,0x4d,0x53,0x55,0x42,0x52,0x45,0x46,0 };
const i1 c01_s0028[] = { 0x41,0x53,0x4d,0x56,0x41,0x4c,0x55,0x45,0 };
const i1 c01_s0029[] = { 0x41,0x53,0x4d,0x45,0x4e,0x44,0 };
const i1 c01_s002a[] = { 0x46,0x41,0x4c,0x4c,0x42,0x41,0x43,0x4b,0 };
const i1 c01_s002b[] = { 0x50,0x41,0x49,0x52,0 };
const i1 c01_s002c[] = { 0x4c,0x41,0x42,0x45,0x4c,0 };
const i1 c01_s002d[] = { 0x4a,0x55,0x4d,0x50,0 };
const i1 c01_s002e[] = { 0x52,0x45,0x54,0x55,0x52,0x4e,0 };
const i1 c01_s002f[] = { 0x43,0x41,0x4c,0x4c,0 };
const i1 c01_s0030[] = { 0x41,0x52,0x47,0x30,0 };
const i1 c01_s0031[] = { 0x41,0x52,0x47,0x31,0 };
const i1 c01_s0032[] = { 0x41,0x52,0x47,0x32,0 };
const i1 c01_s0033[] = { 0x41,0x52,0x47,0x34,0 };
const i1 c01_s0034[] = { 0x41,0x52,0x47,0x38,0 };
const i1 c01_s0035[] = { 0x50,0x4f,0x50,0x41,0x52,0x47,0x30,0 };
const i1 c01_s0036[] = { 0x50,0x4f,0x50,0x41,0x52,0x47,0x31,0 };
const i1 c01_s0037[] = { 0x50,0x4f,0x50,0x41,0x52,0x47,0x32,0 };
const i1 c01_s0038[] = { 0x50,0x4f,0x50,0x41,0x52,0x47,0x34,0 };
const i1 c01_s0039[] = { 0x50,0x4f,0x50,0x41,0x52,0x47,0x38,0 };
const i1 c01_s003a[] = { 0x43,0x4f,0x4e,0x53,0x54,0x41,0x4e,0x54,0 };
const i1 c01_s003b[] = { 0x53,0x54,0x52,0x49,0x4e,0x47,0 };
const i1 c01_s003c[] = { 0x41,0x44,0x44,0x52,0x45,0x53,0x53,0 };
const i1 c01_s003d[] = { 0x53,0x55,0x42,0x52,0x45,0x46,0 };
const i1 c01_s003e[] = { 0x44,0x45,0x52,0x45,0x46,0x30,0 };
const i1 c01_s003f[] = { 0x44,0x45,0x52,0x45,0x46,0x31,0 };
const i1 c01_s0040[] = { 0x44,0x45,0x52,0x45,0x46,0x32,0 };
const i1 c01_s0041[] = { 0x44,0x45,0x52,0x45,0x46,0x34,0 };
const i1 c01_s0042[] = { 0x44,0x45,0x52,0x45,0x46,0x38,0 };
const i1 c01_s0043[] = { 0x53,0x54,0x4f,0x52,0x45,0x30,0 };
const i1 c01_s0044[] = { 0x53,0x54,0x4f,0x52,0x45,0x31,0 };
const i1 c01_s0045[] = { 0x53,0x54,0x4f,0x52,0x45,0x32,0 };
const i1 c01_s0046[] = { 0x53,0x54,0x4f,0x52,0x45,0x34,0 };
const i1 c01_s0047[] = { 0x53,0x54,0x4f,0x52,0x45,0x38,0 };
const i1 c01_s0048[] = { 0x42,0x41,0x4e,0x44,0 };
const i1 c01_s0049[] = { 0x42,0x4f,0x52,0 };
const i1 c01_s004a[] = { 0x42,0x45,0x51,0x30,0 };
const i1 c01_s004b[] = { 0x42,0x45,0x51,0x31,0 };
const i1 c01_s004c[] = { 0x42,0x45,0x51,0x32,0 };
const i1 c01_s004d[] = { 0x42,0x45,0x51,0x34,0 };
const i1 c01_s004e[] = { 0x42,0x45,0x51,0x38,0 };
const i1 c01_s004f[] = { 0x42,0x4c,0x54,0x53,0x30,0 };
const i1 c01_s0050[] = { 0x42,0x4c,0x54,0x53,0x31,0 };
const i1 c01_s0051[] = { 0x42,0x4c,0x54,0x53,0x32,0 };
const i1 c01_s0052[] = { 0x42,0x4c,0x54,0x53,0x34,0 };
const i1 c01_s0053[] = { 0x42,0x4c,0x54,0x53,0x38,0 };
const i1 c01_s0054[] = { 0x42,0x4c,0x54,0x55,0x30,0 };
const i1 c01_s0055[] = { 0x42,0x4c,0x54,0x55,0x31,0 };
const i1 c01_s0056[] = { 0x42,0x4c,0x54,0x55,0x32,0 };
const i1 c01_s0057[] = { 0x42,0x4c,0x54,0x55,0x34,0 };
const i1 c01_s0058[] = { 0x42,0x4c,0x54,0x55,0x38,0 };
const i1 c01_s0059[] = { 0x53,0x54,0x41,0x52,0x54,0x43,0x41,0x53,0x45,0x30,0 };
const i1 c01_s005a[] = { 0x53,0x54,0x41,0x52,0x54,0x43,0x41,0x53,0x45,0x31,0 };
const i1 c01_s005b[] = { 0x53,0x54,0x41,0x52,0x54,0x43,0x41,0x53,0x45,0x32,0 };
const i1 c01_s005c[] = { 0x53,0x54,0x41,0x52,0x54,0x43,0x41,0x53,0x45,0x34,0 };
const i1 c01_s005d[] = { 0x53,0x54,0x41,0x52,0x54,0x43,0x41,0x53,0x45,0x38,0 };
const i1 c01_s005e[] = { 0x57,0x48,0x45,0x4e,0x43,0x41,0x53,0x45,0x30,0 };
const i1 c01_s005f[] = { 0x57,0x48,0x45,0x4e,0x43,0x41,0x53,0x45,0x31,0 };
const i1 c01_s0060[] = { 0x57,0x48,0x45,0x4e,0x43,0x41,0x53,0x45,0x32,0 };
const i1 c01_s0061[] = { 0x57,0x48,0x45,0x4e,0x43,0x41,0x53,0x45,0x34,0 };
const i1 c01_s0062[] = { 0x57,0x48,0x45,0x4e,0x43,0x41,0x53,0x45,0x38,0 };
const i1 c01_s0063[] = { 0x45,0x4e,0x44,0x43,0x41,0x53,0x45,0x30,0 };
const i1 c01_s0064[] = { 0x45,0x4e,0x44,0x43,0x41,0x53,0x45,0x31,0 };
const i1 c01_s0065[] = { 0x45,0x4e,0x44,0x43,0x41,0x53,0x45,0x32,0 };
const i1 c01_s0066[] = { 0x45,0x4e,0x44,0x43,0x41,0x53,0x45,0x34,0 };
const i1 c01_s0067[] = { 0x45,0x4e,0x44,0x43,0x41,0x53,0x45,0x38,0 };
const i1 c01_s0068[] = { 0x43,0x41,0x53,0x54,0x31,0x30,0 };
const i1 c01_s0069[] = { 0x43,0x41,0x53,0x54,0x31,0x31,0 };
const i1 c01_s006a[] = { 0x43,0x41,0x53,0x54,0x31,0x32,0 };
const i1 c01_s006b[] = { 0x43,0x41,0x53,0x54,0x31,0x34,0 };
const i1 c01_s006c[] = { 0x43,0x41,0x53,0x54,0x31,0x38,0 };
const i1 c01_s006d[] = { 0x43,0x41,0x53,0x54,0x32,0x30,0 };
const i1 c01_s006e[] = { 0x43,0x41,0x53,0x54,0x32,0x31,0 };
const i1 c01_s006f[] = { 0x43,0x41,0x53,0x54,0x32,0x32,0 };
const i1 c01_s0070[] = { 0x43,0x41,0x53,0x54,0x32,0x34,0 };
const i1 c01_s0071[] = { 0x43,0x41,0x53,0x54,0x32,0x38,0 };
const i1 c01_s0072[] = { 0x43,0x41,0x53,0x54,0x34,0x30,0 };
const i1 c01_s0073[] = { 0x43,0x41,0x53,0x54,0x34,0x31,0 };
const i1 c01_s0074[] = { 0x43,0x41,0x53,0x54,0x34,0x32,0 };
const i1 c01_s0075[] = { 0x43,0x41,0x53,0x54,0x34,0x34,0 };
const i1 c01_s0076[] = { 0x43,0x41,0x53,0x54,0x34,0x38,0 };
const i1 c01_s0077[] = { 0x43,0x41,0x53,0x54,0x38,0x30,0 };
const i1 c01_s0078[] = { 0x43,0x41,0x53,0x54,0x38,0x31,0 };
const i1 c01_s0079[] = { 0x43,0x41,0x53,0x54,0x38,0x32,0 };
const i1 c01_s007a[] = { 0x43,0x41,0x53,0x54,0x38,0x34,0 };
const i1 c01_s007b[] = { 0x43,0x41,0x53,0x54,0x38,0x38,0 };
const i1 c01_s007c[] = { 0x4e,0x4f,0x54,0x30,0 };
const i1 c01_s007d[] = { 0x4e,0x4f,0x54,0x31,0 };
const i1 c01_s007e[] = { 0x4e,0x4f,0x54,0x32,0 };
const i1 c01_s007f[] = { 0x4e,0x4f,0x54,0x34,0 };
const i1 c01_s0080[] = { 0x4e,0x4f,0x54,0x38,0 };
const i1 c01_s0081[] = { 0x4e,0x45,0x47,0x30,0 };
const i1 c01_s0082[] = { 0x4e,0x45,0x47,0x31,0 };
const i1 c01_s0083[] = { 0x4e,0x45,0x47,0x32,0 };
const i1 c01_s0084[] = { 0x4e,0x45,0x47,0x34,0 };
const i1 c01_s0085[] = { 0x4e,0x45,0x47,0x38,0 };
const i1 c01_s0086[] = { 0x4c,0x53,0x48,0x49,0x46,0x54,0x30,0 };
const i1 c01_s0087[] = { 0x4c,0x53,0x48,0x49,0x46,0x54,0x31,0 };
const i1 c01_s0088[] = { 0x4c,0x53,0x48,0x49,0x46,0x54,0x32,0 };
const i1 c01_s0089[] = { 0x4c,0x53,0x48,0x49,0x46,0x54,0x34,0 };
const i1 c01_s008a[] = { 0x4c,0x53,0x48,0x49,0x46,0x54,0x38,0 };
const i1 c01_s008b[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x55,0x30,0 };
const i1 c01_s008c[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x55,0x31,0 };
const i1 c01_s008d[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x55,0x32,0 };
const i1 c01_s008e[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x55,0x34,0 };
const i1 c01_s008f[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x55,0x38,0 };
const i1 c01_s0090[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x53,0x30,0 };
const i1 c01_s0091[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x53,0x31,0 };
const i1 c01_s0092[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x53,0x32,0 };
const i1 c01_s0093[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x53,0x34,0 };
const i1 c01_s0094[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0x53,0x38,0 };
const i1 c01_s0095[] = { 0x53,0x55,0x42,0x30,0 };
const i1 c01_s0096[] = { 0x53,0x55,0x42,0x31,0 };
const i1 c01_s0097[] = { 0x53,0x55,0x42,0x32,0 };
const i1 c01_s0098[] = { 0x53,0x55,0x42,0x34,0 };
const i1 c01_s0099[] = { 0x53,0x55,0x42,0x38,0 };
const i1 c01_s009a[] = { 0x44,0x49,0x56,0x55,0x30,0 };
const i1 c01_s009b[] = { 0x44,0x49,0x56,0x55,0x31,0 };
const i1 c01_s009c[] = { 0x44,0x49,0x56,0x55,0x32,0 };
const i1 c01_s009d[] = { 0x44,0x49,0x56,0x55,0x34,0 };
const i1 c01_s009e[] = { 0x44,0x49,0x56,0x55,0x38,0 };
const i1 c01_s009f[] = { 0x44,0x49,0x56,0x53,0x30,0 };
const i1 c01_s00a0[] = { 0x44,0x49,0x56,0x53,0x31,0 };
const i1 c01_s00a1[] = { 0x44,0x49,0x56,0x53,0x32,0 };
const i1 c01_s00a2[] = { 0x44,0x49,0x56,0x53,0x34,0 };
const i1 c01_s00a3[] = { 0x44,0x49,0x56,0x53,0x38,0 };
const i1 c01_s00a4[] = { 0x52,0x45,0x4d,0x55,0x30,0 };
const i1 c01_s00a5[] = { 0x52,0x45,0x4d,0x55,0x31,0 };
const i1 c01_s00a6[] = { 0x52,0x45,0x4d,0x55,0x32,0 };
const i1 c01_s00a7[] = { 0x52,0x45,0x4d,0x55,0x34,0 };
const i1 c01_s00a8[] = { 0x52,0x45,0x4d,0x55,0x38,0 };
const i1 c01_s00a9[] = { 0x52,0x45,0x4d,0x53,0x30,0 };
const i1 c01_s00aa[] = { 0x52,0x45,0x4d,0x53,0x31,0 };
const i1 c01_s00ab[] = { 0x52,0x45,0x4d,0x53,0x32,0 };
const i1 c01_s00ac[] = { 0x52,0x45,0x4d,0x53,0x34,0 };
const i1 c01_s00ad[] = { 0x52,0x45,0x4d,0x53,0x38,0 };
const i1 c01_s00ae[] = { 0x41,0x44,0x44,0x30,0 };
const i1 c01_s00af[] = { 0x41,0x44,0x44,0x31,0 };
const i1 c01_s00b0[] = { 0x41,0x44,0x44,0x32,0 };
const i1 c01_s00b1[] = { 0x41,0x44,0x44,0x34,0 };
const i1 c01_s00b2[] = { 0x41,0x44,0x44,0x38,0 };
const i1 c01_s00b3[] = { 0x4d,0x55,0x4c,0x30,0 };
const i1 c01_s00b4[] = { 0x4d,0x55,0x4c,0x31,0 };
const i1 c01_s00b5[] = { 0x4d,0x55,0x4c,0x32,0 };
const i1 c01_s00b6[] = { 0x4d,0x55,0x4c,0x34,0 };
const i1 c01_s00b7[] = { 0x4d,0x55,0x4c,0x38,0 };
const i1 c01_s00b8[] = { 0x41,0x4e,0x44,0x30,0 };
const i1 c01_s00b9[] = { 0x41,0x4e,0x44,0x31,0 };
const i1 c01_s00ba[] = { 0x41,0x4e,0x44,0x32,0 };
const i1 c01_s00bb[] = { 0x41,0x4e,0x44,0x34,0 };
const i1 c01_s00bc[] = { 0x41,0x4e,0x44,0x38,0 };
const i1 c01_s00bd[] = { 0x4f,0x52,0x30,0 };
const i1 c01_s00be[] = { 0x4f,0x52,0x31,0 };
const i1 c01_s00bf[] = { 0x4f,0x52,0x32,0 };
const i1 c01_s00c0[] = { 0x4f,0x52,0x34,0 };
const i1 c01_s00c1[] = { 0x4f,0x52,0x38,0 };
const i1 c01_s00c2[] = { 0x45,0x4f,0x52,0x30,0 };
const i1 c01_s00c3[] = { 0x45,0x4f,0x52,0x31,0 };
const i1 c01_s00c4[] = { 0x45,0x4f,0x52,0x32,0 };
const i1 c01_s00c5[] = { 0x45,0x4f,0x52,0x34,0 };
const i1 c01_s00c6[] = { 0x45,0x4f,0x52,0x38,0 };
static data f79_MidcodeName_s0184[] = {

	{ .ptr = (void*)c01_s0013 },

	{ .ptr = (void*)c01_s0014 },

	{ .ptr = (void*)c01_s0015 },

	{ .ptr = (void*)c01_s0016 },

	{ .ptr = (void*)c01_s0017 },

	{ .ptr = (void*)c01_s0018 },

	{ .ptr = (void*)c01_s0019 },

	{ .ptr = (void*)c01_s001a },

	{ .ptr = (void*)c01_s001b },

	{ .ptr = (void*)c01_s001c },

	{ .ptr = (void*)c01_s001d },

	{ .ptr = (void*)c01_s001e },

	{ .ptr = (void*)c01_s001f },

	{ .ptr = (void*)c01_s0020 },

	{ .ptr = (void*)c01_s0021 },

	{ .ptr = (void*)c01_s0022 },

	{ .ptr = (void*)c01_s0023 },

	{ .ptr = (void*)c01_s0024 },

	{ .ptr = (void*)c01_s0025 },

	{ .ptr = (void*)c01_s0026 },

	{ .ptr = (void*)c01_s0027 },

	{ .ptr = (void*)c01_s0028 },

	{ .ptr = (void*)c01_s0029 },

	{ .ptr = (void*)c01_s002a },

	{ .ptr = (void*)c01_s002b },

	{ .ptr = (void*)c01_s002c },

	{ .ptr = (void*)c01_s002d },

	{ .ptr = (void*)c01_s002e },

	{ .ptr = (void*)c01_s002f },

	{ .ptr = (void*)c01_s0030 },

	{ .ptr = (void*)c01_s0031 },

	{ .ptr = (void*)c01_s0032 },

	{ .ptr = (void*)c01_s0033 },

	{ .ptr = (void*)c01_s0034 },

	{ .ptr = (void*)c01_s0035 },

	{ .ptr = (void*)c01_s0036 },

	{ .ptr = (void*)c01_s0037 },

	{ .ptr = (void*)c01_s0038 },

	{ .ptr = (void*)c01_s0039 },

	{ .ptr = (void*)c01_s003a },

	{ .ptr = (void*)c01_s003b },

	{ .ptr = (void*)c01_s003c },

	{ .ptr = (void*)c01_s003d },

	{ .ptr = (void*)c01_s003e },

	{ .ptr = (void*)c01_s003f },

	{ .ptr = (void*)c01_s0040 },

	{ .ptr = (void*)c01_s0041 },

	{ .ptr = (void*)c01_s0042 },

	{ .ptr = (void*)c01_s0043 },

	{ .ptr = (void*)c01_s0044 },

	{ .ptr = (void*)c01_s0045 },

	{ .ptr = (void*)c01_s0046 },

	{ .ptr = (void*)c01_s0047 },

	{ .ptr = (void*)c01_s0048 },

	{ .ptr = (void*)c01_s0049 },

	{ .ptr = (void*)c01_s004a },

	{ .ptr = (void*)c01_s004b },

	{ .ptr = (void*)c01_s004c },

	{ .ptr = (void*)c01_s004d },

	{ .ptr = (void*)c01_s004e },

	{ .ptr = (void*)c01_s004f },

	{ .ptr = (void*)c01_s0050 },

	{ .ptr = (void*)c01_s0051 },

	{ .ptr = (void*)c01_s0052 },

	{ .ptr = (void*)c01_s0053 },

	{ .ptr = (void*)c01_s0054 },

	{ .ptr = (void*)c01_s0055 },

	{ .ptr = (void*)c01_s0056 },

	{ .ptr = (void*)c01_s0057 },

	{ .ptr = (void*)c01_s0058 },

	{ .ptr = (void*)c01_s0059 },

	{ .ptr = (void*)c01_s005a },

	{ .ptr = (void*)c01_s005b },

	{ .ptr = (void*)c01_s005c },

	{ .ptr = (void*)c01_s005d },

	{ .ptr = (void*)c01_s005e },

	{ .ptr = (void*)c01_s005f },

	{ .ptr = (void*)c01_s0060 },

	{ .ptr = (void*)c01_s0061 },

	{ .ptr = (void*)c01_s0062 },

	{ .ptr = (void*)c01_s0063 },

	{ .ptr = (void*)c01_s0064 },

	{ .ptr = (void*)c01_s0065 },

	{ .ptr = (void*)c01_s0066 },

	{ .ptr = (void*)c01_s0067 },

	{ .ptr = (void*)c01_s0068 },

	{ .ptr = (void*)c01_s0069 },

	{ .ptr = (void*)c01_s006a },

	{ .ptr = (void*)c01_s006b },

	{ .ptr = (void*)c01_s006c },

	{ .ptr = (void*)c01_s006d },

	{ .ptr = (void*)c01_s006e },

	{ .ptr = (void*)c01_s006f },

	{ .ptr = (void*)c01_s0070 },

	{ .ptr = (void*)c01_s0071 },

	{ .ptr = (void*)c01_s0072 },

	{ .ptr = (void*)c01_s0073 },

	{ .ptr = (void*)c01_s0074 },

	{ .ptr = (void*)c01_s0075 },

	{ .ptr = (void*)c01_s0076 },

	{ .ptr = (void*)c01_s0077 },

	{ .ptr = (void*)c01_s0078 },

	{ .ptr = (void*)c01_s0079 },

	{ .ptr = (void*)c01_s007a },

	{ .ptr = (void*)c01_s007b },

	{ .ptr = (void*)c01_s007c },

	{ .ptr = (void*)c01_s007d },

	{ .ptr = (void*)c01_s007e },

	{ .ptr = (void*)c01_s007f },

	{ .ptr = (void*)c01_s0080 },

	{ .ptr = (void*)c01_s0081 },

	{ .ptr = (void*)c01_s0082 },

	{ .ptr = (void*)c01_s0083 },

	{ .ptr = (void*)c01_s0084 },

	{ .ptr = (void*)c01_s0085 },

	{ .ptr = (void*)c01_s0086 },

	{ .ptr = (void*)c01_s0087 },

	{ .ptr = (void*)c01_s0088 },

	{ .ptr = (void*)c01_s0089 },

	{ .ptr = (void*)c01_s008a },

	{ .ptr = (void*)c01_s008b },

	{ .ptr = (void*)c01_s008c },

	{ .ptr = (void*)c01_s008d },

	{ .ptr = (void*)c01_s008e },

	{ .ptr = (void*)c01_s008f },

	{ .ptr = (void*)c01_s0090 },

	{ .ptr = (void*)c01_s0091 },

	{ .ptr = (void*)c01_s0092 },

	{ .ptr = (void*)c01_s0093 },

	{ .ptr = (void*)c01_s0094 },

	{ .ptr = (void*)c01_s0095 },

	{ .ptr = (void*)c01_s0096 },

	{ .ptr = (void*)c01_s0097 },

	{ .ptr = (void*)c01_s0098 },

	{ .ptr = (void*)c01_s0099 },

	{ .ptr = (void*)c01_s009a },

	{ .ptr = (void*)c01_s009b },

	{ .ptr = (void*)c01_s009c },

	{ .ptr = (void*)c01_s009d },

	{ .ptr = (void*)c01_s009e },

	{ .ptr = (void*)c01_s009f },

	{ .ptr = (void*)c01_s00a0 },

	{ .ptr = (void*)c01_s00a1 },

	{ .ptr = (void*)c01_s00a2 },

	{ .ptr = (void*)c01_s00a3 },

	{ .ptr = (void*)c01_s00a4 },

	{ .ptr = (void*)c01_s00a5 },

	{ .ptr = (void*)c01_s00a6 },

	{ .ptr = (void*)c01_s00a7 },

	{ .ptr = (void*)c01_s00a8 },

	{ .ptr = (void*)c01_s00a9 },

	{ .ptr = (void*)c01_s00aa },

	{ .ptr = (void*)c01_s00ab },

	{ .ptr = (void*)c01_s00ac },

	{ .ptr = (void*)c01_s00ad },

	{ .ptr = (void*)c01_s00ae },

	{ .ptr = (void*)c01_s00af },

	{ .ptr = (void*)c01_s00b0 },

	{ .ptr = (void*)c01_s00b1 },

	{ .ptr = (void*)c01_s00b2 },

	{ .ptr = (void*)c01_s00b3 },

	{ .ptr = (void*)c01_s00b4 },

	{ .ptr = (void*)c01_s00b5 },

	{ .ptr = (void*)c01_s00b6 },

	{ .ptr = (void*)c01_s00b7 },

	{ .ptr = (void*)c01_s00b8 },

	{ .ptr = (void*)c01_s00b9 },

	{ .ptr = (void*)c01_s00ba },

	{ .ptr = (void*)c01_s00bb },

	{ .ptr = (void*)c01_s00bc },

	{ .ptr = (void*)c01_s00bd },

	{ .ptr = (void*)c01_s00be },

	{ .ptr = (void*)c01_s00bf },

	{ .ptr = (void*)c01_s00c0 },

	{ .ptr = (void*)c01_s00c1 },

	{ .ptr = (void*)c01_s00c2 },

	{ .ptr = (void*)c01_s00c3 },

	{ .ptr = (void*)c01_s00c4 },

	{ .ptr = (void*)c01_s00c5 },

	{ .ptr = (void*)c01_s00c6 },

};

// MidcodeName workspace at ws+4224 length ws+16
void f79_MidcodeName(void) {


	i8 v1527 = (i8)(intptr_t)((i1*)f79_MidcodeName_s0184);
	i8 v1528 = (i8)(intptr_t)(ws+4224);
	i1 v1529 = *(i1*)(intptr_t)v1528;
	i1 v1530 = v1529+(-1);
	i8 v1531 = v1530;
	i1 v1532 = (i1)+3;
	i8 v1533 = ((i8)v1531)<<v1532;
	i8 v1534 = v1527+v1533;
	i8 v1535 = *(i8*)(intptr_t)v1534;
	i8 v1536 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1536 = v1535;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocateNewNode workspace at ws+4224 length ws+24
void f78_AllocateNewNode(void) {

	i8 v1539 = (i8)(intptr_t)(ws+200);
	i8 v1540 = *(i8*)(intptr_t)v1539;
	i8 v1541 = (i8)+0;
	if (v1540==v1541) goto c01_0189; else goto c01_0188;

c01_0188:;

	i8 v1542 = (i8)(intptr_t)(ws+200);
	i8 v1543 = *(i8*)(intptr_t)v1542;
	i8 v1544 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1544 = v1543;

	i8 v1545 = (i8)(intptr_t)(ws+200);
	i8 v1546 = *(i8*)(intptr_t)v1545;
	i8 v1547 = v1546+(+24);
	i8 v1548 = *(i8*)(intptr_t)v1547;
	i8 v1549 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1549 = v1548;

	i8 v1550 = (i8)(intptr_t)(ws+4232);
	i8 v1551 = *(i8*)(intptr_t)v1550;
	*(i8*)(intptr_t)(ws+4376) = v1551;
	i1 v1552 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v1552;
	i8 v1553 = (i8)+257;
	*(i8*)(intptr_t)(ws+4392) = v1553;
	i8 v1554 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1554)();

	goto c01_0185;

c01_0189:;

	i8 v1555 = (i8)+257;
	*(i8*)(intptr_t)(ws+4248) = v1555;
	i8 v1556 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v1556)();

	i8 v1557 = *(i8*)(intptr_t)(ws+4256);
	i8 v1558 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v1558 = v1557;

	i8 v1559 = (i8)(intptr_t)(ws+4240);
	i8 v1560 = *(i8*)(intptr_t)v1559;
	i8 v1561 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1561 = v1560;

c01_0185:;

	i8 v1562 = (i8)(intptr_t)(ws+4224);
	i1 v1563 = *(i1*)(intptr_t)v1562;
	i8 v1564 = (i8)(intptr_t)(ws+4232);
	i8 v1565 = *(i8*)(intptr_t)v1564;
	i8 v1566 = v1565+(+256);
	*(i1*)(intptr_t)v1566 = v1563;

}

// FreeNode workspace at ws+4152 length ws+8
void f80_FreeNode(void) {

	i8 v1567 = (i8)(intptr_t)(ws+200);
	i8 v1568 = *(i8*)(intptr_t)v1567;
	i8 v1569 = (i8)(intptr_t)(ws+4152);
	i8 v1570 = *(i8*)(intptr_t)v1569;
	i8 v1571 = v1570+(+24);
	*(i8*)(intptr_t)v1571 = v1568;

	i8 v1572 = (i8)(intptr_t)(ws+4152);
	i8 v1573 = *(i8*)(intptr_t)v1572;
	i8 v1574 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1574 = v1573;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+4280 length ws+8
void f72_PurgeAllFreeNodes(void) {

c01_018a:;

	i8 v1575 = (i8)(intptr_t)(ws+200);
	i8 v1576 = *(i8*)(intptr_t)v1575;
	i8 v1577 = (i8)+0;
	if (v1576==v1577) goto c01_018f; else goto c01_018e;

c01_018e:;

	i8 v1578 = (i8)(intptr_t)(ws+200);
	i8 v1579 = *(i8*)(intptr_t)v1578;
	i8 v1580 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v1580 = v1579;

	i8 v1581 = (i8)(intptr_t)(ws+200);
	i8 v1582 = *(i8*)(intptr_t)v1581;
	i8 v1583 = v1582+(+24);
	i8 v1584 = *(i8*)(intptr_t)v1583;
	i8 v1585 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1585 = v1584;

	i8 v1586 = (i8)(intptr_t)(ws+4280);
	i8 v1587 = *(i8*)(intptr_t)v1586;
	*(i8*)(intptr_t)(ws+4288) = v1587;
	i8 v1588 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1588)();

	goto c01_018a;

c01_018f:;

}
	void f48_FCBPutChar(void);

// WriteB8 workspace at ws+4368 length ws+1
void f81_WriteB8(void) {

	i8 v1595 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4384) = v1595;
	i8 v1596 = (i8)(intptr_t)(ws+4368);
	i1 v1597 = *(i1*)(intptr_t)v1596;
	*(i1*)(intptr_t)(ws+4392) = v1597;
	i8 v1598 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1598)();

}
	void f81_WriteB8(void);
	void f81_WriteB8(void);

// WriteB16 workspace at ws+4360 length ws+2
void f82_WriteB16(void) {

	i8 v1599 = (i8)(intptr_t)(ws+4360);
	i2 v1600 = *(i2*)(intptr_t)v1599;
	i1 v1601 = v1600;
	*(i1*)(intptr_t)(ws+4368) = v1601;
	i8 v1602 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1602)();

	i8 v1603 = (i8)(intptr_t)(ws+4360);
	i2 v1604 = *(i2*)(intptr_t)v1603;
	i1 v1605 = (i1)+8;
	i2 v1606 = ((i2)v1604)>>v1605;
	i1 v1607 = v1606;
	*(i1*)(intptr_t)(ws+4368) = v1607;
	i8 v1608 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1608)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// FlushCurrentStream workspace at ws+4352 length ws+1
void f83_FlushCurrentStream(void) {

	i1 v1609 = (i1)+70;
	*(i1*)(intptr_t)(ws+4368) = v1609;
	i8 v1610 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1610)();

	i8 v1611 = (i8)(intptr_t)(ws+2782);
	i2 v1612 = *(i2*)(intptr_t)v1611;
	i2 v1613 = v1612+(+3);
	*(i2*)(intptr_t)(ws+4360) = v1613;
	i8 v1614 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1614)();

	i8 v1615 = (i8)(intptr_t)(ws+2808);
	i1 v1616 = *(i1*)(intptr_t)v1615;
	i8 v1617 = (i8)(intptr_t)(ws+4352);
	i1 v1618 = *(i1*)(intptr_t)v1617;
	i1 v1619 = v1616|v1618;
	*(i1*)(intptr_t)(ws+4368) = v1619;
	i8 v1620 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1620)();

	i8 v1621 = (i8)(intptr_t)(ws+2800);
	i8 v1622 = *(i8*)(intptr_t)v1621;
	i2 v1623 = *(i2*)(intptr_t)v1622;
	*(i2*)(intptr_t)(ws+4360) = v1623;
	i8 v1624 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1624)();

	i8 v1625 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1625;
	i8 v1626 = (i8)(intptr_t)(ws+734);
	*(i8*)(intptr_t)(ws+4368) = v1626;
	i8 v1627 = (i8)(intptr_t)(ws+2782);
	i2 v1628 = *(i2*)(intptr_t)v1627;
	i8 v1629 = v1628;
	*(i8*)(intptr_t)(ws+4376) = v1629;
	i8 v1630 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1630)();

	i2 v1631 = (i2)+0;
	i8 v1632 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1632 = v1631;

}
	void f83_FlushCurrentStream(void);

// E_b8 workspace at ws+4344 length ws+1
void f84_E_b8(void) {

	i8 v1633 = (i8)(intptr_t)(ws+2800);
	i8 v1634 = *(i8*)(intptr_t)v1633;
	i8 v1635 = (i8)+0;
	if (v1634==v1635) goto c01_0194; else goto c01_0193;

c01_0193:;

	i8 v1636 = (i8)(intptr_t)(ws+4344);
	i1 v1637 = *(i1*)(intptr_t)v1636;
	i8 v1638 = (i8)(intptr_t)(ws+734);
	i8 v1639 = (i8)(intptr_t)(ws+2782);
	i2 v1640 = *(i2*)(intptr_t)v1639;
	i8 v1641 = v1640;
	i8 v1642 = v1638+v1641;
	*(i1*)(intptr_t)v1642 = v1637;

	i8 v1643 = (i8)(intptr_t)(ws+2782);
	i2 v1644 = *(i2*)(intptr_t)v1643;
	i2 v1645 = v1644+(+1);
	i8 v1646 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1646 = v1645;

	i8 v1647 = (i8)(intptr_t)(ws+2782);
	i2 v1648 = *(i2*)(intptr_t)v1647;
	i2 v1649 = (i2)+2048;
	if (v1648==v1649) goto c01_0198; else goto c01_0199;

c01_0198:;

	i1 v1650 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1650;
	i8 v1651 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1651)();

c01_0199:;

c01_0195:;

c01_0194:;

c01_0190:;

}
	void f84_E_b8(void);
	void f84_E_b8(void);

// E_b16 workspace at ws+4280 length ws+2
void f85_E_b16(void) {

	i8 v1652 = (i8)(intptr_t)(ws+4280);
	i2 v1653 = *(i2*)(intptr_t)v1652;
	i1 v1654 = v1653;
	*(i1*)(intptr_t)(ws+4344) = v1654;
	i8 v1655 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1655)();

	i8 v1656 = (i8)(intptr_t)(ws+4280);
	i2 v1657 = *(i2*)(intptr_t)v1656;
	i1 v1658 = (i1)+8;
	i2 v1659 = ((i2)v1657)>>v1658;
	i1 v1660 = v1659;
	*(i1*)(intptr_t)(ws+4344) = v1660;
	i8 v1661 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1661)();

}
	void f84_E_b8(void);

// E_space workspace at ws+4232 length ws+0
void f87_E_space(void) {

	i1 v1672 = (i1)+32;
	*(i1*)(intptr_t)(ws+4344) = v1672;
	i8 v1673 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1673)();

}
	void f84_E_b8(void);

// E_comma workspace at ws+4256 length ws+0
void f88_E_comma(void) {

	i1 v1674 = (i1)+44;
	*(i1*)(intptr_t)(ws+4344) = v1674;
	i8 v1675 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1675)();

}
	void f84_E_b8(void);

// E_tab workspace at ws+4232 length ws+0
void f89_E_tab(void) {

	i1 v1676 = (i1)+9;
	*(i1*)(intptr_t)(ws+4344) = v1676;
	i8 v1677 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1677)();

}
	void f84_E_b8(void);

// E_nl workspace at ws+4232 length ws+0
void f90_E_nl(void) {

	i1 v1678 = (i1)+10;
	*(i1*)(intptr_t)(ws+4344) = v1678;
	i8 v1679 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1679)();

}
	void f84_E_b8(void);

// E workspace at ws+4328 length ws+9
void f93_E(void) {

c01_019a:;

	i8 v1684 = (i8)(intptr_t)(ws+4328);
	i8 v1685 = *(i8*)(intptr_t)v1684;
	i1 v1686 = *(i1*)(intptr_t)v1685;
	i8 v1687 = (i8)(intptr_t)(ws+4336);
	*(i1*)(intptr_t)v1687 = v1686;

	i8 v1688 = (i8)(intptr_t)(ws+4328);
	i8 v1689 = *(i8*)(intptr_t)v1688;
	i8 v1690 = v1689+(+1);
	i8 v1691 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v1691 = v1690;

	i8 v1692 = (i8)(intptr_t)(ws+4336);
	i1 v1693 = *(i1*)(intptr_t)v1692;
	i1 v1694 = (i1)+0;
	if (v1693==v1694) goto c01_019f; else goto c01_01a0;

c01_019f:;

	goto c01_019b;

c01_01a0:;

c01_019c:;

	i8 v1695 = (i8)(intptr_t)(ws+4336);
	i1 v1696 = *(i1*)(intptr_t)v1695;
	*(i1*)(intptr_t)(ws+4344) = v1696;
	i8 v1697 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1697)();

	goto c01_019a;

c01_019b:;

}
	void f13_UIToA(void);
	void f84_E_b8(void);

// E_u32 workspace at ws+4288 length ws+41
void f94_E_u32(void) {

	i8 v1698 = (i8)(intptr_t)(ws+4292);
	i8 v1699 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1699 = v1698;

	i8 v1700 = (i8)(intptr_t)(ws+4288);
	i4 v1701 = *(i4*)(intptr_t)v1700;
	*(i4*)(intptr_t)(ws+4336) = v1701;
	i1 v1702 = (i1)+10;
	*(i1*)(intptr_t)(ws+4340) = v1702;
	i8 v1703 = (i8)(intptr_t)(ws+4304);
	i8 v1704 = *(i8*)(intptr_t)v1703;
	*(i8*)(intptr_t)(ws+4344) = v1704;
	i8 v1705 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1705)();

	i8 v1706 = *(i8*)(intptr_t)(ws+4352);
	i8 v1707 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1707 = v1706;

	i8 v1708 = (i8)(intptr_t)(ws+4312);
	i8 v1709 = *(i8*)(intptr_t)v1708;
	i8 v1710 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v1710 = v1709;

c01_01a1:;

	i8 v1711 = (i8)(intptr_t)(ws+4304);
	i8 v1712 = *(i8*)(intptr_t)v1711;
	i1 v1713 = *(i1*)(intptr_t)v1712;
	i8 v1714 = (i8)(intptr_t)(ws+4328);
	*(i1*)(intptr_t)v1714 = v1713;

	i8 v1715 = (i8)(intptr_t)(ws+4328);
	i1 v1716 = *(i1*)(intptr_t)v1715;
	i1 v1717 = (i1)+0;
	if (v1716==v1717) goto c01_01a6; else goto c01_01a7;

c01_01a6:;

	goto c01_01a2;

c01_01a7:;

c01_01a3:;

	i8 v1718 = (i8)(intptr_t)(ws+4328);
	i1 v1719 = *(i1*)(intptr_t)v1718;
	*(i1*)(intptr_t)(ws+4344) = v1719;
	i8 v1720 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1720)();

	i8 v1721 = (i8)(intptr_t)(ws+4304);
	i8 v1722 = *(i8*)(intptr_t)v1721;
	i8 v1723 = v1722+(+1);
	i8 v1724 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1724 = v1723;

	goto c01_01a1;

c01_01a2:;

}
	void f94_E_u32(void);

// E_u16 workspace at ws+4280 length ws+2
void f95_E_u16(void) {

	i8 v1725 = (i8)(intptr_t)(ws+4280);
	i2 v1726 = *(i2*)(intptr_t)v1725;
	i4 v1727 = v1726;
	*(i4*)(intptr_t)(ws+4288) = v1727;
	i8 v1728 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1728)();

}
	void f94_E_u32(void);

// E_u8 workspace at ws+4272 length ws+1
void f96_E_u8(void) {

	i8 v1729 = (i8)(intptr_t)(ws+4272);
	i1 v1730 = *(i1*)(intptr_t)v1729;
	i4 v1731 = v1730;
	*(i4*)(intptr_t)(ws+4288) = v1731;
	i8 v1732 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1732)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f95_E_u16(void);

// E_i16 workspace at ws+4272 length ws+2
void f98_E_i16(void) {

	i8 v1747 = (i8)(intptr_t)(ws+4272);
	i2 v1748 = *(i2*)(intptr_t)v1747;
	i2 v1749 = (i2)+0;
	if ((s2)v1748<(s2)v1749) goto c01_01b0; else goto c01_01b1;

c01_01b0:;

	i1 v1750 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1750;
	i8 v1751 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1751)();

	i8 v1752 = (i8)(intptr_t)(ws+4272);
	i2 v1753 = *(i2*)(intptr_t)v1752;
	i2 v1754 = -v1753;
	i8 v1755 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v1755 = v1754;

	goto c01_01ad;

c01_01b1:;

	i1 v1756 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1756;
	i8 v1757 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1757)();

c01_01ad:;

	i8 v1758 = (i8)(intptr_t)(ws+4272);
	i2 v1759 = *(i2*)(intptr_t)v1758;
	*(i2*)(intptr_t)(ws+4280) = v1759;
	i8 v1760 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v1760)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f94_E_u32(void);

// E_i32 workspace at ws+4264 length ws+4
void f99_E_i32(void) {

	i8 v1761 = (i8)(intptr_t)(ws+4264);
	i4 v1762 = *(i4*)(intptr_t)v1761;
	i4 v1763 = (i4)+0;
	if ((s4)v1762<(s4)v1763) goto c01_01b5; else goto c01_01b6;

c01_01b5:;

	i1 v1764 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1764;
	i8 v1765 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1765)();

	i8 v1766 = (i8)(intptr_t)(ws+4264);
	i4 v1767 = *(i4*)(intptr_t)v1766;
	i4 v1768 = -v1767;
	i8 v1769 = (i8)(intptr_t)(ws+4264);
	*(i4*)(intptr_t)v1769 = v1768;

	goto c01_01b2;

c01_01b6:;

	i1 v1770 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1770;
	i8 v1771 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1771)();

c01_01b2:;

	i8 v1772 = (i8)(intptr_t)(ws+4264);
	i4 v1773 = *(i4*)(intptr_t)v1772;
	*(i4*)(intptr_t)(ws+4288) = v1773;
	i8 v1774 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1774)();

}
	void f13_UIToA(void);
	void f84_E_b8(void);
	void f93_E(void);

// E_h workspace at ws+4288 length ws+33
void f100_E_h(void) {

	i8 v1775 = (i8)(intptr_t)(ws+4288);
	i4 v1776 = *(i4*)(intptr_t)v1775;
	*(i4*)(intptr_t)(ws+4336) = v1776;
	i1 v1777 = (i1)+16;
	*(i1*)(intptr_t)(ws+4340) = v1777;
	i8 v1778 = (i8)(intptr_t)(ws+4293);
	*(i8*)(intptr_t)(ws+4344) = v1778;
	i8 v1779 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1779)();

	i8 v1780 = *(i8*)(intptr_t)(ws+4352);
	i8 v1781 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1781 = v1780;

	i8 v1782 = (i8)(intptr_t)(ws+4304);
	i8 v1783 = *(i8*)(intptr_t)v1782;
	i8 v1784 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1784 = v1783;

	i8 v1785 = (i8)(intptr_t)(ws+4292);
	i1 v1786 = *(i1*)(intptr_t)v1785;
	i8 v1787 = (i8)(intptr_t)(ws+4312);
	i8 v1788 = *(i8*)(intptr_t)v1787;
	i8 v1789 = (i8)(intptr_t)(ws+4293);
	i8 v1790 = v1788-v1789;
	i1 v1791 = v1790;
	i1 v1792 = v1786-v1791;
	i8 v1793 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1793 = v1792;

c01_01b7:;

	i8 v1794 = (i8)(intptr_t)(ws+4320);
	i1 v1795 = *(i1*)(intptr_t)v1794;
	i1 v1796 = (i1)+0;
	if (v1795==v1796) goto c01_01bc; else goto c01_01bb;

c01_01bb:;

	i1 v1797 = (i1)+48;
	*(i1*)(intptr_t)(ws+4344) = v1797;
	i8 v1798 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1798)();

	i8 v1799 = (i8)(intptr_t)(ws+4320);
	i1 v1800 = *(i1*)(intptr_t)v1799;
	i1 v1801 = v1800+(-1);
	i8 v1802 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1802 = v1801;

	goto c01_01b7;

c01_01bc:;

	i8 v1803 = (i8)(intptr_t)(ws+4293);
	*(i8*)(intptr_t)(ws+4328) = v1803;
	i8 v1804 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1804)();

}
	void f100_E_h(void);

// E_h8 workspace at ws+4256 length ws+1
void f101_E_h8(void) {

	i8 v1805 = (i8)(intptr_t)(ws+4256);
	i1 v1806 = *(i1*)(intptr_t)v1805;
	i4 v1807 = v1806;
	*(i4*)(intptr_t)(ws+4288) = v1807;
	i1 v1808 = (i1)+2;
	*(i1*)(intptr_t)(ws+4292) = v1808;
	i8 v1809 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1809)();

}
	void f100_E_h(void);

// E_h16 workspace at ws+4280 length ws+2
void f102_E_h16(void) {

	i8 v1810 = (i8)(intptr_t)(ws+4280);
	i2 v1811 = *(i2*)(intptr_t)v1810;
	i4 v1812 = v1811;
	*(i4*)(intptr_t)(ws+4288) = v1812;
	i1 v1813 = (i1)+4;
	*(i1*)(intptr_t)(ws+4292) = v1813;
	i8 v1814 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1814)();

}
	void f84_E_b8(void);
	void f102_E_h16(void);

// E_labelref workspace at ws+4264 length ws+2
void f104_E_labelref(void) {

	i1 v1819 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v1819;
	i8 v1820 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1820)();

	i8 v1821 = (i8)(intptr_t)(ws+4264);
	i2 v1822 = *(i2*)(intptr_t)v1821;
	*(i2*)(intptr_t)(ws+4280) = v1822;
	i8 v1823 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1823)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f85_E_b16(void);

// E_subref workspace at ws+4248 length ws+8
void f105_E_subref(void) {

	i8 v1824 = (i8)(intptr_t)(ws+4248);
	i8 v1825 = *(i8*)(intptr_t)v1824;
	i8 v1826 = (i8)(intptr_t)(ws+48);
	i8 v1827 = *(i8*)(intptr_t)v1826;
	if (v1825==v1827) goto c01_01c0; else goto c01_01c1;

c01_01c0:;

	i1 v1828 = (i1)+4;
	*(i1*)(intptr_t)(ws+4344) = v1828;
	i8 v1829 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1829)();

	goto c01_01bd;

c01_01c1:;

	i1 v1830 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1830;
	i8 v1831 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1831)();

	i8 v1832 = (i8)(intptr_t)(ws+4248);
	i8 v1833 = *(i8*)(intptr_t)v1832;
	i8 v1834 = v1833+(+8);
	i2 v1835 = *(i2*)(intptr_t)v1834;
	*(i2*)(intptr_t)(ws+4280) = v1835;
	i8 v1836 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1836)();

c01_01bd:;

}
	void f84_E_b8(void);
	void f85_E_b16(void);
const i1 c01_s00c7[] = { 0x5f,0x73,0 };
	void f93_E(void);
	void f102_E_h16(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
	void f84_E_b8(void);
	void f85_E_b16(void);

// E_wsref workspace at ws+4272 length ws+6
void f106_E_wsref(void) {

	i8 v1837 = (i8)(intptr_t)(ws+4274);
	i1 v1838 = *(i1*)(intptr_t)v1837;
	i1 v1839 = (i1)+255;
	if (v1838==v1839) goto c01_01c5; else goto c01_01c6;

c01_01c5:;

	i1 v1840 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1840;
	i8 v1841 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1841)();

	i8 v1842 = (i8)(intptr_t)(ws+4272);
	i2 v1843 = *(i2*)(intptr_t)v1842;
	*(i2*)(intptr_t)(ws+4280) = v1843;
	i8 v1844 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1844)();

	i8 v1845 = (i8)(intptr_t)c01_s00c7;
	*(i8*)(intptr_t)(ws+4328) = v1845;
	i8 v1846 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1846)();

	i8 v1847 = (i8)(intptr_t)(ws+4276);
	i2 v1848 = *(i2*)(intptr_t)v1847;
	*(i2*)(intptr_t)(ws+4280) = v1848;
	i8 v1849 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1849)();

	goto c01_01c2;

c01_01c6:;

	i1 v1850 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v1850;
	i8 v1851 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1851)();

	i8 v1852 = (i8)(intptr_t)(ws+4272);
	i2 v1853 = *(i2*)(intptr_t)v1852;
	*(i2*)(intptr_t)(ws+4280) = v1853;
	i8 v1854 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1854)();

	i8 v1855 = (i8)(intptr_t)(ws+4274);
	i1 v1856 = *(i1*)(intptr_t)v1855;
	*(i1*)(intptr_t)(ws+4344) = v1856;
	i8 v1857 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1857)();

	i8 v1858 = (i8)(intptr_t)(ws+4276);
	i2 v1859 = *(i2*)(intptr_t)v1858;
	*(i2*)(intptr_t)(ws+4280) = v1859;
	i8 v1860 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1860)();

c01_01c2:;

}
	void f83_FlushCurrentStream(void);

// EmitterOpenStream workspace at ws+4256 length ws+8
void f107_EmitterOpenStream(void) {

	i8 v1861 = (i8)(intptr_t)(ws+2800);
	i8 v1862 = *(i8*)(intptr_t)v1861;
	i8 v1863 = (i8)+0;
	if (v1862==v1863) goto c01_01ca; else goto c01_01cb;

c01_01ca:;

	i8 v1864 = (i8)(intptr_t)(ws+2784);
	i8 v1865 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1865 = v1864;

	i1 v1866 = (i1)+0;
	i8 v1867 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1867 = v1866;

	goto c01_01c7;

c01_01cb:;

	i1 v1868 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1868;
	i8 v1869 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1869)();

	i8 v1870 = (i8)(intptr_t)(ws+2800);
	i8 v1871 = *(i8*)(intptr_t)v1870;
	i8 v1872 = v1871+(+2);
	i8 v1873 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1873 = v1872;

	i8 v1874 = (i8)(intptr_t)(ws+2808);
	i1 v1875 = *(i1*)(intptr_t)v1874;
	i1 v1876 = v1875+(+1);
	i8 v1877 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1877 = v1876;

c01_01c7:;

	i8 v1878 = (i8)(intptr_t)(ws+4256);
	i8 v1879 = *(i8*)(intptr_t)v1878;
	i8 v1880 = v1879+(+8);
	i2 v1881 = *(i2*)(intptr_t)v1880;
	i8 v1882 = (i8)(intptr_t)(ws+2800);
	i8 v1883 = *(i8*)(intptr_t)v1882;
	*(i2*)(intptr_t)v1883 = v1881;

}
	void f83_FlushCurrentStream(void);

// EmitterCloseStream workspace at ws+4256 length ws+0
void f108_EmitterCloseStream(void) {

	i1 v1884 = (i1)+128;
	*(i1*)(intptr_t)(ws+4352) = v1884;
	i8 v1885 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1885)();

	i8 v1886 = (i8)(intptr_t)(ws+2800);
	i8 v1887 = *(i8*)(intptr_t)v1886;
	i8 v1888 = (i8)(intptr_t)(ws+2784);
	if (v1887==v1888) goto c01_01cf; else goto c01_01d0;

c01_01cf:;

	i8 v1889 = (i8)+0;
	i8 v1890 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1890 = v1889;

	goto c01_01cc;

c01_01d0:;

	i8 v1891 = (i8)(intptr_t)(ws+2800);
	i8 v1892 = *(i8*)(intptr_t)v1891;
	i8 v1893 = v1892+(-2);
	i8 v1894 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1894 = v1893;

	i8 v1895 = (i8)(intptr_t)(ws+2808);
	i1 v1896 = *(i1*)(intptr_t)v1895;
	i1 v1897 = v1896+(-1);
	i8 v1898 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1898 = v1897;

c01_01cc:;

}
	void f55_FCBOpenOut(void);
const i1 c01_s00c8[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f69_SimpleError(void);

// EmitterOpenfile workspace at ws+3992 length ws+9
void f109_EmitterOpenfile(void) {

	i8 v1899 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4008) = v1899;
	i8 v1900 = (i8)(intptr_t)(ws+3992);
	i8 v1901 = *(i8*)(intptr_t)v1900;
	*(i8*)(intptr_t)(ws+4016) = v1901;
	i8 v1902 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1902)();

	i1 v1903 = *(i1*)(intptr_t)(ws+4024);
	i8 v1904 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v1904 = v1903;

	i8 v1905 = (i8)(intptr_t)(ws+4000);
	i1 v1906 = *(i1*)(intptr_t)v1905;
	i1 v1907 = (i1)+0;
	if (v1906==v1907) goto c01_01d5; else goto c01_01d4;

c01_01d4:;

	i8 v1908 = (i8)(intptr_t)c01_s00c8;
	*(i8*)(intptr_t)(ws+4288) = v1908;
	i8 v1909 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1909)();

c01_01d5:;

c01_01d1:;

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f56_FCBClose(void);
const i1 c01_s00c9[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f69_SimpleError(void);

// EmitterClosefile workspace at ws+3992 length ws+1
void f110_EmitterClosefile(void) {

	i1 v1910 = (i1)+69;
	*(i1*)(intptr_t)(ws+4368) = v1910;
	i8 v1911 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1911)();

	i2 v1912 = (i2)+0;
	*(i2*)(intptr_t)(ws+4360) = v1912;
	i8 v1913 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1913)();

	i8 v1914 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4000) = v1914;
	i8 v1915 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1915)();

	i1 v1916 = *(i1*)(intptr_t)(ws+4008);
	i8 v1917 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v1917 = v1916;

	i8 v1918 = (i8)(intptr_t)(ws+3992);
	i1 v1919 = *(i1*)(intptr_t)v1918;
	i1 v1920 = (i1)+0;
	if (v1919==v1920) goto c01_01da; else goto c01_01d9;

c01_01d9:;

	i8 v1921 = (i8)(intptr_t)c01_s00c9;
	*(i8*)(intptr_t)(ws+4288) = v1921;
	i8 v1922 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1922)();

c01_01da:;

c01_01d6:;

}
	void f29_StrLen(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// EmitterDeclareSubroutine workspace at ws+4032 length ws+18
void f111_EmitterDeclareSubroutine(void) {

	i8 v1923 = (i8)(intptr_t)(ws+4032);
	i8 v1924 = *(i8*)(intptr_t)v1923;
	i8 v1925 = *(i8*)(intptr_t)v1924;
	*(i8*)(intptr_t)(ws+4072) = v1925;
	i8 v1926 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1926)();

	i8 v1927 = *(i8*)(intptr_t)(ws+4080);
	i8 v1928 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v1928 = v1927;

	i8 v1929 = (i8)(intptr_t)(ws+4040);
	i8 v1930 = *(i8*)(intptr_t)v1929;
	i2 v1931 = v1930;
	i8 v1932 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v1932 = v1931;

	i1 v1933 = (i1)+78;
	*(i1*)(intptr_t)(ws+4368) = v1933;
	i8 v1934 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1934)();

	i8 v1935 = (i8)(intptr_t)(ws+4048);
	i2 v1936 = *(i2*)(intptr_t)v1935;
	i2 v1937 = v1936+(+2);
	*(i2*)(intptr_t)(ws+4360) = v1937;
	i8 v1938 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1938)();

	i8 v1939 = (i8)(intptr_t)(ws+4032);
	i8 v1940 = *(i8*)(intptr_t)v1939;
	i8 v1941 = v1940+(+8);
	i2 v1942 = *(i2*)(intptr_t)v1941;
	*(i2*)(intptr_t)(ws+4360) = v1942;
	i8 v1943 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1943)();

	i8 v1944 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1944;
	i8 v1945 = (i8)(intptr_t)(ws+4032);
	i8 v1946 = *(i8*)(intptr_t)v1945;
	i8 v1947 = *(i8*)(intptr_t)v1946;
	*(i8*)(intptr_t)(ws+4368) = v1947;
	i8 v1948 = (i8)(intptr_t)(ws+4048);
	i2 v1949 = *(i2*)(intptr_t)v1948;
	i8 v1950 = v1949;
	*(i8*)(intptr_t)(ws+4376) = v1950;
	i8 v1951 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1951)();

}
	void f29_StrLen(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// EmitterDeclareExternalSubroutine workspace at ws+4040 length ws+26
void f112_EmitterDeclareExternalSubroutine(void) {

	i8 v1952 = (i8)(intptr_t)(ws+4048);
	i8 v1953 = *(i8*)(intptr_t)v1952;
	*(i8*)(intptr_t)(ws+4072) = v1953;
	i8 v1954 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1954)();

	i8 v1955 = *(i8*)(intptr_t)(ws+4080);
	i8 v1956 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v1956 = v1955;

	i8 v1957 = (i8)(intptr_t)(ws+4056);
	i8 v1958 = *(i8*)(intptr_t)v1957;
	i2 v1959 = v1958;
	i8 v1960 = (i8)(intptr_t)(ws+4064);
	*(i2*)(intptr_t)v1960 = v1959;

	i1 v1961 = (i1)+88;
	*(i1*)(intptr_t)(ws+4368) = v1961;
	i8 v1962 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1962)();

	i8 v1963 = (i8)(intptr_t)(ws+4064);
	i2 v1964 = *(i2*)(intptr_t)v1963;
	i2 v1965 = v1964+(+2);
	*(i2*)(intptr_t)(ws+4360) = v1965;
	i8 v1966 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1966)();

	i8 v1967 = (i8)(intptr_t)(ws+4040);
	i2 v1968 = *(i2*)(intptr_t)v1967;
	*(i2*)(intptr_t)(ws+4360) = v1968;
	i8 v1969 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1969)();

	i8 v1970 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1970;
	i8 v1971 = (i8)(intptr_t)(ws+4048);
	i8 v1972 = *(i8*)(intptr_t)v1971;
	*(i8*)(intptr_t)(ws+4368) = v1972;
	i8 v1973 = (i8)(intptr_t)(ws+4064);
	i2 v1974 = *(i2*)(intptr_t)v1973;
	i8 v1975 = v1974;
	*(i8*)(intptr_t)(ws+4376) = v1975;
	i8 v1976 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1976)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);

// EmitterReferenceSubroutineById workspace at ws+4048 length ws+4
void f113_EmitterReferenceSubroutineById(void) {

	i1 v1977 = (i1)+82;
	*(i1*)(intptr_t)(ws+4368) = v1977;
	i8 v1978 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1978)();

	i2 v1979 = (i2)+4;
	*(i2*)(intptr_t)(ws+4360) = v1979;
	i8 v1980 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1980)();

	i8 v1981 = (i8)(intptr_t)(ws+4048);
	i2 v1982 = *(i2*)(intptr_t)v1981;
	*(i2*)(intptr_t)(ws+4360) = v1982;
	i8 v1983 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1983)();

	i8 v1984 = (i8)(intptr_t)(ws+4050);
	i2 v1985 = *(i2*)(intptr_t)v1984;
	*(i2*)(intptr_t)(ws+4360) = v1985;
	i8 v1986 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1986)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);

// EmitterDeclareWorkspace workspace at ws+4032 length ws+6
void f115_EmitterDeclareWorkspace(void) {

	i1 v1996 = (i1)+87;
	*(i1*)(intptr_t)(ws+4368) = v1996;
	i8 v1997 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1997)();

	i2 v1998 = (i2)+5;
	*(i2*)(intptr_t)(ws+4360) = v1998;
	i8 v1999 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1999)();

	i8 v2000 = (i8)(intptr_t)(ws+4032);
	i2 v2001 = *(i2*)(intptr_t)v2000;
	*(i2*)(intptr_t)(ws+4360) = v2001;
	i8 v2002 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2002)();

	i8 v2003 = (i8)(intptr_t)(ws+4034);
	i1 v2004 = *(i1*)(intptr_t)v2003;
	*(i1*)(intptr_t)(ws+4368) = v2004;
	i8 v2005 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2005)();

	i8 v2006 = (i8)(intptr_t)(ws+4036);
	i2 v2007 = *(i2*)(intptr_t)v2006;
	*(i2*)(intptr_t)(ws+4360) = v2007;
	i8 v2008 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2008)();

}
	void f47_FCBGetChar(void);

// I_b8 workspace at ws+4160 length ws+2
void f116_I_b8(void) {

	i8 v2009 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4168) = v2009;
	i8 v2010 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v2010)();

	i1 v2011 = *(i1*)(intptr_t)(ws+4176);
	i8 v2012 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2012 = v2011;

	i8 v2013 = (i8)(intptr_t)(ws+4161);
	i1 v2014 = *(i1*)(intptr_t)v2013;
	i8 v2015 = (i8)(intptr_t)(ws+4160);
	*(i1*)(intptr_t)v2015 = v2014;

}
	void f116_I_b8(void);
	void f116_I_b8(void);

// I_b16 workspace at ws+4144 length ws+4
void f117_I_b16(void) {

	i8 v2016 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2016)();

	i1 v2017 = *(i1*)(intptr_t)(ws+4160);
	i8 v2018 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v2018 = v2017;

	i8 v2019 = (i8)(intptr_t)(ws+4146);
	i1 v2020 = *(i1*)(intptr_t)v2019;
	i2 v2021 = v2020;
	i8 v2022 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2022 = v2021;

	i8 v2023 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2023)();

	i1 v2024 = *(i1*)(intptr_t)(ws+4160);
	i8 v2025 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v2025 = v2024;

	i8 v2026 = (i8)(intptr_t)(ws+4144);
	i2 v2027 = *(i2*)(intptr_t)v2026;
	i8 v2028 = (i8)(intptr_t)(ws+4147);
	i1 v2029 = *(i1*)(intptr_t)v2028;
	i2 v2030 = v2029;
	i1 v2031 = (i1)+8;
	i2 v2032 = ((i2)v2030)<<v2031;
	i2 v2033 = v2027|v2032;
	i8 v2034 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2034 = v2033;

}
	void f117_I_b16(void);
	void f117_I_b16(void);

// I_b32 workspace at ws+4104 length ws+8
void f118_I_b32(void) {

	i8 v2035 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2035)();

	i2 v2036 = *(i2*)(intptr_t)(ws+4144);
	i8 v2037 = (i8)(intptr_t)(ws+4108);
	*(i2*)(intptr_t)v2037 = v2036;

	i8 v2038 = (i8)(intptr_t)(ws+4108);
	i2 v2039 = *(i2*)(intptr_t)v2038;
	i4 v2040 = v2039;
	i8 v2041 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2041 = v2040;

	i8 v2042 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2042)();

	i2 v2043 = *(i2*)(intptr_t)(ws+4144);
	i8 v2044 = (i8)(intptr_t)(ws+4110);
	*(i2*)(intptr_t)v2044 = v2043;

	i8 v2045 = (i8)(intptr_t)(ws+4104);
	i4 v2046 = *(i4*)(intptr_t)v2045;
	i8 v2047 = (i8)(intptr_t)(ws+4110);
	i2 v2048 = *(i2*)(intptr_t)v2047;
	i4 v2049 = v2048;
	i1 v2050 = (i1)+16;
	i4 v2051 = ((i4)v2049)<<v2050;
	i4 v2052 = v2046|v2051;
	i8 v2053 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2053 = v2052;

}
	void f117_I_b16(void);

// I_bsize workspace at ws+4136 length ws+4
void f119_I_bsize(void) {

	i8 v2054 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2054)();

	i2 v2055 = *(i2*)(intptr_t)(ws+4144);
	i8 v2056 = (i8)(intptr_t)(ws+4138);
	*(i2*)(intptr_t)v2056 = v2055;

	i8 v2057 = (i8)(intptr_t)(ws+4138);
	i2 v2058 = *(i2*)(intptr_t)v2057;
	i8 v2059 = (i8)(intptr_t)(ws+4136);
	*(i2*)(intptr_t)v2059 = v2058;

}
	void f116_I_b8(void);
	void f35_Alloc(void);
	void f116_I_b8(void);

// I_countedstring workspace at ws+4120 length ws+33
void f120_I_countedstring(void) {

	i8 v2060 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2060)();

	i1 v2061 = *(i1*)(intptr_t)(ws+4160);
	i8 v2062 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2062 = v2061;

	i8 v2063 = (i8)(intptr_t)(ws+4128);
	i1 v2064 = *(i1*)(intptr_t)v2063;
	i8 v2065 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2065 = v2064;

	i8 v2066 = (i8)(intptr_t)(ws+4129);
	i1 v2067 = *(i1*)(intptr_t)v2066;
	i1 v2068 = v2067+(+1);
	i8 v2069 = v2068;
	*(i8*)(intptr_t)(ws+4160) = v2069;
	i8 v2070 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2070)();

	i8 v2071 = *(i8*)(intptr_t)(ws+4168);
	i8 v2072 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v2072 = v2071;

	i8 v2073 = (i8)(intptr_t)(ws+4136);
	i8 v2074 = *(i8*)(intptr_t)v2073;
	i8 v2075 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2075 = v2074;

	i8 v2076 = (i8)(intptr_t)(ws+4120);
	i8 v2077 = *(i8*)(intptr_t)v2076;
	i8 v2078 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2078 = v2077;

c01_01db:;

	i8 v2079 = (i8)(intptr_t)(ws+4129);
	i1 v2080 = *(i1*)(intptr_t)v2079;
	i1 v2081 = (i1)+0;
	if (v2080==v2081) goto c01_01e0; else goto c01_01df;

c01_01df:;

	i8 v2082 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2082)();

	i1 v2083 = *(i1*)(intptr_t)(ws+4160);
	i8 v2084 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v2084 = v2083;

	i8 v2085 = (i8)(intptr_t)(ws+4152);
	i1 v2086 = *(i1*)(intptr_t)v2085;
	i8 v2087 = (i8)(intptr_t)(ws+4144);
	i8 v2088 = *(i8*)(intptr_t)v2087;
	*(i1*)(intptr_t)v2088 = v2086;

	i8 v2089 = (i8)(intptr_t)(ws+4144);
	i8 v2090 = *(i8*)(intptr_t)v2089;
	i8 v2091 = v2090+(+1);
	i8 v2092 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2092 = v2091;

	i8 v2093 = (i8)(intptr_t)(ws+4129);
	i1 v2094 = *(i1*)(intptr_t)v2093;
	i1 v2095 = v2094+(-1);
	i8 v2096 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2096 = v2095;

	goto c01_01db;

c01_01e0:;

	i1 v2097 = (i1)+0;
	i8 v2098 = (i8)(intptr_t)(ws+4144);
	i8 v2099 = *(i8*)(intptr_t)v2098;
	*(i1*)(intptr_t)v2099 = v2097;

}
	void f53_FCBOpenIn(void);
	void f70_CannotOpen(void);

// InputterOpenfile workspace at ws+3992 length ws+9
void f121_InputterOpenfile(void) {

	i8 v2100 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4008) = v2100;
	i8 v2101 = (i8)(intptr_t)(ws+3992);
	i8 v2102 = *(i8*)(intptr_t)v2101;
	*(i8*)(intptr_t)(ws+4016) = v2102;
	i8 v2103 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v2103)();

	i1 v2104 = *(i1*)(intptr_t)(ws+4024);
	i8 v2105 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v2105 = v2104;

	i8 v2106 = (i8)(intptr_t)(ws+4000);
	i1 v2107 = *(i1*)(intptr_t)v2106;
	i1 v2108 = (i1)+0;
	if (v2107==v2108) goto c01_01e5; else goto c01_01e4;

c01_01e4:;

	i8 v2109 = (i8)(intptr_t)(ws+3992);
	i8 v2110 = *(i8*)(intptr_t)v2109;
	*(i8*)(intptr_t)(ws+4008) = v2110;
	i8 v2111 = (i8)(intptr_t)(f70_CannotOpen);

	((void(*)(void))(intptr_t)v2111)();

c01_01e5:;

c01_01e1:;

}
	void f56_FCBClose(void);

// InputterClosefile workspace at ws+3992 length ws+2
void f122_InputterClosefile(void) {

	i8 v2112 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4000) = v2112;
	i8 v2113 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v2113)();

	i1 v2114 = *(i1*)(intptr_t)(ws+4008);
	i8 v2115 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v2115 = v2114;

	i8 v2116 = (i8)(intptr_t)(ws+3992);
	i1 v2117 = *(i1*)(intptr_t)v2116;
	i8 v2118 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v2118 = v2117;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);
	void f116_I_b8(void);

// ReadMid0 workspace at ws+4096 length ws+38
void f123_ReadMid0(void) {

	i8 v2119 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2119)();

	i2 v2120 = *(i2*)(intptr_t)(ws+4144);
	i8 v2121 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2121 = v2120;

	i8 v2122 = (i8)(intptr_t)(ws+4096);
	i2 v2123 = *(i2*)(intptr_t)v2122;
	*(i2*)(intptr_t)(ws+4264) = v2123;
	i8 v2124 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2124)();

	i8 v2125 = *(i8*)(intptr_t)(ws+4272);
	i8 v2126 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2126 = v2125;

	i8 v2127 = (i8)(intptr_t)(ws+4104);
	i8 v2128 = *(i8*)(intptr_t)v2127;
	i8 v2129 = (i8)(intptr_t)(ws+4088);
	i8 v2130 = *(i8*)(intptr_t)v2129;
	*(i8*)(intptr_t)v2130 = v2128;

	i8 v2131 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2131)();

	i2 v2132 = *(i2*)(intptr_t)(ws+4144);
	i8 v2133 = (i8)(intptr_t)(ws+4112);
	*(i2*)(intptr_t)v2133 = v2132;

	i8 v2134 = (i8)(intptr_t)(ws+4112);
	i2 v2135 = *(i2*)(intptr_t)v2134;
	*(i2*)(intptr_t)(ws+4264) = v2135;
	i8 v2136 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2136)();

	i8 v2137 = *(i8*)(intptr_t)(ws+4272);
	i8 v2138 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2138 = v2137;

	i8 v2139 = (i8)(intptr_t)(ws+4120);
	i8 v2140 = *(i8*)(intptr_t)v2139;
	i8 v2141 = (i8)(intptr_t)(ws+4088);
	i8 v2142 = *(i8*)(intptr_t)v2141;
	i8 v2143 = v2142+(+8);
	*(i8*)(intptr_t)v2143 = v2140;

	i8 v2144 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2144)();

	i1 v2145 = *(i1*)(intptr_t)(ws+4160);
	i8 v2146 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2146 = v2145;

	i8 v2147 = (i8)(intptr_t)(ws+4128);
	i1 v2148 = *(i1*)(intptr_t)v2147;
	i8 v2149 = (i8)(intptr_t)(ws+4088);
	i8 v2150 = *(i8*)(intptr_t)v2149;
	i8 v2151 = v2150+(+18);
	*(i1*)(intptr_t)v2151 = v2148;

	i8 v2152 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2152)();

	i2 v2153 = *(i2*)(intptr_t)(ws+4136);
	i8 v2154 = (i8)(intptr_t)(ws+4130);
	*(i2*)(intptr_t)v2154 = v2153;

	i8 v2155 = (i8)(intptr_t)(ws+4130);
	i2 v2156 = *(i2*)(intptr_t)v2155;
	i8 v2157 = (i8)(intptr_t)(ws+4088);
	i8 v2158 = *(i8*)(intptr_t)v2157;
	i8 v2159 = v2158+(+20);
	*(i2*)(intptr_t)v2159 = v2156;

	i8 v2160 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2160)();

	i1 v2161 = *(i1*)(intptr_t)(ws+4160);
	i8 v2162 = (i8)(intptr_t)(ws+4132);
	*(i1*)(intptr_t)v2162 = v2161;

	i8 v2163 = (i8)(intptr_t)(ws+4132);
	i1 v2164 = *(i1*)(intptr_t)v2163;
	i8 v2165 = (i8)(intptr_t)(ws+4088);
	i8 v2166 = *(i8*)(intptr_t)v2165;
	i8 v2167 = v2166+(+22);
	*(i1*)(intptr_t)v2167 = v2164;

	i8 v2168 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2168)();

	i1 v2169 = *(i1*)(intptr_t)(ws+4160);
	i8 v2170 = (i8)(intptr_t)(ws+4133);
	*(i1*)(intptr_t)v2170 = v2169;

	i8 v2171 = (i8)(intptr_t)(ws+4133);
	i1 v2172 = *(i1*)(intptr_t)v2171;
	i8 v2173 = (i8)(intptr_t)(ws+4088);
	i8 v2174 = *(i8*)(intptr_t)v2173;
	i8 v2175 = v2174+(+23);
	*(i1*)(intptr_t)v2175 = v2172;

}
	void f118_I_b32(void);
	void f117_I_b16(void);

// ReadMid1 workspace at ws+4096 length ws+6
void f124_ReadMid1(void) {

	i8 v2176 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2176)();

	i4 v2177 = *(i4*)(intptr_t)(ws+4104);
	i8 v2178 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2178 = v2177;

	i8 v2179 = (i8)(intptr_t)(ws+4096);
	i4 v2180 = *(i4*)(intptr_t)v2179;
	i8 v2181 = (i8)(intptr_t)(ws+4088);
	i8 v2182 = *(i8*)(intptr_t)v2181;
	*(i4*)(intptr_t)v2182 = v2180;

	i8 v2183 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2183)();

	i2 v2184 = *(i2*)(intptr_t)(ws+4144);
	i8 v2185 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2185 = v2184;

	i8 v2186 = (i8)(intptr_t)(ws+4100);
	i2 v2187 = *(i2*)(intptr_t)v2186;
	i8 v2188 = (i8)(intptr_t)(ws+4088);
	i8 v2189 = *(i8*)(intptr_t)v2188;
	i8 v2190 = v2189+(+4);
	*(i2*)(intptr_t)v2190 = v2187;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);

// ReadMid2 workspace at ws+4096 length ws+16
void f125_ReadMid2(void) {

	i8 v2191 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2191)();

	i2 v2192 = *(i2*)(intptr_t)(ws+4144);
	i8 v2193 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2193 = v2192;

	i8 v2194 = (i8)(intptr_t)(ws+4096);
	i2 v2195 = *(i2*)(intptr_t)v2194;
	*(i2*)(intptr_t)(ws+4264) = v2195;
	i8 v2196 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2196)();

	i8 v2197 = *(i8*)(intptr_t)(ws+4272);
	i8 v2198 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2198 = v2197;

	i8 v2199 = (i8)(intptr_t)(ws+4104);
	i8 v2200 = *(i8*)(intptr_t)v2199;
	i8 v2201 = (i8)(intptr_t)(ws+4088);
	i8 v2202 = *(i8*)(intptr_t)v2201;
	*(i8*)(intptr_t)v2202 = v2200;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);

// ReadMid3 workspace at ws+4096 length ws+21
void f126_ReadMid3(void) {

	i8 v2203 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2203)();

	i2 v2204 = *(i2*)(intptr_t)(ws+4144);
	i8 v2205 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2205 = v2204;

	i8 v2206 = (i8)(intptr_t)(ws+4096);
	i2 v2207 = *(i2*)(intptr_t)v2206;
	*(i2*)(intptr_t)(ws+4264) = v2207;
	i8 v2208 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2208)();

	i8 v2209 = *(i8*)(intptr_t)(ws+4272);
	i8 v2210 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2210 = v2209;

	i8 v2211 = (i8)(intptr_t)(ws+4104);
	i8 v2212 = *(i8*)(intptr_t)v2211;
	i8 v2213 = (i8)(intptr_t)(ws+4088);
	i8 v2214 = *(i8*)(intptr_t)v2213;
	*(i8*)(intptr_t)v2214 = v2212;

	i8 v2215 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2215)();

	i1 v2216 = *(i1*)(intptr_t)(ws+4160);
	i8 v2217 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v2217 = v2216;

	i8 v2218 = (i8)(intptr_t)(ws+4112);
	i1 v2219 = *(i1*)(intptr_t)v2218;
	i8 v2220 = (i8)(intptr_t)(ws+4088);
	i8 v2221 = *(i8*)(intptr_t)v2220;
	i8 v2222 = v2221+(+10);
	*(i1*)(intptr_t)v2222 = v2219;

	i8 v2223 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2223)();

	i2 v2224 = *(i2*)(intptr_t)(ws+4136);
	i8 v2225 = (i8)(intptr_t)(ws+4114);
	*(i2*)(intptr_t)v2225 = v2224;

	i8 v2226 = (i8)(intptr_t)(ws+4114);
	i2 v2227 = *(i2*)(intptr_t)v2226;
	i8 v2228 = (i8)(intptr_t)(ws+4088);
	i8 v2229 = *(i8*)(intptr_t)v2228;
	i8 v2230 = v2229+(+12);
	*(i2*)(intptr_t)v2230 = v2227;

	i8 v2231 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2231)();

	i1 v2232 = *(i1*)(intptr_t)(ws+4160);
	i8 v2233 = (i8)(intptr_t)(ws+4116);
	*(i1*)(intptr_t)v2233 = v2232;

	i8 v2234 = (i8)(intptr_t)(ws+4116);
	i1 v2235 = *(i1*)(intptr_t)v2234;
	i8 v2236 = (i8)(intptr_t)(ws+4088);
	i8 v2237 = *(i8*)(intptr_t)v2236;
	i8 v2238 = v2237+(+14);
	*(i1*)(intptr_t)v2238 = v2235;

}

// ReadMid4 workspace at ws+4096 length ws+0
void f127_ReadMid4(void) {

}
	void f120_I_countedstring(void);

// ReadMid5 workspace at ws+4096 length ws+8
void f128_ReadMid5(void) {

	i8 v2239 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v2239)();

	i8 v2240 = *(i8*)(intptr_t)(ws+4120);
	i8 v2241 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v2241 = v2240;

	i8 v2242 = (i8)(intptr_t)(ws+4096);
	i8 v2243 = *(i8*)(intptr_t)v2242;
	i8 v2244 = (i8)(intptr_t)(ws+4088);
	i8 v2245 = *(i8*)(intptr_t)v2244;
	*(i8*)(intptr_t)v2245 = v2243;

}
	void f118_I_b32(void);

// ReadMid6 workspace at ws+4096 length ws+4
void f129_ReadMid6(void) {

	i8 v2246 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2246)();

	i4 v2247 = *(i4*)(intptr_t)(ws+4104);
	i8 v2248 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2248 = v2247;

	i8 v2249 = (i8)(intptr_t)(ws+4096);
	i4 v2250 = *(i4*)(intptr_t)v2249;
	i8 v2251 = (i8)(intptr_t)(ws+4088);
	i8 v2252 = *(i8*)(intptr_t)v2251;
	*(i4*)(intptr_t)v2252 = v2250;

}
	void f117_I_b16(void);
	void f117_I_b16(void);
	void f117_I_b16(void);
	void f116_I_b8(void);

// ReadMid7 workspace at ws+4096 length ws+7
void f130_ReadMid7(void) {

	i8 v2253 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2253)();

	i2 v2254 = *(i2*)(intptr_t)(ws+4144);
	i8 v2255 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2255 = v2254;

	i8 v2256 = (i8)(intptr_t)(ws+4096);
	i2 v2257 = *(i2*)(intptr_t)v2256;
	i8 v2258 = (i8)(intptr_t)(ws+4088);
	i8 v2259 = *(i8*)(intptr_t)v2258;
	*(i2*)(intptr_t)v2259 = v2257;

	i8 v2260 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2260)();

	i2 v2261 = *(i2*)(intptr_t)(ws+4144);
	i8 v2262 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v2262 = v2261;

	i8 v2263 = (i8)(intptr_t)(ws+4098);
	i2 v2264 = *(i2*)(intptr_t)v2263;
	i8 v2265 = (i8)(intptr_t)(ws+4088);
	i8 v2266 = *(i8*)(intptr_t)v2265;
	i8 v2267 = v2266+(+2);
	*(i2*)(intptr_t)v2267 = v2264;

	i8 v2268 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2268)();

	i2 v2269 = *(i2*)(intptr_t)(ws+4144);
	i8 v2270 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2270 = v2269;

	i8 v2271 = (i8)(intptr_t)(ws+4100);
	i2 v2272 = *(i2*)(intptr_t)v2271;
	i8 v2273 = (i8)(intptr_t)(ws+4088);
	i8 v2274 = *(i8*)(intptr_t)v2273;
	i8 v2275 = v2274+(+4);
	*(i2*)(intptr_t)v2275 = v2272;

	i8 v2276 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2276)();

	i1 v2277 = *(i1*)(intptr_t)(ws+4160);
	i8 v2278 = (i8)(intptr_t)(ws+4102);
	*(i1*)(intptr_t)v2278 = v2277;

	i8 v2279 = (i8)(intptr_t)(ws+4102);
	i1 v2280 = *(i1*)(intptr_t)v2279;
	i8 v2281 = (i8)(intptr_t)(ws+4088);
	i8 v2282 = *(i8*)(intptr_t)v2281;
	i8 v2283 = v2282+(+6);
	*(i1*)(intptr_t)v2283 = v2280;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);

// ReadMid8 workspace at ws+4096 length ws+24
void f131_ReadMid8(void) {

	i8 v2284 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2284)();

	i2 v2285 = *(i2*)(intptr_t)(ws+4144);
	i8 v2286 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2286 = v2285;

	i8 v2287 = (i8)(intptr_t)(ws+4096);
	i2 v2288 = *(i2*)(intptr_t)v2287;
	*(i2*)(intptr_t)(ws+4264) = v2288;
	i8 v2289 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2289)();

	i8 v2290 = *(i8*)(intptr_t)(ws+4272);
	i8 v2291 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2291 = v2290;

	i8 v2292 = (i8)(intptr_t)(ws+4104);
	i8 v2293 = *(i8*)(intptr_t)v2292;
	i8 v2294 = (i8)(intptr_t)(ws+4088);
	i8 v2295 = *(i8*)(intptr_t)v2294;
	*(i8*)(intptr_t)v2295 = v2293;

	i8 v2296 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2296)();

	i1 v2297 = *(i1*)(intptr_t)(ws+4160);
	i8 v2298 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v2298 = v2297;

	i8 v2299 = (i8)(intptr_t)(ws+4112);
	i1 v2300 = *(i1*)(intptr_t)v2299;
	i8 v2301 = (i8)(intptr_t)(ws+4088);
	i8 v2302 = *(i8*)(intptr_t)v2301;
	i8 v2303 = v2302+(+10);
	*(i1*)(intptr_t)v2303 = v2300;

	i8 v2304 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2304)();

	i2 v2305 = *(i2*)(intptr_t)(ws+4136);
	i8 v2306 = (i8)(intptr_t)(ws+4114);
	*(i2*)(intptr_t)v2306 = v2305;

	i8 v2307 = (i8)(intptr_t)(ws+4114);
	i2 v2308 = *(i2*)(intptr_t)v2307;
	i8 v2309 = (i8)(intptr_t)(ws+4088);
	i8 v2310 = *(i8*)(intptr_t)v2309;
	i8 v2311 = v2310+(+12);
	*(i2*)(intptr_t)v2311 = v2308;

	i8 v2312 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2312)();

	i1 v2313 = *(i1*)(intptr_t)(ws+4160);
	i8 v2314 = (i8)(intptr_t)(ws+4116);
	*(i1*)(intptr_t)v2314 = v2313;

	i8 v2315 = (i8)(intptr_t)(ws+4116);
	i1 v2316 = *(i1*)(intptr_t)v2315;
	i8 v2317 = (i8)(intptr_t)(ws+4088);
	i8 v2318 = *(i8*)(intptr_t)v2317;
	i8 v2319 = v2318+(+14);
	*(i1*)(intptr_t)v2319 = v2316;

	i8 v2320 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2320)();

	i2 v2321 = *(i2*)(intptr_t)(ws+4136);
	i8 v2322 = (i8)(intptr_t)(ws+4118);
	*(i2*)(intptr_t)v2322 = v2321;

	i8 v2323 = (i8)(intptr_t)(ws+4118);
	i2 v2324 = *(i2*)(intptr_t)v2323;
	i8 v2325 = (i8)(intptr_t)(ws+4088);
	i8 v2326 = *(i8*)(intptr_t)v2325;
	i8 v2327 = v2326+(+16);
	*(i2*)(intptr_t)v2327 = v2324;

}
	void f117_I_b16(void);

// ReadMid9 workspace at ws+4096 length ws+2
void f132_ReadMid9(void) {

	i8 v2328 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2328)();

	i2 v2329 = *(i2*)(intptr_t)(ws+4144);
	i8 v2330 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2330 = v2329;

	i8 v2331 = (i8)(intptr_t)(ws+4096);
	i2 v2332 = *(i2*)(intptr_t)v2331;
	i8 v2333 = (i8)(intptr_t)(ws+4088);
	i8 v2334 = *(i8*)(intptr_t)v2333;
	*(i2*)(intptr_t)v2334 = v2332;

}
	void f116_I_b8(void);

// ReadMid10 workspace at ws+4096 length ws+1
void f133_ReadMid10(void) {

	i8 v2335 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2335)();

	i1 v2336 = *(i1*)(intptr_t)(ws+4160);
	i8 v2337 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v2337 = v2336;

	i8 v2338 = (i8)(intptr_t)(ws+4096);
	i1 v2339 = *(i1*)(intptr_t)v2338;
	i8 v2340 = (i8)(intptr_t)(ws+4088);
	i8 v2341 = *(i8*)(intptr_t)v2340;
	*(i1*)(intptr_t)v2341 = v2339;

}
	void f123_ReadMid0(void);
	void f124_ReadMid1(void);
	void f125_ReadMid2(void);
	void f126_ReadMid3(void);
	void f127_ReadMid4(void);
	void f128_ReadMid5(void);
	void f129_ReadMid6(void);
	void f130_ReadMid7(void);
	void f131_ReadMid8(void);
	void f132_ReadMid9(void);
	void f133_ReadMid10(void);
static data f2___main_s01e6[] = {

	{ .ptr = (void*)f123_ReadMid0 },

	{ .ptr = (void*)f124_ReadMid1 },

	{ .ptr = (void*)f125_ReadMid2 },

	{ .ptr = (void*)f126_ReadMid3 },

	{ .ptr = (void*)f127_ReadMid4 },

	{ .ptr = (void*)f128_ReadMid5 },

	{ .ptr = (void*)f129_ReadMid6 },

	{ .ptr = (void*)f130_ReadMid7 },

	{ .ptr = (void*)f131_ReadMid8 },

	{ .ptr = (void*)f132_ReadMid9 },

	{ .ptr = (void*)f133_ReadMid10 },

};
static data f2___main_s01e7[] = {








	{ .i1 = { 0x04,0x04,0x04,0x02,0x02,0x03,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x05,0x08,0x02,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x05,0x03,0x02,0x06,0x04,0x04}},








	{ .i1 = { 0x04,0x09,0x09,0x04,0x02,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x06}},








	{ .i1 = { 0x05,0x08,0x02,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x0a,0x0a,0x0a}},








	{ .i1 = { 0x0a,0x0a,0x0a,0x0a,0x0a,0x0a,0x0a,0x0a}},








	{ .i1 = { 0x0a,0x0a,0x0a,0x0a,0x0a,0x0a,0x0a,0x0a}},








	{ .i1 = { 0x0a,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},





	{ .i1 = { 0x04,0x04,0x04,0x04}},
};
static data f2___main_s01e8[] = {








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x02,0x00,0x00,0x00,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},





	{ .i1 = { 0x02,0x02,0x02,0x02}},
};
	void f22_MemZero(void);
	void f22_MemZero(void);

// PreferredValuesReset workspace at ws+3992 length ws+0
void f149_PreferredValuesReset(void) {

	i8 v2893 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)(ws+4184) = v2893;
	i8 v2894 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v2894;
	i8 v2895 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2895)();

}
	void f149_PreferredValuesReset(void);

// AllocSubrId workspace at ws+4104 length ws+2
void f151_AllocSubrId(void) {

	i8 v2906 = (i8)(intptr_t)(ws+58);
	i2 v2907 = *(i2*)(intptr_t)v2906;
	i8 v2908 = (i8)(intptr_t)(ws+4104);
	*(i2*)(intptr_t)v2908 = v2907;

	i8 v2909 = (i8)(intptr_t)(ws+58);
	i2 v2910 = *(i2*)(intptr_t)v2909;
	i2 v2911 = v2910+(+1);
	i8 v2912 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v2912 = v2911;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocNewInstruction workspace at ws+4120 length ws+16
void f152_AllocNewInstruction(void) {

	i8 v2915 = (i8)(intptr_t)(ws+3704);
	i8 v2916 = *(i8*)(intptr_t)v2915;
	i8 v2917 = (i8)+0;
	if (v2916==v2917) goto c01_02c1; else goto c01_02c0;

c01_02c0:;

	i8 v2918 = (i8)(intptr_t)(ws+3704);
	i8 v2919 = *(i8*)(intptr_t)v2918;
	i8 v2920 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2920 = v2919;

	i8 v2921 = (i8)(intptr_t)(ws+3704);
	i8 v2922 = *(i8*)(intptr_t)v2921;
	i8 v2923 = *(i8*)(intptr_t)v2922;
	i8 v2924 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2924 = v2923;

	i8 v2925 = (i8)(intptr_t)(ws+4120);
	i8 v2926 = *(i8*)(intptr_t)v2925;
	*(i8*)(intptr_t)(ws+4376) = v2926;
	i1 v2927 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v2927;
	i8 v2928 = (i8)+87;
	*(i8*)(intptr_t)(ws+4392) = v2928;
	i8 v2929 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v2929)();

	goto c01_02bd;

c01_02c1:;

	i8 v2930 = (i8)+87;
	*(i8*)(intptr_t)(ws+4248) = v2930;
	i8 v2931 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v2931)();

	i8 v2932 = *(i8*)(intptr_t)(ws+4256);
	i8 v2933 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v2933 = v2932;

	i8 v2934 = (i8)(intptr_t)(ws+4128);
	i8 v2935 = *(i8*)(intptr_t)v2934;
	i8 v2936 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2936 = v2935;

c01_02bd:;

}

// FreeInstruction workspace at ws+4128 length ws+8
void f153_FreeInstruction(void) {

	i8 v2937 = (i8)(intptr_t)(ws+3704);
	i8 v2938 = *(i8*)(intptr_t)v2937;
	i8 v2939 = (i8)(intptr_t)(ws+4128);
	i8 v2940 = *(i8*)(intptr_t)v2939;
	*(i8*)(intptr_t)v2940 = v2938;

	i8 v2941 = (i8)(intptr_t)(ws+4128);
	i8 v2942 = *(i8*)(intptr_t)v2941;
	i8 v2943 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2943 = v2942;

}
	void f37_Free(void);

// PurgeAllFreeInstructions workspace at ws+4280 length ws+8
void f73_PurgeAllFreeInstructions(void) {

c01_02c2:;

	i8 v2944 = (i8)(intptr_t)(ws+3704);
	i8 v2945 = *(i8*)(intptr_t)v2944;
	i8 v2946 = (i8)+0;
	if (v2945==v2946) goto c01_02c7; else goto c01_02c6;

c01_02c6:;

	i8 v2947 = (i8)(intptr_t)(ws+3704);
	i8 v2948 = *(i8*)(intptr_t)v2947;
	i8 v2949 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v2949 = v2948;

	i8 v2950 = (i8)(intptr_t)(ws+3704);
	i8 v2951 = *(i8*)(intptr_t)v2950;
	i8 v2952 = *(i8*)(intptr_t)v2951;
	i8 v2953 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2953 = v2952;

	i8 v2954 = (i8)(intptr_t)(ws+4280);
	i8 v2955 = *(i8*)(intptr_t)v2954;
	*(i8*)(intptr_t)(ws+4288) = v2955;
	i8 v2956 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2956)();

	goto c01_02c2;

c01_02c7:;

}

// FindConflictingRegisters workspace at ws+4160 length ws+16
void f154_FindConflictingRegisters(void) {

	i8 v2957 = (i8)(intptr_t)(ws+4160);
	i1 v2958 = *(i1*)(intptr_t)v2957;
	i8 v2959 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2959 = v2958;

	i8 v2960 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v2961 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v2961 = v2960;

c01_02c8:;

	i8 v2962 = (i8)(intptr_t)(ws+4168);
	i8 v2963 = *(i8*)(intptr_t)v2962;
	i8 v2964 = (i8)(intptr_t)((i1*)f2___main_s0176+80);
	if (v2963==v2964) goto c01_02cd; else goto c01_02cc;

c01_02cc:;

	i8 v2965 = (i8)(intptr_t)(ws+4168);
	i8 v2966 = *(i8*)(intptr_t)v2965;
	i8 v2967 = v2966+(+8);
	i1 v2968 = *(i1*)(intptr_t)v2967;
	i8 v2969 = (i8)(intptr_t)(ws+4160);
	i1 v2970 = *(i1*)(intptr_t)v2969;
	i1 v2971 = v2968&v2970;
	i1 v2972 = (i1)+0;
	if (v2971==v2972) goto c01_02d2; else goto c01_02d1;

c01_02d1:;

	i8 v2973 = (i8)(intptr_t)(ws+4161);
	i1 v2974 = *(i1*)(intptr_t)v2973;
	i8 v2975 = (i8)(intptr_t)(ws+4168);
	i8 v2976 = *(i8*)(intptr_t)v2975;
	i8 v2977 = v2976+(+9);
	i1 v2978 = *(i1*)(intptr_t)v2977;
	i1 v2979 = v2974|v2978;
	i8 v2980 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2980 = v2979;

c01_02d2:;

c01_02ce:;

	i8 v2981 = (i8)(intptr_t)(ws+4168);
	i8 v2982 = *(i8*)(intptr_t)v2981;
	i8 v2983 = v2982+(+16);
	i8 v2984 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v2984 = v2983;

	goto c01_02c8;

c01_02cd:;

}

// FindCompatibleRegisters workspace at ws+4160 length ws+16
void f155_FindCompatibleRegisters(void) {

	i1 v2985 = (i1)-1;
	i8 v2986 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2986 = v2985;

	i8 v2987 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v2988 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v2988 = v2987;

c01_02d3:;

	i8 v2989 = (i8)(intptr_t)(ws+4168);
	i8 v2990 = *(i8*)(intptr_t)v2989;
	i8 v2991 = (i8)(intptr_t)((i1*)f2___main_s0176+80);
	if (v2990==v2991) goto c01_02d8; else goto c01_02d7;

c01_02d7:;

	i8 v2992 = (i8)(intptr_t)(ws+4168);
	i8 v2993 = *(i8*)(intptr_t)v2992;
	i8 v2994 = v2993+(+8);
	i1 v2995 = *(i1*)(intptr_t)v2994;
	i8 v2996 = (i8)(intptr_t)(ws+4160);
	i1 v2997 = *(i1*)(intptr_t)v2996;
	i1 v2998 = v2995&v2997;
	i1 v2999 = (i1)+0;
	if (v2998==v2999) goto c01_02dd; else goto c01_02dc;

c01_02dc:;

	i8 v3000 = (i8)(intptr_t)(ws+4161);
	i1 v3001 = *(i1*)(intptr_t)v3000;
	i8 v3002 = (i8)(intptr_t)(ws+4168);
	i8 v3003 = *(i8*)(intptr_t)v3002;
	i8 v3004 = v3003+(+10);
	i1 v3005 = *(i1*)(intptr_t)v3004;
	i1 v3006 = v3001&v3005;
	i8 v3007 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3007 = v3006;

c01_02dd:;

c01_02d9:;

	i8 v3008 = (i8)(intptr_t)(ws+4168);
	i8 v3009 = *(i8*)(intptr_t)v3008;
	i8 v3010 = v3009+(+16);
	i8 v3011 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3011 = v3010;

	goto c01_02d3;

c01_02d8:;

}

// FindFirst workspace at ws+4224 length ws+2
void f156_FindFirst(void) {

	i1 v3012 = (i1)+1;
	i8 v3013 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3013 = v3012;

c01_02de:;

	i8 v3014 = (i8)(intptr_t)(ws+4225);
	i1 v3015 = *(i1*)(intptr_t)v3014;
	i1 v3016 = (i1)+0;
	if (v3015==v3016) goto c01_02e3; else goto c01_02e2;

c01_02e2:;

	i8 v3017 = (i8)(intptr_t)(ws+4224);
	i1 v3018 = *(i1*)(intptr_t)v3017;
	i8 v3019 = (i8)(intptr_t)(ws+4225);
	i1 v3020 = *(i1*)(intptr_t)v3019;
	i1 v3021 = v3018&v3020;
	i1 v3022 = (i1)+0;
	if (v3021==v3022) goto c01_02e8; else goto c01_02e7;

c01_02e7:;

	return;

c01_02e8:;

c01_02e4:;

	i8 v3023 = (i8)(intptr_t)(ws+4225);
	i1 v3024 = *(i1*)(intptr_t)v3023;
	i1 v3025 = (i1)+1;
	i1 v3026 = ((i1)v3024)<<v3025;
	i8 v3027 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3027 = v3026;

	goto c01_02de;

c01_02e3:;

	i1 v3028 = (i1)+0;
	i8 v3029 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3029 = v3028;

}
	void f107_EmitterOpenStream(void);
const i1 c01_s00ca[] = { 0x09,0x76,0x6f,0x69,0x64,0x20,0 };
	void f93_E(void);
	void f105_E_subref(void);
const i1 c01_s00cb[] = { 0x28,0x76,0x6f,0x69,0x64,0x29,0x3b,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);
	void f105_E_subref(void);

// E_subref_sig workspace at ws+4240 length ws+8
void f161_E_subref_sig(void) {

	i8 v3097 = (i8)(intptr_t)(ws+48);
	i8 v3098 = *(i8*)(intptr_t)v3097;
	*(i8*)(intptr_t)(ws+4256) = v3098;
	i8 v3099 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v3099)();

	i8 v3100 = (i8)(intptr_t)c01_s00ca;
	*(i8*)(intptr_t)(ws+4328) = v3100;
	i8 v3101 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3101)();

	i8 v3102 = (i8)(intptr_t)(ws+4240);
	i8 v3103 = *(i8*)(intptr_t)v3102;
	*(i8*)(intptr_t)(ws+4248) = v3103;
	i8 v3104 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3104)();

	i8 v3105 = (i8)(intptr_t)c01_s00cb;
	*(i8*)(intptr_t)(ws+4328) = v3105;
	i8 v3106 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3106)();

	i8 v3107 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v3107)();

	i8 v3108 = (i8)(intptr_t)(ws+4240);
	i8 v3109 = *(i8*)(intptr_t)v3108;
	*(i8*)(intptr_t)(ws+4248) = v3109;
	i8 v3110 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3110)();

}
const i1 c01_s00cc[] = { 0x28,0x69,0x31,0x2a,0x29,0 };
	void f93_E(void);
	void f106_E_wsref(void);
	void f98_E_i16(void);
	void f106_E_wsref(void);

// E_symref workspace at ws+4256 length ws+10
void f162_E_symref(void) {

	i8 v3111 = (i8)(intptr_t)(ws+4256);
	i8 v3112 = *(i8*)(intptr_t)v3111;
	i8 v3113 = v3112+(+10);
	i1 v3114 = *(i1*)(intptr_t)v3113;
	i1 v3115 = (i1)+255;
	if (v3114==v3115) goto c01_02fd; else goto c01_02fe;

c01_02fd:;

	i8 v3116 = (i8)(intptr_t)c01_s00cc;
	*(i8*)(intptr_t)(ws+4328) = v3116;
	i8 v3117 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3117)();

	i8 v3118 = (i8)(intptr_t)(ws+4256);
	i8 v3119 = *(i8*)(intptr_t)v3118;
	i8 v3120 = *(i8*)(intptr_t)v3119;
	i8 v3121 = v3120+(+8);
	i2 v3122 = *(i2*)(intptr_t)v3121;
	*(i2*)(intptr_t)(ws+4272) = v3122;
	i8 v3123 = (i8)(intptr_t)(ws+4256);
	i8 v3124 = *(i8*)(intptr_t)v3123;
	i8 v3125 = v3124+(+10);
	i1 v3126 = *(i1*)(intptr_t)v3125;
	*(i1*)(intptr_t)(ws+4274) = v3126;
	i8 v3127 = (i8)(intptr_t)(ws+4256);
	i8 v3128 = *(i8*)(intptr_t)v3127;
	i8 v3129 = v3128+(+12);
	i2 v3130 = *(i2*)(intptr_t)v3129;
	*(i2*)(intptr_t)(ws+4276) = v3130;
	i8 v3131 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3131)();

	i8 v3132 = (i8)(intptr_t)(ws+4264);
	i2 v3133 = *(i2*)(intptr_t)v3132;
	i2 v3134 = (i2)+0;
	if (v3133==v3134) goto c01_0303; else goto c01_0302;

c01_0302:;

	i8 v3135 = (i8)(intptr_t)(ws+4264);
	i2 v3136 = *(i2*)(intptr_t)v3135;
	*(i2*)(intptr_t)(ws+4272) = v3136;
	i8 v3137 = (i8)(intptr_t)(f98_E_i16);

	((void(*)(void))(intptr_t)v3137)();

c01_0303:;

c01_02ff:;

	goto c01_02fa;

c01_02fe:;

	i8 v3138 = (i8)(intptr_t)(ws+4256);
	i8 v3139 = *(i8*)(intptr_t)v3138;
	i8 v3140 = *(i8*)(intptr_t)v3139;
	i8 v3141 = v3140+(+8);
	i2 v3142 = *(i2*)(intptr_t)v3141;
	*(i2*)(intptr_t)(ws+4272) = v3142;
	i8 v3143 = (i8)(intptr_t)(ws+4256);
	i8 v3144 = *(i8*)(intptr_t)v3143;
	i8 v3145 = v3144+(+10);
	i1 v3146 = *(i1*)(intptr_t)v3145;
	*(i1*)(intptr_t)(ws+4274) = v3146;
	i8 v3147 = (i8)(intptr_t)(ws+4256);
	i8 v3148 = *(i8*)(intptr_t)v3147;
	i8 v3149 = v3148+(+12);
	i2 v3150 = *(i2*)(intptr_t)v3149;
	i8 v3151 = (i8)(intptr_t)(ws+4264);
	i2 v3152 = *(i2*)(intptr_t)v3151;
	i2 v3153 = v3150+v3152;
	*(i2*)(intptr_t)(ws+4276) = v3153;
	i8 v3154 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3154)();

c01_02fa:;

}

// ArchEndInstruction workspace at ws+4128 length ws+0
void f163_ArchEndInstruction(void) {

}
	void f90_E_nl(void);

// ArchEndGroup workspace at ws+4120 length ws+0
void f164_ArchEndGroup(void) {

	i8 v3155 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v3155)();

}
const i1 c01_s00cd[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushVid workspace at ws+4280 length ws+2
void f165_PushVid(void) {

	i8 v3156 = (i8)(intptr_t)(ws+3840);
	i1 v3157 = *(i1*)(intptr_t)v3156;
	i1 v3158 = (i1)+64;
	if (v3157==v3158) goto c01_0307; else goto c01_0308;

c01_0307:;

	i8 v3159 = (i8)(intptr_t)c01_s00cd;
	*(i8*)(intptr_t)(ws+4288) = v3159;
	i8 v3160 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3160)();

c01_0308:;

c01_0304:;

	i8 v3161 = (i8)(intptr_t)(ws+4280);
	i2 v3162 = *(i2*)(intptr_t)v3161;
	i8 v3163 = (i8)(intptr_t)(ws+3712);
	i8 v3164 = (i8)(intptr_t)(ws+3840);
	i1 v3165 = *(i1*)(intptr_t)v3164;
	i8 v3166 = v3165;
	i1 v3167 = (i1)+1;
	i8 v3168 = ((i8)v3166)<<v3167;
	i8 v3169 = v3163+v3168;
	*(i2*)(intptr_t)v3169 = v3162;

	i8 v3170 = (i8)(intptr_t)(ws+3840);
	i1 v3171 = *(i1*)(intptr_t)v3170;
	i1 v3172 = v3171+(+1);
	i8 v3173 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3173 = v3172;

}
	void f165_PushVid(void);

// Push workspace at ws+4272 length ws+2
void f166_Push(void) {

	i8 v3174 = (i8)(intptr_t)(ws+3842);
	i2 v3175 = *(i2*)(intptr_t)v3174;
	i8 v3176 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3176 = v3175;

	i8 v3177 = (i8)(intptr_t)(ws+3842);
	i2 v3178 = *(i2*)(intptr_t)v3177;
	i2 v3179 = v3178+(+1);
	i8 v3180 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3180 = v3179;

	i8 v3181 = (i8)(intptr_t)(ws+4272);
	i2 v3182 = *(i2*)(intptr_t)v3181;
	*(i2*)(intptr_t)(ws+4280) = v3182;
	i8 v3183 = (i8)(intptr_t)(f165_PushVid);

	((void(*)(void))(intptr_t)v3183)();

}
const i1 c01_s00ce[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x75,0x6e,0x64,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// CheckVarstackUnderflow workspace at ws+4280 length ws+0
void f167_CheckVarstackUnderflow(void) {

	i8 v3184 = (i8)(intptr_t)(ws+3840);
	i1 v3185 = *(i1*)(intptr_t)v3184;
	i1 v3186 = (i1)+0;
	if (v3185==v3186) goto c01_030c; else goto c01_030d;

c01_030c:;

	i8 v3187 = (i8)(intptr_t)c01_s00ce;
	*(i8*)(intptr_t)(ws+4288) = v3187;
	i8 v3188 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3188)();

c01_030d:;

c01_0309:;

}
	void f167_CheckVarstackUnderflow(void);

// Pop workspace at ws+4272 length ws+2
void f168_Pop(void) {

	i8 v3189 = (i8)(intptr_t)(f167_CheckVarstackUnderflow);

	((void(*)(void))(intptr_t)v3189)();

	i8 v3190 = (i8)(intptr_t)(ws+3840);
	i1 v3191 = *(i1*)(intptr_t)v3190;
	i1 v3192 = v3191+(-1);
	i8 v3193 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3193 = v3192;

	i8 v3194 = (i8)(intptr_t)(ws+3712);
	i8 v3195 = (i8)(intptr_t)(ws+3840);
	i1 v3196 = *(i1*)(intptr_t)v3195;
	i8 v3197 = v3196;
	i1 v3198 = (i1)+1;
	i8 v3199 = ((i8)v3197)<<v3198;
	i8 v3200 = v3194+v3199;
	i2 v3201 = *(i2*)(intptr_t)v3200;
	i8 v3202 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3202 = v3201;

}

// ArchEmitMove workspace at ws+4160 length ws+2
void f172_ArchEmitMove(void) {

}
	void f66_FindSubr(void);
	void f168_Pop(void);
const i1 c01_s00d0[] = { 0x0a,0x09,0x28,0x28,0x76,0x6f,0x69,0x64,0x28,0x2a,0x29,0x28,0x76,0x6f,0x69,0x64,0x29,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00d1[] = { 0x29,0x28,0x29,0x3b,0x0a,0 };
	void f93_E(void);

// Call workspace at ws+4232 length ws+28
void f173_Call(void) {

	i8 v3217 = (i8)(intptr_t)(ws+4232);
	i2 v3218 = *(i2*)(intptr_t)v3217;
	*(i2*)(intptr_t)(ws+4264) = v3218;
	i8 v3219 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v3219)();

	i8 v3220 = *(i8*)(intptr_t)(ws+4272);
	i8 v3221 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v3221 = v3220;

	i8 v3222 = (i8)(intptr_t)(ws+4240);
	i8 v3223 = *(i8*)(intptr_t)v3222;
	i8 v3224 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v3224 = v3223;

	i8 v3225 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3225)();

	i2 v3226 = *(i2*)(intptr_t)(ws+4272);
	i8 v3227 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3227 = v3226;

	i8 v3228 = (i8)(intptr_t)(ws+4256);
	i2 v3229 = *(i2*)(intptr_t)v3228;
	i8 v3230 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3230 = v3229;

	i8 v3231 = (i8)(intptr_t)c01_s00d0;
	*(i8*)(intptr_t)(ws+4328) = v3231;
	i8 v3232 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3232)();

	i8 v3233 = (i8)(intptr_t)(ws+4258);
	i2 v3234 = *(i2*)(intptr_t)v3233;
	*(i2*)(intptr_t)(ws+4280) = v3234;
	i8 v3235 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3235)();

	i8 v3236 = (i8)(intptr_t)c01_s00d1;
	*(i8*)(intptr_t)(ws+4328) = v3236;
	i8 v3237 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3237)();

}
	void f168_Pop(void);
const i1 c01_s00d2[] = { 0x09,0x2a,0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00d3[] = { 0x2a,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s00d4[] = { 0x29,0x20,0x3d,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00d5[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// PokeArg workspace at ws+4232 length ws+20
void f174_PokeArg(void) {

	i8 v3238 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3238)();

	i2 v3239 = *(i2*)(intptr_t)(ws+4272);
	i8 v3240 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3240 = v3239;

	i8 v3241 = (i8)(intptr_t)(ws+4248);
	i2 v3242 = *(i2*)(intptr_t)v3241;
	i8 v3243 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3243 = v3242;

	i8 v3244 = (i8)(intptr_t)c01_s00d2;
	*(i8*)(intptr_t)(ws+4328) = v3244;
	i8 v3245 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3245)();

	i8 v3246 = (i8)(intptr_t)(ws+4232);
	i1 v3247 = *(i1*)(intptr_t)v3246;
	*(i1*)(intptr_t)(ws+4272) = v3247;
	i8 v3248 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3248)();

	i8 v3249 = (i8)(intptr_t)c01_s00d3;
	*(i8*)(intptr_t)(ws+4328) = v3249;
	i8 v3250 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3250)();

	i8 v3251 = (i8)(intptr_t)(ws+4240);
	i8 v3252 = *(i8*)(intptr_t)v3251;
	*(i8*)(intptr_t)(ws+4256) = v3252;
	i2 v3253 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v3253;
	i8 v3254 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v3254)();

	i8 v3255 = (i8)(intptr_t)c01_s00d4;
	*(i8*)(intptr_t)(ws+4328) = v3255;
	i8 v3256 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3256)();

	i8 v3257 = (i8)(intptr_t)(ws+4250);
	i2 v3258 = *(i2*)(intptr_t)v3257;
	*(i2*)(intptr_t)(ws+4280) = v3258;
	i8 v3259 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3259)();

	i8 v3260 = (i8)(intptr_t)c01_s00d5;
	*(i8*)(intptr_t)(ws+4328) = v3260;
	i8 v3261 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3261)();

}
	void f166_Push(void);
const i1 c01_s00d6[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00d7[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00d8[] = { 0x20,0x3d,0x20,0x2a,0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00d9[] = { 0x2a,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s00da[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// PeekArg workspace at ws+4232 length ws+20
void f175_PeekArg(void) {

	i8 v3262 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3262)();

	i2 v3263 = *(i2*)(intptr_t)(ws+4272);
	i8 v3264 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3264 = v3263;

	i8 v3265 = (i8)(intptr_t)(ws+4248);
	i2 v3266 = *(i2*)(intptr_t)v3265;
	i8 v3267 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3267 = v3266;

	i8 v3268 = (i8)(intptr_t)c01_s00d6;
	*(i8*)(intptr_t)(ws+4328) = v3268;
	i8 v3269 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3269)();

	i8 v3270 = (i8)(intptr_t)(ws+4232);
	i1 v3271 = *(i1*)(intptr_t)v3270;
	*(i1*)(intptr_t)(ws+4272) = v3271;
	i8 v3272 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3272)();

	i8 v3273 = (i8)(intptr_t)c01_s00d7;
	*(i8*)(intptr_t)(ws+4328) = v3273;
	i8 v3274 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3274)();

	i8 v3275 = (i8)(intptr_t)(ws+4250);
	i2 v3276 = *(i2*)(intptr_t)v3275;
	*(i2*)(intptr_t)(ws+4280) = v3276;
	i8 v3277 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3277)();

	i8 v3278 = (i8)(intptr_t)c01_s00d8;
	*(i8*)(intptr_t)(ws+4328) = v3278;
	i8 v3279 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3279)();

	i8 v3280 = (i8)(intptr_t)(ws+4232);
	i1 v3281 = *(i1*)(intptr_t)v3280;
	*(i1*)(intptr_t)(ws+4272) = v3281;
	i8 v3282 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3282)();

	i8 v3283 = (i8)(intptr_t)c01_s00d9;
	*(i8*)(intptr_t)(ws+4328) = v3283;
	i8 v3284 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3284)();

	i8 v3285 = (i8)(intptr_t)(ws+4240);
	i8 v3286 = *(i8*)(intptr_t)v3285;
	*(i8*)(intptr_t)(ws+4256) = v3286;
	i2 v3287 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v3287;
	i8 v3288 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v3288)();

	i8 v3289 = (i8)(intptr_t)c01_s00da;
	*(i8*)(intptr_t)(ws+4328) = v3289;
	i8 v3290 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3290)();

}
	void f166_Push(void);
const i1 c01_s00db[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00dc[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00dd[] = { 0x20,0x3d,0x20,0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00de[] = { 0x29,0 };
	void f93_E(void);
	void f99_E_i32(void);
const i1 c01_s00df[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// LoadConstant workspace at ws+4232 length ws+12
void f176_LoadConstant(void) {

	i8 v3291 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3291)();

	i2 v3292 = *(i2*)(intptr_t)(ws+4272);
	i8 v3293 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3293 = v3292;

	i8 v3294 = (i8)(intptr_t)(ws+4240);
	i2 v3295 = *(i2*)(intptr_t)v3294;
	i8 v3296 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3296 = v3295;

	i8 v3297 = (i8)(intptr_t)c01_s00db;
	*(i8*)(intptr_t)(ws+4328) = v3297;
	i8 v3298 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3298)();

	i8 v3299 = (i8)(intptr_t)(ws+4232);
	i1 v3300 = *(i1*)(intptr_t)v3299;
	*(i1*)(intptr_t)(ws+4272) = v3300;
	i8 v3301 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3301)();

	i8 v3302 = (i8)(intptr_t)c01_s00dc;
	*(i8*)(intptr_t)(ws+4328) = v3302;
	i8 v3303 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3303)();

	i8 v3304 = (i8)(intptr_t)(ws+4242);
	i2 v3305 = *(i2*)(intptr_t)v3304;
	*(i2*)(intptr_t)(ws+4280) = v3305;
	i8 v3306 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3306)();

	i8 v3307 = (i8)(intptr_t)c01_s00dd;
	*(i8*)(intptr_t)(ws+4328) = v3307;
	i8 v3308 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3308)();

	i8 v3309 = (i8)(intptr_t)(ws+4232);
	i1 v3310 = *(i1*)(intptr_t)v3309;
	*(i1*)(intptr_t)(ws+4272) = v3310;
	i8 v3311 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3311)();

	i8 v3312 = (i8)(intptr_t)c01_s00de;
	*(i8*)(intptr_t)(ws+4328) = v3312;
	i8 v3313 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3313)();

	i8 v3314 = (i8)(intptr_t)(ws+4236);
	i4 v3315 = *(i4*)(intptr_t)v3314;
	*(i4*)(intptr_t)(ws+4264) = v3315;
	i8 v3316 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3316)();

	i8 v3317 = (i8)(intptr_t)c01_s00df;
	*(i8*)(intptr_t)(ws+4328) = v3317;
	i8 v3318 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3318)();

}
	void f168_Pop(void);
	void f168_Pop(void);
const i1 c01_s00e0[] = { 0x09,0x2a,0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00e1[] = { 0x2a,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00e2[] = { 0x20,0x3d,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00e3[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// StoreVV workspace at ws+4232 length ws+10
void f177_StoreVV(void) {

	i8 v3319 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3319)();

	i2 v3320 = *(i2*)(intptr_t)(ws+4272);
	i8 v3321 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3321 = v3320;

	i8 v3322 = (i8)(intptr_t)(ws+4234);
	i2 v3323 = *(i2*)(intptr_t)v3322;
	i8 v3324 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3324 = v3323;

	i8 v3325 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3325)();

	i2 v3326 = *(i2*)(intptr_t)(ws+4272);
	i8 v3327 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3327 = v3326;

	i8 v3328 = (i8)(intptr_t)(ws+4238);
	i2 v3329 = *(i2*)(intptr_t)v3328;
	i8 v3330 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3330 = v3329;

	i8 v3331 = (i8)(intptr_t)c01_s00e0;
	*(i8*)(intptr_t)(ws+4328) = v3331;
	i8 v3332 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3332)();

	i8 v3333 = (i8)(intptr_t)(ws+4232);
	i1 v3334 = *(i1*)(intptr_t)v3333;
	*(i1*)(intptr_t)(ws+4272) = v3334;
	i8 v3335 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3335)();

	i8 v3336 = (i8)(intptr_t)c01_s00e1;
	*(i8*)(intptr_t)(ws+4328) = v3336;
	i8 v3337 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3337)();

	i8 v3338 = (i8)(intptr_t)(ws+4236);
	i2 v3339 = *(i2*)(intptr_t)v3338;
	*(i2*)(intptr_t)(ws+4280) = v3339;
	i8 v3340 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3340)();

	i8 v3341 = (i8)(intptr_t)c01_s00e2;
	*(i8*)(intptr_t)(ws+4328) = v3341;
	i8 v3342 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3342)();

	i8 v3343 = (i8)(intptr_t)(ws+4240);
	i2 v3344 = *(i2*)(intptr_t)v3343;
	*(i2*)(intptr_t)(ws+4280) = v3344;
	i8 v3345 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3345)();

	i8 v3346 = (i8)(intptr_t)c01_s00e3;
	*(i8*)(intptr_t)(ws+4328) = v3346;
	i8 v3347 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3347)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s00e4[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00e5[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00e6[] = { 0x20,0x3d,0x20,0x2a,0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00e7[] = { 0x2a,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00e8[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// LoadVV workspace at ws+4232 length ws+10
void f178_LoadVV(void) {

	i8 v3348 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3348)();

	i2 v3349 = *(i2*)(intptr_t)(ws+4272);
	i8 v3350 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3350 = v3349;

	i8 v3351 = (i8)(intptr_t)(ws+4234);
	i2 v3352 = *(i2*)(intptr_t)v3351;
	i8 v3353 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3353 = v3352;

	i8 v3354 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3354)();

	i2 v3355 = *(i2*)(intptr_t)(ws+4272);
	i8 v3356 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3356 = v3355;

	i8 v3357 = (i8)(intptr_t)(ws+4238);
	i2 v3358 = *(i2*)(intptr_t)v3357;
	i8 v3359 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3359 = v3358;

	i8 v3360 = (i8)(intptr_t)c01_s00e4;
	*(i8*)(intptr_t)(ws+4328) = v3360;
	i8 v3361 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3361)();

	i8 v3362 = (i8)(intptr_t)(ws+4232);
	i1 v3363 = *(i1*)(intptr_t)v3362;
	*(i1*)(intptr_t)(ws+4272) = v3363;
	i8 v3364 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3364)();

	i8 v3365 = (i8)(intptr_t)c01_s00e5;
	*(i8*)(intptr_t)(ws+4328) = v3365;
	i8 v3366 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3366)();

	i8 v3367 = (i8)(intptr_t)(ws+4240);
	i2 v3368 = *(i2*)(intptr_t)v3367;
	*(i2*)(intptr_t)(ws+4280) = v3368;
	i8 v3369 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3369)();

	i8 v3370 = (i8)(intptr_t)c01_s00e6;
	*(i8*)(intptr_t)(ws+4328) = v3370;
	i8 v3371 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3371)();

	i8 v3372 = (i8)(intptr_t)(ws+4232);
	i1 v3373 = *(i1*)(intptr_t)v3372;
	*(i1*)(intptr_t)(ws+4272) = v3373;
	i8 v3374 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3374)();

	i8 v3375 = (i8)(intptr_t)c01_s00e7;
	*(i8*)(intptr_t)(ws+4328) = v3375;
	i8 v3376 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3376)();

	i8 v3377 = (i8)(intptr_t)(ws+4236);
	i2 v3378 = *(i2*)(intptr_t)v3377;
	*(i2*)(intptr_t)(ws+4280) = v3378;
	i8 v3379 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3379)();

	i8 v3380 = (i8)(intptr_t)c01_s00e8;
	*(i8*)(intptr_t)(ws+4328) = v3380;
	i8 v3381 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3381)();

}
	void f168_Pop(void);
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s00e9[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00ea[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00eb[] = { 0x20,0x3d,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s00ec[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00ed[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Op2VV workspace at ws+4232 length ws+28
void f179_Op2VV(void) {

	i8 v3382 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3382)();

	i2 v3383 = *(i2*)(intptr_t)(ws+4272);
	i8 v3384 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3384 = v3383;

	i8 v3385 = (i8)(intptr_t)(ws+4248);
	i2 v3386 = *(i2*)(intptr_t)v3385;
	i8 v3387 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3387 = v3386;

	i8 v3388 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3388)();

	i2 v3389 = *(i2*)(intptr_t)(ws+4272);
	i8 v3390 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3390 = v3389;

	i8 v3391 = (i8)(intptr_t)(ws+4252);
	i2 v3392 = *(i2*)(intptr_t)v3391;
	i8 v3393 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3393 = v3392;

	i8 v3394 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3394)();

	i2 v3395 = *(i2*)(intptr_t)(ws+4272);
	i8 v3396 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3396 = v3395;

	i8 v3397 = (i8)(intptr_t)(ws+4256);
	i2 v3398 = *(i2*)(intptr_t)v3397;
	i8 v3399 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3399 = v3398;

	i8 v3400 = (i8)(intptr_t)c01_s00e9;
	*(i8*)(intptr_t)(ws+4328) = v3400;
	i8 v3401 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3401)();

	i8 v3402 = (i8)(intptr_t)(ws+4232);
	i1 v3403 = *(i1*)(intptr_t)v3402;
	*(i1*)(intptr_t)(ws+4272) = v3403;
	i8 v3404 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3404)();

	i8 v3405 = (i8)(intptr_t)c01_s00ea;
	*(i8*)(intptr_t)(ws+4328) = v3405;
	i8 v3406 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3406)();

	i8 v3407 = (i8)(intptr_t)(ws+4258);
	i2 v3408 = *(i2*)(intptr_t)v3407;
	*(i2*)(intptr_t)(ws+4280) = v3408;
	i8 v3409 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3409)();

	i8 v3410 = (i8)(intptr_t)c01_s00eb;
	*(i8*)(intptr_t)(ws+4328) = v3410;
	i8 v3411 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3411)();

	i8 v3412 = (i8)(intptr_t)(ws+4254);
	i2 v3413 = *(i2*)(intptr_t)v3412;
	*(i2*)(intptr_t)(ws+4280) = v3413;
	i8 v3414 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3414)();

	i8 v3415 = (i8)(intptr_t)(ws+4240);
	i8 v3416 = *(i8*)(intptr_t)v3415;
	*(i8*)(intptr_t)(ws+4328) = v3416;
	i8 v3417 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3417)();

	i8 v3418 = (i8)(intptr_t)c01_s00ec;
	*(i8*)(intptr_t)(ws+4328) = v3418;
	i8 v3419 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3419)();

	i8 v3420 = (i8)(intptr_t)(ws+4250);
	i2 v3421 = *(i2*)(intptr_t)v3420;
	*(i2*)(intptr_t)(ws+4280) = v3421;
	i8 v3422 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3422)();

	i8 v3423 = (i8)(intptr_t)c01_s00ed;
	*(i8*)(intptr_t)(ws+4328) = v3423;
	i8 v3424 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3424)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s00ee[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00ef[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00f0[] = { 0x20,0x3d,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s00f1[] = { 0x28,0 };
	void f93_E(void);
	void f99_E_i32(void);
const i1 c01_s00f2[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// Op2VC workspace at ws+4232 length ws+28
void f180_Op2VC(void) {

	i8 v3425 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3425)();

	i2 v3426 = *(i2*)(intptr_t)(ws+4272);
	i8 v3427 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3427 = v3426;

	i8 v3428 = (i8)(intptr_t)(ws+4252);
	i2 v3429 = *(i2*)(intptr_t)v3428;
	i8 v3430 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3430 = v3429;

	i8 v3431 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3431)();

	i2 v3432 = *(i2*)(intptr_t)(ws+4272);
	i8 v3433 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3433 = v3432;

	i8 v3434 = (i8)(intptr_t)(ws+4256);
	i2 v3435 = *(i2*)(intptr_t)v3434;
	i8 v3436 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3436 = v3435;

	i8 v3437 = (i8)(intptr_t)c01_s00ee;
	*(i8*)(intptr_t)(ws+4328) = v3437;
	i8 v3438 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3438)();

	i8 v3439 = (i8)(intptr_t)(ws+4232);
	i1 v3440 = *(i1*)(intptr_t)v3439;
	*(i1*)(intptr_t)(ws+4272) = v3440;
	i8 v3441 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3441)();

	i8 v3442 = (i8)(intptr_t)c01_s00ef;
	*(i8*)(intptr_t)(ws+4328) = v3442;
	i8 v3443 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3443)();

	i8 v3444 = (i8)(intptr_t)(ws+4258);
	i2 v3445 = *(i2*)(intptr_t)v3444;
	*(i2*)(intptr_t)(ws+4280) = v3445;
	i8 v3446 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3446)();

	i8 v3447 = (i8)(intptr_t)c01_s00f0;
	*(i8*)(intptr_t)(ws+4328) = v3447;
	i8 v3448 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3448)();

	i8 v3449 = (i8)(intptr_t)(ws+4254);
	i2 v3450 = *(i2*)(intptr_t)v3449;
	*(i2*)(intptr_t)(ws+4280) = v3450;
	i8 v3451 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3451)();

	i8 v3452 = (i8)(intptr_t)(ws+4240);
	i8 v3453 = *(i8*)(intptr_t)v3452;
	*(i8*)(intptr_t)(ws+4328) = v3453;
	i8 v3454 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3454)();

	i8 v3455 = (i8)(intptr_t)c01_s00f1;
	*(i8*)(intptr_t)(ws+4328) = v3455;
	i8 v3456 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3456)();

	i8 v3457 = (i8)(intptr_t)(ws+4248);
	i4 v3458 = *(i4*)(intptr_t)v3457;
	*(i4*)(intptr_t)(ws+4264) = v3458;
	i8 v3459 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3459)();

	i8 v3460 = (i8)(intptr_t)c01_s00f2;
	*(i8*)(intptr_t)(ws+4328) = v3460;
	i8 v3461 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3461)();

}
	void f168_Pop(void);
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s00f3[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00f4[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00f5[] = { 0x20,0x3d,0x20,0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00f6[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s00f7[] = { 0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00f8[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00f9[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Op2VVSigned workspace at ws+4232 length ws+28
void f181_Op2VVSigned(void) {

	i8 v3462 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3462)();

	i2 v3463 = *(i2*)(intptr_t)(ws+4272);
	i8 v3464 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3464 = v3463;

	i8 v3465 = (i8)(intptr_t)(ws+4248);
	i2 v3466 = *(i2*)(intptr_t)v3465;
	i8 v3467 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3467 = v3466;

	i8 v3468 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3468)();

	i2 v3469 = *(i2*)(intptr_t)(ws+4272);
	i8 v3470 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3470 = v3469;

	i8 v3471 = (i8)(intptr_t)(ws+4252);
	i2 v3472 = *(i2*)(intptr_t)v3471;
	i8 v3473 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3473 = v3472;

	i8 v3474 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3474)();

	i2 v3475 = *(i2*)(intptr_t)(ws+4272);
	i8 v3476 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3476 = v3475;

	i8 v3477 = (i8)(intptr_t)(ws+4256);
	i2 v3478 = *(i2*)(intptr_t)v3477;
	i8 v3479 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3479 = v3478;

	i8 v3480 = (i8)(intptr_t)c01_s00f3;
	*(i8*)(intptr_t)(ws+4328) = v3480;
	i8 v3481 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3481)();

	i8 v3482 = (i8)(intptr_t)(ws+4232);
	i1 v3483 = *(i1*)(intptr_t)v3482;
	*(i1*)(intptr_t)(ws+4272) = v3483;
	i8 v3484 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3484)();

	i8 v3485 = (i8)(intptr_t)c01_s00f4;
	*(i8*)(intptr_t)(ws+4328) = v3485;
	i8 v3486 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3486)();

	i8 v3487 = (i8)(intptr_t)(ws+4258);
	i2 v3488 = *(i2*)(intptr_t)v3487;
	*(i2*)(intptr_t)(ws+4280) = v3488;
	i8 v3489 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3489)();

	i8 v3490 = (i8)(intptr_t)c01_s00f5;
	*(i8*)(intptr_t)(ws+4328) = v3490;
	i8 v3491 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3491)();

	i8 v3492 = (i8)(intptr_t)(ws+4232);
	i1 v3493 = *(i1*)(intptr_t)v3492;
	*(i1*)(intptr_t)(ws+4272) = v3493;
	i8 v3494 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3494)();

	i8 v3495 = (i8)(intptr_t)c01_s00f6;
	*(i8*)(intptr_t)(ws+4328) = v3495;
	i8 v3496 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3496)();

	i8 v3497 = (i8)(intptr_t)(ws+4254);
	i2 v3498 = *(i2*)(intptr_t)v3497;
	*(i2*)(intptr_t)(ws+4280) = v3498;
	i8 v3499 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3499)();

	i8 v3500 = (i8)(intptr_t)(ws+4240);
	i8 v3501 = *(i8*)(intptr_t)v3500;
	*(i8*)(intptr_t)(ws+4328) = v3501;
	i8 v3502 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3502)();

	i8 v3503 = (i8)(intptr_t)c01_s00f7;
	*(i8*)(intptr_t)(ws+4328) = v3503;
	i8 v3504 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3504)();

	i8 v3505 = (i8)(intptr_t)(ws+4232);
	i1 v3506 = *(i1*)(intptr_t)v3505;
	*(i1*)(intptr_t)(ws+4272) = v3506;
	i8 v3507 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3507)();

	i8 v3508 = (i8)(intptr_t)c01_s00f8;
	*(i8*)(intptr_t)(ws+4328) = v3508;
	i8 v3509 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3509)();

	i8 v3510 = (i8)(intptr_t)(ws+4250);
	i2 v3511 = *(i2*)(intptr_t)v3510;
	*(i2*)(intptr_t)(ws+4280) = v3511;
	i8 v3512 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3512)();

	i8 v3513 = (i8)(intptr_t)c01_s00f9;
	*(i8*)(intptr_t)(ws+4328) = v3513;
	i8 v3514 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3514)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s00fa[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00fb[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00fc[] = { 0x20,0x3d,0x20,0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00fd[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s00fe[] = { 0x28,0 };
	void f93_E(void);
	void f99_E_i32(void);
const i1 c01_s00ff[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// Op2VCSigned workspace at ws+4232 length ws+28
void f182_Op2VCSigned(void) {

	i8 v3515 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3515)();

	i2 v3516 = *(i2*)(intptr_t)(ws+4272);
	i8 v3517 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3517 = v3516;

	i8 v3518 = (i8)(intptr_t)(ws+4252);
	i2 v3519 = *(i2*)(intptr_t)v3518;
	i8 v3520 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3520 = v3519;

	i8 v3521 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3521)();

	i2 v3522 = *(i2*)(intptr_t)(ws+4272);
	i8 v3523 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3523 = v3522;

	i8 v3524 = (i8)(intptr_t)(ws+4256);
	i2 v3525 = *(i2*)(intptr_t)v3524;
	i8 v3526 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3526 = v3525;

	i8 v3527 = (i8)(intptr_t)c01_s00fa;
	*(i8*)(intptr_t)(ws+4328) = v3527;
	i8 v3528 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3528)();

	i8 v3529 = (i8)(intptr_t)(ws+4232);
	i1 v3530 = *(i1*)(intptr_t)v3529;
	*(i1*)(intptr_t)(ws+4272) = v3530;
	i8 v3531 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3531)();

	i8 v3532 = (i8)(intptr_t)c01_s00fb;
	*(i8*)(intptr_t)(ws+4328) = v3532;
	i8 v3533 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3533)();

	i8 v3534 = (i8)(intptr_t)(ws+4258);
	i2 v3535 = *(i2*)(intptr_t)v3534;
	*(i2*)(intptr_t)(ws+4280) = v3535;
	i8 v3536 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3536)();

	i8 v3537 = (i8)(intptr_t)c01_s00fc;
	*(i8*)(intptr_t)(ws+4328) = v3537;
	i8 v3538 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3538)();

	i8 v3539 = (i8)(intptr_t)(ws+4232);
	i1 v3540 = *(i1*)(intptr_t)v3539;
	*(i1*)(intptr_t)(ws+4272) = v3540;
	i8 v3541 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3541)();

	i8 v3542 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+4328) = v3542;
	i8 v3543 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3543)();

	i8 v3544 = (i8)(intptr_t)(ws+4254);
	i2 v3545 = *(i2*)(intptr_t)v3544;
	*(i2*)(intptr_t)(ws+4280) = v3545;
	i8 v3546 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3546)();

	i8 v3547 = (i8)(intptr_t)(ws+4240);
	i8 v3548 = *(i8*)(intptr_t)v3547;
	*(i8*)(intptr_t)(ws+4328) = v3548;
	i8 v3549 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3549)();

	i8 v3550 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+4328) = v3550;
	i8 v3551 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3551)();

	i8 v3552 = (i8)(intptr_t)(ws+4248);
	i4 v3553 = *(i4*)(intptr_t)v3552;
	*(i4*)(intptr_t)(ws+4264) = v3553;
	i8 v3554 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3554)();

	i8 v3555 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+4328) = v3555;
	i8 v3556 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3556)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s0100[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0101[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0102[] = { 0x20,0x3d,0x20,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s0103[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0104[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Op1V workspace at ws+4232 length ws+24
void f183_Op1V(void) {

	i8 v3557 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3557)();

	i2 v3558 = *(i2*)(intptr_t)(ws+4272);
	i8 v3559 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3559 = v3558;

	i8 v3560 = (i8)(intptr_t)(ws+4248);
	i2 v3561 = *(i2*)(intptr_t)v3560;
	i8 v3562 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3562 = v3561;

	i8 v3563 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3563)();

	i2 v3564 = *(i2*)(intptr_t)(ws+4272);
	i8 v3565 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3565 = v3564;

	i8 v3566 = (i8)(intptr_t)(ws+4252);
	i2 v3567 = *(i2*)(intptr_t)v3566;
	i8 v3568 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3568 = v3567;

	i8 v3569 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+4328) = v3569;
	i8 v3570 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3570)();

	i8 v3571 = (i8)(intptr_t)(ws+4232);
	i1 v3572 = *(i1*)(intptr_t)v3571;
	*(i1*)(intptr_t)(ws+4272) = v3572;
	i8 v3573 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3573)();

	i8 v3574 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+4328) = v3574;
	i8 v3575 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3575)();

	i8 v3576 = (i8)(intptr_t)(ws+4254);
	i2 v3577 = *(i2*)(intptr_t)v3576;
	*(i2*)(intptr_t)(ws+4280) = v3577;
	i8 v3578 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3578)();

	i8 v3579 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+4328) = v3579;
	i8 v3580 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3580)();

	i8 v3581 = (i8)(intptr_t)(ws+4240);
	i8 v3582 = *(i8*)(intptr_t)v3581;
	*(i8*)(intptr_t)(ws+4328) = v3582;
	i8 v3583 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3583)();

	i8 v3584 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+4328) = v3584;
	i8 v3585 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3585)();

	i8 v3586 = (i8)(intptr_t)(ws+4250);
	i2 v3587 = *(i2*)(intptr_t)v3586;
	*(i2*)(intptr_t)(ws+4280) = v3587;
	i8 v3588 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3588)();

	i8 v3589 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+4328) = v3589;
	i8 v3590 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3590)();

}
	void f168_Pop(void);
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s0105[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0106[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0107[] = { 0x20,0x3d,0x20,0x28,0x28,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s0108[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0109[] = { 0x29,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s010a[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s010b[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Shift workspace at ws+4232 length ws+36
void f184_Shift(void) {

	i8 v3591 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3591)();

	i2 v3592 = *(i2*)(intptr_t)(ws+4272);
	i8 v3593 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3593 = v3592;

	i8 v3594 = (i8)(intptr_t)(ws+4256);
	i2 v3595 = *(i2*)(intptr_t)v3594;
	i8 v3596 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3596 = v3595;

	i8 v3597 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3597)();

	i2 v3598 = *(i2*)(intptr_t)(ws+4272);
	i8 v3599 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3599 = v3598;

	i8 v3600 = (i8)(intptr_t)(ws+4260);
	i2 v3601 = *(i2*)(intptr_t)v3600;
	i8 v3602 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3602 = v3601;

	i8 v3603 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3603)();

	i2 v3604 = *(i2*)(intptr_t)(ws+4272);
	i8 v3605 = (i8)(intptr_t)(ws+4264);
	*(i2*)(intptr_t)v3605 = v3604;

	i8 v3606 = (i8)(intptr_t)(ws+4264);
	i2 v3607 = *(i2*)(intptr_t)v3606;
	i8 v3608 = (i8)(intptr_t)(ws+4266);
	*(i2*)(intptr_t)v3608 = v3607;

	i8 v3609 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+4328) = v3609;
	i8 v3610 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3610)();

	i8 v3611 = (i8)(intptr_t)(ws+4232);
	i1 v3612 = *(i1*)(intptr_t)v3611;
	*(i1*)(intptr_t)(ws+4272) = v3612;
	i8 v3613 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3613)();

	i8 v3614 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+4328) = v3614;
	i8 v3615 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3615)();

	i8 v3616 = (i8)(intptr_t)(ws+4266);
	i2 v3617 = *(i2*)(intptr_t)v3616;
	*(i2*)(intptr_t)(ws+4280) = v3617;
	i8 v3618 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3618)();

	i8 v3619 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+4328) = v3619;
	i8 v3620 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3620)();

	i8 v3621 = (i8)(intptr_t)(ws+4240);
	i8 v3622 = *(i8*)(intptr_t)v3621;
	*(i8*)(intptr_t)(ws+4328) = v3622;
	i8 v3623 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3623)();

	i8 v3624 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+4328) = v3624;
	i8 v3625 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3625)();

	i8 v3626 = (i8)(intptr_t)(ws+4262);
	i2 v3627 = *(i2*)(intptr_t)v3626;
	*(i2*)(intptr_t)(ws+4280) = v3627;
	i8 v3628 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3628)();

	i8 v3629 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+4328) = v3629;
	i8 v3630 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3630)();

	i8 v3631 = (i8)(intptr_t)(ws+4248);
	i8 v3632 = *(i8*)(intptr_t)v3631;
	*(i8*)(intptr_t)(ws+4328) = v3632;
	i8 v3633 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3633)();

	i8 v3634 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+4328) = v3634;
	i8 v3635 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3635)();

	i8 v3636 = (i8)(intptr_t)(ws+4258);
	i2 v3637 = *(i2*)(intptr_t)v3636;
	*(i2*)(intptr_t)(ws+4280) = v3637;
	i8 v3638 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3638)();

	i8 v3639 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+4328) = v3639;
	i8 v3640 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3640)();

}
	void f168_Pop(void);
	void f168_Pop(void);
const i1 c01_s010c[] = { 0x09,0x69,0x66,0x20,0x28,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s010d[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s010e[] = { 0x29,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s010f[] = { 0x3b,0x20,0x65,0x6c,0x73,0x65,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s0110[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Branch workspace at ws+4232 length ws+24
void f185_Branch(void) {

	i8 v3641 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3641)();

	i2 v3642 = *(i2*)(intptr_t)(ws+4272);
	i8 v3643 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3643 = v3642;

	i8 v3644 = (i8)(intptr_t)(ws+4248);
	i2 v3645 = *(i2*)(intptr_t)v3644;
	i8 v3646 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3646 = v3645;

	i8 v3647 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3647)();

	i2 v3648 = *(i2*)(intptr_t)(ws+4272);
	i8 v3649 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3649 = v3648;

	i8 v3650 = (i8)(intptr_t)(ws+4252);
	i2 v3651 = *(i2*)(intptr_t)v3650;
	i8 v3652 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3652 = v3651;

	i8 v3653 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+4328) = v3653;
	i8 v3654 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3654)();

	i8 v3655 = (i8)(intptr_t)(ws+4254);
	i2 v3656 = *(i2*)(intptr_t)v3655;
	*(i2*)(intptr_t)(ws+4280) = v3656;
	i8 v3657 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3657)();

	i8 v3658 = (i8)(intptr_t)(ws+4240);
	i8 v3659 = *(i8*)(intptr_t)v3658;
	*(i8*)(intptr_t)(ws+4328) = v3659;
	i8 v3660 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3660)();

	i8 v3661 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+4328) = v3661;
	i8 v3662 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3662)();

	i8 v3663 = (i8)(intptr_t)(ws+4250);
	i2 v3664 = *(i2*)(intptr_t)v3663;
	*(i2*)(intptr_t)(ws+4280) = v3664;
	i8 v3665 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3665)();

	i8 v3666 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+4328) = v3666;
	i8 v3667 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3667)();

	i8 v3668 = (i8)(intptr_t)(ws+4232);
	i8 v3669 = *(i8*)(intptr_t)v3668;
	i2 v3670 = *(i2*)(intptr_t)v3669;
	*(i2*)(intptr_t)(ws+4264) = v3670;
	i8 v3671 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3671)();

	i8 v3672 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+4328) = v3672;
	i8 v3673 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3673)();

	i8 v3674 = (i8)(intptr_t)(ws+4232);
	i8 v3675 = *(i8*)(intptr_t)v3674;
	i8 v3676 = v3675+(+2);
	i2 v3677 = *(i2*)(intptr_t)v3676;
	*(i2*)(intptr_t)(ws+4264) = v3677;
	i8 v3678 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3678)();

	i8 v3679 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+4328) = v3679;
	i8 v3680 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3680)();

}
	void f168_Pop(void);
	void f168_Pop(void);
const i1 c01_s0111[] = { 0x09,0x69,0x66,0x20,0x28,0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0112[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s0113[] = { 0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0114[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0115[] = { 0x29,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s0116[] = { 0x3b,0x20,0x65,0x6c,0x73,0x65,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s0117[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// BranchSigned workspace at ws+4232 length ws+32
void f186_BranchSigned(void) {

	i8 v3681 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3681)();

	i2 v3682 = *(i2*)(intptr_t)(ws+4272);
	i8 v3683 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3683 = v3682;

	i8 v3684 = (i8)(intptr_t)(ws+4256);
	i2 v3685 = *(i2*)(intptr_t)v3684;
	i8 v3686 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3686 = v3685;

	i8 v3687 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3687)();

	i2 v3688 = *(i2*)(intptr_t)(ws+4272);
	i8 v3689 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3689 = v3688;

	i8 v3690 = (i8)(intptr_t)(ws+4260);
	i2 v3691 = *(i2*)(intptr_t)v3690;
	i8 v3692 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3692 = v3691;

	i8 v3693 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+4328) = v3693;
	i8 v3694 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3694)();

	i8 v3695 = (i8)(intptr_t)(ws+4240);
	i1 v3696 = *(i1*)(intptr_t)v3695;
	*(i1*)(intptr_t)(ws+4272) = v3696;
	i8 v3697 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3697)();

	i8 v3698 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+4328) = v3698;
	i8 v3699 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3699)();

	i8 v3700 = (i8)(intptr_t)(ws+4262);
	i2 v3701 = *(i2*)(intptr_t)v3700;
	*(i2*)(intptr_t)(ws+4280) = v3701;
	i8 v3702 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3702)();

	i8 v3703 = (i8)(intptr_t)(ws+4248);
	i8 v3704 = *(i8*)(intptr_t)v3703;
	*(i8*)(intptr_t)(ws+4328) = v3704;
	i8 v3705 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3705)();

	i8 v3706 = (i8)(intptr_t)c01_s0113;
	*(i8*)(intptr_t)(ws+4328) = v3706;
	i8 v3707 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3707)();

	i8 v3708 = (i8)(intptr_t)(ws+4240);
	i1 v3709 = *(i1*)(intptr_t)v3708;
	*(i1*)(intptr_t)(ws+4272) = v3709;
	i8 v3710 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3710)();

	i8 v3711 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+4328) = v3711;
	i8 v3712 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3712)();

	i8 v3713 = (i8)(intptr_t)(ws+4258);
	i2 v3714 = *(i2*)(intptr_t)v3713;
	*(i2*)(intptr_t)(ws+4280) = v3714;
	i8 v3715 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3715)();

	i8 v3716 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+4328) = v3716;
	i8 v3717 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3717)();

	i8 v3718 = (i8)(intptr_t)(ws+4232);
	i8 v3719 = *(i8*)(intptr_t)v3718;
	i2 v3720 = *(i2*)(intptr_t)v3719;
	*(i2*)(intptr_t)(ws+4264) = v3720;
	i8 v3721 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3721)();

	i8 v3722 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+4328) = v3722;
	i8 v3723 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3723)();

	i8 v3724 = (i8)(intptr_t)(ws+4232);
	i8 v3725 = *(i8*)(intptr_t)v3724;
	i8 v3726 = v3725+(+2);
	i2 v3727 = *(i2*)(intptr_t)v3726;
	*(i2*)(intptr_t)(ws+4264) = v3727;
	i8 v3728 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3728)();

	i8 v3729 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+4328) = v3729;
	i8 v3730 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3730)();

}
const i1 c01_s0118[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
	void f104_E_labelref(void);
const i1 c01_s0119[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// BranchConstant workspace at ws+4232 length ws+16
void f187_BranchConstant(void) {

	i8 v3731 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+4328) = v3731;
	i8 v3732 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3732)();

	i8 v3733 = (i8)(intptr_t)(ws+4240);
	i4 v3734 = *(i4*)(intptr_t)v3733;
	i8 v3735 = (i8)(intptr_t)(ws+4244);
	i4 v3736 = *(i4*)(intptr_t)v3735;
	if (v3734==v3736) goto c01_0311; else goto c01_0312;

c01_0311:;

	i8 v3737 = (i8)(intptr_t)(ws+4232);
	i8 v3738 = *(i8*)(intptr_t)v3737;
	i2 v3739 = *(i2*)(intptr_t)v3738;
	*(i2*)(intptr_t)(ws+4264) = v3739;
	i8 v3740 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3740)();

	goto c01_030e;

c01_0312:;

	i8 v3741 = (i8)(intptr_t)(ws+4232);
	i8 v3742 = *(i8*)(intptr_t)v3741;
	i8 v3743 = v3742+(+2);
	i2 v3744 = *(i2*)(intptr_t)v3743;
	*(i2*)(intptr_t)(ws+4264) = v3744;
	i8 v3745 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3745)();

c01_030e:;

	i8 v3746 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+4328) = v3746;
	i8 v3747 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3747)();

}
const i1 c01_s011a[] = { 0x09,0x69,0x66,0x20,0x28,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s011b[] = { 0x20,0x21,0x3d,0x20,0 };
	void f93_E(void);
	void f99_E_i32(void);
const i1 c01_s011c[] = { 0x29,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s011d[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Whencase workspace at ws+4232 length ws+8
void f188_Whencase(void) {

	i8 v3748 = (i8)(intptr_t)(ws+3712);
	i8 v3749 = (i8)(intptr_t)(ws+3840);
	i1 v3750 = *(i1*)(intptr_t)v3749;
	i1 v3751 = v3750+(-1);
	i8 v3752 = v3751;
	i1 v3753 = (i1)+1;
	i8 v3754 = ((i8)v3752)<<v3753;
	i8 v3755 = v3748+v3754;
	i2 v3756 = *(i2*)(intptr_t)v3755;
	i8 v3757 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3757 = v3756;

	i8 v3758 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+4328) = v3758;
	i8 v3759 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3759)();

	i8 v3760 = (i8)(intptr_t)(ws+4238);
	i2 v3761 = *(i2*)(intptr_t)v3760;
	*(i2*)(intptr_t)(ws+4280) = v3761;
	i8 v3762 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3762)();

	i8 v3763 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+4328) = v3763;
	i8 v3764 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3764)();

	i8 v3765 = (i8)(intptr_t)(ws+4232);
	i4 v3766 = *(i4*)(intptr_t)v3765;
	*(i4*)(intptr_t)(ws+4264) = v3766;
	i8 v3767 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3767)();

	i8 v3768 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+4328) = v3768;
	i8 v3769 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3769)();

	i8 v3770 = (i8)(intptr_t)(ws+4236);
	i2 v3771 = *(i2*)(intptr_t)v3770;
	*(i2*)(intptr_t)(ws+4264) = v3771;
	i8 v3772 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3772)();

	i8 v3773 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+4328) = v3773;
	i8 v3774 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3774)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s011e[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s011f[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0120[] = { 0x20,0x3d,0x20,0 };
	void f93_E(void);
const i1 c01_s0121[] = { 0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0122[] = { 0x29,0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0123[] = { 0x29,0 };
	void f93_E(void);
const i1 c01_s0124[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0125[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Cast workspace at ws+4232 length ws+12
void f189_Cast(void) {

	i8 v3775 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3775)();

	i2 v3776 = *(i2*)(intptr_t)(ws+4272);
	i8 v3777 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3777 = v3776;

	i8 v3778 = (i8)(intptr_t)(ws+4236);
	i2 v3779 = *(i2*)(intptr_t)v3778;
	i8 v3780 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3780 = v3779;

	i8 v3781 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3781)();

	i2 v3782 = *(i2*)(intptr_t)(ws+4272);
	i8 v3783 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3783 = v3782;

	i8 v3784 = (i8)(intptr_t)(ws+4240);
	i2 v3785 = *(i2*)(intptr_t)v3784;
	i8 v3786 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3786 = v3785;

	i8 v3787 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+4328) = v3787;
	i8 v3788 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3788)();

	i8 v3789 = (i8)(intptr_t)(ws+4233);
	i1 v3790 = *(i1*)(intptr_t)v3789;
	*(i1*)(intptr_t)(ws+4272) = v3790;
	i8 v3791 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3791)();

	i8 v3792 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+4328) = v3792;
	i8 v3793 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3793)();

	i8 v3794 = (i8)(intptr_t)(ws+4242);
	i2 v3795 = *(i2*)(intptr_t)v3794;
	*(i2*)(intptr_t)(ws+4280) = v3795;
	i8 v3796 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3796)();

	i8 v3797 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+4328) = v3797;
	i8 v3798 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3798)();

	i8 v3799 = (i8)(intptr_t)(ws+4234);
	i1 v3800 = *(i1*)(intptr_t)v3799;
	i1 v3801 = (i1)+0;
	if (v3800==v3801) goto c01_0317; else goto c01_0316;

c01_0316:;

	i8 v3802 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+4328) = v3802;
	i8 v3803 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3803)();

	i8 v3804 = (i8)(intptr_t)(ws+4233);
	i1 v3805 = *(i1*)(intptr_t)v3804;
	*(i1*)(intptr_t)(ws+4272) = v3805;
	i8 v3806 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3806)();

	i8 v3807 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+4328) = v3807;
	i8 v3808 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3808)();

	i8 v3809 = (i8)(intptr_t)(ws+4232);
	i1 v3810 = *(i1*)(intptr_t)v3809;
	*(i1*)(intptr_t)(ws+4272) = v3810;
	i8 v3811 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3811)();

	i8 v3812 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+4328) = v3812;
	i8 v3813 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3813)();

c01_0317:;

c01_0313:;

	i8 v3814 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+4328) = v3814;
	i8 v3815 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3815)();

	i8 v3816 = (i8)(intptr_t)(ws+4238);
	i2 v3817 = *(i2*)(intptr_t)v3816;
	*(i2*)(intptr_t)(ws+4280) = v3817;
	i8 v3818 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3818)();

	i8 v3819 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+4328) = v3819;
	i8 v3820 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3820)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s0126[] = { 0x63,0x6f,0x6e,0x73,0x74,0x20,0x69,0x31,0x20,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f102_E_h16(void);
const i1 c01_s0127[] = { 0x5b,0x5d,0x20,0x3d,0x20,0x7b,0x20,0 };
	void f93_E(void);
	void f88_E_comma(void);
const i1 c01_s0128[] = { 0x30,0x78,0 };
	void f93_E(void);
	void f101_E_h8(void);
	void f88_E_comma(void);
const i1 c01_s0129[] = { 0x30,0x20,0x7d,0x3b,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// E_string workspace at ws+4240 length ws+12
void f190_E_string(void) {

	i8 v3823 = (i8)(intptr_t)(ws+3844);
	i2 v3824 = *(i2*)(intptr_t)v3823;
	i8 v3825 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3825 = v3824;

	i8 v3826 = (i8)(intptr_t)(ws+3844);
	i2 v3827 = *(i2*)(intptr_t)v3826;
	i2 v3828 = v3827+(+1);
	i8 v3829 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v3829 = v3828;

	i8 v3830 = (i8)(intptr_t)(ws+48);
	i8 v3831 = *(i8*)(intptr_t)v3830;
	*(i8*)(intptr_t)(ws+4256) = v3831;
	i8 v3832 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v3832)();

	i8 v3833 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+4328) = v3833;
	i8 v3834 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3834)();

	i1 v3835 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v3835;
	i8 v3836 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v3836)();

	i1 v3837 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v3837;
	i8 v3838 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v3838)();

	i8 v3839 = (i8)(intptr_t)(ws+4248);
	i2 v3840 = *(i2*)(intptr_t)v3839;
	*(i2*)(intptr_t)(ws+4280) = v3840;
	i8 v3841 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v3841)();

	i8 v3842 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+4328) = v3842;
	i8 v3843 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3843)();

	i1 v3844 = (i1)+1;
	i8 v3845 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v3845 = v3844;

c01_0318:;

	i8 v3846 = (i8)(intptr_t)(ws+4240);
	i8 v3847 = *(i8*)(intptr_t)v3846;
	i1 v3848 = *(i1*)(intptr_t)v3847;
	i8 v3849 = (i8)(intptr_t)(ws+4251);
	*(i1*)(intptr_t)v3849 = v3848;

	i8 v3850 = (i8)(intptr_t)(ws+4240);
	i8 v3851 = *(i8*)(intptr_t)v3850;
	i8 v3852 = v3851+(+1);
	i8 v3853 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v3853 = v3852;

	i8 v3854 = (i8)(intptr_t)(ws+4251);
	i1 v3855 = *(i1*)(intptr_t)v3854;
	i1 v3856 = (i1)+0;
	if (v3855==v3856) goto c01_031d; else goto c01_031e;

c01_031d:;

	goto c01_0319;

c01_031e:;

c01_031a:;

	i8 v3857 = (i8)(intptr_t)(ws+4250);
	i1 v3858 = *(i1*)(intptr_t)v3857;
	i1 v3859 = (i1)+0;
	if (v3858==v3859) goto c01_0322; else goto c01_0323;

c01_0322:;

	i8 v3860 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3860)();

c01_0323:;

c01_031f:;

	i1 v3861 = (i1)+0;
	i8 v3862 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v3862 = v3861;

	i8 v3863 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+4328) = v3863;
	i8 v3864 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3864)();

	i8 v3865 = (i8)(intptr_t)(ws+4251);
	i1 v3866 = *(i1*)(intptr_t)v3865;
	*(i1*)(intptr_t)(ws+4256) = v3866;
	i8 v3867 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v3867)();

	goto c01_0318;

c01_0319:;

	i8 v3868 = (i8)(intptr_t)(ws+4250);
	i1 v3869 = *(i1*)(intptr_t)v3868;
	i1 v3870 = (i1)+0;
	if (v3869==v3870) goto c01_0327; else goto c01_0328;

c01_0327:;

	i8 v3871 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3871)();

c01_0328:;

c01_0324:;

	i8 v3872 = (i8)(intptr_t)c01_s0129;
	*(i8*)(intptr_t)(ws+4328) = v3872;
	i8 v3873 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3873)();

	i8 v3874 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v3874)();

}
const i1 c01_s012a[] = { 0x09,0x7b,0x20,0x2e,0x69,0x31,0x20,0x3d,0x20,0x7b,0x20,0 };
	void f93_E(void);
	void f88_E_comma(void);
const i1 c01_s012b[] = { 0x30,0x78,0 };
	void f93_E(void);
	void f101_E_h8(void);
const i1 c01_s012c[] = { 0x7d,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// FlushInitialiserBuffer workspace at ws+4248 length ws+1
void f191_FlushInitialiserBuffer(void) {

	i8 v3879 = (i8)(intptr_t)(ws+3854);
	i1 v3880 = *(i1*)(intptr_t)v3879;
	i1 v3881 = (i1)+0;
	if (v3880==v3881) goto c01_032d; else goto c01_032c;

c01_032c:;

	i8 v3882 = (i8)(intptr_t)c01_s012a;
	*(i8*)(intptr_t)(ws+4328) = v3882;
	i8 v3883 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3883)();

	i1 v3884 = (i1)+0;
	i8 v3885 = (i8)(intptr_t)(ws+4248);
	*(i1*)(intptr_t)v3885 = v3884;

c01_032e:;

	i8 v3886 = (i8)(intptr_t)(ws+4248);
	i1 v3887 = *(i1*)(intptr_t)v3886;
	i8 v3888 = (i8)(intptr_t)(ws+3854);
	i1 v3889 = *(i1*)(intptr_t)v3888;
	if (v3887==v3889) goto c01_0333; else goto c01_0332;

c01_0332:;

	i8 v3890 = (i8)(intptr_t)(ws+4248);
	i1 v3891 = *(i1*)(intptr_t)v3890;
	i1 v3892 = (i1)+0;
	if (v3891==v3892) goto c01_0338; else goto c01_0337;

c01_0337:;

	i8 v3893 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3893)();

c01_0338:;

c01_0334:;

	i8 v3894 = (i8)(intptr_t)c01_s012b;
	*(i8*)(intptr_t)(ws+4328) = v3894;
	i8 v3895 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3895)();

	i8 v3896 = (i8)(intptr_t)(ws+3846);
	i8 v3897 = (i8)(intptr_t)(ws+4248);
	i1 v3898 = *(i1*)(intptr_t)v3897;
	i8 v3899 = v3898;
	i8 v3900 = v3896+v3899;
	i1 v3901 = *(i1*)(intptr_t)v3900;
	*(i1*)(intptr_t)(ws+4256) = v3901;
	i8 v3902 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v3902)();

	i8 v3903 = (i8)(intptr_t)(ws+4248);
	i1 v3904 = *(i1*)(intptr_t)v3903;
	i1 v3905 = v3904+(+1);
	i8 v3906 = (i8)(intptr_t)(ws+4248);
	*(i1*)(intptr_t)v3906 = v3905;

	goto c01_032e;

c01_0333:;

	i8 v3907 = (i8)(intptr_t)c01_s012c;
	*(i8*)(intptr_t)(ws+4328) = v3907;
	i8 v3908 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3908)();

	i1 v3909 = (i1)+0;
	i8 v3910 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v3910 = v3909;

c01_032d:;

c01_0329:;

}
	void f191_FlushInitialiserBuffer(void);

// E_bytes workspace at ws+4232 length ws+9
void f192_E_bytes(void) {

	i1 v3911 = (i1)+1;
	i8 v3912 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v3912 = v3911;

c01_0339:;

	i8 v3913 = (i8)(intptr_t)(ws+4240);
	i1 v3914 = *(i1*)(intptr_t)v3913;
	i1 v3915 = (i1)+0;
	if (v3914==v3915) goto c01_033e; else goto c01_033d;

c01_033d:;

	i8 v3916 = (i8)(intptr_t)(ws+4232);
	i8 v3917 = *(i8*)(intptr_t)v3916;
	i1 v3918 = *(i1*)(intptr_t)v3917;
	i8 v3919 = (i8)(intptr_t)(ws+3846);
	i8 v3920 = (i8)(intptr_t)(ws+3854);
	i1 v3921 = *(i1*)(intptr_t)v3920;
	i8 v3922 = v3921;
	i8 v3923 = v3919+v3922;
	*(i1*)(intptr_t)v3923 = v3918;

	i8 v3924 = (i8)(intptr_t)(ws+4232);
	i8 v3925 = *(i8*)(intptr_t)v3924;
	i8 v3926 = v3925+(+1);
	i8 v3927 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v3927 = v3926;

	i8 v3928 = (i8)(intptr_t)(ws+3854);
	i1 v3929 = *(i1*)(intptr_t)v3928;
	i1 v3930 = v3929+(+1);
	i8 v3931 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v3931 = v3930;

	i8 v3932 = (i8)(intptr_t)(ws+3854);
	i1 v3933 = *(i1*)(intptr_t)v3932;
	i1 v3934 = (i1)+8;
	if (v3933==v3934) goto c01_0342; else goto c01_0343;

c01_0342:;

	i8 v3935 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v3935)();

c01_0343:;

c01_033f:;

	i8 v3936 = (i8)(intptr_t)(ws+4240);
	i1 v3937 = *(i1*)(intptr_t)v3936;
	i1 v3938 = v3937+(-1);
	i8 v3939 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v3939 = v3938;

	goto c01_0339;

c01_033e:;

}
	void f67_StartError(void);
const i1 c01_s012d[] = { 0x62,0x61,0x64,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x3a,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f68_EndError(void);

// CheckBufferAlignment workspace at ws+4240 length ws+0
void f193_CheckBufferAlignment(void) {

	i8 v3940 = (i8)(intptr_t)(ws+3854);
	i1 v3941 = *(i1*)(intptr_t)v3940;
	i1 v3942 = (i1)+0;
	if (v3941==v3942) goto c01_0348; else goto c01_0347;

c01_0347:;

	i8 v3943 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v3943)();

	i8 v3944 = (i8)(intptr_t)c01_s012d;
	*(i8*)(intptr_t)(ws+4296) = v3944;
	i8 v3945 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v3945)();

	i8 v3946 = (i8)(intptr_t)(ws+3854);
	i1 v3947 = *(i1*)(intptr_t)v3946;
	*(i1*)(intptr_t)(ws+4240) = v3947;
	i8 v3948 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v3948)();

	i8 v3949 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v3949)();

c01_0348:;

c01_0344:;

}
	void f31_MemCopy(void);

// MatchPredicate workspace at ws+4216 length ws+56
void f194_MatchPredicate(void) {

	i8 v3950 = (i8)(intptr_t)(ws+4224);
	i8 v3951 = *(i8*)(intptr_t)v3950;
	*(i8*)(intptr_t)(ws+4272) = v3951;
	i8 v3952 = (i8)+32;
	*(i8*)(intptr_t)(ws+4280) = v3952;
	i8 v3953 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)(ws+4288) = v3953;
	i8 v3954 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v3954)();

	i1 v3955 = (i1)+0;
	i8 v3956 = (i8)(intptr_t)(ws+4232);
	*(i1*)(intptr_t)v3956 = v3955;

	i8 v3957 = (i8)(intptr_t)(ws+4216);
	i1 v3958 = *(i1*)(intptr_t)v3957;

c01_0349:;


}

// Emitter workspace at ws+4232 length ws+0
void f196_Emitter(void) {

}
	void f187_BranchConstant(void);

// emit_0 workspace at ws+4232 length ws+0
void f197_emit_0(void) {

	i8 v4004 = (i8)(intptr_t)(ws+4136);
	i8 v4005 = *(i8*)(intptr_t)v4004;
	i8 v4006 = v4005+(+16);
	i8 v4007 = *(i8*)(intptr_t)v4006;
	*(i8*)(intptr_t)(ws+4232) = v4007;
	i8 v4008 = (i8)(intptr_t)(ws+4160);
	i8 v4009 = *(i8*)(intptr_t)v4008;
	i4 v4010 = *(i4*)(intptr_t)v4009;
	*(i4*)(intptr_t)(ws+4240) = v4010;
	i8 v4011 = (i8)(intptr_t)(ws+4176);
	i8 v4012 = *(i8*)(intptr_t)v4011;
	i4 v4013 = *(i4*)(intptr_t)v4012;
	*(i4*)(intptr_t)(ws+4244) = v4013;
	i8 v4014 = (i8)(intptr_t)(f187_BranchConstant);

	((void(*)(void))(intptr_t)v4014)();

}
const i1 c01_s012e[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_1 workspace at ws+4232 length ws+0
void f198_emit_1(void) {

	i1 v4015 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4015;
	i8 v4016 = (i8)(intptr_t)c01_s012e;
	*(i8*)(intptr_t)(ws+4240) = v4016;
	i8 v4017 = (i8)(intptr_t)(ws+4176);
	i8 v4018 = *(i8*)(intptr_t)v4017;
	i4 v4019 = *(i4*)(intptr_t)v4018;
	*(i4*)(intptr_t)(ws+4248) = v4019;
	i8 v4020 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4020)();

}
	void f177_StoreVV(void);

// emit_2 workspace at ws+4232 length ws+0
void f199_emit_2(void) {

	i1 v4021 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4021;
	i8 v4022 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4022)();

}
	void f177_StoreVV(void);

// emit_3 workspace at ws+4232 length ws+0
void f200_emit_3(void) {

	i1 v4023 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4023;
	i8 v4024 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4024)();

}
	void f177_StoreVV(void);

// emit_4 workspace at ws+4232 length ws+0
void f201_emit_4(void) {

	i1 v4025 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4025;
	i8 v4026 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4026)();

}
	void f177_StoreVV(void);

// emit_5 workspace at ws+4232 length ws+0
void f202_emit_5(void) {

	i1 v4027 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4027;
	i8 v4028 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4028)();

}
const i1 c01_s012f[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_6 workspace at ws+4232 length ws+0
void f203_emit_6(void) {

	i1 v4029 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4029;
	i8 v4030 = (i8)(intptr_t)c01_s012f;
	*(i8*)(intptr_t)(ws+4240) = v4030;
	i8 v4031 = (i8)(intptr_t)(ws+4176);
	i8 v4032 = *(i8*)(intptr_t)v4031;
	i4 v4033 = *(i4*)(intptr_t)v4032;
	*(i4*)(intptr_t)(ws+4248) = v4033;
	i8 v4034 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4034)();

}
const i1 c01_s0130[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_7 workspace at ws+4232 length ws+0
void f204_emit_7(void) {

	i1 v4035 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4035;
	i8 v4036 = (i8)(intptr_t)c01_s0130;
	*(i8*)(intptr_t)(ws+4240) = v4036;
	i8 v4037 = (i8)(intptr_t)(ws+4176);
	i8 v4038 = *(i8*)(intptr_t)v4037;
	i4 v4039 = *(i4*)(intptr_t)v4038;
	*(i4*)(intptr_t)(ws+4248) = v4039;
	i8 v4040 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4040)();

}
const i1 c01_s0131[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_8 workspace at ws+4232 length ws+0
void f205_emit_8(void) {

	i1 v4041 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4041;
	i8 v4042 = (i8)(intptr_t)c01_s0131;
	*(i8*)(intptr_t)(ws+4240) = v4042;
	i8 v4043 = (i8)(intptr_t)(ws+4176);
	i8 v4044 = *(i8*)(intptr_t)v4043;
	i4 v4045 = *(i4*)(intptr_t)v4044;
	*(i4*)(intptr_t)(ws+4248) = v4045;
	i8 v4046 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4046)();

}
const i1 c01_s0132[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_9 workspace at ws+4232 length ws+0
void f206_emit_9(void) {

	i1 v4047 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4047;
	i8 v4048 = (i8)(intptr_t)c01_s0132;
	*(i8*)(intptr_t)(ws+4240) = v4048;
	i8 v4049 = (i8)(intptr_t)(ws+4176);
	i8 v4050 = *(i8*)(intptr_t)v4049;
	i4 v4051 = *(i4*)(intptr_t)v4050;
	*(i4*)(intptr_t)(ws+4248) = v4051;
	i8 v4052 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4052)();

}
const i1 c01_s0133[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_10 workspace at ws+4232 length ws+0
void f207_emit_10(void) {

	i1 v4053 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4053;
	i8 v4054 = (i8)(intptr_t)c01_s0133;
	*(i8*)(intptr_t)(ws+4240) = v4054;
	i8 v4055 = (i8)(intptr_t)(ws+4176);
	i8 v4056 = *(i8*)(intptr_t)v4055;
	i4 v4057 = *(i4*)(intptr_t)v4056;
	*(i4*)(intptr_t)(ws+4248) = v4057;
	i8 v4058 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4058)();

}
const i1 c01_s0134[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_11 workspace at ws+4232 length ws+0
void f208_emit_11(void) {

	i1 v4059 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4059;
	i8 v4060 = (i8)(intptr_t)c01_s0134;
	*(i8*)(intptr_t)(ws+4240) = v4060;
	i8 v4061 = (i8)(intptr_t)(ws+4176);
	i8 v4062 = *(i8*)(intptr_t)v4061;
	i4 v4063 = *(i4*)(intptr_t)v4062;
	*(i4*)(intptr_t)(ws+4248) = v4063;
	i8 v4064 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4064)();

}
const i1 c01_s0135[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_12 workspace at ws+4232 length ws+0
void f209_emit_12(void) {

	i1 v4065 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4065;
	i8 v4066 = (i8)(intptr_t)c01_s0135;
	*(i8*)(intptr_t)(ws+4240) = v4066;
	i8 v4067 = (i8)(intptr_t)(ws+4176);
	i8 v4068 = *(i8*)(intptr_t)v4067;
	i4 v4069 = *(i4*)(intptr_t)v4068;
	*(i4*)(intptr_t)(ws+4248) = v4069;
	i8 v4070 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4070)();

}
const i1 c01_s0136[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_13 workspace at ws+4232 length ws+0
void f210_emit_13(void) {

	i1 v4071 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4071;
	i8 v4072 = (i8)(intptr_t)c01_s0136;
	*(i8*)(intptr_t)(ws+4240) = v4072;
	i8 v4073 = (i8)(intptr_t)(ws+4176);
	i8 v4074 = *(i8*)(intptr_t)v4073;
	i4 v4075 = *(i4*)(intptr_t)v4074;
	*(i4*)(intptr_t)(ws+4248) = v4075;
	i8 v4076 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4076)();

}
const i1 c01_s0137[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_14 workspace at ws+4232 length ws+0
void f211_emit_14(void) {

	i1 v4077 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4077;
	i8 v4078 = (i8)(intptr_t)c01_s0137;
	*(i8*)(intptr_t)(ws+4240) = v4078;
	i8 v4079 = (i8)(intptr_t)(ws+4176);
	i8 v4080 = *(i8*)(intptr_t)v4079;
	i4 v4081 = *(i4*)(intptr_t)v4080;
	*(i4*)(intptr_t)(ws+4248) = v4081;
	i8 v4082 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4082)();

}
const i1 c01_s0138[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_15 workspace at ws+4232 length ws+0
void f212_emit_15(void) {

	i1 v4083 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4083;
	i8 v4084 = (i8)(intptr_t)c01_s0138;
	*(i8*)(intptr_t)(ws+4240) = v4084;
	i8 v4085 = (i8)(intptr_t)(ws+4176);
	i8 v4086 = *(i8*)(intptr_t)v4085;
	i4 v4087 = *(i4*)(intptr_t)v4086;
	*(i4*)(intptr_t)(ws+4248) = v4087;
	i8 v4088 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4088)();

}
const i1 c01_s0139[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_16 workspace at ws+4232 length ws+0
void f213_emit_16(void) {

	i1 v4089 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4089;
	i8 v4090 = (i8)(intptr_t)c01_s0139;
	*(i8*)(intptr_t)(ws+4240) = v4090;
	i8 v4091 = (i8)(intptr_t)(ws+4176);
	i8 v4092 = *(i8*)(intptr_t)v4091;
	i4 v4093 = *(i4*)(intptr_t)v4092;
	*(i4*)(intptr_t)(ws+4248) = v4093;
	i8 v4094 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4094)();

}
const i1 c01_s013a[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_17 workspace at ws+4232 length ws+0
void f214_emit_17(void) {

	i1 v4095 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4095;
	i8 v4096 = (i8)(intptr_t)c01_s013a;
	*(i8*)(intptr_t)(ws+4240) = v4096;
	i8 v4097 = (i8)(intptr_t)(ws+4176);
	i8 v4098 = *(i8*)(intptr_t)v4097;
	i4 v4099 = *(i4*)(intptr_t)v4098;
	*(i4*)(intptr_t)(ws+4248) = v4099;
	i8 v4100 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4100)();

}
const i1 c01_s013b[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_18 workspace at ws+4232 length ws+0
void f215_emit_18(void) {

	i1 v4101 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4101;
	i8 v4102 = (i8)(intptr_t)c01_s013b;
	*(i8*)(intptr_t)(ws+4240) = v4102;
	i8 v4103 = (i8)(intptr_t)(ws+4176);
	i8 v4104 = *(i8*)(intptr_t)v4103;
	i4 v4105 = *(i4*)(intptr_t)v4104;
	*(i4*)(intptr_t)(ws+4248) = v4105;
	i8 v4106 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4106)();

}
const i1 c01_s013c[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_19 workspace at ws+4232 length ws+0
void f216_emit_19(void) {

	i1 v4107 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4107;
	i8 v4108 = (i8)(intptr_t)c01_s013c;
	*(i8*)(intptr_t)(ws+4240) = v4108;
	i8 v4109 = (i8)(intptr_t)(ws+4176);
	i8 v4110 = *(i8*)(intptr_t)v4109;
	i4 v4111 = *(i4*)(intptr_t)v4110;
	*(i4*)(intptr_t)(ws+4248) = v4111;
	i8 v4112 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4112)();

}
const i1 c01_s013d[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_20 workspace at ws+4232 length ws+0
void f217_emit_20(void) {

	i1 v4113 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4113;
	i8 v4114 = (i8)(intptr_t)c01_s013d;
	*(i8*)(intptr_t)(ws+4240) = v4114;
	i8 v4115 = (i8)(intptr_t)(ws+4176);
	i8 v4116 = *(i8*)(intptr_t)v4115;
	i4 v4117 = *(i4*)(intptr_t)v4116;
	*(i4*)(intptr_t)(ws+4248) = v4117;
	i8 v4118 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4118)();

}
const i1 c01_s013e[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_21 workspace at ws+4232 length ws+0
void f218_emit_21(void) {

	i1 v4119 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4119;
	i8 v4120 = (i8)(intptr_t)c01_s013e;
	*(i8*)(intptr_t)(ws+4240) = v4120;
	i8 v4121 = (i8)(intptr_t)(ws+4176);
	i8 v4122 = *(i8*)(intptr_t)v4121;
	i4 v4123 = *(i4*)(intptr_t)v4122;
	*(i4*)(intptr_t)(ws+4248) = v4123;
	i8 v4124 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4124)();

}
const i1 c01_s013f[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_22 workspace at ws+4232 length ws+0
void f219_emit_22(void) {

	i1 v4125 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4125;
	i8 v4126 = (i8)(intptr_t)c01_s013f;
	*(i8*)(intptr_t)(ws+4240) = v4126;
	i8 v4127 = (i8)(intptr_t)(ws+4176);
	i8 v4128 = *(i8*)(intptr_t)v4127;
	i4 v4129 = *(i4*)(intptr_t)v4128;
	*(i4*)(intptr_t)(ws+4248) = v4129;
	i8 v4130 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4130)();

}
const i1 c01_s0140[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_23 workspace at ws+4232 length ws+0
void f220_emit_23(void) {

	i1 v4131 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4131;
	i8 v4132 = (i8)(intptr_t)c01_s0140;
	*(i8*)(intptr_t)(ws+4240) = v4132;
	i8 v4133 = (i8)(intptr_t)(ws+4176);
	i8 v4134 = *(i8*)(intptr_t)v4133;
	i4 v4135 = *(i4*)(intptr_t)v4134;
	*(i4*)(intptr_t)(ws+4248) = v4135;
	i8 v4136 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4136)();

}
const i1 c01_s0141[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_24 workspace at ws+4232 length ws+0
void f221_emit_24(void) {

	i1 v4137 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4137;
	i8 v4138 = (i8)(intptr_t)c01_s0141;
	*(i8*)(intptr_t)(ws+4240) = v4138;
	i8 v4139 = (i8)(intptr_t)(ws+4176);
	i8 v4140 = *(i8*)(intptr_t)v4139;
	i4 v4141 = *(i4*)(intptr_t)v4140;
	*(i4*)(intptr_t)(ws+4248) = v4141;
	i8 v4142 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4142)();

}
const i1 c01_s0142[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_25 workspace at ws+4232 length ws+0
void f222_emit_25(void) {

	i1 v4143 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4143;
	i8 v4144 = (i8)(intptr_t)c01_s0142;
	*(i8*)(intptr_t)(ws+4240) = v4144;
	i8 v4145 = (i8)(intptr_t)(ws+4176);
	i8 v4146 = *(i8*)(intptr_t)v4145;
	i4 v4147 = *(i4*)(intptr_t)v4146;
	*(i4*)(intptr_t)(ws+4248) = v4147;
	i8 v4148 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4148)();

}
const i1 c01_s0143[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_26 workspace at ws+4232 length ws+0
void f223_emit_26(void) {

	i1 v4149 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4149;
	i8 v4150 = (i8)(intptr_t)c01_s0143;
	*(i8*)(intptr_t)(ws+4240) = v4150;
	i8 v4151 = (i8)(intptr_t)(ws+4176);
	i8 v4152 = *(i8*)(intptr_t)v4151;
	i4 v4153 = *(i4*)(intptr_t)v4152;
	*(i4*)(intptr_t)(ws+4248) = v4153;
	i8 v4154 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4154)();

}
const i1 c01_s0144[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_27 workspace at ws+4232 length ws+0
void f224_emit_27(void) {

	i1 v4155 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4155;
	i8 v4156 = (i8)(intptr_t)c01_s0144;
	*(i8*)(intptr_t)(ws+4240) = v4156;
	i8 v4157 = (i8)(intptr_t)(ws+4176);
	i8 v4158 = *(i8*)(intptr_t)v4157;
	i4 v4159 = *(i4*)(intptr_t)v4158;
	*(i4*)(intptr_t)(ws+4248) = v4159;
	i8 v4160 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4160)();

}
const i1 c01_s0145[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_28 workspace at ws+4232 length ws+0
void f225_emit_28(void) {

	i1 v4161 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4161;
	i8 v4162 = (i8)(intptr_t)c01_s0145;
	*(i8*)(intptr_t)(ws+4240) = v4162;
	i8 v4163 = (i8)(intptr_t)(ws+4176);
	i8 v4164 = *(i8*)(intptr_t)v4163;
	i4 v4165 = *(i4*)(intptr_t)v4164;
	*(i4*)(intptr_t)(ws+4248) = v4165;
	i8 v4166 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4166)();

}
const i1 c01_s0146[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_29 workspace at ws+4232 length ws+0
void f226_emit_29(void) {

	i1 v4167 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4167;
	i8 v4168 = (i8)(intptr_t)c01_s0146;
	*(i8*)(intptr_t)(ws+4240) = v4168;
	i8 v4169 = (i8)(intptr_t)(ws+4176);
	i8 v4170 = *(i8*)(intptr_t)v4169;
	i4 v4171 = *(i4*)(intptr_t)v4170;
	*(i4*)(intptr_t)(ws+4248) = v4171;
	i8 v4172 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4172)();

}
const i1 c01_s0147[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_30 workspace at ws+4232 length ws+0
void f227_emit_30(void) {

	i1 v4173 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4173;
	i8 v4174 = (i8)(intptr_t)c01_s0147;
	*(i8*)(intptr_t)(ws+4240) = v4174;
	i8 v4175 = (i8)(intptr_t)(ws+4176);
	i8 v4176 = *(i8*)(intptr_t)v4175;
	i4 v4177 = *(i4*)(intptr_t)v4176;
	*(i4*)(intptr_t)(ws+4248) = v4177;
	i8 v4178 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4178)();

}
const i1 c01_s0148[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_31 workspace at ws+4232 length ws+0
void f228_emit_31(void) {

	i1 v4179 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4179;
	i8 v4180 = (i8)(intptr_t)c01_s0148;
	*(i8*)(intptr_t)(ws+4240) = v4180;
	i8 v4181 = (i8)(intptr_t)(ws+4176);
	i8 v4182 = *(i8*)(intptr_t)v4181;
	i4 v4183 = *(i4*)(intptr_t)v4182;
	*(i4*)(intptr_t)(ws+4248) = v4183;
	i8 v4184 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4184)();

}
const i1 c01_s0149[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_32 workspace at ws+4232 length ws+0
void f229_emit_32(void) {

	i1 v4185 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4185;
	i8 v4186 = (i8)(intptr_t)c01_s0149;
	*(i8*)(intptr_t)(ws+4240) = v4186;
	i8 v4187 = (i8)(intptr_t)(ws+4176);
	i8 v4188 = *(i8*)(intptr_t)v4187;
	i4 v4189 = *(i4*)(intptr_t)v4188;
	*(i4*)(intptr_t)(ws+4248) = v4189;
	i8 v4190 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4190)();

}
const i1 c01_s014a[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_33 workspace at ws+4232 length ws+0
void f230_emit_33(void) {

	i1 v4191 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4191;
	i8 v4192 = (i8)(intptr_t)c01_s014a;
	*(i8*)(intptr_t)(ws+4240) = v4192;
	i8 v4193 = (i8)(intptr_t)(ws+4176);
	i8 v4194 = *(i8*)(intptr_t)v4193;
	i4 v4195 = *(i4*)(intptr_t)v4194;
	*(i4*)(intptr_t)(ws+4248) = v4195;
	i8 v4196 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4196)();

}
const i1 c01_s014b[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_34 workspace at ws+4232 length ws+0
void f231_emit_34(void) {

	i1 v4197 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4197;
	i8 v4198 = (i8)(intptr_t)c01_s014b;
	*(i8*)(intptr_t)(ws+4240) = v4198;
	i8 v4199 = (i8)(intptr_t)(ws+4176);
	i8 v4200 = *(i8*)(intptr_t)v4199;
	i4 v4201 = *(i4*)(intptr_t)v4200;
	*(i4*)(intptr_t)(ws+4248) = v4201;
	i8 v4202 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4202)();

}
const i1 c01_s014c[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_35 workspace at ws+4232 length ws+0
void f232_emit_35(void) {

	i1 v4203 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4203;
	i8 v4204 = (i8)(intptr_t)c01_s014c;
	*(i8*)(intptr_t)(ws+4240) = v4204;
	i8 v4205 = (i8)(intptr_t)(ws+4176);
	i8 v4206 = *(i8*)(intptr_t)v4205;
	i4 v4207 = *(i4*)(intptr_t)v4206;
	*(i4*)(intptr_t)(ws+4248) = v4207;
	i8 v4208 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4208)();

}
const i1 c01_s014d[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_36 workspace at ws+4232 length ws+0
void f233_emit_36(void) {

	i1 v4209 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4209;
	i8 v4210 = (i8)(intptr_t)c01_s014d;
	*(i8*)(intptr_t)(ws+4240) = v4210;
	i8 v4211 = (i8)(intptr_t)(ws+4176);
	i8 v4212 = *(i8*)(intptr_t)v4211;
	i4 v4213 = *(i4*)(intptr_t)v4212;
	*(i4*)(intptr_t)(ws+4248) = v4213;
	i8 v4214 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4214)();

}
const i1 c01_s014e[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_37 workspace at ws+4232 length ws+0
void f234_emit_37(void) {

	i1 v4215 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4215;
	i8 v4216 = (i8)(intptr_t)c01_s014e;
	*(i8*)(intptr_t)(ws+4240) = v4216;
	i8 v4217 = (i8)(intptr_t)(ws+4176);
	i8 v4218 = *(i8*)(intptr_t)v4217;
	i4 v4219 = *(i4*)(intptr_t)v4218;
	*(i4*)(intptr_t)(ws+4248) = v4219;
	i8 v4220 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4220)();

}
const i1 c01_s014f[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_38 workspace at ws+4232 length ws+0
void f235_emit_38(void) {

	i1 v4221 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4221;
	i8 v4222 = (i8)(intptr_t)c01_s014f;
	*(i8*)(intptr_t)(ws+4240) = v4222;
	i8 v4223 = (i8)(intptr_t)(ws+4176);
	i8 v4224 = *(i8*)(intptr_t)v4223;
	i4 v4225 = *(i4*)(intptr_t)v4224;
	*(i4*)(intptr_t)(ws+4248) = v4225;
	i8 v4226 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4226)();

}
const i1 c01_s0150[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_39 workspace at ws+4232 length ws+0
void f236_emit_39(void) {

	i1 v4227 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4227;
	i8 v4228 = (i8)(intptr_t)c01_s0150;
	*(i8*)(intptr_t)(ws+4240) = v4228;
	i8 v4229 = (i8)(intptr_t)(ws+4176);
	i8 v4230 = *(i8*)(intptr_t)v4229;
	i4 v4231 = *(i4*)(intptr_t)v4230;
	*(i4*)(intptr_t)(ws+4248) = v4231;
	i8 v4232 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4232)();

}
const i1 c01_s0151[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_40 workspace at ws+4232 length ws+0
void f237_emit_40(void) {

	i1 v4233 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4233;
	i8 v4234 = (i8)(intptr_t)c01_s0151;
	*(i8*)(intptr_t)(ws+4240) = v4234;
	i8 v4235 = (i8)(intptr_t)(ws+4176);
	i8 v4236 = *(i8*)(intptr_t)v4235;
	i4 v4237 = *(i4*)(intptr_t)v4236;
	*(i4*)(intptr_t)(ws+4248) = v4237;
	i8 v4238 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4238)();

}
const i1 c01_s0152[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_41 workspace at ws+4232 length ws+0
void f238_emit_41(void) {

	i1 v4239 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4239;
	i8 v4240 = (i8)(intptr_t)c01_s0152;
	*(i8*)(intptr_t)(ws+4240) = v4240;
	i8 v4241 = (i8)(intptr_t)(ws+4176);
	i8 v4242 = *(i8*)(intptr_t)v4241;
	i4 v4243 = *(i4*)(intptr_t)v4242;
	*(i4*)(intptr_t)(ws+4248) = v4243;
	i8 v4244 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4244)();

}
const i1 c01_s0153[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_42 workspace at ws+4232 length ws+0
void f239_emit_42(void) {

	i1 v4245 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4245;
	i8 v4246 = (i8)(intptr_t)c01_s0153;
	*(i8*)(intptr_t)(ws+4240) = v4246;
	i8 v4247 = (i8)(intptr_t)(ws+4176);
	i8 v4248 = *(i8*)(intptr_t)v4247;
	i4 v4249 = *(i4*)(intptr_t)v4248;
	*(i4*)(intptr_t)(ws+4248) = v4249;
	i8 v4250 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4250)();

}
const i1 c01_s0154[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_43 workspace at ws+4232 length ws+0
void f240_emit_43(void) {

	i1 v4251 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4251;
	i8 v4252 = (i8)(intptr_t)c01_s0154;
	*(i8*)(intptr_t)(ws+4240) = v4252;
	i8 v4253 = (i8)(intptr_t)(ws+4176);
	i8 v4254 = *(i8*)(intptr_t)v4253;
	i4 v4255 = *(i4*)(intptr_t)v4254;
	*(i4*)(intptr_t)(ws+4248) = v4255;
	i8 v4256 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4256)();

}
const i1 c01_s0155[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_44 workspace at ws+4232 length ws+0
void f241_emit_44(void) {

	i1 v4257 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4257;
	i8 v4258 = (i8)(intptr_t)c01_s0155;
	*(i8*)(intptr_t)(ws+4240) = v4258;
	i8 v4259 = (i8)(intptr_t)(ws+4176);
	i8 v4260 = *(i8*)(intptr_t)v4259;
	i4 v4261 = *(i4*)(intptr_t)v4260;
	*(i4*)(intptr_t)(ws+4248) = v4261;
	i8 v4262 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4262)();

}

// emit_45 workspace at ws+4232 length ws+0
void f242_emit_45(void) {

	i8 v4263 = (i8)(intptr_t)(ws+3840);
	i1 v4264 = *(i1*)(intptr_t)v4263;
	i1 v4265 = v4264+(-1);
	i8 v4266 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4266 = v4265;

}
const i1 c01_s0156[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_47 workspace at ws+4232 length ws+0
void f243_emit_47(void) {

	i1 v4267 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4267;
	i8 v4268 = (i8)(intptr_t)c01_s0156;
	*(i8*)(intptr_t)(ws+4240) = v4268;
	i8 v4269 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4269)();

}
const i1 c01_s0157[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_48 workspace at ws+4232 length ws+0
void f244_emit_48(void) {

	i1 v4270 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4270;
	i8 v4271 = (i8)(intptr_t)c01_s0157;
	*(i8*)(intptr_t)(ws+4240) = v4271;
	i8 v4272 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4272)();

}
const i1 c01_s0158[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_49 workspace at ws+4232 length ws+0
void f245_emit_49(void) {

	i1 v4273 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4273;
	i8 v4274 = (i8)(intptr_t)c01_s0158;
	*(i8*)(intptr_t)(ws+4240) = v4274;
	i8 v4275 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4275)();

}
const i1 c01_s0159[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_50 workspace at ws+4232 length ws+0
void f246_emit_50(void) {

	i1 v4276 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4276;
	i8 v4277 = (i8)(intptr_t)c01_s0159;
	*(i8*)(intptr_t)(ws+4240) = v4277;
	i8 v4278 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4278)();

}

// emit_51 workspace at ws+4232 length ws+0
void f247_emit_51(void) {

	i8 v4279 = (i8)(intptr_t)(ws+3840);
	i1 v4280 = *(i1*)(intptr_t)v4279;
	i1 v4281 = v4280+(-1);
	i8 v4282 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4282 = v4281;

}

// emit_52 workspace at ws+4232 length ws+0
void f248_emit_52(void) {

	i8 v4283 = (i8)(intptr_t)(ws+3840);
	i1 v4284 = *(i1*)(intptr_t)v4283;
	i1 v4285 = v4284+(-1);
	i8 v4286 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4286 = v4285;

}
	void f189_Cast(void);

// emit_53 workspace at ws+4232 length ws+0
void f249_emit_53(void) {

	i1 v4287 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4287;
	i1 v4288 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4288;
	i8 v4289 = (i8)(intptr_t)(ws+4144);
	i8 v4290 = *(i8*)(intptr_t)v4289;
	i1 v4291 = *(i1*)(intptr_t)v4290;
	*(i1*)(intptr_t)(ws+4234) = v4291;
	i8 v4292 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4292)();

}
	void f189_Cast(void);

// emit_54 workspace at ws+4232 length ws+0
void f250_emit_54(void) {

	i1 v4293 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4293;
	i1 v4294 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4294;
	i8 v4295 = (i8)(intptr_t)(ws+4144);
	i8 v4296 = *(i8*)(intptr_t)v4295;
	i1 v4297 = *(i1*)(intptr_t)v4296;
	*(i1*)(intptr_t)(ws+4234) = v4297;
	i8 v4298 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4298)();

}
const i1 c01_s015a[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_55 workspace at ws+4232 length ws+0
void f251_emit_55(void) {

	i1 v4299 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4299;
	i8 v4300 = (i8)(intptr_t)c01_s015a;
	*(i8*)(intptr_t)(ws+4240) = v4300;
	i8 v4301 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4301)();

}
const i1 c01_s015b[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_56 workspace at ws+4232 length ws+0
void f252_emit_56(void) {

	i1 v4302 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4302;
	i8 v4303 = (i8)(intptr_t)c01_s015b;
	*(i8*)(intptr_t)(ws+4240) = v4303;
	i8 v4304 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4304)();

}
const i1 c01_s015c[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_57 workspace at ws+4232 length ws+0
void f253_emit_57(void) {

	i1 v4305 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4305;
	i8 v4306 = (i8)(intptr_t)c01_s015c;
	*(i8*)(intptr_t)(ws+4240) = v4306;
	i8 v4307 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4307)();

}
const i1 c01_s015d[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_58 workspace at ws+4232 length ws+0
void f254_emit_58(void) {

	i1 v4308 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4308;
	i8 v4309 = (i8)(intptr_t)c01_s015d;
	*(i8*)(intptr_t)(ws+4240) = v4309;
	i8 v4310 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4310)();

}
	void f189_Cast(void);

// emit_59 workspace at ws+4232 length ws+0
void f255_emit_59(void) {

	i1 v4311 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4311;
	i1 v4312 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4312;
	i8 v4313 = (i8)(intptr_t)(ws+4144);
	i8 v4314 = *(i8*)(intptr_t)v4313;
	i1 v4315 = *(i1*)(intptr_t)v4314;
	*(i1*)(intptr_t)(ws+4234) = v4315;
	i8 v4316 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4316)();

}
	void f189_Cast(void);

// emit_60 workspace at ws+4232 length ws+0
void f256_emit_60(void) {

	i1 v4317 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4317;
	i1 v4318 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4318;
	i8 v4319 = (i8)(intptr_t)(ws+4144);
	i8 v4320 = *(i8*)(intptr_t)v4319;
	i1 v4321 = *(i1*)(intptr_t)v4320;
	*(i1*)(intptr_t)(ws+4234) = v4321;
	i8 v4322 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4322)();

}
	void f189_Cast(void);

// emit_61 workspace at ws+4232 length ws+0
void f257_emit_61(void) {

	i1 v4323 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4323;
	i1 v4324 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4324;
	i8 v4325 = (i8)(intptr_t)(ws+4144);
	i8 v4326 = *(i8*)(intptr_t)v4325;
	i1 v4327 = *(i1*)(intptr_t)v4326;
	*(i1*)(intptr_t)(ws+4234) = v4327;
	i8 v4328 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4328)();

}
	void f189_Cast(void);

// emit_62 workspace at ws+4232 length ws+0
void f258_emit_62(void) {

	i1 v4329 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4329;
	i1 v4330 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4330;
	i8 v4331 = (i8)(intptr_t)(ws+4144);
	i8 v4332 = *(i8*)(intptr_t)v4331;
	i1 v4333 = *(i1*)(intptr_t)v4332;
	*(i1*)(intptr_t)(ws+4234) = v4333;
	i8 v4334 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4334)();

}
const i1 c01_s015e[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_63 workspace at ws+4232 length ws+0
void f259_emit_63(void) {

	i1 v4335 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4335;
	i8 v4336 = (i8)(intptr_t)c01_s015e;
	*(i8*)(intptr_t)(ws+4240) = v4336;
	i8 v4337 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4337)();

}
const i1 c01_s015f[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_64 workspace at ws+4232 length ws+0
void f260_emit_64(void) {

	i1 v4338 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4338;
	i8 v4339 = (i8)(intptr_t)c01_s015f;
	*(i8*)(intptr_t)(ws+4240) = v4339;
	i8 v4340 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4340)();

}
const i1 c01_s0160[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_65 workspace at ws+4232 length ws+0
void f261_emit_65(void) {

	i1 v4341 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4341;
	i8 v4342 = (i8)(intptr_t)c01_s0160;
	*(i8*)(intptr_t)(ws+4240) = v4342;
	i8 v4343 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4343)();

}
const i1 c01_s0161[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_66 workspace at ws+4232 length ws+0
void f262_emit_66(void) {

	i1 v4344 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4344;
	i8 v4345 = (i8)(intptr_t)c01_s0161;
	*(i8*)(intptr_t)(ws+4240) = v4345;
	i8 v4346 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4346)();

}
	void f189_Cast(void);

// emit_67 workspace at ws+4232 length ws+0
void f263_emit_67(void) {

	i1 v4347 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4347;
	i1 v4348 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4348;
	i8 v4349 = (i8)(intptr_t)(ws+4144);
	i8 v4350 = *(i8*)(intptr_t)v4349;
	i1 v4351 = *(i1*)(intptr_t)v4350;
	*(i1*)(intptr_t)(ws+4234) = v4351;
	i8 v4352 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4352)();

}
	void f189_Cast(void);

// emit_68 workspace at ws+4232 length ws+0
void f264_emit_68(void) {

	i1 v4353 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4353;
	i1 v4354 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4354;
	i8 v4355 = (i8)(intptr_t)(ws+4144);
	i8 v4356 = *(i8*)(intptr_t)v4355;
	i1 v4357 = *(i1*)(intptr_t)v4356;
	*(i1*)(intptr_t)(ws+4234) = v4357;
	i8 v4358 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4358)();

}
	void f189_Cast(void);

// emit_69 workspace at ws+4232 length ws+0
void f265_emit_69(void) {

	i1 v4359 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4359;
	i1 v4360 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4360;
	i8 v4361 = (i8)(intptr_t)(ws+4144);
	i8 v4362 = *(i8*)(intptr_t)v4361;
	i1 v4363 = *(i1*)(intptr_t)v4362;
	*(i1*)(intptr_t)(ws+4234) = v4363;
	i8 v4364 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4364)();

}
	void f189_Cast(void);

// emit_70 workspace at ws+4232 length ws+0
void f266_emit_70(void) {

	i1 v4365 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4365;
	i1 v4366 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4366;
	i8 v4367 = (i8)(intptr_t)(ws+4144);
	i8 v4368 = *(i8*)(intptr_t)v4367;
	i1 v4369 = *(i1*)(intptr_t)v4368;
	*(i1*)(intptr_t)(ws+4234) = v4369;
	i8 v4370 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4370)();

}
const i1 c01_s0162[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_71 workspace at ws+4232 length ws+0
void f267_emit_71(void) {

	i1 v4371 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4371;
	i8 v4372 = (i8)(intptr_t)c01_s0162;
	*(i8*)(intptr_t)(ws+4240) = v4372;
	i8 v4373 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4373)();

}
const i1 c01_s0163[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_72 workspace at ws+4232 length ws+0
void f268_emit_72(void) {

	i1 v4374 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4374;
	i8 v4375 = (i8)(intptr_t)c01_s0163;
	*(i8*)(intptr_t)(ws+4240) = v4375;
	i8 v4376 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4376)();

}
const i1 c01_s0164[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_73 workspace at ws+4232 length ws+0
void f269_emit_73(void) {

	i1 v4377 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4377;
	i8 v4378 = (i8)(intptr_t)c01_s0164;
	*(i8*)(intptr_t)(ws+4240) = v4378;
	i8 v4379 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4379)();

}
const i1 c01_s0165[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_74 workspace at ws+4232 length ws+0
void f270_emit_74(void) {

	i1 v4380 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4380;
	i8 v4381 = (i8)(intptr_t)c01_s0165;
	*(i8*)(intptr_t)(ws+4240) = v4381;
	i8 v4382 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4382)();

}
	void f189_Cast(void);

// emit_75 workspace at ws+4232 length ws+0
void f271_emit_75(void) {

	i1 v4383 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4383;
	i1 v4384 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4384;
	i8 v4385 = (i8)(intptr_t)(ws+4144);
	i8 v4386 = *(i8*)(intptr_t)v4385;
	i1 v4387 = *(i1*)(intptr_t)v4386;
	*(i1*)(intptr_t)(ws+4234) = v4387;
	i8 v4388 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4388)();

}
	void f189_Cast(void);

// emit_76 workspace at ws+4232 length ws+0
void f272_emit_76(void) {

	i1 v4389 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4389;
	i1 v4390 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4390;
	i8 v4391 = (i8)(intptr_t)(ws+4144);
	i8 v4392 = *(i8*)(intptr_t)v4391;
	i1 v4393 = *(i1*)(intptr_t)v4392;
	*(i1*)(intptr_t)(ws+4234) = v4393;
	i8 v4394 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4394)();

}
	void f166_Push(void);
const i1 c01_s0166[] = { 0x09,0x69,0x38,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0167[] = { 0x20,0x3d,0x20,0x28,0x69,0x38,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f190_E_string(void);
	void f102_E_h16(void);
const i1 c01_s0168[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// emit_77 workspace at ws+4232 length ws+6
void f273_emit_77(void) {

	i8 v4395 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4395)();

	i2 v4396 = *(i2*)(intptr_t)(ws+4272);
	i8 v4397 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4397 = v4396;

	i8 v4398 = (i8)(intptr_t)(ws+4232);
	i2 v4399 = *(i2*)(intptr_t)v4398;
	i8 v4400 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4400 = v4399;

	i8 v4401 = (i8)(intptr_t)c01_s0166;
	*(i8*)(intptr_t)(ws+4328) = v4401;
	i8 v4402 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4402)();

	i8 v4403 = (i8)(intptr_t)(ws+4234);
	i2 v4404 = *(i2*)(intptr_t)v4403;
	*(i2*)(intptr_t)(ws+4280) = v4404;
	i8 v4405 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4405)();

	i8 v4406 = (i8)(intptr_t)c01_s0167;
	*(i8*)(intptr_t)(ws+4328) = v4406;
	i8 v4407 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4407)();

	i1 v4408 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v4408;
	i8 v4409 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4409)();

	i1 v4410 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v4410;
	i8 v4411 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4411)();

	i8 v4412 = (i8)(intptr_t)(ws+4144);
	i8 v4413 = *(i8*)(intptr_t)v4412;
	i8 v4414 = *(i8*)(intptr_t)v4413;
	*(i8*)(intptr_t)(ws+4240) = v4414;
	i8 v4415 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v4415)();

	i2 v4416 = *(i2*)(intptr_t)(ws+4248);
	i8 v4417 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v4417 = v4416;

	i8 v4418 = (i8)(intptr_t)(ws+4236);
	i2 v4419 = *(i2*)(intptr_t)v4418;
	*(i2*)(intptr_t)(ws+4280) = v4419;
	i8 v4420 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v4420)();

	i8 v4421 = (i8)(intptr_t)c01_s0168;
	*(i8*)(intptr_t)(ws+4328) = v4421;
	i8 v4422 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4422)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s0169[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x64,0x61,0x74,0x61,0x20,0 };
	void f93_E(void);
	void f106_E_wsref(void);
const i1 c01_s016a[] = { 0x5b,0x5d,0x20,0x3d,0x20,0x7b,0x0a,0 };
	void f93_E(void);

// emit_78 workspace at ws+4232 length ws+0
void f274_emit_78(void) {

	i8 v4423 = (i8)(intptr_t)(ws+48);
	i8 v4424 = *(i8*)(intptr_t)v4423;
	*(i8*)(intptr_t)(ws+4256) = v4424;
	i8 v4425 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4425)();

	i8 v4426 = (i8)(intptr_t)c01_s0169;
	*(i8*)(intptr_t)(ws+4328) = v4426;
	i8 v4427 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4427)();

	i8 v4428 = (i8)(intptr_t)(ws+4144);
	i8 v4429 = *(i8*)(intptr_t)v4428;
	i8 v4430 = *(i8*)(intptr_t)v4429;
	i8 v4431 = v4430+(+8);
	i2 v4432 = *(i2*)(intptr_t)v4431;
	*(i2*)(intptr_t)(ws+4272) = v4432;
	i8 v4433 = (i8)(intptr_t)(ws+4144);
	i8 v4434 = *(i8*)(intptr_t)v4433;
	i8 v4435 = v4434+(+10);
	i1 v4436 = *(i1*)(intptr_t)v4435;
	*(i1*)(intptr_t)(ws+4274) = v4436;
	i8 v4437 = (i8)(intptr_t)(ws+4144);
	i8 v4438 = *(i8*)(intptr_t)v4437;
	i8 v4439 = v4438+(+12);
	i2 v4440 = *(i2*)(intptr_t)v4439;
	*(i2*)(intptr_t)(ws+4276) = v4440;
	i8 v4441 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v4441)();

	i8 v4442 = (i8)(intptr_t)c01_s016a;
	*(i8*)(intptr_t)(ws+4328) = v4442;
	i8 v4443 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4443)();

	i1 v4444 = (i1)+0;
	i8 v4445 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4445 = v4444;

	i1 v4446 = (i1)+0;
	i8 v4447 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4447 = v4446;

}
const i1 c01_s016b[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_79 workspace at ws+4232 length ws+0
void f275_emit_79(void) {

	i1 v4448 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4448;
	i8 v4449 = (i8)(intptr_t)c01_s016b;
	*(i8*)(intptr_t)(ws+4240) = v4449;
	i8 v4450 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4450)();

}
const i1 c01_s016c[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_80 workspace at ws+4232 length ws+0
void f276_emit_80(void) {

	i1 v4451 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4451;
	i8 v4452 = (i8)(intptr_t)c01_s016c;
	*(i8*)(intptr_t)(ws+4240) = v4452;
	i8 v4453 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4453)();

}
const i1 c01_s016d[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_81 workspace at ws+4232 length ws+0
void f277_emit_81(void) {

	i1 v4454 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4454;
	i8 v4455 = (i8)(intptr_t)c01_s016d;
	*(i8*)(intptr_t)(ws+4240) = v4455;
	i8 v4456 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4456)();

}
const i1 c01_s016e[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_82 workspace at ws+4232 length ws+0
void f278_emit_82(void) {

	i1 v4457 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4457;
	i8 v4458 = (i8)(intptr_t)c01_s016e;
	*(i8*)(intptr_t)(ws+4240) = v4458;
	i8 v4459 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4459)();

}
	void f192_E_bytes(void);

// emit_83 workspace at ws+4232 length ws+0
void f279_emit_83(void) {

	i8 v4460 = (i8)(intptr_t)(ws+4144);
	i8 v4461 = *(i8*)(intptr_t)v4460;
	*(i8*)(intptr_t)(ws+4232) = v4461;
	i1 v4462 = (i1)+1;
	*(i1*)(intptr_t)(ws+4240) = v4462;
	i8 v4463 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4463)();

}
	void f192_E_bytes(void);

// emit_84 workspace at ws+4232 length ws+0
void f280_emit_84(void) {

	i8 v4464 = (i8)(intptr_t)(ws+4144);
	i8 v4465 = *(i8*)(intptr_t)v4464;
	*(i8*)(intptr_t)(ws+4232) = v4465;
	i1 v4466 = (i1)+2;
	*(i1*)(intptr_t)(ws+4240) = v4466;
	i8 v4467 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4467)();

}
	void f192_E_bytes(void);

// emit_85 workspace at ws+4232 length ws+0
void f281_emit_85(void) {

	i8 v4468 = (i8)(intptr_t)(ws+4144);
	i8 v4469 = *(i8*)(intptr_t)v4468;
	*(i8*)(intptr_t)(ws+4232) = v4469;
	i1 v4470 = (i1)+4;
	*(i1*)(intptr_t)(ws+4240) = v4470;
	i8 v4471 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4471)();

}
	void f192_E_bytes(void);

// emit_86 workspace at ws+4232 length ws+0
void f282_emit_86(void) {

	i8 v4472 = (i8)(intptr_t)(ws+4144);
	i8 v4473 = *(i8*)(intptr_t)v4472;
	*(i8*)(intptr_t)(ws+4232) = v4473;
	i1 v4474 = (i1)+8;
	*(i1*)(intptr_t)(ws+4240) = v4474;
	i8 v4475 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4475)();

}
const i1 c01_s016f[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_87 workspace at ws+4232 length ws+0
void f283_emit_87(void) {

	i1 v4476 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4476;
	i8 v4477 = (i8)(intptr_t)c01_s016f;
	*(i8*)(intptr_t)(ws+4240) = v4477;
	i8 v4478 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4478)();

}
const i1 c01_s0170[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_88 workspace at ws+4232 length ws+0
void f284_emit_88(void) {

	i1 v4479 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4479;
	i8 v4480 = (i8)(intptr_t)c01_s0170;
	*(i8*)(intptr_t)(ws+4240) = v4480;
	i8 v4481 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4481)();

}
const i1 c01_s0171[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_89 workspace at ws+4232 length ws+0
void f285_emit_89(void) {

	i1 v4482 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4482;
	i8 v4483 = (i8)(intptr_t)c01_s0171;
	*(i8*)(intptr_t)(ws+4240) = v4483;
	i8 v4484 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4484)();

}
const i1 c01_s0172[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_90 workspace at ws+4232 length ws+0
void f286_emit_90(void) {

	i1 v4485 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4485;
	i8 v4486 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+4240) = v4486;
	i8 v4487 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4487)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s0173[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s0174[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_91 workspace at ws+4232 length ws+0
void f287_emit_91(void) {

	i1 v4488 = (i1)+1;
	i8 v4489 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4489 = v4488;

	i8 v4490 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v4490)();

	i8 v4491 = (i8)(intptr_t)c01_s0173;
	*(i8*)(intptr_t)(ws+4328) = v4491;
	i8 v4492 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4492)();

	i8 v4493 = (i8)(intptr_t)(ws+4144);
	i8 v4494 = *(i8*)(intptr_t)v4493;
	i8 v4495 = *(i8*)(intptr_t)v4494;
	*(i8*)(intptr_t)(ws+4240) = v4495;
	i8 v4496 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v4496)();

	i8 v4497 = (i8)(intptr_t)c01_s0174;
	*(i8*)(intptr_t)(ws+4328) = v4497;
	i8 v4498 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4498)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s0175[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s0176[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_92 workspace at ws+4232 length ws+0
void f288_emit_92(void) {

	i1 v4499 = (i1)+1;
	i8 v4500 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4500 = v4499;

	i8 v4501 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v4501)();

	i8 v4502 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+4328) = v4502;
	i8 v4503 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4503)();

	i8 v4504 = (i8)(intptr_t)(ws+4144);
	i8 v4505 = *(i8*)(intptr_t)v4504;
	*(i8*)(intptr_t)(ws+4256) = v4505;
	i8 v4506 = (i8)(intptr_t)(ws+4144);
	i8 v4507 = *(i8*)(intptr_t)v4506;
	i8 v4508 = v4507+(+16);
	i2 v4509 = *(i2*)(intptr_t)v4508;
	*(i2*)(intptr_t)(ws+4264) = v4509;
	i8 v4510 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v4510)();

	i8 v4511 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+4328) = v4511;
	i8 v4512 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4512)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s0177[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f190_E_string(void);
	void f102_E_h16(void);
const i1 c01_s0178[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_93 workspace at ws+4232 length ws+2
void f289_emit_93(void) {

	i1 v4513 = (i1)+1;
	i8 v4514 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4514 = v4513;

	i8 v4515 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v4515)();

	i8 v4516 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+4328) = v4516;
	i8 v4517 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4517)();

	i1 v4518 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v4518;
	i8 v4519 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4519)();

	i1 v4520 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v4520;
	i8 v4521 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4521)();

	i8 v4522 = (i8)(intptr_t)(ws+4144);
	i8 v4523 = *(i8*)(intptr_t)v4522;
	i8 v4524 = *(i8*)(intptr_t)v4523;
	*(i8*)(intptr_t)(ws+4240) = v4524;
	i8 v4525 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v4525)();

	i2 v4526 = *(i2*)(intptr_t)(ws+4248);
	i8 v4527 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4527 = v4526;

	i8 v4528 = (i8)(intptr_t)(ws+4232);
	i2 v4529 = *(i2*)(intptr_t)v4528;
	*(i2*)(intptr_t)(ws+4280) = v4529;
	i8 v4530 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v4530)();

	i8 v4531 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+4328) = v4531;
	i8 v4532 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4532)();

}
	void f191_FlushInitialiserBuffer(void);
const i1 c01_s0179[] = { 0x09,0x7b,0x20,0x30,0x20,0x7d,0x0a,0 };
	void f93_E(void);
const i1 c01_s017a[] = { 0x7d,0x3b,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_94 workspace at ws+4232 length ws+0
void f290_emit_94(void) {

	i8 v4533 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v4533)();

	i8 v4534 = (i8)(intptr_t)(ws+3855);
	i1 v4535 = *(i1*)(intptr_t)v4534;
	i1 v4536 = (i1)+0;
	if (v4535==v4536) goto c01_0358; else goto c01_0359;

c01_0358:;

	i8 v4537 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+4328) = v4537;
	i8 v4538 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4538)();

c01_0359:;

c01_0355:;

	i8 v4539 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+4328) = v4539;
	i8 v4540 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4540)();

	i8 v4541 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v4541)();

}
const i1 c01_s017b[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_95 workspace at ws+4232 length ws+0
void f291_emit_95(void) {

	i1 v4542 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4542;
	i8 v4543 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+4240) = v4543;
	i8 v4544 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4544)();

}
const i1 c01_s017c[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_96 workspace at ws+4232 length ws+0
void f292_emit_96(void) {

	i1 v4545 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4545;
	i8 v4546 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+4240) = v4546;
	i8 v4547 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4547)();

}
const i1 c01_s017d[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_97 workspace at ws+4232 length ws+0
void f293_emit_97(void) {

	i1 v4548 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4548;
	i8 v4549 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+4240) = v4549;
	i8 v4550 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4550)();

}
const i1 c01_s017e[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_98 workspace at ws+4232 length ws+0
void f294_emit_98(void) {

	i1 v4551 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4551;
	i8 v4552 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+4240) = v4552;
	i8 v4553 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4553)();

}
	void f89_E_tab(void);

// emit_101 workspace at ws+4232 length ws+0
void f295_emit_101(void) {

	i8 v4554 = (i8)(intptr_t)(f89_E_tab);

	((void(*)(void))(intptr_t)v4554)();

}
	void f93_E(void);
	void f87_E_space(void);

// emit_102 workspace at ws+4232 length ws+0
void f296_emit_102(void) {

	i8 v4555 = (i8)(intptr_t)(ws+4144);
	i8 v4556 = *(i8*)(intptr_t)v4555;
	i8 v4557 = *(i8*)(intptr_t)v4556;
	*(i8*)(intptr_t)(ws+4328) = v4557;
	i8 v4558 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4558)();

	i8 v4559 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v4559)();

}
const i1 c01_s017f[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_103 workspace at ws+4232 length ws+0
void f297_emit_103(void) {

	i1 v4560 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4560;
	i8 v4561 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+4240) = v4561;
	i8 v4562 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4562)();

}
const i1 c01_s0180[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_104 workspace at ws+4232 length ws+0
void f298_emit_104(void) {

	i1 v4563 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4563;
	i8 v4564 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+4240) = v4564;
	i8 v4565 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4565)();

}
const i1 c01_s0181[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_105 workspace at ws+4232 length ws+0
void f299_emit_105(void) {

	i1 v4566 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4566;
	i8 v4567 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+4240) = v4567;
	i8 v4568 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4568)();

}
const i1 c01_s0182[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_106 workspace at ws+4232 length ws+0
void f300_emit_106(void) {

	i1 v4569 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4569;
	i8 v4570 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+4240) = v4570;
	i8 v4571 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4571)();

}
const i1 c01_s0183[] = { 0x2a,0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0184[] = { 0x2a,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s0185[] = { 0x29,0 };
	void f93_E(void);
	void f87_E_space(void);

// emit_107 workspace at ws+4232 length ws+0
void f301_emit_107(void) {

	i8 v4572 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+4328) = v4572;
	i8 v4573 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4573)();

	i8 v4574 = (i8)(intptr_t)(ws+4144);
	i8 v4575 = *(i8*)(intptr_t)v4574;
	i8 v4576 = v4575+(+14);
	i1 v4577 = *(i1*)(intptr_t)v4576;
	*(i1*)(intptr_t)(ws+4272) = v4577;
	i8 v4578 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v4578)();

	i8 v4579 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+4328) = v4579;
	i8 v4580 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4580)();

	i8 v4581 = (i8)(intptr_t)(ws+4144);
	i8 v4582 = *(i8*)(intptr_t)v4581;
	*(i8*)(intptr_t)(ws+4256) = v4582;
	i2 v4583 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v4583;
	i8 v4584 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v4584)();

	i8 v4585 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+4328) = v4585;
	i8 v4586 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4586)();

	i8 v4587 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v4587)();

}
const i1 c01_s0186[] = { 0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s0187[] = { 0x29,0 };
	void f93_E(void);
	void f87_E_space(void);

// emit_108 workspace at ws+4232 length ws+0
void f302_emit_108(void) {

	i8 v4588 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+4328) = v4588;
	i8 v4589 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4589)();

	i8 v4590 = (i8)(intptr_t)(ws+4144);
	i8 v4591 = *(i8*)(intptr_t)v4590;
	i8 v4592 = *(i8*)(intptr_t)v4591;
	*(i8*)(intptr_t)(ws+4240) = v4592;
	i8 v4593 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v4593)();

	i8 v4594 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+4328) = v4594;
	i8 v4595 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4595)();

	i8 v4596 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v4596)();

}
	void f84_E_b8(void);
	void f99_E_i32(void);
	void f84_E_b8(void);

// emit_109 workspace at ws+4232 length ws+0
void f303_emit_109(void) {

	i1 v4597 = (i1)+40;
	*(i1*)(intptr_t)(ws+4344) = v4597;
	i8 v4598 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4598)();

	i8 v4599 = (i8)(intptr_t)(ws+4144);
	i8 v4600 = *(i8*)(intptr_t)v4599;
	i4 v4601 = *(i4*)(intptr_t)v4600;
	*(i4*)(intptr_t)(ws+4264) = v4601;
	i8 v4602 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v4602)();

	i1 v4603 = (i1)+41;
	*(i1*)(intptr_t)(ws+4344) = v4603;
	i8 v4604 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4604)();

}
	void f90_E_nl(void);

// emit_110 workspace at ws+4232 length ws+0
void f304_emit_110(void) {

	i8 v4605 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v4605)();

}
const i1 c01_s0188[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_111 workspace at ws+4232 length ws+0
void f305_emit_111(void) {

	i1 v4606 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4606;
	i8 v4607 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+4240) = v4607;
	i8 v4608 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4608)();

}
const i1 c01_s0189[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_112 workspace at ws+4232 length ws+0
void f306_emit_112(void) {

	i1 v4609 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4609;
	i8 v4610 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+4240) = v4610;
	i8 v4611 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4611)();

}
const i1 c01_s018a[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_113 workspace at ws+4232 length ws+0
void f307_emit_113(void) {

	i1 v4612 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4612;
	i8 v4613 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+4240) = v4613;
	i8 v4614 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4614)();

}
const i1 c01_s018b[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_114 workspace at ws+4232 length ws+0
void f308_emit_114(void) {

	i1 v4615 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4615;
	i8 v4616 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+4240) = v4616;
	i8 v4617 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4617)();

}
const i1 c01_s018c[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_115 workspace at ws+4232 length ws+0
void f309_emit_115(void) {

	i1 v4618 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4618;
	i8 v4619 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+4240) = v4619;
	i8 v4620 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4620)();

}
const i1 c01_s018d[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_116 workspace at ws+4232 length ws+0
void f310_emit_116(void) {

	i1 v4621 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4621;
	i8 v4622 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+4240) = v4622;
	i8 v4623 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4623)();

}
const i1 c01_s018e[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_117 workspace at ws+4232 length ws+0
void f311_emit_117(void) {

	i1 v4624 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4624;
	i8 v4625 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+4240) = v4625;
	i8 v4626 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4626)();

}
const i1 c01_s018f[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_118 workspace at ws+4232 length ws+0
void f312_emit_118(void) {

	i1 v4627 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4627;
	i8 v4628 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+4240) = v4628;
	i8 v4629 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4629)();

}
const i1 c01_s0190[] = { 0x69,0x31,0 };
const i1 c01_s0191[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_119 workspace at ws+4232 length ws+0
void f313_emit_119(void) {

	i1 v4630 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4630;
	i8 v4631 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+4240) = v4631;
	i8 v4632 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+4248) = v4632;
	i8 v4633 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4633)();

}
const i1 c01_s0192[] = { 0x69,0x32,0 };
const i1 c01_s0193[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_120 workspace at ws+4232 length ws+0
void f314_emit_120(void) {

	i1 v4634 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4634;
	i8 v4635 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+4240) = v4635;
	i8 v4636 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+4248) = v4636;
	i8 v4637 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4637)();

}
const i1 c01_s0194[] = { 0x69,0x34,0 };
const i1 c01_s0195[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_121 workspace at ws+4232 length ws+0
void f315_emit_121(void) {

	i1 v4638 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4638;
	i8 v4639 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+4240) = v4639;
	i8 v4640 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+4248) = v4640;
	i8 v4641 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4641)();

}
const i1 c01_s0196[] = { 0x69,0x38,0 };
const i1 c01_s0197[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_122 workspace at ws+4232 length ws+0
void f316_emit_122(void) {

	i1 v4642 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4642;
	i8 v4643 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+4240) = v4643;
	i8 v4644 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+4248) = v4644;
	i8 v4645 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4645)();

}
const i1 c01_s0198[] = { 0x69,0x31,0 };
const i1 c01_s0199[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_123 workspace at ws+4232 length ws+0
void f317_emit_123(void) {

	i1 v4646 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4646;
	i8 v4647 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+4240) = v4647;
	i8 v4648 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+4248) = v4648;
	i8 v4649 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4649)();

}
const i1 c01_s019a[] = { 0x69,0x32,0 };
const i1 c01_s019b[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_124 workspace at ws+4232 length ws+0
void f318_emit_124(void) {

	i1 v4650 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4650;
	i8 v4651 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+4240) = v4651;
	i8 v4652 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+4248) = v4652;
	i8 v4653 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4653)();

}
const i1 c01_s019c[] = { 0x69,0x34,0 };
const i1 c01_s019d[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_125 workspace at ws+4232 length ws+0
void f319_emit_125(void) {

	i1 v4654 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4654;
	i8 v4655 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+4240) = v4655;
	i8 v4656 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+4248) = v4656;
	i8 v4657 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4657)();

}
const i1 c01_s019e[] = { 0x69,0x38,0 };
const i1 c01_s019f[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_126 workspace at ws+4232 length ws+0
void f320_emit_126(void) {

	i1 v4658 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4658;
	i8 v4659 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+4240) = v4659;
	i8 v4660 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+4248) = v4660;
	i8 v4661 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4661)();

}
const i1 c01_s01a0[] = { 0x73,0x31,0 };
const i1 c01_s01a1[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_127 workspace at ws+4232 length ws+0
void f321_emit_127(void) {

	i1 v4662 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4662;
	i8 v4663 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+4240) = v4663;
	i8 v4664 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+4248) = v4664;
	i8 v4665 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4665)();

}
const i1 c01_s01a2[] = { 0x73,0x32,0 };
const i1 c01_s01a3[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_128 workspace at ws+4232 length ws+0
void f322_emit_128(void) {

	i1 v4666 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4666;
	i8 v4667 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+4240) = v4667;
	i8 v4668 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+4248) = v4668;
	i8 v4669 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4669)();

}
const i1 c01_s01a4[] = { 0x73,0x34,0 };
const i1 c01_s01a5[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_129 workspace at ws+4232 length ws+0
void f323_emit_129(void) {

	i1 v4670 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4670;
	i8 v4671 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+4240) = v4671;
	i8 v4672 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+4248) = v4672;
	i8 v4673 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4673)();

}
const i1 c01_s01a6[] = { 0x73,0x38,0 };
const i1 c01_s01a7[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_130 workspace at ws+4232 length ws+0
void f324_emit_130(void) {

	i1 v4674 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4674;
	i8 v4675 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+4240) = v4675;
	i8 v4676 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+4248) = v4676;
	i8 v4677 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4677)();

}
const i1 c01_s01a8[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_132 workspace at ws+4232 length ws+0
void f325_emit_132(void) {

	i8 v4678 = (i8)(intptr_t)(ws+4136);
	i8 v4679 = *(i8*)(intptr_t)v4678;
	i8 v4680 = v4679+(+16);
	i8 v4681 = *(i8*)(intptr_t)v4680;
	*(i8*)(intptr_t)(ws+4232) = v4681;
	i8 v4682 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+4240) = v4682;
	i8 v4683 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4683)();

}
const i1 c01_s01a9[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_133 workspace at ws+4232 length ws+0
void f326_emit_133(void) {

	i8 v4684 = (i8)(intptr_t)(ws+4136);
	i8 v4685 = *(i8*)(intptr_t)v4684;
	i8 v4686 = v4685+(+16);
	i8 v4687 = *(i8*)(intptr_t)v4686;
	*(i8*)(intptr_t)(ws+4232) = v4687;
	i8 v4688 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+4240) = v4688;
	i8 v4689 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4689)();

}
const i1 c01_s01aa[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_134 workspace at ws+4232 length ws+0
void f327_emit_134(void) {

	i8 v4690 = (i8)(intptr_t)(ws+4136);
	i8 v4691 = *(i8*)(intptr_t)v4690;
	i8 v4692 = v4691+(+16);
	i8 v4693 = *(i8*)(intptr_t)v4692;
	*(i8*)(intptr_t)(ws+4232) = v4693;
	i8 v4694 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+4240) = v4694;
	i8 v4695 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4695)();

}
const i1 c01_s01ab[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_135 workspace at ws+4232 length ws+0
void f328_emit_135(void) {

	i8 v4696 = (i8)(intptr_t)(ws+4136);
	i8 v4697 = *(i8*)(intptr_t)v4696;
	i8 v4698 = v4697+(+16);
	i8 v4699 = *(i8*)(intptr_t)v4698;
	*(i8*)(intptr_t)(ws+4232) = v4699;
	i8 v4700 = (i8)(intptr_t)c01_s01ab;
	*(i8*)(intptr_t)(ws+4240) = v4700;
	i8 v4701 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4701)();

}
const i1 c01_s01ac[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_136 workspace at ws+4232 length ws+0
void f329_emit_136(void) {

	i8 v4702 = (i8)(intptr_t)(ws+4136);
	i8 v4703 = *(i8*)(intptr_t)v4702;
	i8 v4704 = v4703+(+16);
	i8 v4705 = *(i8*)(intptr_t)v4704;
	*(i8*)(intptr_t)(ws+4232) = v4705;
	i8 v4706 = (i8)(intptr_t)c01_s01ac;
	*(i8*)(intptr_t)(ws+4240) = v4706;
	i8 v4707 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4707)();

}
const i1 c01_s01ad[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_137 workspace at ws+4232 length ws+0
void f330_emit_137(void) {

	i8 v4708 = (i8)(intptr_t)(ws+4136);
	i8 v4709 = *(i8*)(intptr_t)v4708;
	i8 v4710 = v4709+(+16);
	i8 v4711 = *(i8*)(intptr_t)v4710;
	*(i8*)(intptr_t)(ws+4232) = v4711;
	i8 v4712 = (i8)(intptr_t)c01_s01ad;
	*(i8*)(intptr_t)(ws+4240) = v4712;
	i8 v4713 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4713)();

}
const i1 c01_s01ae[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_138 workspace at ws+4232 length ws+0
void f331_emit_138(void) {

	i8 v4714 = (i8)(intptr_t)(ws+4136);
	i8 v4715 = *(i8*)(intptr_t)v4714;
	i8 v4716 = v4715+(+16);
	i8 v4717 = *(i8*)(intptr_t)v4716;
	*(i8*)(intptr_t)(ws+4232) = v4717;
	i8 v4718 = (i8)(intptr_t)c01_s01ae;
	*(i8*)(intptr_t)(ws+4240) = v4718;
	i8 v4719 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4719)();

}
const i1 c01_s01af[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_139 workspace at ws+4232 length ws+0
void f332_emit_139(void) {

	i8 v4720 = (i8)(intptr_t)(ws+4136);
	i8 v4721 = *(i8*)(intptr_t)v4720;
	i8 v4722 = v4721+(+16);
	i8 v4723 = *(i8*)(intptr_t)v4722;
	*(i8*)(intptr_t)(ws+4232) = v4723;
	i8 v4724 = (i8)(intptr_t)c01_s01af;
	*(i8*)(intptr_t)(ws+4240) = v4724;
	i8 v4725 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4725)();

}
const i1 c01_s01b0[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_140 workspace at ws+4232 length ws+0
void f333_emit_140(void) {

	i8 v4726 = (i8)(intptr_t)(ws+4136);
	i8 v4727 = *(i8*)(intptr_t)v4726;
	i8 v4728 = v4727+(+16);
	i8 v4729 = *(i8*)(intptr_t)v4728;
	*(i8*)(intptr_t)(ws+4232) = v4729;
	i1 v4730 = (i1)+1;
	*(i1*)(intptr_t)(ws+4240) = v4730;
	i8 v4731 = (i8)(intptr_t)c01_s01b0;
	*(i8*)(intptr_t)(ws+4248) = v4731;
	i8 v4732 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4732)();

}
const i1 c01_s01b1[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_141 workspace at ws+4232 length ws+0
void f334_emit_141(void) {

	i8 v4733 = (i8)(intptr_t)(ws+4136);
	i8 v4734 = *(i8*)(intptr_t)v4733;
	i8 v4735 = v4734+(+16);
	i8 v4736 = *(i8*)(intptr_t)v4735;
	*(i8*)(intptr_t)(ws+4232) = v4736;
	i1 v4737 = (i1)+2;
	*(i1*)(intptr_t)(ws+4240) = v4737;
	i8 v4738 = (i8)(intptr_t)c01_s01b1;
	*(i8*)(intptr_t)(ws+4248) = v4738;
	i8 v4739 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4739)();

}
const i1 c01_s01b2[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_142 workspace at ws+4232 length ws+0
void f335_emit_142(void) {

	i8 v4740 = (i8)(intptr_t)(ws+4136);
	i8 v4741 = *(i8*)(intptr_t)v4740;
	i8 v4742 = v4741+(+16);
	i8 v4743 = *(i8*)(intptr_t)v4742;
	*(i8*)(intptr_t)(ws+4232) = v4743;
	i1 v4744 = (i1)+4;
	*(i1*)(intptr_t)(ws+4240) = v4744;
	i8 v4745 = (i8)(intptr_t)c01_s01b2;
	*(i8*)(intptr_t)(ws+4248) = v4745;
	i8 v4746 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4746)();

}
	void f104_E_labelref(void);
const i1 c01_s01b3[] = { 0x3a,0x3b,0x0a,0 };
	void f93_E(void);

// emit_143 workspace at ws+4232 length ws+0
void f336_emit_143(void) {

	i8 v4747 = (i8)(intptr_t)(ws+4144);
	i8 v4748 = *(i8*)(intptr_t)v4747;
	i2 v4749 = *(i2*)(intptr_t)v4748;
	*(i2*)(intptr_t)(ws+4264) = v4749;
	i8 v4750 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4750)();

	i8 v4751 = (i8)(intptr_t)c01_s01b3;
	*(i8*)(intptr_t)(ws+4328) = v4751;
	i8 v4752 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4752)();

}
const i1 c01_s01b4[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s01b5[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// emit_144 workspace at ws+4232 length ws+0
void f337_emit_144(void) {

	i8 v4753 = (i8)(intptr_t)c01_s01b4;
	*(i8*)(intptr_t)(ws+4328) = v4753;
	i8 v4754 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4754)();

	i8 v4755 = (i8)(intptr_t)(ws+4144);
	i8 v4756 = *(i8*)(intptr_t)v4755;
	i2 v4757 = *(i2*)(intptr_t)v4756;
	*(i2*)(intptr_t)(ws+4264) = v4757;
	i8 v4758 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4758)();

	i8 v4759 = (i8)(intptr_t)c01_s01b5;
	*(i8*)(intptr_t)(ws+4328) = v4759;
	i8 v4760 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4760)();

}
const i1 c01_s01b6[] = { 0x09,0x72,0x65,0x74,0x75,0x72,0x6e,0x3b,0x0a,0 };
	void f93_E(void);

// emit_145 workspace at ws+4232 length ws+0
void f338_emit_145(void) {

	i8 v4761 = (i8)(intptr_t)c01_s01b6;
	*(i8*)(intptr_t)(ws+4328) = v4761;
	i8 v4762 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4762)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s01b7[] = { 0x0a,0x2f,0x2f,0x20,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s01b8[] = { 0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x61,0x74,0x20,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
const i1 c01_s01b9[] = { 0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
	void f84_E_b8(void);
const i1 c01_s01ba[] = { 0x0a,0x76,0x6f,0x69,0x64,0x20,0 };
	void f93_E(void);
	void f105_E_subref(void);
const i1 c01_s01bb[] = { 0x28,0x76,0x6f,0x69,0x64,0x29,0x20,0x7b,0x0a,0 };
	void f93_E(void);

// emit_146 workspace at ws+4232 length ws+0
void f339_emit_146(void) {

	i8 v4763 = (i8)(intptr_t)(ws+48);
	i8 v4764 = *(i8*)(intptr_t)v4763;
	*(i8*)(intptr_t)(ws+4256) = v4764;
	i8 v4765 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4765)();

	i8 v4766 = (i8)(intptr_t)c01_s01b7;
	*(i8*)(intptr_t)(ws+4328) = v4766;
	i8 v4767 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4767)();

	i8 v4768 = (i8)(intptr_t)(ws+48);
	i8 v4769 = *(i8*)(intptr_t)v4768;
	i8 v4770 = *(i8*)(intptr_t)v4769;
	*(i8*)(intptr_t)(ws+4328) = v4770;
	i8 v4771 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4771)();

	i8 v4772 = (i8)(intptr_t)c01_s01b8;
	*(i8*)(intptr_t)(ws+4328) = v4772;
	i8 v4773 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4773)();

	i1 v4774 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v4774;
	i8 v4775 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4775)();

	i8 v4776 = (i8)(intptr_t)(ws+48);
	i8 v4777 = *(i8*)(intptr_t)v4776;
	i8 v4778 = v4777+(+8);
	i2 v4779 = *(i2*)(intptr_t)v4778;
	*(i2*)(intptr_t)(ws+4280) = v4779;
	i8 v4780 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4780)();

	i1 v4781 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4781;
	i8 v4782 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4782)();

	i2 v4783 = (i2)+0;
	*(i2*)(intptr_t)(ws+4280) = v4783;
	i8 v4784 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4784)();

	i8 v4785 = (i8)(intptr_t)c01_s01b9;
	*(i8*)(intptr_t)(ws+4328) = v4785;
	i8 v4786 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4786)();

	i1 v4787 = (i1)+5;
	*(i1*)(intptr_t)(ws+4344) = v4787;
	i8 v4788 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4788)();

	i8 v4789 = (i8)(intptr_t)(ws+48);
	i8 v4790 = *(i8*)(intptr_t)v4789;
	i8 v4791 = v4790+(+8);
	i2 v4792 = *(i2*)(intptr_t)v4791;
	*(i2*)(intptr_t)(ws+4280) = v4792;
	i8 v4793 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4793)();

	i1 v4794 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4794;
	i8 v4795 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4795)();

	i8 v4796 = (i8)(intptr_t)c01_s01ba;
	*(i8*)(intptr_t)(ws+4328) = v4796;
	i8 v4797 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4797)();

	i8 v4798 = (i8)(intptr_t)(ws+48);
	i8 v4799 = *(i8*)(intptr_t)v4798;
	*(i8*)(intptr_t)(ws+4248) = v4799;
	i8 v4800 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v4800)();

	i8 v4801 = (i8)(intptr_t)c01_s01bb;
	*(i8*)(intptr_t)(ws+4328) = v4801;
	i8 v4802 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4802)();

}
const i1 c01_s01bc[] = { 0x7d,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_147 workspace at ws+4232 length ws+0
void f340_emit_147(void) {

	i8 v4803 = (i8)(intptr_t)c01_s01bc;
	*(i8*)(intptr_t)(ws+4328) = v4803;
	i8 v4804 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4804)();

	i8 v4805 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v4805)();

}
	void f173_Call(void);

// emit_148 workspace at ws+4232 length ws+0
void f341_emit_148(void) {

	i8 v4806 = (i8)(intptr_t)(ws+4144);
	i8 v4807 = *(i8*)(intptr_t)v4806;
	i8 v4808 = *(i8*)(intptr_t)v4807;
	i8 v4809 = v4808+(+8);
	i2 v4810 = *(i2*)(intptr_t)v4809;
	*(i2*)(intptr_t)(ws+4232) = v4810;
	i8 v4811 = (i8)(intptr_t)(f173_Call);

	((void(*)(void))(intptr_t)v4811)();

}
	void f174_PokeArg(void);

// emit_150 workspace at ws+4232 length ws+0
void f342_emit_150(void) {

	i1 v4812 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4812;
	i8 v4813 = (i8)(intptr_t)(ws+4144);
	i8 v4814 = *(i8*)(intptr_t)v4813;
	i8 v4815 = v4814+(+8);
	*(i8*)(intptr_t)(ws+4240) = v4815;
	i8 v4816 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4816)();

}
	void f174_PokeArg(void);

// emit_151 workspace at ws+4232 length ws+0
void f343_emit_151(void) {

	i1 v4817 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4817;
	i8 v4818 = (i8)(intptr_t)(ws+4144);
	i8 v4819 = *(i8*)(intptr_t)v4818;
	i8 v4820 = v4819+(+8);
	*(i8*)(intptr_t)(ws+4240) = v4820;
	i8 v4821 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4821)();

}
	void f174_PokeArg(void);

// emit_152 workspace at ws+4232 length ws+0
void f344_emit_152(void) {

	i1 v4822 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4822;
	i8 v4823 = (i8)(intptr_t)(ws+4144);
	i8 v4824 = *(i8*)(intptr_t)v4823;
	i8 v4825 = v4824+(+8);
	*(i8*)(intptr_t)(ws+4240) = v4825;
	i8 v4826 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4826)();

}
	void f174_PokeArg(void);

// emit_153 workspace at ws+4232 length ws+0
void f345_emit_153(void) {

	i1 v4827 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4827;
	i8 v4828 = (i8)(intptr_t)(ws+4144);
	i8 v4829 = *(i8*)(intptr_t)v4828;
	i8 v4830 = v4829+(+8);
	*(i8*)(intptr_t)(ws+4240) = v4830;
	i8 v4831 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4831)();

}
	void f175_PeekArg(void);

// emit_154 workspace at ws+4232 length ws+0
void f346_emit_154(void) {

	i1 v4832 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4832;
	i8 v4833 = (i8)(intptr_t)(ws+4144);
	i8 v4834 = *(i8*)(intptr_t)v4833;
	i8 v4835 = v4834+(+8);
	*(i8*)(intptr_t)(ws+4240) = v4835;
	i8 v4836 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4836)();

}
	void f175_PeekArg(void);

// emit_155 workspace at ws+4232 length ws+0
void f347_emit_155(void) {

	i1 v4837 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4837;
	i8 v4838 = (i8)(intptr_t)(ws+4144);
	i8 v4839 = *(i8*)(intptr_t)v4838;
	i8 v4840 = v4839+(+8);
	*(i8*)(intptr_t)(ws+4240) = v4840;
	i8 v4841 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4841)();

}
	void f175_PeekArg(void);

// emit_156 workspace at ws+4232 length ws+0
void f348_emit_156(void) {

	i1 v4842 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4842;
	i8 v4843 = (i8)(intptr_t)(ws+4144);
	i8 v4844 = *(i8*)(intptr_t)v4843;
	i8 v4845 = v4844+(+8);
	*(i8*)(intptr_t)(ws+4240) = v4845;
	i8 v4846 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4846)();

}
	void f175_PeekArg(void);

// emit_157 workspace at ws+4232 length ws+0
void f349_emit_157(void) {

	i1 v4847 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4847;
	i8 v4848 = (i8)(intptr_t)(ws+4144);
	i8 v4849 = *(i8*)(intptr_t)v4848;
	i8 v4850 = v4849+(+8);
	*(i8*)(intptr_t)(ws+4240) = v4850;
	i8 v4851 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4851)();

}
	void f176_LoadConstant(void);

// emit_158 workspace at ws+4232 length ws+0
void f350_emit_158(void) {

	i1 v4852 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4852;
	i8 v4853 = (i8)(intptr_t)(ws+4144);
	i8 v4854 = *(i8*)(intptr_t)v4853;
	i4 v4855 = *(i4*)(intptr_t)v4854;
	*(i4*)(intptr_t)(ws+4236) = v4855;
	i8 v4856 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4856)();

}
	void f176_LoadConstant(void);

// emit_159 workspace at ws+4232 length ws+0
void f351_emit_159(void) {

	i1 v4857 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4857;
	i8 v4858 = (i8)(intptr_t)(ws+4144);
	i8 v4859 = *(i8*)(intptr_t)v4858;
	i4 v4860 = *(i4*)(intptr_t)v4859;
	*(i4*)(intptr_t)(ws+4236) = v4860;
	i8 v4861 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4861)();

}
	void f176_LoadConstant(void);

// emit_160 workspace at ws+4232 length ws+0
void f352_emit_160(void) {

	i1 v4862 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4862;
	i8 v4863 = (i8)(intptr_t)(ws+4144);
	i8 v4864 = *(i8*)(intptr_t)v4863;
	i4 v4865 = *(i4*)(intptr_t)v4864;
	*(i4*)(intptr_t)(ws+4236) = v4865;
	i8 v4866 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4866)();

}
	void f176_LoadConstant(void);

// emit_161 workspace at ws+4232 length ws+0
void f353_emit_161(void) {

	i1 v4867 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4867;
	i8 v4868 = (i8)(intptr_t)(ws+4144);
	i8 v4869 = *(i8*)(intptr_t)v4868;
	i4 v4870 = *(i4*)(intptr_t)v4869;
	*(i4*)(intptr_t)(ws+4236) = v4870;
	i8 v4871 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4871)();

}
	void f166_Push(void);
const i1 c01_s01bd[] = { 0x09,0x69,0x38,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s01be[] = { 0x20,0x3d,0x20,0x28,0x69,0x38,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s01bf[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// emit_162 workspace at ws+4232 length ws+4
void f354_emit_162(void) {

	i8 v4872 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4872)();

	i2 v4873 = *(i2*)(intptr_t)(ws+4272);
	i8 v4874 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4874 = v4873;

	i8 v4875 = (i8)(intptr_t)(ws+4232);
	i2 v4876 = *(i2*)(intptr_t)v4875;
	i8 v4877 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4877 = v4876;

	i8 v4878 = (i8)(intptr_t)c01_s01bd;
	*(i8*)(intptr_t)(ws+4328) = v4878;
	i8 v4879 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4879)();

	i8 v4880 = (i8)(intptr_t)(ws+4234);
	i2 v4881 = *(i2*)(intptr_t)v4880;
	*(i2*)(intptr_t)(ws+4280) = v4881;
	i8 v4882 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4882)();

	i8 v4883 = (i8)(intptr_t)c01_s01be;
	*(i8*)(intptr_t)(ws+4328) = v4883;
	i8 v4884 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4884)();

	i8 v4885 = (i8)(intptr_t)(ws+4144);
	i8 v4886 = *(i8*)(intptr_t)v4885;
	*(i8*)(intptr_t)(ws+4256) = v4886;
	i8 v4887 = (i8)(intptr_t)(ws+4144);
	i8 v4888 = *(i8*)(intptr_t)v4887;
	i8 v4889 = v4888+(+16);
	i2 v4890 = *(i2*)(intptr_t)v4889;
	*(i2*)(intptr_t)(ws+4264) = v4890;
	i8 v4891 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v4891)();

	i8 v4892 = (i8)(intptr_t)c01_s01bf;
	*(i8*)(intptr_t)(ws+4328) = v4892;
	i8 v4893 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4893)();

}
	void f166_Push(void);
const i1 c01_s01c0[] = { 0x09,0x69,0x38,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s01c1[] = { 0x20,0x3d,0x20,0x28,0x69,0x38,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s01c2[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// emit_163 workspace at ws+4232 length ws+4
void f355_emit_163(void) {

	i8 v4894 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4894)();

	i2 v4895 = *(i2*)(intptr_t)(ws+4272);
	i8 v4896 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4896 = v4895;

	i8 v4897 = (i8)(intptr_t)(ws+4232);
	i2 v4898 = *(i2*)(intptr_t)v4897;
	i8 v4899 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4899 = v4898;

	i8 v4900 = (i8)(intptr_t)c01_s01c0;
	*(i8*)(intptr_t)(ws+4328) = v4900;
	i8 v4901 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4901)();

	i8 v4902 = (i8)(intptr_t)(ws+4234);
	i2 v4903 = *(i2*)(intptr_t)v4902;
	*(i2*)(intptr_t)(ws+4280) = v4903;
	i8 v4904 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4904)();

	i8 v4905 = (i8)(intptr_t)c01_s01c1;
	*(i8*)(intptr_t)(ws+4328) = v4905;
	i8 v4906 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4906)();

	i8 v4907 = (i8)(intptr_t)(ws+4144);
	i8 v4908 = *(i8*)(intptr_t)v4907;
	i8 v4909 = *(i8*)(intptr_t)v4908;
	*(i8*)(intptr_t)(ws+4240) = v4909;
	i8 v4910 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v4910)();

	i8 v4911 = (i8)(intptr_t)c01_s01c2;
	*(i8*)(intptr_t)(ws+4328) = v4911;
	i8 v4912 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4912)();

}
const i1 c01_s01c3[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_164 workspace at ws+4232 length ws+0
void f356_emit_164(void) {

	i8 v4913 = (i8)(intptr_t)(ws+4136);
	i8 v4914 = *(i8*)(intptr_t)v4913;
	i8 v4915 = v4914+(+16);
	i8 v4916 = *(i8*)(intptr_t)v4915;
	*(i8*)(intptr_t)(ws+4232) = v4916;
	i1 v4917 = (i1)+8;
	*(i1*)(intptr_t)(ws+4240) = v4917;
	i8 v4918 = (i8)(intptr_t)c01_s01c3;
	*(i8*)(intptr_t)(ws+4248) = v4918;
	i8 v4919 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4919)();

}
	void f178_LoadVV(void);

// emit_168 workspace at ws+4232 length ws+0
void f357_emit_168(void) {

	i1 v4920 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4920;
	i8 v4921 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4921)();

}
	void f178_LoadVV(void);

// emit_169 workspace at ws+4232 length ws+0
void f358_emit_169(void) {

	i1 v4922 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4922;
	i8 v4923 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4923)();

}
	void f178_LoadVV(void);

// emit_170 workspace at ws+4232 length ws+0
void f359_emit_170(void) {

	i1 v4924 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4924;
	i8 v4925 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4925)();

}
	void f178_LoadVV(void);

// emit_171 workspace at ws+4232 length ws+0
void f360_emit_171(void) {

	i1 v4926 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4926;
	i8 v4927 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4927)();

}
const i1 c01_s01c4[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_172 workspace at ws+4232 length ws+0
void f361_emit_172(void) {

	i1 v4928 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4928;
	i8 v4929 = (i8)(intptr_t)c01_s01c4;
	*(i8*)(intptr_t)(ws+4240) = v4929;
	i8 v4930 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4930)();

}
const i1 c01_s01c5[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_173 workspace at ws+4232 length ws+0
void f362_emit_173(void) {

	i1 v4931 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4931;
	i8 v4932 = (i8)(intptr_t)c01_s01c5;
	*(i8*)(intptr_t)(ws+4240) = v4932;
	i8 v4933 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4933)();

}
const i1 c01_s01c6[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_174 workspace at ws+4232 length ws+0
void f363_emit_174(void) {

	i1 v4934 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4934;
	i8 v4935 = (i8)(intptr_t)c01_s01c6;
	*(i8*)(intptr_t)(ws+4240) = v4935;
	i8 v4936 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4936)();

}
const i1 c01_s01c7[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_175 workspace at ws+4232 length ws+0
void f364_emit_175(void) {

	i1 v4937 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4937;
	i8 v4938 = (i8)(intptr_t)c01_s01c7;
	*(i8*)(intptr_t)(ws+4240) = v4938;
	i8 v4939 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4939)();

}
	void f188_Whencase(void);

// emit_177 workspace at ws+4232 length ws+0
void f365_emit_177(void) {

	i8 v4940 = (i8)(intptr_t)(ws+4144);
	i8 v4941 = *(i8*)(intptr_t)v4940;
	i4 v4942 = *(i4*)(intptr_t)v4941;
	i4 v4943 = v4942&(+255);
	*(i4*)(intptr_t)(ws+4232) = v4943;
	i8 v4944 = (i8)(intptr_t)(ws+4144);
	i8 v4945 = *(i8*)(intptr_t)v4944;
	i8 v4946 = v4945+(+4);
	i2 v4947 = *(i2*)(intptr_t)v4946;
	*(i2*)(intptr_t)(ws+4236) = v4947;
	i8 v4948 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4948)();

}
	void f188_Whencase(void);

// emit_178 workspace at ws+4232 length ws+0
void f366_emit_178(void) {

	i8 v4949 = (i8)(intptr_t)(ws+4144);
	i8 v4950 = *(i8*)(intptr_t)v4949;
	i4 v4951 = *(i4*)(intptr_t)v4950;
	i4 v4952 = v4951&(+65535);
	*(i4*)(intptr_t)(ws+4232) = v4952;
	i8 v4953 = (i8)(intptr_t)(ws+4144);
	i8 v4954 = *(i8*)(intptr_t)v4953;
	i8 v4955 = v4954+(+4);
	i2 v4956 = *(i2*)(intptr_t)v4955;
	*(i2*)(intptr_t)(ws+4236) = v4956;
	i8 v4957 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4957)();

}
	void f188_Whencase(void);

// emit_179 workspace at ws+4232 length ws+0
void f367_emit_179(void) {

	i8 v4958 = (i8)(intptr_t)(ws+4144);
	i8 v4959 = *(i8*)(intptr_t)v4958;
	i4 v4960 = *(i4*)(intptr_t)v4959;
	i4 v4961 = v4960&(-1);
	*(i4*)(intptr_t)(ws+4232) = v4961;
	i8 v4962 = (i8)(intptr_t)(ws+4144);
	i8 v4963 = *(i8*)(intptr_t)v4962;
	i8 v4964 = v4963+(+4);
	i2 v4965 = *(i2*)(intptr_t)v4964;
	*(i2*)(intptr_t)(ws+4236) = v4965;
	i8 v4966 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4966)();

}
const i1 c01_s01c8[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_180 workspace at ws+4232 length ws+0
void f368_emit_180(void) {

	i1 v4967 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4967;
	i8 v4968 = (i8)(intptr_t)c01_s01c8;
	*(i8*)(intptr_t)(ws+4240) = v4968;
	i8 v4969 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4969)();

}
const i1 c01_s01c9[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_181 workspace at ws+4232 length ws+0
void f369_emit_181(void) {

	i1 v4970 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4970;
	i8 v4971 = (i8)(intptr_t)c01_s01c9;
	*(i8*)(intptr_t)(ws+4240) = v4971;
	i8 v4972 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4972)();

}
const i1 c01_s01ca[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_182 workspace at ws+4232 length ws+0
void f370_emit_182(void) {

	i1 v4973 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4973;
	i8 v4974 = (i8)(intptr_t)c01_s01ca;
	*(i8*)(intptr_t)(ws+4240) = v4974;
	i8 v4975 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4975)();

}
const i1 c01_s01cb[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_183 workspace at ws+4232 length ws+0
void f371_emit_183(void) {

	i1 v4976 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4976;
	i8 v4977 = (i8)(intptr_t)c01_s01cb;
	*(i8*)(intptr_t)(ws+4240) = v4977;
	i8 v4978 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4978)();

}
	void f188_Whencase(void);

// emit_184 workspace at ws+4232 length ws+0
void f372_emit_184(void) {

	i8 v4979 = (i8)(intptr_t)(ws+4144);
	i8 v4980 = *(i8*)(intptr_t)v4979;
	i4 v4981 = *(i4*)(intptr_t)v4980;
	*(i4*)(intptr_t)(ws+4232) = v4981;
	i8 v4982 = (i8)(intptr_t)(ws+4144);
	i8 v4983 = *(i8*)(intptr_t)v4982;
	i8 v4984 = v4983+(+4);
	i2 v4985 = *(i2*)(intptr_t)v4984;
	*(i2*)(intptr_t)(ws+4236) = v4985;
	i8 v4986 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4986)();

}

// emit_185 workspace at ws+4232 length ws+0
void f373_emit_185(void) {

	i8 v4987 = (i8)(intptr_t)(ws+3840);
	i1 v4988 = *(i1*)(intptr_t)v4987;
	i1 v4989 = v4988+(-1);
	i8 v4990 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4990 = v4989;

}

// nop_emitter workspace at ws+4232 length ws+0
void f374_nop_emitter(void) {

}
	void f197_emit_0(void);
	void f198_emit_1(void);
	void f199_emit_2(void);
	void f200_emit_3(void);
	void f201_emit_4(void);
	void f202_emit_5(void);
	void f203_emit_6(void);
	void f204_emit_7(void);
	void f205_emit_8(void);
	void f206_emit_9(void);
	void f207_emit_10(void);
	void f208_emit_11(void);
	void f209_emit_12(void);
	void f210_emit_13(void);
	void f211_emit_14(void);
	void f212_emit_15(void);
	void f213_emit_16(void);
	void f214_emit_17(void);
	void f215_emit_18(void);
	void f216_emit_19(void);
	void f217_emit_20(void);
	void f218_emit_21(void);
	void f219_emit_22(void);
	void f220_emit_23(void);
	void f221_emit_24(void);
	void f222_emit_25(void);
	void f223_emit_26(void);
	void f224_emit_27(void);
	void f225_emit_28(void);
	void f226_emit_29(void);
	void f227_emit_30(void);
	void f228_emit_31(void);
	void f229_emit_32(void);
	void f230_emit_33(void);
	void f231_emit_34(void);
	void f232_emit_35(void);
	void f233_emit_36(void);
	void f234_emit_37(void);
	void f235_emit_38(void);
	void f236_emit_39(void);
	void f237_emit_40(void);
	void f238_emit_41(void);
	void f239_emit_42(void);
	void f240_emit_43(void);
	void f241_emit_44(void);
	void f242_emit_45(void);
	void f374_nop_emitter(void);
	void f243_emit_47(void);
	void f244_emit_48(void);
	void f245_emit_49(void);
	void f246_emit_50(void);
	void f247_emit_51(void);
	void f248_emit_52(void);
	void f249_emit_53(void);
	void f250_emit_54(void);
	void f251_emit_55(void);
	void f252_emit_56(void);
	void f253_emit_57(void);
	void f254_emit_58(void);
	void f255_emit_59(void);
	void f256_emit_60(void);
	void f257_emit_61(void);
	void f258_emit_62(void);
	void f259_emit_63(void);
	void f260_emit_64(void);
	void f261_emit_65(void);
	void f262_emit_66(void);
	void f263_emit_67(void);
	void f264_emit_68(void);
	void f265_emit_69(void);
	void f266_emit_70(void);
	void f267_emit_71(void);
	void f268_emit_72(void);
	void f269_emit_73(void);
	void f270_emit_74(void);
	void f271_emit_75(void);
	void f272_emit_76(void);
	void f273_emit_77(void);
	void f274_emit_78(void);
	void f275_emit_79(void);
	void f276_emit_80(void);
	void f277_emit_81(void);
	void f278_emit_82(void);
	void f279_emit_83(void);
	void f280_emit_84(void);
	void f281_emit_85(void);
	void f282_emit_86(void);
	void f283_emit_87(void);
	void f284_emit_88(void);
	void f285_emit_89(void);
	void f286_emit_90(void);
	void f287_emit_91(void);
	void f288_emit_92(void);
	void f289_emit_93(void);
	void f290_emit_94(void);
	void f291_emit_95(void);
	void f292_emit_96(void);
	void f293_emit_97(void);
	void f294_emit_98(void);
	void f374_nop_emitter(void);
	void f374_nop_emitter(void);
	void f295_emit_101(void);
	void f296_emit_102(void);
	void f297_emit_103(void);
	void f298_emit_104(void);
	void f299_emit_105(void);
	void f300_emit_106(void);
	void f301_emit_107(void);
	void f302_emit_108(void);
	void f303_emit_109(void);
	void f304_emit_110(void);
	void f305_emit_111(void);
	void f306_emit_112(void);
	void f307_emit_113(void);
	void f308_emit_114(void);
	void f309_emit_115(void);
	void f310_emit_116(void);
	void f311_emit_117(void);
	void f312_emit_118(void);
	void f313_emit_119(void);
	void f314_emit_120(void);
	void f315_emit_121(void);
	void f316_emit_122(void);
	void f317_emit_123(void);
	void f318_emit_124(void);
	void f319_emit_125(void);
	void f320_emit_126(void);
	void f321_emit_127(void);
	void f322_emit_128(void);
	void f323_emit_129(void);
	void f324_emit_130(void);
	void f374_nop_emitter(void);
	void f325_emit_132(void);
	void f326_emit_133(void);
	void f327_emit_134(void);
	void f328_emit_135(void);
	void f329_emit_136(void);
	void f330_emit_137(void);
	void f331_emit_138(void);
	void f332_emit_139(void);
	void f333_emit_140(void);
	void f334_emit_141(void);
	void f335_emit_142(void);
	void f336_emit_143(void);
	void f337_emit_144(void);
	void f338_emit_145(void);
	void f339_emit_146(void);
	void f340_emit_147(void);
	void f341_emit_148(void);
	void f374_nop_emitter(void);
	void f342_emit_150(void);
	void f343_emit_151(void);
	void f344_emit_152(void);
	void f345_emit_153(void);
	void f346_emit_154(void);
	void f347_emit_155(void);
	void f348_emit_156(void);
	void f349_emit_157(void);
	void f350_emit_158(void);
	void f351_emit_159(void);
	void f352_emit_160(void);
	void f353_emit_161(void);
	void f354_emit_162(void);
	void f355_emit_163(void);
	void f356_emit_164(void);
	void f374_nop_emitter(void);
	void f374_nop_emitter(void);
	void f374_nop_emitter(void);
	void f357_emit_168(void);
	void f358_emit_169(void);
	void f359_emit_170(void);
	void f360_emit_171(void);
	void f361_emit_172(void);
	void f362_emit_173(void);
	void f363_emit_174(void);
	void f364_emit_175(void);
	void f374_nop_emitter(void);
	void f365_emit_177(void);
	void f366_emit_178(void);
	void f367_emit_179(void);
	void f368_emit_180(void);
	void f369_emit_181(void);
	void f370_emit_182(void);
	void f371_emit_183(void);
	void f372_emit_184(void);
	void f373_emit_185(void);
static data f195_EmitOneInstruction_s035a[] = {

	{ .ptr = (void*)f197_emit_0 },

	{ .ptr = (void*)f198_emit_1 },

	{ .ptr = (void*)f199_emit_2 },

	{ .ptr = (void*)f200_emit_3 },

	{ .ptr = (void*)f201_emit_4 },

	{ .ptr = (void*)f202_emit_5 },

	{ .ptr = (void*)f203_emit_6 },

	{ .ptr = (void*)f204_emit_7 },

	{ .ptr = (void*)f205_emit_8 },

	{ .ptr = (void*)f206_emit_9 },

	{ .ptr = (void*)f207_emit_10 },

	{ .ptr = (void*)f208_emit_11 },

	{ .ptr = (void*)f209_emit_12 },

	{ .ptr = (void*)f210_emit_13 },

	{ .ptr = (void*)f211_emit_14 },

	{ .ptr = (void*)f212_emit_15 },

	{ .ptr = (void*)f213_emit_16 },

	{ .ptr = (void*)f214_emit_17 },

	{ .ptr = (void*)f215_emit_18 },

	{ .ptr = (void*)f216_emit_19 },

	{ .ptr = (void*)f217_emit_20 },

	{ .ptr = (void*)f218_emit_21 },

	{ .ptr = (void*)f219_emit_22 },

	{ .ptr = (void*)f220_emit_23 },

	{ .ptr = (void*)f221_emit_24 },

	{ .ptr = (void*)f222_emit_25 },

	{ .ptr = (void*)f223_emit_26 },

	{ .ptr = (void*)f224_emit_27 },

	{ .ptr = (void*)f225_emit_28 },

	{ .ptr = (void*)f226_emit_29 },

	{ .ptr = (void*)f227_emit_30 },

	{ .ptr = (void*)f228_emit_31 },

	{ .ptr = (void*)f229_emit_32 },

	{ .ptr = (void*)f230_emit_33 },

	{ .ptr = (void*)f231_emit_34 },

	{ .ptr = (void*)f232_emit_35 },

	{ .ptr = (void*)f233_emit_36 },

	{ .ptr = (void*)f234_emit_37 },

	{ .ptr = (void*)f235_emit_38 },

	{ .ptr = (void*)f236_emit_39 },

	{ .ptr = (void*)f237_emit_40 },

	{ .ptr = (void*)f238_emit_41 },

	{ .ptr = (void*)f239_emit_42 },

	{ .ptr = (void*)f240_emit_43 },

	{ .ptr = (void*)f241_emit_44 },

	{ .ptr = (void*)f242_emit_45 },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f243_emit_47 },

	{ .ptr = (void*)f244_emit_48 },

	{ .ptr = (void*)f245_emit_49 },

	{ .ptr = (void*)f246_emit_50 },

	{ .ptr = (void*)f247_emit_51 },

	{ .ptr = (void*)f248_emit_52 },

	{ .ptr = (void*)f249_emit_53 },

	{ .ptr = (void*)f250_emit_54 },

	{ .ptr = (void*)f251_emit_55 },

	{ .ptr = (void*)f252_emit_56 },

	{ .ptr = (void*)f253_emit_57 },

	{ .ptr = (void*)f254_emit_58 },

	{ .ptr = (void*)f255_emit_59 },

	{ .ptr = (void*)f256_emit_60 },

	{ .ptr = (void*)f257_emit_61 },

	{ .ptr = (void*)f258_emit_62 },

	{ .ptr = (void*)f259_emit_63 },

	{ .ptr = (void*)f260_emit_64 },

	{ .ptr = (void*)f261_emit_65 },

	{ .ptr = (void*)f262_emit_66 },

	{ .ptr = (void*)f263_emit_67 },

	{ .ptr = (void*)f264_emit_68 },

	{ .ptr = (void*)f265_emit_69 },

	{ .ptr = (void*)f266_emit_70 },

	{ .ptr = (void*)f267_emit_71 },

	{ .ptr = (void*)f268_emit_72 },

	{ .ptr = (void*)f269_emit_73 },

	{ .ptr = (void*)f270_emit_74 },

	{ .ptr = (void*)f271_emit_75 },

	{ .ptr = (void*)f272_emit_76 },

	{ .ptr = (void*)f273_emit_77 },

	{ .ptr = (void*)f274_emit_78 },

	{ .ptr = (void*)f275_emit_79 },

	{ .ptr = (void*)f276_emit_80 },

	{ .ptr = (void*)f277_emit_81 },

	{ .ptr = (void*)f278_emit_82 },

	{ .ptr = (void*)f279_emit_83 },

	{ .ptr = (void*)f280_emit_84 },

	{ .ptr = (void*)f281_emit_85 },

	{ .ptr = (void*)f282_emit_86 },

	{ .ptr = (void*)f283_emit_87 },

	{ .ptr = (void*)f284_emit_88 },

	{ .ptr = (void*)f285_emit_89 },

	{ .ptr = (void*)f286_emit_90 },

	{ .ptr = (void*)f287_emit_91 },

	{ .ptr = (void*)f288_emit_92 },

	{ .ptr = (void*)f289_emit_93 },

	{ .ptr = (void*)f290_emit_94 },

	{ .ptr = (void*)f291_emit_95 },

	{ .ptr = (void*)f292_emit_96 },

	{ .ptr = (void*)f293_emit_97 },

	{ .ptr = (void*)f294_emit_98 },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f295_emit_101 },

	{ .ptr = (void*)f296_emit_102 },

	{ .ptr = (void*)f297_emit_103 },

	{ .ptr = (void*)f298_emit_104 },

	{ .ptr = (void*)f299_emit_105 },

	{ .ptr = (void*)f300_emit_106 },

	{ .ptr = (void*)f301_emit_107 },

	{ .ptr = (void*)f302_emit_108 },

	{ .ptr = (void*)f303_emit_109 },

	{ .ptr = (void*)f304_emit_110 },

	{ .ptr = (void*)f305_emit_111 },

	{ .ptr = (void*)f306_emit_112 },

	{ .ptr = (void*)f307_emit_113 },

	{ .ptr = (void*)f308_emit_114 },

	{ .ptr = (void*)f309_emit_115 },

	{ .ptr = (void*)f310_emit_116 },

	{ .ptr = (void*)f311_emit_117 },

	{ .ptr = (void*)f312_emit_118 },

	{ .ptr = (void*)f313_emit_119 },

	{ .ptr = (void*)f314_emit_120 },

	{ .ptr = (void*)f315_emit_121 },

	{ .ptr = (void*)f316_emit_122 },

	{ .ptr = (void*)f317_emit_123 },

	{ .ptr = (void*)f318_emit_124 },

	{ .ptr = (void*)f319_emit_125 },

	{ .ptr = (void*)f320_emit_126 },

	{ .ptr = (void*)f321_emit_127 },

	{ .ptr = (void*)f322_emit_128 },

	{ .ptr = (void*)f323_emit_129 },

	{ .ptr = (void*)f324_emit_130 },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f325_emit_132 },

	{ .ptr = (void*)f326_emit_133 },

	{ .ptr = (void*)f327_emit_134 },

	{ .ptr = (void*)f328_emit_135 },

	{ .ptr = (void*)f329_emit_136 },

	{ .ptr = (void*)f330_emit_137 },

	{ .ptr = (void*)f331_emit_138 },

	{ .ptr = (void*)f332_emit_139 },

	{ .ptr = (void*)f333_emit_140 },

	{ .ptr = (void*)f334_emit_141 },

	{ .ptr = (void*)f335_emit_142 },

	{ .ptr = (void*)f336_emit_143 },

	{ .ptr = (void*)f337_emit_144 },

	{ .ptr = (void*)f338_emit_145 },

	{ .ptr = (void*)f339_emit_146 },

	{ .ptr = (void*)f340_emit_147 },

	{ .ptr = (void*)f341_emit_148 },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f342_emit_150 },

	{ .ptr = (void*)f343_emit_151 },

	{ .ptr = (void*)f344_emit_152 },

	{ .ptr = (void*)f345_emit_153 },

	{ .ptr = (void*)f346_emit_154 },

	{ .ptr = (void*)f347_emit_155 },

	{ .ptr = (void*)f348_emit_156 },

	{ .ptr = (void*)f349_emit_157 },

	{ .ptr = (void*)f350_emit_158 },

	{ .ptr = (void*)f351_emit_159 },

	{ .ptr = (void*)f352_emit_160 },

	{ .ptr = (void*)f353_emit_161 },

	{ .ptr = (void*)f354_emit_162 },

	{ .ptr = (void*)f355_emit_163 },

	{ .ptr = (void*)f356_emit_164 },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f357_emit_168 },

	{ .ptr = (void*)f358_emit_169 },

	{ .ptr = (void*)f359_emit_170 },

	{ .ptr = (void*)f360_emit_171 },

	{ .ptr = (void*)f361_emit_172 },

	{ .ptr = (void*)f362_emit_173 },

	{ .ptr = (void*)f363_emit_174 },

	{ .ptr = (void*)f364_emit_175 },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f365_emit_177 },

	{ .ptr = (void*)f366_emit_178 },

	{ .ptr = (void*)f367_emit_179 },

	{ .ptr = (void*)f368_emit_180 },

	{ .ptr = (void*)f369_emit_181 },

	{ .ptr = (void*)f370_emit_182 },

	{ .ptr = (void*)f371_emit_183 },

	{ .ptr = (void*)f372_emit_184 },

	{ .ptr = (void*)f373_emit_185 },

};

// EmitOneInstruction workspace at ws+4128 length ws+98
void f195_EmitOneInstruction(void) {

	i8 v3959 = (i8)(intptr_t)(ws+4136);
	i8 v3960 = *(i8*)(intptr_t)v3959;
	i8 v3961 = v3960+(+16);
	i8 v3962 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v3962 = v3961;

	i8 v3963 = (i8)(intptr_t)(ws+4144);
	i8 v3964 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v3964 = v3963;

	i1 v3965 = (i1)+4;
	i8 v3966 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v3966 = v3965;

c01_034a:;

	i8 v3967 = (i8)(intptr_t)(ws+4224);
	i1 v3968 = *(i1*)(intptr_t)v3967;
	i1 v3969 = (i1)+0;
	if (v3968==v3969) goto c01_034f; else goto c01_034e;

c01_034e:;

	i8 v3970 = (i8)(intptr_t)(ws+4208);
	i8 v3971 = *(i8*)(intptr_t)v3970;
	i8 v3972 = *(i8*)(intptr_t)v3971;
	i8 v3973 = (i8)(intptr_t)(ws+4216);
	i8 v3974 = *(i8*)(intptr_t)v3973;
	*(i8*)(intptr_t)v3974 = v3972;

	i8 v3975 = (i8)(intptr_t)(ws+4216);
	i8 v3976 = *(i8*)(intptr_t)v3975;
	i8 v3977 = *(i8*)(intptr_t)v3976;
	i8 v3978 = (i8)+0;
	if (v3977==v3978) goto c01_0354; else goto c01_0353;

c01_0353:;

	i8 v3979 = (i8)(intptr_t)(ws+4216);
	i8 v3980 = *(i8*)(intptr_t)v3979;
	i8 v3981 = *(i8*)(intptr_t)v3980;
	i8 v3982 = v3981+(+57);
	i1 v3983 = *(i1*)(intptr_t)v3982;
	i8 v3984 = (i8)(intptr_t)(ws+4216);
	i8 v3985 = *(i8*)(intptr_t)v3984;
	i8 v3986 = v3985+(+8);
	*(i1*)(intptr_t)v3986 = v3983;

c01_0354:;

c01_0350:;

	i8 v3987 = (i8)(intptr_t)(ws+4208);
	i8 v3988 = *(i8*)(intptr_t)v3987;
	i8 v3989 = v3988+(+8);
	i8 v3990 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v3990 = v3989;

	i8 v3991 = (i8)(intptr_t)(ws+4216);
	i8 v3992 = *(i8*)(intptr_t)v3991;
	i8 v3993 = v3992+(+16);
	i8 v3994 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v3994 = v3993;

	i8 v3995 = (i8)(intptr_t)(ws+4224);
	i1 v3996 = *(i1*)(intptr_t)v3995;
	i1 v3997 = v3996+(-1);
	i8 v3998 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v3998 = v3997;

	goto c01_034a;

c01_034f:;

	i8 v3999 = (i8)(intptr_t)(ws+4136);
	i8 v4000 = *(i8*)(intptr_t)v3999;
	i8 v4001 = v4000+(+49);
	i1 v4002 = *(i1*)(intptr_t)v4001;
	i8 v4003 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v4003 = v4002;





















































































































































































	i8 v4991 = (i8)(intptr_t)((i1*)f195_EmitOneInstruction_s035a);
	i8 v4992 = (i8)(intptr_t)(ws+4128);
	i1 v4993 = *(i1*)(intptr_t)v4992;
	i8 v4994 = v4993;
	i1 v4995 = (i1)+3;
	i8 v4996 = ((i8)v4994)<<v4995;
	i8 v4997 = v4991+v4996;
	i8 v4998 = *(i8*)(intptr_t)v4997;

	((void(*)(void))(intptr_t)v4998)();

}
static data f2___main_s035b[] = {








	{ .i1 = { 0x38,0x28,0x28,0x87,0x28,0x32,0x2d,0x33}},








	{ .i1 = { 0x2e,0x34,0x2f,0x35,0x30,0x9d,0x28,0x9e}},








	{ .i1 = { 0x28,0x9f,0x28,0xa0,0x28,0x84,0x28,0x85}},








	{ .i1 = { 0x28,0x86,0x28,0xa2,0x28,0xa3,0x28,0xa4}},








	{ .i1 = { 0x28,0xa5,0x28,0x89,0x28,0x8a,0x28,0x8b}},








	{ .i1 = { 0x28,0x8c,0x28,0x93,0x28,0x94,0x28,0x95}},








	{ .i1 = { 0x28,0x96,0x28,0x8e,0x28,0x8f,0x28,0x90}},








	{ .i1 = { 0x28,0x91,0x28,0x98,0x28,0x99,0x28,0x9a}},








	{ .i1 = { 0x28,0x9b,0x28,0xa7,0x28,0xa8,0x28,0xa9}},








	{ .i1 = { 0x28,0xaa,0x28,0xac,0x28,0xad,0x28,0xae}},








	{ .i1 = { 0x28,0xaf,0x28,0xb1,0x28,0xb2,0x28,0xb3}},








	{ .i1 = { 0x28,0xb4,0x28,0x52,0x02,0xa2,0xa3,0xa4}},








	{ .i1 = { 0xa5,0x54,0x55,0x58,0x59,0x89,0x8a,0x8b}},








	{ .i1 = { 0x8c,0x5a,0x5c,0x5e,0x5f,0x93,0x94,0x95}},








	{ .i1 = { 0x96,0x61,0x62,0x64,0x66,0x8e,0x8f,0x90}},








	{ .i1 = { 0x91,0x67,0x68,0x29,0x06,0x98,0x99,0x9a}},








	{ .i1 = { 0x9b,0x08,0x09,0x0a,0x0b,0xa7,0xa8,0xa9}},








	{ .i1 = { 0xaa,0x0e,0x0d,0x0c,0x0f,0xac,0xad,0xae}},








	{ .i1 = { 0xaf,0x10,0x11,0x12,0x13,0xb1,0xb2,0xb3}},








	{ .i1 = { 0xb4,0x14,0x15,0x16,0x17,0x70,0x71,0x72}},








	{ .i1 = { 0x73,0x6b,0x6c,0x6d,0x6e,0x75,0x76,0x77}},








	{ .i1 = { 0x78,0x7a,0x7b,0x7c,0x7d,0x7f,0x80,0x81}},








	{ .i1 = { 0x82,0x03,0x39,0x3a,0x3b,0x3c,0x43,0x44}},








	{ .i1 = { 0x45,0x46,0x3e,0x3f,0x40,0x1a,0x1b,0x1c}},








	{ .i1 = { 0x04,0x05,0x1d,0x01,0x1f,0x20,0x21,0x22}},








	{ .i1 = { 0x24,0x25,0x26,0x27,0x28,0x28,0x28,0x28}},








	{ .i1 = { 0x2a,0x2b,0x41,0x48,0x49,0x4a,0x2d,0x2e}},








	{ .i1 = { 0x2f,0x30,0x9d,0x9e,0x9f,0xa0,0x4b,0x4d}},








	{ .i1 = { 0x4e,0x4f,0x84,0x85,0x86,0x87,0x50,0x53}},

};
static data f2___main_s035c[] = {








	{ .i1 = { 0x08,0x01,0x08,0x02,0x08,0x04,0x08,0x08}},








	{ .i1 = { 0x08,0x01,0x02,0x04,0x08,0x01,0x02,0x04}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x01,0x01,0x02,0x02,0x04,0x04,0x08,0x08}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x02,0x02,0x04,0x04}},








	{ .i1 = { 0x08,0x08,0x01,0x02,0x02,0x02,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x04,0x04}},








	{ .i1 = { 0x04,0x08,0x01,0x01,0x02,0x02,0x04,0x04}},








	{ .i1 = { 0x08,0x08,0x08,0x08,0x01,0x01,0x02,0x02}},








	{ .i1 = { 0x04,0x04,0x08,0x08,0x01,0x01,0x02,0x02}},








	{ .i1 = { 0x04,0x04,0x08,0x08,0x01,0x01,0x02,0x02}},








	{ .i1 = { 0x04,0x04,0x08,0x08,0x01,0x01,0x02,0x02}},








	{ .i1 = { 0x04,0x04,0x08,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x01,0x02,0x01}},








	{ .i1 = { 0x04,0x01,0x08,0x01,0x01,0x01,0x02,0x01}},








	{ .i1 = { 0x04,0x01,0x08,0x01,0x01,0x01,0x02,0x01}},








	{ .i1 = { 0x04,0x01,0x08,0x01,0x01,0x01,0x02,0x02}},








	{ .i1 = { 0x04,0x04,0x08,0x08,0x01,0x01,0x02,0x02}},








	{ .i1 = { 0x04,0x04,0x08,0x08,0x01,0x01,0x02,0x02}},








	{ .i1 = { 0x04,0x04,0x10,0x08,0x10,0x01,0x10,0x02}},








	{ .i1 = { 0x10,0x04,0x10,0x08,0x08,0x08,0x01,0x02}},








	{ .i1 = { 0x04,0x08,0x08,0x08,0x08,0x01,0x01,0x02}},








	{ .i1 = { 0x02,0x04,0x04,0x08,0x08,0x08,0x01,0x01}},







	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08}},
};
static data f2___main_s035d[] = {








	{ .i1 = { 0x00,0x00,0x00,0x00,0x07,0x07,0x00,0x00}},








	{ .i1 = { 0x08,0x08,0x00,0x05,0x07,0x02,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x05,0x0f,0x0a,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x05,0x0f,0x0a,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x05,0x0f,0x0a,0x00,0x00,0x00,0x00,0x05}},








	{ .i1 = { 0x0f,0x0a,0x00,0x01,0x01,0x00,0x05,0x07}},








	{ .i1 = { 0x02,0x00,0x02,0x02,0x00,0x05,0x07,0x02}},








	{ .i1 = { 0x00,0x04,0x04,0x00,0x05,0x07,0x02,0x00}},








	{ .i1 = { 0x08,0x08,0x00,0x05,0x07,0x02,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x05,0x07,0x02,0x00,0x02,0x02}},








	{ .i1 = { 0x00,0x05,0x07,0x02,0x00,0x04,0x04,0x00}},








	{ .i1 = { 0x05,0x07,0x02,0x00,0x01,0x01,0x00,0x05}},








	{ .i1 = { 0x07,0x02,0x00,0x02,0x02,0x00,0x05,0x07}},








	{ .i1 = { 0x02,0x00,0x04,0x04,0x00,0x05,0x07,0x02}},








	{ .i1 = { 0x00,0x08,0x08,0x00,0x05,0x07,0x02,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x05,0x07,0x02,0x00,0x02}},








	{ .i1 = { 0x02,0x00,0x05,0x07,0x02,0x00,0x04,0x04}},








	{ .i1 = { 0x00,0x05,0x07,0x02,0x00,0x08,0x08,0x00}},








	{ .i1 = { 0x05,0x07,0x02,0x00,0x01,0x01,0x00,0x05}},








	{ .i1 = { 0x07,0x02,0x00,0x02,0x02,0x00,0x05,0x07}},








	{ .i1 = { 0x02,0x00,0x04,0x04,0x00,0x05,0x07,0x02}},








	{ .i1 = { 0x00,0x08,0x08,0x00,0x05,0x07,0x02,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x05,0x07,0x02,0x00,0x02}},








	{ .i1 = { 0x02,0x00,0x05,0x07,0x02,0x00,0x04,0x04}},








	{ .i1 = { 0x00,0x05,0x07,0x02,0x00,0x08,0x08,0x00}},








	{ .i1 = { 0x05,0x07,0x02,0x00,0x01,0x01,0x00,0x05}},








	{ .i1 = { 0x07,0x02,0x00,0x02,0x02,0x00,0x05,0x07}},








	{ .i1 = { 0x02,0x00,0x04,0x04,0x00,0x05,0x07,0x02}},








	{ .i1 = { 0x00,0x08,0x08,0x00,0x05,0x07,0x02,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x05,0x07,0x02,0x00,0x02}},








	{ .i1 = { 0x02,0x00,0x05,0x07,0x02,0x00,0x04,0x04}},








	{ .i1 = { 0x00,0x05,0x07,0x02,0x00,0x08,0x08,0x00}},








	{ .i1 = { 0x05,0x07,0x02,0x00,0x01,0x01,0x00,0x05}},








	{ .i1 = { 0x07,0x02,0x00,0x02,0x02,0x00,0x05,0x07}},








	{ .i1 = { 0x02,0x00,0x04,0x04,0x00,0x05,0x07,0x02}},








	{ .i1 = { 0x00,0x08,0x08,0x00,0x05,0x07,0x02,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x05,0x07,0x02,0x00,0x02}},








	{ .i1 = { 0x02,0x00,0x05,0x07,0x02,0x00,0x04,0x04}},








	{ .i1 = { 0x00,0x05,0x07,0x02,0x00,0x08,0x08,0x00}},








	{ .i1 = { 0x05,0x07,0x02,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x03,0x02,0x00,0x04,0x04,0x00,0x01,0x03}},








	{ .i1 = { 0x02,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x03,0x02,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x03,0x02,0x00,0x04,0x04,0x00,0x01}},








	{ .i1 = { 0x03,0x02,0x00,0x08,0x08,0x00,0x01,0x03}},








	{ .i1 = { 0x02,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x01,0x03,0x02,0x00,0x02,0x02,0x00}},








	{ .i1 = { 0x01,0x03,0x02,0x00,0x08,0x08,0x00,0x01}},








	{ .i1 = { 0x03,0x02,0x00,0x01,0x01,0x00,0x01,0x03}},








	{ .i1 = { 0x02,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x02,0x02}},








	{ .i1 = { 0x00,0x01,0x03,0x02,0x00,0x04,0x04,0x00}},








	{ .i1 = { 0x01,0x03,0x02,0x00,0x08,0x08,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x01,0x03,0x02}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x03,0x02,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x03,0x02,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x03,0x02,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x01,0x03,0x02,0x00,0x02,0x02,0x00}},








	{ .i1 = { 0x01,0x03,0x02,0x00,0x04,0x04,0x00,0x01}},








	{ .i1 = { 0x03,0x02,0x00,0x08,0x08,0x00,0x01,0x03}},








	{ .i1 = { 0x02,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x02,0x02,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x04,0x04,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x08,0x08,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x01,0x01,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x02,0x02,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x04,0x04,0x00,0x01,0x07,0x06,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x07,0x06,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x00,0x00,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x00,0x00,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x01,0x07,0x06,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x01,0x07,0x06,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x00,0x00,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x00,0x00,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x01,0x01,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x01,0x01,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x10,0x10,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x10,0x10,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x10,0x10,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x10,0x10,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x10,0x10,0x00,0x01,0x07,0x06,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x01,0x01,0x00,0x00,0x02,0x02}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x04,0x04,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x00,0x08,0x08,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x01,0x01,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x02,0x02,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x00,0x04,0x04,0x00,0x01,0x01,0x00,0x00}},








	{ .i1 = { 0x08,0x08,0x00,0x01,0x01,0x00,0x00,0x08}},








	{ .i1 = { 0x08,0x00,0x01,0x01,0x00,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x03,0x02,0x00,0x00,0x00,0x00,0x01,0x03}},








	{ .i1 = { 0x02,0x00,0x00,0x00,0x00,0x01,0x03,0x02}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x01,0x03,0x02,0x00}},








	{ .i1 = { 0x02,0x02,0x00,0x01,0x03,0x02,0x00,0x04}},








	{ .i1 = { 0x04,0x00,0x01,0x03,0x02,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x03,0x02,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x04,0x04,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x08,0x08,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x01,0x03,0x02,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x01,0x01,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x04,0x04,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x08,0x08,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x01,0x01,0x00,0x00}},







	{ .i1 = { 0x00,0x00,0x00,0x01,0x01,0x00}},
};

// PopulateMatchBuffer workspace at ws+4184 length ws+24
void f375_PopulateMatchBuffer(void) {

	i8 v4999 = (i8)(intptr_t)(ws+4192);
	i8 v5000 = *(i8*)(intptr_t)v4999;
	i8 v5001 = *(i8*)(intptr_t)v5000;
	i8 v5002 = v5001+(+256);
	i1 v5003 = *(i1*)(intptr_t)v5002;
	i8 v5004 = (i8)(intptr_t)(ws+4200);
	i8 v5005 = *(i8*)(intptr_t)v5004;
	*(i1*)(intptr_t)v5005 = v5003;

	i8 v5006 = (i8)(intptr_t)(ws+4192);
	i8 v5007 = *(i8*)(intptr_t)v5006;
	i8 v5008 = *(i8*)(intptr_t)v5007;
	i8 v5009 = v5008+(+24);
	i8 v5010 = *(i8*)(intptr_t)v5009;
	i8 v5011 = (i8)(intptr_t)(ws+4192);
	i8 v5012 = *(i8*)(intptr_t)v5011;
	i8 v5013 = v5012+(+8);
	*(i8*)(intptr_t)v5013 = v5010;

	i8 v5014 = (i8)(intptr_t)(ws+4192);
	i8 v5015 = *(i8*)(intptr_t)v5014;
	i8 v5016 = v5015+(+8);
	i8 v5017 = *(i8*)(intptr_t)v5016;
	i8 v5018 = (i8)+0;
	if (v5017==v5018) goto c01_0362; else goto c01_0361;

c01_0361:;

	i8 v5019 = (i8)(intptr_t)(ws+4192);
	i8 v5020 = *(i8*)(intptr_t)v5019;
	i8 v5021 = v5020+(+8);
	i8 v5022 = *(i8*)(intptr_t)v5021;
	i8 v5023 = v5022+(+256);
	i1 v5024 = *(i1*)(intptr_t)v5023;
	i8 v5025 = (i8)(intptr_t)(ws+4200);
	i8 v5026 = *(i8*)(intptr_t)v5025;
	i8 v5027 = v5026+(+1);
	*(i1*)(intptr_t)v5027 = v5024;

c01_0362:;

c01_035e:;

	i8 v5028 = (i8)(intptr_t)(ws+4192);
	i8 v5029 = *(i8*)(intptr_t)v5028;
	i8 v5030 = *(i8*)(intptr_t)v5029;
	i8 v5031 = v5030+(+32);
	i8 v5032 = *(i8*)(intptr_t)v5031;
	i8 v5033 = (i8)(intptr_t)(ws+4192);
	i8 v5034 = *(i8*)(intptr_t)v5033;
	i8 v5035 = v5034+(+16);
	*(i8*)(intptr_t)v5035 = v5032;

	i8 v5036 = (i8)(intptr_t)(ws+4192);
	i8 v5037 = *(i8*)(intptr_t)v5036;
	i8 v5038 = v5037+(+16);
	i8 v5039 = *(i8*)(intptr_t)v5038;
	i8 v5040 = (i8)+0;
	if (v5039==v5040) goto c01_0367; else goto c01_0366;

c01_0366:;

	i8 v5041 = (i8)(intptr_t)(ws+4192);
	i8 v5042 = *(i8*)(intptr_t)v5041;
	i8 v5043 = v5042+(+16);
	i8 v5044 = *(i8*)(intptr_t)v5043;
	i8 v5045 = v5044+(+256);
	i1 v5046 = *(i1*)(intptr_t)v5045;
	i8 v5047 = (i8)(intptr_t)(ws+4200);
	i8 v5048 = *(i8*)(intptr_t)v5047;
	i8 v5049 = v5048+(+2);
	*(i1*)(intptr_t)v5049 = v5046;

	i8 v5050 = (i8)(intptr_t)(ws+4192);
	i8 v5051 = *(i8*)(intptr_t)v5050;
	i8 v5052 = v5051+(+16);
	i8 v5053 = *(i8*)(intptr_t)v5052;
	i8 v5054 = v5053+(+24);
	i8 v5055 = *(i8*)(intptr_t)v5054;
	i8 v5056 = (i8)(intptr_t)(ws+4192);
	i8 v5057 = *(i8*)(intptr_t)v5056;
	i8 v5058 = v5057+(+24);
	*(i8*)(intptr_t)v5058 = v5055;

	i8 v5059 = (i8)(intptr_t)(ws+4192);
	i8 v5060 = *(i8*)(intptr_t)v5059;
	i8 v5061 = v5060+(+24);
	i8 v5062 = *(i8*)(intptr_t)v5061;
	i8 v5063 = (i8)+0;
	if (v5062==v5063) goto c01_036c; else goto c01_036b;

c01_036b:;

	i8 v5064 = (i8)(intptr_t)(ws+4192);
	i8 v5065 = *(i8*)(intptr_t)v5064;
	i8 v5066 = v5065+(+24);
	i8 v5067 = *(i8*)(intptr_t)v5066;
	i8 v5068 = v5067+(+256);
	i1 v5069 = *(i1*)(intptr_t)v5068;
	i8 v5070 = (i8)(intptr_t)(ws+4200);
	i8 v5071 = *(i8*)(intptr_t)v5070;
	i8 v5072 = v5071+(+3);
	*(i1*)(intptr_t)v5072 = v5069;

c01_036c:;

c01_0368:;

c01_0367:;

c01_0363:;

}

// IsStackedRegister workspace at ws+4264 length ws+16
void f376_IsStackedRegister(void) {

	i1 v5073 = (i1)+0;
	i8 v5074 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5074 = v5073;

	i8 v5075 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v5076 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5076 = v5075;

c01_036d:;

	i8 v5077 = (i8)(intptr_t)(ws+4272);
	i8 v5078 = *(i8*)(intptr_t)v5077;
	i8 v5079 = (i8)(intptr_t)((i1*)f2___main_s0176+80);
	if (v5078==v5079) goto c01_0372; else goto c01_0371;

c01_0371:;

	i8 v5080 = (i8)(intptr_t)(ws+4272);
	i8 v5081 = *(i8*)(intptr_t)v5080;
	i8 v5082 = v5081+(+8);
	i1 v5083 = *(i1*)(intptr_t)v5082;
	i8 v5084 = (i8)(intptr_t)(ws+4264);
	i1 v5085 = *(i1*)(intptr_t)v5084;
	i1 v5086 = v5083&v5085;
	i1 v5087 = (i1)+0;
	if (v5086==v5087) goto c01_0377; else goto c01_0376;

c01_0376:;

	i8 v5088 = (i8)(intptr_t)(ws+4272);
	i8 v5089 = *(i8*)(intptr_t)v5088;
	i8 v5090 = v5089+(+11);
	i1 v5091 = *(i1*)(intptr_t)v5090;
	i8 v5092 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5092 = v5091;

	return;

c01_0377:;

c01_0373:;

	i8 v5093 = (i8)(intptr_t)(ws+4272);
	i8 v5094 = *(i8*)(intptr_t)v5093;
	i8 v5095 = v5094+(+16);
	i8 v5096 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5096 = v5095;

	goto c01_036d;

c01_0372:;

}

// CalculateBlockedRegisters workspace at ws+4160 length ws+17
void f377_CalculateBlockedRegisters(void) {

	i1 v5097 = (i1)+0;
	i8 v5098 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5098 = v5097;

	i8 v5099 = (i8)(intptr_t)(ws+4160);
	i8 v5100 = *(i8*)(intptr_t)v5099;
	i8 v5101 = (i8)(intptr_t)(ws+4168);
	i8 v5102 = *(i8*)(intptr_t)v5101;
	if (v5100==v5102) goto c01_037b; else goto c01_037c;

c01_037b:;

	return;

c01_037c:;

c01_0378:;

	i8 v5103 = (i8)(intptr_t)(ws+4160);
	i8 v5104 = *(i8*)(intptr_t)v5103;
	i8 v5105 = *(i8*)(intptr_t)v5104;
	i8 v5106 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5106 = v5105;

c01_037d:;

	i8 v5107 = (i8)(intptr_t)(ws+4160);
	i8 v5108 = *(i8*)(intptr_t)v5107;
	i8 v5109 = (i8)(intptr_t)(ws+4168);
	i8 v5110 = *(i8*)(intptr_t)v5109;
	if (v5108==v5110) goto c01_0382; else goto c01_0381;

c01_0381:;

	i8 v5111 = (i8)(intptr_t)(ws+4176);
	i1 v5112 = *(i1*)(intptr_t)v5111;
	i8 v5113 = (i8)(intptr_t)(ws+4160);
	i8 v5114 = *(i8*)(intptr_t)v5113;
	i8 v5115 = v5114+(+64);
	i1 v5116 = *(i1*)(intptr_t)v5115;
	i1 v5117 = v5112|v5116;
	i8 v5118 = (i8)(intptr_t)(ws+4160);
	i8 v5119 = *(i8*)(intptr_t)v5118;
	i8 v5120 = v5119+(+66);
	i1 v5121 = *(i1*)(intptr_t)v5120;
	i1 v5122 = v5117|v5121;
	i8 v5123 = (i8)(intptr_t)(ws+4160);
	i8 v5124 = *(i8*)(intptr_t)v5123;
	i8 v5125 = v5124+(+65);
	i1 v5126 = *(i1*)(intptr_t)v5125;
	i1 v5127 = v5122|v5126;
	i8 v5128 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5128 = v5127;

	i8 v5129 = (i8)(intptr_t)(ws+4160);
	i8 v5130 = *(i8*)(intptr_t)v5129;
	i8 v5131 = (i8)(intptr_t)(ws+4168);
	i8 v5132 = *(i8*)(intptr_t)v5131;
	if (v5130==v5132) goto c01_0386; else goto c01_0387;

c01_0386:;

	goto c01_0382;

c01_0387:;

c01_0383:;

	i8 v5133 = (i8)(intptr_t)(ws+4160);
	i8 v5134 = *(i8*)(intptr_t)v5133;
	i8 v5135 = *(i8*)(intptr_t)v5134;
	i8 v5136 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5136 = v5135;

	goto c01_037d;

c01_0382:;

}

// BlockRegisters workspace at ws+4160 length ws+17
void f379_BlockRegisters(void) {

	i8 v5164 = (i8)(intptr_t)(ws+4160);
	i8 v5165 = *(i8*)(intptr_t)v5164;
	i8 v5166 = (i8)(intptr_t)(ws+4168);
	i8 v5167 = *(i8*)(intptr_t)v5166;
	if (v5165==v5167) goto c01_0390; else goto c01_0391;

c01_0390:;

	return;

c01_0391:;

c01_038d:;

	i8 v5168 = (i8)(intptr_t)(ws+4160);
	i8 v5169 = *(i8*)(intptr_t)v5168;
	i8 v5170 = *(i8*)(intptr_t)v5169;
	i8 v5171 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5171 = v5170;

c01_0392:;

	i8 v5172 = (i8)(intptr_t)(ws+4160);
	i8 v5173 = *(i8*)(intptr_t)v5172;
	i8 v5174 = (i8)(intptr_t)(ws+4168);
	i8 v5175 = *(i8*)(intptr_t)v5174;
	if (v5173==v5175) goto c01_0397; else goto c01_0396;

c01_0396:;

	i8 v5176 = (i8)(intptr_t)(ws+4160);
	i8 v5177 = *(i8*)(intptr_t)v5176;
	i8 v5178 = v5177+(+64);
	i1 v5179 = *(i1*)(intptr_t)v5178;
	i8 v5180 = (i8)(intptr_t)(ws+4176);
	i1 v5181 = *(i1*)(intptr_t)v5180;
	i1 v5182 = v5179|v5181;
	i8 v5183 = (i8)(intptr_t)(ws+4160);
	i8 v5184 = *(i8*)(intptr_t)v5183;
	i8 v5185 = v5184+(+64);
	*(i1*)(intptr_t)v5185 = v5182;

	i8 v5186 = (i8)(intptr_t)(ws+4160);
	i8 v5187 = *(i8*)(intptr_t)v5186;
	i8 v5188 = v5187+(+65);
	i1 v5189 = *(i1*)(intptr_t)v5188;
	i8 v5190 = (i8)(intptr_t)(ws+4176);
	i1 v5191 = *(i1*)(intptr_t)v5190;
	i1 v5192 = v5189|v5191;
	i8 v5193 = (i8)(intptr_t)(ws+4160);
	i8 v5194 = *(i8*)(intptr_t)v5193;
	i8 v5195 = v5194+(+65);
	*(i1*)(intptr_t)v5195 = v5192;

	i8 v5196 = (i8)(intptr_t)(ws+4160);
	i8 v5197 = *(i8*)(intptr_t)v5196;
	i8 v5198 = v5197+(+66);
	i1 v5199 = *(i1*)(intptr_t)v5198;
	i8 v5200 = (i8)(intptr_t)(ws+4176);
	i1 v5201 = *(i1*)(intptr_t)v5200;
	i1 v5202 = v5199|v5201;
	i8 v5203 = (i8)(intptr_t)(ws+4160);
	i8 v5204 = *(i8*)(intptr_t)v5203;
	i8 v5205 = v5204+(+66);
	*(i1*)(intptr_t)v5205 = v5202;

	i8 v5206 = (i8)(intptr_t)(ws+4160);
	i8 v5207 = *(i8*)(intptr_t)v5206;
	i8 v5208 = (i8)(intptr_t)(ws+4168);
	i8 v5209 = *(i8*)(intptr_t)v5208;
	if (v5207==v5209) goto c01_039b; else goto c01_039c;

c01_039b:;

	goto c01_0397;

c01_039c:;

c01_0398:;

	i8 v5210 = (i8)(intptr_t)(ws+4160);
	i8 v5211 = *(i8*)(intptr_t)v5210;
	i8 v5212 = *(i8*)(intptr_t)v5211;
	i8 v5213 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5213 = v5212;

	goto c01_0392;

c01_0397:;

}
const i1 c01_s01cc[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x73,0x70,0x69,0x6c,0x6c,0x73,0 };
	void f69_SimpleError(void);

// CreateSpill workspace at ws+4160 length ws+24
void f382_CreateSpill(void) {

	i8 v5283 = (i8)(intptr_t)(ws+4160);
	i8 v5284 = *(i8*)(intptr_t)v5283;
	i8 v5285 = v5284+(+83);
	i1 v5286 = *(i1*)(intptr_t)v5285;
	i8 v5287 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5287 = v5286;

	i8 v5288 = (i8)(intptr_t)(ws+4170);
	i1 v5289 = *(i1*)(intptr_t)v5288;
	i1 v5290 = (i1)+5;
	if (v5289==v5290) goto c01_03b0; else goto c01_03b1;

c01_03b0:;

	i8 v5291 = (i8)(intptr_t)c01_s01cc;
	*(i8*)(intptr_t)(ws+4288) = v5291;
	i8 v5292 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5292)();

c01_03b1:;

c01_03ad:;

	i8 v5293 = (i8)(intptr_t)(ws+4160);
	i8 v5294 = *(i8*)(intptr_t)v5293;
	i8 v5295 = v5294+(+67);
	i8 v5296 = (i8)(intptr_t)(ws+4170);
	i1 v5297 = *(i1*)(intptr_t)v5296;
	i8 v5298 = v5297;
	i1 v5299 = (i1)+1;
	i8 v5300 = ((i8)v5298)<<v5299;
	i8 v5301 = v5295+v5300;
	i8 v5302 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5302 = v5301;

	i8 v5303 = (i8)(intptr_t)(ws+4168);
	i1 v5304 = *(i1*)(intptr_t)v5303;
	i8 v5305 = (i8)(intptr_t)(ws+4176);
	i8 v5306 = *(i8*)(intptr_t)v5305;
	*(i1*)(intptr_t)v5306 = v5304;

	i8 v5307 = (i8)(intptr_t)(ws+4169);
	i1 v5308 = *(i1*)(intptr_t)v5307;
	i8 v5309 = (i8)(intptr_t)(ws+4176);
	i8 v5310 = *(i8*)(intptr_t)v5309;
	i8 v5311 = v5310+(+1);
	*(i1*)(intptr_t)v5311 = v5308;

	i8 v5312 = (i8)(intptr_t)(ws+4170);
	i1 v5313 = *(i1*)(intptr_t)v5312;
	i1 v5314 = v5313+(+1);
	i8 v5315 = (i8)(intptr_t)(ws+4160);
	i8 v5316 = *(i8*)(intptr_t)v5315;
	i8 v5317 = v5316+(+83);
	*(i1*)(intptr_t)v5317 = v5314;

}
const i1 c01_s01cd[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x72,0x65,0x6c,0x6f,0x61,0x64,0x73,0 };
	void f69_SimpleError(void);

// CreateReload workspace at ws+4160 length ws+24
void f383_CreateReload(void) {

	i8 v5318 = (i8)(intptr_t)(ws+4160);
	i8 v5319 = *(i8*)(intptr_t)v5318;
	i8 v5320 = v5319+(+84);
	i1 v5321 = *(i1*)(intptr_t)v5320;
	i8 v5322 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5322 = v5321;

	i8 v5323 = (i8)(intptr_t)(ws+4170);
	i1 v5324 = *(i1*)(intptr_t)v5323;
	i1 v5325 = (i1)+5;
	if (v5324==v5325) goto c01_03b5; else goto c01_03b6;

c01_03b5:;

	i8 v5326 = (i8)(intptr_t)c01_s01cd;
	*(i8*)(intptr_t)(ws+4288) = v5326;
	i8 v5327 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5327)();

c01_03b6:;

c01_03b2:;

	i8 v5328 = (i8)(intptr_t)(ws+4160);
	i8 v5329 = *(i8*)(intptr_t)v5328;
	i8 v5330 = v5329+(+75);
	i8 v5331 = (i8)(intptr_t)(ws+4170);
	i1 v5332 = *(i1*)(intptr_t)v5331;
	i8 v5333 = v5332;
	i1 v5334 = (i1)+1;
	i8 v5335 = ((i8)v5333)<<v5334;
	i8 v5336 = v5330+v5335;
	i8 v5337 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5337 = v5336;

	i8 v5338 = (i8)(intptr_t)(ws+4168);
	i1 v5339 = *(i1*)(intptr_t)v5338;
	i8 v5340 = (i8)(intptr_t)(ws+4176);
	i8 v5341 = *(i8*)(intptr_t)v5340;
	*(i1*)(intptr_t)v5341 = v5339;

	i8 v5342 = (i8)(intptr_t)(ws+4169);
	i1 v5343 = *(i1*)(intptr_t)v5342;
	i8 v5344 = (i8)(intptr_t)(ws+4176);
	i8 v5345 = *(i8*)(intptr_t)v5344;
	i8 v5346 = v5345+(+1);
	*(i1*)(intptr_t)v5346 = v5343;

	i8 v5347 = (i8)(intptr_t)(ws+4170);
	i1 v5348 = *(i1*)(intptr_t)v5347;
	i1 v5349 = v5348+(+1);
	i8 v5350 = (i8)(intptr_t)(ws+4160);
	i8 v5351 = *(i8*)(intptr_t)v5350;
	i8 v5352 = v5351+(+84);
	*(i1*)(intptr_t)v5352 = v5349;

}
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);

// ShuffleRegisters workspace at ws+4128 length ws+25
void f384_ShuffleRegisters(void) {

	i1 v5353 = (i1)+0;
	i8 v5354 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5354 = v5353;

	i1 v5355 = (i1)+0;
	i8 v5356 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5356 = v5355;

	i8 v5357 = (i8)(intptr_t)(ws+4128);
	i8 v5358 = *(i8*)(intptr_t)v5357;
	i8 v5359 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5359 = v5358;

	i1 v5360 = (i1)+4;
	i8 v5361 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5361 = v5360;

c01_03b7:;

	i8 v5362 = (i8)(intptr_t)(ws+4152);
	i1 v5363 = *(i1*)(intptr_t)v5362;
	i1 v5364 = (i1)+0;
	if (v5363==v5364) goto c01_03bc; else goto c01_03bb;

c01_03bb:;

	i8 v5365 = (i8)(intptr_t)(ws+4136);
	i1 v5366 = *(i1*)(intptr_t)v5365;
	i8 v5367 = (i8)(intptr_t)(ws+4144);
	i8 v5368 = *(i8*)(intptr_t)v5367;
	i8 v5369 = v5368+(+1);
	i1 v5370 = *(i1*)(intptr_t)v5369;
	i1 v5371 = v5366|v5370;
	i8 v5372 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5372 = v5371;

	i8 v5373 = (i8)(intptr_t)(ws+4137);
	i1 v5374 = *(i1*)(intptr_t)v5373;
	i8 v5375 = (i8)(intptr_t)(ws+4144);
	i8 v5376 = *(i8*)(intptr_t)v5375;
	i1 v5377 = *(i1*)(intptr_t)v5376;
	i1 v5378 = v5374|v5377;
	i8 v5379 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5379 = v5378;

	i8 v5380 = (i8)(intptr_t)(ws+4152);
	i1 v5381 = *(i1*)(intptr_t)v5380;
	i1 v5382 = v5381+(-1);
	i8 v5383 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5383 = v5382;

	i8 v5384 = (i8)(intptr_t)(ws+4144);
	i8 v5385 = *(i8*)(intptr_t)v5384;
	i8 v5386 = v5385+(+2);
	i8 v5387 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5387 = v5386;

	goto c01_03b7;

c01_03bc:;

c01_03bd:;

	i8 v5388 = (i8)(intptr_t)(ws+4128);
	i8 v5389 = *(i8*)(intptr_t)v5388;
	i8 v5390 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5390 = v5389;

	i1 v5391 = (i1)+4;
	i8 v5392 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5392 = v5391;

c01_03bf:;

	i8 v5393 = (i8)(intptr_t)(ws+4152);
	i1 v5394 = *(i1*)(intptr_t)v5393;
	i1 v5395 = (i1)+0;
	if (v5394==v5395) goto c01_03c4; else goto c01_03c3;

c01_03c3:;

	i8 v5396 = (i8)(intptr_t)(ws+4144);
	i8 v5397 = *(i8*)(intptr_t)v5396;
	i1 v5398 = *(i1*)(intptr_t)v5397;
	i1 v5399 = (i1)+0;
	if (v5398==v5399) goto c01_03cb; else goto c01_03cc;

c01_03cc:;

	i8 v5400 = (i8)(intptr_t)(ws+4144);
	i8 v5401 = *(i8*)(intptr_t)v5400;
	i8 v5402 = v5401+(+1);
	i1 v5403 = *(i1*)(intptr_t)v5402;
	i1 v5404 = (i1)+0;
	if (v5403==v5404) goto c01_03ca; else goto c01_03cb;

c01_03ca:;

	goto c01_03c4;

c01_03cb:;

c01_03c5:;

	i8 v5405 = (i8)(intptr_t)(ws+4144);
	i8 v5406 = *(i8*)(intptr_t)v5405;
	i8 v5407 = v5406+(+2);
	i8 v5408 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5408 = v5407;

	i8 v5409 = (i8)(intptr_t)(ws+4152);
	i1 v5410 = *(i1*)(intptr_t)v5409;
	i1 v5411 = v5410+(-1);
	i8 v5412 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5412 = v5411;

	goto c01_03bf;

c01_03c4:;

	i8 v5413 = (i8)(intptr_t)(ws+4152);
	i1 v5414 = *(i1*)(intptr_t)v5413;
	i1 v5415 = (i1)+0;
	if (v5414==v5415) goto c01_03d1; else goto c01_03d0;

c01_03d0:;

	i8 v5416 = (i8)(intptr_t)(ws+4144);
	i8 v5417 = *(i8*)(intptr_t)v5416;
	i1 v5418 = *(i1*)(intptr_t)v5417;
	*(i1*)(intptr_t)(ws+4160) = v5418;
	i1 v5419 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v5419;
	i8 v5420 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5420)();

	i8 v5421 = (i8)(intptr_t)(ws+4137);
	i1 v5422 = *(i1*)(intptr_t)v5421;
	i8 v5423 = (i8)(intptr_t)(ws+4144);
	i8 v5424 = *(i8*)(intptr_t)v5423;
	i1 v5425 = *(i1*)(intptr_t)v5424;
	i1 v5426 = ~v5425;
	i1 v5427 = v5422&v5426;
	i8 v5428 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5428 = v5427;

	i1 v5429 = (i1)+0;
	i8 v5430 = (i8)(intptr_t)(ws+4144);
	i8 v5431 = *(i8*)(intptr_t)v5430;
	*(i1*)(intptr_t)v5431 = v5429;

	goto c01_03bd;

c01_03d1:;

c01_03cd:;

	i8 v5432 = (i8)(intptr_t)(ws+4128);
	i8 v5433 = *(i8*)(intptr_t)v5432;
	i8 v5434 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5434 = v5433;

	i1 v5435 = (i1)+4;
	i8 v5436 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5436 = v5435;

c01_03d2:;

	i8 v5437 = (i8)(intptr_t)(ws+4152);
	i1 v5438 = *(i1*)(intptr_t)v5437;
	i1 v5439 = (i1)+0;
	if (v5438==v5439) goto c01_03d7; else goto c01_03d6;

c01_03d6:;

	i8 v5440 = (i8)(intptr_t)(ws+4144);
	i8 v5441 = *(i8*)(intptr_t)v5440;
	i1 v5442 = *(i1*)(intptr_t)v5441;
	i1 v5443 = (i1)+0;
	if (v5442==v5443) goto c01_03e0; else goto c01_03e2;

c01_03e2:;

	i8 v5444 = (i8)(intptr_t)(ws+4144);
	i8 v5445 = *(i8*)(intptr_t)v5444;
	i8 v5446 = v5445+(+1);
	i1 v5447 = *(i1*)(intptr_t)v5446;
	i1 v5448 = (i1)+0;
	if (v5447==v5448) goto c01_03e0; else goto c01_03e1;

c01_03e1:;

	i8 v5449 = (i8)(intptr_t)(ws+4144);
	i8 v5450 = *(i8*)(intptr_t)v5449;
	i8 v5451 = v5450+(+1);
	i1 v5452 = *(i1*)(intptr_t)v5451;
	i8 v5453 = (i8)(intptr_t)(ws+4137);
	i1 v5454 = *(i1*)(intptr_t)v5453;
	i1 v5455 = v5452&v5454;
	i1 v5456 = (i1)+0;
	if (v5455==v5456) goto c01_03df; else goto c01_03e0;

c01_03df:;

	goto c01_03d7;

c01_03e0:;

c01_03d8:;

	i8 v5457 = (i8)(intptr_t)(ws+4144);
	i8 v5458 = *(i8*)(intptr_t)v5457;
	i8 v5459 = v5458+(+2);
	i8 v5460 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5460 = v5459;

	i8 v5461 = (i8)(intptr_t)(ws+4152);
	i1 v5462 = *(i1*)(intptr_t)v5461;
	i1 v5463 = v5462+(-1);
	i8 v5464 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5464 = v5463;

	goto c01_03d2;

c01_03d7:;

	i8 v5465 = (i8)(intptr_t)(ws+4152);
	i1 v5466 = *(i1*)(intptr_t)v5465;
	i1 v5467 = (i1)+0;
	if (v5466==v5467) goto c01_03e7; else goto c01_03e6;

c01_03e6:;

	i8 v5468 = (i8)(intptr_t)(ws+4144);
	i8 v5469 = *(i8*)(intptr_t)v5468;
	i1 v5470 = *(i1*)(intptr_t)v5469;
	*(i1*)(intptr_t)(ws+4160) = v5470;
	i8 v5471 = (i8)(intptr_t)(ws+4144);
	i8 v5472 = *(i8*)(intptr_t)v5471;
	i8 v5473 = v5472+(+1);
	i1 v5474 = *(i1*)(intptr_t)v5473;
	*(i1*)(intptr_t)(ws+4161) = v5474;
	i8 v5475 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5475)();

	i8 v5476 = (i8)(intptr_t)(ws+4137);
	i1 v5477 = *(i1*)(intptr_t)v5476;
	i8 v5478 = (i8)(intptr_t)(ws+4144);
	i8 v5479 = *(i8*)(intptr_t)v5478;
	i1 v5480 = *(i1*)(intptr_t)v5479;
	i1 v5481 = ~v5480;
	i1 v5482 = v5477&v5481;
	i8 v5483 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5483 = v5482;

	i8 v5484 = (i8)(intptr_t)(ws+4136);
	i1 v5485 = *(i1*)(intptr_t)v5484;
	i8 v5486 = (i8)(intptr_t)(ws+4144);
	i8 v5487 = *(i8*)(intptr_t)v5486;
	i8 v5488 = v5487+(+1);
	i1 v5489 = *(i1*)(intptr_t)v5488;
	i1 v5490 = ~v5489;
	i1 v5491 = v5485&v5490;
	i8 v5492 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5492 = v5491;

	i1 v5493 = (i1)+0;
	i8 v5494 = (i8)(intptr_t)(ws+4144);
	i8 v5495 = *(i8*)(intptr_t)v5494;
	*(i1*)(intptr_t)v5495 = v5493;

	i1 v5496 = (i1)+0;
	i8 v5497 = (i8)(intptr_t)(ws+4144);
	i8 v5498 = *(i8*)(intptr_t)v5497;
	i8 v5499 = v5498+(+1);
	*(i1*)(intptr_t)v5499 = v5496;

	goto c01_03bd;

c01_03e7:;

c01_03e3:;

	i8 v5500 = (i8)(intptr_t)(ws+4128);
	i8 v5501 = *(i8*)(intptr_t)v5500;
	i8 v5502 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5502 = v5501;

	i1 v5503 = (i1)+4;
	i8 v5504 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5504 = v5503;

c01_03e8:;

	i8 v5505 = (i8)(intptr_t)(ws+4152);
	i1 v5506 = *(i1*)(intptr_t)v5505;
	i1 v5507 = (i1)+0;
	if (v5506==v5507) goto c01_03ed; else goto c01_03ec;

c01_03ec:;

	i8 v5508 = (i8)(intptr_t)(ws+4144);
	i8 v5509 = *(i8*)(intptr_t)v5508;
	i1 v5510 = *(i1*)(intptr_t)v5509;
	i1 v5511 = (i1)+0;
	if (v5510==v5511) goto c01_03f5; else goto c01_03f4;

c01_03f5:;

	i8 v5512 = (i8)(intptr_t)(ws+4144);
	i8 v5513 = *(i8*)(intptr_t)v5512;
	i8 v5514 = v5513+(+1);
	i1 v5515 = *(i1*)(intptr_t)v5514;
	i1 v5516 = (i1)+0;
	if (v5515==v5516) goto c01_03f4; else goto c01_03f3;

c01_03f3:;

	goto c01_03ed;

c01_03f4:;

c01_03ee:;

	i8 v5517 = (i8)(intptr_t)(ws+4144);
	i8 v5518 = *(i8*)(intptr_t)v5517;
	i8 v5519 = v5518+(+2);
	i8 v5520 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5520 = v5519;

	i8 v5521 = (i8)(intptr_t)(ws+4152);
	i1 v5522 = *(i1*)(intptr_t)v5521;
	i1 v5523 = v5522+(-1);
	i8 v5524 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5524 = v5523;

	goto c01_03e8;

c01_03ed:;

	i8 v5525 = (i8)(intptr_t)(ws+4152);
	i1 v5526 = *(i1*)(intptr_t)v5525;
	i1 v5527 = (i1)+0;
	if (v5526==v5527) goto c01_03fa; else goto c01_03f9;

c01_03f9:;

	i1 v5528 = (i1)+0;
	*(i1*)(intptr_t)(ws+4160) = v5528;
	i8 v5529 = (i8)(intptr_t)(ws+4144);
	i8 v5530 = *(i8*)(intptr_t)v5529;
	i8 v5531 = v5530+(+1);
	i1 v5532 = *(i1*)(intptr_t)v5531;
	*(i1*)(intptr_t)(ws+4161) = v5532;
	i8 v5533 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5533)();

	i8 v5534 = (i8)(intptr_t)(ws+4136);
	i1 v5535 = *(i1*)(intptr_t)v5534;
	i8 v5536 = (i8)(intptr_t)(ws+4144);
	i8 v5537 = *(i8*)(intptr_t)v5536;
	i8 v5538 = v5537+(+1);
	i1 v5539 = *(i1*)(intptr_t)v5538;
	i1 v5540 = ~v5539;
	i1 v5541 = v5535&v5540;
	i8 v5542 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5542 = v5541;

	i1 v5543 = (i1)+0;
	i8 v5544 = (i8)(intptr_t)(ws+4144);
	i8 v5545 = *(i8*)(intptr_t)v5544;
	i8 v5546 = v5545+(+1);
	*(i1*)(intptr_t)v5546 = v5543;

	goto c01_03bd;

c01_03fa:;

c01_03f6:;

	i8 v5547 = (i8)(intptr_t)(ws+4128);
	i8 v5548 = *(i8*)(intptr_t)v5547;
	i8 v5549 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5549 = v5548;

	i1 v5550 = (i1)+4;
	i8 v5551 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5551 = v5550;

c01_03fb:;

	i8 v5552 = (i8)(intptr_t)(ws+4152);
	i1 v5553 = *(i1*)(intptr_t)v5552;
	i1 v5554 = (i1)+0;
	if (v5553==v5554) goto c01_0400; else goto c01_03ff;

c01_03ff:;

	i8 v5555 = (i8)(intptr_t)(ws+4144);
	i8 v5556 = *(i8*)(intptr_t)v5555;
	i1 v5557 = *(i1*)(intptr_t)v5556;
	i1 v5558 = (i1)+0;
	if (v5557==v5558) goto c01_0407; else goto c01_0408;

c01_0408:;

	i8 v5559 = (i8)(intptr_t)(ws+4144);
	i8 v5560 = *(i8*)(intptr_t)v5559;
	i8 v5561 = v5560+(+1);
	i1 v5562 = *(i1*)(intptr_t)v5561;
	i1 v5563 = (i1)+0;
	if (v5562==v5563) goto c01_0407; else goto c01_0406;

c01_0406:;

	goto c01_0400;

c01_0407:;

c01_0401:;

	i8 v5564 = (i8)(intptr_t)(ws+4144);
	i8 v5565 = *(i8*)(intptr_t)v5564;
	i8 v5566 = v5565+(+2);
	i8 v5567 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5567 = v5566;

	i8 v5568 = (i8)(intptr_t)(ws+4152);
	i1 v5569 = *(i1*)(intptr_t)v5568;
	i1 v5570 = v5569+(-1);
	i8 v5571 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5571 = v5570;

	goto c01_03fb;

c01_0400:;

	i8 v5572 = (i8)(intptr_t)(ws+4152);
	i1 v5573 = *(i1*)(intptr_t)v5572;
	i1 v5574 = (i1)+0;
	if (v5573==v5574) goto c01_040d; else goto c01_040c;

c01_040c:;

	i8 v5575 = (i8)(intptr_t)(ws+4144);
	i8 v5576 = *(i8*)(intptr_t)v5575;
	i1 v5577 = *(i1*)(intptr_t)v5576;
	*(i1*)(intptr_t)(ws+4160) = v5577;
	i1 v5578 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v5578;
	i8 v5579 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5579)();

	i8 v5580 = (i8)(intptr_t)(ws+4137);
	i1 v5581 = *(i1*)(intptr_t)v5580;
	i8 v5582 = (i8)(intptr_t)(ws+4144);
	i8 v5583 = *(i8*)(intptr_t)v5582;
	i1 v5584 = *(i1*)(intptr_t)v5583;
	i1 v5585 = ~v5584;
	i1 v5586 = v5581&v5585;
	i8 v5587 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5587 = v5586;

	i1 v5588 = (i1)+0;
	i8 v5589 = (i8)(intptr_t)(ws+4144);
	i8 v5590 = *(i8*)(intptr_t)v5589;
	*(i1*)(intptr_t)v5590 = v5588;

	goto c01_03bd;

c01_040d:;

c01_0409:;

	goto c01_03be;

c01_03be:;

}
	void f62_PushNode(void);
	void f64_NextNode(void);
	void f20_print_hex_i32(void);
	void f8_print_char(void);
	void f17_print_i8(void);
	void f8_print_char(void);
	void f79_MidcodeName(void);
	void f11_print(void);
	void f8_print_char(void);
	void f20_print_hex_i32(void);
	void f8_print_char(void);
	void f20_print_hex_i32(void);
	void f8_print_char(void);
	void f20_print_hex_i32(void);
	void f8_print_char(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);

// PrintNodes workspace at ws+4184 length ws+40
void f385_PrintNodes(void) {

	i8 v5591 = (i8)(intptr_t)(ws+192);
	i8 v5592 = *(i8*)(intptr_t)v5591;
	i8 v5593 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v5593 = v5592;

	i8 v5594 = (i8)(intptr_t)(ws+4184);
	i8 v5595 = *(i8*)(intptr_t)v5594;
	*(i8*)(intptr_t)(ws+4240) = v5595;
	i8 v5596 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v5596)();

c01_040e:;

	i8 v5597 = (i8)(intptr_t)(ws+192);
	i8 v5598 = *(i8*)(intptr_t)v5597;
	i8 v5599 = (i8)(intptr_t)(ws+4192);
	i8 v5600 = *(i8*)(intptr_t)v5599;
	if (v5598==v5600) goto c01_0413; else goto c01_0412;

c01_0412:;

	i8 v5601 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v5601)();

	i8 v5602 = *(i8*)(intptr_t)(ws+4224);
	i8 v5603 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v5603 = v5602;

	i8 v5604 = (i8)(intptr_t)(ws+4200);
	i8 v5605 = *(i8*)(intptr_t)v5604;
	i8 v5606 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v5606 = v5605;

	i8 v5607 = (i8)(intptr_t)(ws+4208);
	i8 v5608 = *(i8*)(intptr_t)v5607;
	i8 v5609 = (i8)+0;
	if (v5608==v5609) goto c01_0417; else goto c01_0418;

c01_0417:;

	goto c01_0413;

c01_0418:;

c01_0414:;

	i8 v5610 = (i8)(intptr_t)(ws+4208);
	i8 v5611 = *(i8*)(intptr_t)v5610;
	i4 v5612 = v5611;
	*(i4*)(intptr_t)(ws+4296) = v5612;
	i8 v5613 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5613)();

	i1 v5614 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5614;
	i8 v5615 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5615)();

	i8 v5616 = (i8)(intptr_t)(ws+4208);
	i8 v5617 = *(i8*)(intptr_t)v5616;
	i8 v5618 = v5617+(+256);
	i1 v5619 = *(i1*)(intptr_t)v5618;
	*(i1*)(intptr_t)(ws+4240) = v5619;
	i8 v5620 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v5620)();

	i1 v5621 = (i1)+61;
	*(i1*)(intptr_t)(ws+4312) = v5621;
	i8 v5622 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5622)();

	i8 v5623 = (i8)(intptr_t)(ws+4208);
	i8 v5624 = *(i8*)(intptr_t)v5623;
	i8 v5625 = v5624+(+256);
	i1 v5626 = *(i1*)(intptr_t)v5625;
	*(i1*)(intptr_t)(ws+4224) = v5626;
	i8 v5627 = (i8)(intptr_t)(f79_MidcodeName);

	((void(*)(void))(intptr_t)v5627)();

	i8 v5628 = *(i8*)(intptr_t)(ws+4232);
	i8 v5629 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v5629 = v5628;

	i8 v5630 = (i8)(intptr_t)(ws+4216);
	i8 v5631 = *(i8*)(intptr_t)v5630;
	*(i8*)(intptr_t)(ws+4296) = v5631;
	i8 v5632 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5632)();

	i1 v5633 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5633;
	i8 v5634 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5634)();

	i8 v5635 = (i8)(intptr_t)(ws+4208);
	i8 v5636 = *(i8*)(intptr_t)v5635;
	i8 v5637 = v5636+(+56);
	i1 v5638 = *(i1*)(intptr_t)v5637;
	i4 v5639 = v5638;
	*(i4*)(intptr_t)(ws+4296) = v5639;
	i8 v5640 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5640)();

	i1 v5641 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5641;
	i8 v5642 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5642)();

	i8 v5643 = (i8)(intptr_t)(ws+4208);
	i8 v5644 = *(i8*)(intptr_t)v5643;
	i8 v5645 = v5644+(+57);
	i1 v5646 = *(i1*)(intptr_t)v5645;
	i4 v5647 = v5646;
	*(i4*)(intptr_t)(ws+4296) = v5647;
	i8 v5648 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5648)();

	i1 v5649 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5649;
	i8 v5650 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5650)();

	i8 v5651 = (i8)(intptr_t)(ws+4208);
	i8 v5652 = *(i8*)(intptr_t)v5651;
	i8 v5653 = v5652+(+24);
	i8 v5654 = *(i8*)(intptr_t)v5653;
	i4 v5655 = v5654;
	*(i4*)(intptr_t)(ws+4296) = v5655;
	i8 v5656 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5656)();

	i1 v5657 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5657;
	i8 v5658 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5658)();

	i8 v5659 = (i8)(intptr_t)(ws+4208);
	i8 v5660 = *(i8*)(intptr_t)v5659;
	i8 v5661 = v5660+(+32);
	i8 v5662 = *(i8*)(intptr_t)v5661;
	i4 v5663 = v5662;
	*(i4*)(intptr_t)(ws+4296) = v5663;
	i8 v5664 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5664)();

	i8 v5665 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v5665)();

	goto c01_040e;

c01_0413:;

}
	void f376_IsStackedRegister(void);
	void f376_IsStackedRegister(void);
	void f31_MemCopy(void);

// IsSimpleValue workspace at ws+4224 length ws+33
void f389_IsSimpleValue(void) {

	i1 v5787 = (i1)+0;
	i8 v5788 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5788 = v5787;

	i8 v5789 = (i8)(intptr_t)(ws+4224);
	i8 v5790 = *(i8*)(intptr_t)v5789;
	i8 v5791 = v5790+(+48);
	i1 v5792 = *(i1*)(intptr_t)v5791;
	*(i1*)(intptr_t)(ws+4264) = v5792;
	i8 v5793 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v5793)();

	i1 v5794 = *(i1*)(intptr_t)(ws+4265);
	i8 v5795 = (i8)(intptr_t)(ws+4241);
	*(i1*)(intptr_t)v5795 = v5794;

	i8 v5796 = (i8)(intptr_t)(ws+4241);
	i1 v5797 = *(i1*)(intptr_t)v5796;
	i1 v5798 = (i1)+0;
	if (v5797==v5798) goto c01_0444; else goto c01_0445;

c01_0444:;

	i8 v5799 = (i8)(intptr_t)(ws+4224);
	i8 v5800 = *(i8*)(intptr_t)v5799;
	i8 v5801 = v5800+(+16);
	i8 v5802 = *(i8*)(intptr_t)v5801;
	i8 v5803 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v5803 = v5802;

	i8 v5804 = (i8)(intptr_t)(ws+4248);
	i8 v5805 = *(i8*)(intptr_t)v5804;
	i8 v5806 = v5805+(+256);
	i1 v5807 = *(i1*)(intptr_t)v5806;
	i1 v5808 = (i1)+24;
	if (v5807==v5808) goto c01_0449; else goto c01_044a;

c01_0449:;

	i8 v5809 = (i8)(intptr_t)(ws+4248);
	i8 v5810 = *(i8*)(intptr_t)v5809;
	i8 v5811 = v5810+(+24);
	i8 v5812 = *(i8*)(intptr_t)v5811;
	i8 v5813 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v5813 = v5812;

c01_044a:;

c01_0446:;

	i8 v5814 = (i8)(intptr_t)(ws+4248);
	i8 v5815 = *(i8*)(intptr_t)v5814;
	i8 v5816 = v5815+(+57);
	i1 v5817 = *(i1*)(intptr_t)v5816;
	*(i1*)(intptr_t)(ws+4264) = v5817;
	i8 v5818 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v5818)();

	i1 v5819 = *(i1*)(intptr_t)(ws+4265);
	i8 v5820 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v5820 = v5819;

	i8 v5821 = (i8)(intptr_t)(ws+4248);
	i8 v5822 = *(i8*)(intptr_t)v5821;
	i8 v5823 = v5822+(+24);
	i8 v5824 = *(i8*)(intptr_t)v5823;
	i8 v5825 = (i8)+0;
	if (v5824==v5825) goto c01_0451; else goto c01_0452;

c01_0452:;

	i8 v5826 = (i8)(intptr_t)(ws+4256);
	i1 v5827 = *(i1*)(intptr_t)v5826;
	i1 v5828 = (i1)+0;
	if (v5827==v5828) goto c01_0450; else goto c01_0451;

c01_0450:;

	return;

c01_0451:;

c01_044b:;

	i8 v5829 = (i8)(intptr_t)(ws+4248);
	i8 v5830 = *(i8*)(intptr_t)v5829;
	i8 v5831 = v5830+(+256);
	i1 v5832 = *(i1*)(intptr_t)v5831;
	i1 v5833 = (i1)+42;
	if (v5832==v5833) goto c01_0456; else goto c01_0457;

c01_0456:;

	i8 v5834 = (i8)(intptr_t)(ws+4248);
	i8 v5835 = *(i8*)(intptr_t)v5834;
	*(i8*)(intptr_t)(ws+4272) = v5835;
	i8 v5836 = (i8)+18;
	*(i8*)(intptr_t)(ws+4280) = v5836;
	i8 v5837 = (i8)(intptr_t)(ws+4232);
	i8 v5838 = *(i8*)(intptr_t)v5837;
	*(i8*)(intptr_t)(ws+4288) = v5838;
	i8 v5839 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v5839)();

	i1 v5840 = (i1)+42;
	i8 v5841 = (i8)(intptr_t)(ws+4232);
	i8 v5842 = *(i8*)(intptr_t)v5841;
	i8 v5843 = v5842+(+19);
	*(i1*)(intptr_t)v5843 = v5840;

	i1 v5844 = (i1)+1;
	i8 v5845 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5845 = v5844;

	goto c01_0453;

c01_0457:;

	i8 v5846 = (i8)(intptr_t)(ws+4248);
	i8 v5847 = *(i8*)(intptr_t)v5846;
	i8 v5848 = v5847+(+256);
	i1 v5849 = *(i1*)(intptr_t)v5848;
	i1 v5850 = (i1)+40;
	if (v5849==v5850) goto c01_045a; else goto c01_045b;

c01_045a:;

	i8 v5851 = (i8)(intptr_t)(ws+4248);
	i8 v5852 = *(i8*)(intptr_t)v5851;
	i4 v5853 = *(i4*)(intptr_t)v5852;
	i8 v5854 = (i8)(intptr_t)(ws+4232);
	i8 v5855 = *(i8*)(intptr_t)v5854;
	*(i4*)(intptr_t)v5855 = v5853;

	i1 v5856 = (i1)+40;
	i8 v5857 = (i8)(intptr_t)(ws+4232);
	i8 v5858 = *(i8*)(intptr_t)v5857;
	i8 v5859 = v5858+(+19);
	*(i1*)(intptr_t)v5859 = v5856;

	i1 v5860 = (i1)+1;
	i8 v5861 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5861 = v5860;

c01_045b:;

c01_0453:;

c01_0445:;

c01_0441:;

}

// check_deref workspace at ws+4248 length ws+0
void f391_check_deref(void) {

	i8 v5872 = (i8)(intptr_t)(ws+4224);
	i8 v5873 = *(i8*)(intptr_t)v5872;
	i8 v5874 = *(i8*)(intptr_t)v5873;
	i8 v5875 = (i8)(intptr_t)(ws+4232);
	i8 v5876 = *(i8*)(intptr_t)v5875;
	i8 v5877 = *(i8*)(intptr_t)v5876;
	if (v5874==v5877) goto c01_046b; else goto c01_0469;

c01_046b:;

	i8 v5878 = (i8)(intptr_t)(ws+4224);
	i8 v5879 = *(i8*)(intptr_t)v5878;
	i8 v5880 = v5879+(+12);
	i2 v5881 = *(i2*)(intptr_t)v5880;
	i8 v5882 = (i8)(intptr_t)(ws+4224);
	i8 v5883 = *(i8*)(intptr_t)v5882;
	i8 v5884 = v5883+(+16);
	i2 v5885 = *(i2*)(intptr_t)v5884;
	i2 v5886 = v5881+v5885;
	i8 v5887 = (i8)(intptr_t)(ws+4232);
	i8 v5888 = *(i8*)(intptr_t)v5887;
	i8 v5889 = v5888+(+12);
	i2 v5890 = *(i2*)(intptr_t)v5889;
	i8 v5891 = (i8)(intptr_t)(ws+4232);
	i8 v5892 = *(i8*)(intptr_t)v5891;
	i8 v5893 = v5892+(+16);
	i2 v5894 = *(i2*)(intptr_t)v5893;
	i2 v5895 = v5890+v5894;
	if (v5886==v5895) goto c01_046a; else goto c01_0469;

c01_046a:;

	i8 v5896 = (i8)(intptr_t)(ws+4224);
	i8 v5897 = *(i8*)(intptr_t)v5896;
	i8 v5898 = v5897+(+10);
	i1 v5899 = *(i1*)(intptr_t)v5898;
	i8 v5900 = (i8)(intptr_t)(ws+4232);
	i8 v5901 = *(i8*)(intptr_t)v5900;
	i8 v5902 = v5901+(+10);
	i1 v5903 = *(i1*)(intptr_t)v5902;
	if (v5899==v5903) goto c01_0468; else goto c01_0469;

c01_0468:;

	i1 v5904 = (i1)+1;
	i8 v5905 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5905 = v5904;

c01_0469:;

c01_0461:;

}
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);

// SimpleValuesMatch workspace at ws+4224 length ws+17
void f390_SimpleValuesMatch(void) {

	i1 v5862 = (i1)+0;
	i8 v5863 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5863 = v5862;

	i8 v5864 = (i8)(intptr_t)(ws+4224);
	i8 v5865 = *(i8*)(intptr_t)v5864;
	i8 v5866 = v5865+(+19);
	i1 v5867 = *(i1*)(intptr_t)v5866;
	i8 v5868 = (i8)(intptr_t)(ws+4232);
	i8 v5869 = *(i8*)(intptr_t)v5868;
	i8 v5870 = v5869+(+19);
	i1 v5871 = *(i1*)(intptr_t)v5870;
	if (v5867==v5871) goto c01_0460; else goto c01_045f;

c01_045f:;

	return;

c01_0460:;

c01_045c:;


	i8 v5906 = (i8)(intptr_t)(ws+4224);
	i8 v5907 = *(i8*)(intptr_t)v5906;
	i8 v5908 = v5907+(+19);
	i1 v5909 = *(i1*)(intptr_t)v5908;

	if (v5909 != +45) goto c01_046d;

	i8 v5910 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v5910)();

	goto c01_046c;

c01_046d:;

	if (v5909 != +46) goto c01_046e;

	i8 v5911 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v5911)();

	goto c01_046c;

c01_046e:;

	if (v5909 != +47) goto c01_046f;

	i8 v5912 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v5912)();

	goto c01_046c;

c01_046f:;

	if (v5909 != +48) goto c01_0470;

	i8 v5913 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v5913)();

	goto c01_046c;

c01_0470:;

	if (v5909 != +42) goto c01_0471;

	i8 v5914 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v5914)();

	goto c01_046c;

c01_0471:;

	if (v5909 != +40) goto c01_0472;

	i8 v5915 = (i8)(intptr_t)(ws+4224);
	i8 v5916 = *(i8*)(intptr_t)v5915;
	i4 v5917 = *(i4*)(intptr_t)v5916;
	i8 v5918 = (i8)(intptr_t)(ws+4232);
	i8 v5919 = *(i8*)(intptr_t)v5918;
	i4 v5920 = *(i4*)(intptr_t)v5919;
	if (v5917==v5920) goto c01_0476; else goto c01_0477;

c01_0476:;

	i1 v5921 = (i1)+1;
	i8 v5922 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5922 = v5921;

c01_0477:;

c01_0473:;

c01_0472:;

c01_046c:;


}
	void f62_PushNode(void);
	void f152_AllocNewInstruction(void);
	void f63_PopNode(void);
	void f22_MemZero(void);
	void f22_MemZero(void);
	void f375_PopulateMatchBuffer(void);

// RewindRulePointers workspace at ws+4184 length ws+0
void f394_RewindRulePointers(void) {

	i8 v5970 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)(ws+4184) = v5970;
	i8 v5971 = (i8)+4;
	*(i8*)(intptr_t)(ws+4192) = v5971;
	i8 v5972 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v5972)();

	i8 v5973 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4184) = v5973;
	i8 v5974 = (i8)+32;
	*(i8*)(intptr_t)(ws+4192) = v5974;
	i8 v5975 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v5975)();

	i8 v5976 = (i8)(intptr_t)(ws+4096);
	i8 v5977 = *(i8*)(intptr_t)v5976;
	i8 v5978 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v5978 = v5977;

	i8 v5979 = (i8)(intptr_t)(ws+4080);
	i8 v5980 = *(i8*)(intptr_t)v5979;
	*(i8*)(intptr_t)(ws+4184) = v5980;
	i8 v5981 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4192) = v5981;
	i8 v5982 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)(ws+4200) = v5982;
	i8 v5983 = (i8)(intptr_t)(f375_PopulateMatchBuffer);

	((void(*)(void))(intptr_t)v5983)();

	i1 v5984 = (i1)+255;
	i8 v5985 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v5985 = v5984;

	i8 v5986 = (i8)(intptr_t)((i1*)f2___main_s035b);
	i8 v5987 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5987 = v5986;

	i8 v5988 = (i8)(intptr_t)((i1*)f2___main_s035c);
	i8 v5989 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v5989 = v5988;

	i8 v5990 = (i8)(intptr_t)((i1*)f2___main_s035d-7);
	i8 v5991 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v5991 = v5990;

}
	void f194_MatchPredicate(void);

// TestRule workspace at ws+4184 length ws+28
void f395_TestRule(void) {

	i1 v5992 = (i1)+0;
	i8 v5993 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v5993 = v5992;

	i8 v5994 = (i8)(intptr_t)(ws+4112);
	i8 v5995 = *(i8*)(intptr_t)v5994;
	i8 v5996 = v5995+(+1);
	i1 v5997 = *(i1*)(intptr_t)v5996;
	i1 v5998 = (i1)+0;
	if (v5997==v5998) goto c01_0487; else goto c01_0486;

c01_0486:;

	i8 v5999 = (i8)(intptr_t)(ws+4096);
	i8 v6000 = *(i8*)(intptr_t)v5999;
	i8 v6001 = v6000+(+56);
	i1 v6002 = *(i1*)(intptr_t)v6001;
	i8 v6003 = (i8)(intptr_t)(ws+4112);
	i8 v6004 = *(i8*)(intptr_t)v6003;
	i8 v6005 = v6004+(+1);
	i1 v6006 = *(i1*)(intptr_t)v6005;
	i1 v6007 = v6002&v6006;
	i1 v6008 = (i1)+0;
	if (v6007==v6008) goto c01_048b; else goto c01_048c;

c01_048b:;

	return;

c01_048c:;

c01_0488:;

	goto c01_0483;

c01_0487:;

	i8 v6009 = (i8)(intptr_t)(ws+4096);
	i8 v6010 = *(i8*)(intptr_t)v6009;
	i8 v6011 = v6010+(+56);
	i1 v6012 = *(i1*)(intptr_t)v6011;
	i1 v6013 = (i1)+0;
	if (v6012==v6013) goto c01_0491; else goto c01_0490;

c01_0490:;

	return;

c01_0491:;

c01_048d:;

c01_0483:;

	i8 v6014 = (i8)(intptr_t)(ws+4120);
	i8 v6015 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6015 = v6014;

	i8 v6016 = (i8)(intptr_t)(ws+4160);
	i8 v6017 = *(i8*)(intptr_t)v6016;
	i8 v6018 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6018 = v6017;

	i8 v6019 = (i8)(intptr_t)(ws+4112);
	i8 v6020 = *(i8*)(intptr_t)v6019;
	i8 v6021 = v6020+(+4);
	i1 v6022 = *(i1*)(intptr_t)v6021;
	i8 v6023 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6023 = v6022;

c01_0492:;

	i8 v6024 = (i8)(intptr_t)(ws+4208);
	i1 v6025 = *(i1*)(intptr_t)v6024;
	i1 v6026 = (i1)+0;
	if (v6025==v6026) goto c01_0497; else goto c01_0496;

c01_0496:;

	i8 v6027 = (i8)(intptr_t)(ws+4192);
	i8 v6028 = *(i8*)(intptr_t)v6027;
	i1 v6029 = *(i1*)(intptr_t)v6028;
	i8 v6030 = (i8)(intptr_t)(ws+4209);
	*(i1*)(intptr_t)v6030 = v6029;

	i8 v6031 = (i8)(intptr_t)(ws+4192);
	i8 v6032 = *(i8*)(intptr_t)v6031;
	i8 v6033 = v6032+(+1);
	i8 v6034 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6034 = v6033;

	i8 v6035 = (i8)(intptr_t)(ws+4208);
	i1 v6036 = *(i1*)(intptr_t)v6035;
	i1 v6037 = v6036&(+1);
	i1 v6038 = (i1)+0;
	if (v6037==v6038) goto c01_049c; else goto c01_049b;

c01_049b:;

	i8 v6039 = (i8)(intptr_t)(ws+4200);
	i8 v6040 = *(i8*)(intptr_t)v6039;
	i1 v6041 = *(i1*)(intptr_t)v6040;
	i8 v6042 = (i8)(intptr_t)(ws+4210);
	*(i1*)(intptr_t)v6042 = v6041;

	i8 v6043 = (i8)(intptr_t)(ws+4200);
	i8 v6044 = *(i8*)(intptr_t)v6043;
	i8 v6045 = v6044+(+1);
	i8 v6046 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6046 = v6045;

	i8 v6047 = (i8)(intptr_t)(ws+4209);
	i1 v6048 = *(i1*)(intptr_t)v6047;
	i8 v6049 = (i8)(intptr_t)(ws+4210);
	i1 v6050 = *(i1*)(intptr_t)v6049;
	if (v6048==v6050) goto c01_04a1; else goto c01_04a0;

c01_04a0:;

	return;

c01_04a1:;

c01_049d:;

c01_049c:;

c01_0498:;

	i8 v6051 = (i8)(intptr_t)(ws+4208);
	i1 v6052 = *(i1*)(intptr_t)v6051;
	i1 v6053 = (i1)+1;
	i1 v6054 = ((i1)v6052)>>v6053;
	i8 v6055 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6055 = v6054;

	goto c01_0492;

c01_0497:;

	i8 v6056 = (i8)(intptr_t)(ws+4104);
	i1 v6057 = *(i1*)(intptr_t)v6056;
	*(i1*)(intptr_t)(ws+4216) = v6057;
	i8 v6058 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4224) = v6058;
	i8 v6059 = (i8)(intptr_t)(f194_MatchPredicate);

	((void(*)(void))(intptr_t)v6059)();

	i1 v6060 = *(i1*)(intptr_t)(ws+4232);
	i8 v6061 = (i8)(intptr_t)(ws+4211);
	*(i1*)(intptr_t)v6061 = v6060;

	i8 v6062 = (i8)(intptr_t)(ws+4112);
	i8 v6063 = *(i8*)(intptr_t)v6062;
	i1 v6064 = *(i1*)(intptr_t)v6063;
	i1 v6065 = v6064&(+1);
	i1 v6066 = (i1)+0;
	if (v6065==v6066) goto c01_04a8; else goto c01_04a9;

c01_04a9:;

	i8 v6067 = (i8)(intptr_t)(ws+4211);
	i1 v6068 = *(i1*)(intptr_t)v6067;
	i1 v6069 = (i1)+0;
	if (v6068==v6069) goto c01_04a7; else goto c01_04a8;

c01_04a7:;

	return;

c01_04a8:;

c01_04a2:;

	i1 v6070 = (i1)+1;
	i8 v6071 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6071 = v6070;

}
	void f394_RewindRulePointers(void);
	void f78_AllocateNewNode(void);

// ConvertNodeToFallback workspace at ws+4184 length ws+33
void f396_ConvertNodeToFallback(void) {

	i8 v6094 = (i8)(intptr_t)(ws+4096);
	i8 v6095 = *(i8*)(intptr_t)v6094;
	i8 v6096 = (i8)(intptr_t)(ws+4184);
	*(i8*)(intptr_t)v6096 = v6095;

	i1 v6097 = (i1)+24;
	*(i1*)(intptr_t)(ws+4224) = v6097;
	i8 v6098 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v6098)();

	i8 v6099 = *(i8*)(intptr_t)(ws+4232);
	i8 v6100 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6100 = v6099;

	i8 v6101 = (i8)(intptr_t)(ws+4192);
	i8 v6102 = *(i8*)(intptr_t)v6101;
	i8 v6103 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v6103 = v6102;

	i8 v6104 = (i8)(intptr_t)(ws+4184);
	i8 v6105 = *(i8*)(intptr_t)v6104;
	i8 v6106 = (i8)(intptr_t)(ws+4096);
	i8 v6107 = *(i8*)(intptr_t)v6106;
	i8 v6108 = v6107+(+24);
	*(i8*)(intptr_t)v6108 = v6105;

	i8 v6109 = (i8)(intptr_t)(ws+4184);
	i8 v6110 = *(i8*)(intptr_t)v6109;
	i8 v6111 = v6110+(+48);
	i8 v6112 = *(i8*)(intptr_t)v6111;
	i8 v6113 = (i8)(intptr_t)(ws+4096);
	i8 v6114 = *(i8*)(intptr_t)v6113;
	i8 v6115 = v6114+(+48);
	*(i8*)(intptr_t)v6115 = v6112;

	i8 v6116 = (i8)(intptr_t)(ws+4096);
	i8 v6117 = *(i8*)(intptr_t)v6116;
	i8 v6118 = v6117+(+48);
	i8 v6119 = *(i8*)(intptr_t)v6118;
	i8 v6120 = v6119+(+16);
	i8 v6121 = *(i8*)(intptr_t)v6120;
	i8 v6122 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6122 = v6121;

	i8 v6123 = (i8)(intptr_t)(ws+4184);
	i8 v6124 = *(i8*)(intptr_t)v6123;
	i8 v6125 = v6124+(+56);
	i1 v6126 = *(i1*)(intptr_t)v6125;
	i8 v6127 = (i8)(intptr_t)(ws+4096);
	i8 v6128 = *(i8*)(intptr_t)v6127;
	i8 v6129 = v6128+(+56);
	*(i1*)(intptr_t)v6129 = v6126;

	i8 v6130 = (i8)(intptr_t)(ws+4200);
	i8 v6131 = *(i8*)(intptr_t)v6130;
	i8 v6132 = v6131+(+40);
	i8 v6133 = *(i8*)(intptr_t)v6132;
	i8 v6134 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6134 = v6133;

	i1 v6135 = (i1)+0;
	i8 v6136 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6136 = v6135;

c01_04b9:;

	i8 v6137 = (i8)(intptr_t)(ws+4216);
	i1 v6138 = *(i1*)(intptr_t)v6137;
	i1 v6139 = (i1)+4;
	if (v6138==v6139) goto c01_04be; else goto c01_04bd;

c01_04bd:;

	i8 v6140 = (i8)(intptr_t)(ws+4208);
	i8 v6141 = *(i8*)(intptr_t)v6140;
	i8 v6142 = v6141+(+16);
	i8 v6143 = (i8)(intptr_t)(ws+4216);
	i1 v6144 = *(i1*)(intptr_t)v6143;
	i8 v6145 = v6144;
	i1 v6146 = (i1)+3;
	i8 v6147 = ((i8)v6145)<<v6146;
	i8 v6148 = v6142+v6147;
	i8 v6149 = *(i8*)(intptr_t)v6148;
	i8 v6150 = (i8)(intptr_t)(ws+4184);
	i8 v6151 = *(i8*)(intptr_t)v6150;
	if (v6149==v6151) goto c01_04c2; else goto c01_04c3;

c01_04c2:;

	i8 v6152 = (i8)(intptr_t)(ws+4096);
	i8 v6153 = *(i8*)(intptr_t)v6152;
	i8 v6154 = (i8)(intptr_t)(ws+4208);
	i8 v6155 = *(i8*)(intptr_t)v6154;
	i8 v6156 = v6155+(+16);
	i8 v6157 = (i8)(intptr_t)(ws+4216);
	i1 v6158 = *(i1*)(intptr_t)v6157;
	i8 v6159 = v6158;
	i1 v6160 = (i1)+3;
	i8 v6161 = ((i8)v6159)<<v6160;
	i8 v6162 = v6156+v6161;
	*(i8*)(intptr_t)v6162 = v6153;

c01_04c3:;

c01_04bf:;

	i8 v6163 = (i8)(intptr_t)(ws+4216);
	i1 v6164 = *(i1*)(intptr_t)v6163;
	i1 v6165 = v6164+(+1);
	i8 v6166 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6166 = v6165;

	goto c01_04b9;

c01_04be:;

}
	void f396_ConvertNodeToFallback(void);
	void f394_RewindRulePointers(void);
	void f385_PrintNodes(void);
	void f67_StartError(void);
const i1 c01_s01cf[] = { 0x75,0x6e,0x6d,0x61,0x74,0x63,0x68,0x65,0x64,0x20,0x69,0x6e,0x73,0x74,0x72,0x75,0x63,0x74,0x69,0x6f,0x6e,0x3a,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f8_print_char(void);
const i1 c01_s01d0[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x69,0x6e,0x67,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);
	void f395_TestRule(void);
	void f62_PushNode(void);

// CopyChildNodes workspace at ws+4184 length ws+16
void f397_CopyChildNodes(void) {

	i8 v6269 = (i8)(intptr_t)(ws+4112);
	i8 v6270 = *(i8*)(intptr_t)v6269;
	i8 v6271 = v6270+(+5);
	i1 v6272 = *(i1*)(intptr_t)v6271;
	i8 v6273 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6273 = v6272;

	i8 v6274 = (i8)(intptr_t)(ws+4112);
	i8 v6275 = *(i8*)(intptr_t)v6274;
	i8 v6276 = v6275+(+6);
	i1 v6277 = *(i1*)(intptr_t)v6276;
	i8 v6278 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6278 = v6277;

	i1 v6279 = (i1)+0;
	i8 v6280 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6280 = v6279;

c01_04e5:;

	i8 v6281 = (i8)(intptr_t)(ws+4040);
	i1 v6282 = *(i1*)(intptr_t)v6281;
	i1 v6283 = (i1)+4;
	if (v6282==v6283) goto c01_04ea; else goto c01_04e9;

c01_04e9:;

	i8 v6284 = (i8)(intptr_t)(ws+4128);
	i8 v6285 = (i8)(intptr_t)(ws+4040);
	i1 v6286 = *(i1*)(intptr_t)v6285;
	i8 v6287 = v6286;
	i1 v6288 = (i1)+3;
	i8 v6289 = ((i8)v6287)<<v6288;
	i8 v6290 = v6284+v6289;
	i8 v6291 = *(i8*)(intptr_t)v6290;
	i8 v6292 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6292 = v6291;

	i8 v6293 = (i8)(intptr_t)(ws+4184);
	i1 v6294 = *(i1*)(intptr_t)v6293;
	i1 v6295 = v6294&(+1);
	i1 v6296 = (i1)+0;
	if (v6295==v6296) goto c01_04ef; else goto c01_04ee;

c01_04ee:;

	i8 v6297 = (i8)(intptr_t)(ws+4192);
	i8 v6298 = *(i8*)(intptr_t)v6297;
	i8 v6299 = (i8)(intptr_t)(ws+4080);
	i8 v6300 = *(i8*)(intptr_t)v6299;
	i8 v6301 = v6300+(+16);
	i8 v6302 = (i8)(intptr_t)(ws+4040);
	i1 v6303 = *(i1*)(intptr_t)v6302;
	i8 v6304 = v6303;
	i1 v6305 = (i1)+3;
	i8 v6306 = ((i8)v6304)<<v6305;
	i8 v6307 = v6301+v6306;
	*(i8*)(intptr_t)v6307 = v6298;

	i8 v6308 = (i8)(intptr_t)(ws+4185);
	i1 v6309 = *(i1*)(intptr_t)v6308;
	i1 v6310 = v6309&(+1);
	i1 v6311 = (i1)+0;
	if (v6310==v6311) goto c01_04f4; else goto c01_04f3;

c01_04f3:;

	i8 v6312 = (i8)(intptr_t)(ws+4192);
	i8 v6313 = *(i8*)(intptr_t)v6312;
	*(i8*)(intptr_t)(ws+4240) = v6313;
	i8 v6314 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6314)();

	i8 v6315 = (i8)(intptr_t)(ws+4168);
	i8 v6316 = *(i8*)(intptr_t)v6315;
	i1 v6317 = *(i1*)(intptr_t)v6316;
	i8 v6318 = (i8)(intptr_t)(ws+4192);
	i8 v6319 = *(i8*)(intptr_t)v6318;
	i8 v6320 = v6319+(+56);
	*(i1*)(intptr_t)v6320 = v6317;

	i8 v6321 = (i8)(intptr_t)(ws+4168);
	i8 v6322 = *(i8*)(intptr_t)v6321;
	i8 v6323 = v6322+(+1);
	i8 v6324 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6324 = v6323;

	i8 v6325 = (i8)(intptr_t)(ws+4080);
	i8 v6326 = *(i8*)(intptr_t)v6325;
	i8 v6327 = (i8)(intptr_t)(ws+4192);
	i8 v6328 = *(i8*)(intptr_t)v6327;
	i8 v6329 = v6328+(+48);
	*(i8*)(intptr_t)v6329 = v6326;

c01_04f4:;

c01_04f0:;

c01_04ef:;

c01_04eb:;

	i8 v6330 = (i8)(intptr_t)(ws+4184);
	i1 v6331 = *(i1*)(intptr_t)v6330;
	i1 v6332 = (i1)+1;
	i1 v6333 = ((i1)v6331)>>v6332;
	i8 v6334 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6334 = v6333;

	i8 v6335 = (i8)(intptr_t)(ws+4185);
	i1 v6336 = *(i1*)(intptr_t)v6335;
	i1 v6337 = (i1)+1;
	i1 v6338 = ((i1)v6336)>>v6337;
	i8 v6339 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6339 = v6338;

	i8 v6340 = (i8)(intptr_t)(ws+4040);
	i1 v6341 = *(i1*)(intptr_t)v6340;
	i1 v6342 = v6341+(+1);
	i8 v6343 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6343 = v6342;

	goto c01_04e5;

c01_04ea:;

	i8 v6344 = (i8)(intptr_t)(ws+4080);
	i8 v6345 = *(i8*)(intptr_t)v6344;
	i8 v6346 = (i8)(intptr_t)(ws+4096);
	i8 v6347 = *(i8*)(intptr_t)v6346;
	i8 v6348 = v6347+(+40);
	*(i8*)(intptr_t)v6348 = v6345;

	i8 v6349 = (i8)(intptr_t)(ws+4096);
	i8 v6350 = *(i8*)(intptr_t)v6349;
	i8 v6351 = (i8)(intptr_t)(ws+4080);
	i8 v6352 = *(i8*)(intptr_t)v6351;
	i8 v6353 = v6352+(+56);
	*(i8*)(intptr_t)v6353 = v6350;

}
	void f397_CopyChildNodes(void);

// InstructionMatcher workspace at ws+4120 length ws+58
void f393_InstructionMatcher(void) {



	i8 v6072 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6072)();

c01_04aa:;

	i8 v6073 = (i8)(intptr_t)(ws+4112);
	i8 v6074 = *(i8*)(intptr_t)v6073;
	i8 v6075 = v6074+(+7);
	i8 v6076 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v6076 = v6075;

	i8 v6077 = (i8)(intptr_t)(ws+4104);
	i1 v6078 = *(i1*)(intptr_t)v6077;
	i1 v6079 = v6078+(+1);
	i8 v6080 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v6080 = v6079;

	i8 v6081 = (i8)(intptr_t)(ws+4112);
	i8 v6082 = *(i8*)(intptr_t)v6081;
	i8 v6083 = (i8)(intptr_t)((i1*)f2___main_s035d+1302);
	if (v6082==v6083) goto c01_04af; else goto c01_04b0;

c01_04af:;

	i8 v6084 = (i8)(intptr_t)(ws+4096);
	i8 v6085 = *(i8*)(intptr_t)v6084;
	i8 v6086 = v6085+(+256);
	i1 v6087 = *(i1*)(intptr_t)v6086;
	i1 v6088 = (i1)+24;
	if (v6087==v6088) goto c01_04b7; else goto c01_04b8;

c01_04b8:;

	i8 v6089 = (i8)(intptr_t)(ws+4096);
	i8 v6090 = *(i8*)(intptr_t)v6089;
	i8 v6091 = v6090+(+48);
	i8 v6092 = *(i8*)(intptr_t)v6091;
	i8 v6093 = (i8)+0;
	if (v6092==v6093) goto c01_04b7; else goto c01_04b6;

c01_04b6:;


	i8 v6167 = (i8)(intptr_t)(f396_ConvertNodeToFallback);

	((void(*)(void))(intptr_t)v6167)();

	i8 v6168 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6168)();

	goto c01_04aa;

c01_04b7:;

c01_04b1:;

	i8 v6169 = (i8)(intptr_t)(ws+4032);
	i8 v6170 = *(i8*)(intptr_t)v6169;
	*(i8*)(intptr_t)(ws+4184) = v6170;
	i8 v6171 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v6171)();

	i8 v6172 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v6172)();

	i8 v6173 = (i8)(intptr_t)c01_s01cf;
	*(i8*)(intptr_t)(ws+4296) = v6173;
	i8 v6174 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6174)();

	i1 v6175 = (i1)+0;
	i8 v6176 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6176 = v6175;

c01_04c4:;

	i8 v6177 = (i8)(intptr_t)(ws+4040);
	i1 v6178 = *(i1*)(intptr_t)v6177;
	i1 v6179 = (i1)+4;
	if (v6178==v6179) goto c01_04c9; else goto c01_04c8;

c01_04c8:;

	i8 v6180 = (i8)(intptr_t)(ws+4120);
	i8 v6181 = (i8)(intptr_t)(ws+4040);
	i1 v6182 = *(i1*)(intptr_t)v6181;
	i8 v6183 = v6182;
	i8 v6184 = v6180+v6183;
	i1 v6185 = *(i1*)(intptr_t)v6184;
	*(i1*)(intptr_t)(ws+4240) = v6185;
	i8 v6186 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v6186)();

	i1 v6187 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6187;
	i8 v6188 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6188)();

	i8 v6189 = (i8)(intptr_t)(ws+4040);
	i1 v6190 = *(i1*)(intptr_t)v6189;
	i1 v6191 = v6190+(+1);
	i8 v6192 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6192 = v6191;

	goto c01_04c4;

c01_04c9:;

	i8 v6193 = (i8)(intptr_t)c01_s01d0;
	*(i8*)(intptr_t)(ws+4296) = v6193;
	i8 v6194 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6194)();

	i8 v6195 = (i8)(intptr_t)(ws+4096);
	i8 v6196 = *(i8*)(intptr_t)v6195;
	i8 v6197 = v6196+(+56);
	i1 v6198 = *(i1*)(intptr_t)v6197;
	i4 v6199 = v6198;
	*(i4*)(intptr_t)(ws+4296) = v6199;
	i8 v6200 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6200)();

	i8 v6201 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v6201)();

c01_04b0:;

c01_04ac:;

	i8 v6202 = (i8)(intptr_t)(f395_TestRule);

	((void(*)(void))(intptr_t)v6202)();

	i1 v6203 = *(i1*)(intptr_t)(ws+4184);
	i8 v6204 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v6204 = v6203;

	i8 v6205 = (i8)(intptr_t)(ws+4176);
	i1 v6206 = *(i1*)(intptr_t)v6205;
	i1 v6207 = (i1)+0;
	if (v6206==v6207) goto c01_04ce; else goto c01_04cd;

c01_04cd:;

	goto c01_04ab;

c01_04ce:;

c01_04ca:;

	i8 v6208 = (i8)(intptr_t)(ws+4112);
	i8 v6209 = *(i8*)(intptr_t)v6208;
	i8 v6210 = v6209+(+4);
	i1 v6211 = *(i1*)(intptr_t)v6210;
	i8 v6212 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6212 = v6211;

c01_04cf:;

	i8 v6213 = (i8)(intptr_t)(ws+4177);
	i1 v6214 = *(i1*)(intptr_t)v6213;
	i1 v6215 = (i1)+0;
	if (v6214==v6215) goto c01_04d4; else goto c01_04d3;

c01_04d3:;

	i8 v6216 = (i8)(intptr_t)(ws+4177);
	i1 v6217 = *(i1*)(intptr_t)v6216;
	i1 v6218 = v6217&(+1);
	i1 v6219 = (i1)+0;
	if (v6218==v6219) goto c01_04d9; else goto c01_04d8;

c01_04d8:;

	i8 v6220 = (i8)(intptr_t)(ws+4160);
	i8 v6221 = *(i8*)(intptr_t)v6220;
	i8 v6222 = v6221+(+1);
	i8 v6223 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v6223 = v6222;

c01_04d9:;

c01_04d5:;

	i8 v6224 = (i8)(intptr_t)(ws+4177);
	i1 v6225 = *(i1*)(intptr_t)v6224;
	i1 v6226 = (i1)+1;
	i1 v6227 = ((i1)v6225)>>v6226;
	i8 v6228 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6228 = v6227;

	goto c01_04cf;

c01_04d4:;

	i8 v6229 = (i8)(intptr_t)(ws+4112);
	i8 v6230 = *(i8*)(intptr_t)v6229;
	i8 v6231 = v6230+(+6);
	i1 v6232 = *(i1*)(intptr_t)v6231;
	i8 v6233 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6233 = v6232;

c01_04da:;

	i8 v6234 = (i8)(intptr_t)(ws+4177);
	i1 v6235 = *(i1*)(intptr_t)v6234;
	i1 v6236 = (i1)+0;
	if (v6235==v6236) goto c01_04df; else goto c01_04de;

c01_04de:;

	i8 v6237 = (i8)(intptr_t)(ws+4177);
	i1 v6238 = *(i1*)(intptr_t)v6237;
	i1 v6239 = v6238&(+1);
	i1 v6240 = (i1)+0;
	if (v6239==v6240) goto c01_04e4; else goto c01_04e3;

c01_04e3:;

	i8 v6241 = (i8)(intptr_t)(ws+4168);
	i8 v6242 = *(i8*)(intptr_t)v6241;
	i8 v6243 = v6242+(+1);
	i8 v6244 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6244 = v6243;

c01_04e4:;

c01_04e0:;

	i8 v6245 = (i8)(intptr_t)(ws+4177);
	i1 v6246 = *(i1*)(intptr_t)v6245;
	i1 v6247 = (i1)+1;
	i1 v6248 = ((i1)v6246)>>v6247;
	i8 v6249 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6249 = v6248;

	goto c01_04da;

c01_04df:;

	goto c01_04aa;

c01_04ab:;

	i8 v6250 = (i8)(intptr_t)(ws+4104);
	i1 v6251 = *(i1*)(intptr_t)v6250;
	i8 v6252 = (i8)(intptr_t)(ws+4080);
	i8 v6253 = *(i8*)(intptr_t)v6252;
	i8 v6254 = v6253+(+86);
	*(i1*)(intptr_t)v6254 = v6251;

	i8 v6255 = (i8)(intptr_t)(ws+4112);
	i8 v6256 = *(i8*)(intptr_t)v6255;
	i8 v6257 = v6256+(+2);
	i1 v6258 = *(i1*)(intptr_t)v6257;
	i8 v6259 = (i8)(intptr_t)(ws+4080);
	i8 v6260 = *(i8*)(intptr_t)v6259;
	i8 v6261 = v6260+(+48);
	*(i1*)(intptr_t)v6261 = v6258;

	i8 v6262 = (i8)(intptr_t)(ws+4112);
	i8 v6263 = *(i8*)(intptr_t)v6262;
	i8 v6264 = v6263+(+3);
	i1 v6265 = *(i1*)(intptr_t)v6264;
	i8 v6266 = (i8)(intptr_t)(ws+4080);
	i8 v6267 = *(i8*)(intptr_t)v6266;
	i8 v6268 = v6267+(+65);
	*(i1*)(intptr_t)v6268 = v6265;


	i8 v6354 = (i8)(intptr_t)(f397_CopyChildNodes);

	((void(*)(void))(intptr_t)v6354)();

}
	void f393_InstructionMatcher(void);
	void f389_IsSimpleValue(void);
	void f390_SimpleValuesMatch(void);
	void f31_MemCopy(void);
	void f156_FindFirst(void);

// FindPreferredRegister workspace at ws+4160 length ws+58
void f398_FindPreferredRegister(void) {

	i8 v6361 = (i8)(intptr_t)(ws+4080);
	i8 v6362 = *(i8*)(intptr_t)v6361;
	*(i8*)(intptr_t)(ws+4224) = v6362;
	i8 v6363 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4232) = v6363;
	i8 v6364 = (i8)(intptr_t)(f389_IsSimpleValue);

	((void(*)(void))(intptr_t)v6364)();

	i1 v6365 = *(i1*)(intptr_t)(ws+4240);
	i8 v6366 = (i8)(intptr_t)(ws+4188);
	*(i1*)(intptr_t)v6366 = v6365;

	i8 v6367 = (i8)(intptr_t)(ws+4188);
	i1 v6368 = *(i1*)(intptr_t)v6367;
	i1 v6369 = (i1)+0;
	if (v6368==v6369) goto c01_04fe; else goto c01_04fd;

c01_04fd:;

	i8 v6370 = (i8)(intptr_t)(ws+3584);
	i8 v6371 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6371 = v6370;

c01_04ff:;

	i8 v6372 = (i8)(intptr_t)(ws+4192);
	i8 v6373 = *(i8*)(intptr_t)v6372;
	i8 v6374 = (i8)(intptr_t)(ws+3704);
	if (v6373==v6374) goto c01_0504; else goto c01_0503;

c01_0503:;

	i8 v6375 = (i8)(intptr_t)(ws+4192);
	i8 v6376 = *(i8*)(intptr_t)v6375;
	i8 v6377 = v6376+(+18);
	i1 v6378 = *(i1*)(intptr_t)v6377;
	i1 v6379 = (i1)+0;
	if (v6378==v6379) goto c01_0509; else goto c01_0508;

c01_0508:;

	i8 v6380 = (i8)(intptr_t)(ws+4192);
	i8 v6381 = *(i8*)(intptr_t)v6380;
	i8 v6382 = v6381+(+18);
	i1 v6383 = *(i1*)(intptr_t)v6382;
	i1 v6384 = v6383+(-1);
	i8 v6385 = (i8)(intptr_t)(ws+4192);
	i8 v6386 = *(i8*)(intptr_t)v6385;
	i8 v6387 = v6386+(+18);
	*(i1*)(intptr_t)v6387 = v6384;

c01_0509:;

c01_0505:;

	i8 v6388 = (i8)(intptr_t)(ws+4192);
	i8 v6389 = *(i8*)(intptr_t)v6388;
	i8 v6390 = v6389+(+24);
	i8 v6391 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6391 = v6390;

	goto c01_04ff;

c01_0504:;

	i8 v6392 = (i8)(intptr_t)(ws+3584);
	i8 v6393 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6393 = v6392;

	i1 v6394 = (i1)+16;
	i8 v6395 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6395 = v6394;

c01_050a:;

	i8 v6396 = (i8)(intptr_t)(ws+4192);
	i8 v6397 = *(i8*)(intptr_t)v6396;
	i8 v6398 = (i8)(intptr_t)(ws+3704);
	if (v6397==v6398) goto c01_050f; else goto c01_050e;

c01_050e:;

	i8 v6399 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4224) = v6399;
	i8 v6400 = (i8)(intptr_t)(ws+4192);
	i8 v6401 = *(i8*)(intptr_t)v6400;
	*(i8*)(intptr_t)(ws+4232) = v6401;
	i8 v6402 = (i8)(intptr_t)(f390_SimpleValuesMatch);

	((void(*)(void))(intptr_t)v6402)();

	i1 v6403 = *(i1*)(intptr_t)(ws+4240);
	i8 v6404 = (i8)(intptr_t)(ws+4200);
	*(i1*)(intptr_t)v6404 = v6403;

	i8 v6405 = (i8)(intptr_t)(ws+4192);
	i8 v6406 = *(i8*)(intptr_t)v6405;
	i8 v6407 = v6406+(+19);
	i1 v6408 = *(i1*)(intptr_t)v6407;
	i1 v6409 = (i1)+0;
	if (v6408==v6409) goto c01_0518; else goto c01_051a;

c01_051a:;

	i8 v6410 = (i8)(intptr_t)(ws+4161);
	i1 v6411 = *(i1*)(intptr_t)v6410;
	i8 v6412 = (i8)(intptr_t)(ws+4160);
	i1 v6413 = *(i1*)(intptr_t)v6412;
	i1 v6414 = v6411&v6413;
	i1 v6415 = (i1)+0;
	if (v6414==v6415) goto c01_0518; else goto c01_0519;

c01_0519:;

	i8 v6416 = (i8)(intptr_t)(ws+4200);
	i1 v6417 = *(i1*)(intptr_t)v6416;
	i1 v6418 = (i1)+0;
	if (v6417==v6418) goto c01_0518; else goto c01_0517;

c01_0517:;

	i1 v6419 = (i1)+255;
	i8 v6420 = (i8)(intptr_t)(ws+4192);
	i8 v6421 = *(i8*)(intptr_t)v6420;
	i8 v6422 = v6421+(+18);
	*(i1*)(intptr_t)v6422 = v6419;

	return;

c01_0518:;

c01_0510:;

	i8 v6423 = (i8)(intptr_t)(ws+4192);
	i8 v6424 = *(i8*)(intptr_t)v6423;
	i8 v6425 = v6424+(+24);
	i8 v6426 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6426 = v6425;

	i8 v6427 = (i8)(intptr_t)(ws+4161);
	i1 v6428 = *(i1*)(intptr_t)v6427;
	i1 v6429 = (i1)+1;
	i1 v6430 = ((i1)v6428)>>v6429;
	i8 v6431 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6431 = v6430;

	goto c01_050a;

c01_050f:;

	i8 v6432 = (i8)+0;
	i8 v6433 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6433 = v6432;

	i8 v6434 = (i8)(intptr_t)(ws+3584);
	i8 v6435 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6435 = v6434;

	i1 v6436 = (i1)+16;
	i8 v6437 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6437 = v6436;

c01_051b:;

	i8 v6438 = (i8)(intptr_t)(ws+4192);
	i8 v6439 = *(i8*)(intptr_t)v6438;
	i8 v6440 = (i8)(intptr_t)(ws+3704);
	if (v6439==v6440) goto c01_0520; else goto c01_051f;

c01_051f:;

	i8 v6441 = (i8)(intptr_t)(ws+4161);
	i1 v6442 = *(i1*)(intptr_t)v6441;
	i8 v6443 = (i8)(intptr_t)(ws+4160);
	i1 v6444 = *(i1*)(intptr_t)v6443;
	i1 v6445 = v6442&v6444;
	i1 v6446 = (i1)+0;
	if (v6445==v6446) goto c01_0525; else goto c01_0524;

c01_0524:;

	i8 v6447 = (i8)(intptr_t)(ws+4192);
	i8 v6448 = *(i8*)(intptr_t)v6447;
	i8 v6449 = v6448+(+19);
	i1 v6450 = *(i1*)(intptr_t)v6449;
	i1 v6451 = (i1)+0;
	if (v6450==v6451) goto c01_0529; else goto c01_052a;

c01_0529:;

	i8 v6452 = (i8)(intptr_t)(ws+4192);
	i8 v6453 = *(i8*)(intptr_t)v6452;
	i8 v6454 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6454 = v6453;

	i8 v6455 = (i8)(intptr_t)(ws+4161);
	i1 v6456 = *(i1*)(intptr_t)v6455;
	i8 v6457 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6457 = v6456;

	goto c01_0520;

c01_052a:;

c01_0526:;

	i8 v6458 = (i8)(intptr_t)(ws+4208);
	i8 v6459 = *(i8*)(intptr_t)v6458;
	i8 v6460 = (i8)+0;
	if (v6459==v6460) goto c01_052e; else goto c01_052f;

c01_052e:;

	i8 v6461 = (i8)(intptr_t)(ws+4192);
	i8 v6462 = *(i8*)(intptr_t)v6461;
	i8 v6463 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6463 = v6462;

	i8 v6464 = (i8)(intptr_t)(ws+4161);
	i1 v6465 = *(i1*)(intptr_t)v6464;
	i8 v6466 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6466 = v6465;

	goto c01_052b;

c01_052f:;

	i8 v6467 = (i8)(intptr_t)(ws+4192);
	i8 v6468 = *(i8*)(intptr_t)v6467;
	i8 v6469 = v6468+(+18);
	i1 v6470 = *(i1*)(intptr_t)v6469;
	i8 v6471 = (i8)(intptr_t)(ws+4208);
	i8 v6472 = *(i8*)(intptr_t)v6471;
	i8 v6473 = v6472+(+18);
	i1 v6474 = *(i1*)(intptr_t)v6473;
	if (v6470<v6474) goto c01_0533; else goto c01_0534;

c01_0533:;

	i8 v6475 = (i8)(intptr_t)(ws+4192);
	i8 v6476 = *(i8*)(intptr_t)v6475;
	i8 v6477 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6477 = v6476;

	i8 v6478 = (i8)(intptr_t)(ws+4161);
	i1 v6479 = *(i1*)(intptr_t)v6478;
	i8 v6480 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6480 = v6479;

c01_0534:;

c01_0530:;

c01_052b:;

c01_0525:;

c01_0521:;

	i8 v6481 = (i8)(intptr_t)(ws+4192);
	i8 v6482 = *(i8*)(intptr_t)v6481;
	i8 v6483 = v6482+(+24);
	i8 v6484 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6484 = v6483;

	i8 v6485 = (i8)(intptr_t)(ws+4161);
	i1 v6486 = *(i1*)(intptr_t)v6485;
	i1 v6487 = (i1)+1;
	i1 v6488 = ((i1)v6486)>>v6487;
	i8 v6489 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6489 = v6488;

	goto c01_051b;

c01_0520:;

	i8 v6490 = (i8)(intptr_t)(ws+4208);
	i8 v6491 = *(i8*)(intptr_t)v6490;
	i8 v6492 = (i8)+0;
	if (v6491==v6492) goto c01_0539; else goto c01_0538;

c01_0538:;

	i8 v6493 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4272) = v6493;
	i8 v6494 = (i8)+20;
	*(i8*)(intptr_t)(ws+4280) = v6494;
	i8 v6495 = (i8)(intptr_t)(ws+4208);
	i8 v6496 = *(i8*)(intptr_t)v6495;
	*(i8*)(intptr_t)(ws+4288) = v6496;
	i8 v6497 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v6497)();

	i1 v6498 = (i1)+255;
	i8 v6499 = (i8)(intptr_t)(ws+4208);
	i8 v6500 = *(i8*)(intptr_t)v6499;
	i8 v6501 = v6500+(+18);
	*(i1*)(intptr_t)v6501 = v6498;

	i8 v6502 = (i8)(intptr_t)(ws+4216);
	i1 v6503 = *(i1*)(intptr_t)v6502;
	i8 v6504 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6504 = v6503;

	return;

c01_0539:;

c01_0535:;

c01_04fe:;

c01_04fa:;

	i8 v6505 = (i8)(intptr_t)(ws+4160);
	i1 v6506 = *(i1*)(intptr_t)v6505;
	*(i1*)(intptr_t)(ws+4224) = v6506;
	i8 v6507 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6507)();

	i1 v6508 = *(i1*)(intptr_t)(ws+4225);
	i8 v6509 = (i8)(intptr_t)(ws+4217);
	*(i1*)(intptr_t)v6509 = v6508;

	i8 v6510 = (i8)(intptr_t)(ws+4217);
	i1 v6511 = *(i1*)(intptr_t)v6510;
	i8 v6512 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6512 = v6511;

}
	void f376_IsStackedRegister(void);
	void f156_FindFirst(void);
	void f156_FindFirst(void);
	void f156_FindFirst(void);
	void f382_CreateSpill(void);
	void f377_CalculateBlockedRegisters(void);
	void f398_FindPreferredRegister(void);
	void f154_FindConflictingRegisters(void);
	void f379_BlockRegisters(void);
	void f155_FindCompatibleRegisters(void);
	void f156_FindFirst(void);
	void f156_FindFirst(void);
	void f154_FindConflictingRegisters(void);
	void f154_FindConflictingRegisters(void);
	void f379_BlockRegisters(void);
	void f383_CreateReload(void);
	void f156_FindFirst(void);
	void f156_FindFirst(void);
	void f154_FindConflictingRegisters(void);
	void f379_BlockRegisters(void);
	void f154_FindConflictingRegisters(void);
	void f382_CreateSpill(void);
	void f385_PrintNodes(void);
const i1 c01_s01d1[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01d2[] = { 0x63,0x6f,0x6e,0x73,0x75,0x6d,0x65,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01d3[] = { 0x6e,0x6f,0x64,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01d4[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0x2e,0x70,0x72,0x6f,0x64,0x75,0x63,0x61,0x62,0x6c,0x65,0x5f,0x72,0x65,0x67,0x73,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01d5[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0x2e,0x6f,0x75,0x74,0x70,0x75,0x74,0x5f,0x72,0x65,0x67,0x73,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01d6[] = { 0x6e,0x6f,0x64,0x65,0x2e,0x64,0x65,0x73,0x69,0x72,0x65,0x64,0x5f,0x72,0x65,0x67,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01d7[] = { 0x63,0x6f,0x6e,0x73,0x75,0x6d,0x65,0x72,0x2e,0x69,0x6e,0x70,0x75,0x74,0x5f,0x72,0x65,0x67,0x73,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01d8[] = { 0x63,0x6f,0x6d,0x70,0x61,0x74,0x69,0x62,0x6c,0x65,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
	void f67_StartError(void);
const i1 c01_s01d9[] = { 0x72,0x65,0x67,0x69,0x73,0x74,0x65,0x72,0x20,0x61,0x6c,0x6c,0x6f,0x63,0x61,0x74,0x69,0x6f,0x6e,0x20,0x64,0x65,0x61,0x64,0x6c,0x6f,0x63,0x6b,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f68_EndError(void);

// deadlock workspace at ws+4160 length ws+8
void f400_deadlock(void) {

	i8 v6916 = (i8)(intptr_t)(ws+4032);
	i8 v6917 = *(i8*)(intptr_t)v6916;
	*(i8*)(intptr_t)(ws+4184) = v6917;
	i8 v6918 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v6918)();

	i8 v6919 = (i8)(intptr_t)c01_s01d1;
	*(i8*)(intptr_t)(ws+4296) = v6919;
	i8 v6920 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6920)();

	i8 v6921 = (i8)(intptr_t)(ws+4080);
	i8 v6922 = *(i8*)(intptr_t)v6921;
	i8 v6923 = v6922+(+16);
	i8 v6924 = *(i8*)(intptr_t)v6923;
	i4 v6925 = v6924;
	*(i4*)(intptr_t)(ws+4296) = v6925;
	i8 v6926 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6926)();

	i8 v6927 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v6927)();

	i8 v6928 = (i8)(intptr_t)c01_s01d2;
	*(i8*)(intptr_t)(ws+4296) = v6928;
	i8 v6929 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6929)();

	i8 v6930 = (i8)(intptr_t)(ws+4128);
	i8 v6931 = *(i8*)(intptr_t)v6930;
	i8 v6932 = v6931+(+16);
	i8 v6933 = *(i8*)(intptr_t)v6932;
	i4 v6934 = v6933;
	*(i4*)(intptr_t)(ws+4296) = v6934;
	i8 v6935 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6935)();

	i8 v6936 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v6936)();

	i8 v6937 = (i8)(intptr_t)c01_s01d3;
	*(i8*)(intptr_t)(ws+4296) = v6937;
	i8 v6938 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6938)();

	i8 v6939 = (i8)(intptr_t)(ws+4096);
	i8 v6940 = *(i8*)(intptr_t)v6939;
	i4 v6941 = v6940;
	*(i4*)(intptr_t)(ws+4296) = v6941;
	i8 v6942 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6942)();

	i8 v6943 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v6943)();

	i8 v6944 = (i8)(intptr_t)c01_s01d4;
	*(i8*)(intptr_t)(ws+4296) = v6944;
	i8 v6945 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6945)();

	i8 v6946 = (i8)(intptr_t)(ws+4080);
	i8 v6947 = *(i8*)(intptr_t)v6946;
	i8 v6948 = v6947+(+48);
	i1 v6949 = *(i1*)(intptr_t)v6948;
	i4 v6950 = v6949;
	*(i4*)(intptr_t)(ws+4296) = v6950;
	i8 v6951 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6951)();

	i8 v6952 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v6952)();

	i8 v6953 = (i8)(intptr_t)c01_s01d5;
	*(i8*)(intptr_t)(ws+4296) = v6953;
	i8 v6954 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6954)();

	i8 v6955 = (i8)(intptr_t)(ws+4080);
	i8 v6956 = *(i8*)(intptr_t)v6955;
	i8 v6957 = v6956+(+66);
	i1 v6958 = *(i1*)(intptr_t)v6957;
	i4 v6959 = v6958;
	*(i4*)(intptr_t)(ws+4296) = v6959;
	i8 v6960 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6960)();

	i8 v6961 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v6961)();

	i8 v6962 = (i8)(intptr_t)c01_s01d6;
	*(i8*)(intptr_t)(ws+4296) = v6962;
	i8 v6963 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6963)();

	i8 v6964 = (i8)(intptr_t)(ws+4096);
	i8 v6965 = *(i8*)(intptr_t)v6964;
	i8 v6966 = v6965+(+56);
	i1 v6967 = *(i1*)(intptr_t)v6966;
	i4 v6968 = v6967;
	*(i4*)(intptr_t)(ws+4296) = v6968;
	i8 v6969 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6969)();

	i8 v6970 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v6970)();

	i8 v6971 = (i8)(intptr_t)c01_s01d7;
	*(i8*)(intptr_t)(ws+4296) = v6971;
	i8 v6972 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6972)();

	i8 v6973 = (i8)(intptr_t)(ws+4128);
	i8 v6974 = *(i8*)(intptr_t)v6973;
	i8 v6975 = v6974+(+64);
	i1 v6976 = *(i1*)(intptr_t)v6975;
	i4 v6977 = v6976;
	*(i4*)(intptr_t)(ws+4296) = v6977;
	i8 v6978 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6978)();

	i8 v6979 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v6979)();

	i8 v6980 = (i8)(intptr_t)c01_s01d8;
	*(i8*)(intptr_t)(ws+4296) = v6980;
	i8 v6981 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6981)();

	i8 v6982 = (i8)(intptr_t)(ws+4142);
	i1 v6983 = *(i1*)(intptr_t)v6982;
	i4 v6984 = v6983;
	*(i4*)(intptr_t)(ws+4296) = v6984;
	i8 v6985 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6985)();

	i8 v6986 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v6986)();

	i8 v6987 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v6987)();

	i8 v6988 = (i8)(intptr_t)c01_s01d9;
	*(i8*)(intptr_t)(ws+4296) = v6988;
	i8 v6989 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6989)();

	i8 v6990 = (i8)(intptr_t)(ws+4160);
	i8 v6991 = *(i8*)(intptr_t)v6990;
	*(i8*)(intptr_t)(ws+4296) = v6991;
	i8 v6992 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6992)();

	i8 v6993 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v6993)();

}
const i1 c01_s01da[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0 };
	void f400_deadlock(void);
	void f156_FindFirst(void);
	void f154_FindConflictingRegisters(void);
	void f382_CreateSpill(void);
const i1 c01_s01db[] = { 0x63,0x6f,0x6e,0x73,0x75,0x6d,0x65,0x72,0 };
	void f400_deadlock(void);
	void f156_FindFirst(void);
	void f154_FindConflictingRegisters(void);
	void f383_CreateReload(void);

// AllocateRegister workspace at ws+4120 length ws+36
void f399_AllocateRegister(void) {

	i8 v6513 = (i8)(intptr_t)(ws+4080);
	i8 v6514 = *(i8*)(intptr_t)v6513;
	i8 v6515 = v6514+(+48);
	i1 v6516 = *(i1*)(intptr_t)v6515;
	*(i1*)(intptr_t)(ws+4264) = v6516;
	i8 v6517 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v6517)();

	i1 v6518 = *(i1*)(intptr_t)(ws+4265);
	i8 v6519 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v6519 = v6518;

	i8 v6520 = (i8)(intptr_t)(ws+4120);
	i1 v6521 = *(i1*)(intptr_t)v6520;
	i1 v6522 = (i1)+0;
	if (v6521==v6522) goto c01_053e; else goto c01_053d;

c01_053d:;

	i8 v6523 = (i8)(intptr_t)(ws+4096);
	i8 v6524 = *(i8*)(intptr_t)v6523;
	i8 v6525 = v6524+(+56);
	i1 v6526 = *(i1*)(intptr_t)v6525;
	i8 v6527 = (i8)(intptr_t)(ws+4080);
	i8 v6528 = *(i8*)(intptr_t)v6527;
	i8 v6529 = v6528+(+48);
	i1 v6530 = *(i1*)(intptr_t)v6529;
	i1 v6531 = v6526&v6530;
	i8 v6532 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6532 = v6531;

	i8 v6533 = (i8)(intptr_t)(ws+4121);
	i1 v6534 = *(i1*)(intptr_t)v6533;
	i1 v6535 = (i1)+0;
	if (v6534==v6535) goto c01_0543; else goto c01_0542;

c01_0542:;

	i8 v6536 = (i8)(intptr_t)(ws+4121);
	i1 v6537 = *(i1*)(intptr_t)v6536;
	*(i1*)(intptr_t)(ws+4224) = v6537;
	i8 v6538 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6538)();

	i1 v6539 = *(i1*)(intptr_t)(ws+4225);
	i8 v6540 = (i8)(intptr_t)(ws+4122);
	*(i1*)(intptr_t)v6540 = v6539;

	i8 v6541 = (i8)(intptr_t)(ws+4122);
	i1 v6542 = *(i1*)(intptr_t)v6541;
	i8 v6543 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6543 = v6542;

	i8 v6544 = (i8)(intptr_t)(ws+4121);
	i1 v6545 = *(i1*)(intptr_t)v6544;
	i8 v6546 = (i8)(intptr_t)(ws+4096);
	i8 v6547 = *(i8*)(intptr_t)v6546;
	i8 v6548 = v6547+(+57);
	*(i1*)(intptr_t)v6548 = v6545;

	i8 v6549 = (i8)(intptr_t)(ws+4121);
	i1 v6550 = *(i1*)(intptr_t)v6549;
	i8 v6551 = (i8)(intptr_t)(ws+4080);
	i8 v6552 = *(i8*)(intptr_t)v6551;
	i8 v6553 = v6552+(+49);
	*(i1*)(intptr_t)v6553 = v6550;

	goto c01_053f;

c01_0543:;

	i8 v6554 = (i8)(intptr_t)(ws+4080);
	i8 v6555 = *(i8*)(intptr_t)v6554;
	i8 v6556 = v6555+(+48);
	i1 v6557 = *(i1*)(intptr_t)v6556;
	*(i1*)(intptr_t)(ws+4224) = v6557;
	i8 v6558 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6558)();

	i1 v6559 = *(i1*)(intptr_t)(ws+4225);
	i8 v6560 = (i8)(intptr_t)(ws+4123);
	*(i1*)(intptr_t)v6560 = v6559;

	i8 v6561 = (i8)(intptr_t)(ws+4123);
	i1 v6562 = *(i1*)(intptr_t)v6561;
	i8 v6563 = (i8)(intptr_t)(ws+4080);
	i8 v6564 = *(i8*)(intptr_t)v6563;
	i8 v6565 = v6564+(+49);
	*(i1*)(intptr_t)v6565 = v6562;

	i8 v6566 = (i8)(intptr_t)(ws+4096);
	i8 v6567 = *(i8*)(intptr_t)v6566;
	i8 v6568 = v6567+(+56);
	i1 v6569 = *(i1*)(intptr_t)v6568;
	*(i1*)(intptr_t)(ws+4224) = v6569;
	i8 v6570 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6570)();

	i1 v6571 = *(i1*)(intptr_t)(ws+4225);
	i8 v6572 = (i8)(intptr_t)(ws+4124);
	*(i1*)(intptr_t)v6572 = v6571;

	i8 v6573 = (i8)(intptr_t)(ws+4124);
	i1 v6574 = *(i1*)(intptr_t)v6573;
	i8 v6575 = (i8)(intptr_t)(ws+4096);
	i8 v6576 = *(i8*)(intptr_t)v6575;
	i8 v6577 = v6576+(+57);
	*(i1*)(intptr_t)v6577 = v6574;

	i8 v6578 = (i8)(intptr_t)(ws+4080);
	i8 v6579 = *(i8*)(intptr_t)v6578;
	*(i8*)(intptr_t)(ws+4160) = v6579;
	i8 v6580 = (i8)(intptr_t)(ws+4080);
	i8 v6581 = *(i8*)(intptr_t)v6580;
	i8 v6582 = v6581+(+49);
	i1 v6583 = *(i1*)(intptr_t)v6582;
	*(i1*)(intptr_t)(ws+4168) = v6583;
	i8 v6584 = (i8)(intptr_t)(ws+4096);
	i8 v6585 = *(i8*)(intptr_t)v6584;
	i8 v6586 = v6585+(+57);
	i1 v6587 = *(i1*)(intptr_t)v6586;
	*(i1*)(intptr_t)(ws+4169) = v6587;
	i8 v6588 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v6588)();

c01_053f:;

	goto c01_053a;

c01_053e:;

	i8 v6589 = (i8)(intptr_t)(ws+4096);
	i8 v6590 = *(i8*)(intptr_t)v6589;
	i8 v6591 = v6590+(+48);
	i8 v6592 = *(i8*)(intptr_t)v6591;
	i8 v6593 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v6593 = v6592;

	i8 v6594 = (i8)(intptr_t)(ws+4128);
	i8 v6595 = *(i8*)(intptr_t)v6594;
	*(i8*)(intptr_t)(ws+4160) = v6595;
	i8 v6596 = (i8)(intptr_t)(ws+4080);
	i8 v6597 = *(i8*)(intptr_t)v6596;
	*(i8*)(intptr_t)(ws+4168) = v6597;
	i8 v6598 = (i8)(intptr_t)(f377_CalculateBlockedRegisters);

	((void(*)(void))(intptr_t)v6598)();

	i1 v6599 = *(i1*)(intptr_t)(ws+4176);
	i8 v6600 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v6600 = v6599;

	i8 v6601 = (i8)(intptr_t)(ws+4136);
	i1 v6602 = *(i1*)(intptr_t)v6601;
	i8 v6603 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6603 = v6602;

	i8 v6604 = (i8)(intptr_t)(ws+4096);
	i8 v6605 = *(i8*)(intptr_t)v6604;
	i8 v6606 = v6605+(+56);
	i1 v6607 = *(i1*)(intptr_t)v6606;
	i8 v6608 = (i8)(intptr_t)(ws+4080);
	i8 v6609 = *(i8*)(intptr_t)v6608;
	i8 v6610 = v6609+(+48);
	i1 v6611 = *(i1*)(intptr_t)v6610;
	i1 v6612 = v6607&v6611;
	i8 v6613 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6613 = v6612;

	i8 v6614 = (i8)(intptr_t)(ws+4121);
	i1 v6615 = *(i1*)(intptr_t)v6614;
	i8 v6616 = (i8)(intptr_t)(ws+4137);
	i1 v6617 = *(i1*)(intptr_t)v6616;
	i8 v6618 = (i8)(intptr_t)(ws+4080);
	i8 v6619 = *(i8*)(intptr_t)v6618;
	i8 v6620 = v6619+(+66);
	i1 v6621 = *(i1*)(intptr_t)v6620;
	i1 v6622 = v6617|v6621;
	i8 v6623 = (i8)(intptr_t)(ws+4128);
	i8 v6624 = *(i8*)(intptr_t)v6623;
	i8 v6625 = v6624+(+64);
	i1 v6626 = *(i1*)(intptr_t)v6625;
	i1 v6627 = v6622|v6626;
	i1 v6628 = ~v6627;
	i1 v6629 = v6615&v6628;
	i8 v6630 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6630 = v6629;

	i8 v6631 = (i8)(intptr_t)(ws+4138);
	i1 v6632 = *(i1*)(intptr_t)v6631;
	i1 v6633 = (i1)+0;
	if (v6632==v6633) goto c01_0548; else goto c01_0547;

c01_0547:;

	i8 v6634 = (i8)(intptr_t)(ws+4138);
	i1 v6635 = *(i1*)(intptr_t)v6634;
	*(i1*)(intptr_t)(ws+4160) = v6635;
	i8 v6636 = (i8)(intptr_t)(f398_FindPreferredRegister);

	((void(*)(void))(intptr_t)v6636)();

	i1 v6637 = *(i1*)(intptr_t)(ws+4161);
	i8 v6638 = (i8)(intptr_t)(ws+4139);
	*(i1*)(intptr_t)v6638 = v6637;

	i8 v6639 = (i8)(intptr_t)(ws+4139);
	i1 v6640 = *(i1*)(intptr_t)v6639;
	i8 v6641 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6641 = v6640;

	i8 v6642 = (i8)(intptr_t)(ws+4121);
	i1 v6643 = *(i1*)(intptr_t)v6642;
	i8 v6644 = (i8)(intptr_t)(ws+4096);
	i8 v6645 = *(i8*)(intptr_t)v6644;
	i8 v6646 = v6645+(+57);
	*(i1*)(intptr_t)v6646 = v6643;

	i8 v6647 = (i8)(intptr_t)(ws+4121);
	i1 v6648 = *(i1*)(intptr_t)v6647;
	i8 v6649 = (i8)(intptr_t)(ws+4080);
	i8 v6650 = *(i8*)(intptr_t)v6649;
	i8 v6651 = v6650+(+49);
	*(i1*)(intptr_t)v6651 = v6648;

	i8 v6652 = (i8)(intptr_t)(ws+4121);
	i1 v6653 = *(i1*)(intptr_t)v6652;
	*(i1*)(intptr_t)(ws+4160) = v6653;
	i8 v6654 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6654)();

	i1 v6655 = *(i1*)(intptr_t)(ws+4161);
	i8 v6656 = (i8)(intptr_t)(ws+4140);
	*(i1*)(intptr_t)v6656 = v6655;

	i8 v6657 = (i8)(intptr_t)(ws+4140);
	i1 v6658 = *(i1*)(intptr_t)v6657;
	i8 v6659 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6659 = v6658;

	i8 v6660 = (i8)(intptr_t)(ws+4128);
	i8 v6661 = *(i8*)(intptr_t)v6660;
	i8 v6662 = v6661+(+64);
	i1 v6663 = *(i1*)(intptr_t)v6662;
	i8 v6664 = (i8)(intptr_t)(ws+4137);
	i1 v6665 = *(i1*)(intptr_t)v6664;
	i1 v6666 = v6663|v6665;
	i8 v6667 = (i8)(intptr_t)(ws+4128);
	i8 v6668 = *(i8*)(intptr_t)v6667;
	i8 v6669 = v6668+(+64);
	*(i1*)(intptr_t)v6669 = v6666;

	i8 v6670 = (i8)(intptr_t)(ws+4128);
	i8 v6671 = *(i8*)(intptr_t)v6670;
	*(i8*)(intptr_t)(ws+4160) = v6671;
	i8 v6672 = (i8)(intptr_t)(ws+4080);
	i8 v6673 = *(i8*)(intptr_t)v6672;
	*(i8*)(intptr_t)(ws+4168) = v6673;
	i8 v6674 = (i8)(intptr_t)(ws+4137);
	i1 v6675 = *(i1*)(intptr_t)v6674;
	*(i1*)(intptr_t)(ws+4176) = v6675;
	i8 v6676 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6676)();

	i8 v6677 = (i8)(intptr_t)(ws+4080);
	i8 v6678 = *(i8*)(intptr_t)v6677;
	i8 v6679 = v6678+(+66);
	i1 v6680 = *(i1*)(intptr_t)v6679;
	i8 v6681 = (i8)(intptr_t)(ws+4137);
	i1 v6682 = *(i1*)(intptr_t)v6681;
	i1 v6683 = v6680|v6682;
	i8 v6684 = (i8)(intptr_t)(ws+4080);
	i8 v6685 = *(i8*)(intptr_t)v6684;
	i8 v6686 = v6685+(+66);
	*(i1*)(intptr_t)v6686 = v6683;

	goto c01_0544;

c01_0548:;

	i8 v6687 = (i8)(intptr_t)(ws+4096);
	i8 v6688 = *(i8*)(intptr_t)v6687;
	i8 v6689 = v6688+(+56);
	i1 v6690 = *(i1*)(intptr_t)v6689;
	i1 v6691 = v6690&(-1);
	*(i1*)(intptr_t)(ws+4160) = v6691;
	i8 v6692 = (i8)(intptr_t)(f155_FindCompatibleRegisters);

	((void(*)(void))(intptr_t)v6692)();

	i1 v6693 = *(i1*)(intptr_t)(ws+4161);
	i8 v6694 = (i8)(intptr_t)(ws+4141);
	*(i1*)(intptr_t)v6694 = v6693;

	i8 v6695 = (i8)(intptr_t)(ws+4141);
	i1 v6696 = *(i1*)(intptr_t)v6695;
	i8 v6697 = (i8)(intptr_t)(ws+4142);
	*(i1*)(intptr_t)v6697 = v6696;

	i8 v6698 = (i8)(intptr_t)(ws+4080);
	i8 v6699 = *(i8*)(intptr_t)v6698;
	i8 v6700 = v6699+(+48);
	i1 v6701 = *(i1*)(intptr_t)v6700;
	i8 v6702 = (i8)(intptr_t)(ws+4142);
	i1 v6703 = *(i1*)(intptr_t)v6702;
	i1 v6704 = v6701&v6703;
	i8 v6705 = (i8)(intptr_t)(ws+4137);
	i1 v6706 = *(i1*)(intptr_t)v6705;
	i8 v6707 = (i8)(intptr_t)(ws+4080);
	i8 v6708 = *(i8*)(intptr_t)v6707;
	i8 v6709 = v6708+(+66);
	i1 v6710 = *(i1*)(intptr_t)v6709;
	i1 v6711 = v6706|v6710;
	i1 v6712 = ~v6711;
	i1 v6713 = v6704&v6712;
	i8 v6714 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6714 = v6713;

	i8 v6715 = (i8)(intptr_t)(ws+4096);
	i8 v6716 = *(i8*)(intptr_t)v6715;
	i8 v6717 = v6716+(+56);
	i1 v6718 = *(i1*)(intptr_t)v6717;
	i8 v6719 = (i8)(intptr_t)(ws+4128);
	i8 v6720 = *(i8*)(intptr_t)v6719;
	i8 v6721 = v6720+(+64);
	i1 v6722 = *(i1*)(intptr_t)v6721;
	i1 v6723 = ~v6722;
	i1 v6724 = v6718&v6723;
	i8 v6725 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v6725 = v6724;

	i8 v6726 = (i8)(intptr_t)(ws+4138);
	i1 v6727 = *(i1*)(intptr_t)v6726;
	i1 v6728 = (i1)+0;
	if (v6727==v6728) goto c01_054f; else goto c01_0550;

c01_0550:;

	i8 v6729 = (i8)(intptr_t)(ws+4143);
	i1 v6730 = *(i1*)(intptr_t)v6729;
	i1 v6731 = (i1)+0;
	if (v6730==v6731) goto c01_054f; else goto c01_054e;

c01_054e:;

	i8 v6732 = (i8)(intptr_t)(ws+4138);
	i1 v6733 = *(i1*)(intptr_t)v6732;
	*(i1*)(intptr_t)(ws+4224) = v6733;
	i8 v6734 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6734)();

	i1 v6735 = *(i1*)(intptr_t)(ws+4225);
	i8 v6736 = (i8)(intptr_t)(ws+4144);
	*(i1*)(intptr_t)v6736 = v6735;

	i8 v6737 = (i8)(intptr_t)(ws+4144);
	i1 v6738 = *(i1*)(intptr_t)v6737;
	i8 v6739 = (i8)(intptr_t)(ws+4080);
	i8 v6740 = *(i8*)(intptr_t)v6739;
	i8 v6741 = v6740+(+49);
	*(i1*)(intptr_t)v6741 = v6738;

	i8 v6742 = (i8)(intptr_t)(ws+4143);
	i1 v6743 = *(i1*)(intptr_t)v6742;
	*(i1*)(intptr_t)(ws+4224) = v6743;
	i8 v6744 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6744)();

	i1 v6745 = *(i1*)(intptr_t)(ws+4225);
	i8 v6746 = (i8)(intptr_t)(ws+4145);
	*(i1*)(intptr_t)v6746 = v6745;

	i8 v6747 = (i8)(intptr_t)(ws+4145);
	i1 v6748 = *(i1*)(intptr_t)v6747;
	i8 v6749 = (i8)(intptr_t)(ws+4096);
	i8 v6750 = *(i8*)(intptr_t)v6749;
	i8 v6751 = v6750+(+57);
	*(i1*)(intptr_t)v6751 = v6748;

	i8 v6752 = (i8)(intptr_t)(ws+4096);
	i8 v6753 = *(i8*)(intptr_t)v6752;
	i8 v6754 = v6753+(+57);
	i1 v6755 = *(i1*)(intptr_t)v6754;
	*(i1*)(intptr_t)(ws+4160) = v6755;
	i8 v6756 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6756)();

	i1 v6757 = *(i1*)(intptr_t)(ws+4161);
	i8 v6758 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v6758 = v6757;

	i8 v6759 = (i8)(intptr_t)(ws+4128);
	i8 v6760 = *(i8*)(intptr_t)v6759;
	i8 v6761 = v6760+(+64);
	i1 v6762 = *(i1*)(intptr_t)v6761;
	i8 v6763 = (i8)(intptr_t)(ws+4146);
	i1 v6764 = *(i1*)(intptr_t)v6763;
	i1 v6765 = v6762|v6764;
	i8 v6766 = (i8)(intptr_t)(ws+4128);
	i8 v6767 = *(i8*)(intptr_t)v6766;
	i8 v6768 = v6767+(+64);
	*(i1*)(intptr_t)v6768 = v6765;

	i8 v6769 = (i8)(intptr_t)(ws+4080);
	i8 v6770 = *(i8*)(intptr_t)v6769;
	i8 v6771 = v6770+(+49);
	i1 v6772 = *(i1*)(intptr_t)v6771;
	*(i1*)(intptr_t)(ws+4160) = v6772;
	i8 v6773 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6773)();

	i1 v6774 = *(i1*)(intptr_t)(ws+4161);
	i8 v6775 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v6775 = v6774;

	i8 v6776 = (i8)(intptr_t)(ws+4147);
	i1 v6777 = *(i1*)(intptr_t)v6776;
	i8 v6778 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6778 = v6777;

	i8 v6779 = (i8)(intptr_t)(ws+4128);
	i8 v6780 = *(i8*)(intptr_t)v6779;
	*(i8*)(intptr_t)(ws+4160) = v6780;
	i8 v6781 = (i8)(intptr_t)(ws+4080);
	i8 v6782 = *(i8*)(intptr_t)v6781;
	*(i8*)(intptr_t)(ws+4168) = v6782;
	i8 v6783 = (i8)(intptr_t)(ws+4137);
	i1 v6784 = *(i1*)(intptr_t)v6783;
	*(i1*)(intptr_t)(ws+4176) = v6784;
	i8 v6785 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6785)();

	i8 v6786 = (i8)(intptr_t)(ws+4080);
	i8 v6787 = *(i8*)(intptr_t)v6786;
	i8 v6788 = v6787+(+66);
	i1 v6789 = *(i1*)(intptr_t)v6788;
	i8 v6790 = (i8)(intptr_t)(ws+4137);
	i1 v6791 = *(i1*)(intptr_t)v6790;
	i1 v6792 = v6789|v6791;
	i8 v6793 = (i8)(intptr_t)(ws+4080);
	i8 v6794 = *(i8*)(intptr_t)v6793;
	i8 v6795 = v6794+(+66);
	*(i1*)(intptr_t)v6795 = v6792;

	i8 v6796 = (i8)(intptr_t)(ws+4128);
	i8 v6797 = *(i8*)(intptr_t)v6796;
	*(i8*)(intptr_t)(ws+4160) = v6797;
	i8 v6798 = (i8)(intptr_t)(ws+4080);
	i8 v6799 = *(i8*)(intptr_t)v6798;
	i8 v6800 = v6799+(+49);
	i1 v6801 = *(i1*)(intptr_t)v6800;
	*(i1*)(intptr_t)(ws+4168) = v6801;
	i8 v6802 = (i8)(intptr_t)(ws+4096);
	i8 v6803 = *(i8*)(intptr_t)v6802;
	i8 v6804 = v6803+(+57);
	i1 v6805 = *(i1*)(intptr_t)v6804;
	*(i1*)(intptr_t)(ws+4169) = v6805;
	i8 v6806 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v6806)();

	goto c01_0549;

c01_054f:;

	i8 v6807 = (i8)(intptr_t)(ws+4096);
	i8 v6808 = *(i8*)(intptr_t)v6807;
	i8 v6809 = v6808+(+56);
	i1 v6810 = *(i1*)(intptr_t)v6809;
	i8 v6811 = (i8)(intptr_t)(ws+4137);
	i1 v6812 = *(i1*)(intptr_t)v6811;
	i8 v6813 = (i8)(intptr_t)(ws+4128);
	i8 v6814 = *(i8*)(intptr_t)v6813;
	i8 v6815 = v6814+(+64);
	i1 v6816 = *(i1*)(intptr_t)v6815;
	i1 v6817 = v6812|v6816;
	i1 v6818 = ~v6817;
	i1 v6819 = v6810&v6818;
	i8 v6820 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6820 = v6819;

	i8 v6821 = (i8)(intptr_t)(ws+4080);
	i8 v6822 = *(i8*)(intptr_t)v6821;
	i8 v6823 = v6822+(+48);
	i1 v6824 = *(i1*)(intptr_t)v6823;
	i8 v6825 = (i8)(intptr_t)(ws+4142);
	i1 v6826 = *(i1*)(intptr_t)v6825;
	i1 v6827 = v6824&v6826;
	i8 v6828 = (i8)(intptr_t)(ws+4080);
	i8 v6829 = *(i8*)(intptr_t)v6828;
	i8 v6830 = v6829+(+66);
	i1 v6831 = *(i1*)(intptr_t)v6830;
	i1 v6832 = ~v6831;
	i1 v6833 = v6827&v6832;
	i8 v6834 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v6834 = v6833;

	i8 v6835 = (i8)(intptr_t)(ws+4138);
	i1 v6836 = *(i1*)(intptr_t)v6835;
	i1 v6837 = (i1)+0;
	if (v6836==v6837) goto c01_0557; else goto c01_0558;

c01_0558:;

	i8 v6838 = (i8)(intptr_t)(ws+4143);
	i1 v6839 = *(i1*)(intptr_t)v6838;
	i1 v6840 = (i1)+0;
	if (v6839==v6840) goto c01_0557; else goto c01_0556;

c01_0556:;

	i8 v6841 = (i8)(intptr_t)(ws+4143);
	i1 v6842 = *(i1*)(intptr_t)v6841;
	*(i1*)(intptr_t)(ws+4224) = v6842;
	i8 v6843 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6843)();

	i1 v6844 = *(i1*)(intptr_t)(ws+4225);
	i8 v6845 = (i8)(intptr_t)(ws+4148);
	*(i1*)(intptr_t)v6845 = v6844;

	i8 v6846 = (i8)(intptr_t)(ws+4148);
	i1 v6847 = *(i1*)(intptr_t)v6846;
	i8 v6848 = (i8)(intptr_t)(ws+4080);
	i8 v6849 = *(i8*)(intptr_t)v6848;
	i8 v6850 = v6849+(+49);
	*(i1*)(intptr_t)v6850 = v6847;

	i8 v6851 = (i8)(intptr_t)(ws+4138);
	i1 v6852 = *(i1*)(intptr_t)v6851;
	*(i1*)(intptr_t)(ws+4224) = v6852;
	i8 v6853 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6853)();

	i1 v6854 = *(i1*)(intptr_t)(ws+4225);
	i8 v6855 = (i8)(intptr_t)(ws+4149);
	*(i1*)(intptr_t)v6855 = v6854;

	i8 v6856 = (i8)(intptr_t)(ws+4149);
	i1 v6857 = *(i1*)(intptr_t)v6856;
	i8 v6858 = (i8)(intptr_t)(ws+4096);
	i8 v6859 = *(i8*)(intptr_t)v6858;
	i8 v6860 = v6859+(+57);
	*(i1*)(intptr_t)v6860 = v6857;

	i8 v6861 = (i8)(intptr_t)(ws+4096);
	i8 v6862 = *(i8*)(intptr_t)v6861;
	i8 v6863 = v6862+(+57);
	i1 v6864 = *(i1*)(intptr_t)v6863;
	*(i1*)(intptr_t)(ws+4160) = v6864;
	i8 v6865 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6865)();

	i1 v6866 = *(i1*)(intptr_t)(ws+4161);
	i8 v6867 = (i8)(intptr_t)(ws+4150);
	*(i1*)(intptr_t)v6867 = v6866;

	i8 v6868 = (i8)(intptr_t)(ws+4150);
	i1 v6869 = *(i1*)(intptr_t)v6868;
	i8 v6870 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6870 = v6869;

	i8 v6871 = (i8)(intptr_t)(ws+4128);
	i8 v6872 = *(i8*)(intptr_t)v6871;
	i8 v6873 = v6872+(+64);
	i1 v6874 = *(i1*)(intptr_t)v6873;
	i8 v6875 = (i8)(intptr_t)(ws+4137);
	i1 v6876 = *(i1*)(intptr_t)v6875;
	i1 v6877 = v6874|v6876;
	i8 v6878 = (i8)(intptr_t)(ws+4128);
	i8 v6879 = *(i8*)(intptr_t)v6878;
	i8 v6880 = v6879+(+64);
	*(i1*)(intptr_t)v6880 = v6877;

	i8 v6881 = (i8)(intptr_t)(ws+4128);
	i8 v6882 = *(i8*)(intptr_t)v6881;
	*(i8*)(intptr_t)(ws+4160) = v6882;
	i8 v6883 = (i8)(intptr_t)(ws+4080);
	i8 v6884 = *(i8*)(intptr_t)v6883;
	*(i8*)(intptr_t)(ws+4168) = v6884;
	i8 v6885 = (i8)(intptr_t)(ws+4137);
	i1 v6886 = *(i1*)(intptr_t)v6885;
	*(i1*)(intptr_t)(ws+4176) = v6886;
	i8 v6887 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6887)();

	i8 v6888 = (i8)(intptr_t)(ws+4080);
	i8 v6889 = *(i8*)(intptr_t)v6888;
	i8 v6890 = v6889+(+49);
	i1 v6891 = *(i1*)(intptr_t)v6890;
	*(i1*)(intptr_t)(ws+4160) = v6891;
	i8 v6892 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6892)();

	i1 v6893 = *(i1*)(intptr_t)(ws+4161);
	i8 v6894 = (i8)(intptr_t)(ws+4151);
	*(i1*)(intptr_t)v6894 = v6893;

	i8 v6895 = (i8)(intptr_t)(ws+4080);
	i8 v6896 = *(i8*)(intptr_t)v6895;
	i8 v6897 = v6896+(+66);
	i1 v6898 = *(i1*)(intptr_t)v6897;
	i8 v6899 = (i8)(intptr_t)(ws+4151);
	i1 v6900 = *(i1*)(intptr_t)v6899;
	i1 v6901 = v6898|v6900;
	i8 v6902 = (i8)(intptr_t)(ws+4080);
	i8 v6903 = *(i8*)(intptr_t)v6902;
	i8 v6904 = v6903+(+66);
	*(i1*)(intptr_t)v6904 = v6901;

	i8 v6905 = (i8)(intptr_t)(ws+4080);
	i8 v6906 = *(i8*)(intptr_t)v6905;
	*(i8*)(intptr_t)(ws+4160) = v6906;
	i8 v6907 = (i8)(intptr_t)(ws+4080);
	i8 v6908 = *(i8*)(intptr_t)v6907;
	i8 v6909 = v6908+(+49);
	i1 v6910 = *(i1*)(intptr_t)v6909;
	*(i1*)(intptr_t)(ws+4168) = v6910;
	i8 v6911 = (i8)(intptr_t)(ws+4096);
	i8 v6912 = *(i8*)(intptr_t)v6911;
	i8 v6913 = v6912+(+57);
	i1 v6914 = *(i1*)(intptr_t)v6913;
	*(i1*)(intptr_t)(ws+4169) = v6914;
	i8 v6915 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v6915)();

	goto c01_0551;

c01_0557:;


	i8 v6994 = (i8)(intptr_t)(ws+4080);
	i8 v6995 = *(i8*)(intptr_t)v6994;
	i8 v6996 = v6995+(+48);
	i1 v6997 = *(i1*)(intptr_t)v6996;
	i8 v6998 = (i8)(intptr_t)(ws+4142);
	i1 v6999 = *(i1*)(intptr_t)v6998;
	i1 v7000 = v6997&v6999;
	i8 v7001 = (i8)(intptr_t)(ws+4080);
	i8 v7002 = *(i8*)(intptr_t)v7001;
	i8 v7003 = v7002+(+66);
	i1 v7004 = *(i1*)(intptr_t)v7003;
	i1 v7005 = ~v7004;
	i1 v7006 = v7000&v7005;
	i8 v7007 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7007 = v7006;

	i8 v7008 = (i8)(intptr_t)(ws+4121);
	i1 v7009 = *(i1*)(intptr_t)v7008;
	i1 v7010 = (i1)+0;
	if (v7009==v7010) goto c01_055c; else goto c01_055d;

c01_055c:;

	i8 v7011 = (i8)(intptr_t)c01_s01da;
	*(i8*)(intptr_t)(ws+4160) = v7011;
	i8 v7012 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7012)();

c01_055d:;

c01_0559:;

	i8 v7013 = (i8)(intptr_t)(ws+4121);
	i1 v7014 = *(i1*)(intptr_t)v7013;
	*(i1*)(intptr_t)(ws+4224) = v7014;
	i8 v7015 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7015)();

	i1 v7016 = *(i1*)(intptr_t)(ws+4225);
	i8 v7017 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v7017 = v7016;

	i8 v7018 = (i8)(intptr_t)(ws+4152);
	i1 v7019 = *(i1*)(intptr_t)v7018;
	i8 v7020 = (i8)(intptr_t)(ws+4080);
	i8 v7021 = *(i8*)(intptr_t)v7020;
	i8 v7022 = v7021+(+49);
	*(i1*)(intptr_t)v7022 = v7019;

	i8 v7023 = (i8)(intptr_t)(ws+4080);
	i8 v7024 = *(i8*)(intptr_t)v7023;
	i8 v7025 = v7024+(+49);
	i1 v7026 = *(i1*)(intptr_t)v7025;
	*(i1*)(intptr_t)(ws+4160) = v7026;
	i8 v7027 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7027)();

	i1 v7028 = *(i1*)(intptr_t)(ws+4161);
	i8 v7029 = (i8)(intptr_t)(ws+4153);
	*(i1*)(intptr_t)v7029 = v7028;

	i8 v7030 = (i8)(intptr_t)(ws+4080);
	i8 v7031 = *(i8*)(intptr_t)v7030;
	i8 v7032 = v7031+(+66);
	i1 v7033 = *(i1*)(intptr_t)v7032;
	i8 v7034 = (i8)(intptr_t)(ws+4153);
	i1 v7035 = *(i1*)(intptr_t)v7034;
	i1 v7036 = v7033|v7035;
	i8 v7037 = (i8)(intptr_t)(ws+4080);
	i8 v7038 = *(i8*)(intptr_t)v7037;
	i8 v7039 = v7038+(+66);
	*(i1*)(intptr_t)v7039 = v7036;

	i8 v7040 = (i8)(intptr_t)(ws+4080);
	i8 v7041 = *(i8*)(intptr_t)v7040;
	*(i8*)(intptr_t)(ws+4160) = v7041;
	i8 v7042 = (i8)(intptr_t)(ws+4080);
	i8 v7043 = *(i8*)(intptr_t)v7042;
	i8 v7044 = v7043+(+49);
	i1 v7045 = *(i1*)(intptr_t)v7044;
	*(i1*)(intptr_t)(ws+4168) = v7045;
	i1 v7046 = (i1)+0;
	*(i1*)(intptr_t)(ws+4169) = v7046;
	i8 v7047 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7047)();

	i8 v7048 = (i8)(intptr_t)(ws+4096);
	i8 v7049 = *(i8*)(intptr_t)v7048;
	i8 v7050 = v7049+(+56);
	i1 v7051 = *(i1*)(intptr_t)v7050;
	i8 v7052 = (i8)(intptr_t)(ws+4128);
	i8 v7053 = *(i8*)(intptr_t)v7052;
	i8 v7054 = v7053+(+64);
	i1 v7055 = *(i1*)(intptr_t)v7054;
	i1 v7056 = ~v7055;
	i1 v7057 = v7051&v7056;
	i8 v7058 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7058 = v7057;

	i8 v7059 = (i8)(intptr_t)(ws+4121);
	i1 v7060 = *(i1*)(intptr_t)v7059;
	i1 v7061 = (i1)+0;
	if (v7060==v7061) goto c01_0561; else goto c01_0562;

c01_0561:;

	i8 v7062 = (i8)(intptr_t)c01_s01db;
	*(i8*)(intptr_t)(ws+4160) = v7062;
	i8 v7063 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7063)();

c01_0562:;

c01_055e:;

	i8 v7064 = (i8)(intptr_t)(ws+4121);
	i1 v7065 = *(i1*)(intptr_t)v7064;
	*(i1*)(intptr_t)(ws+4224) = v7065;
	i8 v7066 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7066)();

	i1 v7067 = *(i1*)(intptr_t)(ws+4225);
	i8 v7068 = (i8)(intptr_t)(ws+4154);
	*(i1*)(intptr_t)v7068 = v7067;

	i8 v7069 = (i8)(intptr_t)(ws+4154);
	i1 v7070 = *(i1*)(intptr_t)v7069;
	i8 v7071 = (i8)(intptr_t)(ws+4096);
	i8 v7072 = *(i8*)(intptr_t)v7071;
	i8 v7073 = v7072+(+57);
	*(i1*)(intptr_t)v7073 = v7070;

	i8 v7074 = (i8)(intptr_t)(ws+4096);
	i8 v7075 = *(i8*)(intptr_t)v7074;
	i8 v7076 = v7075+(+57);
	i1 v7077 = *(i1*)(intptr_t)v7076;
	*(i1*)(intptr_t)(ws+4160) = v7077;
	i8 v7078 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7078)();

	i1 v7079 = *(i1*)(intptr_t)(ws+4161);
	i8 v7080 = (i8)(intptr_t)(ws+4155);
	*(i1*)(intptr_t)v7080 = v7079;

	i8 v7081 = (i8)(intptr_t)(ws+4128);
	i8 v7082 = *(i8*)(intptr_t)v7081;
	i8 v7083 = v7082+(+64);
	i1 v7084 = *(i1*)(intptr_t)v7083;
	i8 v7085 = (i8)(intptr_t)(ws+4155);
	i1 v7086 = *(i1*)(intptr_t)v7085;
	i1 v7087 = v7084|v7086;
	i8 v7088 = (i8)(intptr_t)(ws+4128);
	i8 v7089 = *(i8*)(intptr_t)v7088;
	i8 v7090 = v7089+(+64);
	*(i1*)(intptr_t)v7090 = v7087;

	i8 v7091 = (i8)(intptr_t)(ws+4128);
	i8 v7092 = *(i8*)(intptr_t)v7091;
	*(i8*)(intptr_t)(ws+4160) = v7092;
	i1 v7093 = (i1)+0;
	*(i1*)(intptr_t)(ws+4168) = v7093;
	i8 v7094 = (i8)(intptr_t)(ws+4096);
	i8 v7095 = *(i8*)(intptr_t)v7094;
	i8 v7096 = v7095+(+57);
	i1 v7097 = *(i1*)(intptr_t)v7096;
	*(i1*)(intptr_t)(ws+4169) = v7097;
	i8 v7098 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v7098)();

c01_0551:;

c01_0549:;

c01_0544:;

c01_053a:;

}
	void f399_AllocateRegister(void);

// UpdateProducedRegisters workspace at ws+4120 length ws+1
void f401_UpdateProducedRegisters(void) {

	i1 v7100 = (i1)+0;
	i8 v7101 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7101 = v7100;

c01_0563:;

	i8 v7102 = (i8)(intptr_t)(ws+4040);
	i1 v7103 = *(i1*)(intptr_t)v7102;
	i1 v7104 = (i1)+4;
	if (v7103==v7104) goto c01_0568; else goto c01_0567;

c01_0567:;

	i8 v7105 = (i8)(intptr_t)(ws+4080);
	i8 v7106 = *(i8*)(intptr_t)v7105;
	i8 v7107 = v7106+(+16);
	i8 v7108 = (i8)(intptr_t)(ws+4040);
	i1 v7109 = *(i1*)(intptr_t)v7108;
	i8 v7110 = v7109;
	i1 v7111 = (i1)+3;
	i8 v7112 = ((i8)v7110)<<v7111;
	i8 v7113 = v7107+v7112;
	i8 v7114 = *(i8*)(intptr_t)v7113;
	i8 v7115 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7115 = v7114;

	i8 v7116 = (i8)(intptr_t)(ws+4096);
	i8 v7117 = *(i8*)(intptr_t)v7116;
	i8 v7118 = (i8)+0;
	if (v7117==v7118) goto c01_056f; else goto c01_0570;

c01_0570:;

	i8 v7119 = (i8)(intptr_t)(ws+4096);
	i8 v7120 = *(i8*)(intptr_t)v7119;
	i8 v7121 = v7120+(+56);
	i1 v7122 = *(i1*)(intptr_t)v7121;
	i1 v7123 = (i1)-1;
	if (v7122==v7123) goto c01_056e; else goto c01_056f;

c01_056e:;

	i8 v7124 = (i8)(intptr_t)(ws+4080);
	i8 v7125 = *(i8*)(intptr_t)v7124;
	i8 v7126 = v7125+(+49);
	i1 v7127 = *(i1*)(intptr_t)v7126;
	i8 v7128 = (i8)(intptr_t)(ws+4096);
	i8 v7129 = *(i8*)(intptr_t)v7128;
	i8 v7130 = v7129+(+56);
	*(i1*)(intptr_t)v7130 = v7127;

	i1 v7131 = (i1)+0;
	i8 v7132 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7132 = v7131;

c01_0571:;

	i8 v7133 = (i8)(intptr_t)(ws+4120);
	i1 v7134 = *(i1*)(intptr_t)v7133;
	i1 v7135 = (i1)+4;
	if (v7134==v7135) goto c01_0576; else goto c01_0575;

c01_0575:;

	i8 v7136 = (i8)(intptr_t)(ws+4040);
	i1 v7137 = *(i1*)(intptr_t)v7136;
	i8 v7138 = (i8)(intptr_t)(ws+4120);
	i1 v7139 = *(i1*)(intptr_t)v7138;
	if (v7137==v7139) goto c01_057b; else goto c01_057a;

c01_057a:;

	i8 v7140 = (i8)(intptr_t)(ws+4080);
	i8 v7141 = *(i8*)(intptr_t)v7140;
	i8 v7142 = v7141+(+16);
	i8 v7143 = (i8)(intptr_t)(ws+4120);
	i1 v7144 = *(i1*)(intptr_t)v7143;
	i8 v7145 = v7144;
	i1 v7146 = (i1)+3;
	i8 v7147 = ((i8)v7145)<<v7146;
	i8 v7148 = v7142+v7147;
	i8 v7149 = *(i8*)(intptr_t)v7148;
	i8 v7150 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7150 = v7149;

	i8 v7151 = (i8)(intptr_t)(ws+4096);
	i8 v7152 = *(i8*)(intptr_t)v7151;
	i8 v7153 = (i8)+0;
	if (v7152==v7153) goto c01_0580; else goto c01_057f;

c01_057f:;

	i8 v7154 = (i8)(intptr_t)(ws+4096);
	i8 v7155 = *(i8*)(intptr_t)v7154;
	i8 v7156 = v7155+(+56);
	i1 v7157 = *(i1*)(intptr_t)v7156;
	i8 v7158 = (i8)(intptr_t)(ws+4080);
	i8 v7159 = *(i8*)(intptr_t)v7158;
	i8 v7160 = v7159+(+49);
	i1 v7161 = *(i1*)(intptr_t)v7160;
	i1 v7162 = ~v7161;
	i1 v7163 = v7157&v7162;
	i8 v7164 = (i8)(intptr_t)(ws+4096);
	i8 v7165 = *(i8*)(intptr_t)v7164;
	i8 v7166 = v7165+(+56);
	*(i1*)(intptr_t)v7166 = v7163;

c01_0580:;

c01_057c:;

c01_057b:;

c01_0577:;

	i8 v7167 = (i8)(intptr_t)(ws+4120);
	i1 v7168 = *(i1*)(intptr_t)v7167;
	i1 v7169 = v7168+(+1);
	i8 v7170 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7170 = v7169;

	goto c01_0571;

c01_0576:;

c01_056f:;

c01_0569:;

	i8 v7171 = (i8)(intptr_t)(ws+4040);
	i1 v7172 = *(i1*)(intptr_t)v7171;
	i1 v7173 = v7172+(+1);
	i8 v7174 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7174 = v7173;

	goto c01_0563;

c01_0568:;

}
	void f401_UpdateProducedRegisters(void);
	void f384_ShuffleRegisters(void);
	void f195_EmitOneInstruction(void);
	void f384_ShuffleRegisters(void);
	void f163_ArchEndInstruction(void);
	void f80_FreeNode(void);
	void f153_FreeInstruction(void);

// EmitAndFreeInstructions workspace at ws+4120 length ws+8
void f402_EmitAndFreeInstructions(void) {

c01_0581:;

	i8 v7176 = (i8)(intptr_t)(ws+4056);
	i8 v7177 = *(i8*)(intptr_t)v7176;
	i8 v7178 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v7178 = v7177;

	i8 v7179 = (i8)(intptr_t)(ws+4120);
	i8 v7180 = *(i8*)(intptr_t)v7179;
	i8 v7181 = (i8)+0;
	if (v7180==v7181) goto c01_0586; else goto c01_0587;

c01_0586:;

	goto c01_0582;

c01_0587:;

c01_0583:;

	i8 v7182 = (i8)(intptr_t)(ws+4056);
	i8 v7183 = *(i8*)(intptr_t)v7182;
	i8 v7184 = v7183+(+8);
	i8 v7185 = *(i8*)(intptr_t)v7184;
	i8 v7186 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7186 = v7185;

	i8 v7187 = (i8)(intptr_t)(ws+4120);
	i8 v7188 = *(i8*)(intptr_t)v7187;
	i8 v7189 = v7188+(+75);
	*(i8*)(intptr_t)(ws+4128) = v7189;
	i8 v7190 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7190)();

	i8 v7191 = (i8)(intptr_t)(ws+4120);
	i8 v7192 = *(i8*)(intptr_t)v7191;
	i8 v7193 = v7192+(+16);
	i8 v7194 = *(i8*)(intptr_t)v7193;
	i8 v7195 = v7194+(+256);
	i1 v7196 = *(i1*)(intptr_t)v7195;
	i1 v7197 = (i1)+18;
	if (v7196==v7197) goto c01_058b; else goto c01_058c;

c01_058b:;

	i1 v7198 = (i1)+1;
	i8 v7199 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7199 = v7198;

c01_058c:;

c01_0588:;

	i8 v7200 = (i8)(intptr_t)(ws+4120);
	i8 v7201 = *(i8*)(intptr_t)v7200;
	i8 v7202 = v7201+(+86);
	i1 v7203 = *(i1*)(intptr_t)v7202;
	*(i1*)(intptr_t)(ws+4128) = v7203;
	i8 v7204 = (i8)(intptr_t)(ws+4120);
	i8 v7205 = *(i8*)(intptr_t)v7204;
	*(i8*)(intptr_t)(ws+4136) = v7205;
	i8 v7206 = (i8)(intptr_t)(f195_EmitOneInstruction);

	((void(*)(void))(intptr_t)v7206)();

	i8 v7207 = (i8)(intptr_t)(ws+4120);
	i8 v7208 = *(i8*)(intptr_t)v7207;
	i8 v7209 = v7208+(+67);
	*(i8*)(intptr_t)(ws+4128) = v7209;
	i8 v7210 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7210)();

	i8 v7211 = (i8)(intptr_t)(f163_ArchEndInstruction);

	((void(*)(void))(intptr_t)v7211)();

	i8 v7212 = (i8)(intptr_t)(ws+4120);
	i8 v7213 = *(i8*)(intptr_t)v7212;
	i8 v7214 = v7213+(+16);
	i8 v7215 = *(i8*)(intptr_t)v7214;
	i8 v7216 = v7215+(+256);
	i1 v7217 = *(i1*)(intptr_t)v7216;
	i1 v7218 = (i1)+23;
	if (v7217==v7218) goto c01_0590; else goto c01_0591;

c01_0590:;

	i1 v7219 = (i1)+0;
	i8 v7220 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7220 = v7219;

c01_0591:;

c01_058d:;

	i8 v7221 = (i8)(intptr_t)(ws+4120);
	i8 v7222 = *(i8*)(intptr_t)v7221;
	i8 v7223 = v7222+(+16);
	i8 v7224 = *(i8*)(intptr_t)v7223;
	i8 v7225 = v7224+(+256);
	i1 v7226 = *(i1*)(intptr_t)v7225;
	i1 v7227 = (i1)+24;
	if (v7226==v7227) goto c01_0595; else goto c01_0596;

c01_0595:;

	i8 v7228 = (i8)(intptr_t)(ws+4120);
	i8 v7229 = *(i8*)(intptr_t)v7228;
	i8 v7230 = v7229+(+16);
	i8 v7231 = *(i8*)(intptr_t)v7230;
	*(i8*)(intptr_t)(ws+4152) = v7231;
	i8 v7232 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v7232)();

c01_0596:;

c01_0592:;

	i8 v7233 = (i8)(intptr_t)(ws+4120);
	i8 v7234 = *(i8*)(intptr_t)v7233;
	*(i8*)(intptr_t)(ws+4128) = v7234;
	i8 v7235 = (i8)(intptr_t)(f153_FreeInstruction);

	((void(*)(void))(intptr_t)v7235)();

	goto c01_0581;

c01_0582:;

}
	void f402_EmitAndFreeInstructions(void);
	void f164_ArchEndGroup(void);
	void f65_Discard(void);

// Generate workspace at ws+4032 length ws+88
void f392_Generate(void) {

	i8 v5923 = (i8)+0;
	i8 v5924 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v5924 = v5923;

	i8 v5925 = (i8)+0;
	i8 v5926 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v5926 = v5925;

	i8 v5927 = (i8)(intptr_t)(ws+192);
	i8 v5928 = *(i8*)(intptr_t)v5927;
	i8 v5929 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v5929 = v5928;

	i8 v5930 = (i8)(intptr_t)(ws+4032);
	i8 v5931 = *(i8*)(intptr_t)v5930;
	*(i8*)(intptr_t)(ws+4240) = v5931;
	i8 v5932 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v5932)();

c01_0478:;

	i8 v5933 = (i8)(intptr_t)(ws+192);
	i8 v5934 = *(i8*)(intptr_t)v5933;
	i8 v5935 = (i8)(intptr_t)(ws+4064);
	i8 v5936 = *(i8*)(intptr_t)v5935;
	if (v5934==v5936) goto c01_047d; else goto c01_047c;

c01_047c:;

	i8 v5937 = (i8)(intptr_t)(f152_AllocNewInstruction);

	((void(*)(void))(intptr_t)v5937)();

	i8 v5938 = *(i8*)(intptr_t)(ws+4120);
	i8 v5939 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v5939 = v5938;

	i8 v5940 = (i8)(intptr_t)(ws+4072);
	i8 v5941 = *(i8*)(intptr_t)v5940;
	i8 v5942 = (i8)(intptr_t)(ws+4080);
	*(i8*)(intptr_t)v5942 = v5941;

	i8 v5943 = (i8)(intptr_t)(ws+4048);
	i8 v5944 = *(i8*)(intptr_t)v5943;
	i8 v5945 = (i8)+0;
	if (v5944==v5945) goto c01_0481; else goto c01_0482;

c01_0481:;

	i8 v5946 = (i8)(intptr_t)(ws+4080);
	i8 v5947 = *(i8*)(intptr_t)v5946;
	i8 v5948 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v5948 = v5947;

	i8 v5949 = (i8)(intptr_t)(ws+4080);
	i8 v5950 = *(i8*)(intptr_t)v5949;
	i8 v5951 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v5951 = v5950;

	goto c01_047e;

c01_0482:;

	i8 v5952 = (i8)(intptr_t)(ws+4080);
	i8 v5953 = *(i8*)(intptr_t)v5952;
	i8 v5954 = (i8)(intptr_t)(ws+4056);
	i8 v5955 = *(i8*)(intptr_t)v5954;
	*(i8*)(intptr_t)v5955 = v5953;

	i8 v5956 = (i8)(intptr_t)(ws+4056);
	i8 v5957 = *(i8*)(intptr_t)v5956;
	i8 v5958 = (i8)(intptr_t)(ws+4080);
	i8 v5959 = *(i8*)(intptr_t)v5958;
	i8 v5960 = v5959+(+8);
	*(i8*)(intptr_t)v5960 = v5957;

	i8 v5961 = (i8)(intptr_t)(ws+4080);
	i8 v5962 = *(i8*)(intptr_t)v5961;
	i8 v5963 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v5963 = v5962;

c01_047e:;

	i8 v5964 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v5964)();

	i8 v5965 = *(i8*)(intptr_t)(ws+4240);
	i8 v5966 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v5966 = v5965;

	i8 v5967 = (i8)(intptr_t)(ws+4088);
	i8 v5968 = *(i8*)(intptr_t)v5967;
	i8 v5969 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v5969 = v5968;


	i8 v6355 = (i8)(intptr_t)(f393_InstructionMatcher);

	((void(*)(void))(intptr_t)v6355)();

	i8 v6356 = (i8)(intptr_t)(ws+4080);
	i8 v6357 = *(i8*)(intptr_t)v6356;
	i8 v6358 = v6357+(+48);
	i1 v6359 = *(i1*)(intptr_t)v6358;
	i1 v6360 = (i1)+0;
	if (v6359==v6360) goto c01_04f9; else goto c01_04f8;

c01_04f8:;



	i8 v7099 = (i8)(intptr_t)(f399_AllocateRegister);

	((void(*)(void))(intptr_t)v7099)();


	i8 v7175 = (i8)(intptr_t)(f401_UpdateProducedRegisters);

	((void(*)(void))(intptr_t)v7175)();

c01_04f9:;

c01_04f5:;

	goto c01_0478;

c01_047d:;


	i8 v7236 = (i8)(intptr_t)(f402_EmitAndFreeInstructions);

	((void(*)(void))(intptr_t)v7236)();

	i8 v7237 = (i8)(intptr_t)(f164_ArchEndGroup);

	((void(*)(void))(intptr_t)v7237)();

	i8 v7238 = (i8)(intptr_t)(ws+4032);
	i8 v7239 = *(i8*)(intptr_t)v7238;
	*(i8*)(intptr_t)(ws+4120) = v7239;
	i8 v7240 = (i8)(intptr_t)(f65_Discard);

	((void(*)(void))(intptr_t)v7240)();

}
const i1 c01_s01dc[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushNode workspace at ws+4240 length ws+8
void f62_PushNode(void) {

	i8 v7402 = (i8)(intptr_t)(ws+4240);
	i8 v7403 = *(i8*)(intptr_t)v7402;
	i8 v7404 = (i8)+0;
	if (v7403==v7404) goto c01_05b1; else goto c01_05b0;

c01_05b0:;

	i8 v7405 = (i8)(intptr_t)(ws+192);
	i8 v7406 = *(i8*)(intptr_t)v7405;
	i8 v7407 = (i8)(intptr_t)(ws+192);
	if (v7406==v7407) goto c01_05b5; else goto c01_05b6;

c01_05b5:;

	i8 v7408 = (i8)(intptr_t)c01_s01dc;
	*(i8*)(intptr_t)(ws+4288) = v7408;
	i8 v7409 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v7409)();

c01_05b6:;

c01_05b2:;

	i8 v7410 = (i8)(intptr_t)(ws+4240);
	i8 v7411 = *(i8*)(intptr_t)v7410;
	i8 v7412 = (i8)(intptr_t)(ws+192);
	i8 v7413 = *(i8*)(intptr_t)v7412;
	*(i8*)(intptr_t)v7413 = v7411;

	i8 v7414 = (i8)(intptr_t)(ws+192);
	i8 v7415 = *(i8*)(intptr_t)v7414;
	i8 v7416 = v7415+(+8);
	i8 v7417 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v7417 = v7416;

c01_05b1:;

c01_05ad:;

}

// PopNode workspace at ws+4240 length ws+8
void f63_PopNode(void) {

	i8 v7418 = (i8)(intptr_t)(ws+192);
	i8 v7419 = *(i8*)(intptr_t)v7418;
	i8 v7420 = v7419+(-8);
	i8 v7421 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v7421 = v7420;

	i8 v7422 = (i8)(intptr_t)(ws+192);
	i8 v7423 = *(i8*)(intptr_t)v7422;
	i8 v7424 = *(i8*)(intptr_t)v7423;
	i8 v7425 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v7425 = v7424;

}
	void f63_PopNode(void);
	void f62_PushNode(void);
	void f62_PushNode(void);

// NextNode workspace at ws+4224 length ws+16
void f64_NextNode(void) {

	i8 v7426 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v7426)();

	i8 v7427 = *(i8*)(intptr_t)(ws+4240);
	i8 v7428 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v7428 = v7427;

	i8 v7429 = (i8)(intptr_t)(ws+4232);
	i8 v7430 = *(i8*)(intptr_t)v7429;
	i8 v7431 = (i8)(intptr_t)(ws+4224);
	*(i8*)(intptr_t)v7431 = v7430;

	i8 v7432 = (i8)(intptr_t)(ws+4224);
	i8 v7433 = *(i8*)(intptr_t)v7432;
	i8 v7434 = (i8)+0;
	if (v7433==v7434) goto c01_05bb; else goto c01_05ba;

c01_05ba:;

	i8 v7435 = (i8)(intptr_t)(ws+4224);
	i8 v7436 = *(i8*)(intptr_t)v7435;
	i8 v7437 = v7436+(+24);
	i8 v7438 = *(i8*)(intptr_t)v7437;
	*(i8*)(intptr_t)(ws+4240) = v7438;
	i8 v7439 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7439)();

	i8 v7440 = (i8)(intptr_t)(ws+4224);
	i8 v7441 = *(i8*)(intptr_t)v7440;
	i8 v7442 = v7441+(+32);
	i8 v7443 = *(i8*)(intptr_t)v7442;
	*(i8*)(intptr_t)(ws+4240) = v7443;
	i8 v7444 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7444)();

c01_05bb:;

c01_05b7:;

}
	void f62_PushNode(void);
	void f64_NextNode(void);
	void f37_Free(void);
	void f37_Free(void);
	void f37_Free(void);
	void f80_FreeNode(void);

// Discard workspace at ws+4120 length ws+32
void f65_Discard(void) {

	i8 v7445 = (i8)(intptr_t)(ws+192);
	i8 v7446 = *(i8*)(intptr_t)v7445;
	i8 v7447 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v7447 = v7446;

	i8 v7448 = (i8)(intptr_t)(ws+4120);
	i8 v7449 = *(i8*)(intptr_t)v7448;
	*(i8*)(intptr_t)(ws+4240) = v7449;
	i8 v7450 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7450)();

c01_05bc:;

	i8 v7451 = (i8)(intptr_t)(ws+192);
	i8 v7452 = *(i8*)(intptr_t)v7451;
	i8 v7453 = (i8)(intptr_t)(ws+4128);
	i8 v7454 = *(i8*)(intptr_t)v7453;
	if (v7452==v7454) goto c01_05c1; else goto c01_05c0;

c01_05c0:;

	i8 v7455 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v7455)();

	i8 v7456 = *(i8*)(intptr_t)(ws+4224);
	i8 v7457 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v7457 = v7456;

	i8 v7458 = (i8)(intptr_t)(ws+4136);
	i8 v7459 = *(i8*)(intptr_t)v7458;
	i8 v7460 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v7460 = v7459;

	i8 v7461 = (i8)(intptr_t)(ws+4144);
	i8 v7462 = *(i8*)(intptr_t)v7461;
	i8 v7463 = v7462+(+256);
	i1 v7464 = *(i1*)(intptr_t)v7463;

	if (v7464 != +19) goto c01_05c3;

	i8 v7465 = (i8)(intptr_t)(ws+4144);
	i8 v7466 = *(i8*)(intptr_t)v7465;
	i8 v7467 = *(i8*)(intptr_t)v7466;
	*(i8*)(intptr_t)(ws+4288) = v7467;
	i8 v7468 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7468)();

	goto c01_05c2;

c01_05c3:;

	if (v7464 != +12) goto c01_05c4;

	i8 v7469 = (i8)(intptr_t)(ws+4144);
	i8 v7470 = *(i8*)(intptr_t)v7469;
	i8 v7471 = *(i8*)(intptr_t)v7470;
	*(i8*)(intptr_t)(ws+4288) = v7471;
	i8 v7472 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7472)();

	goto c01_05c2;

c01_05c4:;

	if (v7464 != +41) goto c01_05c5;

	i8 v7473 = (i8)(intptr_t)(ws+4144);
	i8 v7474 = *(i8*)(intptr_t)v7473;
	i8 v7475 = *(i8*)(intptr_t)v7474;
	*(i8*)(intptr_t)(ws+4288) = v7475;
	i8 v7476 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7476)();

c01_05c5:;

c01_05c2:;


	i8 v7477 = (i8)(intptr_t)(ws+4144);
	i8 v7478 = *(i8*)(intptr_t)v7477;
	*(i8*)(intptr_t)(ws+4152) = v7478;
	i8 v7479 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v7479)();

	goto c01_05bc;

c01_05c1:;

}
	void f116_I_b8(void);
	void f78_AllocateNewNode(void);

// I_node workspace at ws+4032 length ws+49
void f405_I_node(void) {

	i1 v7480 = (i1)+1;
	i8 v7481 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7481 = v7480;

	i8 v7482 = (i8)+0;
	i8 v7483 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7483 = v7482;

c01_05c6:;

	i8 v7484 = (i8)(intptr_t)(ws+4040);
	i1 v7485 = *(i1*)(intptr_t)v7484;
	i1 v7486 = (i1)+0;
	if (v7485==v7486) goto c01_05cb; else goto c01_05ca;

c01_05ca:;

	i8 v7487 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7487)();

	i1 v7488 = *(i1*)(intptr_t)(ws+4160);
	i8 v7489 = (i8)(intptr_t)(ws+4041);
	*(i1*)(intptr_t)v7489 = v7488;

	i8 v7490 = (i8)(intptr_t)(ws+4041);
	i1 v7491 = *(i1*)(intptr_t)v7490;
	i8 v7492 = (i8)(intptr_t)(ws+4042);
	*(i1*)(intptr_t)v7492 = v7491;

	i8 v7493 = (i8)(intptr_t)(ws+4042);
	i1 v7494 = *(i1*)(intptr_t)v7493;
	*(i1*)(intptr_t)(ws+4224) = v7494;
	i8 v7495 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v7495)();

	i8 v7496 = *(i8*)(intptr_t)(ws+4232);
	i8 v7497 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v7497 = v7496;

	i8 v7498 = (i8)(intptr_t)(ws+4048);
	i8 v7499 = *(i8*)(intptr_t)v7498;
	i8 v7500 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7500 = v7499;

	i8 v7501 = (i8)(intptr_t)(ws+4032);
	i8 v7502 = *(i8*)(intptr_t)v7501;
	i8 v7503 = (i8)(intptr_t)(ws+4056);
	i8 v7504 = *(i8*)(intptr_t)v7503;
	i8 v7505 = v7504+(+64);
	*(i8*)(intptr_t)v7505 = v7502;

	i8 v7506 = (i8)(intptr_t)(ws+4056);
	i8 v7507 = *(i8*)(intptr_t)v7506;
	i8 v7508 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7508 = v7507;

	i8 v7509 = (i8)(intptr_t)((i1*)f2___main_s01e7);
	i8 v7510 = (i8)(intptr_t)(ws+4042);
	i1 v7511 = *(i1*)(intptr_t)v7510;
	i1 v7512 = v7511+(-1);
	i8 v7513 = v7512;
	i8 v7514 = v7509+v7513;
	i1 v7515 = *(i1*)(intptr_t)v7514;
	i8 v7516 = (i8)(intptr_t)(ws+4064);
	*(i1*)(intptr_t)v7516 = v7515;

	i8 v7517 = (i8)(intptr_t)(ws+4056);
	i8 v7518 = *(i8*)(intptr_t)v7517;
	*(i8*)(intptr_t)(ws+4088) = v7518;
	i8 v7519 = (i8)(intptr_t)((i1*)f2___main_s01e6);
	i8 v7520 = (i8)(intptr_t)(ws+4064);
	i1 v7521 = *(i1*)(intptr_t)v7520;
	i8 v7522 = v7521;
	i1 v7523 = (i1)+3;
	i8 v7524 = ((i8)v7522)<<v7523;
	i8 v7525 = v7519+v7524;
	i8 v7526 = *(i8*)(intptr_t)v7525;

	((void(*)(void))(intptr_t)v7526)();

	i8 v7527 = (i8)(intptr_t)(ws+4040);
	i1 v7528 = *(i1*)(intptr_t)v7527;
	i8 v7529 = (i8)(intptr_t)((i1*)f2___main_s01e8);
	i8 v7530 = (i8)(intptr_t)(ws+4042);
	i1 v7531 = *(i1*)(intptr_t)v7530;
	i1 v7532 = v7531+(-1);
	i8 v7533 = v7532;
	i8 v7534 = v7529+v7533;
	i1 v7535 = *(i1*)(intptr_t)v7534;
	i1 v7536 = v7528+v7535;
	i1 v7537 = v7536+(-1);
	i8 v7538 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7538 = v7537;

	goto c01_05c6;

c01_05cb:;

	i8 v7539 = (i8)+0;
	i8 v7540 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7540 = v7539;

c01_05cc:;

	i8 v7541 = (i8)(intptr_t)(ws+4032);
	i8 v7542 = *(i8*)(intptr_t)v7541;
	i8 v7543 = (i8)+0;
	if (v7542==v7543) goto c01_05d1; else goto c01_05d0;

c01_05d0:;

	i8 v7544 = (i8)(intptr_t)(ws+4032);
	i8 v7545 = *(i8*)(intptr_t)v7544;
	i8 v7546 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7546 = v7545;

	i8 v7547 = (i8)(intptr_t)(ws+4056);
	i8 v7548 = *(i8*)(intptr_t)v7547;
	i8 v7549 = v7548+(+64);
	i8 v7550 = *(i8*)(intptr_t)v7549;
	i8 v7551 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7551 = v7550;

	i8 v7552 = (i8)(intptr_t)((i1*)f2___main_s01e8);
	i8 v7553 = (i8)(intptr_t)(ws+4056);
	i8 v7554 = *(i8*)(intptr_t)v7553;
	i8 v7555 = v7554+(+256);
	i1 v7556 = *(i1*)(intptr_t)v7555;
	i1 v7557 = v7556+(-1);
	i8 v7558 = v7557;
	i8 v7559 = v7552+v7558;
	i1 v7560 = *(i1*)(intptr_t)v7559;
	i8 v7561 = (i8)(intptr_t)(ws+4080);
	*(i1*)(intptr_t)v7561 = v7560;

	i8 v7562 = (i8)(intptr_t)(ws+4080);
	i1 v7563 = *(i1*)(intptr_t)v7562;
	i1 v7564 = (i1)+1;
	if (v7563<v7564) goto c01_05d6; else goto c01_05d5;

c01_05d5:;

	i8 v7565 = (i8)(intptr_t)(ws+4072);
	i8 v7566 = *(i8*)(intptr_t)v7565;
	i8 v7567 = (i8)(intptr_t)(ws+4056);
	i8 v7568 = *(i8*)(intptr_t)v7567;
	i8 v7569 = v7568+(+24);
	*(i8*)(intptr_t)v7569 = v7566;

	i8 v7570 = (i8)(intptr_t)(ws+4056);
	i8 v7571 = *(i8*)(intptr_t)v7570;
	i8 v7572 = v7571+(+24);
	i8 v7573 = *(i8*)(intptr_t)v7572;
	i8 v7574 = v7573+(+64);
	i8 v7575 = *(i8*)(intptr_t)v7574;
	i8 v7576 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7576 = v7575;

c01_05d6:;

c01_05d2:;

	i8 v7577 = (i8)(intptr_t)(ws+4080);
	i1 v7578 = *(i1*)(intptr_t)v7577;
	i1 v7579 = (i1)+2;
	if (v7578==v7579) goto c01_05da; else goto c01_05db;

c01_05da:;

	i8 v7580 = (i8)(intptr_t)(ws+4056);
	i8 v7581 = *(i8*)(intptr_t)v7580;
	i8 v7582 = v7581+(+24);
	i8 v7583 = *(i8*)(intptr_t)v7582;
	i8 v7584 = (i8)(intptr_t)(ws+4056);
	i8 v7585 = *(i8*)(intptr_t)v7584;
	i8 v7586 = v7585+(+32);
	*(i8*)(intptr_t)v7586 = v7583;

	i8 v7587 = (i8)(intptr_t)(ws+4072);
	i8 v7588 = *(i8*)(intptr_t)v7587;
	i8 v7589 = (i8)(intptr_t)(ws+4056);
	i8 v7590 = *(i8*)(intptr_t)v7589;
	i8 v7591 = v7590+(+24);
	*(i8*)(intptr_t)v7591 = v7588;

	i8 v7592 = (i8)(intptr_t)(ws+4056);
	i8 v7593 = *(i8*)(intptr_t)v7592;
	i8 v7594 = v7593+(+24);
	i8 v7595 = *(i8*)(intptr_t)v7594;
	i8 v7596 = v7595+(+64);
	i8 v7597 = *(i8*)(intptr_t)v7596;
	i8 v7598 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7598 = v7597;

c01_05db:;

c01_05d7:;

	i8 v7599 = (i8)(intptr_t)(ws+4072);
	i8 v7600 = *(i8*)(intptr_t)v7599;
	i8 v7601 = (i8)(intptr_t)(ws+4056);
	i8 v7602 = *(i8*)(intptr_t)v7601;
	i8 v7603 = v7602+(+64);
	*(i8*)(intptr_t)v7603 = v7600;

	i8 v7604 = (i8)(intptr_t)(ws+4056);
	i8 v7605 = *(i8*)(intptr_t)v7604;
	i8 v7606 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7606 = v7605;

	goto c01_05cc;

c01_05d1:;

	i8 v7607 = (i8)(intptr_t)(ws+4072);
	i8 v7608 = *(i8*)(intptr_t)v7607;
	i8 v7609 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7609 = v7608;

}
	void f35_Alloc(void);
	void f67_StartError(void);
const i1 c01_s01dd[] = { 0x64,0x75,0x70,0x6c,0x69,0x63,0x61,0x74,0x65,0x20,0x73,0x75,0x62,0x72,0x69,0x64,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f19_print_hex_i16(void);
const i1 c01_s01de[] = { 0x20,0x61,0x74,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f49_FCBPos(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);
	void f35_Alloc(void);
	void f151_AllocSubrId(void);

// AddSubr workspace at ws+4032 length ws+66
void f406_AddSubr(void) {

	i8 v7610 = (i8)(intptr_t)(ws+4032);
	i2 v7611 = *(i2*)(intptr_t)v7610;
	i8 v7612 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v7612 = v7611;

	i8 v7613 = (i8)(intptr_t)(ws+3856);
	i8 v7614 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7614 = v7613;

c01_05dc:;

	i8 v7615 = (i8)(intptr_t)(ws+4048);
	i2 v7616 = *(i2*)(intptr_t)v7615;
	i2 v7617 = (i2)+16;
	if (v7616<v7617) goto c01_05e1; else goto c01_05e0;

c01_05e0:;

	i8 v7618 = (i8)(intptr_t)(ws+4056);
	i8 v7619 = *(i8*)(intptr_t)v7618;
	i8 v7620 = *(i8*)(intptr_t)v7619;
	i8 v7621 = (i8)+0;
	if (v7620==v7621) goto c01_05e5; else goto c01_05e6;

c01_05e5:;

	i8 v7622 = (i8)+136;
	*(i8*)(intptr_t)(ws+4160) = v7622;
	i8 v7623 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7623)();

	i8 v7624 = *(i8*)(intptr_t)(ws+4168);
	i8 v7625 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v7625 = v7624;

	i8 v7626 = (i8)(intptr_t)(ws+4064);
	i8 v7627 = *(i8*)(intptr_t)v7626;
	i8 v7628 = (i8)(intptr_t)(ws+4056);
	i8 v7629 = *(i8*)(intptr_t)v7628;
	*(i8*)(intptr_t)v7629 = v7627;

c01_05e6:;

c01_05e2:;

	i8 v7630 = (i8)(intptr_t)(ws+4056);
	i8 v7631 = *(i8*)(intptr_t)v7630;
	i8 v7632 = *(i8*)(intptr_t)v7631;
	i8 v7633 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7633 = v7632;

	i8 v7634 = (i8)(intptr_t)(ws+4048);
	i2 v7635 = *(i2*)(intptr_t)v7634;
	i2 v7636 = v7635+(-16);
	i8 v7637 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v7637 = v7636;

	goto c01_05dc;

c01_05e1:;

	i8 v7638 = (i8)(intptr_t)(ws+4056);
	i8 v7639 = *(i8*)(intptr_t)v7638;
	i8 v7640 = v7639+(+8);
	i8 v7641 = (i8)(intptr_t)(ws+4048);
	i2 v7642 = *(i2*)(intptr_t)v7641;
	i1 v7643 = v7642;
	i8 v7644 = v7643;
	i1 v7645 = (i1)+3;
	i8 v7646 = ((i8)v7644)<<v7645;
	i8 v7647 = v7640+v7646;
	i8 v7648 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7648 = v7647;

	i8 v7649 = (i8)(intptr_t)(ws+4072);
	i8 v7650 = *(i8*)(intptr_t)v7649;
	i8 v7651 = *(i8*)(intptr_t)v7650;
	i8 v7652 = (i8)+0;
	if (v7651==v7652) goto c01_05eb; else goto c01_05ea;

c01_05ea:;

	i8 v7653 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7653)();

	i8 v7654 = (i8)(intptr_t)c01_s01dd;
	*(i8*)(intptr_t)(ws+4296) = v7654;
	i8 v7655 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7655)();

	i8 v7656 = (i8)(intptr_t)(ws+4032);
	i2 v7657 = *(i2*)(intptr_t)v7656;
	*(i2*)(intptr_t)(ws+4296) = v7657;
	i8 v7658 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v7658)();

	i8 v7659 = (i8)(intptr_t)c01_s01de;
	*(i8*)(intptr_t)(ws+4296) = v7659;
	i8 v7660 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7660)();

	i8 v7661 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v7661;
	i8 v7662 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v7662)();

	i4 v7663 = *(i4*)(intptr_t)(ws+4304);
	i8 v7664 = (i8)(intptr_t)(ws+4080);
	*(i4*)(intptr_t)v7664 = v7663;

	i8 v7665 = (i8)(intptr_t)(ws+4080);
	i4 v7666 = *(i4*)(intptr_t)v7665;
	*(i4*)(intptr_t)(ws+4296) = v7666;
	i8 v7667 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7667)();

	i8 v7668 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7668)();

c01_05eb:;

c01_05e7:;

	i8 v7669 = (i8)+51;
	*(i8*)(intptr_t)(ws+4160) = v7669;
	i8 v7670 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7670)();

	i8 v7671 = *(i8*)(intptr_t)(ws+4168);
	i8 v7672 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v7672 = v7671;

	i8 v7673 = (i8)(intptr_t)(ws+4088);
	i8 v7674 = *(i8*)(intptr_t)v7673;
	i8 v7675 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v7675 = v7674;

	i8 v7676 = (i8)(intptr_t)(f151_AllocSubrId);

	((void(*)(void))(intptr_t)v7676)();

	i2 v7677 = *(i2*)(intptr_t)(ws+4104);
	i8 v7678 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v7678 = v7677;

	i8 v7679 = (i8)(intptr_t)(ws+4096);
	i2 v7680 = *(i2*)(intptr_t)v7679;
	i8 v7681 = (i8)(intptr_t)(ws+4040);
	i8 v7682 = *(i8*)(intptr_t)v7681;
	i8 v7683 = v7682+(+8);
	*(i2*)(intptr_t)v7683 = v7680;

	i8 v7684 = (i8)(intptr_t)(ws+4040);
	i8 v7685 = *(i8*)(intptr_t)v7684;
	i8 v7686 = (i8)(intptr_t)(ws+4072);
	i8 v7687 = *(i8*)(intptr_t)v7686;
	*(i8*)(intptr_t)v7687 = v7685;

}
	void f67_StartError(void);
const i1 c01_s01df[] = { 0x75,0x6e,0x6b,0x6e,0x6f,0x77,0x6e,0x20,0x73,0x75,0x62,0x72,0x69,0x64,0x20,0 };
	void f11_print(void);
	void f19_print_hex_i16(void);
const i1 c01_s01e0[] = { 0x20,0x61,0x74,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f49_FCBPos(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);

// FindSubr workspace at ws+4264 length ws+32
void f66_FindSubr(void) {

	i8 v7688 = (i8)(intptr_t)(ws+3856);
	i8 v7689 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v7689 = v7688;

	i8 v7690 = (i8)(intptr_t)(ws+4264);
	i2 v7691 = *(i2*)(intptr_t)v7690;
	i8 v7692 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v7692 = v7691;

c01_05ec:;

	i8 v7693 = (i8)(intptr_t)(ws+4288);
	i2 v7694 = *(i2*)(intptr_t)v7693;
	i2 v7695 = (i2)+16;
	if (v7694<v7695) goto c01_05f1; else goto c01_05f0;

c01_05f0:;

	i8 v7696 = (i8)(intptr_t)(ws+4280);
	i8 v7697 = *(i8*)(intptr_t)v7696;
	i8 v7698 = *(i8*)(intptr_t)v7697;
	i8 v7699 = (i8)+0;
	if (v7698==v7699) goto c01_05f5; else goto c01_05f6;

c01_05f5:;

	i8 v7700 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7700)();

	i8 v7701 = (i8)(intptr_t)c01_s01df;
	*(i8*)(intptr_t)(ws+4296) = v7701;
	i8 v7702 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7702)();

	i8 v7703 = (i8)(intptr_t)(ws+4264);
	i2 v7704 = *(i2*)(intptr_t)v7703;
	*(i2*)(intptr_t)(ws+4296) = v7704;
	i8 v7705 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v7705)();

	i8 v7706 = (i8)(intptr_t)c01_s01e0;
	*(i8*)(intptr_t)(ws+4296) = v7706;
	i8 v7707 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7707)();

	i8 v7708 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v7708;
	i8 v7709 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v7709)();

	i4 v7710 = *(i4*)(intptr_t)(ws+4304);
	i8 v7711 = (i8)(intptr_t)(ws+4292);
	*(i4*)(intptr_t)v7711 = v7710;

	i8 v7712 = (i8)(intptr_t)(ws+4292);
	i4 v7713 = *(i4*)(intptr_t)v7712;
	*(i4*)(intptr_t)(ws+4296) = v7713;
	i8 v7714 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7714)();

	i8 v7715 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7715)();

c01_05f6:;

c01_05f2:;

	i8 v7716 = (i8)(intptr_t)(ws+4280);
	i8 v7717 = *(i8*)(intptr_t)v7716;
	i8 v7718 = *(i8*)(intptr_t)v7717;
	i8 v7719 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v7719 = v7718;

	i8 v7720 = (i8)(intptr_t)(ws+4288);
	i2 v7721 = *(i2*)(intptr_t)v7720;
	i2 v7722 = v7721+(-16);
	i8 v7723 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v7723 = v7722;

	goto c01_05ec;

c01_05f1:;

	i8 v7724 = (i8)(intptr_t)(ws+4280);
	i8 v7725 = *(i8*)(intptr_t)v7724;
	i8 v7726 = v7725+(+8);
	i8 v7727 = (i8)(intptr_t)(ws+4288);
	i2 v7728 = *(i2*)(intptr_t)v7727;
	i1 v7729 = v7728;
	i8 v7730 = v7729;
	i1 v7731 = (i1)+3;
	i8 v7732 = ((i8)v7730)<<v7731;
	i8 v7733 = v7726+v7732;
	i8 v7734 = *(i8*)(intptr_t)v7733;
	i8 v7735 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v7735 = v7734;

}
	void f117_I_b16(void);
	void f406_AddSubr(void);
	void f120_I_countedstring(void);
	void f111_EmitterDeclareSubroutine(void);

// ReadN workspace at ws+4000 length ws+32
void f407_ReadN(void) {

	i8 v7736 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7736)();

	i2 v7737 = *(i2*)(intptr_t)(ws+4144);
	i8 v7738 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7738 = v7737;

	i8 v7739 = (i8)(intptr_t)(ws+4000);
	i2 v7740 = *(i2*)(intptr_t)v7739;
	i8 v7741 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v7741 = v7740;

	i8 v7742 = (i8)(intptr_t)(ws+4002);
	i2 v7743 = *(i2*)(intptr_t)v7742;
	*(i2*)(intptr_t)(ws+4032) = v7743;
	i8 v7744 = (i8)(intptr_t)(f406_AddSubr);

	((void(*)(void))(intptr_t)v7744)();

	i8 v7745 = *(i8*)(intptr_t)(ws+4040);
	i8 v7746 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7746 = v7745;

	i8 v7747 = (i8)(intptr_t)(ws+4008);
	i8 v7748 = *(i8*)(intptr_t)v7747;
	i8 v7749 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7749 = v7748;

	i8 v7750 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7750)();

	i8 v7751 = *(i8*)(intptr_t)(ws+4120);
	i8 v7752 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7752 = v7751;

	i8 v7753 = (i8)(intptr_t)(ws+4024);
	i8 v7754 = *(i8*)(intptr_t)v7753;
	i8 v7755 = (i8)(intptr_t)(ws+4016);
	i8 v7756 = *(i8*)(intptr_t)v7755;
	*(i8*)(intptr_t)v7756 = v7754;

	i8 v7757 = (i8)(intptr_t)(ws+4016);
	i8 v7758 = *(i8*)(intptr_t)v7757;
	*(i8*)(intptr_t)(ws+4032) = v7758;
	i8 v7759 = (i8)(intptr_t)(f111_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v7759)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f120_I_countedstring(void);
	void f112_EmitterDeclareExternalSubroutine(void);
	void f37_Free(void);

// ReadX workspace at ws+4000 length ws+40
void f408_ReadX(void) {

	i8 v7760 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7760)();

	i2 v7761 = *(i2*)(intptr_t)(ws+4144);
	i8 v7762 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7762 = v7761;

	i8 v7763 = (i8)(intptr_t)(ws+4000);
	i2 v7764 = *(i2*)(intptr_t)v7763;
	i8 v7765 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v7765 = v7764;

	i8 v7766 = (i8)(intptr_t)(ws+4002);
	i2 v7767 = *(i2*)(intptr_t)v7766;
	*(i2*)(intptr_t)(ws+4264) = v7767;
	i8 v7768 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7768)();

	i8 v7769 = *(i8*)(intptr_t)(ws+4272);
	i8 v7770 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7770 = v7769;

	i8 v7771 = (i8)(intptr_t)(ws+4008);
	i8 v7772 = *(i8*)(intptr_t)v7771;
	i8 v7773 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7773 = v7772;

	i8 v7774 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7774)();

	i8 v7775 = *(i8*)(intptr_t)(ws+4120);
	i8 v7776 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7776 = v7775;

	i8 v7777 = (i8)(intptr_t)(ws+4024);
	i8 v7778 = *(i8*)(intptr_t)v7777;
	i8 v7779 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7779 = v7778;

	i8 v7780 = (i8)(intptr_t)(ws+4016);
	i8 v7781 = *(i8*)(intptr_t)v7780;
	i8 v7782 = v7781+(+8);
	i2 v7783 = *(i2*)(intptr_t)v7782;
	*(i2*)(intptr_t)(ws+4040) = v7783;
	i8 v7784 = (i8)(intptr_t)(ws+4032);
	i8 v7785 = *(i8*)(intptr_t)v7784;
	*(i8*)(intptr_t)(ws+4048) = v7785;
	i8 v7786 = (i8)(intptr_t)(f112_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v7786)();

	i8 v7787 = (i8)(intptr_t)(ws+4032);
	i8 v7788 = *(i8*)(intptr_t)v7787;
	*(i8*)(intptr_t)(ws+4288) = v7788;
	i8 v7789 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7789)();

}
	void f405_I_node(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f392_Generate(void);

// ReadM workspace at ws+4000 length ws+32
void f409_ReadM(void) {

	i8 v7790 = (i8)(intptr_t)(f405_I_node);

	((void(*)(void))(intptr_t)v7790)();

	i8 v7791 = *(i8*)(intptr_t)(ws+4032);
	i8 v7792 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v7792 = v7791;

	i8 v7793 = (i8)(intptr_t)(ws+4000);
	i8 v7794 = *(i8*)(intptr_t)v7793;
	i8 v7795 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7795 = v7794;

	i8 v7796 = (i8)(intptr_t)(ws+4008);
	i8 v7797 = *(i8*)(intptr_t)v7796;
	i8 v7798 = v7797+(+256);
	i1 v7799 = *(i1*)(intptr_t)v7798;
	i8 v7800 = (i8)(intptr_t)(ws+4016);
	*(i1*)(intptr_t)v7800 = v7799;

	i8 v7801 = (i8)(intptr_t)(ws+4016);
	i1 v7802 = *(i1*)(intptr_t)v7801;
	i1 v7803 = (i1)+4;
	if (v7802==v7803) goto c01_05fa; else goto c01_05fb;

c01_05fa:;

	i8 v7804 = (i8)(intptr_t)(ws+4008);
	i8 v7805 = *(i8*)(intptr_t)v7804;
	i8 v7806 = *(i8*)(intptr_t)v7805;
	i8 v7807 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7807 = v7806;

	i8 v7808 = (i8)(intptr_t)(ws+48);
	i8 v7809 = *(i8*)(intptr_t)v7808;
	i8 v7810 = (i8)(intptr_t)(ws+4024);
	i8 v7811 = *(i8*)(intptr_t)v7810;
	i8 v7812 = v7811+(+16);
	*(i8*)(intptr_t)v7812 = v7809;

	i8 v7813 = (i8)(intptr_t)(ws+4024);
	i8 v7814 = *(i8*)(intptr_t)v7813;
	i8 v7815 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7815 = v7814;

	i8 v7816 = (i8)(intptr_t)(ws+48);
	i8 v7817 = *(i8*)(intptr_t)v7816;
	i8 v7818 = *(i8*)(intptr_t)v7817;
	*(i8*)(intptr_t)(ws+4296) = v7818;
	i8 v7819 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7819)();

	i8 v7820 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7820)();

c01_05fb:;

c01_05f7:;

	i8 v7821 = (i8)(intptr_t)(ws+4008);
	i8 v7822 = *(i8*)(intptr_t)v7821;
	*(i8*)(intptr_t)(ws+4032) = v7822;
	i8 v7823 = (i8)(intptr_t)(f392_Generate);

	((void(*)(void))(intptr_t)v7823)();

	i8 v7824 = (i8)(intptr_t)(ws+4016);
	i1 v7825 = *(i1*)(intptr_t)v7824;
	i1 v7826 = (i1)+5;
	if (v7825==v7826) goto c01_05ff; else goto c01_0600;

c01_05ff:;

	i8 v7827 = (i8)(intptr_t)(ws+48);
	i8 v7828 = *(i8*)(intptr_t)v7827;
	i8 v7829 = v7828+(+16);
	i8 v7830 = *(i8*)(intptr_t)v7829;
	i8 v7831 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7831 = v7830;

c01_0600:;

c01_05fc:;

}
const i1 c01_s01e1[] = { 0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0x73,0x20,0x73,0x70,0x65,0x63,0x69,0x66,0x69,0x65,0x64,0x20,0x74,0x77,0x69,0x63,0x65,0 };
	void f69_SimpleError(void);
	void f35_Alloc(void);
	void f35_Alloc(void);
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f120_I_countedstring(void);
	void f116_I_b8(void);

// ReadParameters workspace at ws+4032 length ws+81
void f410_ReadParameters(void) {

	i8 v7832 = (i8)(intptr_t)(ws+4040);
	i8 v7833 = *(i8*)(intptr_t)v7832;
	i8 v7834 = *(i8*)(intptr_t)v7833;
	i8 v7835 = (i8)+0;
	if (v7834==v7835) goto c01_0605; else goto c01_0604;

c01_0604:;

	i8 v7836 = (i8)(intptr_t)c01_s01e1;
	*(i8*)(intptr_t)(ws+4288) = v7836;
	i8 v7837 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v7837)();

c01_0605:;

c01_0601:;

	i8 v7838 = (i8)(intptr_t)(ws+4032);
	i1 v7839 = *(i1*)(intptr_t)v7838;
	i8 v7840 = v7839;
	i1 v7841 = (i1)+3;
	i8 v7842 = ((i8)v7840)<<v7841;
	*(i8*)(intptr_t)(ws+4160) = v7842;
	i8 v7843 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7843)();

	i8 v7844 = *(i8*)(intptr_t)(ws+4168);
	i8 v7845 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v7845 = v7844;

	i8 v7846 = (i8)(intptr_t)(ws+4048);
	i8 v7847 = *(i8*)(intptr_t)v7846;
	i8 v7848 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7848 = v7847;

	i8 v7849 = (i8)(intptr_t)(ws+4056);
	i8 v7850 = *(i8*)(intptr_t)v7849;
	i8 v7851 = (i8)(intptr_t)(ws+4040);
	i8 v7852 = *(i8*)(intptr_t)v7851;
	*(i8*)(intptr_t)v7852 = v7850;

c01_0606:;

	i8 v7853 = (i8)(intptr_t)(ws+4032);
	i1 v7854 = *(i1*)(intptr_t)v7853;
	i1 v7855 = (i1)+0;
	if (v7854==v7855) goto c01_060b; else goto c01_060a;

c01_060a:;

	i8 v7856 = (i8)+24;
	*(i8*)(intptr_t)(ws+4160) = v7856;
	i8 v7857 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7857)();

	i8 v7858 = *(i8*)(intptr_t)(ws+4168);
	i8 v7859 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v7859 = v7858;

	i8 v7860 = (i8)(intptr_t)(ws+4064);
	i8 v7861 = *(i8*)(intptr_t)v7860;
	i8 v7862 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7862 = v7861;

	i8 v7863 = (i8)(intptr_t)(ws+4072);
	i8 v7864 = *(i8*)(intptr_t)v7863;
	i8 v7865 = (i8)(intptr_t)(ws+4056);
	i8 v7866 = *(i8*)(intptr_t)v7865;
	*(i8*)(intptr_t)v7866 = v7864;

	i8 v7867 = (i8)(intptr_t)(ws+4056);
	i8 v7868 = *(i8*)(intptr_t)v7867;
	i8 v7869 = v7868+(+8);
	i8 v7870 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7870 = v7869;

	i8 v7871 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7871)();

	i2 v7872 = *(i2*)(intptr_t)(ws+4144);
	i8 v7873 = (i8)(intptr_t)(ws+4080);
	*(i2*)(intptr_t)v7873 = v7872;

	i8 v7874 = (i8)(intptr_t)(ws+4080);
	i2 v7875 = *(i2*)(intptr_t)v7874;
	*(i2*)(intptr_t)(ws+4264) = v7875;
	i8 v7876 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7876)();

	i8 v7877 = *(i8*)(intptr_t)(ws+4272);
	i8 v7878 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v7878 = v7877;

	i8 v7879 = (i8)(intptr_t)(ws+4088);
	i8 v7880 = *(i8*)(intptr_t)v7879;
	i8 v7881 = (i8)(intptr_t)(ws+4072);
	i8 v7882 = *(i8*)(intptr_t)v7881;
	*(i8*)(intptr_t)v7882 = v7880;

	i8 v7883 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7883)();

	i1 v7884 = *(i1*)(intptr_t)(ws+4160);
	i8 v7885 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v7885 = v7884;

	i8 v7886 = (i8)(intptr_t)(ws+4096);
	i1 v7887 = *(i1*)(intptr_t)v7886;
	i8 v7888 = (i8)(intptr_t)(ws+4072);
	i8 v7889 = *(i8*)(intptr_t)v7888;
	i8 v7890 = v7889+(+10);
	*(i1*)(intptr_t)v7890 = v7887;

	i8 v7891 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v7891)();

	i2 v7892 = *(i2*)(intptr_t)(ws+4136);
	i8 v7893 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v7893 = v7892;

	i8 v7894 = (i8)(intptr_t)(ws+4098);
	i2 v7895 = *(i2*)(intptr_t)v7894;
	i8 v7896 = (i8)(intptr_t)(ws+4072);
	i8 v7897 = *(i8*)(intptr_t)v7896;
	i8 v7898 = v7897+(+12);
	*(i2*)(intptr_t)v7898 = v7895;

	i8 v7899 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7899)();

	i8 v7900 = *(i8*)(intptr_t)(ws+4120);
	i8 v7901 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v7901 = v7900;

	i8 v7902 = (i8)(intptr_t)(ws+4104);
	i8 v7903 = *(i8*)(intptr_t)v7902;
	i8 v7904 = (i8)(intptr_t)(ws+4072);
	i8 v7905 = *(i8*)(intptr_t)v7904;
	i8 v7906 = v7905+(+16);
	*(i8*)(intptr_t)v7906 = v7903;

	i8 v7907 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7907)();

	i1 v7908 = *(i1*)(intptr_t)(ws+4160);
	i8 v7909 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v7909 = v7908;

	i8 v7910 = (i8)(intptr_t)(ws+4112);
	i1 v7911 = *(i1*)(intptr_t)v7910;
	i8 v7912 = (i8)(intptr_t)(ws+4072);
	i8 v7913 = *(i8*)(intptr_t)v7912;
	i8 v7914 = v7913+(+14);
	*(i1*)(intptr_t)v7914 = v7911;

	i8 v7915 = (i8)(intptr_t)(ws+4032);
	i1 v7916 = *(i1*)(intptr_t)v7915;
	i1 v7917 = v7916+(-1);
	i8 v7918 = (i8)(intptr_t)(ws+4032);
	*(i1*)(intptr_t)v7918 = v7917;

	goto c01_0606;

c01_060b:;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadI workspace at ws+4000 length ws+25
void f411_ReadI(void) {

	i8 v7919 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7919)();

	i2 v7920 = *(i2*)(intptr_t)(ws+4144);
	i8 v7921 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7921 = v7920;

	i8 v7922 = (i8)(intptr_t)(ws+4000);
	i2 v7923 = *(i2*)(intptr_t)v7922;
	*(i2*)(intptr_t)(ws+4264) = v7923;
	i8 v7924 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7924)();

	i8 v7925 = *(i8*)(intptr_t)(ws+4272);
	i8 v7926 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7926 = v7925;

	i8 v7927 = (i8)(intptr_t)(ws+4008);
	i8 v7928 = *(i8*)(intptr_t)v7927;
	i8 v7929 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7929 = v7928;

	i8 v7930 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7930)();

	i1 v7931 = *(i1*)(intptr_t)(ws+4160);
	i8 v7932 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v7932 = v7931;

	i8 v7933 = (i8)(intptr_t)(ws+4024);
	i1 v7934 = *(i1*)(intptr_t)v7933;
	i8 v7935 = (i8)(intptr_t)(ws+4016);
	i8 v7936 = *(i8*)(intptr_t)v7935;
	i8 v7937 = v7936+(+48);
	*(i1*)(intptr_t)v7937 = v7934;

	i8 v7938 = (i8)(intptr_t)(ws+4016);
	i8 v7939 = *(i8*)(intptr_t)v7938;
	i8 v7940 = v7939+(+48);
	i1 v7941 = *(i1*)(intptr_t)v7940;
	*(i1*)(intptr_t)(ws+4032) = v7941;
	i8 v7942 = (i8)(intptr_t)(ws+4016);
	i8 v7943 = *(i8*)(intptr_t)v7942;
	i8 v7944 = v7943+(+32);
	*(i8*)(intptr_t)(ws+4040) = v7944;
	i8 v7945 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v7945)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadO workspace at ws+4000 length ws+25
void f412_ReadO(void) {

	i8 v7946 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7946)();

	i2 v7947 = *(i2*)(intptr_t)(ws+4144);
	i8 v7948 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7948 = v7947;

	i8 v7949 = (i8)(intptr_t)(ws+4000);
	i2 v7950 = *(i2*)(intptr_t)v7949;
	*(i2*)(intptr_t)(ws+4264) = v7950;
	i8 v7951 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7951)();

	i8 v7952 = *(i8*)(intptr_t)(ws+4272);
	i8 v7953 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7953 = v7952;

	i8 v7954 = (i8)(intptr_t)(ws+4008);
	i8 v7955 = *(i8*)(intptr_t)v7954;
	i8 v7956 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7956 = v7955;

	i8 v7957 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7957)();

	i1 v7958 = *(i1*)(intptr_t)(ws+4160);
	i8 v7959 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v7959 = v7958;

	i8 v7960 = (i8)(intptr_t)(ws+4024);
	i1 v7961 = *(i1*)(intptr_t)v7960;
	i8 v7962 = (i8)(intptr_t)(ws+4016);
	i8 v7963 = *(i8*)(intptr_t)v7962;
	i8 v7964 = v7963+(+49);
	*(i1*)(intptr_t)v7964 = v7961;

	i8 v7965 = (i8)(intptr_t)(ws+4016);
	i8 v7966 = *(i8*)(intptr_t)v7965;
	i8 v7967 = v7966+(+49);
	i1 v7968 = *(i1*)(intptr_t)v7967;
	*(i1*)(intptr_t)(ws+4032) = v7968;
	i8 v7969 = (i8)(intptr_t)(ws+4016);
	i8 v7970 = *(i8*)(intptr_t)v7969;
	i8 v7971 = v7970+(+40);
	*(i8*)(intptr_t)(ws+4040) = v7971;
	i8 v7972 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v7972)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f115_EmitterDeclareWorkspace(void);

// ReadW workspace at ws+4000 length ws+30
void f413_ReadW(void) {

	i8 v7973 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7973)();

	i2 v7974 = *(i2*)(intptr_t)(ws+4144);
	i8 v7975 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7975 = v7974;

	i8 v7976 = (i8)(intptr_t)(ws+4000);
	i2 v7977 = *(i2*)(intptr_t)v7976;
	*(i2*)(intptr_t)(ws+4264) = v7977;
	i8 v7978 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7978)();

	i8 v7979 = *(i8*)(intptr_t)(ws+4272);
	i8 v7980 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7980 = v7979;

	i8 v7981 = (i8)(intptr_t)(ws+4008);
	i8 v7982 = *(i8*)(intptr_t)v7981;
	i8 v7983 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7983 = v7982;

	i8 v7984 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7984)();

	i1 v7985 = *(i1*)(intptr_t)(ws+4160);
	i8 v7986 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v7986 = v7985;

	i8 v7987 = (i8)(intptr_t)(ws+4024);
	i1 v7988 = *(i1*)(intptr_t)v7987;
	i8 v7989 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v7989 = v7988;

	i8 v7990 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v7990)();

	i2 v7991 = *(i2*)(intptr_t)(ws+4136);
	i8 v7992 = (i8)(intptr_t)(ws+4026);
	*(i2*)(intptr_t)v7992 = v7991;

	i8 v7993 = (i8)(intptr_t)(ws+4026);
	i2 v7994 = *(i2*)(intptr_t)v7993;
	i8 v7995 = (i8)(intptr_t)(ws+4028);
	*(i2*)(intptr_t)v7995 = v7994;

	i8 v7996 = (i8)(intptr_t)(ws+4016);
	i8 v7997 = *(i8*)(intptr_t)v7996;
	i8 v7998 = v7997+(+8);
	i2 v7999 = *(i2*)(intptr_t)v7998;
	*(i2*)(intptr_t)(ws+4032) = v7999;
	i8 v8000 = (i8)(intptr_t)(ws+4025);
	i1 v8001 = *(i1*)(intptr_t)v8000;
	*(i1*)(intptr_t)(ws+4034) = v8001;
	i8 v8002 = (i8)(intptr_t)(ws+4028);
	i2 v8003 = *(i2*)(intptr_t)v8002;
	*(i2*)(intptr_t)(ws+4036) = v8003;
	i8 v8004 = (i8)(intptr_t)(f115_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v8004)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f113_EmitterReferenceSubroutineById(void);

// ReadR workspace at ws+4000 length ws+48
void f414_ReadR(void) {

	i8 v8005 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8005)();

	i2 v8006 = *(i2*)(intptr_t)(ws+4144);
	i8 v8007 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8007 = v8006;

	i8 v8008 = (i8)(intptr_t)(ws+4000);
	i2 v8009 = *(i2*)(intptr_t)v8008;
	*(i2*)(intptr_t)(ws+4264) = v8009;
	i8 v8010 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8010)();

	i8 v8011 = *(i8*)(intptr_t)(ws+4272);
	i8 v8012 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8012 = v8011;

	i8 v8013 = (i8)(intptr_t)(ws+4008);
	i8 v8014 = *(i8*)(intptr_t)v8013;
	i8 v8015 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8015 = v8014;

	i8 v8016 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8016)();

	i2 v8017 = *(i2*)(intptr_t)(ws+4144);
	i8 v8018 = (i8)(intptr_t)(ws+4024);
	*(i2*)(intptr_t)v8018 = v8017;

	i8 v8019 = (i8)(intptr_t)(ws+4024);
	i2 v8020 = *(i2*)(intptr_t)v8019;
	*(i2*)(intptr_t)(ws+4264) = v8020;
	i8 v8021 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8021)();

	i8 v8022 = *(i8*)(intptr_t)(ws+4272);
	i8 v8023 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8023 = v8022;

	i8 v8024 = (i8)(intptr_t)(ws+4032);
	i8 v8025 = *(i8*)(intptr_t)v8024;
	i8 v8026 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v8026 = v8025;

	i8 v8027 = (i8)(intptr_t)(ws+4016);
	i8 v8028 = *(i8*)(intptr_t)v8027;
	i8 v8029 = v8028+(+8);
	i2 v8030 = *(i2*)(intptr_t)v8029;
	*(i2*)(intptr_t)(ws+4048) = v8030;
	i8 v8031 = (i8)(intptr_t)(ws+4040);
	i8 v8032 = *(i8*)(intptr_t)v8031;
	i8 v8033 = v8032+(+8);
	i2 v8034 = *(i2*)(intptr_t)v8033;
	*(i2*)(intptr_t)(ws+4050) = v8034;
	i8 v8035 = (i8)(intptr_t)(f113_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v8035)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);

// ReadF workspace at ws+4000 length ws+25
void f415_ReadF(void) {

	i8 v8036 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8036)();

	i2 v8037 = *(i2*)(intptr_t)(ws+4144);
	i8 v8038 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8038 = v8037;

	i8 v8039 = (i8)(intptr_t)(ws+4000);
	i2 v8040 = *(i2*)(intptr_t)v8039;
	*(i2*)(intptr_t)(ws+4264) = v8040;
	i8 v8041 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8041)();

	i8 v8042 = *(i8*)(intptr_t)(ws+4272);
	i8 v8043 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8043 = v8042;

	i8 v8044 = (i8)(intptr_t)(ws+4008);
	i8 v8045 = *(i8*)(intptr_t)v8044;
	i8 v8046 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8046 = v8045;

	i8 v8047 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8047)();

	i1 v8048 = *(i1*)(intptr_t)(ws+4160);
	i8 v8049 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8049 = v8048;

	i8 v8050 = (i8)(intptr_t)(ws+4024);
	i1 v8051 = *(i1*)(intptr_t)v8050;
	i8 v8052 = (i8)(intptr_t)(ws+4016);
	i8 v8053 = *(i8*)(intptr_t)v8052;
	i8 v8054 = v8053+(+50);
	*(i1*)(intptr_t)v8054 = v8051;

}
	void f22_MemZero(void);
	void f116_I_b8(void);
	void f407_ReadN(void);
	void f408_ReadX(void);
	void f409_ReadM(void);
	void f411_ReadI(void);
	void f412_ReadO(void);
	void f413_ReadW(void);
	void f414_ReadR(void);
	void f415_ReadF(void);
	void f67_StartError(void);
const i1 c01_s01e2[] = { 0x75,0x6e,0x73,0x75,0x70,0x70,0x6f,0x72,0x74,0x65,0x64,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f18_print_hex_i8(void);
const i1 c01_s01e3[] = { 0x20,0x61,0x74,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f49_FCBPos(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);

// ProcessFile workspace at ws+3992 length ws+8
void f416_ProcessFile(void) {

	i8 v8055 = (i8)(intptr_t)(ws+3856);
	*(i8*)(intptr_t)(ws+4184) = v8055;
	i8 v8056 = (i8)+136;
	*(i8*)(intptr_t)(ws+4192) = v8056;
	i8 v8057 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v8057)();

c01_060c:;

	i8 v8058 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8058)();

	i1 v8059 = *(i1*)(intptr_t)(ws+4160);
	i8 v8060 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v8060 = v8059;

	i8 v8061 = (i8)(intptr_t)(ws+3992);
	i1 v8062 = *(i1*)(intptr_t)v8061;
	i8 v8063 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v8063 = v8062;

	i8 v8064 = (i8)(intptr_t)(ws+3993);
	i1 v8065 = *(i1*)(intptr_t)v8064;

	if (v8065 != +69) goto c01_060f;

	return;

c01_060f:;

	if (v8065 != +78) goto c01_0610;

	i8 v8066 = (i8)(intptr_t)(f407_ReadN);

	((void(*)(void))(intptr_t)v8066)();

	goto c01_060e;

c01_0610:;

	if (v8065 != +88) goto c01_0611;

	i8 v8067 = (i8)(intptr_t)(f408_ReadX);

	((void(*)(void))(intptr_t)v8067)();

	goto c01_060e;

c01_0611:;

	if (v8065 != +77) goto c01_0612;

	i8 v8068 = (i8)(intptr_t)(f409_ReadM);

	((void(*)(void))(intptr_t)v8068)();

	goto c01_060e;

c01_0612:;

	if (v8065 != +73) goto c01_0613;

	i8 v8069 = (i8)(intptr_t)(f411_ReadI);

	((void(*)(void))(intptr_t)v8069)();

	goto c01_060e;

c01_0613:;

	if (v8065 != +79) goto c01_0614;

	i8 v8070 = (i8)(intptr_t)(f412_ReadO);

	((void(*)(void))(intptr_t)v8070)();

	goto c01_060e;

c01_0614:;

	if (v8065 != +87) goto c01_0615;

	i8 v8071 = (i8)(intptr_t)(f413_ReadW);

	((void(*)(void))(intptr_t)v8071)();

	goto c01_060e;

c01_0615:;

	if (v8065 != +82) goto c01_0616;

	i8 v8072 = (i8)(intptr_t)(f414_ReadR);

	((void(*)(void))(intptr_t)v8072)();

	goto c01_060e;

c01_0616:;

	if (v8065 != +70) goto c01_0617;

	i8 v8073 = (i8)(intptr_t)(f415_ReadF);

	((void(*)(void))(intptr_t)v8073)();

	goto c01_060e;

c01_0617:;

	i8 v8074 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v8074)();

	i8 v8075 = (i8)(intptr_t)c01_s01e2;
	*(i8*)(intptr_t)(ws+4296) = v8075;
	i8 v8076 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8076)();

	i8 v8077 = (i8)(intptr_t)(ws+3993);
	i1 v8078 = *(i1*)(intptr_t)v8077;
	*(i1*)(intptr_t)(ws+4304) = v8078;
	i8 v8079 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v8079)();

	i8 v8080 = (i8)(intptr_t)c01_s01e3;
	*(i8*)(intptr_t)(ws+4296) = v8080;
	i8 v8081 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8081)();

	i8 v8082 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v8082;
	i8 v8083 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v8083)();

	i4 v8084 = *(i4*)(intptr_t)(ws+4304);
	i8 v8085 = (i8)(intptr_t)(ws+3996);
	*(i4*)(intptr_t)v8085 = v8084;

	i8 v8086 = (i8)(intptr_t)(ws+3996);
	i4 v8087 = *(i4*)(intptr_t)v8086;
	*(i4*)(intptr_t)(ws+4296) = v8087;
	i8 v8088 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v8088)();

	i8 v8089 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v8089)();

c01_060e:;


	goto c01_060c;

c01_060d:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01e4[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3992 length ws+8
void f417_PrintFreeMemory(void) {

	i8 v8090 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v8090)();

	i8 v8091 = *(i8*)(intptr_t)(ws+4000);
	i8 v8092 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8092 = v8091;

	i8 v8093 = (i8)(intptr_t)(ws+3992);
	i8 v8094 = *(i8*)(intptr_t)v8093;
	i1 v8095 = (i1)+10;
	i8 v8096 = ((i8)v8094)>>v8095;
	i2 v8097 = v8096;
	*(i2*)(intptr_t)(ws+4000) = v8097;
	i8 v8098 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v8098)();

	i8 v8099 = (i8)(intptr_t)c01_s01e4;
	*(i8*)(intptr_t)(ws+4296) = v8099;
	i8 v8100 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8100)();

}
const i1 c01_s01e5[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x62,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+4016 length ws+0
void f418_SyntaxError(void) {

	i8 v8101 = (i8)(intptr_t)c01_s01e5;
	*(i8*)(intptr_t)(ws+4296) = v8101;
	i8 v8102 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8102)();

	i8 v8103 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v8103)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f418_SyntaxError(void);

// ParseArguments workspace at ws+3992 length ws+24
void f419_ParseArguments(void) {

	i8 v8104 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v8104)();

	i8 v8105 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8105)();

	i8 v8106 = *(i8*)(intptr_t)(ws+4016);
	i8 v8107 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8107 = v8106;

	i8 v8108 = (i8)(intptr_t)(ws+3992);
	i8 v8109 = *(i8*)(intptr_t)v8108;
	i8 v8110 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v8110 = v8109;

	i8 v8111 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8111)();

	i8 v8112 = *(i8*)(intptr_t)(ws+4016);
	i8 v8113 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v8113 = v8112;

	i8 v8114 = (i8)(intptr_t)(ws+4000);
	i8 v8115 = *(i8*)(intptr_t)v8114;
	i8 v8116 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v8116 = v8115;

	i8 v8117 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8117)();

	i8 v8118 = *(i8*)(intptr_t)(ws+4016);
	i8 v8119 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8119 = v8118;

	i8 v8120 = (i8)(intptr_t)(ws+4008);
	i8 v8121 = *(i8*)(intptr_t)v8120;
	i8 v8122 = (i8)+0;
	if (v8121==v8122) goto c01_0622; else goto c01_061f;

c01_0622:;

	i8 v8123 = (i8)(intptr_t)(ws+32);
	i8 v8124 = *(i8*)(intptr_t)v8123;
	i8 v8125 = (i8)+0;
	if (v8124==v8125) goto c01_061f; else goto c01_0621;

c01_0621:;

	i8 v8126 = (i8)(intptr_t)(ws+40);
	i8 v8127 = *(i8*)(intptr_t)v8126;
	i8 v8128 = (i8)+0;
	if (v8127==v8128) goto c01_061f; else goto c01_0620;

c01_061f:;

	i8 v8129 = (i8)(intptr_t)(f418_SyntaxError);

	((void(*)(void))(intptr_t)v8129)();

c01_0620:;

c01_0618:;

}
const i1 c01_s01e6[] = { 0x43,0x4f,0x57,0x42,0x45,0x3a,0x20,0 };
	void f11_print(void);
	void f417_PrintFreeMemory(void);
	void f419_ParseArguments(void);
	void f121_InputterOpenfile(void);
	void f109_EmitterOpenfile(void);
	void f416_ProcessFile(void);
	void f110_EmitterClosefile(void);
	void f122_InputterClosefile(void);
const i1 c01_s01e7[] = { 0x64,0x6f,0x6e,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f417_PrintFreeMemory(void);

// __main workspace at ws+0 length ws+3992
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

	i2 v1422 = (i2)+0;
	i8 v1423 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1423 = v1422;

	i2 v1424 = (i2)+0;
	i8 v1425 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1425 = v1424;


	i8 v1426 = (i8)(intptr_t)(ws+64);
	i8 v1427 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v1427 = v1426;












	i8 v1537 = (i8)+0;
	i8 v1538 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1538 = v1537;




	i2 v1589 = (i2)+0;
	i8 v1590 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1590 = v1589;

	i8 v1591 = (i8)+0;
	i8 v1592 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1592 = v1591;

	i1 v1593 = (i1)+0;
	i8 v1594 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1594 = v1593;








































































	i8 v2890 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)(ws+4184) = v2890;
	i8 v2891 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v2891;
	i8 v2892 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2892)();


	i8 v2896 = (i8)(intptr_t)(f149_PreferredValuesReset);

	((void(*)(void))(intptr_t)v2896)();

	i1 v2897 = (i1)+0;
	i8 v2898 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v2898 = v2897;



	i8 v2913 = (i8)+0;
	i8 v2914 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2914 = v2913;










	i2 v3080 = (i2)+1;
	i8 v3081 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3081 = v3080;































	i2 v3821 = (i2)+0;
	i8 v3822 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v3822 = v3821;


	i1 v3875 = (i1)+0;
	i8 v3876 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v3876 = v3875;

	i1 v3877 = (i1)+0;
	i8 v3878 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v3878 = v3877;















































	i8 v8130 = (i8)(intptr_t)c01_s01e6;
	*(i8*)(intptr_t)(ws+4296) = v8130;
	i8 v8131 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8131)();

	i8 v8132 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8132)();

	i8 v8133 = (i8)(intptr_t)(f419_ParseArguments);

	((void(*)(void))(intptr_t)v8133)();

	i8 v8134 = (i8)(intptr_t)(ws+32);
	i8 v8135 = *(i8*)(intptr_t)v8134;
	*(i8*)(intptr_t)(ws+3992) = v8135;
	i8 v8136 = (i8)(intptr_t)(f121_InputterOpenfile);

	((void(*)(void))(intptr_t)v8136)();

	i8 v8137 = (i8)(intptr_t)(ws+40);
	i8 v8138 = *(i8*)(intptr_t)v8137;
	*(i8*)(intptr_t)(ws+3992) = v8138;
	i8 v8139 = (i8)(intptr_t)(f109_EmitterOpenfile);

	((void(*)(void))(intptr_t)v8139)();

	i8 v8140 = (i8)(intptr_t)(f416_ProcessFile);

	((void(*)(void))(intptr_t)v8140)();

	i8 v8141 = (i8)(intptr_t)(f110_EmitterClosefile);

	((void(*)(void))(intptr_t)v8141)();

	i8 v8142 = (i8)(intptr_t)(f122_InputterClosefile);

	((void(*)(void))(intptr_t)v8142)();

	i8 v8143 = (i8)(intptr_t)c01_s01e7;
	*(i8*)(intptr_t)(ws+4296) = v8143;
	i8 v8144 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8144)();

	i8 v8145 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8145)();

}
void cmain(void) {
	f2___main();
}
