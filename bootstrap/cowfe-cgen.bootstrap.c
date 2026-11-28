#include "cowgol.h"
static i8 workspace[0x01dd];
#define ws ((i1*)workspace)

// AlignUp workspace at ws+3792 length ws+16
void f3_AlignUp(void) {

	i8 v1 = (i8)(intptr_t)(ws+3792);
	i8 v2 = *(i8*)(intptr_t)v1;
	i8 v3 = v2+(+7);
	i8 v4 = v3&(-8);
	i8 v5 = (i8)(intptr_t)(ws+3800);
	*(i8*)(intptr_t)v5 = v4;

}

// ExitWithError workspace at ws+3696 length ws+0
void f5_ExitWithError(void) {


	
exit(1); 



}

// MemSet workspace at ws+3792 length ws+24
void f6_MemSet(void) {


	
memset((void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3792) 
,  
*(i1*)(intptr_t)(ws+3800) 
,  
*(i8*)(intptr_t)(ws+3808) 
); 



}

// print_char workspace at ws+3736 length ws+1
void f8_print_char(void) {


	
putchar( 
*(i1*)(intptr_t)(ws+3736) 
); 



}
	void f8_print_char(void);

// print workspace at ws+3720 length ws+9
void f11_print(void) {

c01_0001:;

	i8 v6 = (i8)(intptr_t)(ws+3720);
	i8 v7 = *(i8*)(intptr_t)v6;
	i1 v8 = *(i1*)(intptr_t)v7;
	i8 v9 = (i8)(intptr_t)(ws+3728);
	*(i1*)(intptr_t)v9 = v8;

	i8 v10 = (i8)(intptr_t)(ws+3728);
	i1 v11 = *(i1*)(intptr_t)v10;
	i1 v12 = (i1)+0;
	if (v11==v12) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v13 = (i8)(intptr_t)(ws+3728);
	i1 v14 = *(i1*)(intptr_t)v13;
	*(i1*)(intptr_t)(ws+3736) = v14;
	i8 v15 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v15)();

	i8 v16 = (i8)(intptr_t)(ws+3720);
	i8 v17 = *(i8*)(intptr_t)v16;
	i8 v18 = v17+(+1);
	i8 v19 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v19 = v18;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+3680 length ws+0
void f12_print_nl(void) {

	i1 v20 = (i1)+10;
	*(i1*)(intptr_t)(ws+3736) = v20;
	i8 v21 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v21)();

}

// UIToA workspace at ws+3720 length ws+49
void f13_UIToA(void) {

	i8 v22 = (i8)(intptr_t)(ws+3728);
	i8 v23 = *(i8*)(intptr_t)v22;
	i8 v24 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v24 = v23;

c01_0008:;

	i8 v25 = (i8)(intptr_t)(ws+3720);
	i4 v26 = *(i4*)(intptr_t)v25;
	i8 v27 = (i8)(intptr_t)(ws+3724);
	i1 v28 = *(i1*)(intptr_t)v27;
	i4 v29 = v28;
	i4 v30 = v26%v29;
	i1 v31 = v30;
	i8 v32 = (i8)(intptr_t)(ws+3744);
	*(i1*)(intptr_t)v32 = v31;

	i8 v33 = (i8)(intptr_t)(ws+3720);
	i4 v34 = *(i4*)(intptr_t)v33;
	i8 v35 = (i8)(intptr_t)(ws+3724);
	i1 v36 = *(i1*)(intptr_t)v35;
	i4 v37 = v36;
	i4 v38 = v34/v37;
	i8 v39 = (i8)(intptr_t)(ws+3720);
	*(i4*)(intptr_t)v39 = v38;

	i8 v40 = (i8)(intptr_t)(ws+3744);
	i1 v41 = *(i1*)(intptr_t)v40;
	i1 v42 = (i1)+10;
	if (v41<v42) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v43 = (i8)(intptr_t)(ws+3744);
	i1 v44 = *(i1*)(intptr_t)v43;
	i1 v45 = v44+(+48);
	i8 v46 = (i8)(intptr_t)(ws+3736);
	i8 v47 = *(i8*)(intptr_t)v46;
	*(i1*)(intptr_t)v47 = v45;

	goto c01_000a;

c01_000e:;

	i8 v48 = (i8)(intptr_t)(ws+3744);
	i1 v49 = *(i1*)(intptr_t)v48;
	i1 v50 = v49+(+87);
	i8 v51 = (i8)(intptr_t)(ws+3736);
	i8 v52 = *(i8*)(intptr_t)v51;
	*(i1*)(intptr_t)v52 = v50;

c01_000a:;

	i8 v53 = (i8)(intptr_t)(ws+3736);
	i8 v54 = *(i8*)(intptr_t)v53;
	i8 v55 = v54+(+1);
	i8 v56 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v56 = v55;

	i8 v57 = (i8)(intptr_t)(ws+3720);
	i4 v58 = *(i4*)(intptr_t)v57;
	i4 v59 = (i4)+0;
	if (v58==v59) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v60 = (i8)(intptr_t)(ws+3728);
	i8 v61 = *(i8*)(intptr_t)v60;
	i8 v62 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v62 = v61;

	i8 v63 = (i8)(intptr_t)(ws+3736);
	i8 v64 = *(i8*)(intptr_t)v63;
	i8 v65 = v64+(-1);
	i8 v66 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v66 = v65;

c01_0014:;

	i8 v67 = (i8)(intptr_t)(ws+3752);
	i8 v68 = *(i8*)(intptr_t)v67;
	i8 v69 = (i8)(intptr_t)(ws+3760);
	i8 v70 = *(i8*)(intptr_t)v69;
	if (v68<v70) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v71 = (i8)(intptr_t)(ws+3752);
	i8 v72 = *(i8*)(intptr_t)v71;
	i1 v73 = *(i1*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+3768);
	*(i1*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+3760);
	i8 v76 = *(i8*)(intptr_t)v75;
	i1 v77 = *(i1*)(intptr_t)v76;
	i8 v78 = (i8)(intptr_t)(ws+3752);
	i8 v79 = *(i8*)(intptr_t)v78;
	*(i1*)(intptr_t)v79 = v77;

	i8 v80 = (i8)(intptr_t)(ws+3768);
	i1 v81 = *(i1*)(intptr_t)v80;
	i8 v82 = (i8)(intptr_t)(ws+3760);
	i8 v83 = *(i8*)(intptr_t)v82;
	*(i1*)(intptr_t)v83 = v81;

	i8 v84 = (i8)(intptr_t)(ws+3752);
	i8 v85 = *(i8*)(intptr_t)v84;
	i8 v86 = v85+(+1);
	i8 v87 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v87 = v86;

	i8 v88 = (i8)(intptr_t)(ws+3760);
	i8 v89 = *(i8*)(intptr_t)v88;
	i8 v90 = v89+(-1);
	i8 v91 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v91 = v90;

	goto c01_0014;

c01_0019:;

	i1 v92 = (i1)+0;
	i8 v93 = (i8)(intptr_t)(ws+3736);
	i8 v94 = *(i8*)(intptr_t)v93;
	*(i1*)(intptr_t)v94 = v92;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+3688 length ws+32
void f15_print_i32(void) {

	i8 v121 = (i8)(intptr_t)(ws+3688);
	i4 v122 = *(i4*)(intptr_t)v121;
	*(i4*)(intptr_t)(ws+3720) = v122;
	i1 v123 = (i1)+10;
	*(i1*)(intptr_t)(ws+3724) = v123;
	i8 v124 = (i8)(intptr_t)(ws+3692);
	*(i8*)(intptr_t)(ws+3728) = v124;
	i8 v125 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v125)();

	i8 v126 = *(i8*)(intptr_t)(ws+3736);
	i8 v127 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v127 = v126;

	i8 v128 = (i8)(intptr_t)(ws+3704);
	i8 v129 = *(i8*)(intptr_t)v128;
	i8 v130 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v130 = v129;

	i8 v131 = (i8)(intptr_t)(ws+3692);
	*(i8*)(intptr_t)(ws+3720) = v131;
	i8 v132 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v132)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+3680 length ws+2
void f16_print_i16(void) {

	i8 v133 = (i8)(intptr_t)(ws+3680);
	i2 v134 = *(i2*)(intptr_t)v133;
	i4 v135 = v134;
	*(i4*)(intptr_t)(ws+3688) = v135;
	i8 v136 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v136)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+3504 length ws+1
void f17_print_i8(void) {

	i8 v137 = (i8)(intptr_t)(ws+3504);
	i1 v138 = *(i1*)(intptr_t)v137;
	i4 v139 = v138;
	*(i4*)(intptr_t)(ws+3688) = v139;
	i8 v140 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v140)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+3296 length ws+3
void f18_print_hex_i8(void) {

	i1 v141 = (i1)+2;
	i8 v142 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v142 = v141;

c01_001f:;

	i8 v143 = (i8)(intptr_t)(ws+3296);
	i1 v144 = *(i1*)(intptr_t)v143;
	i1 v145 = (i1)+4;
	i1 v146 = ((i1)v144)>>v145;
	i8 v147 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v147 = v146;

	i8 v148 = (i8)(intptr_t)(ws+3298);
	i1 v149 = *(i1*)(intptr_t)v148;
	i1 v150 = (i1)+10;
	if (v149<v150) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v151 = (i8)(intptr_t)(ws+3298);
	i1 v152 = *(i1*)(intptr_t)v151;
	i1 v153 = v152+(+48);
	i8 v154 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v154 = v153;

	goto c01_0021;

c01_0025:;

	i8 v155 = (i8)(intptr_t)(ws+3298);
	i1 v156 = *(i1*)(intptr_t)v155;
	i1 v157 = v156+(+87);
	i8 v158 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v158 = v157;

c01_0021:;

	i8 v159 = (i8)(intptr_t)(ws+3298);
	i1 v160 = *(i1*)(intptr_t)v159;
	*(i1*)(intptr_t)(ws+3736) = v160;
	i8 v161 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v161)();

	i8 v162 = (i8)(intptr_t)(ws+3296);
	i1 v163 = *(i1*)(intptr_t)v162;
	i1 v164 = (i1)+4;
	i1 v165 = ((i1)v163)<<v164;
	i8 v166 = (i8)(intptr_t)(ws+3296);
	*(i1*)(intptr_t)v166 = v165;

	i8 v167 = (i8)(intptr_t)(ws+3297);
	i1 v168 = *(i1*)(intptr_t)v167;
	i1 v169 = v168+(-1);
	i8 v170 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v170 = v169;

	i8 v171 = (i8)(intptr_t)(ws+3297);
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

// ArgvInit workspace at ws+3288 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v313 = (i8)(intptr_t)(ws+16);
	i8 v314 = *(i8*)(intptr_t)v313;
	i8 v315 = v314+(+8);
	i8 v316 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v316 = v315;

}

// ArgvNext workspace at ws+3288 length ws+8
void f24_ArgvNext(void) {

	i8 v317 = (i8)(intptr_t)(ws+16);
	i8 v318 = *(i8*)(intptr_t)v317;
	i8 v319 = (i8)+0;
	if (v318==v319) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v320 = (i8)+0;
	i8 v321 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v321 = v320;

	return;

c01_0053:;

c01_004f:;

	i8 v322 = (i8)(intptr_t)(ws+16);
	i8 v323 = *(i8*)(intptr_t)v322;
	i8 v324 = *(i8*)(intptr_t)v323;
	i8 v325 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v325 = v324;

	i8 v326 = (i8)(intptr_t)(ws+3288);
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

// StrCmp workspace at ws+3568 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v335 = (i8)(intptr_t)(ws+3568);
	i8 v336 = *(i8*)(intptr_t)v335;
	i1 v337 = *(i1*)(intptr_t)v336;
	i8 v338 = (i8)(intptr_t)(ws+3576);
	i8 v339 = *(i8*)(intptr_t)v338;
	i1 v340 = *(i1*)(intptr_t)v339;
	i1 v341 = v337-v340;
	i8 v342 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v342 = v341;

	i8 v343 = (i8)(intptr_t)(ws+3584);
	i1 v344 = *(i1*)(intptr_t)v343;
	i1 v345 = (i1)+0;
	if (v344==v345) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v346 = (i8)(intptr_t)(ws+3568);
	i8 v347 = *(i8*)(intptr_t)v346;
	i1 v348 = *(i1*)(intptr_t)v347;
	i1 v349 = (i1)+0;
	if (v348==v349) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v350 = (i8)(intptr_t)(ws+3568);
	i8 v351 = *(i8*)(intptr_t)v350;
	i8 v352 = v351+(+1);
	i8 v353 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v353 = v352;

	i8 v354 = (i8)(intptr_t)(ws+3576);
	i8 v355 = *(i8*)(intptr_t)v354;
	i8 v356 = v355+(+1);
	i8 v357 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v357 = v356;

	goto c01_0059;

c01_005a:;

}

// ToLower workspace at ws+3320 length ws+2
void f27_ToLower(void) {

	i8 v387 = (i8)(intptr_t)(ws+3320);
	i1 v388 = *(i1*)(intptr_t)v387;
	i1 v389 = (i1)+65;
	if (v388<v389) goto c01_0073; else goto c01_0074;

c01_0074:;

	i1 v390 = (i1)+90;
	i8 v391 = (i8)(intptr_t)(ws+3320);
	i1 v392 = *(i1*)(intptr_t)v391;
	if (v390<v392) goto c01_0073; else goto c01_0072;

c01_0072:;

	i8 v393 = (i8)(intptr_t)(ws+3320);
	i1 v394 = *(i1*)(intptr_t)v393;
	i1 v395 = v394|(+32);
	i8 v396 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v396 = v395;

	goto c01_006d;

c01_0073:;

	i8 v397 = (i8)(intptr_t)(ws+3320);
	i1 v398 = *(i1*)(intptr_t)v397;
	i8 v399 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v399 = v398;

c01_006d:;

}

// StrLen workspace at ws+3592 length ws+25
void f29_StrLen(void) {

	i8 v433 = (i8)(intptr_t)(ws+3592);
	i8 v434 = *(i8*)(intptr_t)v433;
	i8 v435 = (i8)(intptr_t)(ws+3608);
	*(i8*)(intptr_t)v435 = v434;

c01_007f:;

	i8 v436 = (i8)(intptr_t)(ws+3608);
	i8 v437 = *(i8*)(intptr_t)v436;
	i1 v438 = *(i1*)(intptr_t)v437;
	i8 v439 = (i8)(intptr_t)(ws+3616);
	*(i1*)(intptr_t)v439 = v438;

	i8 v440 = (i8)(intptr_t)(ws+3616);
	i1 v441 = *(i1*)(intptr_t)v440;
	i1 v442 = (i1)+0;
	if (v441==v442) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v443 = (i8)(intptr_t)(ws+3608);
	i8 v444 = *(i8*)(intptr_t)v443;
	i8 v445 = v444+(+1);
	i8 v446 = (i8)(intptr_t)(ws+3608);
	*(i8*)(intptr_t)v446 = v445;

	goto c01_007f;

c01_0080:;

	i8 v447 = (i8)(intptr_t)(ws+3608);
	i8 v448 = *(i8*)(intptr_t)v447;
	i8 v449 = (i8)(intptr_t)(ws+3592);
	i8 v450 = *(i8*)(intptr_t)v449;
	i8 v451 = v448-v450;
	i8 v452 = (i8)(intptr_t)(ws+3600);
	*(i8*)(intptr_t)v452 = v451;

}

// MemCopy workspace at ws+3584 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v472 = (i8)(intptr_t)(ws+3592);
	i8 v473 = *(i8*)(intptr_t)v472;
	i8 v474 = (i8)+0;
	if (v473==v474) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v475 = (i8)(intptr_t)(ws+3584);
	i8 v476 = *(i8*)(intptr_t)v475;
	i1 v477 = *(i1*)(intptr_t)v476;
	i8 v478 = (i8)(intptr_t)(ws+3600);
	i8 v479 = *(i8*)(intptr_t)v478;
	*(i1*)(intptr_t)v479 = v477;

	i8 v480 = (i8)(intptr_t)(ws+3600);
	i8 v481 = *(i8*)(intptr_t)v480;
	i8 v482 = v481+(+1);
	i8 v483 = (i8)(intptr_t)(ws+3600);
	*(i8*)(intptr_t)v483 = v482;

	i8 v484 = (i8)(intptr_t)(ws+3584);
	i8 v485 = *(i8*)(intptr_t)v484;
	i8 v486 = v485+(+1);
	i8 v487 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v487 = v486;

	i8 v488 = (i8)(intptr_t)(ws+3592);
	i8 v489 = *(i8*)(intptr_t)v488;
	i8 v490 = v489+(-1);
	i8 v491 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v491 = v490;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+3696 length ws+96
void f34_RawAlloc(void) {

	i8 v610 = (i8)(intptr_t)(ws+3696);
	i8 v611 = *(i8*)(intptr_t)v610;
	i8 v612 = v611+(+8);
	*(i8*)(intptr_t)(ws+3792) = v612;
	i8 v613 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v613)();

	i8 v614 = *(i8*)(intptr_t)(ws+3800);
	i8 v615 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v615 = v614;

	i8 v616 = (i8)(intptr_t)(ws+3712);
	i8 v617 = *(i8*)(intptr_t)v616;
	i8 v618 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v618 = v617;

	i8 v619 = (i8)(intptr_t)(ws+3720);
	i8 v620 = *(i8*)(intptr_t)v619;
	i8 v621 = (i8)+16;
	if (v620<v621) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v622 = (i8)+16;
	i8 v623 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v623 = v622;

c01_00ad:;

c01_00a9:;

	i8 v624 = (i8)(intptr_t)(ws+3720);
	i8 v625 = *(i8*)(intptr_t)v624;
	i8 v626 = v625+(+7);
	i8 v627 = v626&(-8);
	i8 v628 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v628 = v627;

	i8 v629 = (i8)(intptr_t)(ws+24);
	i8 v630 = *(i8*)(intptr_t)v629;
	i8 v631 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v631 = v630;

	i8 v632 = (i8)+0;
	i8 v633 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v633 = v632;

	i8 v634 = (i8)+0;
	i8 v635 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v635 = v634;

	i8 v636 = (i8)+0;
	i8 v637 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v637 = v636;

	i8 v638 = (i8)-1;
	i8 v639 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v639 = v638;

c01_00ae:;

	i8 v640 = (i8)(intptr_t)(ws+3728);
	i8 v641 = *(i8*)(intptr_t)v640;
	i8 v642 = (i8)+0;
	if (v641==v642) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v643 = (i8)(intptr_t)(ws+3728);
	i8 v644 = *(i8*)(intptr_t)v643;
	i8 v645 = v644+(+8);
	i8 v646 = *(i8*)(intptr_t)v645;
	i8 v647 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v647 = v646;

	i8 v648 = (i8)(intptr_t)(ws+3768);
	i8 v649 = *(i8*)(intptr_t)v648;
	i8 v650 = (i8)(intptr_t)(ws+3720);
	i8 v651 = *(i8*)(intptr_t)v650;
	if (v649<v651) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v652 = (i8)(intptr_t)(ws+3768);
	i8 v653 = *(i8*)(intptr_t)v652;
	i8 v654 = (i8)(intptr_t)(ws+3760);
	i8 v655 = *(i8*)(intptr_t)v654;
	if (v653<v655) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v656 = (i8)(intptr_t)(ws+3728);
	i8 v657 = *(i8*)(intptr_t)v656;
	i8 v658 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v658 = v657;

	i8 v659 = (i8)(intptr_t)(ws+3768);
	i8 v660 = *(i8*)(intptr_t)v659;
	i8 v661 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v661 = v660;

	i8 v662 = (i8)(intptr_t)(ws+3736);
	i8 v663 = *(i8*)(intptr_t)v662;
	i8 v664 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v664 = v663;

	i8 v665 = (i8)(intptr_t)(ws+3760);
	i8 v666 = *(i8*)(intptr_t)v665;
	i8 v667 = (i8)(intptr_t)(ws+3720);
	i8 v668 = *(i8*)(intptr_t)v667;
	if (v666==v668) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v669 = (i8)(intptr_t)(ws+3728);
	i8 v670 = *(i8*)(intptr_t)v669;
	i8 v671 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v671 = v670;

	i8 v672 = (i8)(intptr_t)(ws+3728);
	i8 v673 = *(i8*)(intptr_t)v672;
	i8 v674 = *(i8*)(intptr_t)v673;
	i8 v675 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v675 = v674;

	goto c01_00ae;

c01_00b3:;

	i8 v676 = (i8)(intptr_t)(ws+3744);
	i8 v677 = *(i8*)(intptr_t)v676;
	i8 v678 = (i8)+0;
	if (v677==v678) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v679 = (i8)+0;
	i8 v680 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v680 = v679;

	return;

c01_00c5:;

c01_00c1:;

	i8 v681 = (i8)(intptr_t)(ws+3760);
	i8 v682 = *(i8*)(intptr_t)v681;
	i8 v683 = (i8)(intptr_t)(ws+3720);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = v682-v684;
	i8 v686 = (i8)(intptr_t)(ws+3776);
	*(i8*)(intptr_t)v686 = v685;

	i8 v687 = (i8)(intptr_t)(ws+3776);
	i8 v688 = *(i8*)(intptr_t)v687;
	i8 v689 = (i8)+16;
	if (v688<v689) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v690 = (i8)(intptr_t)(ws+3752);
	i8 v691 = *(i8*)(intptr_t)v690;
	i8 v692 = (i8)+0;
	if (v691==v692) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v693 = (i8)(intptr_t)(ws+3744);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = *(i8*)(intptr_t)v694;
	i8 v696 = (i8)(intptr_t)(ws+3752);
	i8 v697 = *(i8*)(intptr_t)v696;
	*(i8*)(intptr_t)v697 = v695;

	goto c01_00cb;

c01_00cf:;

	i8 v698 = (i8)(intptr_t)(ws+3744);
	i8 v699 = *(i8*)(intptr_t)v698;
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v701 = v700;

c01_00cb:;

	i8 v702 = (i8)(intptr_t)(ws+3760);
	i8 v703 = *(i8*)(intptr_t)v702;
	i8 v704 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v704 = v703;

	goto c01_00c6;

c01_00ca:;

	i8 v705 = (i8)(intptr_t)(ws+3776);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)(intptr_t)(ws+3744);
	i8 v708 = *(i8*)(intptr_t)v707;
	i8 v709 = v708+(+8);
	*(i8*)(intptr_t)v709 = v706;

	i8 v710 = (i8)(intptr_t)(ws+3744);
	i8 v711 = *(i8*)(intptr_t)v710;
	i8 v712 = (i8)(intptr_t)(ws+3744);
	i8 v713 = *(i8*)(intptr_t)v712;
	i8 v714 = v713+(+8);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = v711+v715;
	i8 v717 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v717 = v716;

c01_00c6:;

	i8 v718 = (i8)(intptr_t)(ws+3744);
	i8 v719 = *(i8*)(intptr_t)v718;
	i8 v720 = (i8)(intptr_t)(ws+3784);
	*(i8*)(intptr_t)v720 = v719;

	i8 v721 = (i8)(intptr_t)(ws+3720);
	i8 v722 = *(i8*)(intptr_t)v721;
	i8 v723 = (i8)(intptr_t)(ws+3784);
	i8 v724 = *(i8*)(intptr_t)v723;
	*(i8*)(intptr_t)v724 = v722;

	i8 v725 = (i8)(intptr_t)(ws+3784);
	i8 v726 = *(i8*)(intptr_t)v725;
	i8 v727 = v726+(+8);
	i8 v728 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v728 = v727;

	i8 v729 = (i8)(intptr_t)(ws+3704);
	i8 v730 = *(i8*)(intptr_t)v729;
	*(i8*)(intptr_t)(ws+3792) = v730;
	i1 v731 = (i1)+0;
	*(i1*)(intptr_t)(ws+3800) = v731;
	i8 v732 = (i8)(intptr_t)(ws+3720);
	i8 v733 = *(i8*)(intptr_t)v732;
	i8 v734 = v733+(-8);
	*(i8*)(intptr_t)(ws+3808) = v734;
	i8 v735 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v735)();

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+3720 length ws+32
void f36_AddFreeBlock(void) {

	i8 v750 = (i8)(intptr_t)(ws+3720);
	i8 v751 = *(i8*)(intptr_t)v750;
	*(i8*)(intptr_t)(ws+3792) = v751;
	i1 v752 = (i1)+170;
	*(i1*)(intptr_t)(ws+3800) = v752;
	i8 v753 = (i8)(intptr_t)(ws+3728);
	i8 v754 = *(i8*)(intptr_t)v753;
	*(i8*)(intptr_t)(ws+3808) = v754;
	i8 v755 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v755)();

	i8 v756 = (i8)(intptr_t)(ws+3720);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v758 = v757;

	i8 v759 = (i8)(intptr_t)(ws+3728);
	i8 v760 = *(i8*)(intptr_t)v759;
	i8 v761 = (i8)(intptr_t)(ws+3736);
	i8 v762 = *(i8*)(intptr_t)v761;
	i8 v763 = v762+(+8);
	*(i8*)(intptr_t)v763 = v760;

	i8 v764 = (i8)(intptr_t)(ws+24);
	i8 v765 = *(i8*)(intptr_t)v764;
	i8 v766 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v766 = v765;

	i8 v767 = (i8)(intptr_t)(ws+3736);
	i8 v768 = *(i8*)(intptr_t)v767;
	i8 v769 = (i8)(intptr_t)(ws+3744);
	i8 v770 = *(i8*)(intptr_t)v769;
	if (v768<v770) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v771 = (i8)(intptr_t)(ws+3736);
	i8 v772 = *(i8*)(intptr_t)v771;
	i8 v773 = (i8)(intptr_t)(ws+3736);
	i8 v774 = *(i8*)(intptr_t)v773;
	i8 v775 = v774+(+8);
	i8 v776 = *(i8*)(intptr_t)v775;
	i8 v777 = v772+v776;
	i8 v778 = (i8)(intptr_t)(ws+3744);
	i8 v779 = *(i8*)(intptr_t)v778;
	if (v777==v779) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v780 = (i8)(intptr_t)(ws+3728);
	i8 v781 = *(i8*)(intptr_t)v780;
	i8 v782 = (i8)(intptr_t)(ws+3744);
	i8 v783 = *(i8*)(intptr_t)v782;
	i8 v784 = v783+(+8);
	i8 v785 = *(i8*)(intptr_t)v784;
	i8 v786 = v781+v785;
	i8 v787 = (i8)(intptr_t)(ws+3736);
	i8 v788 = *(i8*)(intptr_t)v787;
	i8 v789 = v788+(+8);
	*(i8*)(intptr_t)v789 = v786;

	i8 v790 = (i8)(intptr_t)(ws+3744);
	i8 v791 = *(i8*)(intptr_t)v790;
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (i8)(intptr_t)(ws+3736);
	i8 v794 = *(i8*)(intptr_t)v793;
	*(i8*)(intptr_t)v794 = v792;

	goto c01_00da;

c01_00de:;

	i8 v795 = (i8)(intptr_t)(ws+3744);
	i8 v796 = *(i8*)(intptr_t)v795;
	i8 v797 = (i8)(intptr_t)(ws+3736);
	i8 v798 = *(i8*)(intptr_t)v797;
	*(i8*)(intptr_t)v798 = v796;

c01_00da:;

	i8 v799 = (i8)(intptr_t)(ws+3736);
	i8 v800 = *(i8*)(intptr_t)v799;
	i8 v801 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v801 = v800;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v802 = (i8)(intptr_t)(ws+3744);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = *(i8*)(intptr_t)v803;
	i8 v805 = (i8)+0;
	if (v804==v805) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v806 = (i8)(intptr_t)(ws+3736);
	i8 v807 = *(i8*)(intptr_t)v806;
	i8 v808 = (i8)(intptr_t)(ws+3744);
	i8 v809 = *(i8*)(intptr_t)v808;
	*(i8*)(intptr_t)v809 = v807;

	i8 v810 = (i8)+0;
	i8 v811 = (i8)(intptr_t)(ws+3736);
	i8 v812 = *(i8*)(intptr_t)v811;
	*(i8*)(intptr_t)v812 = v810;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v813 = (i8)(intptr_t)(ws+3736);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+3744);
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = *(i8*)(intptr_t)v816;
	if (v814<v817) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v818 = (i8)(intptr_t)(ws+3736);
	i8 v819 = *(i8*)(intptr_t)v818;
	i8 v820 = (i8)(intptr_t)(ws+3728);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = v819+v821;
	i8 v823 = (i8)(intptr_t)(ws+3744);
	i8 v824 = *(i8*)(intptr_t)v823;
	i8 v825 = *(i8*)(intptr_t)v824;
	if (v822==v825) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v826 = (i8)(intptr_t)(ws+3728);
	i8 v827 = *(i8*)(intptr_t)v826;
	i8 v828 = (i8)(intptr_t)(ws+3744);
	i8 v829 = *(i8*)(intptr_t)v828;
	i8 v830 = *(i8*)(intptr_t)v829;
	i8 v831 = v830+(+8);
	i8 v832 = *(i8*)(intptr_t)v831;
	i8 v833 = v827+v832;
	i8 v834 = (i8)(intptr_t)(ws+3736);
	i8 v835 = *(i8*)(intptr_t)v834;
	i8 v836 = v835+(+8);
	*(i8*)(intptr_t)v836 = v833;

	i8 v837 = (i8)(intptr_t)(ws+3744);
	i8 v838 = *(i8*)(intptr_t)v837;
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = *(i8*)(intptr_t)v839;
	i8 v841 = (i8)(intptr_t)(ws+3736);
	i8 v842 = *(i8*)(intptr_t)v841;
	*(i8*)(intptr_t)v842 = v840;

	goto c01_00eb;

c01_00ef:;

	i8 v843 = (i8)(intptr_t)(ws+3744);
	i8 v844 = *(i8*)(intptr_t)v843;
	i8 v845 = *(i8*)(intptr_t)v844;
	i8 v846 = (i8)(intptr_t)(ws+3736);
	i8 v847 = *(i8*)(intptr_t)v846;
	*(i8*)(intptr_t)v847 = v845;

c01_00eb:;

	i8 v848 = (i8)(intptr_t)(ws+3736);
	i8 v849 = *(i8*)(intptr_t)v848;
	i8 v850 = (i8)(intptr_t)(ws+3744);
	i8 v851 = *(i8*)(intptr_t)v850;
	*(i8*)(intptr_t)v851 = v849;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v852 = (i8)(intptr_t)(ws+3744);
	i8 v853 = *(i8*)(intptr_t)v852;
	i8 v854 = *(i8*)(intptr_t)v853;
	i8 v855 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v855 = v854;

	goto c01_00df;

c01_00e0:;

	i8 v856 = (i8)(intptr_t)(ws+3744);
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = (i8)(intptr_t)(ws+3744);
	i8 v859 = *(i8*)(intptr_t)v858;
	i8 v860 = v859+(+8);
	i8 v861 = *(i8*)(intptr_t)v860;
	i8 v862 = v857+v861;
	i8 v863 = (i8)(intptr_t)(ws+3736);
	i8 v864 = *(i8*)(intptr_t)v863;
	if (v862==v864) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v865 = (i8)(intptr_t)(ws+3744);
	i8 v866 = *(i8*)(intptr_t)v865;
	i8 v867 = v866+(+8);
	i8 v868 = *(i8*)(intptr_t)v867;
	i8 v869 = (i8)(intptr_t)(ws+3736);
	i8 v870 = *(i8*)(intptr_t)v869;
	i8 v871 = v870+(+8);
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = v868+v872;
	i8 v874 = (i8)(intptr_t)(ws+3744);
	i8 v875 = *(i8*)(intptr_t)v874;
	i8 v876 = v875+(+8);
	*(i8*)(intptr_t)v876 = v873;

	i8 v877 = (i8)(intptr_t)(ws+3736);
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = *(i8*)(intptr_t)v878;
	i8 v880 = (i8)(intptr_t)(ws+3744);
	i8 v881 = *(i8*)(intptr_t)v880;
	*(i8*)(intptr_t)v881 = v879;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+3704 length ws+16
void f37_Free(void) {

	i8 v882 = (i8)(intptr_t)(ws+3704);
	i8 v883 = *(i8*)(intptr_t)v882;
	i8 v884 = (i8)+0;
	if (v883==v884) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v885 = (i8)(intptr_t)(ws+3704);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = v886+(-8);
	i8 v888 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v888 = v887;

	i8 v889 = (i8)(intptr_t)(ws+3712);
	i8 v890 = *(i8*)(intptr_t)v889;
	*(i8*)(intptr_t)(ws+3720) = v890;
	i8 v891 = (i8)(intptr_t)(ws+3712);
	i8 v892 = *(i8*)(intptr_t)v891;
	i8 v893 = *(i8*)(intptr_t)v892;
	*(i8*)(intptr_t)(ws+3728) = v893;
	i8 v894 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v894)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+3280 length ws+16
void f38_GetFreeMemory(void) {

	i8 v895 = (i8)+0;
	i8 v896 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v896 = v895;

	i8 v897 = (i8)(intptr_t)(ws+24);
	i8 v898 = *(i8*)(intptr_t)v897;
	i8 v899 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v899 = v898;

c01_00fa:;

	i8 v900 = (i8)(intptr_t)(ws+3288);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)+0;
	if (v901==v902) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v903 = (i8)(intptr_t)(ws+3280);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = (i8)(intptr_t)(ws+3288);
	i8 v906 = *(i8*)(intptr_t)v905;
	i8 v907 = v906+(+8);
	i8 v908 = *(i8*)(intptr_t)v907;
	i8 v909 = v904+v908;
	i8 v910 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v910 = v909;

	i8 v911 = (i8)(intptr_t)(ws+3288);
	i8 v912 = *(i8*)(intptr_t)v911;
	i8 v913 = *(i8*)(intptr_t)v912;
	i8 v914 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v914 = v913;

	goto c01_00fa;

c01_00ff:;

}

// _fcb_init workspace at ws+3448 length ws+8
void f42__fcb_init(void) {

	i4 v939 = (i4)+0;
	i8 v940 = (i8)(intptr_t)(ws+3448);
	i8 v941 = *(i8*)(intptr_t)v940;
	i8 v942 = v941+(+4);
	*(i4*)(intptr_t)v942 = v939;

	i2 v943 = (i2)+0;
	i8 v944 = (i8)(intptr_t)(ws+3448);
	i8 v945 = *(i8*)(intptr_t)v944;
	i8 v946 = v945+(+8);
	*(i2*)(intptr_t)v946 = v943;

	i2 v947 = (i2)+0;
	i8 v948 = (i8)(intptr_t)(ws+3448);
	i8 v949 = *(i8*)(intptr_t)v948;
	i8 v950 = v949+(+10);
	*(i2*)(intptr_t)v950 = v947;

	i1 v951 = (i1)+0;
	i8 v952 = (i8)(intptr_t)(ws+3448);
	i8 v953 = *(i8*)(intptr_t)v952;
	i8 v954 = v953+(+524);
	*(i1*)(intptr_t)v954 = v951;

	i1 v955 = (i1)+0;
	i8 v956 = (i8)(intptr_t)(ws+3448);
	i8 v957 = *(i8*)(intptr_t)v956;
	i8 v958 = v957+(+525);
	*(i1*)(intptr_t)v958 = v955;

}

// _fcb_advance workspace at ws+3648 length ws+8
void f43__fcb_advance(void) {

	i8 v959 = (i8)(intptr_t)(ws+3648);
	i8 v960 = *(i8*)(intptr_t)v959;
	i8 v961 = v960+(+10);
	i2 v962 = *(i2*)(intptr_t)v961;
	i2 v963 = v962+(+1);
	i8 v964 = (i8)(intptr_t)(ws+3648);
	i8 v965 = *(i8*)(intptr_t)v964;
	i8 v966 = v965+(+10);
	*(i2*)(intptr_t)v966 = v963;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+3360 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v967 = (i8)(intptr_t)(ws+3360);
	i8 v968 = *(i8*)(intptr_t)v967;
	i8 v969 = v968+(+4);
	i4 v970 = *(i4*)(intptr_t)v969;
	i8 v971 = (i8)(intptr_t)(ws+3360);
	i8 v972 = *(i8*)(intptr_t)v971;
	i8 v973 = v972+(+10);
	i2 v974 = *(i2*)(intptr_t)v973;
	i4 v975 = v974;
	i4 v976 = v970+v975;
	i8 v977 = (i8)(intptr_t)(ws+3372);
	*(i4*)(intptr_t)v977 = v976;

	i8 v978 = (i8)(intptr_t)(ws+3360);
	i8 v979 = *(i8*)(intptr_t)v978;
	*(i8*)(intptr_t)(ws+3384) = v979;
	i8 v980 = (i8)(intptr_t)(ws+3372);
	i4 v981 = *(i4*)(intptr_t)v980;
	*(i4*)(intptr_t)(ws+3392) = v981;
	i2 v982 = (i2)+512;
	*(i2*)(intptr_t)(ws+3396) = v982;
	i8 v983 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v983)();

	i2 v984 = *(i2*)(intptr_t)(ws+3398);
	i8 v985 = (i8)(intptr_t)(ws+3376);
	*(i2*)(intptr_t)v985 = v984;

	i8 v986 = (i8)(intptr_t)(ws+3376);
	i2 v987 = *(i2*)(intptr_t)v986;
	i8 v988 = (i8)(intptr_t)(ws+3360);
	i8 v989 = *(i8*)(intptr_t)v988;
	i8 v990 = v989+(+8);
	*(i2*)(intptr_t)v990 = v987;

	i1 v991 = (i1)+0;
	i8 v992 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v992 = v991;

	i8 v993 = (i8)(intptr_t)(ws+3360);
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
	i8 v1000 = (i8)(intptr_t)(ws+3360);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = v1001+(+524);
	*(i1*)(intptr_t)v1002 = v999;

	i8 v1003 = (i8)(intptr_t)(ws+3372);
	i4 v1004 = *(i4*)(intptr_t)v1003;
	i8 v1005 = (i8)(intptr_t)(ws+3360);
	i8 v1006 = *(i8*)(intptr_t)v1005;
	i8 v1007 = v1006+(+4);
	*(i4*)(intptr_t)v1007 = v1004;

	i2 v1008 = (i2)+0;
	i8 v1009 = (i8)(intptr_t)(ws+3360);
	i8 v1010 = *(i8*)(intptr_t)v1009;
	i8 v1011 = v1010+(+10);
	*(i2*)(intptr_t)v1011 = v1008;

	i8 v1012 = (i8)(intptr_t)(ws+3360);
	i8 v1013 = *(i8*)(intptr_t)v1012;
	i8 v1014 = v1013+(+8);
	i2 v1015 = *(i2*)(intptr_t)v1014;
	i2 v1016 = (i2)+0;
	if (v1015==v1016) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1017 = (i8)(intptr_t)(ws+3360);
	i8 v1018 = *(i8*)(intptr_t)v1017;
	i8 v1019 = v1018+(+12);
	i1 v1020 = *(i1*)(intptr_t)v1019;
	i8 v1021 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1021 = v1020;

	i8 v1022 = (i8)(intptr_t)(ws+3360);
	i8 v1023 = *(i8*)(intptr_t)v1022;
	*(i8*)(intptr_t)(ws+3648) = v1023;
	i8 v1024 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1024)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+3648 length ws+8
void f45_FCBFlush(void) {

	i8 v1025 = (i8)(intptr_t)(ws+3648);
	i8 v1026 = *(i8*)(intptr_t)v1025;
	i8 v1027 = v1026+(+524);
	i1 v1028 = *(i1*)(intptr_t)v1027;
	i1 v1029 = v1028&(+4);
	i1 v1030 = (i1)+0;
	if (v1029==v1030) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1031 = (i8)(intptr_t)(ws+3648);
	i8 v1032 = *(i8*)(intptr_t)v1031;
	i8 v1033 = v1032+(+525);
	i1 v1034 = *(i1*)(intptr_t)v1033;
	i1 v1035 = (i1)+0;
	if (v1034==v1035) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1036 = (i8)(intptr_t)(ws+3648);
	i8 v1037 = *(i8*)(intptr_t)v1036;
	i8 v1038 = v1037+(+524);
	i1 v1039 = *(i1*)(intptr_t)v1038;
	i1 v1040 = v1039|(+1);
	i8 v1041 = (i8)(intptr_t)(ws+3648);
	i8 v1042 = *(i8*)(intptr_t)v1041;
	i8 v1043 = v1042+(+524);
	*(i1*)(intptr_t)v1043 = v1040;

	goto c01_010f;

c01_0113:;

	i8 v1044 = (i8)(intptr_t)(ws+3648);
	i8 v1045 = *(i8*)(intptr_t)v1044;
	*(i8*)(intptr_t)(ws+3656) = v1045;
	i8 v1046 = (i8)(intptr_t)(ws+3648);
	i8 v1047 = *(i8*)(intptr_t)v1046;
	i8 v1048 = v1047+(+4);
	i4 v1049 = *(i4*)(intptr_t)v1048;
	*(i4*)(intptr_t)(ws+3664) = v1049;
	i8 v1050 = (i8)(intptr_t)(ws+3648);
	i8 v1051 = *(i8*)(intptr_t)v1050;
	i8 v1052 = v1051+(+10);
	i2 v1053 = *(i2*)(intptr_t)v1052;
	*(i2*)(intptr_t)(ws+3668) = v1053;
	i8 v1054 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1054)();

c01_010f:;

	i8 v1055 = (i8)(intptr_t)(ws+3648);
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

	i8 v1061 = (i8)(intptr_t)(ws+3648);
	i8 v1062 = *(i8*)(intptr_t)v1061;
	i8 v1063 = v1062+(+4);
	i4 v1064 = *(i4*)(intptr_t)v1063;
	i8 v1065 = (i8)(intptr_t)(ws+3648);
	i8 v1066 = *(i8*)(intptr_t)v1065;
	i8 v1067 = v1066+(+10);
	i2 v1068 = *(i2*)(intptr_t)v1067;
	i4 v1069 = v1068;
	i4 v1070 = v1064+v1069;
	i8 v1071 = (i8)(intptr_t)(ws+3648);
	i8 v1072 = *(i8*)(intptr_t)v1071;
	i8 v1073 = v1072+(+4);
	*(i4*)(intptr_t)v1073 = v1070;

	i1 v1074 = (i1)+0;
	i8 v1075 = (i8)(intptr_t)(ws+3648);
	i8 v1076 = *(i8*)(intptr_t)v1075;
	i8 v1077 = v1076+(+524);
	*(i1*)(intptr_t)v1077 = v1074;

	i2 v1078 = (i2)+0;
	i8 v1079 = (i8)(intptr_t)(ws+3648);
	i8 v1080 = *(i8*)(intptr_t)v1079;
	i8 v1081 = v1080+(+10);
	*(i2*)(intptr_t)v1081 = v1078;

	i2 v1082 = (i2)+0;
	i8 v1083 = (i8)(intptr_t)(ws+3648);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = v1084+(+8);
	*(i2*)(intptr_t)v1085 = v1082;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+3632 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1086 = (i8)(intptr_t)(ws+3632);
	i8 v1087 = *(i8*)(intptr_t)v1086;
	*(i8*)(intptr_t)(ws+3648) = v1087;
	i8 v1088 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1088)();

	i8 v1089 = (i8)(intptr_t)(ws+3632);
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
	i8 v1096 = (i8)(intptr_t)(ws+3632);
	i8 v1097 = *(i8*)(intptr_t)v1096;
	i8 v1098 = v1097+(+524);
	*(i1*)(intptr_t)v1098 = v1095;

	i8 v1099 = (i8)(intptr_t)(ws+3640);
	i1 v1100 = *(i1*)(intptr_t)v1099;
	i8 v1101 = (i8)(intptr_t)(ws+3632);
	i8 v1102 = *(i8*)(intptr_t)v1101;
	i8 v1103 = v1102+(+12);
	*(i1*)(intptr_t)v1103 = v1100;

	i8 v1104 = (i8)(intptr_t)(ws+3632);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	*(i8*)(intptr_t)(ws+3648) = v1105;
	i8 v1106 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1106)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+3344 length ws+10
void f47_FCBGetChar(void) {

	i8 v1107 = (i8)(intptr_t)(ws+3344);
	i8 v1108 = *(i8*)(intptr_t)v1107;
	i8 v1109 = v1108+(+524);
	i1 v1110 = *(i1*)(intptr_t)v1109;
	i1 v1111 = v1110&(+4);
	i1 v1112 = (i1)+0;
	if (v1111==v1112) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1113 = (i8)(intptr_t)(ws+3344);
	i8 v1114 = *(i8*)(intptr_t)v1113;
	*(i8*)(intptr_t)(ws+3648) = v1114;
	i8 v1115 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1115)();

c01_0122:;

c01_011e:;

	i8 v1116 = (i8)(intptr_t)(ws+3344);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	i8 v1118 = v1117+(+10);
	i2 v1119 = *(i2*)(intptr_t)v1118;
	i8 v1120 = (i8)(intptr_t)(ws+3344);
	i8 v1121 = *(i8*)(intptr_t)v1120;
	i8 v1122 = v1121+(+8);
	i2 v1123 = *(i2*)(intptr_t)v1122;
	if (v1119==v1123) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1124 = (i8)(intptr_t)(ws+3344);
	i8 v1125 = *(i8*)(intptr_t)v1124;
	*(i8*)(intptr_t)(ws+3360) = v1125;
	i8 v1126 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1126)();

	i1 v1127 = *(i1*)(intptr_t)(ws+3368);
	i8 v1128 = (i8)(intptr_t)(ws+3353);
	*(i1*)(intptr_t)v1128 = v1127;

	i8 v1129 = (i8)(intptr_t)(ws+3353);
	i1 v1130 = *(i1*)(intptr_t)v1129;
	i8 v1131 = (i8)(intptr_t)(ws+3352);
	*(i1*)(intptr_t)v1131 = v1130;

	goto c01_0123;

c01_0127:;

	i8 v1132 = (i8)(intptr_t)(ws+3344);
	i8 v1133 = *(i8*)(intptr_t)v1132;
	i8 v1134 = v1133+(+12);
	i8 v1135 = (i8)(intptr_t)(ws+3344);
	i8 v1136 = *(i8*)(intptr_t)v1135;
	i8 v1137 = v1136+(+10);
	i2 v1138 = *(i2*)(intptr_t)v1137;
	i8 v1139 = v1138;
	i8 v1140 = v1134+v1139;
	i1 v1141 = *(i1*)(intptr_t)v1140;
	i8 v1142 = (i8)(intptr_t)(ws+3352);
	*(i1*)(intptr_t)v1142 = v1141;

	i8 v1143 = (i8)(intptr_t)(ws+3344);
	i8 v1144 = *(i8*)(intptr_t)v1143;
	*(i8*)(intptr_t)(ws+3648) = v1144;
	i8 v1145 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1145)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+3616 length ws+9
void f48_FCBPutChar(void) {

	i8 v1146 = (i8)(intptr_t)(ws+3616);
	i8 v1147 = *(i8*)(intptr_t)v1146;
	i8 v1148 = v1147+(+524);
	i1 v1149 = *(i1*)(intptr_t)v1148;
	i1 v1150 = v1149&(+2);
	i1 v1151 = (i1)+0;
	if (v1150==v1151) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1152 = (i8)(intptr_t)(ws+3616);
	i8 v1153 = *(i8*)(intptr_t)v1152;
	*(i8*)(intptr_t)(ws+3648) = v1153;
	i8 v1154 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1154)();

c01_012c:;

c01_0128:;

	i8 v1155 = (i8)(intptr_t)(ws+3616);
	i8 v1156 = *(i8*)(intptr_t)v1155;
	i8 v1157 = v1156+(+10);
	i2 v1158 = *(i2*)(intptr_t)v1157;
	i2 v1159 = (i2)+512;
	if (v1158==v1159) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1160 = (i8)(intptr_t)(ws+3616);
	i8 v1161 = *(i8*)(intptr_t)v1160;
	*(i8*)(intptr_t)(ws+3632) = v1161;
	i8 v1162 = (i8)(intptr_t)(ws+3624);
	i1 v1163 = *(i1*)(intptr_t)v1162;
	*(i1*)(intptr_t)(ws+3640) = v1163;
	i8 v1164 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1164)();

	goto c01_012d;

c01_0131:;

	i8 v1165 = (i8)(intptr_t)(ws+3624);
	i1 v1166 = *(i1*)(intptr_t)v1165;
	i8 v1167 = (i8)(intptr_t)(ws+3616);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	i8 v1169 = v1168+(+12);
	i8 v1170 = (i8)(intptr_t)(ws+3616);
	i8 v1171 = *(i8*)(intptr_t)v1170;
	i8 v1172 = v1171+(+10);
	i2 v1173 = *(i2*)(intptr_t)v1172;
	i8 v1174 = v1173;
	i8 v1175 = v1169+v1174;
	*(i1*)(intptr_t)v1175 = v1166;

	i8 v1176 = (i8)(intptr_t)(ws+3616);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+3648) = v1177;
	i8 v1178 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1178)();

c01_012d:;

	i8 v1179 = (i8)(intptr_t)(ws+3616);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = v1180+(+524);
	i1 v1182 = *(i1*)(intptr_t)v1181;
	i1 v1183 = v1182|(+4);
	i8 v1184 = (i8)(intptr_t)(ws+3616);
	i8 v1185 = *(i8*)(intptr_t)v1184;
	i8 v1186 = v1185+(+524);
	*(i1*)(intptr_t)v1186 = v1183;

}

// FCBPos workspace at ws+3392 length ws+12
void f49_FCBPos(void) {

	i8 v1187 = (i8)(intptr_t)(ws+3392);
	i8 v1188 = *(i8*)(intptr_t)v1187;
	i8 v1189 = v1188+(+4);
	i4 v1190 = *(i4*)(intptr_t)v1189;
	i8 v1191 = (i8)(intptr_t)(ws+3392);
	i8 v1192 = *(i8*)(intptr_t)v1191;
	i8 v1193 = v1192+(+10);
	i2 v1194 = *(i2*)(intptr_t)v1193;
	i4 v1195 = v1194;
	i4 v1196 = v1190+v1195;
	i8 v1197 = (i8)(intptr_t)(ws+3400);
	*(i4*)(intptr_t)v1197 = v1196;

}
	void f45_FCBFlush(void);

// FCBSeek workspace at ws+3392 length ws+16
void f51_FCBSeek(void) {

	i8 v1208 = (i8)(intptr_t)(ws+3400);
	i4 v1209 = *(i4*)(intptr_t)v1208;
	i8 v1210 = (i8)(intptr_t)(ws+3392);
	i8 v1211 = *(i8*)(intptr_t)v1210;
	i8 v1212 = v1211+(+4);
	i4 v1213 = *(i4*)(intptr_t)v1212;
	i4 v1214 = v1209-v1213;
	i8 v1215 = (i8)(intptr_t)(ws+3404);
	*(i4*)(intptr_t)v1215 = v1214;

	i8 v1216 = (i8)(intptr_t)(ws+3392);
	i8 v1217 = *(i8*)(intptr_t)v1216;
	i8 v1218 = v1217+(+524);
	i1 v1219 = *(i1*)(intptr_t)v1218;
	i1 v1220 = v1219&(+2);
	i1 v1221 = (i1)+0;
	if (v1220==v1221) goto c01_013b; else goto c01_013a;

c01_013a:;

	i8 v1222 = (i8)(intptr_t)(ws+3404);
	i4 v1223 = *(i4*)(intptr_t)v1222;
	i8 v1224 = (i8)(intptr_t)(ws+3392);
	i8 v1225 = *(i8*)(intptr_t)v1224;
	i8 v1226 = v1225+(+8);
	i2 v1227 = *(i2*)(intptr_t)v1226;
	i4 v1228 = v1227;
	if (v1223<v1228) goto c01_013f; else goto c01_0140;

c01_013f:;

	i8 v1229 = (i8)(intptr_t)(ws+3404);
	i4 v1230 = *(i4*)(intptr_t)v1229;
	i2 v1231 = v1230;
	i8 v1232 = (i8)(intptr_t)(ws+3392);
	i8 v1233 = *(i8*)(intptr_t)v1232;
	i8 v1234 = v1233+(+10);
	*(i2*)(intptr_t)v1234 = v1231;

	return;

c01_0140:;

c01_013c:;

	goto c01_0137;

c01_013b:;

	i8 v1235 = (i8)(intptr_t)(ws+3392);
	i8 v1236 = *(i8*)(intptr_t)v1235;
	i8 v1237 = v1236+(+524);
	i1 v1238 = *(i1*)(intptr_t)v1237;
	i1 v1239 = v1238&(+4);
	i1 v1240 = (i1)+0;
	if (v1239==v1240) goto c01_0144; else goto c01_0143;

c01_0143:;

	i8 v1241 = (i8)(intptr_t)(ws+3392);
	i8 v1242 = *(i8*)(intptr_t)v1241;
	i8 v1243 = v1242+(+10);
	i2 v1244 = *(i2*)(intptr_t)v1243;
	i4 v1245 = v1244;
	i8 v1246 = (i8)(intptr_t)(ws+3404);
	i4 v1247 = *(i4*)(intptr_t)v1246;
	if (v1245<v1247) goto c01_0149; else goto c01_0148;

c01_0148:;

	i8 v1248 = (i8)(intptr_t)(ws+3404);
	i4 v1249 = *(i4*)(intptr_t)v1248;
	i2 v1250 = v1249;
	i8 v1251 = (i8)(intptr_t)(ws+3392);
	i8 v1252 = *(i8*)(intptr_t)v1251;
	i8 v1253 = v1252+(+10);
	*(i2*)(intptr_t)v1253 = v1250;

	return;

c01_0149:;

c01_0145:;

c01_0144:;

c01_0137:;

	i8 v1254 = (i8)(intptr_t)(ws+3392);
	i8 v1255 = *(i8*)(intptr_t)v1254;
	*(i8*)(intptr_t)(ws+3648) = v1255;
	i8 v1256 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1256)();

	i8 v1257 = (i8)(intptr_t)(ws+3400);
	i4 v1258 = *(i4*)(intptr_t)v1257;
	i8 v1259 = (i8)(intptr_t)(ws+3392);
	i8 v1260 = *(i8*)(intptr_t)v1259;
	i8 v1261 = v1260+(+4);
	*(i4*)(intptr_t)v1261 = v1258;

}

// FCBRawRead workspace at ws+3384 length ws+36
void f40_FCBRawRead(void) {

	i8 v1262 = (i8)(intptr_t)(ws+3384);
	i8 v1263 = *(i8*)(intptr_t)v1262;
	i4 v1264 = *(i4*)(intptr_t)v1263;
	i8 v1265 = (i8)(intptr_t)(ws+3400);
	*(i4*)(intptr_t)v1265 = v1264;

	i8 v1266 = (i8)(intptr_t)(ws+3384);
	i8 v1267 = *(i8*)(intptr_t)v1266;
	i8 v1268 = v1267+(+12);
	i8 v1269 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v1269 = v1268;


	
*(i4*)(intptr_t)(ws+3416) 
=pread( 
*(i4*)(intptr_t)(ws+3400) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3408) 
,  
*(i2*)(intptr_t)(ws+3396) 
,  
*(i4*)(intptr_t)(ws+3392) 
); 



	i8 v1270 = (i8)(intptr_t)(ws+3416);
	i4 v1271 = *(i4*)(intptr_t)v1270;
	i4 v1272 = (i4)-1;
	if (v1271==v1272) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1273 = (i2)+0;
	i8 v1274 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v1274 = v1273;

	i8 v1275 = (i8)(intptr_t)(ws+3384);
	i8 v1276 = *(i8*)(intptr_t)v1275;
	i8 v1277 = v1276+(+524);
	i1 v1278 = *(i1*)(intptr_t)v1277;
	i1 v1279 = v1278|(+1);
	i8 v1280 = (i8)(intptr_t)(ws+3384);
	i8 v1281 = *(i8*)(intptr_t)v1280;
	i8 v1282 = v1281+(+524);
	*(i1*)(intptr_t)v1282 = v1279;

	goto c01_014a;

c01_014e:;

	i8 v1283 = (i8)(intptr_t)(ws+3416);
	i4 v1284 = *(i4*)(intptr_t)v1283;
	i2 v1285 = (s2)(s4)v1284;
	i8 v1286 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v1286 = v1285;

c01_014a:;

}

// FCBRawWrite workspace at ws+3656 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1287 = (i8)(intptr_t)(ws+3656);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	i4 v1289 = *(i4*)(intptr_t)v1288;
	i8 v1290 = (i8)(intptr_t)(ws+3672);
	*(i4*)(intptr_t)v1290 = v1289;

	i8 v1291 = (i8)(intptr_t)(ws+3656);
	i8 v1292 = *(i8*)(intptr_t)v1291;
	i8 v1293 = v1292+(+12);
	i8 v1294 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1294 = v1293;


	
*(i4*)(intptr_t)(ws+3688) 
=pwrite( 
*(i4*)(intptr_t)(ws+3672) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3680) 
,  
*(i2*)(intptr_t)(ws+3668) 
,  
*(i4*)(intptr_t)(ws+3664) 
); 



	i8 v1295 = (i8)(intptr_t)(ws+3688);
	i4 v1296 = *(i4*)(intptr_t)v1295;
	i4 v1297 = (i4)-1;
	if (v1296==v1297) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1298 = (i8)(intptr_t)(ws+3656);
	i8 v1299 = *(i8*)(intptr_t)v1298;
	i8 v1300 = v1299+(+524);
	i1 v1301 = *(i1*)(intptr_t)v1300;
	i1 v1302 = v1301|(+1);
	i8 v1303 = (i8)(intptr_t)(ws+3656);
	i8 v1304 = *(i8*)(intptr_t)v1303;
	i8 v1305 = v1304+(+524);
	*(i1*)(intptr_t)v1305 = v1302;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+3416 length ws+28
void f52_fcb_i_open(void) {

	i8 v1306 = (i8)(intptr_t)(ws+3416);
	i8 v1307 = *(i8*)(intptr_t)v1306;
	*(i8*)(intptr_t)(ws+3448) = v1307;
	i8 v1308 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1308)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+3440) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+3424) 
,  
*(i4*)(intptr_t)(ws+3432) 
,  
(+438)
); 



	i8 v1309 = (i8)(intptr_t)(ws+3440);
	i4 v1310 = *(i4*)(intptr_t)v1309;
	i8 v1311 = (i8)(intptr_t)(ws+3416);
	i8 v1312 = *(i8*)(intptr_t)v1311;
	*(i4*)(intptr_t)v1312 = v1310;

	i8 v1313 = (i8)(intptr_t)(ws+3440);
	i4 v1314 = *(i4*)(intptr_t)v1313;
	i4 v1315 = (i4)+0;
	if ((s4)v1314<(s4)v1315) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+3436) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1316 = (i1)+0;
	i8 v1317 = (i8)(intptr_t)(ws+3436);
	*(i1*)(intptr_t)v1317 = v1316;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+3392 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1318 = (i8)(intptr_t)(ws+3392);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	*(i8*)(intptr_t)(ws+3416) = v1319;
	i8 v1320 = (i8)(intptr_t)(ws+3400);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	*(i8*)(intptr_t)(ws+3424) = v1321;
	i4 v1322 = (i4)+0;
	*(i4*)(intptr_t)(ws+3432) = v1322;
	i8 v1323 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1323)();

	i1 v1324 = *(i1*)(intptr_t)(ws+3436);
	i8 v1325 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v1325 = v1324;

	i8 v1326 = (i8)(intptr_t)(ws+3409);
	i1 v1327 = *(i1*)(intptr_t)v1326;
	i8 v1328 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v1328 = v1327;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+3288 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1340 = (i8)(intptr_t)(ws+3288);
	i8 v1341 = *(i8*)(intptr_t)v1340;
	*(i8*)(intptr_t)(ws+3416) = v1341;
	i8 v1342 = (i8)(intptr_t)(ws+3296);
	i8 v1343 = *(i8*)(intptr_t)v1342;
	*(i8*)(intptr_t)(ws+3424) = v1343;
	i4 v1344 = (i4)+578;
	*(i4*)(intptr_t)(ws+3432) = v1344;
	i8 v1345 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1345)();

	i1 v1346 = *(i1*)(intptr_t)(ws+3436);
	i8 v1347 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v1347 = v1346;

	i8 v1348 = (i8)(intptr_t)(ws+3305);
	i1 v1349 = *(i1*)(intptr_t)v1348;
	i8 v1350 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v1350 = v1349;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+3392 length ws+16
void f56_FCBClose(void) {

	i8 v1351 = (i8)(intptr_t)(ws+3392);
	i8 v1352 = *(i8*)(intptr_t)v1351;
	*(i8*)(intptr_t)(ws+3648) = v1352;
	i8 v1353 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1353)();

	i8 v1354 = (i8)(intptr_t)(ws+3392);
	i8 v1355 = *(i8*)(intptr_t)v1354;
	i4 v1356 = *(i4*)(intptr_t)v1355;
	i8 v1357 = (i8)(intptr_t)(ws+3404);
	*(i4*)(intptr_t)v1357 = v1356;


	
errno = 0; 


	
close( 
*(i4*)(intptr_t)(ws+3404) 
); 


	
*(i1*)(intptr_t)(ws+3400) 
 = errno; 



}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// StrDupBraced workspace at ws+3536 length ws+48
void f71_StrDupBraced(void) {

	i8 v1430 = (i8)(intptr_t)(ws+3536);
	i8 v1431 = *(i8*)(intptr_t)v1430;
	*(i8*)(intptr_t)(ws+3592) = v1431;
	i8 v1432 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1432)();

	i8 v1433 = *(i8*)(intptr_t)(ws+3600);
	i8 v1434 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v1434 = v1433;

	i8 v1435 = (i8)(intptr_t)(ws+3552);
	i8 v1436 = *(i8*)(intptr_t)v1435;
	i8 v1437 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v1437 = v1436;

	i8 v1438 = (i8)(intptr_t)(ws+3560);
	i8 v1439 = *(i8*)(intptr_t)v1438;
	i8 v1440 = v1439+(+3);
	*(i8*)(intptr_t)(ws+3664) = v1440;
	i8 v1441 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1441)();

	i8 v1442 = *(i8*)(intptr_t)(ws+3672);
	i8 v1443 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v1443 = v1442;

	i8 v1444 = (i8)(intptr_t)(ws+3568);
	i8 v1445 = *(i8*)(intptr_t)v1444;
	i8 v1446 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1446 = v1445;

	i8 v1447 = (i8)(intptr_t)(ws+3544);
	i8 v1448 = *(i8*)(intptr_t)v1447;
	i8 v1449 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1449 = v1448;

	i1 v1450 = (i1)+91;
	i8 v1451 = (i8)(intptr_t)(ws+3576);
	i8 v1452 = *(i8*)(intptr_t)v1451;
	*(i1*)(intptr_t)v1452 = v1450;

	i8 v1453 = (i8)(intptr_t)(ws+3576);
	i8 v1454 = *(i8*)(intptr_t)v1453;
	i8 v1455 = v1454+(+1);
	i8 v1456 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1456 = v1455;

	i8 v1457 = (i8)(intptr_t)(ws+3536);
	i8 v1458 = *(i8*)(intptr_t)v1457;
	*(i8*)(intptr_t)(ws+3584) = v1458;
	i8 v1459 = (i8)(intptr_t)(ws+3560);
	i8 v1460 = *(i8*)(intptr_t)v1459;
	*(i8*)(intptr_t)(ws+3592) = v1460;
	i8 v1461 = (i8)(intptr_t)(ws+3576);
	i8 v1462 = *(i8*)(intptr_t)v1461;
	*(i8*)(intptr_t)(ws+3600) = v1462;
	i8 v1463 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1463)();

	i8 v1464 = (i8)(intptr_t)(ws+3576);
	i8 v1465 = *(i8*)(intptr_t)v1464;
	i8 v1466 = (i8)(intptr_t)(ws+3560);
	i8 v1467 = *(i8*)(intptr_t)v1466;
	i8 v1468 = v1465+v1467;
	i8 v1469 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1469 = v1468;

	i1 v1470 = (i1)+93;
	i8 v1471 = (i8)(intptr_t)(ws+3576);
	i8 v1472 = *(i8*)(intptr_t)v1471;
	*(i1*)(intptr_t)v1472 = v1470;

	i8 v1473 = (i8)(intptr_t)(ws+3576);
	i8 v1474 = *(i8*)(intptr_t)v1473;
	i8 v1475 = v1474+(+1);
	i8 v1476 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1476 = v1475;

	i1 v1477 = (i1)+0;
	i8 v1478 = (i8)(intptr_t)(ws+3576);
	i8 v1479 = *(i8*)(intptr_t)v1478;
	*(i1*)(intptr_t)v1479 = v1477;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// StrDupArrayed workspace at ws+3456 length ws+56
void f72_StrDupArrayed(void) {

	i8 v1480 = (i8)(intptr_t)(ws+3456);
	i8 v1481 = *(i8*)(intptr_t)v1480;
	*(i8*)(intptr_t)(ws+3592) = v1481;
	i8 v1482 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1482)();

	i8 v1483 = *(i8*)(intptr_t)(ws+3600);
	i8 v1484 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1484 = v1483;

	i8 v1485 = (i8)(intptr_t)(ws+3480);
	i8 v1486 = *(i8*)(intptr_t)v1485;
	i8 v1487 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1487 = v1486;

	i8 v1488 = (i8)(intptr_t)(ws+3488);
	i8 v1489 = *(i8*)(intptr_t)v1488;
	i8 v1490 = v1489+(+3);
	*(i8*)(intptr_t)(ws+3664) = v1490;
	i8 v1491 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1491)();

	i8 v1492 = *(i8*)(intptr_t)(ws+3672);
	i8 v1493 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1493 = v1492;

	i8 v1494 = (i8)(intptr_t)(ws+3496);
	i8 v1495 = *(i8*)(intptr_t)v1494;
	i8 v1496 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v1496 = v1495;

	i8 v1497 = (i8)(intptr_t)(ws+3472);
	i8 v1498 = *(i8*)(intptr_t)v1497;
	i8 v1499 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1499 = v1498;

	i8 v1500 = (i8)(intptr_t)(ws+3456);
	i8 v1501 = *(i8*)(intptr_t)v1500;
	*(i8*)(intptr_t)(ws+3584) = v1501;
	i8 v1502 = (i8)(intptr_t)(ws+3488);
	i8 v1503 = *(i8*)(intptr_t)v1502;
	*(i8*)(intptr_t)(ws+3592) = v1503;
	i8 v1504 = (i8)(intptr_t)(ws+3504);
	i8 v1505 = *(i8*)(intptr_t)v1504;
	*(i8*)(intptr_t)(ws+3600) = v1505;
	i8 v1506 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1506)();

	i8 v1507 = (i8)(intptr_t)(ws+3504);
	i8 v1508 = *(i8*)(intptr_t)v1507;
	i8 v1509 = (i8)(intptr_t)(ws+3488);
	i8 v1510 = *(i8*)(intptr_t)v1509;
	i8 v1511 = v1508+v1510;
	i8 v1512 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1512 = v1511;

	i1 v1513 = (i1)+91;
	i8 v1514 = (i8)(intptr_t)(ws+3504);
	i8 v1515 = *(i8*)(intptr_t)v1514;
	*(i1*)(intptr_t)v1515 = v1513;

	i8 v1516 = (i8)(intptr_t)(ws+3504);
	i8 v1517 = *(i8*)(intptr_t)v1516;
	i8 v1518 = v1517+(+1);
	i8 v1519 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1519 = v1518;

	i1 v1520 = (i1)+93;
	i8 v1521 = (i8)(intptr_t)(ws+3504);
	i8 v1522 = *(i8*)(intptr_t)v1521;
	*(i1*)(intptr_t)v1522 = v1520;

	i8 v1523 = (i8)(intptr_t)(ws+3504);
	i8 v1524 = *(i8*)(intptr_t)v1523;
	i8 v1525 = v1524+(+1);
	i8 v1526 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1526 = v1525;

	i1 v1527 = (i1)+0;
	i8 v1528 = (i8)(intptr_t)(ws+3504);
	i8 v1529 = *(i8*)(intptr_t)v1528;
	*(i1*)(intptr_t)v1529 = v1527;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// InternalStrDup workspace at ws+3472 length ws+40
void f73_InternalStrDup(void) {

	i8 v1530 = (i8)(intptr_t)(ws+3472);
	i8 v1531 = *(i8*)(intptr_t)v1530;
	*(i8*)(intptr_t)(ws+3592) = v1531;
	i8 v1532 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1532)();

	i8 v1533 = *(i8*)(intptr_t)(ws+3600);
	i8 v1534 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1534 = v1533;

	i8 v1535 = (i8)(intptr_t)(ws+3488);
	i8 v1536 = *(i8*)(intptr_t)v1535;
	i8 v1537 = v1536+(+1);
	i8 v1538 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1538 = v1537;

	i8 v1539 = (i8)(intptr_t)(ws+3496);
	i8 v1540 = *(i8*)(intptr_t)v1539;
	*(i8*)(intptr_t)(ws+3664) = v1540;
	i8 v1541 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1541)();

	i8 v1542 = *(i8*)(intptr_t)(ws+3672);
	i8 v1543 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1543 = v1542;

	i8 v1544 = (i8)(intptr_t)(ws+3504);
	i8 v1545 = *(i8*)(intptr_t)v1544;
	i8 v1546 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1546 = v1545;

	i8 v1547 = (i8)(intptr_t)(ws+3472);
	i8 v1548 = *(i8*)(intptr_t)v1547;
	*(i8*)(intptr_t)(ws+3584) = v1548;
	i8 v1549 = (i8)(intptr_t)(ws+3496);
	i8 v1550 = *(i8*)(intptr_t)v1549;
	*(i8*)(intptr_t)(ws+3592) = v1550;
	i8 v1551 = (i8)(intptr_t)(ws+3480);
	i8 v1552 = *(i8*)(intptr_t)v1551;
	*(i8*)(intptr_t)(ws+3600) = v1552;
	i8 v1553 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1553)();

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewSymbol workspace at ws+3576 length ws+16
void f65_AllocNewSymbol(void) {

	i8 v1556 = (i8)(intptr_t)(ws+240);
	i8 v1557 = *(i8*)(intptr_t)v1556;
	i8 v1558 = (i8)+0;
	if (v1557==v1558) goto c01_0170; else goto c01_016f;

c01_016f:;

	i8 v1559 = (i8)(intptr_t)(ws+240);
	i8 v1560 = *(i8*)(intptr_t)v1559;
	i8 v1561 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1561 = v1560;

	i8 v1562 = (i8)(intptr_t)(ws+240);
	i8 v1563 = *(i8*)(intptr_t)v1562;
	i8 v1564 = v1563+(+24);
	i8 v1565 = *(i8*)(intptr_t)v1564;
	i8 v1566 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1566 = v1565;

	i8 v1567 = (i8)(intptr_t)(ws+3576);
	i8 v1568 = *(i8*)(intptr_t)v1567;
	*(i8*)(intptr_t)(ws+3792) = v1568;
	i1 v1569 = (i1)+0;
	*(i1*)(intptr_t)(ws+3800) = v1569;
	i8 v1570 = (i8)+33;
	*(i8*)(intptr_t)(ws+3808) = v1570;
	i8 v1571 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1571)();

	goto c01_016c;

c01_0170:;

	i8 v1572 = (i8)+33;
	*(i8*)(intptr_t)(ws+3664) = v1572;
	i8 v1573 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1573)();

	i8 v1574 = *(i8*)(intptr_t)(ws+3672);
	i8 v1575 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1575 = v1574;

	i8 v1576 = (i8)(intptr_t)(ws+3584);
	i8 v1577 = *(i8*)(intptr_t)v1576;
	i8 v1578 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1578 = v1577;

c01_016c:;

}

// FreeSymbol workspace at ws+3472 length ws+8
void f66_FreeSymbol(void) {

	i8 v1579 = (i8)(intptr_t)(ws+240);
	i8 v1580 = *(i8*)(intptr_t)v1579;
	i8 v1581 = (i8)(intptr_t)(ws+3472);
	i8 v1582 = *(i8*)(intptr_t)v1581;
	i8 v1583 = v1582+(+24);
	*(i8*)(intptr_t)v1583 = v1580;

	i8 v1584 = (i8)(intptr_t)(ws+3472);
	i8 v1585 = *(i8*)(intptr_t)v1584;
	i8 v1586 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1586 = v1585;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewType workspace at ws+3536 length ws+16
void f67_AllocNewType(void) {

	i8 v1589 = (i8)(intptr_t)(ws+248);
	i8 v1590 = *(i8*)(intptr_t)v1589;
	i8 v1591 = (i8)+0;
	if (v1590==v1591) goto c01_0175; else goto c01_0174;

c01_0174:;

	i8 v1592 = (i8)(intptr_t)(ws+248);
	i8 v1593 = *(i8*)(intptr_t)v1592;
	i8 v1594 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1594 = v1593;

	i8 v1595 = (i8)(intptr_t)(ws+248);
	i8 v1596 = *(i8*)(intptr_t)v1595;
	i8 v1597 = v1596+(+40);
	i8 v1598 = *(i8*)(intptr_t)v1597;
	i8 v1599 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1599 = v1598;

	i8 v1600 = (i8)(intptr_t)(ws+3536);
	i8 v1601 = *(i8*)(intptr_t)v1600;
	*(i8*)(intptr_t)(ws+3792) = v1601;
	i1 v1602 = (i1)+0;
	*(i1*)(intptr_t)(ws+3800) = v1602;
	i8 v1603 = (i8)+54;
	*(i8*)(intptr_t)(ws+3808) = v1603;
	i8 v1604 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1604)();

	goto c01_0171;

c01_0175:;

	i8 v1605 = (i8)+54;
	*(i8*)(intptr_t)(ws+3664) = v1605;
	i8 v1606 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1606)();

	i8 v1607 = *(i8*)(intptr_t)(ws+3672);
	i8 v1608 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1608 = v1607;

	i8 v1609 = (i8)(intptr_t)(ws+3544);
	i8 v1610 = *(i8*)(intptr_t)v1609;
	i8 v1611 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1611 = v1610;

c01_0171:;

}

// FreeType workspace at ws+3472 length ws+8
void f68_FreeType(void) {

	i8 v1612 = (i8)(intptr_t)(ws+248);
	i8 v1613 = *(i8*)(intptr_t)v1612;
	i8 v1614 = (i8)(intptr_t)(ws+3472);
	i8 v1615 = *(i8*)(intptr_t)v1614;
	i8 v1616 = v1615+(+40);
	*(i8*)(intptr_t)v1616 = v1613;

	i8 v1617 = (i8)(intptr_t)(ws+3472);
	i8 v1618 = *(i8*)(intptr_t)v1617;
	i8 v1619 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1619 = v1618;

}
	void f34_RawAlloc(void);
	void f37_Free(void);
	void f37_Free(void);
	void f74_PurgeAllFreeNodes(void);
	void f34_RawAlloc(void);
const i1 c01_s0009[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// InternalAlloc workspace at ws+3664 length ws+32
void f70_InternalAlloc(void) {

	i8 v1620 = (i8)(intptr_t)(ws+3664);
	i8 v1621 = *(i8*)(intptr_t)v1620;
	*(i8*)(intptr_t)(ws+3696) = v1621;
	i8 v1622 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1622)();

	i8 v1623 = *(i8*)(intptr_t)(ws+3704);
	i8 v1624 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1624 = v1623;

	i8 v1625 = (i8)(intptr_t)(ws+3680);
	i8 v1626 = *(i8*)(intptr_t)v1625;
	i8 v1627 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v1627 = v1626;

	i8 v1628 = (i8)(intptr_t)(ws+3672);
	i8 v1629 = *(i8*)(intptr_t)v1628;
	i8 v1630 = (i8)+0;
	if (v1629==v1630) goto c01_0179; else goto c01_017a;

c01_0179:;

c01_017b:;

	i8 v1631 = (i8)(intptr_t)(ws+240);
	i8 v1632 = *(i8*)(intptr_t)v1631;
	i8 v1633 = (i8)+0;
	if (v1632==v1633) goto c01_0180; else goto c01_017f;

c01_017f:;

	i8 v1634 = (i8)(intptr_t)(ws+240);
	i8 v1635 = *(i8*)(intptr_t)v1634;
	i8 v1636 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v1636 = v1635;

	i8 v1637 = (i8)(intptr_t)(ws+240);
	i8 v1638 = *(i8*)(intptr_t)v1637;
	i8 v1639 = v1638+(+24);
	i8 v1640 = *(i8*)(intptr_t)v1639;
	i8 v1641 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1641 = v1640;

	i8 v1642 = (i8)(intptr_t)(ws+3672);
	i8 v1643 = *(i8*)(intptr_t)v1642;
	*(i8*)(intptr_t)(ws+3704) = v1643;
	i8 v1644 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1644)();

	goto c01_017b;

c01_0180:;

c01_0181:;

	i8 v1645 = (i8)(intptr_t)(ws+248);
	i8 v1646 = *(i8*)(intptr_t)v1645;
	i8 v1647 = (i8)+0;
	if (v1646==v1647) goto c01_0186; else goto c01_0185;

c01_0185:;

	i8 v1648 = (i8)(intptr_t)(ws+248);
	i8 v1649 = *(i8*)(intptr_t)v1648;
	i8 v1650 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v1650 = v1649;

	i8 v1651 = (i8)(intptr_t)(ws+248);
	i8 v1652 = *(i8*)(intptr_t)v1651;
	i8 v1653 = v1652+(+40);
	i8 v1654 = *(i8*)(intptr_t)v1653;
	i8 v1655 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1655 = v1654;

	i8 v1656 = (i8)(intptr_t)(ws+3672);
	i8 v1657 = *(i8*)(intptr_t)v1656;
	*(i8*)(intptr_t)(ws+3704) = v1657;
	i8 v1658 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1658)();

	goto c01_0181;

c01_0186:;

	i8 v1659 = (i8)(intptr_t)(f74_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1659)();

	i8 v1660 = (i8)(intptr_t)(ws+3664);
	i8 v1661 = *(i8*)(intptr_t)v1660;
	*(i8*)(intptr_t)(ws+3696) = v1661;
	i8 v1662 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1662)();

	i8 v1663 = *(i8*)(intptr_t)(ws+3704);
	i8 v1664 = (i8)(intptr_t)(ws+3688);
	*(i8*)(intptr_t)v1664 = v1663;

	i8 v1665 = (i8)(intptr_t)(ws+3688);
	i8 v1666 = *(i8*)(intptr_t)v1665;
	i8 v1667 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v1667 = v1666;

	i8 v1668 = (i8)(intptr_t)(ws+3672);
	i8 v1669 = *(i8*)(intptr_t)v1668;
	i8 v1670 = (i8)+0;
	if (v1669==v1670) goto c01_018a; else goto c01_018b;

c01_018a:;

	i8 v1671 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+3720) = v1671;
	i8 v1672 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1672)();

	i8 v1673 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1673)();

c01_018b:;

c01_0187:;

c01_017a:;

c01_0176:;

}
static data f2___main_s018c[] = {








	{ .i1 = { 0x00,0x00,0x00,0x00,0x92,0xbc,0x00,0x90}},








	{ .i1 = { 0x84,0x98,0x93,0xae,0x8e,0x88,0x97,0x21}},








	{ .i1 = { 0x21,0x21,0x21,0x21,0x21,0x21,0x21,0x21}},








	{ .i1 = { 0x21,0x86,0x96,0x00,0x00,0x00,0x00,0x10}},








	{ .i1 = { 0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30}},








	{ .i1 = { 0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30}},








	{ .i1 = { 0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30}},








	{ .i1 = { 0x30,0x30,0x91,0x00,0x85,0xb2,0x30,0x00}},








	{ .i1 = { 0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30}},








	{ .i1 = { 0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30}},








	{ .i1 = { 0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30}},







	{ .i1 = { 0x30,0x30,0x9f,0xb1,0xa0,0x9b}},
};
const i1 c01_s000a[] = { 0x40,0x61,0x6c,0x69,0x61,0x73,0 };
const i1 c01_s000b[] = { 0x40,0x61,0x73,0x6d,0 };
const i1 c01_s000c[] = { 0x40,0x61,0x74,0 };
const i1 c01_s000d[] = { 0x40,0x62,0x79,0x74,0x65,0x73,0x6f,0x66,0 };
const i1 c01_s000e[] = { 0x40,0x64,0x65,0x63,0x6c,0 };
const i1 c01_s000f[] = { 0x40,0x65,0x78,0x74,0x65,0x72,0x6e,0 };
const i1 c01_s0010[] = { 0x40,0x69,0x6e,0x64,0x65,0x78,0x6f,0x66,0 };
const i1 c01_s0011[] = { 0x40,0x69,0x6d,0x70,0x6c,0 };
const i1 c01_s0012[] = { 0x40,0x73,0x69,0x7a,0x65,0x6f,0x66,0 };
const i1 c01_s0013[] = { 0x40,0x6e,0x65,0x78,0x74,0 };
const i1 c01_s0014[] = { 0x40,0x70,0x72,0x65,0x76,0 };
const i1 c01_s0015[] = { 0x61,0x6e,0x64,0 };
const i1 c01_s0016[] = { 0x61,0x73,0 };
const i1 c01_s0017[] = { 0x62,0x72,0x65,0x61,0x6b,0 };
const i1 c01_s0018[] = { 0x63,0x61,0x73,0x65,0 };
const i1 c01_s0019[] = { 0x63,0x6f,0x6e,0x73,0x74,0 };
const i1 c01_s001a[] = { 0x63,0x6f,0x6e,0x74,0x69,0x6e,0x75,0x65,0 };
const i1 c01_s001b[] = { 0x65,0x6c,0x73,0x65,0 };
const i1 c01_s001c[] = { 0x65,0x6c,0x73,0x65,0x69,0x66,0 };
const i1 c01_s001d[] = { 0x65,0x6e,0x64,0 };
const i1 c01_s001e[] = { 0x65,0x78,0x74,0x65,0x72,0x6e,0 };
const i1 c01_s001f[] = { 0x69,0x66,0 };
const i1 c01_s0020[] = { 0x69,0x73,0 };
const i1 c01_s0021[] = { 0x69,0x6e,0x63,0x6c,0x75,0x64,0x65,0 };
const i1 c01_s0022[] = { 0x69,0x6e,0x74,0 };
const i1 c01_s0023[] = { 0x69,0x6e,0x74,0x65,0x72,0x66,0x61,0x63,0x65,0 };
const i1 c01_s0024[] = { 0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x73,0 };
const i1 c01_s0025[] = { 0x6c,0x6f,0x6f,0x70,0 };
const i1 c01_s0026[] = { 0x6e,0x69,0x6c,0 };
const i1 c01_s0027[] = { 0x6e,0x6f,0x74,0 };
const i1 c01_s0028[] = { 0x6f,0x72,0 };
const i1 c01_s0029[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0 };
const i1 c01_s002a[] = { 0x72,0x65,0x74,0x75,0x72,0x6e,0 };
const i1 c01_s002b[] = { 0x73,0x75,0x62,0 };
const i1 c01_s002c[] = { 0x74,0x68,0x65,0x6e,0 };
const i1 c01_s002d[] = { 0x74,0x79,0x70,0x65,0x64,0x65,0x66,0 };
const i1 c01_s002e[] = { 0x76,0x61,0x72,0 };
const i1 c01_s002f[] = { 0x77,0x68,0x65,0x6e,0 };
const i1 c01_s0030[] = { 0x77,0x68,0x69,0x6c,0x65,0 };
static data f2___main_s018d[] = {

	{ .ptr = (void*)c01_s000a },

	{ .ptr = (void*)c01_s000b },

	{ .ptr = (void*)c01_s000c },

	{ .ptr = (void*)c01_s000d },

	{ .ptr = (void*)c01_s000e },

	{ .ptr = (void*)c01_s000f },

	{ .ptr = (void*)c01_s0010 },

	{ .ptr = (void*)c01_s0011 },

	{ .ptr = (void*)c01_s0012 },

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

};
static data f2___main_s018e[] = {








	{ .i1 = { 0x44,0x01,0x23,0x24,0x2b,0x0b,0x3f,0x2a}},








	{ .i1 = { 0x28,0x3d,0x3e,0x2f,0x3b,0x03,0x41,0x07}},








	{ .i1 = { 0x40,0x09,0x25,0x0a,0x0b,0x0c,0x42,0xff}},








	{ .i1 = { 0x26,0x2c,0x45,0x0d,0x2d,0x0f,0x30,0x14}},








	{ .i1 = { 0x15,0x19,0x1a,0x27,0x1c,0x43,0x1d}},
};
const i1 c01_s0031[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);
const i1 c01_s0032[] = { 0x3c,0x65,0x6f,0x66,0x3e,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0033[] = { 0x3a,0x20,0 };
	void f11_print(void);
	void f16_print_i16(void);
const i1 c01_s0034[] = { 0x3a,0x20,0 };
	void f11_print(void);

// StartError workspace at ws+3680 length ws+0
void f75_StartError(void) {

	i8 v1682 = (i8)(intptr_t)c01_s0031;
	*(i8*)(intptr_t)(ws+3720) = v1682;
	i8 v1683 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1683)();

	i8 v1684 = (i8)(intptr_t)(ws+264);
	i8 v1685 = *(i8*)(intptr_t)v1684;
	i8 v1686 = (i8)+0;
	if (v1685==v1686) goto c01_0192; else goto c01_0193;

c01_0192:;

	i8 v1687 = (i8)(intptr_t)c01_s0032;
	*(i8*)(intptr_t)(ws+3720) = v1687;
	i8 v1688 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1688)();

	goto c01_018f;

c01_0193:;

	i8 v1689 = (i8)(intptr_t)(ws+264);
	i8 v1690 = *(i8*)(intptr_t)v1689;
	i8 v1691 = v1690+(+8);
	i8 v1692 = *(i8*)(intptr_t)v1691;
	*(i8*)(intptr_t)(ws+3720) = v1692;
	i8 v1693 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1693)();

	i8 v1694 = (i8)(intptr_t)c01_s0033;
	*(i8*)(intptr_t)(ws+3720) = v1694;
	i8 v1695 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1695)();

	i8 v1696 = (i8)(intptr_t)(ws+264);
	i8 v1697 = *(i8*)(intptr_t)v1696;
	i8 v1698 = v1697+(+16);
	i2 v1699 = *(i2*)(intptr_t)v1698;
	*(i2*)(intptr_t)(ws+3680) = v1699;
	i8 v1700 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1700)();

c01_018f:;

	i8 v1701 = (i8)(intptr_t)c01_s0034;
	*(i8*)(intptr_t)(ws+3720) = v1701;
	i8 v1702 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1702)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+3680 length ws+0
void f76_EndError(void) {

	i8 v1703 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1703)();

	i8 v1704 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1704)();

}
	void f75_StartError(void);
	void f11_print(void);
	void f76_EndError(void);

// SimpleError workspace at ws+3672 length ws+8
void f77_SimpleError(void) {

	i8 v1705 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1705)();

	i8 v1706 = (i8)(intptr_t)(ws+3672);
	i8 v1707 = *(i8*)(intptr_t)v1706;
	*(i8*)(intptr_t)(ws+3720) = v1707;
	i8 v1708 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1708)();

	i8 v1709 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1709)();

}
	void f70_InternalAlloc(void);

// LexerAddIncludePath workspace at ws+3288 length ws+24
void f78_LexerAddIncludePath(void) {

	i8 v1710 = (i8)+16;
	*(i8*)(intptr_t)(ws+3664) = v1710;
	i8 v1711 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1711)();

	i8 v1712 = *(i8*)(intptr_t)(ws+3672);
	i8 v1713 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v1713 = v1712;

	i8 v1714 = (i8)(intptr_t)(ws+3296);
	i8 v1715 = *(i8*)(intptr_t)v1714;
	i8 v1716 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1716 = v1715;

	i8 v1717 = (i8)(intptr_t)(ws+256);
	i8 v1718 = *(i8*)(intptr_t)v1717;
	i8 v1719 = (i8)(intptr_t)(ws+3304);
	i8 v1720 = *(i8*)(intptr_t)v1719;
	*(i8*)(intptr_t)v1720 = v1718;

	i8 v1721 = (i8)(intptr_t)(ws+3288);
	i8 v1722 = *(i8*)(intptr_t)v1721;
	i8 v1723 = (i8)(intptr_t)(ws+3304);
	i8 v1724 = *(i8*)(intptr_t)v1723;
	i8 v1725 = v1724+(+8);
	*(i8*)(intptr_t)v1725 = v1722;

	i8 v1726 = (i8)(intptr_t)(ws+3304);
	i8 v1727 = *(i8*)(intptr_t)v1726;
	i8 v1728 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1728 = v1727;

}
const i1 c01_s0035[] = { 0x20,0x20,0 };
	void f11_print(void);

// LexerPrintSpaces workspace at ws+3376 length ws+1
void f79_LexerPrintSpaces(void) {

	i8 v1731 = (i8)(intptr_t)(ws+934);
	i1 v1732 = *(i1*)(intptr_t)v1731;
	i8 v1733 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1733 = v1732;

c01_0194:;

	i8 v1734 = (i8)(intptr_t)(ws+3376);
	i1 v1735 = *(i1*)(intptr_t)v1734;
	i1 v1736 = (i1)+0;
	if (v1735==v1736) goto c01_0199; else goto c01_0198;

c01_0198:;

	i8 v1737 = (i8)(intptr_t)c01_s0035;
	*(i8*)(intptr_t)(ws+3720) = v1737;
	i8 v1738 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1738)();

	i8 v1739 = (i8)(intptr_t)(ws+3376);
	i1 v1740 = *(i1*)(intptr_t)v1739;
	i1 v1741 = v1740+(-1);
	i8 v1742 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1742 = v1741;

	goto c01_0194;

c01_0199:;

}
	void f53_FCBOpenIn(void);
	void f51_FCBSeek(void);

// lexer_i_open workspace at ws+3376 length ws+10
void f80_lexer_i_open(void) {

	i8 v1743 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1743;
	i8 v1744 = (i8)(intptr_t)(ws+3376);
	i8 v1745 = *(i8*)(intptr_t)v1744;
	i8 v1746 = v1745+(+8);
	i8 v1747 = *(i8*)(intptr_t)v1746;
	*(i8*)(intptr_t)(ws+3400) = v1747;
	i8 v1748 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v1748)();

	i1 v1749 = *(i1*)(intptr_t)(ws+3408);
	i8 v1750 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v1750 = v1749;

	i8 v1751 = (i8)(intptr_t)(ws+3385);
	i1 v1752 = *(i1*)(intptr_t)v1751;
	i1 v1753 = (i1)+0;
	if (v1752==v1753) goto c01_019d; else goto c01_019e;

c01_019d:;

	i8 v1754 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1754;
	i8 v1755 = (i8)(intptr_t)(ws+3376);
	i8 v1756 = *(i8*)(intptr_t)v1755;
	i8 v1757 = v1756+(+20);
	i4 v1758 = *(i4*)(intptr_t)v1757;
	*(i4*)(intptr_t)(ws+3400) = v1758;
	i8 v1759 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v1759)();

	i1 v1760 = (i1)+0;
	i8 v1761 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1761 = v1760;

	goto c01_019a;

c01_019e:;

	i1 v1762 = (i1)+1;
	i8 v1763 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1763 = v1762;

c01_019a:;

}
	void f49_FCBPos(void);
	void f56_FCBClose(void);

// lexer_i_close workspace at ws+3376 length ws+14
void f81_lexer_i_close(void) {

	i8 v1764 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1764;
	i8 v1765 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v1765)();

	i4 v1766 = *(i4*)(intptr_t)(ws+3400);
	i8 v1767 = (i8)(intptr_t)(ws+3384);
	*(i4*)(intptr_t)v1767 = v1766;

	i8 v1768 = (i8)(intptr_t)(ws+3384);
	i4 v1769 = *(i4*)(intptr_t)v1768;
	i8 v1770 = (i8)(intptr_t)(ws+3376);
	i8 v1771 = *(i8*)(intptr_t)v1770;
	i8 v1772 = v1771+(+20);
	*(i4*)(intptr_t)v1772 = v1769;

	i8 v1773 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1773;
	i8 v1774 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1774)();

	i1 v1775 = *(i1*)(intptr_t)(ws+3400);
	i8 v1776 = (i8)(intptr_t)(ws+3388);
	*(i1*)(intptr_t)v1776 = v1775;

	i8 v1777 = (i8)(intptr_t)(ws+3388);
	i1 v1778 = *(i1*)(intptr_t)v1777;
	i8 v1779 = (i8)(intptr_t)(ws+3389);
	*(i1*)(intptr_t)v1779 = v1778;

}
	void f70_InternalAlloc(void);
	void f81_lexer_i_close(void);
	void f29_StrLen(void);
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);
	void f31_MemCopy(void);
	void f80_lexer_i_open(void);
	void f79_LexerPrintSpaces(void);
const i1 c01_s0036[] = { 0x3e,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f37_Free(void);
	void f75_StartError(void);
const i1 c01_s0037[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0038[] = { 0x27,0 };
	void f11_print(void);
	void f76_EndError(void);

// LexerIncludeFile workspace at ws+3296 length ws+73
void f82_LexerIncludeFile(void) {

	i8 v1780 = (i8)+24;
	*(i8*)(intptr_t)(ws+3664) = v1780;
	i8 v1781 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1781)();

	i8 v1782 = *(i8*)(intptr_t)(ws+3672);
	i8 v1783 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1783 = v1782;

	i8 v1784 = (i8)(intptr_t)(ws+3304);
	i8 v1785 = *(i8*)(intptr_t)v1784;
	i8 v1786 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1786 = v1785;

	i8 v1787 = (i8)(intptr_t)(ws+264);
	i8 v1788 = *(i8*)(intptr_t)v1787;
	i8 v1789 = (i8)(intptr_t)(ws+3312);
	i8 v1790 = *(i8*)(intptr_t)v1789;
	*(i8*)(intptr_t)v1790 = v1788;

	i2 v1791 = (i2)+1;
	i8 v1792 = (i8)(intptr_t)(ws+3312);
	i8 v1793 = *(i8*)(intptr_t)v1792;
	i8 v1794 = v1793+(+16);
	*(i2*)(intptr_t)v1794 = v1791;

	i8 v1795 = (i8)(intptr_t)(ws+264);
	i8 v1796 = *(i8*)(intptr_t)v1795;
	i8 v1797 = (i8)+0;
	if (v1796==v1797) goto c01_01a3; else goto c01_01a2;

c01_01a2:;

	i8 v1798 = (i8)(intptr_t)(ws+264);
	i8 v1799 = *(i8*)(intptr_t)v1798;
	*(i8*)(intptr_t)(ws+3376) = v1799;
	i8 v1800 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1800)();

c01_01a3:;

c01_019f:;

	i8 v1801 = (i8)(intptr_t)(ws+256);
	i8 v1802 = *(i8*)(intptr_t)v1801;
	i8 v1803 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1803 = v1802;

	i8 v1804 = (i8)(intptr_t)(ws+3296);
	i8 v1805 = *(i8*)(intptr_t)v1804;
	*(i8*)(intptr_t)(ws+3592) = v1805;
	i8 v1806 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1806)();

	i8 v1807 = *(i8*)(intptr_t)(ws+3600);
	i8 v1808 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1808 = v1807;

	i8 v1809 = (i8)(intptr_t)(ws+3328);
	i8 v1810 = *(i8*)(intptr_t)v1809;
	i8 v1811 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v1811 = v1810;

c01_01a4:;

	i8 v1812 = (i8)(intptr_t)(ws+3320);
	i8 v1813 = *(i8*)(intptr_t)v1812;
	i8 v1814 = (i8)+0;
	if (v1813==v1814) goto c01_01a9; else goto c01_01a8;

c01_01a8:;

	i8 v1815 = (i8)(intptr_t)(ws+3320);
	i8 v1816 = *(i8*)(intptr_t)v1815;
	i8 v1817 = v1816+(+8);
	i8 v1818 = *(i8*)(intptr_t)v1817;
	*(i8*)(intptr_t)(ws+3592) = v1818;
	i8 v1819 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1819)();

	i8 v1820 = *(i8*)(intptr_t)(ws+3600);
	i8 v1821 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v1821 = v1820;

	i8 v1822 = (i8)(intptr_t)(ws+3344);
	i8 v1823 = *(i8*)(intptr_t)v1822;
	i8 v1824 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)v1824 = v1823;

	i8 v1825 = (i8)(intptr_t)(ws+3336);
	i8 v1826 = *(i8*)(intptr_t)v1825;
	i8 v1827 = (i8)(intptr_t)(ws+3352);
	i8 v1828 = *(i8*)(intptr_t)v1827;
	i8 v1829 = v1826+v1828;
	i8 v1830 = v1829+(+1);
	*(i8*)(intptr_t)(ws+3664) = v1830;
	i8 v1831 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1831)();

	i8 v1832 = *(i8*)(intptr_t)(ws+3672);
	i8 v1833 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v1833 = v1832;

	i8 v1834 = (i8)(intptr_t)(ws+3360);
	i8 v1835 = *(i8*)(intptr_t)v1834;
	i8 v1836 = (i8)(intptr_t)(ws+3312);
	i8 v1837 = *(i8*)(intptr_t)v1836;
	i8 v1838 = v1837+(+8);
	*(i8*)(intptr_t)v1838 = v1835;

	i8 v1839 = (i8)(intptr_t)(ws+3320);
	i8 v1840 = *(i8*)(intptr_t)v1839;
	i8 v1841 = v1840+(+8);
	i8 v1842 = *(i8*)(intptr_t)v1841;
	*(i8*)(intptr_t)(ws+3584) = v1842;
	i8 v1843 = (i8)(intptr_t)(ws+3352);
	i8 v1844 = *(i8*)(intptr_t)v1843;
	*(i8*)(intptr_t)(ws+3592) = v1844;
	i8 v1845 = (i8)(intptr_t)(ws+3312);
	i8 v1846 = *(i8*)(intptr_t)v1845;
	i8 v1847 = v1846+(+8);
	i8 v1848 = *(i8*)(intptr_t)v1847;
	*(i8*)(intptr_t)(ws+3600) = v1848;
	i8 v1849 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1849)();

	i8 v1850 = (i8)(intptr_t)(ws+3296);
	i8 v1851 = *(i8*)(intptr_t)v1850;
	*(i8*)(intptr_t)(ws+3584) = v1851;
	i8 v1852 = (i8)(intptr_t)(ws+3336);
	i8 v1853 = *(i8*)(intptr_t)v1852;
	i8 v1854 = v1853+(+1);
	*(i8*)(intptr_t)(ws+3592) = v1854;
	i8 v1855 = (i8)(intptr_t)(ws+3312);
	i8 v1856 = *(i8*)(intptr_t)v1855;
	i8 v1857 = v1856+(+8);
	i8 v1858 = *(i8*)(intptr_t)v1857;
	i8 v1859 = (i8)(intptr_t)(ws+3352);
	i8 v1860 = *(i8*)(intptr_t)v1859;
	i8 v1861 = v1858+v1860;
	*(i8*)(intptr_t)(ws+3600) = v1861;
	i8 v1862 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1862)();

	i8 v1863 = (i8)(intptr_t)(ws+3312);
	i8 v1864 = *(i8*)(intptr_t)v1863;
	*(i8*)(intptr_t)(ws+3376) = v1864;
	i8 v1865 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v1865)();

	i1 v1866 = *(i1*)(intptr_t)(ws+3384);
	i8 v1867 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1867 = v1866;

	i8 v1868 = (i8)(intptr_t)(ws+3368);
	i1 v1869 = *(i1*)(intptr_t)v1868;
	i1 v1870 = (i1)+0;
	if (v1869==v1870) goto c01_01ad; else goto c01_01ae;

c01_01ad:;

	i8 v1871 = (i8)(intptr_t)(ws+934);
	i1 v1872 = *(i1*)(intptr_t)v1871;
	i1 v1873 = v1872+(+1);
	i8 v1874 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1874 = v1873;

	i8 v1875 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v1875)();

	i8 v1876 = (i8)(intptr_t)c01_s0036;
	*(i8*)(intptr_t)(ws+3720) = v1876;
	i8 v1877 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1877)();

	i8 v1878 = (i8)(intptr_t)(ws+3312);
	i8 v1879 = *(i8*)(intptr_t)v1878;
	i8 v1880 = v1879+(+8);
	i8 v1881 = *(i8*)(intptr_t)v1880;
	*(i8*)(intptr_t)(ws+3720) = v1881;
	i8 v1882 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1882)();

	i8 v1883 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1883)();

	i8 v1884 = (i8)(intptr_t)(ws+3312);
	i8 v1885 = *(i8*)(intptr_t)v1884;
	i8 v1886 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1886 = v1885;

	return;

c01_01ae:;

c01_01aa:;

	i8 v1887 = (i8)(intptr_t)(ws+3312);
	i8 v1888 = *(i8*)(intptr_t)v1887;
	i8 v1889 = v1888+(+8);
	i8 v1890 = *(i8*)(intptr_t)v1889;
	*(i8*)(intptr_t)(ws+3704) = v1890;
	i8 v1891 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1891)();

	i8 v1892 = (i8)(intptr_t)(ws+3320);
	i8 v1893 = *(i8*)(intptr_t)v1892;
	i8 v1894 = *(i8*)(intptr_t)v1893;
	i8 v1895 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1895 = v1894;

	goto c01_01a4;

c01_01a9:;

	i8 v1896 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1896)();

	i8 v1897 = (i8)(intptr_t)c01_s0037;
	*(i8*)(intptr_t)(ws+3720) = v1897;
	i8 v1898 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1898)();

	i8 v1899 = (i8)(intptr_t)(ws+3296);
	i8 v1900 = *(i8*)(intptr_t)v1899;
	*(i8*)(intptr_t)(ws+3720) = v1900;
	i8 v1901 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1901)();

	i8 v1902 = (i8)(intptr_t)c01_s0038;
	*(i8*)(intptr_t)(ws+3720) = v1902;
	i8 v1903 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1903)();

	i8 v1904 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1904)();

}

// lexer_i_ctype workspace at ws+3320 length ws+3
void f84_lexer_i_ctype(void) {

	i8 v1905 = (i8)(intptr_t)(ws+3320);
	i1 v1906 = *(i1*)(intptr_t)v1905;
	i1 v1907 = (i1)+33;
	if (v1906<v1907) goto c01_01b5; else goto c01_01b6;

c01_01b6:;

	i1 v1908 = (i1)+127;
	i8 v1909 = (i8)(intptr_t)(ws+3320);
	i1 v1910 = *(i1*)(intptr_t)v1909;
	if (v1908<v1910) goto c01_01b5; else goto c01_01b4;

c01_01b4:;

	i8 v1911 = (i8)(intptr_t)((i1*)f2___main_s018c);
	i8 v1912 = (i8)(intptr_t)(ws+3320);
	i1 v1913 = *(i1*)(intptr_t)v1912;
	i1 v1914 = v1913+(-33);
	i8 v1915 = v1914;
	i8 v1916 = v1911+v1915;
	i1 v1917 = *(i1*)(intptr_t)v1916;
	i8 v1918 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v1918 = v1917;

	i8 v1919 = (i8)(intptr_t)(ws+3321);
	i1 v1920 = *(i1*)(intptr_t)v1919;
	i1 v1921 = v1920&(+128);
	i1 v1922 = (i1)+0;
	if (v1921==v1922) goto c01_01bb; else goto c01_01ba;

c01_01ba:;

	i8 v1923 = (i8)(intptr_t)(ws+3321);
	i1 v1924 = *(i1*)(intptr_t)v1923;
	i1 v1925 = v1924&(-129);
	i8 v1926 = (i8)(intptr_t)(ws+3322);
	*(i1*)(intptr_t)v1926 = v1925;

	i1 v1927 = (i1)+128;
	i8 v1928 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v1928 = v1927;

c01_01bb:;

c01_01b7:;

	goto c01_01af;

c01_01b5:;

	i1 v1929 = (i1)+0;
	i8 v1930 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v1930 = v1929;

	i1 v1931 = (i1)+0;
	i8 v1932 = (i8)(intptr_t)(ws+3322);
	*(i1*)(intptr_t)v1932 = v1931;

c01_01af:;

}
	void f47_FCBGetChar(void);
	void f81_lexer_i_close(void);
	void f37_Free(void);
	void f79_LexerPrintSpaces(void);
const i1 c01_s0039[] = { 0x3c,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f80_lexer_i_open(void);
const i1 c01_s003a[] = { 0x49,0x2f,0x4f,0x20,0x65,0x72,0x72,0x6f,0x72,0 };
	void f77_SimpleError(void);

// lexer_i_getchar workspace at ws+3320 length ws+18
void f85_lexer_i_getchar(void) {

	i8 v1933 = (i8)(intptr_t)(ws+272);
	i1 v1934 = *(i1*)(intptr_t)v1933;
	i1 v1935 = (i1)+0;
	if (v1934==v1935) goto c01_01c0; else goto c01_01bf;

c01_01bf:;

	i8 v1936 = (i8)(intptr_t)(ws+272);
	i1 v1937 = *(i1*)(intptr_t)v1936;
	i8 v1938 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1938 = v1937;

	i1 v1939 = (i1)+0;
	i8 v1940 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1940 = v1939;

	return;

c01_01c0:;

c01_01bc:;

c01_01c1:;

	i8 v1941 = (i8)(intptr_t)(ws+264);
	i8 v1942 = *(i8*)(intptr_t)v1941;
	i8 v1943 = (i8)+0;
	if (v1942==v1943) goto c01_01c6; else goto c01_01c7;

c01_01c6:;

	i1 v1944 = (i1)+0;
	i8 v1945 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1945 = v1944;

	goto c01_01c2;

c01_01c7:;

c01_01c3:;

	i8 v1946 = (i8)(intptr_t)(ws+264);
	i8 v1947 = *(i8*)(intptr_t)v1946;
	i8 v1948 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1948 = v1947;

	i8 v1949 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3344) = v1949;
	i8 v1950 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1950)();

	i1 v1951 = *(i1*)(intptr_t)(ws+3352);
	i8 v1952 = (i8)(intptr_t)(ws+3336);
	*(i1*)(intptr_t)v1952 = v1951;

	i8 v1953 = (i8)(intptr_t)(ws+3336);
	i1 v1954 = *(i1*)(intptr_t)v1953;
	i8 v1955 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1955 = v1954;

	i8 v1956 = (i8)(intptr_t)(ws+3320);
	i1 v1957 = *(i1*)(intptr_t)v1956;
	i1 v1958 = (i1)+26;
	if (v1957==v1958) goto c01_01cb; else goto c01_01cc;

c01_01cb:;

	i1 v1959 = (i1)+0;
	i8 v1960 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1960 = v1959;

c01_01cc:;

c01_01c8:;

	i8 v1961 = (i8)(intptr_t)(ws+3320);
	i1 v1962 = *(i1*)(intptr_t)v1961;
	i1 v1963 = (i1)+0;
	if (v1962==v1963) goto c01_01d1; else goto c01_01d0;

c01_01d0:;

	goto c01_01c2;

c01_01d1:;

c01_01cd:;

	i8 v1964 = (i8)(intptr_t)(ws+3328);
	i8 v1965 = *(i8*)(intptr_t)v1964;
	i8 v1966 = *(i8*)(intptr_t)v1965;
	i8 v1967 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1967 = v1966;

	i8 v1968 = (i8)(intptr_t)(ws+3328);
	i8 v1969 = *(i8*)(intptr_t)v1968;
	*(i8*)(intptr_t)(ws+3376) = v1969;
	i8 v1970 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1970)();

	i8 v1971 = (i8)(intptr_t)(ws+3328);
	i8 v1972 = *(i8*)(intptr_t)v1971;
	*(i8*)(intptr_t)(ws+3704) = v1972;
	i8 v1973 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1973)();

	i8 v1974 = (i8)(intptr_t)(ws+264);
	i8 v1975 = *(i8*)(intptr_t)v1974;
	i8 v1976 = (i8)+0;
	if (v1975==v1976) goto c01_01d6; else goto c01_01d5;

c01_01d5:;

	i8 v1977 = (i8)(intptr_t)(ws+934);
	i1 v1978 = *(i1*)(intptr_t)v1977;
	i1 v1979 = v1978+(-1);
	i8 v1980 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1980 = v1979;

	i8 v1981 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v1981)();

	i8 v1982 = (i8)(intptr_t)c01_s0039;
	*(i8*)(intptr_t)(ws+3720) = v1982;
	i8 v1983 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1983)();

	i8 v1984 = (i8)(intptr_t)(ws+264);
	i8 v1985 = *(i8*)(intptr_t)v1984;
	i8 v1986 = v1985+(+8);
	i8 v1987 = *(i8*)(intptr_t)v1986;
	*(i8*)(intptr_t)(ws+3720) = v1987;
	i8 v1988 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1988)();

	i8 v1989 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1989)();

	i8 v1990 = (i8)(intptr_t)(ws+264);
	i8 v1991 = *(i8*)(intptr_t)v1990;
	*(i8*)(intptr_t)(ws+3376) = v1991;
	i8 v1992 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v1992)();

	i1 v1993 = *(i1*)(intptr_t)(ws+3384);
	i8 v1994 = (i8)(intptr_t)(ws+3337);
	*(i1*)(intptr_t)v1994 = v1993;

	i8 v1995 = (i8)(intptr_t)(ws+3337);
	i1 v1996 = *(i1*)(intptr_t)v1995;
	i1 v1997 = (i1)+0;
	if (v1996==v1997) goto c01_01db; else goto c01_01da;

c01_01da:;

	i8 v1998 = (i8)(intptr_t)c01_s003a;
	*(i8*)(intptr_t)(ws+3672) = v1998;
	i8 v1999 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v1999)();

c01_01db:;

c01_01d7:;

c01_01d6:;

c01_01d2:;

	goto c01_01c1;

c01_01c2:;

}
	void f75_StartError(void);
const i1 c01_s003b[] = { 0x75,0x6e,0x70,0x61,0x72,0x73,0x65,0x61,0x62,0x6c,0x65,0x20,0x63,0x68,0x61,0x72,0x61,0x63,0x74,0x65,0x72,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f18_print_hex_i8(void);
	void f76_EndError(void);

// lexer_i_unparseable workspace at ws+3288 length ws+1
void f86_lexer_i_unparseable(void) {

	i8 v2000 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2000)();

	i8 v2001 = (i8)(intptr_t)c01_s003b;
	*(i8*)(intptr_t)(ws+3720) = v2001;
	i8 v2002 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2002)();

	i8 v2003 = (i8)(intptr_t)(ws+3288);
	i1 v2004 = *(i1*)(intptr_t)v2003;
	*(i1*)(intptr_t)(ws+3296) = v2004;
	i8 v2005 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v2005)();

	i8 v2006 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2006)();

}
	void f85_lexer_i_getchar(void);

// lexer_i_skipwhitespace workspace at ws+3304 length ws+2
void f87_lexer_i_skipwhitespace(void) {

c01_01dc:;

	i8 v2007 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2007)();

	i1 v2008 = *(i1*)(intptr_t)(ws+3320);
	i8 v2009 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2009 = v2008;

	i8 v2010 = (i8)(intptr_t)(ws+3304);
	i1 v2011 = *(i1*)(intptr_t)v2010;
	i8 v2012 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2012 = v2011;

	i8 v2013 = (i8)(intptr_t)(ws+3305);
	i1 v2014 = *(i1*)(intptr_t)v2013;

	if (v2014 != +32) goto c01_01df;

	goto c01_01de;

c01_01df:;

	if (v2014 != +13) goto c01_01e0;

	goto c01_01de;

c01_01e0:;

	if (v2014 != +10) goto c01_01e1;

	i8 v2015 = (i8)(intptr_t)(ws+264);
	i8 v2016 = *(i8*)(intptr_t)v2015;
	i8 v2017 = v2016+(+16);
	i2 v2018 = *(i2*)(intptr_t)v2017;
	i2 v2019 = v2018+(+1);
	i8 v2020 = (i8)(intptr_t)(ws+264);
	i8 v2021 = *(i8*)(intptr_t)v2020;
	i8 v2022 = v2021+(+16);
	*(i2*)(intptr_t)v2022 = v2019;

	goto c01_01de;

c01_01e1:;

	if (v2014 != +9) goto c01_01e2;

	goto c01_01de;

c01_01e2:;

	goto c01_01dd;

c01_01de:;


	goto c01_01dc;

c01_01dd:;

	i8 v2023 = (i8)(intptr_t)(ws+3305);
	i1 v2024 = *(i1*)(intptr_t)v2023;
	i8 v2025 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2025 = v2024;

}
	void f85_lexer_i_getchar(void);
	void f84_lexer_i_ctype(void);
	void f75_StartError(void);
const i1 c01_s003c[] = { 0x74,0x6f,0x6b,0x65,0x6e,0x20,0x74,0x6f,0x6f,0x20,0x6c,0x6f,0x6e,0x67,0 };
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_read_identifier workspace at ws+3288 length ws+4
void f88_lexer_i_read_identifier(void) {

c01_01e3:;

	i8 v2026 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2026)();

	i1 v2027 = *(i1*)(intptr_t)(ws+3320);
	i8 v2028 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2028 = v2027;

	i8 v2029 = (i8)(intptr_t)(ws+3288);
	i1 v2030 = *(i1*)(intptr_t)v2029;
	i8 v2031 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2031 = v2030;

	i8 v2032 = (i8)(intptr_t)(ws+3289);
	i1 v2033 = *(i1*)(intptr_t)v2032;
	*(i1*)(intptr_t)(ws+3320) = v2033;
	i8 v2034 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2034)();

	i1 v2035 = *(i1*)(intptr_t)(ws+3322);
	i8 v2036 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2036 = v2035;

	i1 v2037 = *(i1*)(intptr_t)(ws+3321);
	i8 v2038 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2038 = v2037;

	i8 v2039 = (i8)(intptr_t)(ws+3290);
	i1 v2040 = *(i1*)(intptr_t)v2039;
	i1 v2041 = v2040&(+32);
	i1 v2042 = (i1)+0;
	if (v2041==v2042) goto c01_01e9; else goto c01_01e8;

c01_01e8:;

	i8 v2043 = (i8)(intptr_t)(ws+3289);
	i1 v2044 = *(i1*)(intptr_t)v2043;
	i8 v2045 = (i8)(intptr_t)(ws+273);
	i8 v2046 = (i8)(intptr_t)(ws+401);
	i1 v2047 = *(i1*)(intptr_t)v2046;
	i8 v2048 = v2047;
	i8 v2049 = v2045+v2048;
	*(i1*)(intptr_t)v2049 = v2044;

	i8 v2050 = (i8)(intptr_t)(ws+401);
	i1 v2051 = *(i1*)(intptr_t)v2050;
	i1 v2052 = v2051+(+1);
	i8 v2053 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2053 = v2052;

	i8 v2054 = (i8)(intptr_t)(ws+401);
	i1 v2055 = *(i1*)(intptr_t)v2054;
	i1 v2056 = (i1)+128;
	if (v2055==v2056) goto c01_01ed; else goto c01_01ee;

c01_01ed:;

	i8 v2057 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2057)();

	i8 v2058 = (i8)(intptr_t)c01_s003c;
	*(i8*)(intptr_t)(ws+3720) = v2058;
	i8 v2059 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2059)();

	i8 v2060 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2060)();

c01_01ee:;

c01_01ea:;

	goto c01_01e5;

c01_01e9:;

	i8 v2061 = (i8)(intptr_t)(ws+3289);
	i1 v2062 = *(i1*)(intptr_t)v2061;
	i8 v2063 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2063 = v2062;

	goto c01_01e4;

c01_01e5:;

	goto c01_01e3;

c01_01e4:;

	i1 v2064 = (i1)+0;
	i8 v2065 = (i8)(intptr_t)(ws+273);
	i8 v2066 = (i8)(intptr_t)(ws+401);
	i1 v2067 = *(i1*)(intptr_t)v2066;
	i8 v2068 = v2067;
	i8 v2069 = v2065+v2068;
	*(i1*)(intptr_t)v2069 = v2064;

}
	void f25_StrCmp(void);

// lexer_i_match_keyword workspace at ws+3288 length ws+3
void f89_lexer_i_match_keyword(void) {

	i1 v2070 = (i1)+0;
	i8 v2071 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2071 = v2070;

c01_01ef:;

	i8 v2072 = (i8)(intptr_t)(ws+3289);
	i1 v2073 = *(i1*)(intptr_t)v2072;
	i1 v2074 = (i1)+39;
	if (v2073==v2074) goto c01_01f4; else goto c01_01f3;

c01_01f3:;

	i8 v2075 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3568) = v2075;
	i8 v2076 = (i8)(intptr_t)((i1*)f2___main_s018d);
	i8 v2077 = (i8)(intptr_t)(ws+3289);
	i1 v2078 = *(i1*)(intptr_t)v2077;
	i8 v2079 = v2078;
	i1 v2080 = (i1)+3;
	i8 v2081 = ((i8)v2079)<<v2080;
	i8 v2082 = v2076+v2081;
	i8 v2083 = *(i8*)(intptr_t)v2082;
	*(i8*)(intptr_t)(ws+3576) = v2083;
	i8 v2084 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2084)();

	i1 v2085 = *(i1*)(intptr_t)(ws+3584);
	i8 v2086 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2086 = v2085;

	i8 v2087 = (i8)(intptr_t)(ws+3290);
	i1 v2088 = *(i1*)(intptr_t)v2087;
	i1 v2089 = (i1)+0;
	if (v2088==v2089) goto c01_01f8; else goto c01_01f9;

c01_01f8:;

	i8 v2090 = (i8)(intptr_t)((i1*)f2___main_s018e);
	i8 v2091 = (i8)(intptr_t)(ws+3289);
	i1 v2092 = *(i1*)(intptr_t)v2091;
	i8 v2093 = v2092;
	i8 v2094 = v2090+v2093;
	i1 v2095 = *(i1*)(intptr_t)v2094;
	i8 v2096 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2096 = v2095;

	return;

c01_01f9:;

c01_01f5:;

	i8 v2097 = (i8)(intptr_t)(ws+3289);
	i1 v2098 = *(i1*)(intptr_t)v2097;
	i1 v2099 = v2098+(+1);
	i8 v2100 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2100 = v2099;

	goto c01_01ef;

c01_01f4:;

	i1 v2101 = (i1)+33;
	i8 v2102 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2102 = v2101;

}
	void f85_lexer_i_getchar(void);
	void f85_lexer_i_getchar(void);
	void f84_lexer_i_ctype(void);
	void f85_lexer_i_getchar(void);
	void f27_ToLower(void);
	void f84_lexer_i_ctype(void);
	void f75_StartError(void);
const i1 c01_s003d[] = { 0x69,0x6e,0x76,0x61,0x6c,0x69,0x64,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_read_number workspace at ws+3304 length ws+11
void f90_lexer_i_read_number(void) {

	i4 v2103 = (i4)+0;
	i8 v2104 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2104 = v2103;

	i4 v2105 = (i4)+10;
	i8 v2106 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2106 = v2105;

	i8 v2107 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2107)();

	i1 v2108 = *(i1*)(intptr_t)(ws+3320);
	i8 v2109 = (i8)(intptr_t)(ws+3310);
	*(i1*)(intptr_t)v2109 = v2108;

	i8 v2110 = (i8)(intptr_t)(ws+3310);
	i1 v2111 = *(i1*)(intptr_t)v2110;
	i8 v2112 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2112 = v2111;

	i8 v2113 = (i8)(intptr_t)(ws+3311);
	i1 v2114 = *(i1*)(intptr_t)v2113;
	i1 v2115 = (i1)+48;
	if (v2114==v2115) goto c01_01fd; else goto c01_01fe;

c01_01fd:;

	i8 v2116 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2116)();

	i1 v2117 = *(i1*)(intptr_t)(ws+3320);
	i8 v2118 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2118 = v2117;

	i8 v2119 = (i8)(intptr_t)(ws+3312);
	i1 v2120 = *(i1*)(intptr_t)v2119;
	i8 v2121 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2121 = v2120;

	i8 v2122 = (i8)(intptr_t)(ws+3311);
	i1 v2123 = *(i1*)(intptr_t)v2122;

	if (v2123 != +98) goto c01_0200;

	i4 v2124 = (i4)+2;
	i8 v2125 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2125 = v2124;

	goto c01_01ff;

c01_0200:;

	if (v2123 != +111) goto c01_0201;

	i4 v2126 = (i4)+8;
	i8 v2127 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2127 = v2126;

	goto c01_01ff;

c01_0201:;

	if (v2123 != +100) goto c01_0202;

	i4 v2128 = (i4)+10;
	i8 v2129 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2129 = v2128;

	goto c01_01ff;

c01_0202:;

	if (v2123 != +120) goto c01_0203;

	i4 v2130 = (i4)+16;
	i8 v2131 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2131 = v2130;

	goto c01_01ff;

c01_0203:;

	i8 v2132 = (i8)(intptr_t)(ws+3311);
	i1 v2133 = *(i1*)(intptr_t)v2132;
	i8 v2134 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2134 = v2133;

	i8 v2135 = (i8)(intptr_t)(ws+3311);
	i1 v2136 = *(i1*)(intptr_t)v2135;
	*(i1*)(intptr_t)(ws+3320) = v2136;
	i8 v2137 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2137)();

	i1 v2138 = *(i1*)(intptr_t)(ws+3322);
	i8 v2139 = (i8)(intptr_t)(ws+3309);
	*(i1*)(intptr_t)v2139 = v2138;

	i1 v2140 = *(i1*)(intptr_t)(ws+3321);
	i8 v2141 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2141 = v2140;

	i8 v2142 = (i8)(intptr_t)(ws+3308);
	i1 v2143 = *(i1*)(intptr_t)v2142;
	i1 v2144 = v2143&(+32);
	i1 v2145 = (i1)+0;
	if (v2144==v2145) goto c01_0207; else goto c01_0208;

c01_0207:;

	return;

c01_0208:;

c01_0204:;

c01_01ff:;


	goto c01_01fa;

c01_01fe:;

	i8 v2146 = (i8)(intptr_t)(ws+3311);
	i1 v2147 = *(i1*)(intptr_t)v2146;
	i8 v2148 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2148 = v2147;

c01_01fa:;

c01_0209:;

	i8 v2149 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2149)();

	i1 v2150 = *(i1*)(intptr_t)(ws+3320);
	i8 v2151 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2151 = v2150;

	i8 v2152 = (i8)(intptr_t)(ws+3313);
	i1 v2153 = *(i1*)(intptr_t)v2152;
	*(i1*)(intptr_t)(ws+3320) = v2153;
	i8 v2154 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v2154)();

	i1 v2155 = *(i1*)(intptr_t)(ws+3321);
	i8 v2156 = (i8)(intptr_t)(ws+3314);
	*(i1*)(intptr_t)v2156 = v2155;

	i8 v2157 = (i8)(intptr_t)(ws+3314);
	i1 v2158 = *(i1*)(intptr_t)v2157;
	i8 v2159 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2159 = v2158;

	i8 v2160 = (i8)(intptr_t)(ws+3311);
	i1 v2161 = *(i1*)(intptr_t)v2160;
	i1 v2162 = (i1)+95;
	if (v2161==v2162) goto c01_020e; else goto c01_020f;

c01_020e:;

	goto c01_0209;

c01_020f:;

c01_020b:;

	i8 v2163 = (i8)(intptr_t)(ws+3311);
	i1 v2164 = *(i1*)(intptr_t)v2163;
	*(i1*)(intptr_t)(ws+3320) = v2164;
	i8 v2165 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2165)();

	i1 v2166 = *(i1*)(intptr_t)(ws+3322);
	i8 v2167 = (i8)(intptr_t)(ws+3309);
	*(i1*)(intptr_t)v2167 = v2166;

	i1 v2168 = *(i1*)(intptr_t)(ws+3321);
	i8 v2169 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2169 = v2168;

	i8 v2170 = (i8)(intptr_t)(ws+3308);
	i1 v2171 = *(i1*)(intptr_t)v2170;
	i1 v2172 = v2171&(+32);
	i1 v2173 = (i1)+0;
	if (v2172==v2173) goto c01_0213; else goto c01_0214;

c01_0213:;

	i8 v2174 = (i8)(intptr_t)(ws+3311);
	i1 v2175 = *(i1*)(intptr_t)v2174;
	i8 v2176 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2176 = v2175;

	goto c01_020a;

c01_0214:;

c01_0210:;

	i8 v2177 = (i8)(intptr_t)(ws+3311);
	i1 v2178 = *(i1*)(intptr_t)v2177;
	i1 v2179 = (i1)+97;
	if (v2178<v2179) goto c01_0219; else goto c01_0218;

c01_0218:;

	i8 v2180 = (i8)(intptr_t)(ws+3311);
	i1 v2181 = *(i1*)(intptr_t)v2180;
	i1 v2182 = v2181+(-87);
	i8 v2183 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2183 = v2182;

	goto c01_0215;

c01_0219:;

	i8 v2184 = (i8)(intptr_t)(ws+3311);
	i1 v2185 = *(i1*)(intptr_t)v2184;
	i1 v2186 = v2185+(-48);
	i8 v2187 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2187 = v2186;

c01_0215:;

	i8 v2188 = (i8)(intptr_t)(ws+3311);
	i1 v2189 = *(i1*)(intptr_t)v2188;
	i8 v2190 = (i8)(intptr_t)(ws+3304);
	i4 v2191 = *(i4*)(intptr_t)v2190;
	i1 v2192 = (s1)(s4)v2191;
	if (v2189<v2192) goto c01_021e; else goto c01_021d;

c01_021d:;

	i8 v2193 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2193)();

	i8 v2194 = (i8)(intptr_t)c01_s003d;
	*(i8*)(intptr_t)(ws+3720) = v2194;
	i8 v2195 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2195)();

	i8 v2196 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2196)();

c01_021e:;

c01_021a:;

	i8 v2197 = (i8)(intptr_t)(ws+404);
	i4 v2198 = *(i4*)(intptr_t)v2197;
	i8 v2199 = (i8)(intptr_t)(ws+3304);
	i4 v2200 = *(i4*)(intptr_t)v2199;
	i4 v2201 = v2198*v2200;
	i8 v2202 = (i8)(intptr_t)(ws+3311);
	i1 v2203 = *(i1*)(intptr_t)v2202;
	i4 v2204 = v2203;
	i4 v2205 = v2201+v2204;
	i8 v2206 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2206 = v2205;

	goto c01_0209;

c01_020a:;

}
	void f75_StartError(void);
const i1 c01_s003e[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_malformed workspace at ws+3320 length ws+8
void f91_lexer_i_malformed(void) {

	i8 v2207 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2207)();

	i8 v2208 = (i8)(intptr_t)c01_s003e;
	*(i8*)(intptr_t)(ws+3720) = v2208;
	i8 v2209 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2209)();

	i8 v2210 = (i8)(intptr_t)(ws+3320);
	i8 v2211 = *(i8*)(intptr_t)v2210;
	*(i8*)(intptr_t)(ws+3720) = v2211;
	i8 v2212 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2212)();

	i8 v2213 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2213)();

}
	void f85_lexer_i_getchar(void);
const i1 c01_s003f[] = { 0x65,0x73,0x63,0x61,0x70,0x65,0 };
	void f91_lexer_i_malformed(void);

// lexer_i_get_escaped workspace at ws+3312 length ws+2
void f92_lexer_i_get_escaped(void) {

	i8 v2214 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2214)();

	i1 v2215 = *(i1*)(intptr_t)(ws+3320);
	i8 v2216 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2216 = v2215;

	i8 v2217 = (i8)(intptr_t)(ws+3313);
	i1 v2218 = *(i1*)(intptr_t)v2217;
	i8 v2219 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2219 = v2218;

	i8 v2220 = (i8)(intptr_t)(ws+3312);
	i1 v2221 = *(i1*)(intptr_t)v2220;

	if (v2221 != +110) goto c01_0220;

	i1 v2222 = (i1)+10;
	i8 v2223 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2223 = v2222;

	goto c01_021f;

c01_0220:;

	if (v2221 != +114) goto c01_0221;

	i1 v2224 = (i1)+13;
	i8 v2225 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2225 = v2224;

	goto c01_021f;

c01_0221:;

	if (v2221 != +116) goto c01_0222;

	i1 v2226 = (i1)+9;
	i8 v2227 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2227 = v2226;

	goto c01_021f;

c01_0222:;

	if (v2221 != +101) goto c01_0223;

	i1 v2228 = (i1)+27;
	i8 v2229 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2229 = v2228;

	goto c01_021f;

c01_0223:;

	if (v2221 != +92) goto c01_0224;

	i1 v2230 = (i1)+92;
	i8 v2231 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2231 = v2230;

	goto c01_021f;

c01_0224:;

	if (v2221 != +39) goto c01_0225;

	i1 v2232 = (i1)+39;
	i8 v2233 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2233 = v2232;

	goto c01_021f;

c01_0225:;

	if (v2221 != +34) goto c01_0226;

	i1 v2234 = (i1)+34;
	i8 v2235 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2235 = v2234;

	goto c01_021f;

c01_0226:;

	if (v2221 != +48) goto c01_0227;

	i1 v2236 = (i1)+0;
	i8 v2237 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2237 = v2236;

	goto c01_021f;

c01_0227:;

	i8 v2238 = (i8)(intptr_t)c01_s003f;
	*(i8*)(intptr_t)(ws+3320) = v2238;
	i8 v2239 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2239)();

c01_021f:;


}
	void f85_lexer_i_getchar(void);
const i1 c01_s0040[] = { 0x73,0x74,0x72,0x69,0x6e,0x67,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f91_lexer_i_malformed(void);
	void f92_lexer_i_get_escaped(void);
	void f75_StartError(void);
const i1 c01_s0041[] = { 0x73,0x74,0x72,0x69,0x6e,0x67,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x74,0x6f,0x6f,0x20,0x6c,0x6f,0x6e,0x67,0 };
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_read_string workspace at ws+3304 length ws+3
void f93_lexer_i_read_string(void) {

	i1 v2240 = (i1)+0;
	i8 v2241 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2241 = v2240;

c01_0228:;

	i8 v2242 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2242)();

	i1 v2243 = *(i1*)(intptr_t)(ws+3320);
	i8 v2244 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2244 = v2243;

	i8 v2245 = (i8)(intptr_t)(ws+3304);
	i1 v2246 = *(i1*)(intptr_t)v2245;
	i8 v2247 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2247 = v2246;

	i8 v2248 = (i8)(intptr_t)(ws+3305);
	i1 v2249 = *(i1*)(intptr_t)v2248;
	i1 v2250 = (i1)+32;
	if (v2249<v2250) goto c01_022d; else goto c01_022e;

c01_022d:;

	i8 v2251 = (i8)(intptr_t)c01_s0040;
	*(i8*)(intptr_t)(ws+3320) = v2251;
	i8 v2252 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2252)();

c01_022e:;

c01_022a:;

	i8 v2253 = (i8)(intptr_t)(ws+3305);
	i1 v2254 = *(i1*)(intptr_t)v2253;

	if (v2254 != +34) goto c01_0230;

	goto c01_0229;

c01_0230:;

	if (v2254 != +92) goto c01_0231;

	i8 v2255 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2255)();

	i1 v2256 = *(i1*)(intptr_t)(ws+3312);
	i8 v2257 = (i8)(intptr_t)(ws+3306);
	*(i1*)(intptr_t)v2257 = v2256;

	i8 v2258 = (i8)(intptr_t)(ws+3306);
	i1 v2259 = *(i1*)(intptr_t)v2258;
	i8 v2260 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2260 = v2259;

c01_0231:;

c01_022f:;


	i8 v2261 = (i8)(intptr_t)(ws+3305);
	i1 v2262 = *(i1*)(intptr_t)v2261;
	i8 v2263 = (i8)(intptr_t)(ws+273);
	i8 v2264 = (i8)(intptr_t)(ws+401);
	i1 v2265 = *(i1*)(intptr_t)v2264;
	i8 v2266 = v2265;
	i8 v2267 = v2263+v2266;
	*(i1*)(intptr_t)v2267 = v2262;

	i8 v2268 = (i8)(intptr_t)(ws+401);
	i1 v2269 = *(i1*)(intptr_t)v2268;
	i1 v2270 = v2269+(+1);
	i8 v2271 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2271 = v2270;

	i8 v2272 = (i8)(intptr_t)(ws+401);
	i1 v2273 = *(i1*)(intptr_t)v2272;
	i1 v2274 = (i1)+128;
	if (v2273==v2274) goto c01_0235; else goto c01_0236;

c01_0235:;

	i8 v2275 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2275)();

	i8 v2276 = (i8)(intptr_t)c01_s0041;
	*(i8*)(intptr_t)(ws+3720) = v2276;
	i8 v2277 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2277)();

	i8 v2278 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2278)();

c01_0236:;

c01_0232:;

	goto c01_0228;

c01_0229:;

	i1 v2279 = (i1)+0;
	i8 v2280 = (i8)(intptr_t)(ws+273);
	i8 v2281 = (i8)(intptr_t)(ws+401);
	i1 v2282 = *(i1*)(intptr_t)v2281;
	i8 v2283 = v2282;
	i8 v2284 = v2280+v2283;
	*(i1*)(intptr_t)v2284 = v2279;

}
const i1 c01_s0042[] = { 0x63,0x68,0x61,0x72,0x61,0x63,0x74,0x65,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f91_lexer_i_malformed(void);

// malformed workspace at ws+3296 length ws+0
void f95_malformed(void) {

	i8 v2285 = (i8)(intptr_t)c01_s0042;
	*(i8*)(intptr_t)(ws+3320) = v2285;
	i8 v2286 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2286)();

}
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);
	void f92_lexer_i_get_escaped(void);
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);

// lexer_i_read_char workspace at ws+3288 length ws+4
void f94_lexer_i_read_char(void) {


	i8 v2287 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2287)();

	i1 v2288 = *(i1*)(intptr_t)(ws+3320);
	i8 v2289 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2289 = v2288;

	i8 v2290 = (i8)(intptr_t)(ws+3288);
	i1 v2291 = *(i1*)(intptr_t)v2290;
	i8 v2292 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2292 = v2291;

	i8 v2293 = (i8)(intptr_t)(ws+3289);
	i1 v2294 = *(i1*)(intptr_t)v2293;
	i1 v2295 = (i1)+32;
	if (v2294<v2295) goto c01_023c; else goto c01_023e;

c01_023e:;

	i8 v2296 = (i8)(intptr_t)(ws+3289);
	i1 v2297 = *(i1*)(intptr_t)v2296;
	i1 v2298 = (i1)+39;
	if (v2297==v2298) goto c01_023c; else goto c01_023d;

c01_023c:;

	i8 v2299 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2299)();

c01_023d:;

c01_0237:;

	i8 v2300 = (i8)(intptr_t)(ws+3289);
	i1 v2301 = *(i1*)(intptr_t)v2300;
	i1 v2302 = (i1)+92;
	if (v2301==v2302) goto c01_0242; else goto c01_0243;

c01_0242:;

	i8 v2303 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2303)();

	i1 v2304 = *(i1*)(intptr_t)(ws+3312);
	i8 v2305 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2305 = v2304;

	i8 v2306 = (i8)(intptr_t)(ws+3290);
	i1 v2307 = *(i1*)(intptr_t)v2306;
	i8 v2308 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2308 = v2307;

c01_0243:;

c01_023f:;

	i8 v2309 = (i8)(intptr_t)(ws+3289);
	i1 v2310 = *(i1*)(intptr_t)v2309;
	i4 v2311 = v2310;
	i8 v2312 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2312 = v2311;

	i8 v2313 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2313)();

	i1 v2314 = *(i1*)(intptr_t)(ws+3320);
	i8 v2315 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2315 = v2314;

	i8 v2316 = (i8)(intptr_t)(ws+3291);
	i1 v2317 = *(i1*)(intptr_t)v2316;
	i8 v2318 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2318 = v2317;

	i8 v2319 = (i8)(intptr_t)(ws+3289);
	i1 v2320 = *(i1*)(intptr_t)v2319;
	i1 v2321 = (i1)+39;
	if (v2320==v2321) goto c01_0248; else goto c01_0247;

c01_0247:;

	i8 v2322 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2322)();

c01_0248:;

c01_0244:;

}
const i1 c01_s0043[] = { 0x69,0x6e,0x63,0x6c,0x75,0x64,0x65,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f91_lexer_i_malformed(void);

// malformed_include workspace at ws+3296 length ws+0
void f97_malformed_include(void) {

	i8 v2323 = (i8)(intptr_t)c01_s0043;
	*(i8*)(intptr_t)(ws+3320) = v2323;
	i8 v2324 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2324)();

}
	void f87_lexer_i_skipwhitespace(void);
	void f85_lexer_i_getchar(void);
	void f97_malformed_include(void);
	void f93_lexer_i_read_string(void);
	void f87_lexer_i_skipwhitespace(void);
	void f85_lexer_i_getchar(void);
	void f97_malformed_include(void);
	void f82_LexerIncludeFile(void);

// lexer_i_include workspace at ws+3288 length ws+3
void f96_lexer_i_include(void) {


	i8 v2325 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2325)();

	i8 v2326 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2326)();

	i1 v2327 = *(i1*)(intptr_t)(ws+3320);
	i8 v2328 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2328 = v2327;

	i8 v2329 = (i8)(intptr_t)(ws+3288);
	i1 v2330 = *(i1*)(intptr_t)v2329;
	i8 v2331 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2331 = v2330;

	i8 v2332 = (i8)(intptr_t)(ws+3289);
	i1 v2333 = *(i1*)(intptr_t)v2332;
	i1 v2334 = (i1)+34;
	if (v2333==v2334) goto c01_024d; else goto c01_024c;

c01_024c:;

	i8 v2335 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2335)();

c01_024d:;

c01_0249:;

	i8 v2336 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2336)();

	i8 v2337 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2337)();

	i8 v2338 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2338)();

	i1 v2339 = *(i1*)(intptr_t)(ws+3320);
	i8 v2340 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2340 = v2339;

	i8 v2341 = (i8)(intptr_t)(ws+3290);
	i1 v2342 = *(i1*)(intptr_t)v2341;
	i8 v2343 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2343 = v2342;

	i8 v2344 = (i8)(intptr_t)(ws+3289);
	i1 v2345 = *(i1*)(intptr_t)v2344;
	i1 v2346 = (i1)+59;
	if (v2345==v2346) goto c01_0252; else goto c01_0251;

c01_0251:;

	i8 v2347 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2347)();

c01_0252:;

c01_024e:;

	i8 v2348 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3296) = v2348;
	i8 v2349 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v2349)();

}
	void f87_lexer_i_skipwhitespace(void);
	void f90_lexer_i_read_number(void);
	void f87_lexer_i_skipwhitespace(void);
	void f85_lexer_i_getchar(void);
const i1 c01_s0044[] = { 0x23,0x6c,0x69,0x6e,0x65,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f91_lexer_i_malformed(void);
	void f93_lexer_i_read_string(void);
	void f37_Free(void);
	void f73_InternalStrDup(void);

// lexer_i_line_directive workspace at ws+3288 length ws+16
void f98_lexer_i_line_directive(void) {

	i8 v2350 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2350)();

	i8 v2351 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2351)();

	i8 v2352 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2352)();

	i8 v2353 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2353)();

	i1 v2354 = *(i1*)(intptr_t)(ws+3320);
	i8 v2355 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2355 = v2354;

	i8 v2356 = (i8)(intptr_t)(ws+3288);
	i1 v2357 = *(i1*)(intptr_t)v2356;
	i8 v2358 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2358 = v2357;

	i8 v2359 = (i8)(intptr_t)(ws+3289);
	i1 v2360 = *(i1*)(intptr_t)v2359;
	i1 v2361 = (i1)+34;
	if (v2360==v2361) goto c01_0257; else goto c01_0256;

c01_0256:;

	i8 v2362 = (i8)(intptr_t)c01_s0044;
	*(i8*)(intptr_t)(ws+3320) = v2362;
	i8 v2363 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2363)();

c01_0257:;

c01_0253:;

	i8 v2364 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2364)();

	i8 v2365 = (i8)(intptr_t)(ws+404);
	i4 v2366 = *(i4*)(intptr_t)v2365;
	i2 v2367 = (s2)(s4)v2366;
	i8 v2368 = (i8)(intptr_t)(ws+264);
	i8 v2369 = *(i8*)(intptr_t)v2368;
	i8 v2370 = v2369+(+16);
	*(i2*)(intptr_t)v2370 = v2367;

	i8 v2371 = (i8)(intptr_t)(ws+264);
	i8 v2372 = *(i8*)(intptr_t)v2371;
	i8 v2373 = v2372+(+8);
	i8 v2374 = *(i8*)(intptr_t)v2373;
	*(i8*)(intptr_t)(ws+3704) = v2374;
	i8 v2375 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2375)();

	i8 v2376 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v2376;
	i8 v2377 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v2377)();

	i8 v2378 = *(i8*)(intptr_t)(ws+3480);
	i8 v2379 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v2379 = v2378;

	i8 v2380 = (i8)(intptr_t)(ws+3296);
	i8 v2381 = *(i8*)(intptr_t)v2380;
	i8 v2382 = (i8)(intptr_t)(ws+264);
	i8 v2383 = *(i8*)(intptr_t)v2382;
	i8 v2384 = v2383+(+8);
	*(i8*)(intptr_t)v2384 = v2381;

}
	void f87_lexer_i_skipwhitespace(void);
	void f85_lexer_i_getchar(void);
	void f88_lexer_i_read_identifier(void);
const i1 c01_s0045[] = { 0x6c,0x69,0x6e,0x65,0 };
	void f25_StrCmp(void);
	void f98_lexer_i_line_directive(void);
	void f85_lexer_i_getchar(void);
	void f85_lexer_i_getchar(void);
	void f85_lexer_i_getchar(void);
	void f85_lexer_i_getchar(void);
	void f86_lexer_i_unparseable(void);
	void f85_lexer_i_getchar(void);
	void f86_lexer_i_unparseable(void);
	void f85_lexer_i_getchar(void);
	void f93_lexer_i_read_string(void);
	void f94_lexer_i_read_char(void);
	void f84_lexer_i_ctype(void);
	void f90_lexer_i_read_number(void);
	void f88_lexer_i_read_identifier(void);
	void f89_lexer_i_match_keyword(void);
	void f86_lexer_i_unparseable(void);
	void f96_lexer_i_include(void);

// LexerReadToken workspace at ws+3272 length ws+12
void f83_LexerReadToken(void) {














c01_0258:;

	i8 v2385 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2385)();

	i8 v2386 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2386)();

	i1 v2387 = *(i1*)(intptr_t)(ws+3320);
	i8 v2388 = (i8)(intptr_t)(ws+3273);
	*(i1*)(intptr_t)v2388 = v2387;

	i8 v2389 = (i8)(intptr_t)(ws+3273);
	i1 v2390 = *(i1*)(intptr_t)v2389;
	i8 v2391 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2391 = v2390;

	i8 v2392 = (i8)(intptr_t)(ws+3274);
	i1 v2393 = *(i1*)(intptr_t)v2392;
	i1 v2394 = (i1)+35;
	if (v2393==v2394) goto c01_025d; else goto c01_025e;

c01_025d:;

	i1 v2395 = (i1)+0;
	i8 v2396 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2396 = v2395;

	i8 v2397 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2397)();

	i8 v2398 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3568) = v2398;
	i8 v2399 = (i8)(intptr_t)c01_s0045;
	*(i8*)(intptr_t)(ws+3576) = v2399;
	i8 v2400 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2400)();

	i1 v2401 = *(i1*)(intptr_t)(ws+3584);
	i8 v2402 = (i8)(intptr_t)(ws+3275);
	*(i1*)(intptr_t)v2402 = v2401;

	i8 v2403 = (i8)(intptr_t)(ws+3275);
	i1 v2404 = *(i1*)(intptr_t)v2403;
	i1 v2405 = (i1)+0;
	if (v2404==v2405) goto c01_0262; else goto c01_0263;

c01_0262:;

	i8 v2406 = (i8)(intptr_t)(f98_lexer_i_line_directive);

	((void(*)(void))(intptr_t)v2406)();

c01_0263:;

c01_025f:;

c01_0264:;

	i8 v2407 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2407)();

	i1 v2408 = *(i1*)(intptr_t)(ws+3320);
	i8 v2409 = (i8)(intptr_t)(ws+3276);
	*(i1*)(intptr_t)v2409 = v2408;

	i8 v2410 = (i8)(intptr_t)(ws+3276);
	i1 v2411 = *(i1*)(intptr_t)v2410;
	i8 v2412 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2412 = v2411;

	i8 v2413 = (i8)(intptr_t)(ws+3274);
	i1 v2414 = *(i1*)(intptr_t)v2413;
	i1 v2415 = (i1)+10;
	if (v2414==v2415) goto c01_026d; else goto c01_0270;

c01_0270:;

	i8 v2416 = (i8)(intptr_t)(ws+3274);
	i1 v2417 = *(i1*)(intptr_t)v2416;
	i1 v2418 = (i1)+13;
	if (v2417==v2418) goto c01_026d; else goto c01_026f;

c01_026f:;

	i8 v2419 = (i8)(intptr_t)(ws+3274);
	i1 v2420 = *(i1*)(intptr_t)v2419;
	i1 v2421 = (i1)+0;
	if (v2420==v2421) goto c01_026d; else goto c01_026e;

c01_026d:;

	i8 v2422 = (i8)(intptr_t)(ws+3274);
	i1 v2423 = *(i1*)(intptr_t)v2422;
	i8 v2424 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2424 = v2423;

	goto c01_0265;

c01_026e:;

c01_0266:;

	goto c01_0264;

c01_0265:;

	goto c01_0258;

c01_025e:;

c01_025a:;

	i8 v2425 = (i8)(intptr_t)(ws+3274);
	i1 v2426 = *(i1*)(intptr_t)v2425;

	if (v2426 != +0) goto c01_0272;

	i1 v2427 = (i1)+0;
	i8 v2428 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2428 = v2427;

	goto c01_0271;

c01_0272:;

	if (v2426 != +58) goto c01_0273;

	i8 v2429 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2429)();

	i1 v2430 = *(i1*)(intptr_t)(ws+3320);
	i8 v2431 = (i8)(intptr_t)(ws+3277);
	*(i1*)(intptr_t)v2431 = v2430;

	i8 v2432 = (i8)(intptr_t)(ws+3277);
	i1 v2433 = *(i1*)(intptr_t)v2432;
	i8 v2434 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2434 = v2433;

	i8 v2435 = (i8)(intptr_t)(ws+3274);
	i1 v2436 = *(i1*)(intptr_t)v2435;
	i1 v2437 = (i1)+61;
	if (v2436==v2437) goto c01_0277; else goto c01_0278;

c01_0277:;

	i1 v2438 = (i1)+2;
	i8 v2439 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2439 = v2438;

	goto c01_0274;

c01_0278:;

	i8 v2440 = (i8)(intptr_t)(ws+3274);
	i1 v2441 = *(i1*)(intptr_t)v2440;
	i8 v2442 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2442 = v2441;

	i1 v2443 = (i1)+6;
	i8 v2444 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2444 = v2443;

c01_0274:;

	goto c01_0271;

c01_0273:;

	if (v2426 != +60) goto c01_0279;

	i8 v2445 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2445)();

	i1 v2446 = *(i1*)(intptr_t)(ws+3320);
	i8 v2447 = (i8)(intptr_t)(ws+3278);
	*(i1*)(intptr_t)v2447 = v2446;

	i8 v2448 = (i8)(intptr_t)(ws+3278);
	i1 v2449 = *(i1*)(intptr_t)v2448;
	i8 v2450 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2450 = v2449;

	i8 v2451 = (i8)(intptr_t)(ws+3274);
	i1 v2452 = *(i1*)(intptr_t)v2451;

	if (v2452 != +60) goto c01_027b;

	i1 v2453 = (i1)+57;
	i8 v2454 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2454 = v2453;

	goto c01_027a;

c01_027b:;

	if (v2452 != +61) goto c01_027c;

	i1 v2455 = (i1)+52;
	i8 v2456 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2456 = v2455;

	goto c01_027a;

c01_027c:;

	i8 v2457 = (i8)(intptr_t)(ws+3274);
	i1 v2458 = *(i1*)(intptr_t)v2457;
	i8 v2459 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2459 = v2458;

	i1 v2460 = (i1)+51;
	i8 v2461 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2461 = v2460;

c01_027a:;


	goto c01_0271;

c01_0279:;

	if (v2426 != +61) goto c01_027d;

	i8 v2462 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2462)();

	i1 v2463 = *(i1*)(intptr_t)(ws+3320);
	i8 v2464 = (i8)(intptr_t)(ws+3279);
	*(i1*)(intptr_t)v2464 = v2463;

	i8 v2465 = (i8)(intptr_t)(ws+3279);
	i1 v2466 = *(i1*)(intptr_t)v2465;
	i8 v2467 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2467 = v2466;

	i8 v2468 = (i8)(intptr_t)(ws+3274);
	i1 v2469 = *(i1*)(intptr_t)v2468;
	i1 v2470 = (i1)+61;
	if (v2469==v2470) goto c01_0281; else goto c01_0282;

c01_0281:;

	i1 v2471 = (i1)+55;
	i8 v2472 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2472 = v2471;

	goto c01_027e;

c01_0282:;

	i8 v2473 = (i8)(intptr_t)(ws+3274);
	i1 v2474 = *(i1*)(intptr_t)v2473;
	*(i1*)(intptr_t)(ws+3288) = v2474;
	i8 v2475 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2475)();

c01_027e:;

	goto c01_0271;

c01_027d:;

	if (v2426 != +33) goto c01_0283;

	i8 v2476 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2476)();

	i1 v2477 = *(i1*)(intptr_t)(ws+3320);
	i8 v2478 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2478 = v2477;

	i8 v2479 = (i8)(intptr_t)(ws+3280);
	i1 v2480 = *(i1*)(intptr_t)v2479;
	i8 v2481 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2481 = v2480;

	i8 v2482 = (i8)(intptr_t)(ws+3274);
	i1 v2483 = *(i1*)(intptr_t)v2482;
	i1 v2484 = (i1)+61;
	if (v2483==v2484) goto c01_0287; else goto c01_0288;

c01_0287:;

	i1 v2485 = (i1)+56;
	i8 v2486 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2486 = v2485;

	goto c01_0284;

c01_0288:;

	i8 v2487 = (i8)(intptr_t)(ws+3274);
	i1 v2488 = *(i1*)(intptr_t)v2487;
	*(i1*)(intptr_t)(ws+3288) = v2488;
	i8 v2489 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2489)();

c01_0284:;

	goto c01_0271;

c01_0283:;

	if (v2426 != +62) goto c01_0289;

	i8 v2490 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2490)();

	i1 v2491 = *(i1*)(intptr_t)(ws+3320);
	i8 v2492 = (i8)(intptr_t)(ws+3281);
	*(i1*)(intptr_t)v2492 = v2491;

	i8 v2493 = (i8)(intptr_t)(ws+3281);
	i1 v2494 = *(i1*)(intptr_t)v2493;
	i8 v2495 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2495 = v2494;

	i8 v2496 = (i8)(intptr_t)(ws+3274);
	i1 v2497 = *(i1*)(intptr_t)v2496;

	if (v2497 != +62) goto c01_028b;

	i1 v2498 = (i1)+58;
	i8 v2499 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2499 = v2498;

	goto c01_028a;

c01_028b:;

	if (v2497 != +61) goto c01_028c;

	i1 v2500 = (i1)+54;
	i8 v2501 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2501 = v2500;

	goto c01_028a;

c01_028c:;

	i8 v2502 = (i8)(intptr_t)(ws+3274);
	i1 v2503 = *(i1*)(intptr_t)v2502;
	i8 v2504 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2504 = v2503;

	i1 v2505 = (i1)+53;
	i8 v2506 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2506 = v2505;

c01_028a:;


	goto c01_0271;

c01_0289:;

	if (v2426 != +34) goto c01_028d;

	i8 v2507 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2507)();

	i1 v2508 = (i1)+41;
	i8 v2509 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2509 = v2508;

	goto c01_0271;

c01_028d:;

	if (v2426 != +39) goto c01_028e;

	i8 v2510 = (i8)(intptr_t)(f94_lexer_i_read_char);

	((void(*)(void))(intptr_t)v2510)();

	i1 v2511 = (i1)+34;
	i8 v2512 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2512 = v2511;

	goto c01_0271;

c01_028e:;

	i8 v2513 = (i8)(intptr_t)(ws+3274);
	i1 v2514 = *(i1*)(intptr_t)v2513;
	*(i1*)(intptr_t)(ws+3320) = v2514;
	i8 v2515 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2515)();

	i1 v2516 = *(i1*)(intptr_t)(ws+3322);
	i8 v2517 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2517 = v2516;

	i1 v2518 = *(i1*)(intptr_t)(ws+3321);
	i8 v2519 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2519 = v2518;

	i8 v2520 = (i8)(intptr_t)(ws+3282);
	i1 v2521 = *(i1*)(intptr_t)v2520;
	i1 v2522 = v2521&(+128);
	i1 v2523 = (i1)+0;
	if (v2522==v2523) goto c01_0293; else goto c01_0292;

c01_0292:;

	goto c01_028f;

c01_0293:;

	i8 v2524 = (i8)(intptr_t)(ws+3282);
	i1 v2525 = *(i1*)(intptr_t)v2524;
	i1 v2526 = v2525&(+1);
	i1 v2527 = (i1)+0;
	if (v2526==v2527) goto c01_0297; else goto c01_0296;

c01_0296:;

	i8 v2528 = (i8)(intptr_t)(ws+3274);
	i1 v2529 = *(i1*)(intptr_t)v2528;
	i8 v2530 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2530 = v2529;

	i8 v2531 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2531)();

	i1 v2532 = (i1)+34;
	i8 v2533 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2533 = v2532;

	goto c01_028f;

c01_0297:;

	i8 v2534 = (i8)(intptr_t)(ws+3282);
	i1 v2535 = *(i1*)(intptr_t)v2534;
	i1 v2536 = v2535&(+16);
	i1 v2537 = (i1)+0;
	if (v2536==v2537) goto c01_029b; else goto c01_029a;

c01_029a:;

	i1 v2538 = (i1)+1;
	i8 v2539 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2539 = v2538;

	i8 v2540 = (i8)(intptr_t)(ws+3274);
	i1 v2541 = *(i1*)(intptr_t)v2540;
	i8 v2542 = (i8)(intptr_t)(ws+273);
	*(i1*)(intptr_t)v2542 = v2541;

	i8 v2543 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2543)();

	i8 v2544 = (i8)(intptr_t)(f89_lexer_i_match_keyword);

	((void(*)(void))(intptr_t)v2544)();

	i1 v2545 = *(i1*)(intptr_t)(ws+3288);
	i8 v2546 = (i8)(intptr_t)(ws+3283);
	*(i1*)(intptr_t)v2546 = v2545;

	i8 v2547 = (i8)(intptr_t)(ws+3283);
	i1 v2548 = *(i1*)(intptr_t)v2547;
	i8 v2549 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2549 = v2548;

	goto c01_028f;

c01_029b:;

	i8 v2550 = (i8)(intptr_t)(ws+3274);
	i1 v2551 = *(i1*)(intptr_t)v2550;
	*(i1*)(intptr_t)(ws+3288) = v2551;
	i8 v2552 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2552)();

c01_028f:;

c01_0271:;


	i8 v2553 = (i8)(intptr_t)(ws+3272);
	i1 v2554 = *(i1*)(intptr_t)v2553;
	i1 v2555 = (i1)+255;
	if (v2554==v2555) goto c01_029f; else goto c01_02a0;

c01_029f:;

	i8 v2556 = (i8)(intptr_t)(f96_lexer_i_include);

	((void(*)(void))(intptr_t)v2556)();

	goto c01_029c;

c01_02a0:;

	goto c01_0259;

c01_029c:;

	goto c01_0258;

c01_0259:;

}

// CountParameters workspace at ws+3400 length ws+9
void f99_CountParameters(void) {

	i1 v2557 = (i1)+0;
	i8 v2558 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2558 = v2557;

c01_02a1:;

	i8 v2559 = (i8)(intptr_t)(ws+3400);
	i8 v2560 = *(i8*)(intptr_t)v2559;
	i8 v2561 = (i8)+0;
	if (v2560==v2561) goto c01_02a6; else goto c01_02a5;

c01_02a5:;

	i8 v2562 = (i8)(intptr_t)(ws+3408);
	i1 v2563 = *(i1*)(intptr_t)v2562;
	i1 v2564 = v2563+(+1);
	i8 v2565 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2565 = v2564;

	i8 v2566 = (i8)(intptr_t)(ws+3400);
	i8 v2567 = *(i8*)(intptr_t)v2566;
	i8 v2568 = *(i8*)(intptr_t)v2567;
	i8 v2569 = v2568+(+16);
	i8 v2570 = *(i8*)(intptr_t)v2569;
	i8 v2571 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2571 = v2570;

	goto c01_02a1;

c01_02a6:;

}

// GetInputParameter workspace at ws+3472 length ws+24
void f100_GetInputParameter(void) {

	i8 v2572 = (i8)(intptr_t)(ws+3472);
	i8 v2573 = *(i8*)(intptr_t)v2572;
	i8 v2574 = v2573+(+80);
	i1 v2575 = *(i1*)(intptr_t)v2574;
	i1 v2576 = (i1)+0;
	if (v2575==v2576) goto c01_02ab; else goto c01_02aa;

c01_02aa:;

	i8 v2577 = (i8)(intptr_t)(ws+3472);
	i8 v2578 = *(i8*)(intptr_t)v2577;
	i8 v2579 = v2578+(+16);
	i8 v2580 = *(i8*)(intptr_t)v2579;
	i8 v2581 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2581 = v2580;

c01_02ac:;

	i8 v2582 = (i8)(intptr_t)(ws+3480);
	i1 v2583 = *(i1*)(intptr_t)v2582;
	i1 v2584 = (i1)+0;
	if (v2583==v2584) goto c01_02b1; else goto c01_02b0;

c01_02b0:;

	i8 v2585 = (i8)(intptr_t)(ws+3488);
	i8 v2586 = *(i8*)(intptr_t)v2585;
	i8 v2587 = v2586+(+24);
	i8 v2588 = *(i8*)(intptr_t)v2587;
	i8 v2589 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2589 = v2588;

	i8 v2590 = (i8)(intptr_t)(ws+3480);
	i1 v2591 = *(i1*)(intptr_t)v2590;
	i1 v2592 = v2591+(-1);
	i8 v2593 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v2593 = v2592;

	goto c01_02ac;

c01_02b1:;

	goto c01_02a7;

c01_02ab:;

	i8 v2594 = (i8)+0;
	i8 v2595 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2595 = v2594;

c01_02a7:;

}

// GetOutputParameter workspace at ws+3496 length ws+24
void f101_GetOutputParameter(void) {

	i8 v2596 = (i8)(intptr_t)(ws+3496);
	i8 v2597 = *(i8*)(intptr_t)v2596;
	i8 v2598 = v2597+(+81);
	i1 v2599 = *(i1*)(intptr_t)v2598;
	i1 v2600 = (i1)+0;
	if (v2599==v2600) goto c01_02b6; else goto c01_02b5;

c01_02b5:;

	i8 v2601 = (i8)(intptr_t)(ws+3504);
	i1 v2602 = *(i1*)(intptr_t)v2601;
	i8 v2603 = (i8)(intptr_t)(ws+3496);
	i8 v2604 = *(i8*)(intptr_t)v2603;
	i8 v2605 = v2604+(+80);
	i1 v2606 = *(i1*)(intptr_t)v2605;
	i1 v2607 = v2602+v2606;
	i8 v2608 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2608 = v2607;

	i8 v2609 = (i8)(intptr_t)(ws+3496);
	i8 v2610 = *(i8*)(intptr_t)v2609;
	i8 v2611 = v2610+(+16);
	i8 v2612 = *(i8*)(intptr_t)v2611;
	i8 v2613 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2613 = v2612;

c01_02b7:;

	i8 v2614 = (i8)(intptr_t)(ws+3504);
	i1 v2615 = *(i1*)(intptr_t)v2614;
	i1 v2616 = (i1)+0;
	if (v2615==v2616) goto c01_02bc; else goto c01_02bb;

c01_02bb:;

	i8 v2617 = (i8)(intptr_t)(ws+3512);
	i8 v2618 = *(i8*)(intptr_t)v2617;
	i8 v2619 = v2618+(+24);
	i8 v2620 = *(i8*)(intptr_t)v2619;
	i8 v2621 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2621 = v2620;

	i8 v2622 = (i8)(intptr_t)(ws+3504);
	i1 v2623 = *(i1*)(intptr_t)v2622;
	i1 v2624 = v2623+(-1);
	i8 v2625 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2625 = v2624;

	goto c01_02b7;

c01_02bc:;

	goto c01_02b2;

c01_02b6:;

	i8 v2626 = (i8)+0;
	i8 v2627 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2627 = v2626;

c01_02b2:;

}

// WidthToIndex workspace at ws+3616 length ws+2
void f103_WidthToIndex(void) {

	i8 v2635 = (i8)(intptr_t)(ws+3616);
	i1 v2636 = *(i1*)(intptr_t)v2635;

	if (v2636 != +4) goto c01_02be;

	i1 v2637 = (i1)+3;
	i8 v2638 = (i8)(intptr_t)(ws+3617);
	*(i1*)(intptr_t)v2638 = v2637;

	goto c01_02bd;

c01_02be:;

	if (v2636 != +8) goto c01_02bf;

	i1 v2639 = (i1)+4;
	i8 v2640 = (i8)(intptr_t)(ws+3617);
	*(i1*)(intptr_t)v2640 = v2639;

	goto c01_02bd;

c01_02bf:;

	i8 v2641 = (i8)(intptr_t)(ws+3616);
	i1 v2642 = *(i1*)(intptr_t)v2641;
	i8 v2643 = (i8)(intptr_t)(ws+3617);
	*(i1*)(intptr_t)v2643 = v2642;

c01_02bd:;


}
	void f104_AllocateNewNode(void);

// MidBand workspace at ws+3400 length ws+40
void f105_MidBand(void) {

	i1 v2644 = (i1)+54;
	*(i1*)(intptr_t)(ws+3640) = v2644;
	i8 v2645 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2645)();

	i8 v2646 = *(i8*)(intptr_t)(ws+3648);
	i8 v2647 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2647 = v2646;

	i8 v2648 = (i8)(intptr_t)(ws+3432);
	i8 v2649 = *(i8*)(intptr_t)v2648;
	i8 v2650 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2650 = v2649;

	i8 v2651 = (i8)(intptr_t)(ws+3400);
	i8 v2652 = *(i8*)(intptr_t)v2651;
	i8 v2653 = (i8)(intptr_t)(ws+3424);
	i8 v2654 = *(i8*)(intptr_t)v2653;
	i8 v2655 = v2654+(+32);
	*(i8*)(intptr_t)v2655 = v2652;

	i8 v2656 = (i8)(intptr_t)(ws+3408);
	i8 v2657 = *(i8*)(intptr_t)v2656;
	i8 v2658 = (i8)(intptr_t)(ws+3424);
	i8 v2659 = *(i8*)(intptr_t)v2658;
	i8 v2660 = v2659+(+40);
	*(i8*)(intptr_t)v2660 = v2657;

	i8 v2661 = (i8)(intptr_t)(ws+3416);
	i2 v2662 = *(i2*)(intptr_t)v2661;
	i8 v2663 = (i8)(intptr_t)(ws+3424);
	i8 v2664 = *(i8*)(intptr_t)v2663;
	*(i2*)(intptr_t)v2664 = v2662;

	i8 v2665 = (i8)(intptr_t)(ws+3418);
	i2 v2666 = *(i2*)(intptr_t)v2665;
	i8 v2667 = (i8)(intptr_t)(ws+3424);
	i8 v2668 = *(i8*)(intptr_t)v2667;
	i8 v2669 = v2668+(+2);
	*(i2*)(intptr_t)v2669 = v2666;

	i8 v2670 = (i8)(intptr_t)(ws+3420);
	i2 v2671 = *(i2*)(intptr_t)v2670;
	i8 v2672 = (i8)(intptr_t)(ws+3424);
	i8 v2673 = *(i8*)(intptr_t)v2672;
	i8 v2674 = v2673+(+4);
	*(i2*)(intptr_t)v2674 = v2671;

	i8 v2675 = (i8)(intptr_t)(ws+3422);
	i1 v2676 = *(i1*)(intptr_t)v2675;
	i8 v2677 = (i8)(intptr_t)(ws+3424);
	i8 v2678 = *(i8*)(intptr_t)v2677;
	i8 v2679 = v2678+(+6);
	*(i1*)(intptr_t)v2679 = v2676;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStore workspace at ws+3496 length ws+48
void f106_MidStore(void) {

	i8 v2680 = (i8)(intptr_t)(ws+3496);
	i1 v2681 = *(i1*)(intptr_t)v2680;
	*(i1*)(intptr_t)(ws+3616) = v2681;
	i8 v2682 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2682)();

	i1 v2683 = *(i1*)(intptr_t)(ws+3617);
	i8 v2684 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v2684 = v2683;

	i8 v2685 = (i8)(intptr_t)(ws+3528);
	i1 v2686 = *(i1*)(intptr_t)v2685;
	i1 v2687 = v2686+(+49);
	*(i1*)(intptr_t)(ws+3640) = v2687;
	i8 v2688 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2688)();

	i8 v2689 = *(i8*)(intptr_t)(ws+3648);
	i8 v2690 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v2690 = v2689;

	i8 v2691 = (i8)(intptr_t)(ws+3536);
	i8 v2692 = *(i8*)(intptr_t)v2691;
	i8 v2693 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2693 = v2692;

	i8 v2694 = (i8)(intptr_t)(ws+3504);
	i8 v2695 = *(i8*)(intptr_t)v2694;
	i8 v2696 = (i8)(intptr_t)(ws+3520);
	i8 v2697 = *(i8*)(intptr_t)v2696;
	i8 v2698 = v2697+(+32);
	*(i8*)(intptr_t)v2698 = v2695;

	i8 v2699 = (i8)(intptr_t)(ws+3512);
	i8 v2700 = *(i8*)(intptr_t)v2699;
	i8 v2701 = (i8)(intptr_t)(ws+3520);
	i8 v2702 = *(i8*)(intptr_t)v2701;
	i8 v2703 = v2702+(+40);
	*(i8*)(intptr_t)v2703 = v2700;

}
	void f104_AllocateNewNode(void);

// MidAddress workspace at ws+3496 length ws+32
void f107_MidAddress(void) {

	i1 v2704 = (i1)+42;
	*(i1*)(intptr_t)(ws+3640) = v2704;
	i8 v2705 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2705)();

	i8 v2706 = *(i8*)(intptr_t)(ws+3648);
	i8 v2707 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2707 = v2706;

	i8 v2708 = (i8)(intptr_t)(ws+3520);
	i8 v2709 = *(i8*)(intptr_t)v2708;
	i8 v2710 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2710 = v2709;

	i8 v2711 = (i8)(intptr_t)(ws+3496);
	i8 v2712 = *(i8*)(intptr_t)v2711;
	i8 v2713 = (i8)(intptr_t)(ws+3512);
	i8 v2714 = *(i8*)(intptr_t)v2713;
	*(i8*)(intptr_t)v2714 = v2712;

	i8 v2715 = (i8)(intptr_t)(ws+3504);
	i2 v2716 = *(i2*)(intptr_t)v2715;
	i8 v2717 = (i8)(intptr_t)(ws+3512);
	i8 v2718 = *(i8*)(intptr_t)v2717;
	i8 v2719 = v2718+(+8);
	*(i2*)(intptr_t)v2719 = v2716;

}
	void f104_AllocateNewNode(void);

// MidLabel workspace at ws+3480 length ws+24
void f108_MidLabel(void) {

	i1 v2720 = (i1)+26;
	*(i1*)(intptr_t)(ws+3640) = v2720;
	i8 v2721 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2721)();

	i8 v2722 = *(i8*)(intptr_t)(ws+3648);
	i8 v2723 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2723 = v2722;

	i8 v2724 = (i8)(intptr_t)(ws+3496);
	i8 v2725 = *(i8*)(intptr_t)v2724;
	i8 v2726 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2726 = v2725;

	i8 v2727 = (i8)(intptr_t)(ws+3480);
	i2 v2728 = *(i2*)(intptr_t)v2727;
	i8 v2729 = (i8)(intptr_t)(ws+3488);
	i8 v2730 = *(i8*)(intptr_t)v2729;
	*(i2*)(intptr_t)v2730 = v2728;

}
	void f104_AllocateNewNode(void);

// MidEnd workspace at ws+3424 length ws+16
void f110_MidEnd(void) {

	i1 v2755 = (i1)+1;
	*(i1*)(intptr_t)(ws+3640) = v2755;
	i8 v2756 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2756)();

	i8 v2757 = *(i8*)(intptr_t)(ws+3648);
	i8 v2758 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2758 = v2757;

	i8 v2759 = (i8)(intptr_t)(ws+3432);
	i8 v2760 = *(i8*)(intptr_t)v2759;
	i8 v2761 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2761 = v2760;

}
	void f104_AllocateNewNode(void);

// MidAsmstart workspace at ws+3400 length ws+16
void f112_MidAsmstart(void) {

	i1 v2786 = (i1)+18;
	*(i1*)(intptr_t)(ws+3640) = v2786;
	i8 v2787 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2787)();

	i8 v2788 = *(i8*)(intptr_t)(ws+3648);
	i8 v2789 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2789 = v2788;

	i8 v2790 = (i8)(intptr_t)(ws+3408);
	i8 v2791 = *(i8*)(intptr_t)v2790;
	i8 v2792 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2792 = v2791;

}
	void f104_AllocateNewNode(void);

// MidAsmsymbol workspace at ws+3424 length ws+24
void f113_MidAsmsymbol(void) {

	i1 v2793 = (i1)+20;
	*(i1*)(intptr_t)(ws+3640) = v2793;
	i8 v2794 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2794)();

	i8 v2795 = *(i8*)(intptr_t)(ws+3648);
	i8 v2796 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2796 = v2795;

	i8 v2797 = (i8)(intptr_t)(ws+3440);
	i8 v2798 = *(i8*)(intptr_t)v2797;
	i8 v2799 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2799 = v2798;

	i8 v2800 = (i8)(intptr_t)(ws+3424);
	i8 v2801 = *(i8*)(intptr_t)v2800;
	i8 v2802 = (i8)(intptr_t)(ws+3432);
	i8 v2803 = *(i8*)(intptr_t)v2802;
	*(i8*)(intptr_t)v2803 = v2801;

}
	void f104_AllocateNewNode(void);

// MidEndinit workspace at ws+3400 length ws+16
void f114_MidEndinit(void) {

	i1 v2804 = (i1)+15;
	*(i1*)(intptr_t)(ws+3640) = v2804;
	i8 v2805 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2805)();

	i8 v2806 = *(i8*)(intptr_t)(ws+3648);
	i8 v2807 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2807 = v2806;

	i8 v2808 = (i8)(intptr_t)(ws+3408);
	i8 v2809 = *(i8*)(intptr_t)v2808;
	i8 v2810 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2810 = v2809;

}
	void f104_AllocateNewNode(void);

// MidInitstring workspace at ws+3456 length ws+24
void f115_MidInitstring(void) {

	i1 v2811 = (i1)+12;
	*(i1*)(intptr_t)(ws+3640) = v2811;
	i8 v2812 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2812)();

	i8 v2813 = *(i8*)(intptr_t)(ws+3648);
	i8 v2814 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2814 = v2813;

	i8 v2815 = (i8)(intptr_t)(ws+3472);
	i8 v2816 = *(i8*)(intptr_t)v2815;
	i8 v2817 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v2817 = v2816;

	i8 v2818 = (i8)(intptr_t)(ws+3456);
	i8 v2819 = *(i8*)(intptr_t)v2818;
	i8 v2820 = (i8)(intptr_t)(ws+3464);
	i8 v2821 = *(i8*)(intptr_t)v2820;
	*(i8*)(intptr_t)v2821 = v2819;

}
	void f104_AllocateNewNode(void);

// MidStartsub workspace at ws+3416 length ws+24
void f117_MidStartsub(void) {

	i1 v2845 = (i1)+4;
	*(i1*)(intptr_t)(ws+3640) = v2845;
	i8 v2846 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2846)();

	i8 v2847 = *(i8*)(intptr_t)(ws+3648);
	i8 v2848 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2848 = v2847;

	i8 v2849 = (i8)(intptr_t)(ws+3432);
	i8 v2850 = *(i8*)(intptr_t)v2849;
	i8 v2851 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2851 = v2850;

	i8 v2852 = (i8)(intptr_t)(ws+3416);
	i8 v2853 = *(i8*)(intptr_t)v2852;
	i8 v2854 = (i8)(intptr_t)(ws+3424);
	i8 v2855 = *(i8*)(intptr_t)v2854;
	*(i8*)(intptr_t)v2855 = v2853;

}
	void f104_AllocateNewNode(void);

// MidInitaddress workspace at ws+3456 length ws+32
void f118_MidInitaddress(void) {

	i1 v2856 = (i1)+13;
	*(i1*)(intptr_t)(ws+3640) = v2856;
	i8 v2857 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2857)();

	i8 v2858 = *(i8*)(intptr_t)(ws+3648);
	i8 v2859 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v2859 = v2858;

	i8 v2860 = (i8)(intptr_t)(ws+3480);
	i8 v2861 = *(i8*)(intptr_t)v2860;
	i8 v2862 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2862 = v2861;

	i8 v2863 = (i8)(intptr_t)(ws+3456);
	i8 v2864 = *(i8*)(intptr_t)v2863;
	i8 v2865 = (i8)(intptr_t)(ws+3472);
	i8 v2866 = *(i8*)(intptr_t)v2865;
	*(i8*)(intptr_t)v2866 = v2864;

	i8 v2867 = (i8)(intptr_t)(ws+3464);
	i2 v2868 = *(i2*)(intptr_t)v2867;
	i8 v2869 = (i8)(intptr_t)(ws+3472);
	i8 v2870 = *(i8*)(intptr_t)v2869;
	i8 v2871 = v2870+(+8);
	*(i2*)(intptr_t)v2871 = v2868;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidWhencase workspace at ws+3424 length ws+40
void f119_MidWhencase(void) {

	i8 v2872 = (i8)(intptr_t)(ws+3424);
	i1 v2873 = *(i1*)(intptr_t)v2872;
	*(i1*)(intptr_t)(ws+3616) = v2873;
	i8 v2874 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2874)();

	i1 v2875 = *(i1*)(intptr_t)(ws+3617);
	i8 v2876 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v2876 = v2875;

	i8 v2877 = (i8)(intptr_t)(ws+3448);
	i1 v2878 = *(i1*)(intptr_t)v2877;
	i1 v2879 = v2878+(+76);
	*(i1*)(intptr_t)(ws+3640) = v2879;
	i8 v2880 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2880)();

	i8 v2881 = *(i8*)(intptr_t)(ws+3648);
	i8 v2882 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v2882 = v2881;

	i8 v2883 = (i8)(intptr_t)(ws+3456);
	i8 v2884 = *(i8*)(intptr_t)v2883;
	i8 v2885 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2885 = v2884;

	i8 v2886 = (i8)(intptr_t)(ws+3428);
	i4 v2887 = *(i4*)(intptr_t)v2886;
	i8 v2888 = (i8)(intptr_t)(ws+3440);
	i8 v2889 = *(i8*)(intptr_t)v2888;
	*(i4*)(intptr_t)v2889 = v2887;

	i8 v2890 = (i8)(intptr_t)(ws+3432);
	i2 v2891 = *(i2*)(intptr_t)v2890;
	i8 v2892 = (i8)(intptr_t)(ws+3440);
	i8 v2893 = *(i8*)(intptr_t)v2892;
	i8 v2894 = v2893+(+4);
	*(i2*)(intptr_t)v2894 = v2891;

}
	void f104_AllocateNewNode(void);

// MidJump workspace at ws+3424 length ws+24
void f120_MidJump(void) {

	i1 v2895 = (i1)+27;
	*(i1*)(intptr_t)(ws+3640) = v2895;
	i8 v2896 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2896)();

	i8 v2897 = *(i8*)(intptr_t)(ws+3648);
	i8 v2898 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2898 = v2897;

	i8 v2899 = (i8)(intptr_t)(ws+3440);
	i8 v2900 = *(i8*)(intptr_t)v2899;
	i8 v2901 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2901 = v2900;

	i8 v2902 = (i8)(intptr_t)(ws+3424);
	i2 v2903 = *(i2*)(intptr_t)v2902;
	i8 v2904 = (i8)(intptr_t)(ws+3432);
	i8 v2905 = *(i8*)(intptr_t)v2904;
	*(i2*)(intptr_t)v2905 = v2903;

}
	void f104_AllocateNewNode(void);

// MidBor workspace at ws+3400 length ws+40
void f121_MidBor(void) {

	i1 v2906 = (i1)+55;
	*(i1*)(intptr_t)(ws+3640) = v2906;
	i8 v2907 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2907)();

	i8 v2908 = *(i8*)(intptr_t)(ws+3648);
	i8 v2909 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2909 = v2908;

	i8 v2910 = (i8)(intptr_t)(ws+3432);
	i8 v2911 = *(i8*)(intptr_t)v2910;
	i8 v2912 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2912 = v2911;

	i8 v2913 = (i8)(intptr_t)(ws+3400);
	i8 v2914 = *(i8*)(intptr_t)v2913;
	i8 v2915 = (i8)(intptr_t)(ws+3424);
	i8 v2916 = *(i8*)(intptr_t)v2915;
	i8 v2917 = v2916+(+32);
	*(i8*)(intptr_t)v2917 = v2914;

	i8 v2918 = (i8)(intptr_t)(ws+3408);
	i8 v2919 = *(i8*)(intptr_t)v2918;
	i8 v2920 = (i8)(intptr_t)(ws+3424);
	i8 v2921 = *(i8*)(intptr_t)v2920;
	i8 v2922 = v2921+(+40);
	*(i8*)(intptr_t)v2922 = v2919;

	i8 v2923 = (i8)(intptr_t)(ws+3416);
	i2 v2924 = *(i2*)(intptr_t)v2923;
	i8 v2925 = (i8)(intptr_t)(ws+3424);
	i8 v2926 = *(i8*)(intptr_t)v2925;
	*(i2*)(intptr_t)v2926 = v2924;

	i8 v2927 = (i8)(intptr_t)(ws+3418);
	i2 v2928 = *(i2*)(intptr_t)v2927;
	i8 v2929 = (i8)(intptr_t)(ws+3424);
	i8 v2930 = *(i8*)(intptr_t)v2929;
	i8 v2931 = v2930+(+2);
	*(i2*)(intptr_t)v2931 = v2928;

	i8 v2932 = (i8)(intptr_t)(ws+3420);
	i2 v2933 = *(i2*)(intptr_t)v2932;
	i8 v2934 = (i8)(intptr_t)(ws+3424);
	i8 v2935 = *(i8*)(intptr_t)v2934;
	i8 v2936 = v2935+(+4);
	*(i2*)(intptr_t)v2936 = v2933;

	i8 v2937 = (i8)(intptr_t)(ws+3422);
	i1 v2938 = *(i1*)(intptr_t)v2937;
	i8 v2939 = (i8)(intptr_t)(ws+3424);
	i8 v2940 = *(i8*)(intptr_t)v2939;
	i8 v2941 = v2940+(+6);
	*(i1*)(intptr_t)v2941 = v2938;

}
	void f104_AllocateNewNode(void);

// MidEndsub workspace at ws+3416 length ws+24
void f122_MidEndsub(void) {

	i1 v2942 = (i1)+5;
	*(i1*)(intptr_t)(ws+3640) = v2942;
	i8 v2943 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2943)();

	i8 v2944 = *(i8*)(intptr_t)(ws+3648);
	i8 v2945 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2945 = v2944;

	i8 v2946 = (i8)(intptr_t)(ws+3432);
	i8 v2947 = *(i8*)(intptr_t)v2946;
	i8 v2948 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2948 = v2947;

	i8 v2949 = (i8)(intptr_t)(ws+3416);
	i8 v2950 = *(i8*)(intptr_t)v2949;
	i8 v2951 = (i8)(intptr_t)(ws+3424);
	i8 v2952 = *(i8*)(intptr_t)v2951;
	*(i8*)(intptr_t)v2952 = v2950;

}
	void f104_AllocateNewNode(void);

// MidConstant workspace at ws+3616 length ws+24
void f123_MidConstant(void) {

	i1 v2953 = (i1)+40;
	*(i1*)(intptr_t)(ws+3640) = v2953;
	i8 v2954 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2954)();

	i8 v2955 = *(i8*)(intptr_t)(ws+3648);
	i8 v2956 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v2956 = v2955;

	i8 v2957 = (i8)(intptr_t)(ws+3632);
	i8 v2958 = *(i8*)(intptr_t)v2957;
	i8 v2959 = (i8)(intptr_t)(ws+3624);
	*(i8*)(intptr_t)v2959 = v2958;

	i8 v2960 = (i8)(intptr_t)(ws+3616);
	i4 v2961 = *(i4*)(intptr_t)v2960;
	i8 v2962 = (i8)(intptr_t)(ws+3624);
	i8 v2963 = *(i8*)(intptr_t)v2962;
	*(i4*)(intptr_t)v2963 = v2961;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidPoparg workspace at ws+3496 length ws+56
void f126_MidPoparg(void) {

	i8 v3007 = (i8)(intptr_t)(ws+3496);
	i1 v3008 = *(i1*)(intptr_t)v3007;
	*(i1*)(intptr_t)(ws+3616) = v3008;
	i8 v3009 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3009)();

	i1 v3010 = *(i1*)(intptr_t)(ws+3617);
	i8 v3011 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v3011 = v3010;

	i8 v3012 = (i8)(intptr_t)(ws+3536);
	i1 v3013 = *(i1*)(intptr_t)v3012;
	i1 v3014 = v3013+(+35);
	*(i1*)(intptr_t)(ws+3640) = v3014;
	i8 v3015 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3015)();

	i8 v3016 = *(i8*)(intptr_t)(ws+3648);
	i8 v3017 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v3017 = v3016;

	i8 v3018 = (i8)(intptr_t)(ws+3544);
	i8 v3019 = *(i8*)(intptr_t)v3018;
	i8 v3020 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3020 = v3019;

	i8 v3021 = (i8)(intptr_t)(ws+3504);
	i8 v3022 = *(i8*)(intptr_t)v3021;
	i8 v3023 = (i8)(intptr_t)(ws+3528);
	i8 v3024 = *(i8*)(intptr_t)v3023;
	*(i8*)(intptr_t)v3024 = v3022;

	i8 v3025 = (i8)(intptr_t)(ws+3512);
	i8 v3026 = *(i8*)(intptr_t)v3025;
	i8 v3027 = (i8)(intptr_t)(ws+3528);
	i8 v3028 = *(i8*)(intptr_t)v3027;
	i8 v3029 = v3028+(+8);
	*(i8*)(intptr_t)v3029 = v3026;

	i8 v3030 = (i8)(intptr_t)(ws+3520);
	i1 v3031 = *(i1*)(intptr_t)v3030;
	i8 v3032 = (i8)(intptr_t)(ws+3528);
	i8 v3033 = *(i8*)(intptr_t)v3032;
	i8 v3034 = v3033+(+16);
	*(i1*)(intptr_t)v3034 = v3031;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidEndcase workspace at ws+3424 length ws+32
void f127_MidEndcase(void) {

	i8 v3035 = (i8)(intptr_t)(ws+3424);
	i1 v3036 = *(i1*)(intptr_t)v3035;
	*(i1*)(intptr_t)(ws+3616) = v3036;
	i8 v3037 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3037)();

	i1 v3038 = *(i1*)(intptr_t)(ws+3617);
	i8 v3039 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v3039 = v3038;

	i8 v3040 = (i8)(intptr_t)(ws+3440);
	i1 v3041 = *(i1*)(intptr_t)v3040;
	i1 v3042 = v3041+(+81);
	*(i1*)(intptr_t)(ws+3640) = v3042;
	i8 v3043 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3043)();

	i8 v3044 = *(i8*)(intptr_t)(ws+3648);
	i8 v3045 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3045 = v3044;

	i8 v3046 = (i8)(intptr_t)(ws+3448);
	i8 v3047 = *(i8*)(intptr_t)v3046;
	i8 v3048 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3048 = v3047;

}
	void f104_AllocateNewNode(void);

// MidAsmend workspace at ws+3400 length ws+16
void f129_MidAsmend(void) {

	i1 v3061 = (i1)+23;
	*(i1*)(intptr_t)(ws+3640) = v3061;
	i8 v3062 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3062)();

	i8 v3063 = *(i8*)(intptr_t)(ws+3648);
	i8 v3064 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3064 = v3063;

	i8 v3065 = (i8)(intptr_t)(ws+3408);
	i8 v3066 = *(i8*)(intptr_t)v3065;
	i8 v3067 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3067 = v3066;

}
	void f104_AllocateNewNode(void);

// MidSubref workspace at ws+3432 length ws+24
void f130_MidSubref(void) {

	i1 v3068 = (i1)+43;
	*(i1*)(intptr_t)(ws+3640) = v3068;
	i8 v3069 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3069)();

	i8 v3070 = *(i8*)(intptr_t)(ws+3648);
	i8 v3071 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3071 = v3070;

	i8 v3072 = (i8)(intptr_t)(ws+3448);
	i8 v3073 = *(i8*)(intptr_t)v3072;
	i8 v3074 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3074 = v3073;

	i8 v3075 = (i8)(intptr_t)(ws+3432);
	i8 v3076 = *(i8*)(intptr_t)v3075;
	i8 v3077 = (i8)(intptr_t)(ws+3440);
	i8 v3078 = *(i8*)(intptr_t)v3077;
	*(i8*)(intptr_t)v3078 = v3076;

}
	void f104_AllocateNewNode(void);

// MidCall workspace at ws+3496 length ws+40
void f131_MidCall(void) {

	i1 v3079 = (i1)+29;
	*(i1*)(intptr_t)(ws+3640) = v3079;
	i8 v3080 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3080)();

	i8 v3081 = *(i8*)(intptr_t)(ws+3648);
	i8 v3082 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3082 = v3081;

	i8 v3083 = (i8)(intptr_t)(ws+3528);
	i8 v3084 = *(i8*)(intptr_t)v3083;
	i8 v3085 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3085 = v3084;

	i8 v3086 = (i8)(intptr_t)(ws+3496);
	i8 v3087 = *(i8*)(intptr_t)v3086;
	i8 v3088 = (i8)(intptr_t)(ws+3520);
	i8 v3089 = *(i8*)(intptr_t)v3088;
	i8 v3090 = v3089+(+32);
	*(i8*)(intptr_t)v3090 = v3087;

	i8 v3091 = (i8)(intptr_t)(ws+3504);
	i8 v3092 = *(i8*)(intptr_t)v3091;
	i8 v3093 = (i8)(intptr_t)(ws+3520);
	i8 v3094 = *(i8*)(intptr_t)v3093;
	i8 v3095 = v3094+(+40);
	*(i8*)(intptr_t)v3095 = v3092;

	i8 v3096 = (i8)(intptr_t)(ws+3512);
	i8 v3097 = *(i8*)(intptr_t)v3096;
	i8 v3098 = (i8)(intptr_t)(ws+3520);
	i8 v3099 = *(i8*)(intptr_t)v3098;
	*(i8*)(intptr_t)v3099 = v3097;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidDeref workspace at ws+3552 length ws+40
void f132_MidDeref(void) {

	i8 v3100 = (i8)(intptr_t)(ws+3552);
	i1 v3101 = *(i1*)(intptr_t)v3100;
	*(i1*)(intptr_t)(ws+3616) = v3101;
	i8 v3102 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3102)();

	i1 v3103 = *(i1*)(intptr_t)(ws+3617);
	i8 v3104 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v3104 = v3103;

	i8 v3105 = (i8)(intptr_t)(ws+3576);
	i1 v3106 = *(i1*)(intptr_t)v3105;
	i1 v3107 = v3106+(+44);
	*(i1*)(intptr_t)(ws+3640) = v3107;
	i8 v3108 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3108)();

	i8 v3109 = *(i8*)(intptr_t)(ws+3648);
	i8 v3110 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v3110 = v3109;

	i8 v3111 = (i8)(intptr_t)(ws+3584);
	i8 v3112 = *(i8*)(intptr_t)v3111;
	i8 v3113 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v3113 = v3112;

	i8 v3114 = (i8)(intptr_t)(ws+3560);
	i8 v3115 = *(i8*)(intptr_t)v3114;
	i8 v3116 = (i8)(intptr_t)(ws+3568);
	i8 v3117 = *(i8*)(intptr_t)v3116;
	i8 v3118 = v3117+(+32);
	*(i8*)(intptr_t)v3118 = v3115;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidInit workspace at ws+3488 length ws+32
void f133_MidInit(void) {

	i8 v3119 = (i8)(intptr_t)(ws+3488);
	i1 v3120 = *(i1*)(intptr_t)v3119;
	*(i1*)(intptr_t)(ws+3616) = v3120;
	i8 v3121 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3121)();

	i1 v3122 = *(i1*)(intptr_t)(ws+3617);
	i8 v3123 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v3123 = v3122;

	i8 v3124 = (i8)(intptr_t)(ws+3504);
	i1 v3125 = *(i1*)(intptr_t)v3124;
	i1 v3126 = v3125+(+7);
	*(i1*)(intptr_t)(ws+3640) = v3126;
	i8 v3127 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3127)();

	i8 v3128 = *(i8*)(intptr_t)(ws+3648);
	i8 v3129 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3129 = v3128;

	i8 v3130 = (i8)(intptr_t)(ws+3512);
	i8 v3131 = *(i8*)(intptr_t)v3130;
	i8 v3132 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3132 = v3131;

	i8 v3133 = (i8)(intptr_t)(ws+3492);
	i4 v3134 = *(i4*)(intptr_t)v3133;
	i8 v3135 = (i8)(intptr_t)(ws+3496);
	i8 v3136 = *(i8*)(intptr_t)v3135;
	*(i4*)(intptr_t)v3136 = v3134;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupstart workspace at ws+3528 length ws+16
void f134_MidAsmgroupstart(void) {

	i1 v3137 = (i1)+16;
	*(i1*)(intptr_t)(ws+3640) = v3137;
	i8 v3138 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3138)();

	i8 v3139 = *(i8*)(intptr_t)(ws+3648);
	i8 v3140 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3140 = v3139;

	i8 v3141 = (i8)(intptr_t)(ws+3536);
	i8 v3142 = *(i8*)(intptr_t)v3141;
	i8 v3143 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3143 = v3142;

}
	void f104_AllocateNewNode(void);

// MidStartfile workspace at ws+3272 length ws+16
void f139_MidStartfile(void) {

	i1 v3240 = (i1)+2;
	*(i1*)(intptr_t)(ws+3640) = v3240;
	i8 v3241 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3241)();

	i8 v3242 = *(i8*)(intptr_t)(ws+3648);
	i8 v3243 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3243 = v3242;

	i8 v3244 = (i8)(intptr_t)(ws+3280);
	i8 v3245 = *(i8*)(intptr_t)v3244;
	i8 v3246 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v3246 = v3245;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupend workspace at ws+3528 length ws+16
void f140_MidAsmgroupend(void) {

	i1 v3247 = (i1)+17;
	*(i1*)(intptr_t)(ws+3640) = v3247;
	i8 v3248 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3248)();

	i8 v3249 = *(i8*)(intptr_t)(ws+3648);
	i8 v3250 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3250 = v3249;

	i8 v3251 = (i8)(intptr_t)(ws+3536);
	i8 v3252 = *(i8*)(intptr_t)v3251;
	i8 v3253 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3253 = v3252;

}
	void f104_AllocateNewNode(void);

// MidStartinit workspace at ws+3416 length ws+24
void f142_MidStartinit(void) {

	i1 v3278 = (i1)+6;
	*(i1*)(intptr_t)(ws+3640) = v3278;
	i8 v3279 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3279)();

	i8 v3280 = *(i8*)(intptr_t)(ws+3648);
	i8 v3281 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3281 = v3280;

	i8 v3282 = (i8)(intptr_t)(ws+3432);
	i8 v3283 = *(i8*)(intptr_t)v3282;
	i8 v3284 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3284 = v3283;

	i8 v3285 = (i8)(intptr_t)(ws+3416);
	i8 v3286 = *(i8*)(intptr_t)v3285;
	i8 v3287 = (i8)(intptr_t)(ws+3424);
	i8 v3288 = *(i8*)(intptr_t)v3287;
	*(i8*)(intptr_t)v3288 = v3286;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBltu workspace at ws+3464 length ws+56
void f143_MidBltu(void) {

	i8 v3289 = (i8)(intptr_t)(ws+3464);
	i1 v3290 = *(i1*)(intptr_t)v3289;
	*(i1*)(intptr_t)(ws+3616) = v3290;
	i8 v3291 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3291)();

	i1 v3292 = *(i1*)(intptr_t)(ws+3617);
	i8 v3293 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v3293 = v3292;

	i8 v3294 = (i8)(intptr_t)(ws+3504);
	i1 v3295 = *(i1*)(intptr_t)v3294;
	i1 v3296 = v3295+(+66);
	*(i1*)(intptr_t)(ws+3640) = v3296;
	i8 v3297 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3297)();

	i8 v3298 = *(i8*)(intptr_t)(ws+3648);
	i8 v3299 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3299 = v3298;

	i8 v3300 = (i8)(intptr_t)(ws+3512);
	i8 v3301 = *(i8*)(intptr_t)v3300;
	i8 v3302 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3302 = v3301;

	i8 v3303 = (i8)(intptr_t)(ws+3472);
	i8 v3304 = *(i8*)(intptr_t)v3303;
	i8 v3305 = (i8)(intptr_t)(ws+3496);
	i8 v3306 = *(i8*)(intptr_t)v3305;
	i8 v3307 = v3306+(+32);
	*(i8*)(intptr_t)v3307 = v3304;

	i8 v3308 = (i8)(intptr_t)(ws+3480);
	i8 v3309 = *(i8*)(intptr_t)v3308;
	i8 v3310 = (i8)(intptr_t)(ws+3496);
	i8 v3311 = *(i8*)(intptr_t)v3310;
	i8 v3312 = v3311+(+40);
	*(i8*)(intptr_t)v3312 = v3309;

	i8 v3313 = (i8)(intptr_t)(ws+3488);
	i2 v3314 = *(i2*)(intptr_t)v3313;
	i8 v3315 = (i8)(intptr_t)(ws+3496);
	i8 v3316 = *(i8*)(intptr_t)v3315;
	*(i2*)(intptr_t)v3316 = v3314;

	i8 v3317 = (i8)(intptr_t)(ws+3490);
	i2 v3318 = *(i2*)(intptr_t)v3317;
	i8 v3319 = (i8)(intptr_t)(ws+3496);
	i8 v3320 = *(i8*)(intptr_t)v3319;
	i8 v3321 = v3320+(+2);
	*(i2*)(intptr_t)v3321 = v3318;

	i8 v3322 = (i8)(intptr_t)(ws+3492);
	i2 v3323 = *(i2*)(intptr_t)v3322;
	i8 v3324 = (i8)(intptr_t)(ws+3496);
	i8 v3325 = *(i8*)(intptr_t)v3324;
	i8 v3326 = v3325+(+4);
	*(i2*)(intptr_t)v3326 = v3323;

	i8 v3327 = (i8)(intptr_t)(ws+3494);
	i1 v3328 = *(i1*)(intptr_t)v3327;
	i8 v3329 = (i8)(intptr_t)(ws+3496);
	i8 v3330 = *(i8*)(intptr_t)v3329;
	i8 v3331 = v3330+(+6);
	*(i1*)(intptr_t)v3331 = v3328;

}
	void f104_AllocateNewNode(void);

// MidEndfile workspace at ws+3272 length ws+16
void f146_MidEndfile(void) {

	i1 v3380 = (i1)+3;
	*(i1*)(intptr_t)(ws+3640) = v3380;
	i8 v3381 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3381)();

	i8 v3382 = *(i8*)(intptr_t)(ws+3648);
	i8 v3383 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3383 = v3382;

	i8 v3384 = (i8)(intptr_t)(ws+3280);
	i8 v3385 = *(i8*)(intptr_t)v3384;
	i8 v3386 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v3386 = v3385;

}
	void f104_AllocateNewNode(void);

// MidInitsubref workspace at ws+3456 length ws+24
void f152_MidInitsubref(void) {

	i1 v3501 = (i1)+14;
	*(i1*)(intptr_t)(ws+3640) = v3501;
	i8 v3502 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3502)();

	i8 v3503 = *(i8*)(intptr_t)(ws+3648);
	i8 v3504 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3504 = v3503;

	i8 v3505 = (i8)(intptr_t)(ws+3472);
	i8 v3506 = *(i8*)(intptr_t)v3505;
	i8 v3507 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v3507 = v3506;

	i8 v3508 = (i8)(intptr_t)(ws+3456);
	i8 v3509 = *(i8*)(intptr_t)v3508;
	i8 v3510 = (i8)(intptr_t)(ws+3464);
	i8 v3511 = *(i8*)(intptr_t)v3510;
	*(i8*)(intptr_t)v3511 = v3509;

}
	void f104_AllocateNewNode(void);

// MidAsmsubref workspace at ws+3424 length ws+24
void f153_MidAsmsubref(void) {

	i1 v3512 = (i1)+21;
	*(i1*)(intptr_t)(ws+3640) = v3512;
	i8 v3513 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3513)();

	i8 v3514 = *(i8*)(intptr_t)(ws+3648);
	i8 v3515 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3515 = v3514;

	i8 v3516 = (i8)(intptr_t)(ws+3440);
	i8 v3517 = *(i8*)(intptr_t)v3516;
	i8 v3518 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3518 = v3517;

	i8 v3519 = (i8)(intptr_t)(ws+3424);
	i8 v3520 = *(i8*)(intptr_t)v3519;
	i8 v3521 = (i8)(intptr_t)(ws+3432);
	i8 v3522 = *(i8*)(intptr_t)v3521;
	*(i8*)(intptr_t)v3522 = v3520;

}
	void f104_AllocateNewNode(void);

// MidString workspace at ws+3408 length ws+24
void f154_MidString(void) {

	i1 v3523 = (i1)+41;
	*(i1*)(intptr_t)(ws+3640) = v3523;
	i8 v3524 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3524)();

	i8 v3525 = *(i8*)(intptr_t)(ws+3648);
	i8 v3526 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3526 = v3525;

	i8 v3527 = (i8)(intptr_t)(ws+3424);
	i8 v3528 = *(i8*)(intptr_t)v3527;
	i8 v3529 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3529 = v3528;

	i8 v3530 = (i8)(intptr_t)(ws+3408);
	i8 v3531 = *(i8*)(intptr_t)v3530;
	i8 v3532 = (i8)(intptr_t)(ws+3416);
	i8 v3533 = *(i8*)(intptr_t)v3532;
	*(i8*)(intptr_t)v3533 = v3531;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBlts workspace at ws+3464 length ws+56
void f156_MidBlts(void) {

	i8 v3557 = (i8)(intptr_t)(ws+3464);
	i1 v3558 = *(i1*)(intptr_t)v3557;
	*(i1*)(intptr_t)(ws+3616) = v3558;
	i8 v3559 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3559)();

	i1 v3560 = *(i1*)(intptr_t)(ws+3617);
	i8 v3561 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v3561 = v3560;

	i8 v3562 = (i8)(intptr_t)(ws+3504);
	i1 v3563 = *(i1*)(intptr_t)v3562;
	i1 v3564 = v3563+(+61);
	*(i1*)(intptr_t)(ws+3640) = v3564;
	i8 v3565 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3565)();

	i8 v3566 = *(i8*)(intptr_t)(ws+3648);
	i8 v3567 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3567 = v3566;

	i8 v3568 = (i8)(intptr_t)(ws+3512);
	i8 v3569 = *(i8*)(intptr_t)v3568;
	i8 v3570 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3570 = v3569;

	i8 v3571 = (i8)(intptr_t)(ws+3472);
	i8 v3572 = *(i8*)(intptr_t)v3571;
	i8 v3573 = (i8)(intptr_t)(ws+3496);
	i8 v3574 = *(i8*)(intptr_t)v3573;
	i8 v3575 = v3574+(+32);
	*(i8*)(intptr_t)v3575 = v3572;

	i8 v3576 = (i8)(intptr_t)(ws+3480);
	i8 v3577 = *(i8*)(intptr_t)v3576;
	i8 v3578 = (i8)(intptr_t)(ws+3496);
	i8 v3579 = *(i8*)(intptr_t)v3578;
	i8 v3580 = v3579+(+40);
	*(i8*)(intptr_t)v3580 = v3577;

	i8 v3581 = (i8)(intptr_t)(ws+3488);
	i2 v3582 = *(i2*)(intptr_t)v3581;
	i8 v3583 = (i8)(intptr_t)(ws+3496);
	i8 v3584 = *(i8*)(intptr_t)v3583;
	*(i2*)(intptr_t)v3584 = v3582;

	i8 v3585 = (i8)(intptr_t)(ws+3490);
	i2 v3586 = *(i2*)(intptr_t)v3585;
	i8 v3587 = (i8)(intptr_t)(ws+3496);
	i8 v3588 = *(i8*)(intptr_t)v3587;
	i8 v3589 = v3588+(+2);
	*(i2*)(intptr_t)v3589 = v3586;

	i8 v3590 = (i8)(intptr_t)(ws+3492);
	i2 v3591 = *(i2*)(intptr_t)v3590;
	i8 v3592 = (i8)(intptr_t)(ws+3496);
	i8 v3593 = *(i8*)(intptr_t)v3592;
	i8 v3594 = v3593+(+4);
	*(i2*)(intptr_t)v3594 = v3591;

	i8 v3595 = (i8)(intptr_t)(ws+3494);
	i1 v3596 = *(i1*)(intptr_t)v3595;
	i8 v3597 = (i8)(intptr_t)(ws+3496);
	i8 v3598 = *(i8*)(intptr_t)v3597;
	i8 v3599 = v3598+(+6);
	*(i1*)(intptr_t)v3599 = v3596;

}
	void f104_AllocateNewNode(void);

// MidReturn workspace at ws+3400 length ws+16
void f157_MidReturn(void) {

	i1 v3600 = (i1)+28;
	*(i1*)(intptr_t)(ws+3640) = v3600;
	i8 v3601 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3601)();

	i8 v3602 = *(i8*)(intptr_t)(ws+3648);
	i8 v3603 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3603 = v3602;

	i8 v3604 = (i8)(intptr_t)(ws+3408);
	i8 v3605 = *(i8*)(intptr_t)v3604;
	i8 v3606 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3606 = v3605;

}
	void f104_AllocateNewNode(void);

// MidPair workspace at ws+3400 length ws+32
void f158_MidPair(void) {

	i1 v3607 = (i1)+25;
	*(i1*)(intptr_t)(ws+3640) = v3607;
	i8 v3608 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3608)();

	i8 v3609 = *(i8*)(intptr_t)(ws+3648);
	i8 v3610 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3610 = v3609;

	i8 v3611 = (i8)(intptr_t)(ws+3424);
	i8 v3612 = *(i8*)(intptr_t)v3611;
	i8 v3613 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3613 = v3612;

	i8 v3614 = (i8)(intptr_t)(ws+3400);
	i8 v3615 = *(i8*)(intptr_t)v3614;
	i8 v3616 = (i8)(intptr_t)(ws+3416);
	i8 v3617 = *(i8*)(intptr_t)v3616;
	i8 v3618 = v3617+(+32);
	*(i8*)(intptr_t)v3618 = v3615;

	i8 v3619 = (i8)(intptr_t)(ws+3408);
	i8 v3620 = *(i8*)(intptr_t)v3619;
	i8 v3621 = (i8)(intptr_t)(ws+3416);
	i8 v3622 = *(i8*)(intptr_t)v3621;
	i8 v3623 = v3622+(+40);
	*(i8*)(intptr_t)v3623 = v3620;

}
	void f104_AllocateNewNode(void);

// MidAsmtext workspace at ws+3400 length ws+24
void f159_MidAsmtext(void) {

	i1 v3624 = (i1)+19;
	*(i1*)(intptr_t)(ws+3640) = v3624;
	i8 v3625 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3625)();

	i8 v3626 = *(i8*)(intptr_t)(ws+3648);
	i8 v3627 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3627 = v3626;

	i8 v3628 = (i8)(intptr_t)(ws+3416);
	i8 v3629 = *(i8*)(intptr_t)v3628;
	i8 v3630 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3630 = v3629;

	i8 v3631 = (i8)(intptr_t)(ws+3400);
	i8 v3632 = *(i8*)(intptr_t)v3631;
	i8 v3633 = (i8)(intptr_t)(ws+3408);
	i8 v3634 = *(i8*)(intptr_t)v3633;
	*(i8*)(intptr_t)v3634 = v3632;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidArg workspace at ws+3424 length ws+72
void f160_MidArg(void) {

	i8 v3635 = (i8)(intptr_t)(ws+3424);
	i1 v3636 = *(i1*)(intptr_t)v3635;
	*(i1*)(intptr_t)(ws+3616) = v3636;
	i8 v3637 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3637)();

	i1 v3638 = *(i1*)(intptr_t)(ws+3617);
	i8 v3639 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v3639 = v3638;

	i8 v3640 = (i8)(intptr_t)(ws+3480);
	i1 v3641 = *(i1*)(intptr_t)v3640;
	i1 v3642 = v3641+(+30);
	*(i1*)(intptr_t)(ws+3640) = v3642;
	i8 v3643 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3643)();

	i8 v3644 = *(i8*)(intptr_t)(ws+3648);
	i8 v3645 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3645 = v3644;

	i8 v3646 = (i8)(intptr_t)(ws+3488);
	i8 v3647 = *(i8*)(intptr_t)v3646;
	i8 v3648 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3648 = v3647;

	i8 v3649 = (i8)(intptr_t)(ws+3432);
	i8 v3650 = *(i8*)(intptr_t)v3649;
	i8 v3651 = (i8)(intptr_t)(ws+3472);
	i8 v3652 = *(i8*)(intptr_t)v3651;
	i8 v3653 = v3652+(+32);
	*(i8*)(intptr_t)v3653 = v3650;

	i8 v3654 = (i8)(intptr_t)(ws+3440);
	i8 v3655 = *(i8*)(intptr_t)v3654;
	i8 v3656 = (i8)(intptr_t)(ws+3472);
	i8 v3657 = *(i8*)(intptr_t)v3656;
	i8 v3658 = v3657+(+40);
	*(i8*)(intptr_t)v3658 = v3655;

	i8 v3659 = (i8)(intptr_t)(ws+3448);
	i8 v3660 = *(i8*)(intptr_t)v3659;
	i8 v3661 = (i8)(intptr_t)(ws+3472);
	i8 v3662 = *(i8*)(intptr_t)v3661;
	*(i8*)(intptr_t)v3662 = v3660;

	i8 v3663 = (i8)(intptr_t)(ws+3456);
	i8 v3664 = *(i8*)(intptr_t)v3663;
	i8 v3665 = (i8)(intptr_t)(ws+3472);
	i8 v3666 = *(i8*)(intptr_t)v3665;
	i8 v3667 = v3666+(+8);
	*(i8*)(intptr_t)v3667 = v3664;

	i8 v3668 = (i8)(intptr_t)(ws+3464);
	i1 v3669 = *(i1*)(intptr_t)v3668;
	i8 v3670 = (i8)(intptr_t)(ws+3472);
	i8 v3671 = *(i8*)(intptr_t)v3670;
	i8 v3672 = v3671+(+16);
	*(i1*)(intptr_t)v3672 = v3669;

}
	void f104_AllocateNewNode(void);

// MidAsmvalue workspace at ws+3424 length ws+24
void f162_MidAsmvalue(void) {

	i1 v3696 = (i1)+22;
	*(i1*)(intptr_t)(ws+3640) = v3696;
	i8 v3697 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3697)();

	i8 v3698 = *(i8*)(intptr_t)(ws+3648);
	i8 v3699 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3699 = v3698;

	i8 v3700 = (i8)(intptr_t)(ws+3440);
	i8 v3701 = *(i8*)(intptr_t)v3700;
	i8 v3702 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3702 = v3701;

	i8 v3703 = (i8)(intptr_t)(ws+3424);
	i4 v3704 = *(i4*)(intptr_t)v3703;
	i8 v3705 = (i8)(intptr_t)(ws+3432);
	i8 v3706 = *(i8*)(intptr_t)v3705;
	*(i4*)(intptr_t)v3706 = v3704;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStartcase workspace at ws+3424 length ws+40
void f163_MidStartcase(void) {

	i8 v3707 = (i8)(intptr_t)(ws+3424);
	i1 v3708 = *(i1*)(intptr_t)v3707;
	*(i1*)(intptr_t)(ws+3616) = v3708;
	i8 v3709 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3709)();

	i1 v3710 = *(i1*)(intptr_t)(ws+3617);
	i8 v3711 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3711 = v3710;

	i8 v3712 = (i8)(intptr_t)(ws+3448);
	i1 v3713 = *(i1*)(intptr_t)v3712;
	i1 v3714 = v3713+(+71);
	*(i1*)(intptr_t)(ws+3640) = v3714;
	i8 v3715 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3715)();

	i8 v3716 = *(i8*)(intptr_t)(ws+3648);
	i8 v3717 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3717 = v3716;

	i8 v3718 = (i8)(intptr_t)(ws+3456);
	i8 v3719 = *(i8*)(intptr_t)v3718;
	i8 v3720 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3720 = v3719;

	i8 v3721 = (i8)(intptr_t)(ws+3432);
	i8 v3722 = *(i8*)(intptr_t)v3721;
	i8 v3723 = (i8)(intptr_t)(ws+3440);
	i8 v3724 = *(i8*)(intptr_t)v3723;
	i8 v3725 = v3724+(+32);
	*(i8*)(intptr_t)v3725 = v3722;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBeq workspace at ws+3456 length ws+56
void f164_MidBeq(void) {

	i8 v3726 = (i8)(intptr_t)(ws+3456);
	i1 v3727 = *(i1*)(intptr_t)v3726;
	*(i1*)(intptr_t)(ws+3616) = v3727;
	i8 v3728 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3728)();

	i1 v3729 = *(i1*)(intptr_t)(ws+3617);
	i8 v3730 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v3730 = v3729;

	i8 v3731 = (i8)(intptr_t)(ws+3496);
	i1 v3732 = *(i1*)(intptr_t)v3731;
	i1 v3733 = v3732+(+56);
	*(i1*)(intptr_t)(ws+3640) = v3733;
	i8 v3734 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3734)();

	i8 v3735 = *(i8*)(intptr_t)(ws+3648);
	i8 v3736 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v3736 = v3735;

	i8 v3737 = (i8)(intptr_t)(ws+3504);
	i8 v3738 = *(i8*)(intptr_t)v3737;
	i8 v3739 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3739 = v3738;

	i8 v3740 = (i8)(intptr_t)(ws+3464);
	i8 v3741 = *(i8*)(intptr_t)v3740;
	i8 v3742 = (i8)(intptr_t)(ws+3488);
	i8 v3743 = *(i8*)(intptr_t)v3742;
	i8 v3744 = v3743+(+32);
	*(i8*)(intptr_t)v3744 = v3741;

	i8 v3745 = (i8)(intptr_t)(ws+3472);
	i8 v3746 = *(i8*)(intptr_t)v3745;
	i8 v3747 = (i8)(intptr_t)(ws+3488);
	i8 v3748 = *(i8*)(intptr_t)v3747;
	i8 v3749 = v3748+(+40);
	*(i8*)(intptr_t)v3749 = v3746;

	i8 v3750 = (i8)(intptr_t)(ws+3480);
	i2 v3751 = *(i2*)(intptr_t)v3750;
	i8 v3752 = (i8)(intptr_t)(ws+3488);
	i8 v3753 = *(i8*)(intptr_t)v3752;
	*(i2*)(intptr_t)v3753 = v3751;

	i8 v3754 = (i8)(intptr_t)(ws+3482);
	i2 v3755 = *(i2*)(intptr_t)v3754;
	i8 v3756 = (i8)(intptr_t)(ws+3488);
	i8 v3757 = *(i8*)(intptr_t)v3756;
	i8 v3758 = v3757+(+2);
	*(i2*)(intptr_t)v3758 = v3755;

	i8 v3759 = (i8)(intptr_t)(ws+3484);
	i2 v3760 = *(i2*)(intptr_t)v3759;
	i8 v3761 = (i8)(intptr_t)(ws+3488);
	i8 v3762 = *(i8*)(intptr_t)v3761;
	i8 v3763 = v3762+(+4);
	*(i2*)(intptr_t)v3763 = v3760;

	i8 v3764 = (i8)(intptr_t)(ws+3486);
	i1 v3765 = *(i1*)(intptr_t)v3764;
	i8 v3766 = (i8)(intptr_t)(ws+3488);
	i8 v3767 = *(i8*)(intptr_t)v3766;
	i8 v3768 = v3767+(+6);
	*(i1*)(intptr_t)v3768 = v3765;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocateNewNode workspace at ws+3640 length ws+24
void f104_AllocateNewNode(void) {

	i8 v3781 = (i8)(intptr_t)(ws+936);
	i8 v3782 = *(i8*)(intptr_t)v3781;
	i8 v3783 = (i8)+0;
	if (v3782==v3783) goto c01_02c5; else goto c01_02c4;

c01_02c4:;

	i8 v3784 = (i8)(intptr_t)(ws+936);
	i8 v3785 = *(i8*)(intptr_t)v3784;
	i8 v3786 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v3786 = v3785;

	i8 v3787 = (i8)(intptr_t)(ws+936);
	i8 v3788 = *(i8*)(intptr_t)v3787;
	i8 v3789 = v3788+(+32);
	i8 v3790 = *(i8*)(intptr_t)v3789;
	i8 v3791 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3791 = v3790;

	i8 v3792 = (i8)(intptr_t)(ws+3648);
	i8 v3793 = *(i8*)(intptr_t)v3792;
	*(i8*)(intptr_t)(ws+3792) = v3793;
	i1 v3794 = (i1)+0;
	*(i1*)(intptr_t)(ws+3800) = v3794;
	i8 v3795 = (i8)+49;
	*(i8*)(intptr_t)(ws+3808) = v3795;
	i8 v3796 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v3796)();

	goto c01_02c1;

c01_02c5:;

	i8 v3797 = (i8)+49;
	*(i8*)(intptr_t)(ws+3664) = v3797;
	i8 v3798 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v3798)();

	i8 v3799 = *(i8*)(intptr_t)(ws+3672);
	i8 v3800 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3800 = v3799;

	i8 v3801 = (i8)(intptr_t)(ws+3656);
	i8 v3802 = *(i8*)(intptr_t)v3801;
	i8 v3803 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v3803 = v3802;

c01_02c1:;

	i8 v3804 = (i8)(intptr_t)(ws+3640);
	i1 v3805 = *(i1*)(intptr_t)v3804;
	i8 v3806 = (i8)(intptr_t)(ws+3648);
	i8 v3807 = *(i8*)(intptr_t)v3806;
	i8 v3808 = v3807+(+48);
	*(i1*)(intptr_t)v3808 = v3805;

}

// FreeNode workspace at ws+3648 length ws+8
void f166_FreeNode(void) {

	i8 v3809 = (i8)(intptr_t)(ws+936);
	i8 v3810 = *(i8*)(intptr_t)v3809;
	i8 v3811 = (i8)(intptr_t)(ws+3648);
	i8 v3812 = *(i8*)(intptr_t)v3811;
	i8 v3813 = v3812+(+32);
	*(i8*)(intptr_t)v3813 = v3810;

	i8 v3814 = (i8)(intptr_t)(ws+3648);
	i8 v3815 = *(i8*)(intptr_t)v3814;
	i8 v3816 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3816 = v3815;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+3696 length ws+8
void f74_PurgeAllFreeNodes(void) {

c01_02c6:;

	i8 v3817 = (i8)(intptr_t)(ws+936);
	i8 v3818 = *(i8*)(intptr_t)v3817;
	i8 v3819 = (i8)+0;
	if (v3818==v3819) goto c01_02cb; else goto c01_02ca;

c01_02ca:;

	i8 v3820 = (i8)(intptr_t)(ws+936);
	i8 v3821 = *(i8*)(intptr_t)v3820;
	i8 v3822 = (i8)(intptr_t)(ws+3696);
	*(i8*)(intptr_t)v3822 = v3821;

	i8 v3823 = (i8)(intptr_t)(ws+936);
	i8 v3824 = *(i8*)(intptr_t)v3823;
	i8 v3825 = v3824+(+32);
	i8 v3826 = *(i8*)(intptr_t)v3825;
	i8 v3827 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3827 = v3826;

	i8 v3828 = (i8)(intptr_t)(ws+3696);
	i8 v3829 = *(i8*)(intptr_t)v3828;
	*(i8*)(intptr_t)(ws+3704) = v3829;
	i8 v3830 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v3830)();

	goto c01_02c6;

c01_02cb:;

}

// NodeWidth workspace at ws+3480 length ws+9
void f167_NodeWidth(void) {

	i1 v3831 = (i1)+0;
	i8 v3832 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v3832 = v3831;

	i8 v3833 = (i8)(intptr_t)(ws+3480);
	i8 v3834 = *(i8*)(intptr_t)v3833;
	i8 v3835 = v3834+(+24);
	i8 v3836 = *(i8*)(intptr_t)v3835;
	i8 v3837 = (i8)+0;
	if (v3836==v3837) goto c01_02d0; else goto c01_02cf;

c01_02cf:;

	i8 v3838 = (i8)(intptr_t)(ws+3480);
	i8 v3839 = *(i8*)(intptr_t)v3838;
	i8 v3840 = v3839+(+24);
	i8 v3841 = *(i8*)(intptr_t)v3840;
	i8 v3842 = v3841+(+48);
	i2 v3843 = *(i2*)(intptr_t)v3842;
	i1 v3844 = v3843;
	i8 v3845 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v3845 = v3844;

c01_02d0:;

c01_02cc:;

}
const i1 c01_s00fb[] = { 0x62,0x61,0x64,0x20,0x66,0x6f,0x6c,0x64,0 };
	void f77_SimpleError(void);

// midcodec_i_bad_fold workspace at ws+3656 length ws+0
void f168_midcodec_i_bad_fold(void) {

	i8 v3846 = (i8)(intptr_t)c01_s00fb;
	*(i8*)(intptr_t)(ws+3672) = v3846;
	i8 v3847 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v3847)();

}
	void f168_midcodec_i_bad_fold(void);

// FoldConstant1 workspace at ws+3480 length ws+24
void f169_FoldConstant1(void) {

	i8 v3848 = (i8)(intptr_t)(ws+3488);
	i8 v3849 = *(i8*)(intptr_t)v3848;
	i4 v3850 = *(i4*)(intptr_t)v3849;
	i8 v3851 = (i8)(intptr_t)(ws+3500);
	*(i4*)(intptr_t)v3851 = v3850;

	i8 v3852 = (i8)(intptr_t)(ws+3480);
	i1 v3853 = *(i1*)(intptr_t)v3852;

	if (v3853 != +106) goto c01_02d2;

	i8 v3854 = (i8)(intptr_t)(ws+3500);
	i4 v3855 = *(i4*)(intptr_t)v3854;
	i4 v3856 = ~v3855;
	i8 v3857 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3857 = v3856;

	goto c01_02d1;

c01_02d2:;

	if (v3853 != +111) goto c01_02d3;

	i8 v3858 = (i8)(intptr_t)(ws+3500);
	i4 v3859 = *(i4*)(intptr_t)v3858;
	i4 v3860 = -v3859;
	i8 v3861 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3861 = v3860;

	goto c01_02d1;

c01_02d3:;

	i8 v3862 = (i8)(intptr_t)(f168_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v3862)();

c01_02d1:;


}
	void f168_midcodec_i_bad_fold(void);

// FoldConstant2 workspace at ws+3616 length ws+36
void f170_FoldConstant2(void) {

	i8 v3863 = (i8)(intptr_t)(ws+3624);
	i8 v3864 = *(i8*)(intptr_t)v3863;
	i4 v3865 = *(i4*)(intptr_t)v3864;
	i8 v3866 = (i8)(intptr_t)(ws+3644);
	*(i4*)(intptr_t)v3866 = v3865;

	i8 v3867 = (i8)(intptr_t)(ws+3632);
	i8 v3868 = *(i8*)(intptr_t)v3867;
	i4 v3869 = *(i4*)(intptr_t)v3868;
	i8 v3870 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v3870 = v3869;

	i8 v3871 = (i8)(intptr_t)(ws+3616);
	i1 v3872 = *(i1*)(intptr_t)v3871;

	if (v3872 != +156) goto c01_02d5;

	i8 v3873 = (i8)(intptr_t)(ws+3644);
	i4 v3874 = *(i4*)(intptr_t)v3873;
	i8 v3875 = (i8)(intptr_t)(ws+3648);
	i4 v3876 = *(i4*)(intptr_t)v3875;
	i4 v3877 = v3874+v3876;
	i8 v3878 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3878 = v3877;

	goto c01_02d4;

c01_02d5:;

	if (v3872 != +131) goto c01_02d6;

	i8 v3879 = (i8)(intptr_t)(ws+3644);
	i4 v3880 = *(i4*)(intptr_t)v3879;
	i8 v3881 = (i8)(intptr_t)(ws+3648);
	i4 v3882 = *(i4*)(intptr_t)v3881;
	i4 v3883 = v3880-v3882;
	i8 v3884 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3884 = v3883;

	goto c01_02d4;

c01_02d6:;

	if (v3872 != +161) goto c01_02d7;

	i8 v3885 = (i8)(intptr_t)(ws+3644);
	i4 v3886 = *(i4*)(intptr_t)v3885;
	i8 v3887 = (i8)(intptr_t)(ws+3648);
	i4 v3888 = *(i4*)(intptr_t)v3887;
	i4 v3889 = v3886*v3888;
	i8 v3890 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3890 = v3889;

	goto c01_02d4;

c01_02d7:;

	if (v3872 != +136) goto c01_02d8;

	i8 v3891 = (i8)(intptr_t)(ws+3644);
	i4 v3892 = *(i4*)(intptr_t)v3891;
	i8 v3893 = (i8)(intptr_t)(ws+3648);
	i4 v3894 = *(i4*)(intptr_t)v3893;
	i4 v3895 = v3892/v3894;
	i8 v3896 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3896 = v3895;

	goto c01_02d4;

c01_02d8:;

	if (v3872 != +141) goto c01_02d9;

	i8 v3897 = (i8)(intptr_t)(ws+3644);
	i4 v3898 = *(i4*)(intptr_t)v3897;
	i8 v3899 = (i8)(intptr_t)(ws+3648);
	i4 v3900 = *(i4*)(intptr_t)v3899;
	i4 v3901 = (s4)v3898/(s4)v3900;
	i8 v3902 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3902 = v3901;

	goto c01_02d4;

c01_02d9:;

	if (v3872 != +146) goto c01_02da;

	i8 v3903 = (i8)(intptr_t)(ws+3644);
	i4 v3904 = *(i4*)(intptr_t)v3903;
	i8 v3905 = (i8)(intptr_t)(ws+3648);
	i4 v3906 = *(i4*)(intptr_t)v3905;
	i4 v3907 = v3904%v3906;
	i8 v3908 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3908 = v3907;

	goto c01_02d4;

c01_02da:;

	if (v3872 != +151) goto c01_02db;

	i8 v3909 = (i8)(intptr_t)(ws+3644);
	i4 v3910 = *(i4*)(intptr_t)v3909;
	i8 v3911 = (i8)(intptr_t)(ws+3648);
	i4 v3912 = *(i4*)(intptr_t)v3911;
	i4 v3913 = (s4)v3910%(s4)v3912;
	i8 v3914 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3914 = v3913;

	goto c01_02d4;

c01_02db:;

	if (v3872 != +166) goto c01_02dc;

	i8 v3915 = (i8)(intptr_t)(ws+3644);
	i4 v3916 = *(i4*)(intptr_t)v3915;
	i8 v3917 = (i8)(intptr_t)(ws+3648);
	i4 v3918 = *(i4*)(intptr_t)v3917;
	i4 v3919 = v3916&v3918;
	i8 v3920 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3920 = v3919;

	goto c01_02d4;

c01_02dc:;

	if (v3872 != +171) goto c01_02dd;

	i8 v3921 = (i8)(intptr_t)(ws+3644);
	i4 v3922 = *(i4*)(intptr_t)v3921;
	i8 v3923 = (i8)(intptr_t)(ws+3648);
	i4 v3924 = *(i4*)(intptr_t)v3923;
	i4 v3925 = v3922|v3924;
	i8 v3926 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3926 = v3925;

	goto c01_02d4;

c01_02dd:;

	if (v3872 != +176) goto c01_02de;

	i8 v3927 = (i8)(intptr_t)(ws+3644);
	i4 v3928 = *(i4*)(intptr_t)v3927;
	i8 v3929 = (i8)(intptr_t)(ws+3648);
	i4 v3930 = *(i4*)(intptr_t)v3929;
	i4 v3931 = v3928^v3930;
	i8 v3932 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3932 = v3931;

	goto c01_02d4;

c01_02de:;

	if (v3872 != +116) goto c01_02df;

	i8 v3933 = (i8)(intptr_t)(ws+3644);
	i4 v3934 = *(i4*)(intptr_t)v3933;
	i8 v3935 = (i8)(intptr_t)(ws+3648);
	i4 v3936 = *(i4*)(intptr_t)v3935;
	i1 v3937 = (s1)(s4)v3936;
	i4 v3938 = ((i4)v3934)<<v3937;
	i8 v3939 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3939 = v3938;

	goto c01_02d4;

c01_02df:;

	if (v3872 != +121) goto c01_02e0;

	i8 v3940 = (i8)(intptr_t)(ws+3644);
	i4 v3941 = *(i4*)(intptr_t)v3940;
	i8 v3942 = (i8)(intptr_t)(ws+3648);
	i4 v3943 = *(i4*)(intptr_t)v3942;
	i1 v3944 = (s1)(s4)v3943;
	i4 v3945 = ((i4)v3941)>>v3944;
	i8 v3946 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3946 = v3945;

	goto c01_02d4;

c01_02e0:;

	if (v3872 != +126) goto c01_02e1;

	i8 v3947 = (i8)(intptr_t)(ws+3644);
	i4 v3948 = *(i4*)(intptr_t)v3947;
	i8 v3949 = (i8)(intptr_t)(ws+3648);
	i4 v3950 = *(i4*)(intptr_t)v3949;
	i1 v3951 = (s1)(s4)v3950;
	i4 v3952 = ((s4)v3948)>>v3951;
	i8 v3953 = (i8)(intptr_t)(ws+3640);
	*(i4*)(intptr_t)v3953 = v3952;

	goto c01_02d4;

c01_02e1:;

	i8 v3954 = (i8)(intptr_t)(f168_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v3954)();

c01_02d4:;


}
	void f169_FoldConstant1(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC1Op workspace at ws+3440 length ws+40
void f171_MidC1Op(void) {

	i8 v3955 = (i8)(intptr_t)(ws+3448);
	i8 v3956 = *(i8*)(intptr_t)v3955;
	i8 v3957 = v3956+(+48);
	i1 v3958 = *(i1*)(intptr_t)v3957;
	i1 v3959 = (i1)+40;
	if (v3958==v3959) goto c01_02e5; else goto c01_02e6;

c01_02e5:;

	i8 v3960 = (i8)(intptr_t)(ws+3440);
	i1 v3961 = *(i1*)(intptr_t)v3960;
	*(i1*)(intptr_t)(ws+3480) = v3961;
	i8 v3962 = (i8)(intptr_t)(ws+3448);
	i8 v3963 = *(i8*)(intptr_t)v3962;
	*(i8*)(intptr_t)(ws+3488) = v3963;
	i8 v3964 = (i8)(intptr_t)(f169_FoldConstant1);

	((void(*)(void))(intptr_t)v3964)();

	i4 v3965 = *(i4*)(intptr_t)(ws+3496);
	i8 v3966 = (i8)(intptr_t)(ws+3464);
	*(i4*)(intptr_t)v3966 = v3965;

	i8 v3967 = (i8)(intptr_t)(ws+3464);
	i4 v3968 = *(i4*)(intptr_t)v3967;
	i8 v3969 = (i8)(intptr_t)(ws+3448);
	i8 v3970 = *(i8*)(intptr_t)v3969;
	*(i4*)(intptr_t)v3970 = v3968;

	i8 v3971 = (i8)(intptr_t)(ws+3448);
	i8 v3972 = *(i8*)(intptr_t)v3971;
	i8 v3973 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3973 = v3972;

	goto c01_02e2;

c01_02e6:;

	i8 v3974 = (i8)(intptr_t)(ws+3441);
	i1 v3975 = *(i1*)(intptr_t)v3974;
	*(i1*)(intptr_t)(ws+3616) = v3975;
	i8 v3976 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3976)();

	i1 v3977 = *(i1*)(intptr_t)(ws+3617);
	i8 v3978 = (i8)(intptr_t)(ws+3468);
	*(i1*)(intptr_t)v3978 = v3977;

	i8 v3979 = (i8)(intptr_t)(ws+3440);
	i1 v3980 = *(i1*)(intptr_t)v3979;
	i8 v3981 = (i8)(intptr_t)(ws+3468);
	i1 v3982 = *(i1*)(intptr_t)v3981;
	i1 v3983 = v3980+v3982;
	*(i1*)(intptr_t)(ws+3640) = v3983;
	i8 v3984 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3984)();

	i8 v3985 = *(i8*)(intptr_t)(ws+3648);
	i8 v3986 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3986 = v3985;

	i8 v3987 = (i8)(intptr_t)(ws+3472);
	i8 v3988 = *(i8*)(intptr_t)v3987;
	i8 v3989 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3989 = v3988;

	i8 v3990 = (i8)(intptr_t)(ws+3448);
	i8 v3991 = *(i8*)(intptr_t)v3990;
	i8 v3992 = (i8)(intptr_t)(ws+3456);
	i8 v3993 = *(i8*)(intptr_t)v3992;
	i8 v3994 = v3993+(+32);
	*(i8*)(intptr_t)v3994 = v3991;

c01_02e2:;

}

// GetPowerOfTwo workspace at ws+3616 length ws+5
void f172_GetPowerOfTwo(void) {

	i1 v3995 = (i1)+0;
	i8 v3996 = (i8)(intptr_t)(ws+3620);
	*(i1*)(intptr_t)v3996 = v3995;

	i4 v3997 = (i4)+0;
	i8 v3998 = (i8)(intptr_t)(ws+3616);
	i4 v3999 = *(i4*)(intptr_t)v3998;
	if ((s4)v3997<(s4)v3999) goto c01_02ee; else goto c01_02ed;

c01_02ee:;

	i8 v4000 = (i8)(intptr_t)(ws+3616);
	i4 v4001 = *(i4*)(intptr_t)v4000;
	i8 v4002 = (i8)(intptr_t)(ws+3616);
	i4 v4003 = *(i4*)(intptr_t)v4002;
	i4 v4004 = v4003+(-1);
	i4 v4005 = v4001&v4004;
	i4 v4006 = (i4)+0;
	if (v4005==v4006) goto c01_02ec; else goto c01_02ed;

c01_02ec:;

c01_02ef:;

	i8 v4007 = (i8)(intptr_t)(ws+3616);
	i4 v4008 = *(i4*)(intptr_t)v4007;
	i4 v4009 = (i4)+0;
	if (v4008==v4009) goto c01_02f4; else goto c01_02f3;

c01_02f3:;

	i8 v4010 = (i8)(intptr_t)(ws+3620);
	i1 v4011 = *(i1*)(intptr_t)v4010;
	i1 v4012 = v4011+(+1);
	i8 v4013 = (i8)(intptr_t)(ws+3620);
	*(i1*)(intptr_t)v4013 = v4012;

	i8 v4014 = (i8)(intptr_t)(ws+3616);
	i4 v4015 = *(i4*)(intptr_t)v4014;
	i1 v4016 = (i1)+1;
	i4 v4017 = ((s4)v4015)>>v4016;
	i8 v4018 = (i8)(intptr_t)(ws+3616);
	*(i4*)(intptr_t)v4018 = v4017;

	goto c01_02ef;

c01_02f4:;

c01_02ed:;

c01_02e7:;

}
	void f170_FoldConstant2(void);
	void f123_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f172_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f123_MidConstant(void);
	void f172_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f123_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f170_FoldConstant2(void);
	void f64_Discard(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC2Op workspace at ws+3504 length ws+112
void f173_MidC2Op(void) {

	i8 v4019 = (i8)(intptr_t)(ws+3504);
	i1 v4020 = *(i1*)(intptr_t)v4019;
	i1 v4021 = (i1)+131;
	if (v4020==v4021) goto c01_02fc; else goto c01_02fb;

c01_02fc:;

	i8 v4022 = (i8)(intptr_t)(ws+3520);
	i8 v4023 = *(i8*)(intptr_t)v4022;
	i8 v4024 = v4023+(+48);
	i1 v4025 = *(i1*)(intptr_t)v4024;
	i1 v4026 = (i1)+40;
	if (v4025==v4026) goto c01_02fa; else goto c01_02fb;

c01_02fa:;

	i8 v4027 = (i8)(intptr_t)(ws+3520);
	i8 v4028 = *(i8*)(intptr_t)v4027;
	i4 v4029 = *(i4*)(intptr_t)v4028;
	i4 v4030 = -v4029;
	i8 v4031 = (i8)(intptr_t)(ws+3520);
	i8 v4032 = *(i8*)(intptr_t)v4031;
	*(i4*)(intptr_t)v4032 = v4030;

	i1 v4033 = (i1)+156;
	i8 v4034 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4034 = v4033;

c01_02fb:;

c01_02f5:;

	i8 v4035 = (i8)(intptr_t)(ws+3504);
	i1 v4036 = *(i1*)(intptr_t)v4035;
	i1 v4037 = (i1)+156;
	if (v4036<v4037) goto c01_0301; else goto c01_0300;

c01_0300:;

	i8 v4038 = (i8)(intptr_t)(ws+3512);
	i8 v4039 = *(i8*)(intptr_t)v4038;
	i8 v4040 = v4039+(+48);
	i1 v4041 = *(i1*)(intptr_t)v4040;
	i1 v4042 = (i1)+40;
	if (v4041==v4042) goto c01_0305; else goto c01_0306;

c01_0305:;

	i8 v4043 = (i8)(intptr_t)(ws+3512);
	i8 v4044 = *(i8*)(intptr_t)v4043;
	i8 v4045 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4045 = v4044;

	i8 v4046 = (i8)(intptr_t)(ws+3520);
	i8 v4047 = *(i8*)(intptr_t)v4046;
	i8 v4048 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4048 = v4047;

	i8 v4049 = (i8)(intptr_t)(ws+3536);
	i8 v4050 = *(i8*)(intptr_t)v4049;
	i8 v4051 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4051 = v4050;

c01_0306:;

c01_0302:;

	i8 v4052 = (i8)(intptr_t)(ws+3520);
	i8 v4053 = *(i8*)(intptr_t)v4052;
	i8 v4054 = v4053+(+48);
	i1 v4055 = *(i1*)(intptr_t)v4054;
	i1 v4056 = (i1)+40;
	if (v4055==v4056) goto c01_0314; else goto c01_0311;

c01_0314:;

	i8 v4057 = (i8)(intptr_t)(ws+3512);
	i8 v4058 = *(i8*)(intptr_t)v4057;
	i8 v4059 = v4058+(+48);
	i1 v4060 = *(i1*)(intptr_t)v4059;
	i8 v4061 = (i8)(intptr_t)(ws+3504);
	i1 v4062 = *(i1*)(intptr_t)v4061;
	if (v4060<v4062) goto c01_0311; else goto c01_0313;

c01_0313:;

	i8 v4063 = (i8)(intptr_t)(ws+3504);
	i1 v4064 = *(i1*)(intptr_t)v4063;
	i1 v4065 = v4064+(+4);
	i8 v4066 = (i8)(intptr_t)(ws+3512);
	i8 v4067 = *(i8*)(intptr_t)v4066;
	i8 v4068 = v4067+(+48);
	i1 v4069 = *(i1*)(intptr_t)v4068;
	if (v4065<v4069) goto c01_0311; else goto c01_0312;

c01_0312:;

	i8 v4070 = (i8)(intptr_t)(ws+3512);
	i8 v4071 = *(i8*)(intptr_t)v4070;
	i8 v4072 = v4071+(+40);
	i8 v4073 = *(i8*)(intptr_t)v4072;
	i8 v4074 = v4073+(+48);
	i1 v4075 = *(i1*)(intptr_t)v4074;
	i1 v4076 = (i1)+40;
	if (v4075==v4076) goto c01_0310; else goto c01_0311;

c01_0310:;

	i8 v4077 = (i8)(intptr_t)(ws+3504);
	i1 v4078 = *(i1*)(intptr_t)v4077;
	*(i1*)(intptr_t)(ws+3616) = v4078;
	i8 v4079 = (i8)(intptr_t)(ws+3512);
	i8 v4080 = *(i8*)(intptr_t)v4079;
	i8 v4081 = v4080+(+40);
	i8 v4082 = *(i8*)(intptr_t)v4081;
	*(i8*)(intptr_t)(ws+3624) = v4082;
	i8 v4083 = (i8)(intptr_t)(ws+3520);
	i8 v4084 = *(i8*)(intptr_t)v4083;
	*(i8*)(intptr_t)(ws+3632) = v4084;
	i8 v4085 = (i8)(intptr_t)(f170_FoldConstant2);

	((void(*)(void))(intptr_t)v4085)();

	i4 v4086 = *(i4*)(intptr_t)(ws+3640);
	i8 v4087 = (i8)(intptr_t)(ws+3544);
	*(i4*)(intptr_t)v4087 = v4086;

	i8 v4088 = (i8)(intptr_t)(ws+3544);
	i4 v4089 = *(i4*)(intptr_t)v4088;
	*(i4*)(intptr_t)(ws+3616) = v4089;
	i8 v4090 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v4090)();

	i8 v4091 = *(i8*)(intptr_t)(ws+3624);
	i8 v4092 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v4092 = v4091;

	i8 v4093 = (i8)(intptr_t)(ws+3552);
	i8 v4094 = *(i8*)(intptr_t)v4093;
	i8 v4095 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4095 = v4094;

	i8 v4096 = (i8)(intptr_t)(ws+3520);
	i8 v4097 = *(i8*)(intptr_t)v4096;
	*(i8*)(intptr_t)(ws+3616) = v4097;
	i8 v4098 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4098)();

	i8 v4099 = (i8)(intptr_t)(ws+3536);
	i8 v4100 = *(i8*)(intptr_t)v4099;
	i8 v4101 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4101 = v4100;

	i8 v4102 = (i8)(intptr_t)(ws+3512);
	i8 v4103 = *(i8*)(intptr_t)v4102;
	i8 v4104 = v4103+(+32);
	i8 v4105 = *(i8*)(intptr_t)v4104;
	i8 v4106 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4106 = v4105;

	i8 v4107 = (i8)+0;
	i8 v4108 = (i8)(intptr_t)(ws+3512);
	i8 v4109 = *(i8*)(intptr_t)v4108;
	i8 v4110 = v4109+(+32);
	*(i8*)(intptr_t)v4110 = v4107;

	i8 v4111 = (i8)(intptr_t)(ws+3512);
	i8 v4112 = *(i8*)(intptr_t)v4111;
	*(i8*)(intptr_t)(ws+3616) = v4112;
	i8 v4113 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4113)();

	i8 v4114 = (i8)(intptr_t)(ws+3536);
	i8 v4115 = *(i8*)(intptr_t)v4114;
	i8 v4116 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4116 = v4115;

c01_0311:;

c01_0307:;

c01_0301:;

c01_02fd:;

	i8 v4117 = (i8)(intptr_t)(ws+3512);
	i8 v4118 = *(i8*)(intptr_t)v4117;
	i8 v4119 = v4118+(+48);
	i1 v4120 = *(i1*)(intptr_t)v4119;
	i1 v4121 = (i1)+40;
	if (v4120==v4121) goto c01_031b; else goto c01_031c;

c01_031c:;

	i8 v4122 = (i8)(intptr_t)(ws+3520);
	i8 v4123 = *(i8*)(intptr_t)v4122;
	i8 v4124 = v4123+(+48);
	i1 v4125 = *(i1*)(intptr_t)v4124;
	i1 v4126 = (i1)+40;
	if (v4125==v4126) goto c01_031a; else goto c01_031b;

c01_031a:;

	i8 v4127 = (i8)(intptr_t)(ws+3504);
	i1 v4128 = *(i1*)(intptr_t)v4127;
	i1 v4129 = (i1)+161;
	if (v4128==v4129) goto c01_0324; else goto c01_0327;

c01_0327:;

	i8 v4130 = (i8)(intptr_t)(ws+3504);
	i1 v4131 = *(i1*)(intptr_t)v4130;
	i1 v4132 = (i1)+141;
	if (v4131==v4132) goto c01_0324; else goto c01_0326;

c01_0326:;

	i8 v4133 = (i8)(intptr_t)(ws+3504);
	i1 v4134 = *(i1*)(intptr_t)v4133;
	i1 v4135 = (i1)+136;
	if (v4134==v4135) goto c01_0324; else goto c01_0325;

c01_0324:;

	i8 v4136 = (i8)(intptr_t)(ws+3520);
	i8 v4137 = *(i8*)(intptr_t)v4136;
	i4 v4138 = *(i4*)(intptr_t)v4137;
	i8 v4139 = (i8)(intptr_t)(ws+3560);
	*(i4*)(intptr_t)v4139 = v4138;

	i8 v4140 = (i8)(intptr_t)(ws+3560);
	i4 v4141 = *(i4*)(intptr_t)v4140;
	*(i4*)(intptr_t)(ws+3616) = v4141;
	i8 v4142 = (i8)(intptr_t)(f172_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4142)();

	i1 v4143 = *(i1*)(intptr_t)(ws+3620);
	i8 v4144 = (i8)(intptr_t)(ws+3564);
	*(i1*)(intptr_t)v4144 = v4143;

	i8 v4145 = (i8)(intptr_t)(ws+3564);
	i1 v4146 = *(i1*)(intptr_t)v4145;
	i8 v4147 = (i8)(intptr_t)(ws+3565);
	*(i1*)(intptr_t)v4147 = v4146;

	i8 v4148 = (i8)(intptr_t)(ws+3565);
	i1 v4149 = *(i1*)(intptr_t)v4148;
	i1 v4150 = (i1)+0;
	if (v4149==v4150) goto c01_032c; else goto c01_032b;

c01_032b:;

	i8 v4151 = (i8)(intptr_t)(ws+3520);
	i8 v4152 = *(i8*)(intptr_t)v4151;
	*(i8*)(intptr_t)(ws+3616) = v4152;
	i8 v4153 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4153)();

	i8 v4154 = (i8)(intptr_t)(ws+3565);
	i1 v4155 = *(i1*)(intptr_t)v4154;
	i1 v4156 = v4155+(-1);
	i4 v4157 = v4156;
	*(i4*)(intptr_t)(ws+3616) = v4157;
	i8 v4158 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v4158)();

	i8 v4159 = *(i8*)(intptr_t)(ws+3624);
	i8 v4160 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v4160 = v4159;

	i8 v4161 = (i8)(intptr_t)(ws+3568);
	i8 v4162 = *(i8*)(intptr_t)v4161;
	i8 v4163 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4163 = v4162;

	i8 v4164 = (i8)(intptr_t)(ws+3504);
	i1 v4165 = *(i1*)(intptr_t)v4164;

	if (v4165 != +161) goto c01_032e;

	i1 v4166 = (i1)+116;
	i8 v4167 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4167 = v4166;

	goto c01_032d;

c01_032e:;

	if (v4165 != +141) goto c01_032f;

	i1 v4168 = (i1)+126;
	i8 v4169 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4169 = v4168;

	goto c01_032d;

c01_032f:;

	if (v4165 != +136) goto c01_0330;

	i1 v4170 = (i1)+121;
	i8 v4171 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4171 = v4170;

c01_0330:;

c01_032d:;


c01_032c:;

c01_0328:;

c01_0325:;

c01_031d:;

	i8 v4172 = (i8)(intptr_t)(ws+3504);
	i1 v4173 = *(i1*)(intptr_t)v4172;
	i1 v4174 = (i1)+146;
	if (v4173==v4174) goto c01_0334; else goto c01_0335;

c01_0334:;

	i8 v4175 = (i8)(intptr_t)(ws+3520);
	i8 v4176 = *(i8*)(intptr_t)v4175;
	i4 v4177 = *(i4*)(intptr_t)v4176;
	i8 v4178 = (i8)(intptr_t)(ws+3560);
	*(i4*)(intptr_t)v4178 = v4177;

	i8 v4179 = (i8)(intptr_t)(ws+3560);
	i4 v4180 = *(i4*)(intptr_t)v4179;
	*(i4*)(intptr_t)(ws+3616) = v4180;
	i8 v4181 = (i8)(intptr_t)(f172_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4181)();

	i1 v4182 = *(i1*)(intptr_t)(ws+3620);
	i8 v4183 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v4183 = v4182;

	i8 v4184 = (i8)(intptr_t)(ws+3576);
	i1 v4185 = *(i1*)(intptr_t)v4184;
	i8 v4186 = (i8)(intptr_t)(ws+3565);
	*(i1*)(intptr_t)v4186 = v4185;

	i8 v4187 = (i8)(intptr_t)(ws+3565);
	i1 v4188 = *(i1*)(intptr_t)v4187;
	i1 v4189 = (i1)+0;
	if (v4188==v4189) goto c01_033a; else goto c01_0339;

c01_0339:;

	i8 v4190 = (i8)(intptr_t)(ws+3520);
	i8 v4191 = *(i8*)(intptr_t)v4190;
	*(i8*)(intptr_t)(ws+3616) = v4191;
	i8 v4192 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4192)();

	i8 v4193 = (i8)(intptr_t)(ws+3560);
	i4 v4194 = *(i4*)(intptr_t)v4193;
	i4 v4195 = v4194+(-1);
	*(i4*)(intptr_t)(ws+3616) = v4195;
	i8 v4196 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v4196)();

	i8 v4197 = *(i8*)(intptr_t)(ws+3624);
	i8 v4198 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v4198 = v4197;

	i8 v4199 = (i8)(intptr_t)(ws+3584);
	i8 v4200 = *(i8*)(intptr_t)v4199;
	i8 v4201 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4201 = v4200;

	i1 v4202 = (i1)+166;
	i8 v4203 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4203 = v4202;

c01_033a:;

c01_0336:;

c01_0335:;

c01_0331:;

	i8 v4204 = (i8)(intptr_t)(ws+3504);
	i1 v4205 = *(i1*)(intptr_t)v4204;
	i1 v4206 = (i1)+116;
	if (v4205==v4206) goto c01_0342; else goto c01_0345;

c01_0345:;

	i8 v4207 = (i8)(intptr_t)(ws+3504);
	i1 v4208 = *(i1*)(intptr_t)v4207;
	i1 v4209 = (i1)+121;
	if (v4208==v4209) goto c01_0342; else goto c01_0344;

c01_0344:;

	i8 v4210 = (i8)(intptr_t)(ws+3504);
	i1 v4211 = *(i1*)(intptr_t)v4210;
	i1 v4212 = (i1)+126;
	if (v4211==v4212) goto c01_0342; else goto c01_0343;

c01_0342:;

	i8 v4213 = (i8)(intptr_t)(ws+3520);
	i8 v4214 = *(i8*)(intptr_t)v4213;
	i4 v4215 = *(i4*)(intptr_t)v4214;
	i4 v4216 = (i4)+0;
	if (v4215==v4216) goto c01_0349; else goto c01_034a;

c01_0349:;

	i8 v4217 = (i8)(intptr_t)(ws+3520);
	i8 v4218 = *(i8*)(intptr_t)v4217;
	*(i8*)(intptr_t)(ws+3616) = v4218;
	i8 v4219 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4219)();

	i8 v4220 = (i8)(intptr_t)(ws+3512);
	i8 v4221 = *(i8*)(intptr_t)v4220;
	i8 v4222 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4222 = v4221;

	return;

c01_034a:;

c01_0346:;

c01_0343:;

c01_033b:;

	i8 v4223 = (i8)(intptr_t)(ws+3504);
	i1 v4224 = *(i1*)(intptr_t)v4223;
	i1 v4225 = (i1)+156;
	if (v4224==v4225) goto c01_0350; else goto c01_0352;

c01_0352:;

	i8 v4226 = (i8)(intptr_t)(ws+3504);
	i1 v4227 = *(i1*)(intptr_t)v4226;
	i1 v4228 = (i1)+131;
	if (v4227==v4228) goto c01_0350; else goto c01_0351;

c01_0350:;

	i8 v4229 = (i8)(intptr_t)(ws+3520);
	i8 v4230 = *(i8*)(intptr_t)v4229;
	i4 v4231 = *(i4*)(intptr_t)v4230;
	i4 v4232 = (i4)+0;
	if (v4231==v4232) goto c01_0356; else goto c01_0357;

c01_0356:;

	i8 v4233 = (i8)(intptr_t)(ws+3520);
	i8 v4234 = *(i8*)(intptr_t)v4233;
	*(i8*)(intptr_t)(ws+3616) = v4234;
	i8 v4235 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4235)();

	i8 v4236 = (i8)(intptr_t)(ws+3512);
	i8 v4237 = *(i8*)(intptr_t)v4236;
	i8 v4238 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4238 = v4237;

	return;

c01_0357:;

c01_0353:;

	i8 v4239 = (i8)(intptr_t)(ws+3512);
	i8 v4240 = *(i8*)(intptr_t)v4239;
	i8 v4241 = v4240+(+48);
	i1 v4242 = *(i1*)(intptr_t)v4241;
	i1 v4243 = (i1)+42;
	if (v4242==v4243) goto c01_035b; else goto c01_035c;

c01_035b:;

	i8 v4244 = (i8)(intptr_t)(ws+3520);
	i8 v4245 = *(i8*)(intptr_t)v4244;
	i4 v4246 = *(i4*)(intptr_t)v4245;
	i2 v4247 = (s2)(s4)v4246;
	i8 v4248 = (i8)(intptr_t)(ws+3592);
	*(i2*)(intptr_t)v4248 = v4247;

	i8 v4249 = (i8)(intptr_t)(ws+3504);
	i1 v4250 = *(i1*)(intptr_t)v4249;

	if (v4250 != +156) goto c01_035e;

	i8 v4251 = (i8)(intptr_t)(ws+3512);
	i8 v4252 = *(i8*)(intptr_t)v4251;
	i8 v4253 = v4252+(+8);
	i2 v4254 = *(i2*)(intptr_t)v4253;
	i8 v4255 = (i8)(intptr_t)(ws+3592);
	i2 v4256 = *(i2*)(intptr_t)v4255;
	i2 v4257 = v4254+v4256;
	i8 v4258 = (i8)(intptr_t)(ws+3512);
	i8 v4259 = *(i8*)(intptr_t)v4258;
	i8 v4260 = v4259+(+8);
	*(i2*)(intptr_t)v4260 = v4257;

	i8 v4261 = (i8)(intptr_t)(ws+3520);
	i8 v4262 = *(i8*)(intptr_t)v4261;
	*(i8*)(intptr_t)(ws+3616) = v4262;
	i8 v4263 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4263)();

	i8 v4264 = (i8)(intptr_t)(ws+3512);
	i8 v4265 = *(i8*)(intptr_t)v4264;
	i8 v4266 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4266 = v4265;

	return;

c01_035e:;

	if (v4250 != +131) goto c01_035f;

	i8 v4267 = (i8)(intptr_t)(ws+3512);
	i8 v4268 = *(i8*)(intptr_t)v4267;
	i8 v4269 = v4268+(+8);
	i2 v4270 = *(i2*)(intptr_t)v4269;
	i8 v4271 = (i8)(intptr_t)(ws+3592);
	i2 v4272 = *(i2*)(intptr_t)v4271;
	i2 v4273 = v4270-v4272;
	i8 v4274 = (i8)(intptr_t)(ws+3512);
	i8 v4275 = *(i8*)(intptr_t)v4274;
	i8 v4276 = v4275+(+8);
	*(i2*)(intptr_t)v4276 = v4273;

	i8 v4277 = (i8)(intptr_t)(ws+3520);
	i8 v4278 = *(i8*)(intptr_t)v4277;
	*(i8*)(intptr_t)(ws+3616) = v4278;
	i8 v4279 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4279)();

	i8 v4280 = (i8)(intptr_t)(ws+3512);
	i8 v4281 = *(i8*)(intptr_t)v4280;
	i8 v4282 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4282 = v4281;

	return;

c01_035f:;

c01_035d:;


c01_035c:;

c01_0358:;

c01_0351:;

c01_034b:;

c01_031b:;

c01_0315:;

	i8 v4283 = (i8)(intptr_t)(ws+3512);
	i8 v4284 = *(i8*)(intptr_t)v4283;
	i8 v4285 = v4284+(+48);
	i1 v4286 = *(i1*)(intptr_t)v4285;
	i1 v4287 = (i1)+40;
	if (v4286==v4287) goto c01_0367; else goto c01_0366;

c01_0367:;

	i8 v4288 = (i8)(intptr_t)(ws+3520);
	i8 v4289 = *(i8*)(intptr_t)v4288;
	i8 v4290 = v4289+(+48);
	i1 v4291 = *(i1*)(intptr_t)v4290;
	i1 v4292 = (i1)+40;
	if (v4291==v4292) goto c01_0365; else goto c01_0366;

c01_0365:;

	i8 v4293 = (i8)(intptr_t)(ws+3504);
	i1 v4294 = *(i1*)(intptr_t)v4293;
	*(i1*)(intptr_t)(ws+3616) = v4294;
	i8 v4295 = (i8)(intptr_t)(ws+3512);
	i8 v4296 = *(i8*)(intptr_t)v4295;
	*(i8*)(intptr_t)(ws+3624) = v4296;
	i8 v4297 = (i8)(intptr_t)(ws+3520);
	i8 v4298 = *(i8*)(intptr_t)v4297;
	*(i8*)(intptr_t)(ws+3632) = v4298;
	i8 v4299 = (i8)(intptr_t)(f170_FoldConstant2);

	((void(*)(void))(intptr_t)v4299)();

	i4 v4300 = *(i4*)(intptr_t)(ws+3640);
	i8 v4301 = (i8)(intptr_t)(ws+3596);
	*(i4*)(intptr_t)v4301 = v4300;

	i8 v4302 = (i8)(intptr_t)(ws+3596);
	i4 v4303 = *(i4*)(intptr_t)v4302;
	i8 v4304 = (i8)(intptr_t)(ws+3512);
	i8 v4305 = *(i8*)(intptr_t)v4304;
	*(i4*)(intptr_t)v4305 = v4303;

	i8 v4306 = (i8)(intptr_t)(ws+3520);
	i8 v4307 = *(i8*)(intptr_t)v4306;
	*(i8*)(intptr_t)(ws+3616) = v4307;
	i8 v4308 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4308)();

	i8 v4309 = (i8)(intptr_t)(ws+3512);
	i8 v4310 = *(i8*)(intptr_t)v4309;
	i8 v4311 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4311 = v4310;

	return;

c01_0366:;

c01_0360:;

	i8 v4312 = (i8)(intptr_t)(ws+3505);
	i1 v4313 = *(i1*)(intptr_t)v4312;
	*(i1*)(intptr_t)(ws+3616) = v4313;
	i8 v4314 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4314)();

	i1 v4315 = *(i1*)(intptr_t)(ws+3617);
	i8 v4316 = (i8)(intptr_t)(ws+3600);
	*(i1*)(intptr_t)v4316 = v4315;

	i8 v4317 = (i8)(intptr_t)(ws+3504);
	i1 v4318 = *(i1*)(intptr_t)v4317;
	i8 v4319 = (i8)(intptr_t)(ws+3600);
	i1 v4320 = *(i1*)(intptr_t)v4319;
	i1 v4321 = v4318+v4320;
	*(i1*)(intptr_t)(ws+3640) = v4321;
	i8 v4322 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4322)();

	i8 v4323 = *(i8*)(intptr_t)(ws+3648);
	i8 v4324 = (i8)(intptr_t)(ws+3608);
	*(i8*)(intptr_t)v4324 = v4323;

	i8 v4325 = (i8)(intptr_t)(ws+3608);
	i8 v4326 = *(i8*)(intptr_t)v4325;
	i8 v4327 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4327 = v4326;

	i8 v4328 = (i8)(intptr_t)(ws+3512);
	i8 v4329 = *(i8*)(intptr_t)v4328;
	i8 v4330 = (i8)(intptr_t)(ws+3528);
	i8 v4331 = *(i8*)(intptr_t)v4330;
	i8 v4332 = v4331+(+32);
	*(i8*)(intptr_t)v4332 = v4329;

	i8 v4333 = (i8)(intptr_t)(ws+3520);
	i8 v4334 = *(i8*)(intptr_t)v4333;
	i8 v4335 = (i8)(intptr_t)(ws+3528);
	i8 v4336 = *(i8*)(intptr_t)v4335;
	i8 v4337 = v4336+(+40);
	*(i8*)(intptr_t)v4337 = v4334;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidCCast workspace at ws+3504 length ws+48
void f174_MidCCast(void) {

	i8 v4338 = (i8)(intptr_t)(ws+3512);
	i8 v4339 = *(i8*)(intptr_t)v4338;
	i8 v4340 = v4339+(+48);
	i1 v4341 = *(i1*)(intptr_t)v4340;
	i1 v4342 = (i1)+40;
	if (v4341==v4342) goto c01_036b; else goto c01_036c;

c01_036b:;

	i8 v4343 = (i8)(intptr_t)(ws+3512);
	i8 v4344 = *(i8*)(intptr_t)v4343;
	i8 v4345 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4345 = v4344;

	return;

c01_036c:;

c01_0368:;

	i8 v4346 = (i8)(intptr_t)(ws+3512);
	i8 v4347 = *(i8*)(intptr_t)v4346;
	i8 v4348 = v4347+(+24);
	i8 v4349 = *(i8*)(intptr_t)v4348;
	i8 v4350 = v4349+(+48);
	i2 v4351 = *(i2*)(intptr_t)v4350;
	i1 v4352 = v4351;
	i8 v4353 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v4353 = v4352;

	i8 v4354 = (i8)(intptr_t)(ws+3536);
	i1 v4355 = *(i1*)(intptr_t)v4354;
	i8 v4356 = (i8)(intptr_t)(ws+3504);
	i1 v4357 = *(i1*)(intptr_t)v4356;
	if (v4355==v4357) goto c01_0370; else goto c01_0371;

c01_0370:;

	i8 v4358 = (i8)(intptr_t)(ws+3512);
	i8 v4359 = *(i8*)(intptr_t)v4358;
	i8 v4360 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4360 = v4359;

	goto c01_036d;

c01_0371:;

	i8 v4361 = (i8)(intptr_t)(ws+3536);
	i1 v4362 = *(i1*)(intptr_t)v4361;

	if (v4362 != +1) goto c01_0373;

	i1 v4363 = (i1)+86;
	i8 v4364 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4364 = v4363;

	goto c01_0372;

c01_0373:;

	if (v4362 != +2) goto c01_0374;

	i1 v4365 = (i1)+91;
	i8 v4366 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4366 = v4365;

	goto c01_0372;

c01_0374:;

	if (v4362 != +4) goto c01_0375;

	i1 v4367 = (i1)+96;
	i8 v4368 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4368 = v4367;

	goto c01_0372;

c01_0375:;

	if (v4362 != +8) goto c01_0376;

	i1 v4369 = (i1)+101;
	i8 v4370 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4370 = v4369;

c01_0376:;

c01_0372:;


	i8 v4371 = (i8)(intptr_t)(ws+3504);
	i1 v4372 = *(i1*)(intptr_t)v4371;
	*(i1*)(intptr_t)(ws+3616) = v4372;
	i8 v4373 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4373)();

	i1 v4374 = *(i1*)(intptr_t)(ws+3617);
	i8 v4375 = (i8)(intptr_t)(ws+3538);
	*(i1*)(intptr_t)v4375 = v4374;

	i8 v4376 = (i8)(intptr_t)(ws+3537);
	i1 v4377 = *(i1*)(intptr_t)v4376;
	i8 v4378 = (i8)(intptr_t)(ws+3538);
	i1 v4379 = *(i1*)(intptr_t)v4378;
	i1 v4380 = v4377+v4379;
	*(i1*)(intptr_t)(ws+3640) = v4380;
	i8 v4381 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4381)();

	i8 v4382 = *(i8*)(intptr_t)(ws+3648);
	i8 v4383 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4383 = v4382;

	i8 v4384 = (i8)(intptr_t)(ws+3544);
	i8 v4385 = *(i8*)(intptr_t)v4384;
	i8 v4386 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4386 = v4385;

	i8 v4387 = (i8)(intptr_t)(ws+3512);
	i8 v4388 = *(i8*)(intptr_t)v4387;
	i8 v4389 = (i8)(intptr_t)(ws+3528);
	i8 v4390 = *(i8*)(intptr_t)v4389;
	i8 v4391 = v4390+(+32);
	*(i8*)(intptr_t)v4391 = v4388;

	i8 v4392 = (i8)(intptr_t)(ws+3520);
	i1 v4393 = *(i1*)(intptr_t)v4392;
	i8 v4394 = (i8)(intptr_t)(ws+3528);
	i8 v4395 = *(i8*)(intptr_t)v4394;
	*(i1*)(intptr_t)v4395 = v4393;

c01_036d:;

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+3608 length ws+1
void f175_E_b8(void) {

	i8 v4396 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3616) = v4396;
	i8 v4397 = (i8)(intptr_t)(ws+3608);
	i1 v4398 = *(i1*)(intptr_t)v4397;
	*(i1*)(intptr_t)(ws+3624) = v4398;
	i8 v4399 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v4399)();

}
	void f175_E_b8(void);
	void f175_E_b8(void);

// E_b16 workspace at ws+3584 length ws+2
void f176_E_b16(void) {

	i8 v4400 = (i8)(intptr_t)(ws+3584);
	i2 v4401 = *(i2*)(intptr_t)v4400;
	i1 v4402 = v4401;
	*(i1*)(intptr_t)(ws+3608) = v4402;
	i8 v4403 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4403)();

	i8 v4404 = (i8)(intptr_t)(ws+3584);
	i2 v4405 = *(i2*)(intptr_t)v4404;
	i1 v4406 = (i1)+8;
	i2 v4407 = ((i2)v4405)>>v4406;
	i1 v4408 = v4407;
	*(i1*)(intptr_t)(ws+3608) = v4408;
	i8 v4409 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4409)();

}
	void f176_E_b16(void);
	void f176_E_b16(void);

// E_b32 workspace at ws+3576 length ws+4
void f177_E_b32(void) {

	i8 v4410 = (i8)(intptr_t)(ws+3576);
	i4 v4411 = *(i4*)(intptr_t)v4410;
	i2 v4412 = v4411;
	*(i2*)(intptr_t)(ws+3584) = v4412;
	i8 v4413 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4413)();

	i8 v4414 = (i8)(intptr_t)(ws+3576);
	i4 v4415 = *(i4*)(intptr_t)v4414;
	i1 v4416 = (i1)+16;
	i4 v4417 = ((i4)v4415)>>v4416;
	i2 v4418 = v4417;
	*(i2*)(intptr_t)(ws+3584) = v4418;
	i8 v4419 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4419)();

}
	void f176_E_b16(void);

// E_bsize workspace at ws+3576 length ws+2
void f178_E_bsize(void) {

	i8 v4420 = (i8)(intptr_t)(ws+3576);
	i2 v4421 = *(i2*)(intptr_t)v4420;
	*(i2*)(intptr_t)(ws+3584) = v4421;
	i8 v4422 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4422)();

}
	void f175_E_b8(void);

// E workspace at ws+3592 length ws+9
void f185_E(void) {

c01_0377:;

	i8 v4435 = (i8)(intptr_t)(ws+3592);
	i8 v4436 = *(i8*)(intptr_t)v4435;
	i1 v4437 = *(i1*)(intptr_t)v4436;
	i8 v4438 = (i8)(intptr_t)(ws+3600);
	*(i1*)(intptr_t)v4438 = v4437;

	i8 v4439 = (i8)(intptr_t)(ws+3592);
	i8 v4440 = *(i8*)(intptr_t)v4439;
	i8 v4441 = v4440+(+1);
	i8 v4442 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4442 = v4441;

	i8 v4443 = (i8)(intptr_t)(ws+3600);
	i1 v4444 = *(i1*)(intptr_t)v4443;
	i1 v4445 = (i1)+0;
	if (v4444==v4445) goto c01_037c; else goto c01_037d;

c01_037c:;

	goto c01_0378;

c01_037d:;

c01_0379:;

	i8 v4446 = (i8)(intptr_t)(ws+3600);
	i1 v4447 = *(i1*)(intptr_t)v4446;
	*(i1*)(intptr_t)(ws+3608) = v4447;
	i8 v4448 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4448)();

	goto c01_0377;

c01_0378:;

}
	void f29_StrLen(void);
	void f175_E_b8(void);
	void f185_E(void);

// E_countedstring workspace at ws+3576 length ws+16
void f186_E_countedstring(void) {

	i8 v4449 = (i8)(intptr_t)(ws+3576);
	i8 v4450 = *(i8*)(intptr_t)v4449;
	*(i8*)(intptr_t)(ws+3592) = v4450;
	i8 v4451 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v4451)();

	i8 v4452 = *(i8*)(intptr_t)(ws+3600);
	i8 v4453 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v4453 = v4452;

	i8 v4454 = (i8)(intptr_t)(ws+3584);
	i8 v4455 = *(i8*)(intptr_t)v4454;
	i1 v4456 = v4455;
	*(i1*)(intptr_t)(ws+3608) = v4456;
	i8 v4457 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4457)();

	i8 v4458 = (i8)(intptr_t)(ws+3576);
	i8 v4459 = *(i8*)(intptr_t)v4458;
	*(i8*)(intptr_t)(ws+3592) = v4459;
	i8 v4460 = (i8)(intptr_t)(f185_E);

	((void(*)(void))(intptr_t)v4460)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s00fc[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterOpenfile workspace at ws+3272 length ws+9
void f197_EmitterOpenfile(void) {

	i8 v4582 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3288) = v4582;
	i8 v4583 = (i8)(intptr_t)(ws+3272);
	i8 v4584 = *(i8*)(intptr_t)v4583;
	*(i8*)(intptr_t)(ws+3296) = v4584;
	i8 v4585 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v4585)();

	i1 v4586 = *(i1*)(intptr_t)(ws+3304);
	i8 v4587 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v4587 = v4586;

	i8 v4588 = (i8)(intptr_t)(ws+3280);
	i1 v4589 = *(i1*)(intptr_t)v4588;
	i1 v4590 = (i1)+0;
	if (v4589==v4590) goto c01_039e; else goto c01_039d;

c01_039d:;

	i8 v4591 = (i8)(intptr_t)c01_s00fc;
	*(i8*)(intptr_t)(ws+3672) = v4591;
	i8 v4592 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4592)();

c01_039e:;

c01_039a:;

}
	void f175_E_b8(void);
	void f56_FCBClose(void);
const i1 c01_s00fd[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterClosefile workspace at ws+3272 length ws+1
void f198_EmitterClosefile(void) {

	i1 v4593 = (i1)+69;
	*(i1*)(intptr_t)(ws+3608) = v4593;
	i8 v4594 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4594)();

	i8 v4595 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3392) = v4595;
	i8 v4596 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v4596)();

	i1 v4597 = *(i1*)(intptr_t)(ws+3400);
	i8 v4598 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v4598 = v4597;

	i8 v4599 = (i8)(intptr_t)(ws+3272);
	i1 v4600 = *(i1*)(intptr_t)v4599;
	i1 v4601 = (i1)+0;
	if (v4600==v4601) goto c01_03a3; else goto c01_03a2;

c01_03a2:;

	i8 v4602 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+3672) = v4602;
	i8 v4603 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4603)();

c01_03a3:;

c01_039f:;

}
	void f175_E_b8(void);
	void f176_E_b16(void);
	void f186_E_countedstring(void);

// EmitterDeclareSubroutine workspace at ws+3424 length ws+8
void f199_EmitterDeclareSubroutine(void) {

	i1 v4604 = (i1)+78;
	*(i1*)(intptr_t)(ws+3608) = v4604;
	i8 v4605 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4605)();

	i8 v4606 = (i8)(intptr_t)(ws+3424);
	i8 v4607 = *(i8*)(intptr_t)v4606;
	i8 v4608 = v4607+(+56);
	i2 v4609 = *(i2*)(intptr_t)v4608;
	*(i2*)(intptr_t)(ws+3584) = v4609;
	i8 v4610 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4610)();

	i8 v4611 = (i8)(intptr_t)(ws+3424);
	i8 v4612 = *(i8*)(intptr_t)v4611;
	i8 v4613 = *(i8*)(intptr_t)v4612;
	i8 v4614 = v4613+(+8);
	i8 v4615 = *(i8*)(intptr_t)v4614;
	*(i8*)(intptr_t)(ws+3576) = v4615;
	i8 v4616 = (i8)(intptr_t)(f186_E_countedstring);

	((void(*)(void))(intptr_t)v4616)();

}
	void f175_E_b8(void);
	void f176_E_b16(void);
	void f186_E_countedstring(void);

// EmitterDeclareExternalSubroutine workspace at ws+3392 length ws+16
void f200_EmitterDeclareExternalSubroutine(void) {

	i1 v4617 = (i1)+88;
	*(i1*)(intptr_t)(ws+3608) = v4617;
	i8 v4618 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4618)();

	i8 v4619 = (i8)(intptr_t)(ws+3392);
	i2 v4620 = *(i2*)(intptr_t)v4619;
	*(i2*)(intptr_t)(ws+3584) = v4620;
	i8 v4621 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4621)();

	i8 v4622 = (i8)(intptr_t)(ws+3400);
	i8 v4623 = *(i8*)(intptr_t)v4622;
	*(i8*)(intptr_t)(ws+3576) = v4623;
	i8 v4624 = (i8)(intptr_t)(f186_E_countedstring);

	((void(*)(void))(intptr_t)v4624)();

}
	void f175_E_b8(void);
	void f176_E_b16(void);
	void f176_E_b16(void);

// EmitterReferenceSubroutineById workspace at ws+3520 length ws+4
void f201_EmitterReferenceSubroutineById(void) {

	i1 v4625 = (i1)+82;
	*(i1*)(intptr_t)(ws+3608) = v4625;
	i8 v4626 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4626)();

	i8 v4627 = (i8)(intptr_t)(ws+3520);
	i2 v4628 = *(i2*)(intptr_t)v4627;
	*(i2*)(intptr_t)(ws+3584) = v4628;
	i8 v4629 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4629)();

	i8 v4630 = (i8)(intptr_t)(ws+3522);
	i2 v4631 = *(i2*)(intptr_t)v4630;
	*(i2*)(intptr_t)(ws+3584) = v4631;
	i8 v4632 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4632)();

}
	void f201_EmitterReferenceSubroutineById(void);

// EmitterReferenceSubroutine workspace at ws+3504 length ws+16
void f202_EmitterReferenceSubroutine(void) {

	i8 v4633 = (i8)(intptr_t)(ws+3504);
	i8 v4634 = *(i8*)(intptr_t)v4633;
	i8 v4635 = v4634+(+56);
	i2 v4636 = *(i2*)(intptr_t)v4635;
	*(i2*)(intptr_t)(ws+3520) = v4636;
	i8 v4637 = (i8)(intptr_t)(ws+3512);
	i8 v4638 = *(i8*)(intptr_t)v4637;
	i8 v4639 = v4638+(+56);
	i2 v4640 = *(i2*)(intptr_t)v4639;
	*(i2*)(intptr_t)(ws+3522) = v4640;
	i8 v4641 = (i8)(intptr_t)(f201_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v4641)();

}
	void f175_E_b8(void);
	void f176_E_b16(void);
	void f175_E_b8(void);
	void f178_E_bsize(void);

// EmitterDeclareWorkspace workspace at ws+3432 length ws+12
void f203_EmitterDeclareWorkspace(void) {

	i1 v4642 = (i1)+87;
	*(i1*)(intptr_t)(ws+3608) = v4642;
	i8 v4643 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4643)();

	i8 v4644 = (i8)(intptr_t)(ws+3432);
	i8 v4645 = *(i8*)(intptr_t)v4644;
	i8 v4646 = v4645+(+56);
	i2 v4647 = *(i2*)(intptr_t)v4646;
	*(i2*)(intptr_t)(ws+3584) = v4647;
	i8 v4648 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4648)();

	i8 v4649 = (i8)(intptr_t)(ws+3440);
	i1 v4650 = *(i1*)(intptr_t)v4649;
	*(i1*)(intptr_t)(ws+3608) = v4650;
	i8 v4651 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4651)();

	i8 v4652 = (i8)(intptr_t)(ws+3442);
	i2 v4653 = *(i2*)(intptr_t)v4652;
	*(i2*)(intptr_t)(ws+3576) = v4653;
	i8 v4654 = (i8)(intptr_t)(f178_E_bsize);

	((void(*)(void))(intptr_t)v4654)();

}
	void f176_E_b16(void);
	void f175_E_b8(void);
	void f178_E_bsize(void);
	void f186_E_countedstring(void);
	void f175_E_b8(void);

// EmitParameterList workspace at ws+3432 length ws+8
void f204_EmitParameterList(void) {

c01_03a4:;

	i8 v4655 = (i8)(intptr_t)(ws+3432);
	i8 v4656 = *(i8*)(intptr_t)v4655;
	i8 v4657 = (i8)+0;
	if (v4656==v4657) goto c01_03a9; else goto c01_03a8;

c01_03a8:;

	i8 v4658 = (i8)(intptr_t)(ws+3432);
	i8 v4659 = *(i8*)(intptr_t)v4658;
	i8 v4660 = *(i8*)(intptr_t)v4659;
	i8 v4661 = v4660+(+8);
	i8 v4662 = *(i8*)(intptr_t)v4661;
	i8 v4663 = v4662+(+56);
	i2 v4664 = *(i2*)(intptr_t)v4663;
	*(i2*)(intptr_t)(ws+3584) = v4664;
	i8 v4665 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4665)();

	i8 v4666 = (i8)(intptr_t)(ws+3432);
	i8 v4667 = *(i8*)(intptr_t)v4666;
	i8 v4668 = *(i8*)(intptr_t)v4667;
	i8 v4669 = v4668+(+26);
	i1 v4670 = *(i1*)(intptr_t)v4669;
	*(i1*)(intptr_t)(ws+3608) = v4670;
	i8 v4671 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4671)();

	i8 v4672 = (i8)(intptr_t)(ws+3432);
	i8 v4673 = *(i8*)(intptr_t)v4672;
	i8 v4674 = *(i8*)(intptr_t)v4673;
	i8 v4675 = v4674+(+24);
	i2 v4676 = *(i2*)(intptr_t)v4675;
	*(i2*)(intptr_t)(ws+3576) = v4676;
	i8 v4677 = (i8)(intptr_t)(f178_E_bsize);

	((void(*)(void))(intptr_t)v4677)();

	i8 v4678 = (i8)(intptr_t)(ws+3432);
	i8 v4679 = *(i8*)(intptr_t)v4678;
	i8 v4680 = v4679+(+8);
	i8 v4681 = *(i8*)(intptr_t)v4680;
	*(i8*)(intptr_t)(ws+3576) = v4681;
	i8 v4682 = (i8)(intptr_t)(f186_E_countedstring);

	((void(*)(void))(intptr_t)v4682)();

	i8 v4683 = (i8)(intptr_t)(ws+3432);
	i8 v4684 = *(i8*)(intptr_t)v4683;
	i8 v4685 = *(i8*)(intptr_t)v4684;
	i8 v4686 = *(i8*)(intptr_t)v4685;
	i8 v4687 = v4686+(+48);
	i2 v4688 = *(i2*)(intptr_t)v4687;
	i1 v4689 = v4688;
	*(i1*)(intptr_t)(ws+3608) = v4689;
	i8 v4690 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4690)();

	i8 v4691 = (i8)(intptr_t)(ws+3432);
	i8 v4692 = *(i8*)(intptr_t)v4691;
	i8 v4693 = *(i8*)(intptr_t)v4692;
	i8 v4694 = v4693+(+16);
	i8 v4695 = *(i8*)(intptr_t)v4694;
	i8 v4696 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v4696 = v4695;

	goto c01_03a4;

c01_03a9:;

}
	void f175_E_b8(void);
	void f176_E_b16(void);
	void f175_E_b8(void);
	void f100_GetInputParameter(void);
	void f204_EmitParameterList(void);

// EmitterEmitInputParameters workspace at ws+3416 length ws+16
void f205_EmitterEmitInputParameters(void) {

	i1 v4697 = (i1)+73;
	*(i1*)(intptr_t)(ws+3608) = v4697;
	i8 v4698 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4698)();

	i8 v4699 = (i8)(intptr_t)(ws+3416);
	i8 v4700 = *(i8*)(intptr_t)v4699;
	i8 v4701 = v4700+(+56);
	i2 v4702 = *(i2*)(intptr_t)v4701;
	*(i2*)(intptr_t)(ws+3584) = v4702;
	i8 v4703 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4703)();

	i8 v4704 = (i8)(intptr_t)(ws+3416);
	i8 v4705 = *(i8*)(intptr_t)v4704;
	i8 v4706 = v4705+(+80);
	i1 v4707 = *(i1*)(intptr_t)v4706;
	*(i1*)(intptr_t)(ws+3608) = v4707;
	i8 v4708 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4708)();

	i8 v4709 = (i8)(intptr_t)(ws+3416);
	i8 v4710 = *(i8*)(intptr_t)v4709;
	*(i8*)(intptr_t)(ws+3472) = v4710;
	i1 v4711 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v4711;
	i8 v4712 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v4712)();

	i8 v4713 = *(i8*)(intptr_t)(ws+3488);
	i8 v4714 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v4714 = v4713;

	i8 v4715 = (i8)(intptr_t)(ws+3424);
	i8 v4716 = *(i8*)(intptr_t)v4715;
	*(i8*)(intptr_t)(ws+3432) = v4716;
	i8 v4717 = (i8)(intptr_t)(f204_EmitParameterList);

	((void(*)(void))(intptr_t)v4717)();

}
	void f175_E_b8(void);
	void f176_E_b16(void);
	void f175_E_b8(void);
	void f101_GetOutputParameter(void);
	void f204_EmitParameterList(void);

// EmitterEmitOutputParameters workspace at ws+3416 length ws+16
void f206_EmitterEmitOutputParameters(void) {

	i1 v4718 = (i1)+79;
	*(i1*)(intptr_t)(ws+3608) = v4718;
	i8 v4719 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4719)();

	i8 v4720 = (i8)(intptr_t)(ws+3416);
	i8 v4721 = *(i8*)(intptr_t)v4720;
	i8 v4722 = v4721+(+56);
	i2 v4723 = *(i2*)(intptr_t)v4722;
	*(i2*)(intptr_t)(ws+3584) = v4723;
	i8 v4724 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4724)();

	i8 v4725 = (i8)(intptr_t)(ws+3416);
	i8 v4726 = *(i8*)(intptr_t)v4725;
	i8 v4727 = v4726+(+81);
	i1 v4728 = *(i1*)(intptr_t)v4727;
	*(i1*)(intptr_t)(ws+3608) = v4728;
	i8 v4729 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4729)();

	i8 v4730 = (i8)(intptr_t)(ws+3416);
	i8 v4731 = *(i8*)(intptr_t)v4730;
	*(i8*)(intptr_t)(ws+3496) = v4731;
	i1 v4732 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v4732;
	i8 v4733 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v4733)();

	i8 v4734 = *(i8*)(intptr_t)(ws+3512);
	i8 v4735 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v4735 = v4734;

	i8 v4736 = (i8)(intptr_t)(ws+3424);
	i8 v4737 = *(i8*)(intptr_t)v4736;
	*(i8*)(intptr_t)(ws+3432) = v4737;
	i8 v4738 = (i8)(intptr_t)(f204_EmitParameterList);

	((void(*)(void))(intptr_t)v4738)();

}
	void f175_E_b8(void);
	void f176_E_b16(void);
	void f175_E_b8(void);

// EmitterEmitSubroutineFlags workspace at ws+3416 length ws+8
void f207_EmitterEmitSubroutineFlags(void) {

	i1 v4739 = (i1)+70;
	*(i1*)(intptr_t)(ws+3608) = v4739;
	i8 v4740 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4740)();

	i8 v4741 = (i8)(intptr_t)(ws+3416);
	i8 v4742 = *(i8*)(intptr_t)v4741;
	i8 v4743 = v4742+(+56);
	i2 v4744 = *(i2*)(intptr_t)v4743;
	*(i2*)(intptr_t)(ws+3584) = v4744;
	i8 v4745 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v4745)();

	i8 v4746 = (i8)(intptr_t)(ws+3416);
	i8 v4747 = *(i8*)(intptr_t)v4746;
	i8 v4748 = v4747+(+82);
	i1 v4749 = *(i1*)(intptr_t)v4748;
	*(i1*)(intptr_t)(ws+3608) = v4749;
	i8 v4750 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v4750)();

}
	void f25_StrCmp(void);

// LookupSymbolInNamespace workspace at ws+3536 length ws+25
void f217_LookupSymbolInNamespace(void) {

	i8 v5070 = (i8)(intptr_t)(ws+3536);
	i8 v5071 = *(i8*)(intptr_t)v5070;
	i8 v5072 = *(i8*)(intptr_t)v5071;
	i8 v5073 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5073 = v5072;

c01_0432:;

	i8 v5074 = (i8)(intptr_t)(ws+3552);
	i8 v5075 = *(i8*)(intptr_t)v5074;
	i8 v5076 = (i8)+0;
	if (v5075==v5076) goto c01_0437; else goto c01_0436;

c01_0436:;

	i8 v5077 = (i8)(intptr_t)(ws+3552);
	i8 v5078 = *(i8*)(intptr_t)v5077;
	i8 v5079 = v5078+(+8);
	i8 v5080 = *(i8*)(intptr_t)v5079;
	*(i8*)(intptr_t)(ws+3568) = v5080;
	i8 v5081 = (i8)(intptr_t)(ws+3544);
	i8 v5082 = *(i8*)(intptr_t)v5081;
	*(i8*)(intptr_t)(ws+3576) = v5082;
	i8 v5083 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v5083)();

	i1 v5084 = *(i1*)(intptr_t)(ws+3584);
	i8 v5085 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5085 = v5084;

	i8 v5086 = (i8)(intptr_t)(ws+3560);
	i1 v5087 = *(i1*)(intptr_t)v5086;
	i1 v5088 = (i1)+0;
	if (v5087==v5088) goto c01_043b; else goto c01_043c;

c01_043b:;

c01_043d:;

	i8 v5089 = (i8)(intptr_t)(ws+3552);
	i8 v5090 = *(i8*)(intptr_t)v5089;
	i8 v5091 = v5090+(+32);
	i1 v5092 = *(i1*)(intptr_t)v5091;
	i1 v5093 = (i1)+39;
	if (v5092==v5093) goto c01_0441; else goto c01_0442;

c01_0441:;

	i8 v5094 = (i8)(intptr_t)(ws+3552);
	i8 v5095 = *(i8*)(intptr_t)v5094;
	i8 v5096 = *(i8*)(intptr_t)v5095;
	i8 v5097 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5097 = v5096;

	goto c01_043d;

c01_0442:;

	return;

c01_043c:;

c01_0438:;

	i8 v5098 = (i8)(intptr_t)(ws+3552);
	i8 v5099 = *(i8*)(intptr_t)v5098;
	i8 v5100 = v5099+(+24);
	i8 v5101 = *(i8*)(intptr_t)v5100;
	i8 v5102 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5102 = v5101;

	goto c01_0432;

c01_0437:;

	i8 v5103 = (i8)+0;
	i8 v5104 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5104 = v5103;

}
	void f217_LookupSymbolInNamespace(void);

// LookupSymbol workspace at ws+3496 length ws+32
void f218_LookupSymbol(void) {

	i8 v5105 = (i8)(intptr_t)(ws+3496);
	i8 v5106 = *(i8*)(intptr_t)v5105;
	i8 v5107 = (i8)+0;
	if (v5106==v5107) goto c01_0446; else goto c01_0447;

c01_0446:;

	i8 v5108 = (i8)(intptr_t)(ws+48);
	i8 v5109 = *(i8*)(intptr_t)v5108;
	i8 v5110 = v5109+(+16);
	i8 v5111 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5111 = v5110;

c01_0447:;

c01_0443:;

c01_0448:;

	i8 v5112 = (i8)(intptr_t)(ws+3496);
	i8 v5113 = *(i8*)(intptr_t)v5112;
	i8 v5114 = (i8)+0;
	if (v5113==v5114) goto c01_044d; else goto c01_044c;

c01_044c:;

	i8 v5115 = (i8)(intptr_t)(ws+3496);
	i8 v5116 = *(i8*)(intptr_t)v5115;
	*(i8*)(intptr_t)(ws+3536) = v5116;
	i8 v5117 = (i8)(intptr_t)(ws+3504);
	i8 v5118 = *(i8*)(intptr_t)v5117;
	*(i8*)(intptr_t)(ws+3544) = v5118;
	i8 v5119 = (i8)(intptr_t)(f217_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5119)();

	i8 v5120 = *(i8*)(intptr_t)(ws+3552);
	i8 v5121 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5121 = v5120;

	i8 v5122 = (i8)(intptr_t)(ws+3520);
	i8 v5123 = *(i8*)(intptr_t)v5122;
	i8 v5124 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5124 = v5123;

	i8 v5125 = (i8)(intptr_t)(ws+3512);
	i8 v5126 = *(i8*)(intptr_t)v5125;
	i8 v5127 = (i8)+0;
	if (v5126==v5127) goto c01_0452; else goto c01_0451;

c01_0451:;

	return;

c01_0452:;

c01_044e:;

	i8 v5128 = (i8)(intptr_t)(ws+3496);
	i8 v5129 = *(i8*)(intptr_t)v5128;
	i8 v5130 = v5129+(+16);
	i8 v5131 = *(i8*)(intptr_t)v5130;
	i8 v5132 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5132 = v5131;

	goto c01_0448;

c01_044d:;

	i8 v5133 = (i8)+0;
	i8 v5134 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5134 = v5133;

}

// AddToNamespace workspace at ws+3576 length ws+16
void f219_AddToNamespace(void) {

	i8 v5135 = (i8)(intptr_t)(ws+3576);
	i8 v5136 = *(i8*)(intptr_t)v5135;
	i8 v5137 = v5136+(+8);
	i8 v5138 = *(i8*)(intptr_t)v5137;
	i8 v5139 = (i8)+0;
	if (v5138==v5139) goto c01_0456; else goto c01_0457;

c01_0456:;

	i8 v5140 = (i8)(intptr_t)(ws+3584);
	i8 v5141 = *(i8*)(intptr_t)v5140;
	i8 v5142 = (i8)(intptr_t)(ws+3576);
	i8 v5143 = *(i8*)(intptr_t)v5142;
	*(i8*)(intptr_t)v5143 = v5141;

	i8 v5144 = (i8)(intptr_t)(ws+3584);
	i8 v5145 = *(i8*)(intptr_t)v5144;
	i8 v5146 = (i8)(intptr_t)(ws+3576);
	i8 v5147 = *(i8*)(intptr_t)v5146;
	i8 v5148 = v5147+(+8);
	*(i8*)(intptr_t)v5148 = v5145;

	goto c01_0453;

c01_0457:;

	i8 v5149 = (i8)(intptr_t)(ws+3584);
	i8 v5150 = *(i8*)(intptr_t)v5149;
	i8 v5151 = (i8)(intptr_t)(ws+3576);
	i8 v5152 = *(i8*)(intptr_t)v5151;
	i8 v5153 = v5152+(+8);
	i8 v5154 = *(i8*)(intptr_t)v5153;
	i8 v5155 = v5154+(+24);
	*(i8*)(intptr_t)v5155 = v5150;

	i8 v5156 = (i8)(intptr_t)(ws+3584);
	i8 v5157 = *(i8*)(intptr_t)v5156;
	i8 v5158 = (i8)(intptr_t)(ws+3576);
	i8 v5159 = *(i8*)(intptr_t)v5158;
	i8 v5160 = v5159+(+8);
	*(i8*)(intptr_t)v5160 = v5157;

c01_0453:;

	i8 v5161 = (i8)(intptr_t)(ws+3576);
	i8 v5162 = *(i8*)(intptr_t)v5161;
	i8 v5163 = (i8)(intptr_t)(ws+3584);
	i8 v5164 = *(i8*)(intptr_t)v5163;
	i8 v5165 = v5164+(+16);
	*(i8*)(intptr_t)v5165 = v5162;

}
	void f65_AllocNewSymbol(void);
	void f217_LookupSymbolInNamespace(void);
	void f75_StartError(void);
const i1 c01_s00fe[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s00ff[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x64,0x65,0x66,0x69,0x6e,0x65,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f219_AddToNamespace(void);

// AddSymbol workspace at ws+3496 length ws+40
void f220_AddSymbol(void) {

	i8 v5166 = (i8)(intptr_t)(ws+3496);
	i8 v5167 = *(i8*)(intptr_t)v5166;
	i8 v5168 = (i8)+0;
	if (v5167==v5168) goto c01_045b; else goto c01_045c;

c01_045b:;

	i8 v5169 = (i8)(intptr_t)(ws+48);
	i8 v5170 = *(i8*)(intptr_t)v5169;
	i8 v5171 = v5170+(+16);
	i8 v5172 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5172 = v5171;

c01_045c:;

c01_0458:;

	i8 v5173 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5173)();

	i8 v5174 = *(i8*)(intptr_t)(ws+3576);
	i8 v5175 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5175 = v5174;

	i8 v5176 = (i8)(intptr_t)(ws+3520);
	i8 v5177 = *(i8*)(intptr_t)v5176;
	i8 v5178 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5178 = v5177;

	i8 v5179 = (i8)(intptr_t)(ws+3504);
	i8 v5180 = *(i8*)(intptr_t)v5179;
	i8 v5181 = (i8)+0;
	if (v5180==v5181) goto c01_0461; else goto c01_0460;

c01_0460:;

	i8 v5182 = (i8)(intptr_t)(ws+3496);
	i8 v5183 = *(i8*)(intptr_t)v5182;
	*(i8*)(intptr_t)(ws+3536) = v5183;
	i8 v5184 = (i8)(intptr_t)(ws+3504);
	i8 v5185 = *(i8*)(intptr_t)v5184;
	*(i8*)(intptr_t)(ws+3544) = v5185;
	i8 v5186 = (i8)(intptr_t)(f217_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5186)();

	i8 v5187 = *(i8*)(intptr_t)(ws+3552);
	i8 v5188 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5188 = v5187;

	i8 v5189 = (i8)(intptr_t)(ws+3528);
	i8 v5190 = *(i8*)(intptr_t)v5189;
	i8 v5191 = (i8)+0;
	if (v5190==v5191) goto c01_0466; else goto c01_0465;

c01_0465:;

	i8 v5192 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5192)();

	i8 v5193 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+3720) = v5193;
	i8 v5194 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5194)();

	i8 v5195 = (i8)(intptr_t)(ws+3504);
	i8 v5196 = *(i8*)(intptr_t)v5195;
	*(i8*)(intptr_t)(ws+3720) = v5196;
	i8 v5197 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5197)();

	i8 v5198 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+3720) = v5198;
	i8 v5199 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5199)();

	i8 v5200 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5200)();

c01_0466:;

c01_0462:;

	i8 v5201 = (i8)(intptr_t)(ws+3504);
	i8 v5202 = *(i8*)(intptr_t)v5201;
	i8 v5203 = (i8)(intptr_t)(ws+3512);
	i8 v5204 = *(i8*)(intptr_t)v5203;
	i8 v5205 = v5204+(+8);
	*(i8*)(intptr_t)v5205 = v5202;

	i8 v5206 = (i8)(intptr_t)(ws+3496);
	i8 v5207 = *(i8*)(intptr_t)v5206;
	*(i8*)(intptr_t)(ws+3576) = v5207;
	i8 v5208 = (i8)(intptr_t)(ws+3512);
	i8 v5209 = *(i8*)(intptr_t)v5208;
	*(i8*)(intptr_t)(ws+3584) = v5209;
	i8 v5210 = (i8)(intptr_t)(f219_AddToNamespace);

	((void(*)(void))(intptr_t)v5210)();

c01_0461:;

c01_045d:;

}
	void f220_AddSymbol(void);

// AddAlias workspace at ws+3408 length ws+40
void f221_AddAlias(void) {

	i8 v5211 = (i8)(intptr_t)(ws+3408);
	i8 v5212 = *(i8*)(intptr_t)v5211;
	*(i8*)(intptr_t)(ws+3496) = v5212;
	i8 v5213 = (i8)(intptr_t)(ws+3416);
	i8 v5214 = *(i8*)(intptr_t)v5213;
	*(i8*)(intptr_t)(ws+3504) = v5214;
	i8 v5215 = (i8)(intptr_t)(f220_AddSymbol);

	((void(*)(void))(intptr_t)v5215)();

	i8 v5216 = *(i8*)(intptr_t)(ws+3512);
	i8 v5217 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v5217 = v5216;

	i8 v5218 = (i8)(intptr_t)(ws+3440);
	i8 v5219 = *(i8*)(intptr_t)v5218;
	i8 v5220 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5220 = v5219;

	i1 v5221 = (i1)+39;
	i8 v5222 = (i8)(intptr_t)(ws+3432);
	i8 v5223 = *(i8*)(intptr_t)v5222;
	i8 v5224 = v5223+(+32);
	*(i1*)(intptr_t)v5224 = v5221;

	i8 v5225 = (i8)(intptr_t)(ws+3424);
	i8 v5226 = *(i8*)(intptr_t)v5225;
	i8 v5227 = (i8)(intptr_t)(ws+3432);
	i8 v5228 = *(i8*)(intptr_t)v5227;
	*(i8*)(intptr_t)v5228 = v5226;

}
	void f221_AddAlias(void);

// AddAliasString workspace at ws+3344 length ws+32
void f222_AddAliasString(void) {

	i8 v5229 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v5229;
	i8 v5230 = (i8)(intptr_t)(ws+3344);
	i8 v5231 = *(i8*)(intptr_t)v5230;
	*(i8*)(intptr_t)(ws+3416) = v5231;
	i8 v5232 = (i8)(intptr_t)(ws+3352);
	i8 v5233 = *(i8*)(intptr_t)v5232;
	*(i8*)(intptr_t)(ws+3424) = v5233;
	i8 v5234 = (i8)(intptr_t)(f221_AddAlias);

	((void(*)(void))(intptr_t)v5234)();

	i8 v5235 = *(i8*)(intptr_t)(ws+3432);
	i8 v5236 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5236 = v5235;

	i8 v5237 = (i8)(intptr_t)(ws+3360);
	i8 v5238 = *(i8*)(intptr_t)v5237;
	i8 v5239 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5239 = v5238;

}
	void f75_StartError(void);
const i1 c01_s0100[] = { 0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0101[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x20,0x70,0x61,0x72,0x74,0x69,0x61,0x6c,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckNotPartialType workspace at ws+3544 length ws+8
void f223_CheckNotPartialType(void) {

	i8 v5240 = (i8)(intptr_t)(ws+3544);
	i8 v5241 = *(i8*)(intptr_t)v5240;
	i8 v5242 = v5241+(+52);
	i1 v5243 = *(i1*)(intptr_t)v5242;
	i1 v5244 = (i1)+1;
	if (v5243==v5244) goto c01_046a; else goto c01_046b;

c01_046a:;

	i8 v5245 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5245)();

	i8 v5246 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+3720) = v5246;
	i8 v5247 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5247)();

	i8 v5248 = (i8)(intptr_t)(ws+3544);
	i8 v5249 = *(i8*)(intptr_t)v5248;
	i8 v5250 = v5249+(+32);
	i8 v5251 = *(i8*)(intptr_t)v5250;
	i8 v5252 = v5251+(+8);
	i8 v5253 = *(i8*)(intptr_t)v5252;
	*(i8*)(intptr_t)(ws+3720) = v5253;
	i8 v5254 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5254)();

	i8 v5255 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+3720) = v5255;
	i8 v5256 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5256)();

	i8 v5257 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5257)();

c01_046b:;

c01_0467:;

}
	void f65_AllocNewSymbol(void);
	void f219_AddToNamespace(void);

// AddTypeToNamespace workspace at ws+3536 length ws+40
void f224_AddTypeToNamespace(void) {

	i8 v5258 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5258)();

	i8 v5259 = *(i8*)(intptr_t)(ws+3576);
	i8 v5260 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5260 = v5259;

	i8 v5261 = (i8)(intptr_t)(ws+3560);
	i8 v5262 = *(i8*)(intptr_t)v5261;
	i8 v5263 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v5263 = v5262;

	i1 v5264 = (i1)+30;
	i8 v5265 = (i8)(intptr_t)(ws+3568);
	i8 v5266 = *(i8*)(intptr_t)v5265;
	i8 v5267 = v5266+(+32);
	*(i1*)(intptr_t)v5267 = v5264;

	i8 v5268 = (i8)(intptr_t)(ws+3544);
	i8 v5269 = *(i8*)(intptr_t)v5268;
	i8 v5270 = (i8)(intptr_t)(ws+3568);
	i8 v5271 = *(i8*)(intptr_t)v5270;
	*(i8*)(intptr_t)v5271 = v5269;

	i8 v5272 = (i8)(intptr_t)(ws+3552);
	i8 v5273 = *(i8*)(intptr_t)v5272;
	i8 v5274 = (i8)(intptr_t)(ws+3568);
	i8 v5275 = *(i8*)(intptr_t)v5274;
	i8 v5276 = v5275+(+8);
	*(i8*)(intptr_t)v5276 = v5273;

	i8 v5277 = (i8)(intptr_t)(ws+3568);
	i8 v5278 = *(i8*)(intptr_t)v5277;
	i8 v5279 = (i8)(intptr_t)(ws+3544);
	i8 v5280 = *(i8*)(intptr_t)v5279;
	i8 v5281 = v5280+(+32);
	*(i8*)(intptr_t)v5281 = v5278;

	i8 v5282 = (i8)(intptr_t)(ws+3536);
	i8 v5283 = *(i8*)(intptr_t)v5282;
	*(i8*)(intptr_t)(ws+3576) = v5283;
	i8 v5284 = (i8)(intptr_t)(ws+3568);
	i8 v5285 = *(i8*)(intptr_t)v5284;
	*(i8*)(intptr_t)(ws+3584) = v5285;
	i8 v5286 = (i8)(intptr_t)(f219_AddToNamespace);

	((void(*)(void))(intptr_t)v5286)();

}
	void f67_AllocNewType(void);
	void f224_AddTypeToNamespace(void);

// MakeNumberType workspace at ws+3344 length ws+32
void f225_MakeNumberType(void) {

	i8 v5287 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v5287)();

	i8 v5288 = *(i8*)(intptr_t)(ws+3536);
	i8 v5289 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5289 = v5288;

	i8 v5290 = (i8)(intptr_t)(ws+3368);
	i8 v5291 = *(i8*)(intptr_t)v5290;
	i8 v5292 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5292 = v5291;

	i1 v5293 = (i1)+2;
	i8 v5294 = (i8)(intptr_t)(ws+3360);
	i8 v5295 = *(i8*)(intptr_t)v5294;
	i8 v5296 = v5295+(+52);
	*(i1*)(intptr_t)v5296 = v5293;

	i8 v5297 = (i8)(intptr_t)(ws+3344);
	i1 v5298 = *(i1*)(intptr_t)v5297;
	i2 v5299 = v5298;
	i8 v5300 = (i8)(intptr_t)(ws+3360);
	i8 v5301 = *(i8*)(intptr_t)v5300;
	i8 v5302 = v5301+(+48);
	*(i2*)(intptr_t)v5302 = v5299;

	i8 v5303 = (i8)(intptr_t)(ws+3344);
	i1 v5304 = *(i1*)(intptr_t)v5303;
	i2 v5305 = v5304;
	i8 v5306 = (i8)(intptr_t)(ws+3360);
	i8 v5307 = *(i8*)(intptr_t)v5306;
	i8 v5308 = v5307+(+50);
	*(i2*)(intptr_t)v5308 = v5305;

	i8 v5309 = (i8)(intptr_t)(ws+3345);
	i1 v5310 = *(i1*)(intptr_t)v5309;
	i8 v5311 = (i8)(intptr_t)(ws+3360);
	i8 v5312 = *(i8*)(intptr_t)v5311;
	i8 v5313 = v5312+(+53);
	*(i1*)(intptr_t)v5313 = v5310;

	i8 v5314 = (i8)(intptr_t)(ws+3346);
	i1 v5315 = *(i1*)(intptr_t)v5314;
	i8 v5316 = (i8)(intptr_t)(ws+3360);
	i8 v5317 = *(i8*)(intptr_t)v5316;
	*(i1*)(intptr_t)v5317 = v5315;

	i8 v5318 = (i8)(intptr_t)(ws+48);
	i8 v5319 = *(i8*)(intptr_t)v5318;
	i8 v5320 = v5319+(+16);
	*(i8*)(intptr_t)(ws+3536) = v5320;
	i8 v5321 = (i8)(intptr_t)(ws+3360);
	i8 v5322 = *(i8*)(intptr_t)v5321;
	*(i8*)(intptr_t)(ws+3544) = v5322;
	i8 v5323 = (i8)(intptr_t)(ws+3352);
	i8 v5324 = *(i8*)(intptr_t)v5323;
	*(i8*)(intptr_t)(ws+3552) = v5324;
	i8 v5325 = (i8)(intptr_t)(f224_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v5325)();

}

// IsTypeOfKind workspace at ws+3584 length ws+10
void f226_IsTypeOfKind(void) {

	i1 v5326 = (i1)+0;
	i8 v5327 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5327 = v5326;

	i8 v5328 = (i8)(intptr_t)(ws+3584);
	i8 v5329 = *(i8*)(intptr_t)v5328;
	i8 v5330 = (i8)+0;
	if (v5329==v5330) goto c01_0472; else goto c01_0473;

c01_0473:;

	i8 v5331 = (i8)(intptr_t)(ws+3584);
	i8 v5332 = *(i8*)(intptr_t)v5331;
	i8 v5333 = v5332+(+52);
	i1 v5334 = *(i1*)(intptr_t)v5333;
	i8 v5335 = (i8)(intptr_t)(ws+3592);
	i1 v5336 = *(i1*)(intptr_t)v5335;
	if (v5334==v5336) goto c01_0471; else goto c01_0472;

c01_0471:;

	i1 v5337 = (i1)+1;
	i8 v5338 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5338 = v5337;

c01_0472:;

c01_046c:;

}
	void f226_IsTypeOfKind(void);

// IsArray workspace at ws+3504 length ws+10
void f227_IsArray(void) {

	i8 v5339 = (i8)(intptr_t)(ws+3504);
	i8 v5340 = *(i8*)(intptr_t)v5339;
	*(i8*)(intptr_t)(ws+3584) = v5340;
	i1 v5341 = (i1)+4;
	*(i1*)(intptr_t)(ws+3592) = v5341;
	i8 v5342 = (i8)(intptr_t)(f226_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5342)();

	i1 v5343 = *(i1*)(intptr_t)(ws+3593);
	i8 v5344 = (i8)(intptr_t)(ws+3513);
	*(i1*)(intptr_t)v5344 = v5343;

	i8 v5345 = (i8)(intptr_t)(ws+3513);
	i1 v5346 = *(i1*)(intptr_t)v5345;
	i8 v5347 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v5347 = v5346;

}
	void f226_IsTypeOfKind(void);

// IsPtr workspace at ws+3568 length ws+10
void f69_IsPtr(void) {

	i8 v5348 = (i8)(intptr_t)(ws+3568);
	i8 v5349 = *(i8*)(intptr_t)v5348;
	*(i8*)(intptr_t)(ws+3584) = v5349;
	i1 v5350 = (i1)+3;
	*(i1*)(intptr_t)(ws+3592) = v5350;
	i8 v5351 = (i8)(intptr_t)(f226_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5351)();

	i1 v5352 = *(i1*)(intptr_t)(ws+3593);
	i8 v5353 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5353 = v5352;

	i8 v5354 = (i8)(intptr_t)(ws+3577);
	i1 v5355 = *(i1*)(intptr_t)v5354;
	i8 v5356 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5356 = v5355;

}
	void f226_IsTypeOfKind(void);

// IsSubroutine workspace at ws+3568 length ws+10
void f228_IsSubroutine(void) {

	i8 v5357 = (i8)(intptr_t)(ws+3568);
	i8 v5358 = *(i8*)(intptr_t)v5357;
	*(i8*)(intptr_t)(ws+3584) = v5358;
	i1 v5359 = (i1)+6;
	*(i1*)(intptr_t)(ws+3592) = v5359;
	i8 v5360 = (i8)(intptr_t)(f226_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5360)();

	i1 v5361 = *(i1*)(intptr_t)(ws+3593);
	i8 v5362 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5362 = v5361;

	i8 v5363 = (i8)(intptr_t)(ws+3577);
	i1 v5364 = *(i1*)(intptr_t)v5363;
	i8 v5365 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5365 = v5364;

}
	void f226_IsTypeOfKind(void);

// IsNum workspace at ws+3568 length ws+10
void f229_IsNum(void) {

	i8 v5366 = (i8)(intptr_t)(ws+3568);
	i8 v5367 = *(i8*)(intptr_t)v5366;
	i8 v5368 = (i8)+0;
	if (v5367==v5368) goto c01_0477; else goto c01_0478;

c01_0477:;

	i1 v5369 = (i1)+1;
	i8 v5370 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5370 = v5369;

	goto c01_0474;

c01_0478:;

	i8 v5371 = (i8)(intptr_t)(ws+3568);
	i8 v5372 = *(i8*)(intptr_t)v5371;
	*(i8*)(intptr_t)(ws+3584) = v5372;
	i1 v5373 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5373;
	i8 v5374 = (i8)(intptr_t)(f226_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5374)();

	i1 v5375 = *(i1*)(intptr_t)(ws+3593);
	i8 v5376 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5376 = v5375;

	i8 v5377 = (i8)(intptr_t)(ws+3577);
	i1 v5378 = *(i1*)(intptr_t)v5377;
	i8 v5379 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5379 = v5378;

c01_0474:;

}
	void f226_IsTypeOfKind(void);

// IsSNum workspace at ws+3480 length ws+10
void f230_IsSNum(void) {

	i8 v5380 = (i8)(intptr_t)(ws+3480);
	i8 v5381 = *(i8*)(intptr_t)v5380;
	i8 v5382 = (i8)+0;
	if (v5381==v5382) goto c01_047c; else goto c01_047d;

c01_047c:;

	i1 v5383 = (i1)+1;
	i8 v5384 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5384 = v5383;

	goto c01_0479;

c01_047d:;

	i8 v5385 = (i8)(intptr_t)(ws+3480);
	i8 v5386 = *(i8*)(intptr_t)v5385;
	*(i8*)(intptr_t)(ws+3584) = v5386;
	i1 v5387 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5387;
	i8 v5388 = (i8)(intptr_t)(f226_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5388)();

	i1 v5389 = *(i1*)(intptr_t)(ws+3593);
	i8 v5390 = (i8)(intptr_t)(ws+3489);
	*(i1*)(intptr_t)v5390 = v5389;

	i8 v5391 = (i8)(intptr_t)(ws+3489);
	i1 v5392 = *(i1*)(intptr_t)v5391;
	i1 v5393 = (i1)+0;
	if (v5392==v5393) goto c01_0483; else goto c01_0484;

c01_0484:;

	i8 v5394 = (i8)(intptr_t)(ws+3480);
	i8 v5395 = *(i8*)(intptr_t)v5394;
	i1 v5396 = *(i1*)(intptr_t)v5395;
	i1 v5397 = (i1)+0;
	if (v5396==v5397) goto c01_0483; else goto c01_0482;

c01_0482:;

	i1 v5398 = (i1)+1;
	i8 v5399 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5399 = v5398;

	goto c01_0479;

c01_0483:;

	i1 v5400 = (i1)+0;
	i8 v5401 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5401 = v5400;

c01_0479:;

}
	void f69_IsPtr(void);
	void f229_IsNum(void);
	void f228_IsSubroutine(void);

// IsScalar workspace at ws+3552 length ws+12
void f231_IsScalar(void) {

	i8 v5402 = (i8)(intptr_t)(ws+3552);
	i8 v5403 = *(i8*)(intptr_t)v5402;
	*(i8*)(intptr_t)(ws+3568) = v5403;
	i8 v5404 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v5404)();

	i1 v5405 = *(i1*)(intptr_t)(ws+3576);
	i8 v5406 = (i8)(intptr_t)(ws+3561);
	*(i1*)(intptr_t)v5406 = v5405;

	i8 v5407 = (i8)(intptr_t)(ws+3552);
	i8 v5408 = *(i8*)(intptr_t)v5407;
	*(i8*)(intptr_t)(ws+3568) = v5408;
	i8 v5409 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v5409)();

	i1 v5410 = *(i1*)(intptr_t)(ws+3576);
	i8 v5411 = (i8)(intptr_t)(ws+3562);
	*(i1*)(intptr_t)v5411 = v5410;

	i8 v5412 = (i8)(intptr_t)(ws+3552);
	i8 v5413 = *(i8*)(intptr_t)v5412;
	*(i8*)(intptr_t)(ws+3568) = v5413;
	i8 v5414 = (i8)(intptr_t)(f228_IsSubroutine);

	((void(*)(void))(intptr_t)v5414)();

	i1 v5415 = *(i1*)(intptr_t)(ws+3576);
	i8 v5416 = (i8)(intptr_t)(ws+3563);
	*(i1*)(intptr_t)v5416 = v5415;

	i8 v5417 = (i8)(intptr_t)(ws+3561);
	i1 v5418 = *(i1*)(intptr_t)v5417;
	i1 v5419 = (i1)+0;
	if (v5418==v5419) goto c01_048f; else goto c01_048c;

c01_048f:;

	i8 v5420 = (i8)(intptr_t)(ws+3562);
	i1 v5421 = *(i1*)(intptr_t)v5420;
	i1 v5422 = (i1)+0;
	if (v5421==v5422) goto c01_048e; else goto c01_048c;

c01_048e:;

	i8 v5423 = (i8)(intptr_t)(ws+3563);
	i1 v5424 = *(i1*)(intptr_t)v5423;
	i1 v5425 = (i1)+0;
	if (v5424==v5425) goto c01_048d; else goto c01_048c;

c01_048c:;

	i1 v5426 = (i1)+1;
	i8 v5427 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5427 = v5426;

	goto c01_0485;

c01_048d:;

	i1 v5428 = (i1)+0;
	i8 v5429 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5429 = v5428;

c01_0485:;

}
	void f226_IsTypeOfKind(void);

// IsRecord workspace at ws+3496 length ws+10
void f232_IsRecord(void) {

	i8 v5430 = (i8)(intptr_t)(ws+3496);
	i8 v5431 = *(i8*)(intptr_t)v5430;
	*(i8*)(intptr_t)(ws+3584) = v5431;
	i1 v5432 = (i1)+5;
	*(i1*)(intptr_t)(ws+3592) = v5432;
	i8 v5433 = (i8)(intptr_t)(f226_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5433)();

	i1 v5434 = *(i1*)(intptr_t)(ws+3593);
	i8 v5435 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v5435 = v5434;

	i8 v5436 = (i8)(intptr_t)(ws+3505);
	i1 v5437 = *(i1*)(intptr_t)v5436;
	i8 v5438 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v5438 = v5437;

}
	void f231_IsScalar(void);
	void f132_MidDeref(void);

// MakeLValue workspace at ws+3504 length ws+48
void f233_MakeLValue(void) {

	i1 v5439 = (i1)+0;
	i8 v5440 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5440 = v5439;

	i8 v5441 = (i8)(intptr_t)(ws+3504);
	i8 v5442 = *(i8*)(intptr_t)v5441;
	i8 v5443 = v5442+(+24);
	i8 v5444 = *(i8*)(intptr_t)v5443;
	i8 v5445 = *(i8*)(intptr_t)v5444;
	i8 v5446 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5446 = v5445;

	i8 v5447 = (i8)(intptr_t)(ws+3528);
	i8 v5448 = *(i8*)(intptr_t)v5447;
	*(i8*)(intptr_t)(ws+3552) = v5448;
	i8 v5449 = (i8)(intptr_t)(f231_IsScalar);

	((void(*)(void))(intptr_t)v5449)();

	i1 v5450 = *(i1*)(intptr_t)(ws+3560);
	i8 v5451 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v5451 = v5450;

	i8 v5452 = (i8)(intptr_t)(ws+3536);
	i1 v5453 = *(i1*)(intptr_t)v5452;
	i1 v5454 = (i1)+0;
	if (v5453==v5454) goto c01_0494; else goto c01_0493;

c01_0493:;

	i8 v5455 = (i8)(intptr_t)(ws+3528);
	i8 v5456 = *(i8*)(intptr_t)v5455;
	i8 v5457 = v5456+(+48);
	i2 v5458 = *(i2*)(intptr_t)v5457;
	i1 v5459 = v5458;
	i8 v5460 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5460 = v5459;

c01_0494:;

c01_0490:;

	i8 v5461 = (i8)(intptr_t)(ws+3520);
	i1 v5462 = *(i1*)(intptr_t)v5461;
	*(i1*)(intptr_t)(ws+3552) = v5462;
	i8 v5463 = (i8)(intptr_t)(ws+3504);
	i8 v5464 = *(i8*)(intptr_t)v5463;
	*(i8*)(intptr_t)(ws+3560) = v5464;
	i8 v5465 = (i8)(intptr_t)(f132_MidDeref);

	((void(*)(void))(intptr_t)v5465)();

	i8 v5466 = *(i8*)(intptr_t)(ws+3568);
	i8 v5467 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v5467 = v5466;

	i8 v5468 = (i8)(intptr_t)(ws+3544);
	i8 v5469 = *(i8*)(intptr_t)v5468;
	i8 v5470 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5470 = v5469;

	i8 v5471 = (i8)(intptr_t)(ws+3528);
	i8 v5472 = *(i8*)(intptr_t)v5471;
	i8 v5473 = (i8)(intptr_t)(ws+3512);
	i8 v5474 = *(i8*)(intptr_t)v5473;
	i8 v5475 = v5474+(+24);
	*(i8*)(intptr_t)v5475 = v5472;

}
const i1 c01_s0102[] = { 0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f64_Discard(void);

// UndoLValue workspace at ws+3440 length ws+17
void f234_UndoLValue(void) {

	i8 v5476 = (i8)(intptr_t)(ws+3440);
	i8 v5477 = *(i8*)(intptr_t)v5476;
	i8 v5478 = v5477+(+48);
	i1 v5479 = *(i1*)(intptr_t)v5478;
	i8 v5480 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v5480 = v5479;

	i8 v5481 = (i8)(intptr_t)(ws+3456);
	i1 v5482 = *(i1*)(intptr_t)v5481;
	i1 v5483 = (i1)+44;
	if (v5482<v5483) goto c01_049a; else goto c01_049c;

c01_049c:;

	i1 v5484 = (i1)+48;
	i8 v5485 = (i8)(intptr_t)(ws+3456);
	i1 v5486 = *(i1*)(intptr_t)v5485;
	if (v5484<v5486) goto c01_049a; else goto c01_049b;

c01_049a:;

	i8 v5487 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+3672) = v5487;
	i8 v5488 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5488)();

c01_049b:;

c01_0495:;

	i8 v5489 = (i8)(intptr_t)(ws+3440);
	i8 v5490 = *(i8*)(intptr_t)v5489;
	i8 v5491 = v5490+(+32);
	i8 v5492 = *(i8*)(intptr_t)v5491;
	i8 v5493 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v5493 = v5492;

	i8 v5494 = (i8)+0;
	i8 v5495 = (i8)(intptr_t)(ws+3440);
	i8 v5496 = *(i8*)(intptr_t)v5495;
	i8 v5497 = v5496+(+32);
	*(i8*)(intptr_t)v5497 = v5494;

	i8 v5498 = (i8)(intptr_t)(ws+3440);
	i8 v5499 = *(i8*)(intptr_t)v5498;
	*(i8*)(intptr_t)(ws+3616) = v5499;
	i8 v5500 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v5500)();

}

// IsLValue workspace at ws+3496 length ws+10
void f235_IsLValue(void) {

	i1 v5501 = (i1)+0;
	i8 v5502 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v5502 = v5501;

	i8 v5503 = (i8)(intptr_t)(ws+3496);
	i8 v5504 = *(i8*)(intptr_t)v5503;
	i8 v5505 = v5504+(+48);
	i1 v5506 = *(i1*)(intptr_t)v5505;
	i8 v5507 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v5507 = v5506;

	i8 v5508 = (i8)(intptr_t)(ws+3505);
	i1 v5509 = *(i1*)(intptr_t)v5508;
	i1 v5510 = (i1)+44;
	if (v5509<v5510) goto c01_04a3; else goto c01_04a4;

c01_04a4:;

	i1 v5511 = (i1)+48;
	i8 v5512 = (i8)(intptr_t)(ws+3505);
	i1 v5513 = *(i1*)(intptr_t)v5512;
	if (v5511<v5513) goto c01_04a3; else goto c01_04a2;

c01_04a2:;

	i1 v5514 = (i1)+1;
	i8 v5515 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v5515 = v5514;

c01_04a3:;

c01_049d:;

}
	void f69_IsPtr(void);
const i1 c01_s0103[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x72,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// MaybeUndoLValue workspace at ws+3504 length ws+18
void f236_MaybeUndoLValue(void) {

	i8 v5516 = (i8)(intptr_t)(ws+3504);
	i8 v5517 = *(i8*)(intptr_t)v5516;
	i8 v5518 = v5517+(+48);
	i1 v5519 = *(i1*)(intptr_t)v5518;
	i8 v5520 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5520 = v5519;

	i8 v5521 = (i8)(intptr_t)(ws+3520);
	i1 v5522 = *(i1*)(intptr_t)v5521;
	i1 v5523 = (i1)+44;
	if (v5522<v5523) goto c01_04ab; else goto c01_04ac;

c01_04ac:;

	i1 v5524 = (i1)+48;
	i8 v5525 = (i8)(intptr_t)(ws+3520);
	i1 v5526 = *(i1*)(intptr_t)v5525;
	if (v5524<v5526) goto c01_04ab; else goto c01_04aa;

c01_04aa:;

	i8 v5527 = (i8)(intptr_t)(ws+3504);
	i8 v5528 = *(i8*)(intptr_t)v5527;
	i8 v5529 = v5528+(+32);
	i8 v5530 = *(i8*)(intptr_t)v5529;
	i8 v5531 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5531 = v5530;

	i8 v5532 = (i8)+0;
	i8 v5533 = (i8)(intptr_t)(ws+3504);
	i8 v5534 = *(i8*)(intptr_t)v5533;
	i8 v5535 = v5534+(+32);
	*(i8*)(intptr_t)v5535 = v5532;

	goto c01_04a5;

c01_04ab:;

	i8 v5536 = (i8)(intptr_t)(ws+3504);
	i8 v5537 = *(i8*)(intptr_t)v5536;
	i8 v5538 = v5537+(+24);
	i8 v5539 = *(i8*)(intptr_t)v5538;
	*(i8*)(intptr_t)(ws+3568) = v5539;
	i8 v5540 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v5540)();

	i1 v5541 = *(i1*)(intptr_t)(ws+3576);
	i8 v5542 = (i8)(intptr_t)(ws+3521);
	*(i1*)(intptr_t)v5542 = v5541;

	i8 v5543 = (i8)(intptr_t)(ws+3521);
	i1 v5544 = *(i1*)(intptr_t)v5543;
	i1 v5545 = (i1)+0;
	if (v5544==v5545) goto c01_04b0; else goto c01_04af;

c01_04af:;

	i8 v5546 = (i8)(intptr_t)(ws+3504);
	i8 v5547 = *(i8*)(intptr_t)v5546;
	i8 v5548 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5548 = v5547;

	goto c01_04a5;

c01_04b0:;

	i8 v5549 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+3672) = v5549;
	i8 v5550 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5550)();

c01_04a5:;

}

// AllocLabel workspace at ws+3480 length ws+2
void f237_AllocLabel(void) {

	i8 v5551 = (i8)(intptr_t)(ws+56);
	i2 v5552 = *(i2*)(intptr_t)v5551;
	i8 v5553 = (i8)(intptr_t)(ws+3480);
	*(i2*)(intptr_t)v5553 = v5552;

	i8 v5554 = (i8)(intptr_t)(ws+56);
	i2 v5555 = *(i2*)(intptr_t)v5554;
	i2 v5556 = v5555+(+1);
	i8 v5557 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v5557 = v5556;

}

// AllocSubrId workspace at ws+3424 length ws+2
void f238_AllocSubrId(void) {

	i8 v5558 = (i8)(intptr_t)(ws+58);
	i2 v5559 = *(i2*)(intptr_t)v5558;
	i8 v5560 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v5560 = v5559;

	i8 v5561 = (i8)(intptr_t)(ws+58);
	i2 v5562 = *(i2*)(intptr_t)v5561;
	i2 v5563 = v5562+(+1);
	i8 v5564 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v5564 = v5563;

}

// MidWriter workspace at ws+3568 length ws+8
void f239_MidWriter(void) {

}

// ArchAlignUp workspace at ws+3568 length ws+8
void f240_ArchAlignUp(void) {

	i8 v5565 = (i8)(intptr_t)(ws+3570);
	i1 v5566 = *(i1*)(intptr_t)v5565;
	i1 v5567 = v5566+(-1);
	i2 v5568 = v5567;
	i8 v5569 = (i8)(intptr_t)(ws+3574);
	*(i2*)(intptr_t)v5569 = v5568;

	i8 v5570 = (i8)(intptr_t)(ws+3568);
	i2 v5571 = *(i2*)(intptr_t)v5570;
	i8 v5572 = (i8)(intptr_t)(ws+3574);
	i2 v5573 = *(i2*)(intptr_t)v5572;
	i2 v5574 = v5571+v5573;
	i8 v5575 = (i8)(intptr_t)(ws+3574);
	i2 v5576 = *(i2*)(intptr_t)v5575;
	i2 v5577 = ~v5576;
	i2 v5578 = v5574&v5577;
	i8 v5579 = (i8)(intptr_t)(ws+3572);
	*(i2*)(intptr_t)v5579 = v5578;

}
const i1 c01_s0104[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f225_MakeNumberType(void);
const i1 c01_s0105[] = { 0x69,0x6e,0x74,0x36,0x34,0 };
	void f225_MakeNumberType(void);
const i1 c01_s0106[] = { 0x75,0x69,0x6e,0x74,0x33,0x32,0 };
	void f225_MakeNumberType(void);
const i1 c01_s0107[] = { 0x69,0x6e,0x74,0x33,0x32,0 };
	void f225_MakeNumberType(void);
const i1 c01_s0108[] = { 0x75,0x69,0x6e,0x74,0x31,0x36,0 };
	void f225_MakeNumberType(void);
const i1 c01_s0109[] = { 0x69,0x6e,0x74,0x31,0x36,0 };
	void f225_MakeNumberType(void);
const i1 c01_s010a[] = { 0x75,0x69,0x6e,0x74,0x38,0 };
	void f225_MakeNumberType(void);
const i1 c01_s010b[] = { 0x69,0x6e,0x74,0x38,0 };
	void f225_MakeNumberType(void);
const i1 c01_s010c[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f218_LookupSymbol(void);
const i1 c01_s010d[] = { 0x69,0x6e,0x74,0x70,0x74,0x72,0 };
	void f222_AddAliasString(void);

// ArchInitTypes workspace at ws+3272 length ws+72
void f241_ArchInitTypes(void) {

	i1 v5580 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v5580;
	i1 v5581 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v5581;
	i1 v5582 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v5582;
	i8 v5583 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+3352) = v5583;
	i8 v5584 = (i8)(intptr_t)(f225_MakeNumberType);

	((void(*)(void))(intptr_t)v5584)();

	i8 v5585 = *(i8*)(intptr_t)(ws+3360);
	i8 v5586 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v5586 = v5585;

	i8 v5587 = (i8)(intptr_t)(ws+3272);
	i8 v5588 = *(i8*)(intptr_t)v5587;
	i8 v5589 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v5589 = v5588;

	i1 v5590 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v5590;
	i1 v5591 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v5591;
	i1 v5592 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v5592;
	i8 v5593 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+3352) = v5593;
	i8 v5594 = (i8)(intptr_t)(f225_MakeNumberType);

	((void(*)(void))(intptr_t)v5594)();

	i8 v5595 = *(i8*)(intptr_t)(ws+3360);
	i8 v5596 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v5596 = v5595;

	i8 v5597 = (i8)(intptr_t)(ws+3280);
	i8 v5598 = *(i8*)(intptr_t)v5597;
	i8 v5599 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v5599 = v5598;

	i1 v5600 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v5600;
	i1 v5601 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v5601;
	i1 v5602 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v5602;
	i8 v5603 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+3352) = v5603;
	i8 v5604 = (i8)(intptr_t)(f225_MakeNumberType);

	((void(*)(void))(intptr_t)v5604)();

	i8 v5605 = *(i8*)(intptr_t)(ws+3360);
	i8 v5606 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v5606 = v5605;

	i8 v5607 = (i8)(intptr_t)(ws+3288);
	i8 v5608 = *(i8*)(intptr_t)v5607;
	i8 v5609 = (i8)(intptr_t)(ws+1488);
	*(i8*)(intptr_t)v5609 = v5608;

	i1 v5610 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v5610;
	i1 v5611 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v5611;
	i1 v5612 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v5612;
	i8 v5613 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+3352) = v5613;
	i8 v5614 = (i8)(intptr_t)(f225_MakeNumberType);

	((void(*)(void))(intptr_t)v5614)();

	i8 v5615 = *(i8*)(intptr_t)(ws+3360);
	i8 v5616 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v5616 = v5615;

	i8 v5617 = (i8)(intptr_t)(ws+3296);
	i8 v5618 = *(i8*)(intptr_t)v5617;
	i8 v5619 = (i8)(intptr_t)(ws+1496);
	*(i8*)(intptr_t)v5619 = v5618;

	i1 v5620 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v5620;
	i1 v5621 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v5621;
	i1 v5622 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v5622;
	i8 v5623 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+3352) = v5623;
	i8 v5624 = (i8)(intptr_t)(f225_MakeNumberType);

	((void(*)(void))(intptr_t)v5624)();

	i8 v5625 = *(i8*)(intptr_t)(ws+3360);
	i8 v5626 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v5626 = v5625;

	i8 v5627 = (i8)(intptr_t)(ws+3304);
	i8 v5628 = *(i8*)(intptr_t)v5627;
	i8 v5629 = (i8)(intptr_t)(ws+1504);
	*(i8*)(intptr_t)v5629 = v5628;

	i1 v5630 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v5630;
	i1 v5631 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v5631;
	i1 v5632 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v5632;
	i8 v5633 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+3352) = v5633;
	i8 v5634 = (i8)(intptr_t)(f225_MakeNumberType);

	((void(*)(void))(intptr_t)v5634)();

	i8 v5635 = *(i8*)(intptr_t)(ws+3360);
	i8 v5636 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v5636 = v5635;

	i8 v5637 = (i8)(intptr_t)(ws+3312);
	i8 v5638 = *(i8*)(intptr_t)v5637;
	i8 v5639 = (i8)(intptr_t)(ws+1512);
	*(i8*)(intptr_t)v5639 = v5638;

	i1 v5640 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v5640;
	i1 v5641 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v5641;
	i1 v5642 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v5642;
	i8 v5643 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+3352) = v5643;
	i8 v5644 = (i8)(intptr_t)(f225_MakeNumberType);

	((void(*)(void))(intptr_t)v5644)();

	i8 v5645 = *(i8*)(intptr_t)(ws+3360);
	i8 v5646 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v5646 = v5645;

	i8 v5647 = (i8)(intptr_t)(ws+3320);
	i8 v5648 = *(i8*)(intptr_t)v5647;
	i8 v5649 = (i8)(intptr_t)(ws+1520);
	*(i8*)(intptr_t)v5649 = v5648;

	i1 v5650 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v5650;
	i1 v5651 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v5651;
	i1 v5652 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v5652;
	i8 v5653 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+3352) = v5653;
	i8 v5654 = (i8)(intptr_t)(f225_MakeNumberType);

	((void(*)(void))(intptr_t)v5654)();

	i8 v5655 = *(i8*)(intptr_t)(ws+3360);
	i8 v5656 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v5656 = v5655;

	i8 v5657 = (i8)(intptr_t)(ws+3328);
	i8 v5658 = *(i8*)(intptr_t)v5657;
	i8 v5659 = (i8)(intptr_t)(ws+1528);
	*(i8*)(intptr_t)v5659 = v5658;

	i8 v5660 = (i8)(intptr_t)(ws+1472);
	i8 v5661 = *(i8*)(intptr_t)v5660;
	i8 v5662 = (i8)(intptr_t)(ws+1536);
	*(i8*)(intptr_t)v5662 = v5661;

	i8 v5663 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v5663;
	i8 v5664 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+3504) = v5664;
	i8 v5665 = (i8)(intptr_t)(f218_LookupSymbol);

	((void(*)(void))(intptr_t)v5665)();

	i8 v5666 = *(i8*)(intptr_t)(ws+3512);
	i8 v5667 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v5667 = v5666;

	i8 v5668 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+3344) = v5668;
	i8 v5669 = (i8)(intptr_t)(ws+3336);
	i8 v5670 = *(i8*)(intptr_t)v5669;
	*(i8*)(intptr_t)(ws+3352) = v5670;
	i8 v5671 = (i8)(intptr_t)(f222_AddAliasString);

	((void(*)(void))(intptr_t)v5671)();

}

// ArchGuessIntType workspace at ws+3456 length ws+16
void f242_ArchGuessIntType(void) {

	i8 v5672 = (i8)(intptr_t)(ws+3456);
	i4 v5673 = *(i4*)(intptr_t)v5672;
	i4 v5674 = (i4)+0;
	if ((s4)v5673<(s4)v5674) goto c01_04b7; else goto c01_04b8;

c01_04b8:;

	i4 v5675 = (i4)+255;
	i8 v5676 = (i8)(intptr_t)(ws+3460);
	i4 v5677 = *(i4*)(intptr_t)v5676;
	if ((s4)v5675<(s4)v5677) goto c01_04b7; else goto c01_04b6;

c01_04b6:;

	i8 v5678 = (i8)(intptr_t)(ws+1520);
	i8 v5679 = *(i8*)(intptr_t)v5678;
	i8 v5680 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v5680 = v5679;

	goto c01_04b1;

c01_04b7:;

	i8 v5681 = (i8)(intptr_t)(ws+3456);
	i4 v5682 = *(i4*)(intptr_t)v5681;
	i4 v5683 = (i4)-128;
	if ((s4)v5682<(s4)v5683) goto c01_04be; else goto c01_04bf;

c01_04bf:;

	i4 v5684 = (i4)+127;
	i8 v5685 = (i8)(intptr_t)(ws+3460);
	i4 v5686 = *(i4*)(intptr_t)v5685;
	if ((s4)v5684<(s4)v5686) goto c01_04be; else goto c01_04bd;

c01_04bd:;

	i8 v5687 = (i8)(intptr_t)(ws+1528);
	i8 v5688 = *(i8*)(intptr_t)v5687;
	i8 v5689 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v5689 = v5688;

	goto c01_04b1;

c01_04be:;

	i8 v5690 = (i8)(intptr_t)(ws+3456);
	i4 v5691 = *(i4*)(intptr_t)v5690;
	i4 v5692 = (i4)+0;
	if ((s4)v5691<(s4)v5692) goto c01_04c5; else goto c01_04c6;

c01_04c6:;

	i4 v5693 = (i4)+65535;
	i8 v5694 = (i8)(intptr_t)(ws+3460);
	i4 v5695 = *(i4*)(intptr_t)v5694;
	if ((s4)v5693<(s4)v5695) goto c01_04c5; else goto c01_04c4;

c01_04c4:;

	i8 v5696 = (i8)(intptr_t)(ws+1504);
	i8 v5697 = *(i8*)(intptr_t)v5696;
	i8 v5698 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v5698 = v5697;

	goto c01_04b1;

c01_04c5:;

	i8 v5699 = (i8)(intptr_t)(ws+3456);
	i4 v5700 = *(i4*)(intptr_t)v5699;
	i4 v5701 = (i4)-32768;
	if ((s4)v5700<(s4)v5701) goto c01_04cc; else goto c01_04cd;

c01_04cd:;

	i4 v5702 = (i4)+32767;
	i8 v5703 = (i8)(intptr_t)(ws+3460);
	i4 v5704 = *(i4*)(intptr_t)v5703;
	if ((s4)v5702<(s4)v5704) goto c01_04cc; else goto c01_04cb;

c01_04cb:;

	i8 v5705 = (i8)(intptr_t)(ws+1512);
	i8 v5706 = *(i8*)(intptr_t)v5705;
	i8 v5707 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v5707 = v5706;

	goto c01_04b1;

c01_04cc:;

	i8 v5708 = (i8)(intptr_t)(ws+3456);
	i4 v5709 = *(i4*)(intptr_t)v5708;
	i4 v5710 = (i4)+0;
	if ((s4)v5709<(s4)v5710) goto c01_04d1; else goto c01_04d0;

c01_04d0:;

	i8 v5711 = (i8)(intptr_t)(ws+1488);
	i8 v5712 = *(i8*)(intptr_t)v5711;
	i8 v5713 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v5713 = v5712;

	goto c01_04b1;

c01_04d1:;

	i8 v5714 = (i8)(intptr_t)(ws+1496);
	i8 v5715 = *(i8*)(intptr_t)v5714;
	i8 v5716 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v5716 = v5715;

c01_04b1:;

}
	void f240_ArchAlignUp(void);

// ArchInitVariable workspace at ws+3544 length ws+20
void f243_ArchInitVariable(void) {

	i8 v5717 = (i8)(intptr_t)(ws+3544);
	i8 v5718 = *(i8*)(intptr_t)v5717;
	i8 v5719 = *(i8*)(intptr_t)v5718;
	i8 v5720 = v5719+(+8);
	i8 v5721 = *(i8*)(intptr_t)v5720;
	i8 v5722 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5722 = v5721;

	i8 v5723 = (i8)(intptr_t)(ws+3552);
	i8 v5724 = *(i8*)(intptr_t)v5723;
	i8 v5725 = v5724+(+58);
	i2 v5726 = *(i2*)(intptr_t)v5725;
	i8 v5727 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v5727 = v5726;

	i8 v5728 = (i8)(intptr_t)(ws+3560);
	i2 v5729 = *(i2*)(intptr_t)v5728;
	*(i2*)(intptr_t)(ws+3568) = v5729;
	i8 v5730 = (i8)(intptr_t)(ws+3544);
	i8 v5731 = *(i8*)(intptr_t)v5730;
	i8 v5732 = *(i8*)(intptr_t)v5731;
	i8 v5733 = *(i8*)(intptr_t)v5732;
	i8 v5734 = v5733+(+53);
	i1 v5735 = *(i1*)(intptr_t)v5734;
	*(i1*)(intptr_t)(ws+3570) = v5735;
	i8 v5736 = (i8)(intptr_t)(f240_ArchAlignUp);

	((void(*)(void))(intptr_t)v5736)();

	i2 v5737 = *(i2*)(intptr_t)(ws+3572);
	i8 v5738 = (i8)(intptr_t)(ws+3562);
	*(i2*)(intptr_t)v5738 = v5737;

	i8 v5739 = (i8)(intptr_t)(ws+3562);
	i2 v5740 = *(i2*)(intptr_t)v5739;
	i8 v5741 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v5741 = v5740;

	i8 v5742 = (i8)(intptr_t)(ws+3560);
	i2 v5743 = *(i2*)(intptr_t)v5742;
	i8 v5744 = (i8)(intptr_t)(ws+3544);
	i8 v5745 = *(i8*)(intptr_t)v5744;
	i8 v5746 = *(i8*)(intptr_t)v5745;
	i8 v5747 = v5746+(+24);
	*(i2*)(intptr_t)v5747 = v5743;

	i8 v5748 = (i8)(intptr_t)(ws+3560);
	i2 v5749 = *(i2*)(intptr_t)v5748;
	i8 v5750 = (i8)(intptr_t)(ws+3544);
	i8 v5751 = *(i8*)(intptr_t)v5750;
	i8 v5752 = *(i8*)(intptr_t)v5751;
	i8 v5753 = *(i8*)(intptr_t)v5752;
	i8 v5754 = v5753+(+48);
	i2 v5755 = *(i2*)(intptr_t)v5754;
	i2 v5756 = v5749+v5755;
	i8 v5757 = (i8)(intptr_t)(ws+3552);
	i8 v5758 = *(i8*)(intptr_t)v5757;
	i8 v5759 = v5758+(+58);
	*(i2*)(intptr_t)v5759 = v5756;

}
	void f240_ArchAlignUp(void);

// ArchInitMember workspace at ws+3400 length ws+20
void f244_ArchInitMember(void) {

	i8 v5760 = (i8)(intptr_t)(ws+3416);
	i2 v5761 = *(i2*)(intptr_t)v5760;
	*(i2*)(intptr_t)(ws+3568) = v5761;
	i8 v5762 = (i8)(intptr_t)(ws+3408);
	i8 v5763 = *(i8*)(intptr_t)v5762;
	i8 v5764 = *(i8*)(intptr_t)v5763;
	i8 v5765 = *(i8*)(intptr_t)v5764;
	i8 v5766 = v5765+(+53);
	i1 v5767 = *(i1*)(intptr_t)v5766;
	*(i1*)(intptr_t)(ws+3570) = v5767;
	i8 v5768 = (i8)(intptr_t)(f240_ArchAlignUp);

	((void(*)(void))(intptr_t)v5768)();

	i2 v5769 = *(i2*)(intptr_t)(ws+3572);
	i8 v5770 = (i8)(intptr_t)(ws+3418);
	*(i2*)(intptr_t)v5770 = v5769;

	i8 v5771 = (i8)(intptr_t)(ws+3418);
	i2 v5772 = *(i2*)(intptr_t)v5771;
	i8 v5773 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v5773 = v5772;

	i8 v5774 = (i8)(intptr_t)(ws+3416);
	i2 v5775 = *(i2*)(intptr_t)v5774;
	i8 v5776 = (i8)(intptr_t)(ws+3408);
	i8 v5777 = *(i8*)(intptr_t)v5776;
	i8 v5778 = *(i8*)(intptr_t)v5777;
	i8 v5779 = v5778+(+24);
	*(i2*)(intptr_t)v5779 = v5775;

	i8 v5780 = (i8)(intptr_t)(ws+3416);
	i2 v5781 = *(i2*)(intptr_t)v5780;
	i8 v5782 = (i8)(intptr_t)(ws+3408);
	i8 v5783 = *(i8*)(intptr_t)v5782;
	i8 v5784 = *(i8*)(intptr_t)v5783;
	i8 v5785 = *(i8*)(intptr_t)v5784;
	i8 v5786 = v5785+(+48);
	i2 v5787 = *(i2*)(intptr_t)v5786;
	i2 v5788 = v5781+v5787;
	i8 v5789 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v5789 = v5788;

	i8 v5790 = (i8)(intptr_t)(ws+3400);
	i8 v5791 = *(i8*)(intptr_t)v5790;
	i8 v5792 = v5791+(+48);
	i2 v5793 = *(i2*)(intptr_t)v5792;
	i8 v5794 = (i8)(intptr_t)(ws+3416);
	i2 v5795 = *(i2*)(intptr_t)v5794;
	if (v5793<v5795) goto c01_04d5; else goto c01_04d6;

c01_04d5:;

	i8 v5796 = (i8)(intptr_t)(ws+3416);
	i2 v5797 = *(i2*)(intptr_t)v5796;
	i8 v5798 = (i8)(intptr_t)(ws+3400);
	i8 v5799 = *(i8*)(intptr_t)v5798;
	i8 v5800 = v5799+(+48);
	*(i2*)(intptr_t)v5800 = v5797;

c01_04d6:;

c01_04d2:;

}
	void f177_E_b32(void);
	void f176_E_b16(void);

// WriteMid1 workspace at ws+3576 length ws+0
void f245_WriteMid1(void) {

	i8 v5801 = (i8)(intptr_t)(ws+3568);
	i8 v5802 = *(i8*)(intptr_t)v5801;
	i4 v5803 = *(i4*)(intptr_t)v5802;
	*(i4*)(intptr_t)(ws+3576) = v5803;
	i8 v5804 = (i8)(intptr_t)(f177_E_b32);

	((void(*)(void))(intptr_t)v5804)();

	i8 v5805 = (i8)(intptr_t)(ws+3568);
	i8 v5806 = *(i8*)(intptr_t)v5805;
	i8 v5807 = v5806+(+4);
	i2 v5808 = *(i2*)(intptr_t)v5807;
	*(i2*)(intptr_t)(ws+3584) = v5808;
	i8 v5809 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5809)();

}
	void f176_E_b16(void);
	void f176_E_b16(void);
	void f175_E_b8(void);
	void f178_E_bsize(void);
	void f175_E_b8(void);
	void f175_E_b8(void);

// WriteMid2 workspace at ws+3576 length ws+0
void f246_WriteMid2(void) {

	i8 v5810 = (i8)(intptr_t)(ws+3568);
	i8 v5811 = *(i8*)(intptr_t)v5810;
	i8 v5812 = *(i8*)(intptr_t)v5811;
	i8 v5813 = v5812+(+56);
	i2 v5814 = *(i2*)(intptr_t)v5813;
	*(i2*)(intptr_t)(ws+3584) = v5814;
	i8 v5815 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5815)();

	i8 v5816 = (i8)(intptr_t)(ws+3568);
	i8 v5817 = *(i8*)(intptr_t)v5816;
	i8 v5818 = v5817+(+8);
	i8 v5819 = *(i8*)(intptr_t)v5818;
	i8 v5820 = *(i8*)(intptr_t)v5819;
	i8 v5821 = v5820+(+8);
	i8 v5822 = *(i8*)(intptr_t)v5821;
	i8 v5823 = v5822+(+56);
	i2 v5824 = *(i2*)(intptr_t)v5823;
	*(i2*)(intptr_t)(ws+3584) = v5824;
	i8 v5825 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5825)();

	i8 v5826 = (i8)(intptr_t)(ws+3568);
	i8 v5827 = *(i8*)(intptr_t)v5826;
	i8 v5828 = v5827+(+8);
	i8 v5829 = *(i8*)(intptr_t)v5828;
	i8 v5830 = *(i8*)(intptr_t)v5829;
	i8 v5831 = v5830+(+26);
	i1 v5832 = *(i1*)(intptr_t)v5831;
	*(i1*)(intptr_t)(ws+3608) = v5832;
	i8 v5833 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v5833)();

	i8 v5834 = (i8)(intptr_t)(ws+3568);
	i8 v5835 = *(i8*)(intptr_t)v5834;
	i8 v5836 = v5835+(+8);
	i8 v5837 = *(i8*)(intptr_t)v5836;
	i8 v5838 = *(i8*)(intptr_t)v5837;
	i8 v5839 = v5838+(+24);
	i2 v5840 = *(i2*)(intptr_t)v5839;
	*(i2*)(intptr_t)(ws+3576) = v5840;
	i8 v5841 = (i8)(intptr_t)(f178_E_bsize);

	((void(*)(void))(intptr_t)v5841)();

	i8 v5842 = (i8)(intptr_t)(ws+3568);
	i8 v5843 = *(i8*)(intptr_t)v5842;
	i8 v5844 = v5843+(+8);
	i8 v5845 = *(i8*)(intptr_t)v5844;
	i8 v5846 = *(i8*)(intptr_t)v5845;
	i8 v5847 = *(i8*)(intptr_t)v5846;
	i8 v5848 = v5847+(+48);
	i2 v5849 = *(i2*)(intptr_t)v5848;
	i1 v5850 = v5849;
	*(i1*)(intptr_t)(ws+3608) = v5850;
	i8 v5851 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v5851)();

	i8 v5852 = (i8)(intptr_t)(ws+3568);
	i8 v5853 = *(i8*)(intptr_t)v5852;
	i8 v5854 = v5853+(+16);
	i1 v5855 = *(i1*)(intptr_t)v5854;
	*(i1*)(intptr_t)(ws+3608) = v5855;
	i8 v5856 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v5856)();

}
	void f176_E_b16(void);

// WriteMid3 workspace at ws+3576 length ws+0
void f247_WriteMid3(void) {

	i8 v5857 = (i8)(intptr_t)(ws+3568);
	i8 v5858 = *(i8*)(intptr_t)v5857;
	i8 v5859 = *(i8*)(intptr_t)v5858;
	i8 v5860 = v5859+(+56);
	i2 v5861 = *(i2*)(intptr_t)v5860;
	*(i2*)(intptr_t)(ws+3584) = v5861;
	i8 v5862 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5862)();

}
	void f176_E_b16(void);

// WriteMid4 workspace at ws+3576 length ws+0
void f248_WriteMid4(void) {

	i8 v5863 = (i8)(intptr_t)(ws+3568);
	i8 v5864 = *(i8*)(intptr_t)v5863;
	i2 v5865 = *(i2*)(intptr_t)v5864;
	*(i2*)(intptr_t)(ws+3584) = v5865;
	i8 v5866 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5866)();

}
	void f177_E_b32(void);

// WriteMid5 workspace at ws+3576 length ws+0
void f249_WriteMid5(void) {

	i8 v5867 = (i8)(intptr_t)(ws+3568);
	i8 v5868 = *(i8*)(intptr_t)v5867;
	i4 v5869 = *(i4*)(intptr_t)v5868;
	*(i4*)(intptr_t)(ws+3576) = v5869;
	i8 v5870 = (i8)(intptr_t)(f177_E_b32);

	((void(*)(void))(intptr_t)v5870)();

}
	void f176_E_b16(void);
	void f175_E_b8(void);
	void f178_E_bsize(void);
	void f175_E_b8(void);
	void f178_E_bsize(void);

// WriteMid6 workspace at ws+3576 length ws+0
void f250_WriteMid6(void) {

	i8 v5871 = (i8)(intptr_t)(ws+3568);
	i8 v5872 = *(i8*)(intptr_t)v5871;
	i8 v5873 = *(i8*)(intptr_t)v5872;
	i8 v5874 = *(i8*)(intptr_t)v5873;
	i8 v5875 = v5874+(+8);
	i8 v5876 = *(i8*)(intptr_t)v5875;
	i8 v5877 = v5876+(+56);
	i2 v5878 = *(i2*)(intptr_t)v5877;
	*(i2*)(intptr_t)(ws+3584) = v5878;
	i8 v5879 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5879)();

	i8 v5880 = (i8)(intptr_t)(ws+3568);
	i8 v5881 = *(i8*)(intptr_t)v5880;
	i8 v5882 = *(i8*)(intptr_t)v5881;
	i8 v5883 = *(i8*)(intptr_t)v5882;
	i8 v5884 = v5883+(+26);
	i1 v5885 = *(i1*)(intptr_t)v5884;
	*(i1*)(intptr_t)(ws+3608) = v5885;
	i8 v5886 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v5886)();

	i8 v5887 = (i8)(intptr_t)(ws+3568);
	i8 v5888 = *(i8*)(intptr_t)v5887;
	i8 v5889 = *(i8*)(intptr_t)v5888;
	i8 v5890 = *(i8*)(intptr_t)v5889;
	i8 v5891 = v5890+(+24);
	i2 v5892 = *(i2*)(intptr_t)v5891;
	*(i2*)(intptr_t)(ws+3576) = v5892;
	i8 v5893 = (i8)(intptr_t)(f178_E_bsize);

	((void(*)(void))(intptr_t)v5893)();

	i8 v5894 = (i8)(intptr_t)(ws+3568);
	i8 v5895 = *(i8*)(intptr_t)v5894;
	i8 v5896 = *(i8*)(intptr_t)v5895;
	i8 v5897 = *(i8*)(intptr_t)v5896;
	i8 v5898 = *(i8*)(intptr_t)v5897;
	i8 v5899 = v5898+(+48);
	i2 v5900 = *(i2*)(intptr_t)v5899;
	i1 v5901 = v5900;
	*(i1*)(intptr_t)(ws+3608) = v5901;
	i8 v5902 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v5902)();

	i8 v5903 = (i8)(intptr_t)(ws+3568);
	i8 v5904 = *(i8*)(intptr_t)v5903;
	i8 v5905 = v5904+(+8);
	i2 v5906 = *(i2*)(intptr_t)v5905;
	*(i2*)(intptr_t)(ws+3576) = v5906;
	i8 v5907 = (i8)(intptr_t)(f178_E_bsize);

	((void(*)(void))(intptr_t)v5907)();

}
	void f176_E_b16(void);
	void f176_E_b16(void);
	void f176_E_b16(void);
	void f175_E_b8(void);

// WriteMid7 workspace at ws+3576 length ws+0
void f251_WriteMid7(void) {

	i8 v5908 = (i8)(intptr_t)(ws+3568);
	i8 v5909 = *(i8*)(intptr_t)v5908;
	i2 v5910 = *(i2*)(intptr_t)v5909;
	*(i2*)(intptr_t)(ws+3584) = v5910;
	i8 v5911 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5911)();

	i8 v5912 = (i8)(intptr_t)(ws+3568);
	i8 v5913 = *(i8*)(intptr_t)v5912;
	i8 v5914 = v5913+(+2);
	i2 v5915 = *(i2*)(intptr_t)v5914;
	*(i2*)(intptr_t)(ws+3584) = v5915;
	i8 v5916 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5916)();

	i8 v5917 = (i8)(intptr_t)(ws+3568);
	i8 v5918 = *(i8*)(intptr_t)v5917;
	i8 v5919 = v5918+(+4);
	i2 v5920 = *(i2*)(intptr_t)v5919;
	*(i2*)(intptr_t)(ws+3584) = v5920;
	i8 v5921 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5921)();

	i8 v5922 = (i8)(intptr_t)(ws+3568);
	i8 v5923 = *(i8*)(intptr_t)v5922;
	i8 v5924 = v5923+(+6);
	i1 v5925 = *(i1*)(intptr_t)v5924;
	*(i1*)(intptr_t)(ws+3608) = v5925;
	i8 v5926 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v5926)();

}

// WriteMid8 workspace at ws+3576 length ws+0
void f252_WriteMid8(void) {

}
	void f186_E_countedstring(void);

// WriteMid9 workspace at ws+3576 length ws+0
void f253_WriteMid9(void) {

	i8 v5927 = (i8)(intptr_t)(ws+3568);
	i8 v5928 = *(i8*)(intptr_t)v5927;
	i8 v5929 = *(i8*)(intptr_t)v5928;
	*(i8*)(intptr_t)(ws+3576) = v5929;
	i8 v5930 = (i8)(intptr_t)(f186_E_countedstring);

	((void(*)(void))(intptr_t)v5930)();

}
	void f175_E_b8(void);

// WriteMid10 workspace at ws+3576 length ws+0
void f254_WriteMid10(void) {

	i8 v5931 = (i8)(intptr_t)(ws+3568);
	i8 v5932 = *(i8*)(intptr_t)v5931;
	i1 v5933 = *(i1*)(intptr_t)v5932;
	*(i1*)(intptr_t)(ws+3608) = v5933;
	i8 v5934 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v5934)();

}
	void f176_E_b16(void);
	void f175_E_b8(void);
	void f178_E_bsize(void);
	void f175_E_b8(void);

// WriteMid11 workspace at ws+3576 length ws+0
void f255_WriteMid11(void) {

	i8 v5935 = (i8)(intptr_t)(ws+3568);
	i8 v5936 = *(i8*)(intptr_t)v5935;
	i8 v5937 = *(i8*)(intptr_t)v5936;
	i8 v5938 = *(i8*)(intptr_t)v5937;
	i8 v5939 = v5938+(+8);
	i8 v5940 = *(i8*)(intptr_t)v5939;
	i8 v5941 = v5940+(+56);
	i2 v5942 = *(i2*)(intptr_t)v5941;
	*(i2*)(intptr_t)(ws+3584) = v5942;
	i8 v5943 = (i8)(intptr_t)(f176_E_b16);

	((void(*)(void))(intptr_t)v5943)();

	i8 v5944 = (i8)(intptr_t)(ws+3568);
	i8 v5945 = *(i8*)(intptr_t)v5944;
	i8 v5946 = *(i8*)(intptr_t)v5945;
	i8 v5947 = *(i8*)(intptr_t)v5946;
	i8 v5948 = v5947+(+26);
	i1 v5949 = *(i1*)(intptr_t)v5948;
	*(i1*)(intptr_t)(ws+3608) = v5949;
	i8 v5950 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v5950)();

	i8 v5951 = (i8)(intptr_t)(ws+3568);
	i8 v5952 = *(i8*)(intptr_t)v5951;
	i8 v5953 = *(i8*)(intptr_t)v5952;
	i8 v5954 = *(i8*)(intptr_t)v5953;
	i8 v5955 = v5954+(+24);
	i2 v5956 = *(i2*)(intptr_t)v5955;
	*(i2*)(intptr_t)(ws+3576) = v5956;
	i8 v5957 = (i8)(intptr_t)(f178_E_bsize);

	((void(*)(void))(intptr_t)v5957)();

	i8 v5958 = (i8)(intptr_t)(ws+3568);
	i8 v5959 = *(i8*)(intptr_t)v5958;
	i8 v5960 = *(i8*)(intptr_t)v5959;
	i8 v5961 = *(i8*)(intptr_t)v5960;
	i8 v5962 = *(i8*)(intptr_t)v5961;
	i8 v5963 = v5962+(+48);
	i2 v5964 = *(i2*)(intptr_t)v5963;
	i1 v5965 = v5964;
	*(i1*)(intptr_t)(ws+3608) = v5965;
	i8 v5966 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v5966)();

}
	void f245_WriteMid1(void);
	void f246_WriteMid2(void);
	void f247_WriteMid3(void);
	void f248_WriteMid4(void);
	void f249_WriteMid5(void);
	void f250_WriteMid6(void);
	void f251_WriteMid7(void);
	void f252_WriteMid8(void);
	void f253_WriteMid9(void);
	void f254_WriteMid10(void);
	void f255_WriteMid11(void);
static data f2___main_s04d7[] = {

	{ .ptr = (void*)f245_WriteMid1 },

	{ .ptr = (void*)f246_WriteMid2 },

	{ .ptr = (void*)f247_WriteMid3 },

	{ .ptr = (void*)f248_WriteMid4 },

	{ .ptr = (void*)f249_WriteMid5 },

	{ .ptr = (void*)f250_WriteMid6 },

	{ .ptr = (void*)f251_WriteMid7 },

	{ .ptr = (void*)f252_WriteMid8 },

	{ .ptr = (void*)f253_WriteMid9 },

	{ .ptr = (void*)f254_WriteMid10 },

	{ .ptr = (void*)f255_WriteMid11 },

};
static data f2___main_s04d8[] = {








	{ .i1 = { 0x07,0x07,0x07,0x02,0x02,0x0a,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x08,0x05,0x02,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x08,0x0a,0x02,0x04,0x07,0x07}},








	{ .i1 = { 0x07,0x03,0x03,0x07,0x02,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x04}},








	{ .i1 = { 0x08,0x05,0x02,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x09,0x09,0x09,0x09,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x09,0x09,0x09,0x09,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},








	{ .i1 = { 0x07,0x07,0x07,0x07,0x07,0x07,0x07,0x07}},





	{ .i1 = { 0x07,0x07,0x07,0x07}},
};
	void f175_E_b8(void);
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f175_E_b8(void);
	void f64_Discard(void);

// ReallyGenerate workspace at ws+3528 length ws+33
void f257_ReallyGenerate(void) {

	i1 v6014 = (i1)+77;
	*(i1*)(intptr_t)(ws+3608) = v6014;
	i8 v6015 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v6015)();

	i8 v6016 = (i8)(intptr_t)(ws+232);
	i8 v6017 = *(i8*)(intptr_t)v6016;
	i8 v6018 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v6018 = v6017;

	i8 v6019 = (i8)(intptr_t)(ws+3528);
	i8 v6020 = *(i8*)(intptr_t)v6019;
	*(i8*)(intptr_t)(ws+3664) = v6020;
	i8 v6021 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6021)();

c01_04e4:;

	i8 v6022 = (i8)(intptr_t)(ws+232);
	i8 v6023 = *(i8*)(intptr_t)v6022;
	i8 v6024 = (i8)(intptr_t)(ws+3536);
	i8 v6025 = *(i8*)(intptr_t)v6024;
	if (v6023==v6025) goto c01_04e9; else goto c01_04e8;

c01_04e8:;

	i8 v6026 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v6026)();

	i8 v6027 = *(i8*)(intptr_t)(ws+3648);
	i8 v6028 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v6028 = v6027;

	i8 v6029 = (i8)(intptr_t)(ws+3544);
	i8 v6030 = *(i8*)(intptr_t)v6029;
	i8 v6031 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6031 = v6030;

	i8 v6032 = (i8)(intptr_t)(ws+3552);
	i8 v6033 = *(i8*)(intptr_t)v6032;
	i8 v6034 = v6033+(+48);
	i1 v6035 = *(i1*)(intptr_t)v6034;
	*(i1*)(intptr_t)(ws+3608) = v6035;
	i8 v6036 = (i8)(intptr_t)(f175_E_b8);

	((void(*)(void))(intptr_t)v6036)();

	i8 v6037 = (i8)(intptr_t)((i1*)f2___main_s04d8);
	i8 v6038 = (i8)(intptr_t)(ws+3552);
	i8 v6039 = *(i8*)(intptr_t)v6038;
	i8 v6040 = v6039+(+48);
	i1 v6041 = *(i1*)(intptr_t)v6040;
	i1 v6042 = v6041+(-1);
	i8 v6043 = v6042;
	i8 v6044 = v6037+v6043;
	i1 v6045 = *(i1*)(intptr_t)v6044;
	i8 v6046 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v6046 = v6045;

	i8 v6047 = (i8)(intptr_t)(ws+3552);
	i8 v6048 = *(i8*)(intptr_t)v6047;
	*(i8*)(intptr_t)(ws+3568) = v6048;
	i8 v6049 = (i8)(intptr_t)((i1*)f2___main_s04d7);
	i8 v6050 = (i8)(intptr_t)(ws+3560);
	i1 v6051 = *(i1*)(intptr_t)v6050;
	i8 v6052 = v6051;
	i1 v6053 = (i1)+3;
	i8 v6054 = ((i8)v6052)<<v6053;
	i8 v6055 = v6049+v6054;
	i8 v6056 = *(i8*)(intptr_t)v6055;

	((void(*)(void))(intptr_t)v6056)();

	goto c01_04e4;

c01_04e9:;

	i8 v6057 = (i8)(intptr_t)(ws+3528);
	i8 v6058 = *(i8*)(intptr_t)v6057;
	*(i8*)(intptr_t)(ws+3616) = v6058;
	i8 v6059 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6059)();

}
	void f64_Discard(void);
	void f134_MidAsmgroupstart(void);
	void f257_ReallyGenerate(void);
	void f140_MidAsmgroupend(void);
	void f257_ReallyGenerate(void);
	void f257_ReallyGenerate(void);

// Generate workspace at ws+3496 length ws+32
void f258_Generate(void) {

	i8 v6062 = (i8)(intptr_t)(ws+3496);
	i8 v6063 = *(i8*)(intptr_t)v6062;
	i8 v6064 = v6063+(+48);
	i1 v6065 = *(i1*)(intptr_t)v6064;
	i8 v6066 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6066 = v6065;

	i8 v6067 = (i8)(intptr_t)(ws+1544);
	i1 v6068 = *(i1*)(intptr_t)v6067;
	i1 v6069 = (i1)+27;
	if (v6068==v6069) goto c01_04ef; else goto c01_04f1;

c01_04f1:;

	i8 v6070 = (i8)(intptr_t)(ws+1544);
	i1 v6071 = *(i1*)(intptr_t)v6070;
	i1 v6072 = (i1)+28;
	if (v6071==v6072) goto c01_04ef; else goto c01_04f0;

c01_04ef:;

	i8 v6073 = (i8)(intptr_t)(ws+3504);
	i1 v6074 = *(i1*)(intptr_t)v6073;
	i1 v6075 = (i1)+26;
	if (v6074==v6075) goto c01_04f8; else goto c01_04f9;

c01_04f9:;

	i8 v6076 = (i8)(intptr_t)(ws+3504);
	i1 v6077 = *(i1*)(intptr_t)v6076;
	i1 v6078 = (i1)+5;
	if (v6077==v6078) goto c01_04f8; else goto c01_04f7;

c01_04f7:;

	i8 v6079 = (i8)(intptr_t)(ws+3496);
	i8 v6080 = *(i8*)(intptr_t)v6079;
	*(i8*)(intptr_t)(ws+3616) = v6080;
	i8 v6081 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6081)();

	return;

c01_04f8:;

c01_04f2:;

c01_04f0:;

c01_04ea:;

	i8 v6082 = (i8)(intptr_t)(ws+3504);
	i1 v6083 = *(i1*)(intptr_t)v6082;
	i1 v6084 = (i1)+18;
	if (v6083==v6084) goto c01_0501; else goto c01_0500;

c01_0501:;

	i8 v6085 = (i8)(intptr_t)(ws+1544);
	i1 v6086 = *(i1*)(intptr_t)v6085;
	i1 v6087 = (i1)+23;
	if (v6086==v6087) goto c01_0500; else goto c01_04ff;

c01_04ff:;

	i8 v6088 = (i8)(intptr_t)(f134_MidAsmgroupstart);

	((void(*)(void))(intptr_t)v6088)();

	i8 v6089 = *(i8*)(intptr_t)(ws+3528);
	i8 v6090 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6090 = v6089;

	i8 v6091 = (i8)(intptr_t)(ws+3512);
	i8 v6092 = *(i8*)(intptr_t)v6091;
	*(i8*)(intptr_t)(ws+3528) = v6092;
	i8 v6093 = (i8)(intptr_t)(f257_ReallyGenerate);

	((void(*)(void))(intptr_t)v6093)();

c01_0500:;

c01_04fa:;

	i8 v6094 = (i8)(intptr_t)(ws+1544);
	i1 v6095 = *(i1*)(intptr_t)v6094;
	i1 v6096 = (i1)+23;
	if (v6095==v6096) goto c01_0509; else goto c01_0508;

c01_0509:;

	i8 v6097 = (i8)(intptr_t)(ws+3504);
	i1 v6098 = *(i1*)(intptr_t)v6097;
	i1 v6099 = (i1)+18;
	if (v6098==v6099) goto c01_0508; else goto c01_0507;

c01_0507:;

	i8 v6100 = (i8)(intptr_t)(f140_MidAsmgroupend);

	((void(*)(void))(intptr_t)v6100)();

	i8 v6101 = *(i8*)(intptr_t)(ws+3528);
	i8 v6102 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6102 = v6101;

	i8 v6103 = (i8)(intptr_t)(ws+3520);
	i8 v6104 = *(i8*)(intptr_t)v6103;
	*(i8*)(intptr_t)(ws+3528) = v6104;
	i8 v6105 = (i8)(intptr_t)(f257_ReallyGenerate);

	((void(*)(void))(intptr_t)v6105)();

c01_0508:;

c01_0502:;

	i8 v6106 = (i8)(intptr_t)(ws+3504);
	i1 v6107 = *(i1*)(intptr_t)v6106;
	i8 v6108 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6108 = v6107;

	i8 v6109 = (i8)(intptr_t)(ws+3496);
	i8 v6110 = *(i8*)(intptr_t)v6109;
	*(i8*)(intptr_t)(ws+3528) = v6110;
	i8 v6111 = (i8)(intptr_t)(f257_ReallyGenerate);

	((void(*)(void))(intptr_t)v6111)();

}
	void f61_PushNode(void);
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);
	void f64_Discard(void);

// push_and_free workspace at ws+3480 length ws+0
void f260_push_and_free(void) {

	i8 v6171 = (i8)(intptr_t)(ws+3432);
	i2 v6172 = *(i2*)(intptr_t)v6171;
	i8 v6173 = (i8)(intptr_t)(ws+3448);
	i8 v6174 = *(i8*)(intptr_t)v6173;
	*(i2*)(intptr_t)v6174 = v6172;

	i8 v6175 = (i8)(intptr_t)(ws+3434);
	i2 v6176 = *(i2*)(intptr_t)v6175;
	i8 v6177 = (i8)(intptr_t)(ws+3448);
	i8 v6178 = *(i8*)(intptr_t)v6177;
	i8 v6179 = v6178+(+2);
	*(i2*)(intptr_t)v6179 = v6176;

	i8 v6180 = (i8)(intptr_t)(ws+3436);
	i2 v6181 = *(i2*)(intptr_t)v6180;
	i8 v6182 = (i8)(intptr_t)(ws+3448);
	i8 v6183 = *(i8*)(intptr_t)v6182;
	i8 v6184 = v6183+(+4);
	*(i2*)(intptr_t)v6184 = v6181;

	i8 v6185 = (i8)+0;
	i8 v6186 = (i8)(intptr_t)(ws+3424);
	i8 v6187 = *(i8*)(intptr_t)v6186;
	i8 v6188 = v6187+(+32);
	*(i8*)(intptr_t)v6188 = v6185;

	i8 v6189 = (i8)+0;
	i8 v6190 = (i8)(intptr_t)(ws+3424);
	i8 v6191 = *(i8*)(intptr_t)v6190;
	i8 v6192 = v6191+(+40);
	*(i8*)(intptr_t)v6192 = v6189;

	i8 v6193 = (i8)(intptr_t)(ws+3448);
	i8 v6194 = *(i8*)(intptr_t)v6193;
	*(i8*)(intptr_t)(ws+3664) = v6194;
	i8 v6195 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6195)();

	i8 v6196 = (i8)(intptr_t)(ws+3440);
	i8 v6197 = *(i8*)(intptr_t)v6196;
	*(i8*)(intptr_t)(ws+3664) = v6197;
	i8 v6198 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6198)();

	i8 v6199 = (i8)(intptr_t)(ws+3424);
	i8 v6200 = *(i8*)(intptr_t)v6199;
	*(i8*)(intptr_t)(ws+3616) = v6200;
	i8 v6201 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6201)();

}
	void f237_AllocLabel(void);
	void f260_push_and_free(void);
	void f237_AllocLabel(void);
	void f260_push_and_free(void);
	void f258_Generate(void);
	void f108_MidLabel(void);
	void f258_Generate(void);

// GenerateConditional workspace at ws+3400 length ws+80
void f259_GenerateConditional(void) {

	i8 v6112 = (i8)(intptr_t)(ws+232);
	i8 v6113 = *(i8*)(intptr_t)v6112;
	i8 v6114 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v6114 = v6113;

	i8 v6115 = (i8)(intptr_t)(ws+3400);
	i8 v6116 = *(i8*)(intptr_t)v6115;
	*(i8*)(intptr_t)(ws+3664) = v6116;
	i8 v6117 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6117)();

c01_050a:;

	i8 v6118 = (i8)(intptr_t)(ws+232);
	i8 v6119 = *(i8*)(intptr_t)v6118;
	i8 v6120 = (i8)(intptr_t)(ws+3408);
	i8 v6121 = *(i8*)(intptr_t)v6120;
	if (v6119==v6121) goto c01_050f; else goto c01_050e;

c01_050e:;

	i8 v6122 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v6122)();

	i8 v6123 = *(i8*)(intptr_t)(ws+3664);
	i8 v6124 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6124 = v6123;

	i8 v6125 = (i8)(intptr_t)(ws+3416);
	i8 v6126 = *(i8*)(intptr_t)v6125;
	i8 v6127 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6127 = v6126;

	i8 v6128 = (i8)(intptr_t)(ws+3424);
	i8 v6129 = *(i8*)(intptr_t)v6128;
	i2 v6130 = *(i2*)(intptr_t)v6129;
	i8 v6131 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6131 = v6130;

	i8 v6132 = (i8)(intptr_t)(ws+3424);
	i8 v6133 = *(i8*)(intptr_t)v6132;
	i8 v6134 = v6133+(+2);
	i2 v6135 = *(i2*)(intptr_t)v6134;
	i8 v6136 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6136 = v6135;

	i8 v6137 = (i8)(intptr_t)(ws+3424);
	i8 v6138 = *(i8*)(intptr_t)v6137;
	i8 v6139 = v6138+(+4);
	i2 v6140 = *(i2*)(intptr_t)v6139;
	i8 v6141 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v6141 = v6140;

	i8 v6142 = (i8)(intptr_t)(ws+3424);
	i8 v6143 = *(i8*)(intptr_t)v6142;
	i8 v6144 = v6143+(+32);
	i8 v6145 = *(i8*)(intptr_t)v6144;
	i8 v6146 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6146 = v6145;

	i8 v6147 = (i8)(intptr_t)(ws+3424);
	i8 v6148 = *(i8*)(intptr_t)v6147;
	i8 v6149 = v6148+(+40);
	i8 v6150 = *(i8*)(intptr_t)v6149;
	i8 v6151 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6151 = v6150;

	i8 v6152 = (i8)(intptr_t)(ws+3424);
	i8 v6153 = *(i8*)(intptr_t)v6152;
	i8 v6154 = v6153+(+48);
	i1 v6155 = *(i1*)(intptr_t)v6154;
	i8 v6156 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v6156 = v6155;

	i8 v6157 = (i8)(intptr_t)(ws+3424);
	i8 v6158 = *(i8*)(intptr_t)v6157;
	i8 v6159 = v6158+(+6);
	i1 v6160 = *(i1*)(intptr_t)v6159;
	i1 v6161 = (i1)+0;
	if (v6160==v6161) goto c01_0514; else goto c01_0513;

c01_0513:;

	i8 v6162 = (i8)(intptr_t)(ws+3432);
	i2 v6163 = *(i2*)(intptr_t)v6162;
	i8 v6164 = (i8)(intptr_t)(ws+3458);
	*(i2*)(intptr_t)v6164 = v6163;

	i8 v6165 = (i8)(intptr_t)(ws+3434);
	i2 v6166 = *(i2*)(intptr_t)v6165;
	i8 v6167 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6167 = v6166;

	i8 v6168 = (i8)(intptr_t)(ws+3458);
	i2 v6169 = *(i2*)(intptr_t)v6168;
	i8 v6170 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6170 = v6169;

c01_0514:;

c01_0510:;


	i8 v6202 = (i8)(intptr_t)(ws+3456);
	i1 v6203 = *(i1*)(intptr_t)v6202;

	if (v6203 != +55) goto c01_0516;

	i8 v6204 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v6204)();

	i2 v6205 = *(i2*)(intptr_t)(ws+3480);
	i8 v6206 = (i8)(intptr_t)(ws+3462);
	*(i2*)(intptr_t)v6206 = v6205;

	i8 v6207 = (i8)(intptr_t)(ws+3462);
	i2 v6208 = *(i2*)(intptr_t)v6207;
	i8 v6209 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6209 = v6208;

	i8 v6210 = (i8)(intptr_t)(ws+3432);
	i2 v6211 = *(i2*)(intptr_t)v6210;
	i8 v6212 = (i8)(intptr_t)(ws+3440);
	i8 v6213 = *(i8*)(intptr_t)v6212;
	*(i2*)(intptr_t)v6213 = v6211;

	i8 v6214 = (i8)(intptr_t)(ws+3460);
	i2 v6215 = *(i2*)(intptr_t)v6214;
	i8 v6216 = (i8)(intptr_t)(ws+3440);
	i8 v6217 = *(i8*)(intptr_t)v6216;
	i8 v6218 = v6217+(+2);
	*(i2*)(intptr_t)v6218 = v6215;

	i8 v6219 = (i8)(intptr_t)(ws+3460);
	i2 v6220 = *(i2*)(intptr_t)v6219;
	i8 v6221 = (i8)(intptr_t)(ws+3440);
	i8 v6222 = *(i8*)(intptr_t)v6221;
	i8 v6223 = v6222+(+4);
	*(i2*)(intptr_t)v6223 = v6220;

	i8 v6224 = (i8)(intptr_t)(f260_push_and_free);

	((void(*)(void))(intptr_t)v6224)();

	goto c01_0515;

c01_0516:;

	if (v6203 != +54) goto c01_0517;

	i8 v6225 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v6225)();

	i2 v6226 = *(i2*)(intptr_t)(ws+3480);
	i8 v6227 = (i8)(intptr_t)(ws+3464);
	*(i2*)(intptr_t)v6227 = v6226;

	i8 v6228 = (i8)(intptr_t)(ws+3464);
	i2 v6229 = *(i2*)(intptr_t)v6228;
	i8 v6230 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6230 = v6229;

	i8 v6231 = (i8)(intptr_t)(ws+3460);
	i2 v6232 = *(i2*)(intptr_t)v6231;
	i8 v6233 = (i8)(intptr_t)(ws+3440);
	i8 v6234 = *(i8*)(intptr_t)v6233;
	*(i2*)(intptr_t)v6234 = v6232;

	i8 v6235 = (i8)(intptr_t)(ws+3434);
	i2 v6236 = *(i2*)(intptr_t)v6235;
	i8 v6237 = (i8)(intptr_t)(ws+3440);
	i8 v6238 = *(i8*)(intptr_t)v6237;
	i8 v6239 = v6238+(+2);
	*(i2*)(intptr_t)v6239 = v6236;

	i8 v6240 = (i8)(intptr_t)(ws+3460);
	i2 v6241 = *(i2*)(intptr_t)v6240;
	i8 v6242 = (i8)(intptr_t)(ws+3440);
	i8 v6243 = *(i8*)(intptr_t)v6242;
	i8 v6244 = v6243+(+4);
	*(i2*)(intptr_t)v6244 = v6241;

	i8 v6245 = (i8)(intptr_t)(f260_push_and_free);

	((void(*)(void))(intptr_t)v6245)();

	goto c01_0515;

c01_0517:;

	i8 v6246 = (i8)(intptr_t)(ws+3432);
	i2 v6247 = *(i2*)(intptr_t)v6246;
	i8 v6248 = (i8)(intptr_t)(ws+3424);
	i8 v6249 = *(i8*)(intptr_t)v6248;
	*(i2*)(intptr_t)v6249 = v6247;

	i8 v6250 = (i8)(intptr_t)(ws+3434);
	i2 v6251 = *(i2*)(intptr_t)v6250;
	i8 v6252 = (i8)(intptr_t)(ws+3424);
	i8 v6253 = *(i8*)(intptr_t)v6252;
	i8 v6254 = v6253+(+2);
	*(i2*)(intptr_t)v6254 = v6251;

	i8 v6255 = (i8)(intptr_t)(ws+3424);
	i8 v6256 = *(i8*)(intptr_t)v6255;
	*(i8*)(intptr_t)(ws+3496) = v6256;
	i8 v6257 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v6257)();

	i8 v6258 = (i8)(intptr_t)(ws+3436);
	i2 v6259 = *(i2*)(intptr_t)v6258;
	*(i2*)(intptr_t)(ws+3480) = v6259;
	i8 v6260 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v6260)();

	i8 v6261 = *(i8*)(intptr_t)(ws+3488);
	i8 v6262 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6262 = v6261;

	i8 v6263 = (i8)(intptr_t)(ws+3472);
	i8 v6264 = *(i8*)(intptr_t)v6263;
	*(i8*)(intptr_t)(ws+3496) = v6264;
	i8 v6265 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v6265)();

c01_0515:;


	goto c01_050a;

c01_050f:;

}
	void f223_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f243_ArchInitVariable(void);
const i1 c01_s010e[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// InitVariable workspace at ws+3496 length ws+42
void f261_InitVariable(void) {

	i8 v6266 = (i8)(intptr_t)(ws+3512);
	i8 v6267 = *(i8*)(intptr_t)v6266;
	*(i8*)(intptr_t)(ws+3544) = v6267;
	i8 v6268 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6268)();

	i1 v6269 = (i1)+28;
	i8 v6270 = (i8)(intptr_t)(ws+3504);
	i8 v6271 = *(i8*)(intptr_t)v6270;
	i8 v6272 = v6271+(+32);
	*(i1*)(intptr_t)v6272 = v6269;

	i8 v6273 = (i8)+27;
	*(i8*)(intptr_t)(ws+3664) = v6273;
	i8 v6274 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v6274)();

	i8 v6275 = *(i8*)(intptr_t)(ws+3672);
	i8 v6276 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6276 = v6275;

	i8 v6277 = (i8)(intptr_t)(ws+3520);
	i8 v6278 = *(i8*)(intptr_t)v6277;
	i8 v6279 = (i8)(intptr_t)(ws+3504);
	i8 v6280 = *(i8*)(intptr_t)v6279;
	*(i8*)(intptr_t)v6280 = v6278;

	i8 v6281 = (i8)(intptr_t)(ws+3512);
	i8 v6282 = *(i8*)(intptr_t)v6281;
	i8 v6283 = (i8)(intptr_t)(ws+3504);
	i8 v6284 = *(i8*)(intptr_t)v6283;
	i8 v6285 = *(i8*)(intptr_t)v6284;
	*(i8*)(intptr_t)v6285 = v6282;

	i8 v6286 = (i8)(intptr_t)(ws+3496);
	i8 v6287 = *(i8*)(intptr_t)v6286;
	i8 v6288 = (i8)(intptr_t)(ws+3504);
	i8 v6289 = *(i8*)(intptr_t)v6288;
	i8 v6290 = *(i8*)(intptr_t)v6289;
	i8 v6291 = v6290+(+8);
	*(i8*)(intptr_t)v6291 = v6287;

	i1 v6292 = (i1)+0;
	i8 v6293 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6293 = v6292;

c01_0518:;

	i8 v6294 = (i8)(intptr_t)(ws+3536);
	i1 v6295 = *(i1*)(intptr_t)v6294;
	i1 v6296 = (i1)+4;
	if (v6295<v6296) goto c01_051c; else goto c01_051d;

c01_051c:;

	i8 v6297 = (i8)(intptr_t)(ws+3496);
	i8 v6298 = *(i8*)(intptr_t)v6297;
	i8 v6299 = v6298+(+58);
	i8 v6300 = (i8)(intptr_t)(ws+3536);
	i1 v6301 = *(i1*)(intptr_t)v6300;
	i8 v6302 = v6301;
	i1 v6303 = (i1)+1;
	i8 v6304 = ((i8)v6302)<<v6303;
	i8 v6305 = v6299+v6304;
	i2 v6306 = *(i2*)(intptr_t)v6305;
	i8 v6307 = (i8)(intptr_t)(ws+3528);
	i8 v6308 = (i8)(intptr_t)(ws+3536);
	i1 v6309 = *(i1*)(intptr_t)v6308;
	i8 v6310 = v6309;
	i1 v6311 = (i1)+1;
	i8 v6312 = ((i8)v6310)<<v6311;
	i8 v6313 = v6307+v6312;
	*(i2*)(intptr_t)v6313 = v6306;

	i8 v6314 = (i8)(intptr_t)(ws+3536);
	i1 v6315 = *(i1*)(intptr_t)v6314;
	i1 v6316 = v6315+(+1);
	i8 v6317 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6317 = v6316;

	goto c01_0518;

c01_051d:;

	i8 v6318 = (i8)(intptr_t)(ws+3504);
	i8 v6319 = *(i8*)(intptr_t)v6318;
	*(i8*)(intptr_t)(ws+3544) = v6319;
	i8 v6320 = (i8)(intptr_t)(f243_ArchInitVariable);

	((void(*)(void))(intptr_t)v6320)();

	i8 v6321 = (i8)(intptr_t)(ws+3504);
	i8 v6322 = *(i8*)(intptr_t)v6321;
	i8 v6323 = *(i8*)(intptr_t)v6322;
	i8 v6324 = v6323+(+26);
	i1 v6325 = *(i1*)(intptr_t)v6324;
	i8 v6326 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v6326 = v6325;

	i8 v6327 = (i8)(intptr_t)(ws+3504);
	i8 v6328 = *(i8*)(intptr_t)v6327;
	i8 v6329 = *(i8*)(intptr_t)v6328;
	i8 v6330 = v6329+(+24);
	i2 v6331 = *(i2*)(intptr_t)v6330;
	i8 v6332 = (i8)(intptr_t)(ws+3528);
	i8 v6333 = (i8)(intptr_t)(ws+3537);
	i1 v6334 = *(i1*)(intptr_t)v6333;
	i8 v6335 = v6334;
	i1 v6336 = (i1)+1;
	i8 v6337 = ((i8)v6335)<<v6336;
	i8 v6338 = v6332+v6337;
	i2 v6339 = *(i2*)(intptr_t)v6338;
	if (v6331<v6339) goto c01_0523; else goto c01_0525;

c01_0525:;

	i4 v6340 = (i4)+65535;
	i8 v6341 = (i8)(intptr_t)(ws+3504);
	i8 v6342 = *(i8*)(intptr_t)v6341;
	i8 v6343 = *(i8*)(intptr_t)v6342;
	i8 v6344 = v6343+(+24);
	i2 v6345 = *(i2*)(intptr_t)v6344;
	i4 v6346 = v6345;
	i8 v6347 = (i8)(intptr_t)(ws+3512);
	i8 v6348 = *(i8*)(intptr_t)v6347;
	i8 v6349 = v6348+(+48);
	i2 v6350 = *(i2*)(intptr_t)v6349;
	i4 v6351 = v6350;
	i4 v6352 = v6346+v6351;
	if (v6340<v6352) goto c01_0523; else goto c01_0524;

c01_0523:;

	i8 v6353 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+3672) = v6353;
	i8 v6354 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6354)();

c01_0524:;

c01_051e:;

}
	void f67_AllocNewType(void);
	void f71_StrDupBraced(void);
	void f224_AddTypeToNamespace(void);

// MakePointerType workspace at ws+3504 length ws+32
void f262_MakePointerType(void) {

	i8 v6355 = (i8)(intptr_t)(ws+3504);
	i8 v6356 = *(i8*)(intptr_t)v6355;
	i8 v6357 = v6356+(+40);
	i8 v6358 = *(i8*)(intptr_t)v6357;
	i8 v6359 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6359 = v6358;

	i8 v6360 = (i8)(intptr_t)(ws+3512);
	i8 v6361 = *(i8*)(intptr_t)v6360;
	i8 v6362 = (i8)+0;
	if (v6361==v6362) goto c01_0529; else goto c01_052a;

c01_0529:;

	i8 v6363 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6363)();

	i8 v6364 = *(i8*)(intptr_t)(ws+3536);
	i8 v6365 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6365 = v6364;

	i8 v6366 = (i8)(intptr_t)(ws+3520);
	i8 v6367 = *(i8*)(intptr_t)v6366;
	i8 v6368 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6368 = v6367;

	i1 v6369 = (i1)+3;
	i8 v6370 = (i8)(intptr_t)(ws+3512);
	i8 v6371 = *(i8*)(intptr_t)v6370;
	i8 v6372 = v6371+(+52);
	*(i1*)(intptr_t)v6372 = v6369;

	i8 v6373 = (i8)(intptr_t)(ws+1536);
	i8 v6374 = *(i8*)(intptr_t)v6373;
	i8 v6375 = v6374+(+48);
	i2 v6376 = *(i2*)(intptr_t)v6375;
	i8 v6377 = (i8)(intptr_t)(ws+3512);
	i8 v6378 = *(i8*)(intptr_t)v6377;
	i8 v6379 = v6378+(+48);
	*(i2*)(intptr_t)v6379 = v6376;

	i8 v6380 = (i8)(intptr_t)(ws+1536);
	i8 v6381 = *(i8*)(intptr_t)v6380;
	i8 v6382 = v6381+(+53);
	i1 v6383 = *(i1*)(intptr_t)v6382;
	i8 v6384 = (i8)(intptr_t)(ws+3512);
	i8 v6385 = *(i8*)(intptr_t)v6384;
	i8 v6386 = v6385+(+53);
	*(i1*)(intptr_t)v6386 = v6383;

	i8 v6387 = (i8)(intptr_t)(ws+1536);
	i8 v6388 = *(i8*)(intptr_t)v6387;
	i8 v6389 = v6388+(+50);
	i2 v6390 = *(i2*)(intptr_t)v6389;
	i8 v6391 = (i8)(intptr_t)(ws+3512);
	i8 v6392 = *(i8*)(intptr_t)v6391;
	i8 v6393 = v6392+(+50);
	*(i2*)(intptr_t)v6393 = v6390;

	i8 v6394 = (i8)(intptr_t)(ws+3504);
	i8 v6395 = *(i8*)(intptr_t)v6394;
	i8 v6396 = (i8)(intptr_t)(ws+3512);
	i8 v6397 = *(i8*)(intptr_t)v6396;
	*(i8*)(intptr_t)v6397 = v6395;

	i8 v6398 = (i8)(intptr_t)(ws+3512);
	i8 v6399 = *(i8*)(intptr_t)v6398;
	i8 v6400 = (i8)(intptr_t)(ws+3504);
	i8 v6401 = *(i8*)(intptr_t)v6400;
	i8 v6402 = v6401+(+40);
	*(i8*)(intptr_t)v6402 = v6399;

	i8 v6403 = (i8)(intptr_t)(ws+3504);
	i8 v6404 = *(i8*)(intptr_t)v6403;
	i8 v6405 = v6404+(+32);
	i8 v6406 = *(i8*)(intptr_t)v6405;
	i8 v6407 = v6406+(+8);
	i8 v6408 = *(i8*)(intptr_t)v6407;
	*(i8*)(intptr_t)(ws+3536) = v6408;
	i8 v6409 = (i8)(intptr_t)(f71_StrDupBraced);

	((void(*)(void))(intptr_t)v6409)();

	i8 v6410 = *(i8*)(intptr_t)(ws+3544);
	i8 v6411 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6411 = v6410;

	i8 v6412 = (i8)(intptr_t)(ws+3504);
	i8 v6413 = *(i8*)(intptr_t)v6412;
	i8 v6414 = v6413+(+32);
	i8 v6415 = *(i8*)(intptr_t)v6414;
	i8 v6416 = v6415+(+16);
	i8 v6417 = *(i8*)(intptr_t)v6416;
	*(i8*)(intptr_t)(ws+3536) = v6417;
	i8 v6418 = (i8)(intptr_t)(ws+3512);
	i8 v6419 = *(i8*)(intptr_t)v6418;
	*(i8*)(intptr_t)(ws+3544) = v6419;
	i8 v6420 = (i8)(intptr_t)(ws+3528);
	i8 v6421 = *(i8*)(intptr_t)v6420;
	*(i8*)(intptr_t)(ws+3552) = v6421;
	i8 v6422 = (i8)(intptr_t)(f224_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v6422)();

c01_052a:;

c01_0526:;

}
	void f223_CheckNotPartialType(void);
	void f67_AllocNewType(void);
const i1 c01_s010f[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f242_ArchGuessIntType(void);
	void f72_StrDupArrayed(void);
	void f224_AddTypeToNamespace(void);

// MakeArrayType workspace at ws+3400 length ws+56
void f263_MakeArrayType(void) {

	i8 v6423 = (i8)(intptr_t)(ws+3400);
	i8 v6424 = *(i8*)(intptr_t)v6423;
	*(i8*)(intptr_t)(ws+3544) = v6424;
	i8 v6425 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6425)();

	i8 v6426 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6426)();

	i8 v6427 = *(i8*)(intptr_t)(ws+3536);
	i8 v6428 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6428 = v6427;

	i8 v6429 = (i8)(intptr_t)(ws+3424);
	i8 v6430 = *(i8*)(intptr_t)v6429;
	i8 v6431 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6431 = v6430;

	i1 v6432 = (i1)+4;
	i8 v6433 = (i8)(intptr_t)(ws+3416);
	i8 v6434 = *(i8*)(intptr_t)v6433;
	i8 v6435 = v6434+(+52);
	*(i1*)(intptr_t)v6435 = v6432;

	i2 v6436 = (i2)+0;
	i8 v6437 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6437 = v6436;

	i2 v6438 = (i2)+0;
	i8 v6439 = (i8)(intptr_t)(ws+3408);
	i2 v6440 = *(i2*)(intptr_t)v6439;
	if (v6438<v6440) goto c01_052e; else goto c01_052f;

c01_052e:;

	i4 v6441 = (i4)+65535;
	i8 v6442 = (i8)(intptr_t)(ws+3400);
	i8 v6443 = *(i8*)(intptr_t)v6442;
	i8 v6444 = v6443+(+50);
	i2 v6445 = *(i2*)(intptr_t)v6444;
	i4 v6446 = v6445;
	i8 v6447 = (i8)(intptr_t)(ws+3408);
	i2 v6448 = *(i2*)(intptr_t)v6447;
	i4 v6449 = v6448;
	i4 v6450 = v6446*v6449;
	if (v6441<v6450) goto c01_0533; else goto c01_0534;

c01_0533:;

	i8 v6451 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+3672) = v6451;
	i8 v6452 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6452)();

c01_0534:;

c01_0530:;

	i8 v6453 = (i8)(intptr_t)(ws+3400);
	i8 v6454 = *(i8*)(intptr_t)v6453;
	i8 v6455 = v6454+(+50);
	i2 v6456 = *(i2*)(intptr_t)v6455;
	i8 v6457 = (i8)(intptr_t)(ws+3408);
	i2 v6458 = *(i2*)(intptr_t)v6457;
	i2 v6459 = v6458+(-1);
	i2 v6460 = v6456*v6459;
	i8 v6461 = (i8)(intptr_t)(ws+3400);
	i8 v6462 = *(i8*)(intptr_t)v6461;
	i8 v6463 = v6462+(+48);
	i2 v6464 = *(i2*)(intptr_t)v6463;
	i2 v6465 = v6460+v6464;
	i8 v6466 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6466 = v6465;

c01_052f:;

c01_052b:;

	i8 v6467 = (i8)(intptr_t)(ws+3432);
	i2 v6468 = *(i2*)(intptr_t)v6467;
	i8 v6469 = (i8)(intptr_t)(ws+3416);
	i8 v6470 = *(i8*)(intptr_t)v6469;
	i8 v6471 = v6470+(+48);
	*(i2*)(intptr_t)v6471 = v6468;

	i8 v6472 = (i8)(intptr_t)(ws+3400);
	i8 v6473 = *(i8*)(intptr_t)v6472;
	i8 v6474 = v6473+(+53);
	i1 v6475 = *(i1*)(intptr_t)v6474;
	i8 v6476 = (i8)(intptr_t)(ws+3416);
	i8 v6477 = *(i8*)(intptr_t)v6476;
	i8 v6478 = v6477+(+53);
	*(i1*)(intptr_t)v6478 = v6475;

	i8 v6479 = (i8)(intptr_t)(ws+3400);
	i8 v6480 = *(i8*)(intptr_t)v6479;
	i8 v6481 = v6480+(+50);
	i2 v6482 = *(i2*)(intptr_t)v6481;
	i8 v6483 = (i8)(intptr_t)(ws+3408);
	i2 v6484 = *(i2*)(intptr_t)v6483;
	i2 v6485 = v6482*v6484;
	i8 v6486 = (i8)(intptr_t)(ws+3416);
	i8 v6487 = *(i8*)(intptr_t)v6486;
	i8 v6488 = v6487+(+50);
	*(i2*)(intptr_t)v6488 = v6485;

	i8 v6489 = (i8)(intptr_t)(ws+3400);
	i8 v6490 = *(i8*)(intptr_t)v6489;
	i8 v6491 = (i8)(intptr_t)(ws+3416);
	i8 v6492 = *(i8*)(intptr_t)v6491;
	*(i8*)(intptr_t)v6492 = v6490;

	i8 v6493 = (i8)(intptr_t)(ws+3408);
	i2 v6494 = *(i2*)(intptr_t)v6493;
	i8 v6495 = (i8)(intptr_t)(ws+3416);
	i8 v6496 = *(i8*)(intptr_t)v6495;
	i8 v6497 = v6496+(+8);
	*(i2*)(intptr_t)v6497 = v6494;

	i4 v6498 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v6498;
	i8 v6499 = (i8)(intptr_t)(ws+3408);
	i2 v6500 = *(i2*)(intptr_t)v6499;
	i2 v6501 = v6500+(-1);
	i4 v6502 = v6501;
	*(i4*)(intptr_t)(ws+3460) = v6502;
	i8 v6503 = (i8)(intptr_t)(f242_ArchGuessIntType);

	((void(*)(void))(intptr_t)v6503)();

	i8 v6504 = *(i8*)(intptr_t)(ws+3464);
	i8 v6505 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6505 = v6504;

	i8 v6506 = (i8)(intptr_t)(ws+3440);
	i8 v6507 = *(i8*)(intptr_t)v6506;
	i8 v6508 = (i8)(intptr_t)(ws+3416);
	i8 v6509 = *(i8*)(intptr_t)v6508;
	i8 v6510 = v6509+(+16);
	*(i8*)(intptr_t)v6510 = v6507;

	i8 v6511 = (i8)(intptr_t)(ws+3400);
	i8 v6512 = *(i8*)(intptr_t)v6511;
	i8 v6513 = v6512+(+32);
	i8 v6514 = *(i8*)(intptr_t)v6513;
	i8 v6515 = v6514+(+8);
	i8 v6516 = *(i8*)(intptr_t)v6515;
	*(i8*)(intptr_t)(ws+3456) = v6516;
	i8 v6517 = (i8)(intptr_t)(ws+3408);
	i2 v6518 = *(i2*)(intptr_t)v6517;
	*(i2*)(intptr_t)(ws+3464) = v6518;
	i8 v6519 = (i8)(intptr_t)(f72_StrDupArrayed);

	((void(*)(void))(intptr_t)v6519)();

	i8 v6520 = *(i8*)(intptr_t)(ws+3472);
	i8 v6521 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6521 = v6520;

	i8 v6522 = (i8)(intptr_t)(ws+3400);
	i8 v6523 = *(i8*)(intptr_t)v6522;
	i8 v6524 = v6523+(+32);
	i8 v6525 = *(i8*)(intptr_t)v6524;
	i8 v6526 = v6525+(+16);
	i8 v6527 = *(i8*)(intptr_t)v6526;
	*(i8*)(intptr_t)(ws+3536) = v6527;
	i8 v6528 = (i8)(intptr_t)(ws+3416);
	i8 v6529 = *(i8*)(intptr_t)v6528;
	*(i8*)(intptr_t)(ws+3544) = v6529;
	i8 v6530 = (i8)(intptr_t)(ws+3448);
	i8 v6531 = *(i8*)(intptr_t)v6530;
	*(i8*)(intptr_t)(ws+3552) = v6531;
	i8 v6532 = (i8)(intptr_t)(f224_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v6532)();

}

// QueueNamespace workspace at ws+3472 length ws+16
void f265_QueueNamespace(void) {

c01_0535:;

	i8 v6535 = (i8)(intptr_t)(ws+3472);
	i8 v6536 = *(i8*)(intptr_t)v6535;
	i8 v6537 = *(i8*)(intptr_t)v6536;
	i8 v6538 = (i8)+0;
	if (v6537==v6538) goto c01_053a; else goto c01_0539;

c01_0539:;

	i8 v6539 = (i8)(intptr_t)(ws+3472);
	i8 v6540 = *(i8*)(intptr_t)v6539;
	i8 v6541 = *(i8*)(intptr_t)v6540;
	i8 v6542 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v6542 = v6541;

	i8 v6543 = (i8)(intptr_t)(ws+3480);
	i8 v6544 = *(i8*)(intptr_t)v6543;
	i8 v6545 = v6544+(+24);
	i8 v6546 = *(i8*)(intptr_t)v6545;
	i8 v6547 = (i8)(intptr_t)(ws+3472);
	i8 v6548 = *(i8*)(intptr_t)v6547;
	*(i8*)(intptr_t)v6548 = v6546;

	i8 v6549 = (i8)(intptr_t)(ws+3424);
	i8 v6550 = *(i8*)(intptr_t)v6549;
	i8 v6551 = (i8)(intptr_t)(ws+3480);
	i8 v6552 = *(i8*)(intptr_t)v6551;
	i8 v6553 = v6552+(+24);
	*(i8*)(intptr_t)v6553 = v6550;

	i8 v6554 = (i8)(intptr_t)(ws+3480);
	i8 v6555 = *(i8*)(intptr_t)v6554;
	i8 v6556 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6556 = v6555;

	goto c01_0535;

c01_053a:;

}
	void f101_GetOutputParameter(void);
	void f100_GetInputParameter(void);
	void f265_QueueNamespace(void);
	void f265_QueueNamespace(void);
	void f37_Free(void);
	void f68_FreeType(void);
	void f37_Free(void);
	void f37_Free(void);
	void f66_FreeSymbol(void);

// DestructSubroutineContents workspace at ws+3416 length ws+56
void f264_DestructSubroutineContents(void) {

	i8 v6533 = (i8)+0;
	i8 v6534 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6534 = v6533;


	i8 v6557 = (i8)(intptr_t)(ws+3416);
	i8 v6558 = *(i8*)(intptr_t)v6557;
	i8 v6559 = v6558+(+81);
	i1 v6560 = *(i1*)(intptr_t)v6559;
	i1 v6561 = (i1)+0;
	if (v6560==v6561) goto c01_053f; else goto c01_053e;

c01_053e:;

	i8 v6562 = (i8)(intptr_t)(ws+3416);
	i8 v6563 = *(i8*)(intptr_t)v6562;
	*(i8*)(intptr_t)(ws+3496) = v6563;
	i8 v6564 = (i8)(intptr_t)(ws+3416);
	i8 v6565 = *(i8*)(intptr_t)v6564;
	i8 v6566 = v6565+(+81);
	i1 v6567 = *(i1*)(intptr_t)v6566;
	i1 v6568 = v6567+(-1);
	*(i1*)(intptr_t)(ws+3504) = v6568;
	i8 v6569 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v6569)();

	i8 v6570 = *(i8*)(intptr_t)(ws+3512);
	i8 v6571 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6571 = v6570;

	i8 v6572 = (i8)(intptr_t)(ws+3440);
	i8 v6573 = *(i8*)(intptr_t)v6572;
	i8 v6574 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6574 = v6573;

	goto c01_053b;

c01_053f:;

	i8 v6575 = (i8)(intptr_t)(ws+3416);
	i8 v6576 = *(i8*)(intptr_t)v6575;
	i8 v6577 = v6576+(+80);
	i1 v6578 = *(i1*)(intptr_t)v6577;
	i1 v6579 = (i1)+0;
	if (v6578==v6579) goto c01_0543; else goto c01_0542;

c01_0542:;

	i8 v6580 = (i8)(intptr_t)(ws+3416);
	i8 v6581 = *(i8*)(intptr_t)v6580;
	*(i8*)(intptr_t)(ws+3472) = v6581;
	i8 v6582 = (i8)(intptr_t)(ws+3416);
	i8 v6583 = *(i8*)(intptr_t)v6582;
	i8 v6584 = v6583+(+80);
	i1 v6585 = *(i1*)(intptr_t)v6584;
	i1 v6586 = v6585+(-1);
	*(i1*)(intptr_t)(ws+3480) = v6586;
	i8 v6587 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v6587)();

	i8 v6588 = *(i8*)(intptr_t)(ws+3488);
	i8 v6589 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6589 = v6588;

	i8 v6590 = (i8)(intptr_t)(ws+3448);
	i8 v6591 = *(i8*)(intptr_t)v6590;
	i8 v6592 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6592 = v6591;

	goto c01_053b;

c01_0543:;

	i8 v6593 = (i8)+0;
	i8 v6594 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6594 = v6593;

c01_053b:;

	i8 v6595 = (i8)(intptr_t)(ws+3416);
	i8 v6596 = *(i8*)(intptr_t)v6595;
	i8 v6597 = v6596+(+16);
	i8 v6598 = *(i8*)(intptr_t)v6597;
	i8 v6599 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6599 = v6598;

	i8 v6600 = (i8)(intptr_t)(ws+3432);
	i8 v6601 = *(i8*)(intptr_t)v6600;
	i8 v6602 = (i8)+0;
	if (v6601==v6602) goto c01_0548; else goto c01_0547;

c01_0547:;

	i8 v6603 = (i8)(intptr_t)(ws+3432);
	i8 v6604 = *(i8*)(intptr_t)v6603;
	i8 v6605 = v6604+(+24);
	i8 v6606 = *(i8*)(intptr_t)v6605;
	i8 v6607 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6607 = v6606;

c01_0548:;

c01_0544:;

c01_0549:;

	i8 v6608 = (i8)(intptr_t)(ws+3424);
	i8 v6609 = *(i8*)(intptr_t)v6608;
	i8 v6610 = (i8)+0;
	if (v6609==v6610) goto c01_054e; else goto c01_054d;

c01_054d:;

	i8 v6611 = (i8)(intptr_t)(ws+3424);
	i8 v6612 = *(i8*)(intptr_t)v6611;
	i8 v6613 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v6613 = v6612;

	i8 v6614 = (i8)(intptr_t)(ws+3424);
	i8 v6615 = *(i8*)(intptr_t)v6614;
	i8 v6616 = v6615+(+24);
	i8 v6617 = *(i8*)(intptr_t)v6616;
	i8 v6618 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6618 = v6617;

	i8 v6619 = (i8)(intptr_t)(ws+3456);
	i8 v6620 = *(i8*)(intptr_t)v6619;
	i8 v6621 = v6620+(+32);
	i1 v6622 = *(i1*)(intptr_t)v6621;

	if (v6622 != +30) goto c01_0550;

	i8 v6623 = (i8)(intptr_t)(ws+3456);
	i8 v6624 = *(i8*)(intptr_t)v6623;
	i8 v6625 = *(i8*)(intptr_t)v6624;
	i8 v6626 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6626 = v6625;

	i8 v6627 = (i8)(intptr_t)(ws+3464);
	i8 v6628 = *(i8*)(intptr_t)v6627;
	i8 v6629 = v6628+(+52);
	i1 v6630 = *(i1*)(intptr_t)v6629;

	if (v6630 != +5) goto c01_0552;

	i8 v6631 = (i8)(intptr_t)(ws+3464);
	i8 v6632 = *(i8*)(intptr_t)v6631;
	*(i8*)(intptr_t)(ws+3472) = v6632;
	i8 v6633 = (i8)(intptr_t)(f265_QueueNamespace);

	((void(*)(void))(intptr_t)v6633)();

	goto c01_0551;

c01_0552:;

	if (v6630 != +6) goto c01_0553;

	i8 v6634 = (i8)(intptr_t)(ws+3464);
	i8 v6635 = *(i8*)(intptr_t)v6634;
	i8 v6636 = *(i8*)(intptr_t)v6635;
	i8 v6637 = v6636+(+16);
	*(i8*)(intptr_t)(ws+3472) = v6637;
	i8 v6638 = (i8)(intptr_t)(f265_QueueNamespace);

	((void(*)(void))(intptr_t)v6638)();

	i8 v6639 = (i8)(intptr_t)(ws+3464);
	i8 v6640 = *(i8*)(intptr_t)v6639;
	i8 v6641 = *(i8*)(intptr_t)v6640;
	*(i8*)(intptr_t)(ws+3704) = v6641;
	i8 v6642 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v6642)();

c01_0553:;

c01_0551:;


	i8 v6643 = (i8)(intptr_t)(ws+3464);
	i8 v6644 = *(i8*)(intptr_t)v6643;
	*(i8*)(intptr_t)(ws+3472) = v6644;
	i8 v6645 = (i8)(intptr_t)(f68_FreeType);

	((void(*)(void))(intptr_t)v6645)();

	goto c01_054f;

c01_0550:;

	if (v6622 != +28) goto c01_0554;

	i8 v6646 = (i8)(intptr_t)(ws+3456);
	i8 v6647 = *(i8*)(intptr_t)v6646;
	i8 v6648 = *(i8*)(intptr_t)v6647;
	*(i8*)(intptr_t)(ws+3704) = v6648;
	i8 v6649 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v6649)();

c01_0554:;

c01_054f:;


	i8 v6650 = (i8)(intptr_t)(ws+3456);
	i8 v6651 = *(i8*)(intptr_t)v6650;
	i8 v6652 = v6651+(+8);
	i8 v6653 = *(i8*)(intptr_t)v6652;
	*(i8*)(intptr_t)(ws+3704) = v6653;
	i8 v6654 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v6654)();

	i8 v6655 = (i8)(intptr_t)(ws+3456);
	i8 v6656 = *(i8*)(intptr_t)v6655;
	*(i8*)(intptr_t)(ws+3472) = v6656;
	i8 v6657 = (i8)(intptr_t)(f66_FreeSymbol);

	((void(*)(void))(intptr_t)v6657)();

	goto c01_0549;

c01_054e:;

	i8 v6658 = (i8)(intptr_t)(ws+3432);
	i8 v6659 = *(i8*)(intptr_t)v6658;
	i8 v6660 = (i8)+0;
	if (v6659==v6660) goto c01_0559; else goto c01_0558;

c01_0558:;

	i8 v6661 = (i8)+0;
	i8 v6662 = (i8)(intptr_t)(ws+3432);
	i8 v6663 = *(i8*)(intptr_t)v6662;
	i8 v6664 = v6663+(+24);
	*(i8*)(intptr_t)v6664 = v6661;

	goto c01_0555;

c01_0559:;

	i8 v6665 = (i8)+0;
	i8 v6666 = (i8)(intptr_t)(ws+3416);
	i8 v6667 = *(i8*)(intptr_t)v6666;
	i8 v6668 = v6667+(+16);
	*(i8*)(intptr_t)v6668 = v6665;

c01_0555:;

	i8 v6669 = (i8)(intptr_t)(ws+3432);
	i8 v6670 = *(i8*)(intptr_t)v6669;
	i8 v6671 = (i8)(intptr_t)(ws+3416);
	i8 v6672 = *(i8*)(intptr_t)v6671;
	i8 v6673 = v6672+(+24);
	*(i8*)(intptr_t)v6673 = v6670;

}
	void f73_InternalStrDup(void);
	void f220_AddSymbol(void);
	void f70_InternalAlloc(void);

// CopyParameterList workspace at ws+3416 length ws+56
void f266_CopyParameterList(void) {

	i8 v6674 = (i8)+0;
	i8 v6675 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6675 = v6674;

c01_055a:;

	i8 v6676 = (i8)(intptr_t)(ws+3416);
	i8 v6677 = *(i8*)(intptr_t)v6676;
	i8 v6678 = (i8)+0;
	if (v6677==v6678) goto c01_055f; else goto c01_055e;

c01_055e:;

	i8 v6679 = (i8)(intptr_t)(ws+3416);
	i8 v6680 = *(i8*)(intptr_t)v6679;
	i8 v6681 = v6680+(+8);
	i8 v6682 = *(i8*)(intptr_t)v6681;
	*(i8*)(intptr_t)(ws+3472) = v6682;
	i8 v6683 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v6683)();

	i8 v6684 = *(i8*)(intptr_t)(ws+3480);
	i8 v6685 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6685 = v6684;

	i8 v6686 = (i8)(intptr_t)(ws+3424);
	i8 v6687 = *(i8*)(intptr_t)v6686;
	i8 v6688 = v6687+(+16);
	*(i8*)(intptr_t)(ws+3496) = v6688;
	i8 v6689 = (i8)(intptr_t)(ws+3440);
	i8 v6690 = *(i8*)(intptr_t)v6689;
	*(i8*)(intptr_t)(ws+3504) = v6690;
	i8 v6691 = (i8)(intptr_t)(f220_AddSymbol);

	((void(*)(void))(intptr_t)v6691)();

	i8 v6692 = *(i8*)(intptr_t)(ws+3512);
	i8 v6693 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6693 = v6692;

	i8 v6694 = (i8)(intptr_t)(ws+3448);
	i8 v6695 = *(i8*)(intptr_t)v6694;
	i8 v6696 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v6696 = v6695;

	i1 v6697 = (i1)+28;
	i8 v6698 = (i8)(intptr_t)(ws+3456);
	i8 v6699 = *(i8*)(intptr_t)v6698;
	i8 v6700 = v6699+(+32);
	*(i1*)(intptr_t)v6700 = v6697;

	i8 v6701 = (i8)+27;
	*(i8*)(intptr_t)(ws+3664) = v6701;
	i8 v6702 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v6702)();

	i8 v6703 = *(i8*)(intptr_t)(ws+3672);
	i8 v6704 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6704 = v6703;

	i8 v6705 = (i8)(intptr_t)(ws+3464);
	i8 v6706 = *(i8*)(intptr_t)v6705;
	i8 v6707 = (i8)(intptr_t)(ws+3456);
	i8 v6708 = *(i8*)(intptr_t)v6707;
	*(i8*)(intptr_t)v6708 = v6706;

	i8 v6709 = (i8)(intptr_t)(ws+3416);
	i8 v6710 = *(i8*)(intptr_t)v6709;
	i8 v6711 = *(i8*)(intptr_t)v6710;
	i8 v6712 = *(i8*)(intptr_t)v6711;
	i8 v6713 = (i8)(intptr_t)(ws+3456);
	i8 v6714 = *(i8*)(intptr_t)v6713;
	i8 v6715 = *(i8*)(intptr_t)v6714;
	*(i8*)(intptr_t)v6715 = v6712;

	i8 v6716 = (i8)(intptr_t)(ws+3416);
	i8 v6717 = *(i8*)(intptr_t)v6716;
	i8 v6718 = *(i8*)(intptr_t)v6717;
	i8 v6719 = v6718+(+8);
	i8 v6720 = *(i8*)(intptr_t)v6719;
	i8 v6721 = (i8)(intptr_t)(ws+3456);
	i8 v6722 = *(i8*)(intptr_t)v6721;
	i8 v6723 = *(i8*)(intptr_t)v6722;
	i8 v6724 = v6723+(+8);
	*(i8*)(intptr_t)v6724 = v6720;

	i8 v6725 = (i8)(intptr_t)(ws+3416);
	i8 v6726 = *(i8*)(intptr_t)v6725;
	i8 v6727 = *(i8*)(intptr_t)v6726;
	i8 v6728 = v6727+(+26);
	i1 v6729 = *(i1*)(intptr_t)v6728;
	i8 v6730 = (i8)(intptr_t)(ws+3456);
	i8 v6731 = *(i8*)(intptr_t)v6730;
	i8 v6732 = *(i8*)(intptr_t)v6731;
	i8 v6733 = v6732+(+26);
	*(i1*)(intptr_t)v6733 = v6729;

	i8 v6734 = (i8)(intptr_t)(ws+3416);
	i8 v6735 = *(i8*)(intptr_t)v6734;
	i8 v6736 = *(i8*)(intptr_t)v6735;
	i8 v6737 = v6736+(+24);
	i2 v6738 = *(i2*)(intptr_t)v6737;
	i8 v6739 = (i8)(intptr_t)(ws+3456);
	i8 v6740 = *(i8*)(intptr_t)v6739;
	i8 v6741 = *(i8*)(intptr_t)v6740;
	i8 v6742 = v6741+(+24);
	*(i2*)(intptr_t)v6742 = v6738;

	i8 v6743 = (i8)(intptr_t)(ws+3432);
	i8 v6744 = *(i8*)(intptr_t)v6743;
	i8 v6745 = (i8)+0;
	if (v6744==v6745) goto c01_0564; else goto c01_0563;

c01_0563:;

	i8 v6746 = (i8)(intptr_t)(ws+3456);
	i8 v6747 = *(i8*)(intptr_t)v6746;
	i8 v6748 = (i8)(intptr_t)(ws+3432);
	i8 v6749 = *(i8*)(intptr_t)v6748;
	i8 v6750 = *(i8*)(intptr_t)v6749;
	i8 v6751 = v6750+(+16);
	*(i8*)(intptr_t)v6751 = v6747;

c01_0564:;

c01_0560:;

	i8 v6752 = (i8)(intptr_t)(ws+3456);
	i8 v6753 = *(i8*)(intptr_t)v6752;
	i8 v6754 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6754 = v6753;

	i8 v6755 = (i8)(intptr_t)(ws+3416);
	i8 v6756 = *(i8*)(intptr_t)v6755;
	i8 v6757 = *(i8*)(intptr_t)v6756;
	i8 v6758 = v6757+(+16);
	i8 v6759 = *(i8*)(intptr_t)v6758;
	i8 v6760 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6760 = v6759;

	goto c01_055a;

c01_055f:;

}
	void f67_AllocNewType(void);
	void f65_AllocNewSymbol(void);
const i1 c01_s0110[] = { 0x5f,0x5f,0x6d,0x61,0x69,0x6e,0 };
	void f70_InternalAlloc(void);
	void f219_AddToNamespace(void);

// CreateMainSubroutine workspace at ws+3272 length ws+40
void f267_CreateMainSubroutine(void) {

	i8 v6761 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6761)();

	i8 v6762 = *(i8*)(intptr_t)(ws+3536);
	i8 v6763 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v6763 = v6762;

	i8 v6764 = (i8)(intptr_t)(ws+3272);
	i8 v6765 = *(i8*)(intptr_t)v6764;
	i8 v6766 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v6766 = v6765;

	i1 v6767 = (i1)+6;
	i8 v6768 = (i8)(intptr_t)(ws+3280);
	i8 v6769 = *(i8*)(intptr_t)v6768;
	i8 v6770 = v6769+(+52);
	*(i1*)(intptr_t)v6770 = v6767;

	i8 v6771 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v6771)();

	i8 v6772 = *(i8*)(intptr_t)(ws+3576);
	i8 v6773 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v6773 = v6772;

	i8 v6774 = (i8)(intptr_t)(ws+3288);
	i8 v6775 = *(i8*)(intptr_t)v6774;
	i8 v6776 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v6776 = v6775;

	i1 v6777 = (i1)+30;
	i8 v6778 = (i8)(intptr_t)(ws+3296);
	i8 v6779 = *(i8*)(intptr_t)v6778;
	i8 v6780 = v6779+(+32);
	*(i1*)(intptr_t)v6780 = v6777;

	i8 v6781 = (i8)(intptr_t)c01_s0110;
	i8 v6782 = (i8)(intptr_t)(ws+3296);
	i8 v6783 = *(i8*)(intptr_t)v6782;
	i8 v6784 = v6783+(+8);
	*(i8*)(intptr_t)v6784 = v6781;

	i8 v6785 = (i8)(intptr_t)(ws+3280);
	i8 v6786 = *(i8*)(intptr_t)v6785;
	i8 v6787 = (i8)(intptr_t)(ws+3296);
	i8 v6788 = *(i8*)(intptr_t)v6787;
	*(i8*)(intptr_t)v6788 = v6786;

	i8 v6789 = (i8)(intptr_t)(ws+3296);
	i8 v6790 = *(i8*)(intptr_t)v6789;
	i8 v6791 = (i8)(intptr_t)(ws+3280);
	i8 v6792 = *(i8*)(intptr_t)v6791;
	i8 v6793 = v6792+(+32);
	*(i8*)(intptr_t)v6793 = v6790;

	i8 v6794 = (i8)+83;
	*(i8*)(intptr_t)(ws+3664) = v6794;
	i8 v6795 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v6795)();

	i8 v6796 = *(i8*)(intptr_t)(ws+3672);
	i8 v6797 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v6797 = v6796;

	i8 v6798 = (i8)(intptr_t)(ws+3304);
	i8 v6799 = *(i8*)(intptr_t)v6798;
	i8 v6800 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v6800 = v6799;

	i8 v6801 = (i8)(intptr_t)(ws+3296);
	i8 v6802 = *(i8*)(intptr_t)v6801;
	i8 v6803 = (i8)(intptr_t)(ws+48);
	i8 v6804 = *(i8*)(intptr_t)v6803;
	*(i8*)(intptr_t)v6804 = v6802;

	i8 v6805 = (i8)(intptr_t)(ws+3280);
	i8 v6806 = *(i8*)(intptr_t)v6805;
	i8 v6807 = (i8)(intptr_t)(ws+48);
	i8 v6808 = *(i8*)(intptr_t)v6807;
	i8 v6809 = v6808+(+40);
	*(i8*)(intptr_t)v6809 = v6806;

	i8 v6810 = (i8)(intptr_t)(ws+48);
	i8 v6811 = *(i8*)(intptr_t)v6810;
	i8 v6812 = (i8)(intptr_t)(ws+48);
	i8 v6813 = *(i8*)(intptr_t)v6812;
	i8 v6814 = v6813+(+48);
	*(i8*)(intptr_t)v6814 = v6811;

	i8 v6815 = (i8)(intptr_t)(ws+48);
	i8 v6816 = *(i8*)(intptr_t)v6815;
	i8 v6817 = (i8)(intptr_t)(ws+3280);
	i8 v6818 = *(i8*)(intptr_t)v6817;
	*(i8*)(intptr_t)v6818 = v6816;

	i8 v6819 = (i8)(intptr_t)(ws+48);
	i8 v6820 = *(i8*)(intptr_t)v6819;
	i8 v6821 = v6820+(+16);
	*(i8*)(intptr_t)(ws+3576) = v6821;
	i8 v6822 = (i8)(intptr_t)(ws+3296);
	i8 v6823 = *(i8*)(intptr_t)v6822;
	*(i8*)(intptr_t)(ws+3584) = v6823;
	i8 v6824 = (i8)(intptr_t)(f219_AddToNamespace);

	((void(*)(void))(intptr_t)v6824)();

}
	void f203_EmitterDeclareWorkspace(void);

// ReportWorkspaces workspace at ws+3416 length ws+12
void f268_ReportWorkspaces(void) {

	i1 v6825 = (i1)+0;
	i8 v6826 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v6826 = v6825;

c01_0565:;

	i8 v6827 = (i8)(intptr_t)(ws+3424);
	i1 v6828 = *(i1*)(intptr_t)v6827;
	i1 v6829 = (i1)+4;
	if (v6828==v6829) goto c01_056a; else goto c01_0569;

c01_0569:;

	i8 v6830 = (i8)(intptr_t)(ws+3416);
	i8 v6831 = *(i8*)(intptr_t)v6830;
	i8 v6832 = v6831+(+58);
	i8 v6833 = (i8)(intptr_t)(ws+3424);
	i1 v6834 = *(i1*)(intptr_t)v6833;
	i8 v6835 = v6834;
	i1 v6836 = (i1)+1;
	i8 v6837 = ((i8)v6835)<<v6836;
	i8 v6838 = v6832+v6837;
	i2 v6839 = *(i2*)(intptr_t)v6838;
	i8 v6840 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v6840 = v6839;

	i8 v6841 = (i8)(intptr_t)(ws+3426);
	i2 v6842 = *(i2*)(intptr_t)v6841;
	i2 v6843 = (i2)+0;
	if (v6842==v6843) goto c01_056f; else goto c01_056e;

c01_056e:;

	i8 v6844 = (i8)(intptr_t)(ws+3416);
	i8 v6845 = *(i8*)(intptr_t)v6844;
	*(i8*)(intptr_t)(ws+3432) = v6845;
	i8 v6846 = (i8)(intptr_t)(ws+3424);
	i1 v6847 = *(i1*)(intptr_t)v6846;
	*(i1*)(intptr_t)(ws+3440) = v6847;
	i8 v6848 = (i8)(intptr_t)(ws+3426);
	i2 v6849 = *(i2*)(intptr_t)v6848;
	*(i2*)(intptr_t)(ws+3442) = v6849;
	i8 v6850 = (i8)(intptr_t)(f203_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v6850)();

c01_056f:;

c01_056b:;

	i8 v6851 = (i8)(intptr_t)(ws+3424);
	i1 v6852 = *(i1*)(intptr_t)v6851;
	i1 v6853 = v6852+(+1);
	i8 v6854 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v6854 = v6853;

	goto c01_0565;

c01_056a:;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0111[] = { 0x20,0x61,0x6e,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0112[] = { 0x20,0x61,0x72,0x65,0x20,0x6e,0x6f,0x74,0x20,0x63,0x6f,0x6d,0x70,0x61,0x74,0x69,0x62,0x6c,0x65,0x20,0x69,0x6e,0x20,0x74,0x68,0x69,0x73,0x20,0x63,0x6f,0x6e,0x74,0x65,0x78,0x74,0 };
	void f11_print(void);
	void f76_EndError(void);

// expr_i_cant_do_that workspace at ws+3512 length ws+16
void f269_expr_i_cant_do_that(void) {

	i8 v6855 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v6855)();

	i8 v6856 = (i8)(intptr_t)(ws+3512);
	i8 v6857 = *(i8*)(intptr_t)v6856;
	i8 v6858 = v6857+(+24);
	i8 v6859 = *(i8*)(intptr_t)v6858;
	i8 v6860 = v6859+(+32);
	i8 v6861 = *(i8*)(intptr_t)v6860;
	i8 v6862 = v6861+(+8);
	i8 v6863 = *(i8*)(intptr_t)v6862;
	*(i8*)(intptr_t)(ws+3720) = v6863;
	i8 v6864 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6864)();

	i8 v6865 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+3720) = v6865;
	i8 v6866 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6866)();

	i8 v6867 = (i8)(intptr_t)(ws+3520);
	i8 v6868 = *(i8*)(intptr_t)v6867;
	i8 v6869 = v6868+(+24);
	i8 v6870 = *(i8*)(intptr_t)v6869;
	i8 v6871 = v6870+(+32);
	i8 v6872 = *(i8*)(intptr_t)v6871;
	i8 v6873 = v6872+(+8);
	i8 v6874 = *(i8*)(intptr_t)v6873;
	*(i8*)(intptr_t)(ws+3720) = v6874;
	i8 v6875 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6875)();

	i8 v6876 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+3720) = v6876;
	i8 v6877 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6877)();

	i8 v6878 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v6878)();

}
	void f75_StartError(void);
const i1 c01_s0113[] = { 0x74,0x79,0x70,0x65,0x20,0x6d,0x69,0x73,0x6d,0x61,0x74,0x63,0x68,0x3a,0x20,0x65,0x78,0x70,0x72,0x65,0x73,0x73,0x69,0x6f,0x6e,0x20,0x77,0x61,0x73,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0114[] = { 0x2c,0x20,0x75,0x73,0x65,0x64,0x20,0x77,0x68,0x65,0x6e,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0115[] = { 0x20,0x77,0x61,0x73,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f231_IsScalar(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0116[] = { 0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x75,0x73,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckExpressionType workspace at ws+3504 length ws+17
void f270_CheckExpressionType(void) {

	i8 v6879 = (i8)(intptr_t)(ws+3504);
	i8 v6880 = *(i8*)(intptr_t)v6879;
	i8 v6881 = v6880+(+24);
	i8 v6882 = *(i8*)(intptr_t)v6881;
	i8 v6883 = (i8)+0;
	if (v6882==v6883) goto c01_0573; else goto c01_0574;

c01_0573:;

	i8 v6884 = (i8)(intptr_t)(ws+3512);
	i8 v6885 = *(i8*)(intptr_t)v6884;
	i8 v6886 = (i8)(intptr_t)(ws+3504);
	i8 v6887 = *(i8*)(intptr_t)v6886;
	i8 v6888 = v6887+(+24);
	*(i8*)(intptr_t)v6888 = v6885;

c01_0574:;

c01_0570:;

	i8 v6889 = (i8)(intptr_t)(ws+3504);
	i8 v6890 = *(i8*)(intptr_t)v6889;
	i8 v6891 = v6890+(+24);
	i8 v6892 = *(i8*)(intptr_t)v6891;
	i8 v6893 = (i8)(intptr_t)(ws+3512);
	i8 v6894 = *(i8*)(intptr_t)v6893;
	if (v6892==v6894) goto c01_0579; else goto c01_0578;

c01_0578:;

	i8 v6895 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v6895)();

	i8 v6896 = (i8)(intptr_t)c01_s0113;
	*(i8*)(intptr_t)(ws+3720) = v6896;
	i8 v6897 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6897)();

	i8 v6898 = (i8)(intptr_t)(ws+3504);
	i8 v6899 = *(i8*)(intptr_t)v6898;
	i8 v6900 = v6899+(+24);
	i8 v6901 = *(i8*)(intptr_t)v6900;
	i8 v6902 = v6901+(+32);
	i8 v6903 = *(i8*)(intptr_t)v6902;
	i8 v6904 = v6903+(+8);
	i8 v6905 = *(i8*)(intptr_t)v6904;
	*(i8*)(intptr_t)(ws+3720) = v6905;
	i8 v6906 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6906)();

	i8 v6907 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+3720) = v6907;
	i8 v6908 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6908)();

	i8 v6909 = (i8)(intptr_t)(ws+3512);
	i8 v6910 = *(i8*)(intptr_t)v6909;
	i8 v6911 = v6910+(+32);
	i8 v6912 = *(i8*)(intptr_t)v6911;
	i8 v6913 = v6912+(+8);
	i8 v6914 = *(i8*)(intptr_t)v6913;
	*(i8*)(intptr_t)(ws+3720) = v6914;
	i8 v6915 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6915)();

	i8 v6916 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+3720) = v6916;
	i8 v6917 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6917)();

	i8 v6918 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v6918)();

c01_0579:;

c01_0575:;

	i8 v6919 = (i8)(intptr_t)(ws+3512);
	i8 v6920 = *(i8*)(intptr_t)v6919;
	*(i8*)(intptr_t)(ws+3552) = v6920;
	i8 v6921 = (i8)(intptr_t)(f231_IsScalar);

	((void(*)(void))(intptr_t)v6921)();

	i1 v6922 = *(i1*)(intptr_t)(ws+3560);
	i8 v6923 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v6923 = v6922;

	i8 v6924 = (i8)(intptr_t)(ws+3520);
	i1 v6925 = *(i1*)(intptr_t)v6924;
	i1 v6926 = (i1)+0;
	if (v6925==v6926) goto c01_057d; else goto c01_057e;

c01_057d:;

	i8 v6927 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v6927)();

	i8 v6928 = (i8)(intptr_t)(ws+3512);
	i8 v6929 = *(i8*)(intptr_t)v6928;
	i8 v6930 = v6929+(+32);
	i8 v6931 = *(i8*)(intptr_t)v6930;
	i8 v6932 = v6931+(+8);
	i8 v6933 = *(i8*)(intptr_t)v6932;
	*(i8*)(intptr_t)(ws+3720) = v6933;
	i8 v6934 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6934)();

	i8 v6935 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+3720) = v6935;
	i8 v6936 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6936)();

	i8 v6937 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v6937)();

c01_057e:;

c01_057a:;

}
	void f229_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s0117[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x75,0x73,0x65,0x20,0x61,0x6e,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x69,0x6e,0x20,0x74,0x68,0x69,0x73,0x20,0x63,0x6f,0x6e,0x74,0x65,0x78,0x74,0 };
	void f77_SimpleError(void);
	void f229_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s0118[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0x20,0x6d,0x61,0x79,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x70,0x70,0x65,0x61,0x72,0x20,0x6f,0x6e,0x20,0x74,0x68,0x65,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x61,0x6e,0x20,0x61,0x64,0x64,0x69,0x74,0x69,0x6f,0x6e,0x20,0x6f,0x72,0x20,0x73,0x75,0x62,0x74,0x72,0x61,0x63,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// ResolveUntypedConstantsForAddOrSub workspace at ws+3480 length ws+20
void f271_ResolveUntypedConstantsForAddOrSub(void) {

	i8 v6938 = (i8)(intptr_t)(ws+3480);
	i8 v6939 = *(i8*)(intptr_t)v6938;
	i8 v6940 = v6939+(+24);
	i8 v6941 = *(i8*)(intptr_t)v6940;
	i8 v6942 = (i8)+0;
	if (v6941==v6942) goto c01_0585; else goto c01_0586;

c01_0586:;

	i8 v6943 = (i8)(intptr_t)(ws+3488);
	i8 v6944 = *(i8*)(intptr_t)v6943;
	i8 v6945 = v6944+(+24);
	i8 v6946 = *(i8*)(intptr_t)v6945;
	i8 v6947 = (i8)+0;
	if (v6946==v6947) goto c01_0584; else goto c01_0585;

c01_0584:;

	i8 v6948 = (i8)(intptr_t)(ws+3480);
	i8 v6949 = *(i8*)(intptr_t)v6948;
	i8 v6950 = v6949+(+24);
	i8 v6951 = *(i8*)(intptr_t)v6950;
	*(i8*)(intptr_t)(ws+3568) = v6951;
	i8 v6952 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v6952)();

	i1 v6953 = *(i1*)(intptr_t)(ws+3576);
	i8 v6954 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v6954 = v6953;

	i8 v6955 = (i8)(intptr_t)(ws+3496);
	i1 v6956 = *(i1*)(intptr_t)v6955;
	i1 v6957 = (i1)+0;
	if (v6956==v6957) goto c01_058b; else goto c01_058a;

c01_058a:;

	i8 v6958 = (i8)(intptr_t)(ws+3480);
	i8 v6959 = *(i8*)(intptr_t)v6958;
	i8 v6960 = v6959+(+24);
	i8 v6961 = *(i8*)(intptr_t)v6960;
	i8 v6962 = (i8)(intptr_t)(ws+3488);
	i8 v6963 = *(i8*)(intptr_t)v6962;
	i8 v6964 = v6963+(+24);
	*(i8*)(intptr_t)v6964 = v6961;

	goto c01_0587;

c01_058b:;

	i8 v6965 = (i8)(intptr_t)(ws+3480);
	i8 v6966 = *(i8*)(intptr_t)v6965;
	i8 v6967 = v6966+(+24);
	i8 v6968 = *(i8*)(intptr_t)v6967;
	*(i8*)(intptr_t)(ws+3568) = v6968;
	i8 v6969 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v6969)();

	i1 v6970 = *(i1*)(intptr_t)(ws+3576);
	i8 v6971 = (i8)(intptr_t)(ws+3497);
	*(i1*)(intptr_t)v6971 = v6970;

	i8 v6972 = (i8)(intptr_t)(ws+3497);
	i1 v6973 = *(i1*)(intptr_t)v6972;
	i1 v6974 = (i1)+0;
	if (v6973==v6974) goto c01_058f; else goto c01_058e;

c01_058e:;

	i8 v6975 = (i8)(intptr_t)(ws+1536);
	i8 v6976 = *(i8*)(intptr_t)v6975;
	i8 v6977 = (i8)(intptr_t)(ws+3488);
	i8 v6978 = *(i8*)(intptr_t)v6977;
	i8 v6979 = v6978+(+24);
	*(i8*)(intptr_t)v6979 = v6976;

	goto c01_0587;

c01_058f:;

	i8 v6980 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+3672) = v6980;
	i8 v6981 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6981)();

c01_0587:;

c01_0585:;

c01_057f:;

	i8 v6982 = (i8)(intptr_t)(ws+3480);
	i8 v6983 = *(i8*)(intptr_t)v6982;
	i8 v6984 = v6983+(+24);
	i8 v6985 = *(i8*)(intptr_t)v6984;
	i8 v6986 = (i8)+0;
	if (v6985==v6986) goto c01_0597; else goto c01_0596;

c01_0597:;

	i8 v6987 = (i8)(intptr_t)(ws+3488);
	i8 v6988 = *(i8*)(intptr_t)v6987;
	i8 v6989 = v6988+(+24);
	i8 v6990 = *(i8*)(intptr_t)v6989;
	i8 v6991 = (i8)+0;
	if (v6990==v6991) goto c01_0596; else goto c01_0595;

c01_0595:;

	i8 v6992 = (i8)(intptr_t)(ws+3488);
	i8 v6993 = *(i8*)(intptr_t)v6992;
	i8 v6994 = v6993+(+24);
	i8 v6995 = *(i8*)(intptr_t)v6994;
	*(i8*)(intptr_t)(ws+3568) = v6995;
	i8 v6996 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v6996)();

	i1 v6997 = *(i1*)(intptr_t)(ws+3576);
	i8 v6998 = (i8)(intptr_t)(ws+3498);
	*(i1*)(intptr_t)v6998 = v6997;

	i8 v6999 = (i8)(intptr_t)(ws+3498);
	i1 v7000 = *(i1*)(intptr_t)v6999;
	i1 v7001 = (i1)+0;
	if (v7000==v7001) goto c01_059c; else goto c01_059b;

c01_059b:;

	i8 v7002 = (i8)(intptr_t)(ws+3488);
	i8 v7003 = *(i8*)(intptr_t)v7002;
	i8 v7004 = v7003+(+24);
	i8 v7005 = *(i8*)(intptr_t)v7004;
	i8 v7006 = (i8)(intptr_t)(ws+3480);
	i8 v7007 = *(i8*)(intptr_t)v7006;
	i8 v7008 = v7007+(+24);
	*(i8*)(intptr_t)v7008 = v7005;

	goto c01_0598;

c01_059c:;

	i8 v7009 = (i8)(intptr_t)(ws+3488);
	i8 v7010 = *(i8*)(intptr_t)v7009;
	i8 v7011 = v7010+(+24);
	i8 v7012 = *(i8*)(intptr_t)v7011;
	*(i8*)(intptr_t)(ws+3568) = v7012;
	i8 v7013 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7013)();

	i1 v7014 = *(i1*)(intptr_t)(ws+3576);
	i8 v7015 = (i8)(intptr_t)(ws+3499);
	*(i1*)(intptr_t)v7015 = v7014;

	i8 v7016 = (i8)(intptr_t)(ws+3499);
	i1 v7017 = *(i1*)(intptr_t)v7016;
	i1 v7018 = (i1)+0;
	if (v7017==v7018) goto c01_05a0; else goto c01_059f;

c01_059f:;

	i8 v7019 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+3672) = v7019;
	i8 v7020 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7020)();

c01_05a0:;

c01_0598:;

c01_0596:;

c01_0590:;

}
	void f229_IsNum(void);
const i1 c01_s0119[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumber workspace at ws+3528 length ws+9
void f272_CheckNumber(void) {

	i8 v7021 = (i8)(intptr_t)(ws+3528);
	i8 v7022 = *(i8*)(intptr_t)v7021;
	i8 v7023 = v7022+(+24);
	i8 v7024 = *(i8*)(intptr_t)v7023;
	*(i8*)(intptr_t)(ws+3568) = v7024;
	i8 v7025 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v7025)();

	i1 v7026 = *(i1*)(intptr_t)(ws+3576);
	i8 v7027 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v7027 = v7026;

	i8 v7028 = (i8)(intptr_t)(ws+3536);
	i1 v7029 = *(i1*)(intptr_t)v7028;
	i1 v7030 = (i1)+0;
	if (v7029==v7030) goto c01_05a4; else goto c01_05a5;

c01_05a4:;

	i8 v7031 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+3672) = v7031;
	i8 v7032 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7032)();

c01_05a5:;

c01_05a1:;

}
	void f229_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011a[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumberOrPointer workspace at ws+3528 length ws+10
void f273_CheckNumberOrPointer(void) {

	i8 v7033 = (i8)(intptr_t)(ws+3528);
	i8 v7034 = *(i8*)(intptr_t)v7033;
	i8 v7035 = v7034+(+24);
	i8 v7036 = *(i8*)(intptr_t)v7035;
	*(i8*)(intptr_t)(ws+3568) = v7036;
	i8 v7037 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v7037)();

	i1 v7038 = *(i1*)(intptr_t)(ws+3576);
	i8 v7039 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v7039 = v7038;

	i8 v7040 = (i8)(intptr_t)(ws+3528);
	i8 v7041 = *(i8*)(intptr_t)v7040;
	i8 v7042 = v7041+(+24);
	i8 v7043 = *(i8*)(intptr_t)v7042;
	*(i8*)(intptr_t)(ws+3568) = v7043;
	i8 v7044 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7044)();

	i1 v7045 = *(i1*)(intptr_t)(ws+3576);
	i8 v7046 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v7046 = v7045;

	i8 v7047 = (i8)(intptr_t)(ws+3536);
	i1 v7048 = *(i1*)(intptr_t)v7047;
	i1 v7049 = (i1)+0;
	if (v7048==v7049) goto c01_05ad; else goto c01_05ac;

c01_05ad:;

	i8 v7050 = (i8)(intptr_t)(ws+3537);
	i1 v7051 = *(i1*)(intptr_t)v7050;
	i1 v7052 = (i1)+0;
	if (v7051==v7052) goto c01_05ab; else goto c01_05ac;

c01_05ab:;

	i8 v7053 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+3672) = v7053;
	i8 v7054 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7054)();

c01_05ac:;

c01_05a6:;

}
	void f273_CheckNumberOrPointer(void);
	void f272_CheckNumber(void);

// CheckNilCompatible workspace at ws+3512 length ws+16
void f274_CheckNilCompatible(void) {

	i8 v7055 = (i8)(intptr_t)(ws+3520);
	i8 v7056 = *(i8*)(intptr_t)v7055;
	i4 v7057 = *(i4*)(intptr_t)v7056;
	i4 v7058 = (i4)+0;
	if (v7057==v7058) goto c01_05b1; else goto c01_05b2;

c01_05b1:;

	i8 v7059 = (i8)(intptr_t)(ws+3512);
	i8 v7060 = *(i8*)(intptr_t)v7059;
	*(i8*)(intptr_t)(ws+3528) = v7060;
	i8 v7061 = (i8)(intptr_t)(f273_CheckNumberOrPointer);

	((void(*)(void))(intptr_t)v7061)();

	goto c01_05ae;

c01_05b2:;

	i8 v7062 = (i8)(intptr_t)(ws+3512);
	i8 v7063 = *(i8*)(intptr_t)v7062;
	*(i8*)(intptr_t)(ws+3528) = v7063;
	i8 v7064 = (i8)(intptr_t)(f272_CheckNumber);

	((void(*)(void))(intptr_t)v7064)();

c01_05ae:;

}
	void f274_CheckNilCompatible(void);
	void f274_CheckNilCompatible(void);
	void f269_expr_i_cant_do_that(void);

// ResolveUntypedConstantsSimply workspace at ws+3480 length ws+32
void f275_ResolveUntypedConstantsSimply(void) {

	i8 v7065 = (i8)(intptr_t)(ws+3480);
	i8 v7066 = *(i8*)(intptr_t)v7065;
	i8 v7067 = v7066+(+24);
	i8 v7068 = *(i8*)(intptr_t)v7067;
	i8 v7069 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v7069 = v7068;

	i8 v7070 = (i8)(intptr_t)(ws+3488);
	i8 v7071 = *(i8*)(intptr_t)v7070;
	i8 v7072 = v7071+(+24);
	i8 v7073 = *(i8*)(intptr_t)v7072;
	i8 v7074 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v7074 = v7073;

	i8 v7075 = (i8)(intptr_t)(ws+3496);
	i8 v7076 = *(i8*)(intptr_t)v7075;
	i8 v7077 = (i8)+0;
	if (v7076==v7077) goto c01_05b9; else goto c01_05ba;

c01_05ba:;

	i8 v7078 = (i8)(intptr_t)(ws+3504);
	i8 v7079 = *(i8*)(intptr_t)v7078;
	i8 v7080 = (i8)+0;
	if (v7079==v7080) goto c01_05b8; else goto c01_05b9;

c01_05b8:;

	i8 v7081 = (i8)(intptr_t)(ws+3480);
	i8 v7082 = *(i8*)(intptr_t)v7081;
	*(i8*)(intptr_t)(ws+3512) = v7082;
	i8 v7083 = (i8)(intptr_t)(ws+3488);
	i8 v7084 = *(i8*)(intptr_t)v7083;
	*(i8*)(intptr_t)(ws+3520) = v7084;
	i8 v7085 = (i8)(intptr_t)(f274_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7085)();

	i8 v7086 = (i8)(intptr_t)(ws+3496);
	i8 v7087 = *(i8*)(intptr_t)v7086;
	i8 v7088 = (i8)(intptr_t)(ws+3488);
	i8 v7089 = *(i8*)(intptr_t)v7088;
	i8 v7090 = v7089+(+24);
	*(i8*)(intptr_t)v7090 = v7087;

	goto c01_05b3;

c01_05b9:;

	i8 v7091 = (i8)(intptr_t)(ws+3496);
	i8 v7092 = *(i8*)(intptr_t)v7091;
	i8 v7093 = (i8)+0;
	if (v7092==v7093) goto c01_05c1; else goto c01_05c0;

c01_05c1:;

	i8 v7094 = (i8)(intptr_t)(ws+3504);
	i8 v7095 = *(i8*)(intptr_t)v7094;
	i8 v7096 = (i8)+0;
	if (v7095==v7096) goto c01_05c0; else goto c01_05bf;

c01_05bf:;

	i8 v7097 = (i8)(intptr_t)(ws+3488);
	i8 v7098 = *(i8*)(intptr_t)v7097;
	*(i8*)(intptr_t)(ws+3512) = v7098;
	i8 v7099 = (i8)(intptr_t)(ws+3480);
	i8 v7100 = *(i8*)(intptr_t)v7099;
	*(i8*)(intptr_t)(ws+3520) = v7100;
	i8 v7101 = (i8)(intptr_t)(f274_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7101)();

	i8 v7102 = (i8)(intptr_t)(ws+3504);
	i8 v7103 = *(i8*)(intptr_t)v7102;
	i8 v7104 = (i8)(intptr_t)(ws+3480);
	i8 v7105 = *(i8*)(intptr_t)v7104;
	i8 v7106 = v7105+(+24);
	*(i8*)(intptr_t)v7106 = v7103;

	goto c01_05b3;

c01_05c0:;

	i8 v7107 = (i8)(intptr_t)(ws+3496);
	i8 v7108 = *(i8*)(intptr_t)v7107;
	i8 v7109 = (i8)(intptr_t)(ws+3504);
	i8 v7110 = *(i8*)(intptr_t)v7109;
	if (v7108==v7110) goto c01_05c5; else goto c01_05c4;

c01_05c4:;

	i8 v7111 = (i8)(intptr_t)(ws+3480);
	i8 v7112 = *(i8*)(intptr_t)v7111;
	*(i8*)(intptr_t)(ws+3512) = v7112;
	i8 v7113 = (i8)(intptr_t)(ws+3488);
	i8 v7114 = *(i8*)(intptr_t)v7113;
	*(i8*)(intptr_t)(ws+3520) = v7114;
	i8 v7115 = (i8)(intptr_t)(f269_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7115)();

c01_05c5:;

c01_05b3:;

}
	void f275_ResolveUntypedConstantsSimply(void);
	void f272_CheckNumber(void);
	void f272_CheckNumber(void);

// ResolveUntypedConstantsNeedingNumbers workspace at ws+3464 length ws+16
void f276_ResolveUntypedConstantsNeedingNumbers(void) {

	i8 v7116 = (i8)(intptr_t)(ws+3464);
	i8 v7117 = *(i8*)(intptr_t)v7116;
	*(i8*)(intptr_t)(ws+3480) = v7117;
	i8 v7118 = (i8)(intptr_t)(ws+3472);
	i8 v7119 = *(i8*)(intptr_t)v7118;
	*(i8*)(intptr_t)(ws+3488) = v7119;
	i8 v7120 = (i8)(intptr_t)(f275_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7120)();

	i8 v7121 = (i8)(intptr_t)(ws+3464);
	i8 v7122 = *(i8*)(intptr_t)v7121;
	*(i8*)(intptr_t)(ws+3528) = v7122;
	i8 v7123 = (i8)(intptr_t)(f272_CheckNumber);

	((void(*)(void))(intptr_t)v7123)();

	i8 v7124 = (i8)(intptr_t)(ws+3472);
	i8 v7125 = *(i8*)(intptr_t)v7124;
	*(i8*)(intptr_t)(ws+3528) = v7125;
	i8 v7126 = (i8)(intptr_t)(f272_CheckNumber);

	((void(*)(void))(intptr_t)v7126)();

}
	void f275_ResolveUntypedConstantsSimply(void);
	void f269_expr_i_cant_do_that(void);

// CondSimple workspace at ws+3464 length ws+16
void f277_CondSimple(void) {

	i8 v7127 = (i8)(intptr_t)(ws+3464);
	i8 v7128 = *(i8*)(intptr_t)v7127;
	*(i8*)(intptr_t)(ws+3480) = v7128;
	i8 v7129 = (i8)(intptr_t)(ws+3472);
	i8 v7130 = *(i8*)(intptr_t)v7129;
	*(i8*)(intptr_t)(ws+3488) = v7130;
	i8 v7131 = (i8)(intptr_t)(f275_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7131)();

	i8 v7132 = (i8)(intptr_t)(ws+3464);
	i8 v7133 = *(i8*)(intptr_t)v7132;
	i8 v7134 = v7133+(+24);
	i8 v7135 = *(i8*)(intptr_t)v7134;
	i8 v7136 = (i8)(intptr_t)(ws+3472);
	i8 v7137 = *(i8*)(intptr_t)v7136;
	i8 v7138 = v7137+(+24);
	i8 v7139 = *(i8*)(intptr_t)v7138;
	if (v7135==v7139) goto c01_05ca; else goto c01_05c9;

c01_05c9:;

	i8 v7140 = (i8)(intptr_t)(ws+3464);
	i8 v7141 = *(i8*)(intptr_t)v7140;
	*(i8*)(intptr_t)(ws+3512) = v7141;
	i8 v7142 = (i8)(intptr_t)(ws+3472);
	i8 v7143 = *(i8*)(intptr_t)v7142;
	*(i8*)(intptr_t)(ws+3520) = v7143;
	i8 v7144 = (i8)(intptr_t)(f269_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7144)();

c01_05ca:;

c01_05c6:;

}
	void f167_NodeWidth(void);
	void f171_MidC1Op(void);

// Expr1Simple workspace at ws+3400 length ws+40
void f278_Expr1Simple(void) {

	i8 v7145 = (i8)(intptr_t)(ws+3408);
	i8 v7146 = *(i8*)(intptr_t)v7145;
	*(i8*)(intptr_t)(ws+3480) = v7146;
	i8 v7147 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7147)();

	i1 v7148 = *(i1*)(intptr_t)(ws+3488);
	i8 v7149 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7149 = v7148;

	i8 v7150 = (i8)(intptr_t)(ws+3400);
	i1 v7151 = *(i1*)(intptr_t)v7150;
	*(i1*)(intptr_t)(ws+3440) = v7151;
	i8 v7152 = (i8)(intptr_t)(ws+3424);
	i1 v7153 = *(i1*)(intptr_t)v7152;
	*(i1*)(intptr_t)(ws+3441) = v7153;
	i8 v7154 = (i8)(intptr_t)(ws+3408);
	i8 v7155 = *(i8*)(intptr_t)v7154;
	*(i8*)(intptr_t)(ws+3448) = v7155;
	i8 v7156 = (i8)(intptr_t)(f171_MidC1Op);

	((void(*)(void))(intptr_t)v7156)();

	i8 v7157 = *(i8*)(intptr_t)(ws+3456);
	i8 v7158 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7158 = v7157;

	i8 v7159 = (i8)(intptr_t)(ws+3432);
	i8 v7160 = *(i8*)(intptr_t)v7159;
	i8 v7161 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7161 = v7160;

	i8 v7162 = (i8)(intptr_t)(ws+3408);
	i8 v7163 = *(i8*)(intptr_t)v7162;
	i8 v7164 = v7163+(+24);
	i8 v7165 = *(i8*)(intptr_t)v7164;
	i8 v7166 = (i8)(intptr_t)(ws+3416);
	i8 v7167 = *(i8*)(intptr_t)v7166;
	i8 v7168 = v7167+(+24);
	*(i8*)(intptr_t)v7168 = v7165;

}
	void f271_ResolveUntypedConstantsForAddOrSub(void);
	void f269_expr_i_cant_do_that(void);

// cant_add_that workspace at ws+3472 length ws+0
void f280_cant_add_that(void) {

	i8 v7174 = (i8)(intptr_t)(ws+3400);
	i8 v7175 = *(i8*)(intptr_t)v7174;
	*(i8*)(intptr_t)(ws+3512) = v7175;
	i8 v7176 = (i8)(intptr_t)(ws+3408);
	i8 v7177 = *(i8*)(intptr_t)v7176;
	*(i8*)(intptr_t)(ws+3520) = v7177;
	i8 v7178 = (i8)(intptr_t)(f269_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7178)();

}
	void f69_IsPtr(void);
	void f69_IsPtr(void);
	void f229_IsNum(void);
	void f280_cant_add_that(void);
	void f230_IsSNum(void);
	void f174_MidCCast(void);
	void f69_IsPtr(void);
	void f280_cant_add_that(void);
	void f69_IsPtr(void);
	void f280_cant_add_that(void);
	void f167_NodeWidth(void);
	void f173_MidC2Op(void);

// ExprAdd workspace at ws+3400 length ws+72
void f279_ExprAdd(void) {

	i8 v7169 = (i8)(intptr_t)(ws+3400);
	i8 v7170 = *(i8*)(intptr_t)v7169;
	*(i8*)(intptr_t)(ws+3480) = v7170;
	i8 v7171 = (i8)(intptr_t)(ws+3408);
	i8 v7172 = *(i8*)(intptr_t)v7171;
	*(i8*)(intptr_t)(ws+3488) = v7172;
	i8 v7173 = (i8)(intptr_t)(f271_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7173)();


	i8 v7179 = (i8)(intptr_t)(ws+3400);
	i8 v7180 = *(i8*)(intptr_t)v7179;
	i8 v7181 = v7180+(+24);
	i8 v7182 = *(i8*)(intptr_t)v7181;
	i8 v7183 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7183 = v7182;

	i8 v7184 = (i8)(intptr_t)(ws+3408);
	i8 v7185 = *(i8*)(intptr_t)v7184;
	i8 v7186 = v7185+(+24);
	i8 v7187 = *(i8*)(intptr_t)v7186;
	i8 v7188 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7188 = v7187;

	i8 v7189 = (i8)(intptr_t)(ws+3424);
	i8 v7190 = *(i8*)(intptr_t)v7189;
	*(i8*)(intptr_t)(ws+3568) = v7190;
	i8 v7191 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7191)();

	i1 v7192 = *(i1*)(intptr_t)(ws+3576);
	i8 v7193 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7193 = v7192;

	i8 v7194 = (i8)(intptr_t)(ws+3440);
	i1 v7195 = *(i1*)(intptr_t)v7194;
	i1 v7196 = (i1)+0;
	if (v7195==v7196) goto c01_05cf; else goto c01_05ce;

c01_05ce:;

	i8 v7197 = (i8)(intptr_t)(ws+3432);
	i8 v7198 = *(i8*)(intptr_t)v7197;
	*(i8*)(intptr_t)(ws+3568) = v7198;
	i8 v7199 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7199)();

	i1 v7200 = *(i1*)(intptr_t)(ws+3576);
	i8 v7201 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7201 = v7200;

	i8 v7202 = (i8)(intptr_t)(ws+3432);
	i8 v7203 = *(i8*)(intptr_t)v7202;
	*(i8*)(intptr_t)(ws+3568) = v7203;
	i8 v7204 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v7204)();

	i1 v7205 = *(i1*)(intptr_t)(ws+3576);
	i8 v7206 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7206 = v7205;

	i8 v7207 = (i8)(intptr_t)(ws+3441);
	i1 v7208 = *(i1*)(intptr_t)v7207;
	i1 v7209 = (i1)+0;
	if (v7208==v7209) goto c01_05d7; else goto c01_05d5;

c01_05d7:;

	i8 v7210 = (i8)(intptr_t)(ws+3442);
	i1 v7211 = *(i1*)(intptr_t)v7210;
	i1 v7212 = (i1)+0;
	if (v7211==v7212) goto c01_05d5; else goto c01_05d6;

c01_05d5:;

	i8 v7213 = (i8)(intptr_t)(f280_cant_add_that);

	((void(*)(void))(intptr_t)v7213)();

	goto c01_05d0;

c01_05d6:;

	i8 v7214 = (i8)(intptr_t)(ws+3432);
	i8 v7215 = *(i8*)(intptr_t)v7214;
	i8 v7216 = (i8)(intptr_t)(ws+1536);
	i8 v7217 = *(i8*)(intptr_t)v7216;
	if (v7215==v7217) goto c01_05db; else goto c01_05da;

c01_05da:;

	i8 v7218 = (i8)(intptr_t)(ws+3432);
	i8 v7219 = *(i8*)(intptr_t)v7218;
	*(i8*)(intptr_t)(ws+3480) = v7219;
	i8 v7220 = (i8)(intptr_t)(f230_IsSNum);

	((void(*)(void))(intptr_t)v7220)();

	i1 v7221 = *(i1*)(intptr_t)(ws+3488);
	i8 v7222 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7222 = v7221;

	i8 v7223 = (i8)(intptr_t)(ws+1536);
	i8 v7224 = *(i8*)(intptr_t)v7223;
	i8 v7225 = v7224+(+48);
	i2 v7226 = *(i2*)(intptr_t)v7225;
	i1 v7227 = v7226;
	*(i1*)(intptr_t)(ws+3504) = v7227;
	i8 v7228 = (i8)(intptr_t)(ws+3408);
	i8 v7229 = *(i8*)(intptr_t)v7228;
	*(i8*)(intptr_t)(ws+3512) = v7229;
	i8 v7230 = (i8)(intptr_t)(ws+3443);
	i1 v7231 = *(i1*)(intptr_t)v7230;
	*(i1*)(intptr_t)(ws+3520) = v7231;
	i8 v7232 = (i8)(intptr_t)(f174_MidCCast);

	((void(*)(void))(intptr_t)v7232)();

	i8 v7233 = *(i8*)(intptr_t)(ws+3528);
	i8 v7234 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7234 = v7233;

	i8 v7235 = (i8)(intptr_t)(ws+3448);
	i8 v7236 = *(i8*)(intptr_t)v7235;
	i8 v7237 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7237 = v7236;

	i8 v7238 = (i8)(intptr_t)(ws+1536);
	i8 v7239 = *(i8*)(intptr_t)v7238;
	i8 v7240 = (i8)(intptr_t)(ws+3408);
	i8 v7241 = *(i8*)(intptr_t)v7240;
	i8 v7242 = v7241+(+24);
	*(i8*)(intptr_t)v7242 = v7239;

c01_05db:;

c01_05d0:;

	goto c01_05cb;

c01_05cf:;

	i8 v7243 = (i8)(intptr_t)(ws+3432);
	i8 v7244 = *(i8*)(intptr_t)v7243;
	*(i8*)(intptr_t)(ws+3568) = v7244;
	i8 v7245 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7245)();

	i1 v7246 = *(i1*)(intptr_t)(ws+3576);
	i8 v7247 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7247 = v7246;

	i8 v7248 = (i8)(intptr_t)(ws+3456);
	i1 v7249 = *(i1*)(intptr_t)v7248;
	i1 v7250 = (i1)+0;
	if (v7249==v7250) goto c01_05df; else goto c01_05de;

c01_05de:;

	i8 v7251 = (i8)(intptr_t)(f280_cant_add_that);

	((void(*)(void))(intptr_t)v7251)();

	goto c01_05cb;

c01_05df:;

	i8 v7252 = (i8)(intptr_t)(ws+3424);
	i8 v7253 = *(i8*)(intptr_t)v7252;
	*(i8*)(intptr_t)(ws+3568) = v7253;
	i8 v7254 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7254)();

	i1 v7255 = *(i1*)(intptr_t)(ws+3576);
	i8 v7256 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7256 = v7255;

	i8 v7257 = (i8)(intptr_t)(ws+3457);
	i1 v7258 = *(i1*)(intptr_t)v7257;
	i1 v7259 = (i1)+0;
	if (v7258==v7259) goto c01_05e6; else goto c01_05e5;

c01_05e6:;

	i8 v7260 = (i8)(intptr_t)(ws+3424);
	i8 v7261 = *(i8*)(intptr_t)v7260;
	i8 v7262 = (i8)(intptr_t)(ws+3432);
	i8 v7263 = *(i8*)(intptr_t)v7262;
	if (v7261==v7263) goto c01_05e5; else goto c01_05e4;

c01_05e4:;

	i8 v7264 = (i8)(intptr_t)(f280_cant_add_that);

	((void(*)(void))(intptr_t)v7264)();

c01_05e5:;

c01_05cb:;

	i8 v7265 = (i8)(intptr_t)(ws+3400);
	i8 v7266 = *(i8*)(intptr_t)v7265;
	*(i8*)(intptr_t)(ws+3480) = v7266;
	i8 v7267 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7267)();

	i1 v7268 = *(i1*)(intptr_t)(ws+3488);
	i8 v7269 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7269 = v7268;

	i1 v7270 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v7270;
	i8 v7271 = (i8)(intptr_t)(ws+3458);
	i1 v7272 = *(i1*)(intptr_t)v7271;
	*(i1*)(intptr_t)(ws+3505) = v7272;
	i8 v7273 = (i8)(intptr_t)(ws+3400);
	i8 v7274 = *(i8*)(intptr_t)v7273;
	*(i8*)(intptr_t)(ws+3512) = v7274;
	i8 v7275 = (i8)(intptr_t)(ws+3408);
	i8 v7276 = *(i8*)(intptr_t)v7275;
	*(i8*)(intptr_t)(ws+3520) = v7276;
	i8 v7277 = (i8)(intptr_t)(f173_MidC2Op);

	((void(*)(void))(intptr_t)v7277)();

	i8 v7278 = *(i8*)(intptr_t)(ws+3528);
	i8 v7279 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7279 = v7278;

	i8 v7280 = (i8)(intptr_t)(ws+3464);
	i8 v7281 = *(i8*)(intptr_t)v7280;
	i8 v7282 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7282 = v7281;

	i8 v7283 = (i8)(intptr_t)(ws+3424);
	i8 v7284 = *(i8*)(intptr_t)v7283;
	i8 v7285 = (i8)(intptr_t)(ws+3416);
	i8 v7286 = *(i8*)(intptr_t)v7285;
	i8 v7287 = v7286+(+24);
	*(i8*)(intptr_t)v7287 = v7284;

}
	void f271_ResolveUntypedConstantsForAddOrSub(void);
	void f269_expr_i_cant_do_that(void);

// cant_sub_that workspace at ws+3480 length ws+0
void f282_cant_sub_that(void) {

	i8 v7293 = (i8)(intptr_t)(ws+3400);
	i8 v7294 = *(i8*)(intptr_t)v7293;
	*(i8*)(intptr_t)(ws+3512) = v7294;
	i8 v7295 = (i8)(intptr_t)(ws+3408);
	i8 v7296 = *(i8*)(intptr_t)v7295;
	*(i8*)(intptr_t)(ws+3520) = v7296;
	i8 v7297 = (i8)(intptr_t)(f269_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7297)();

}
	void f69_IsPtr(void);
	void f69_IsPtr(void);
	void f229_IsNum(void);
	void f282_cant_sub_that(void);
	void f230_IsSNum(void);
	void f174_MidCCast(void);
	void f229_IsNum(void);
	void f69_IsPtr(void);
	void f282_cant_sub_that(void);
	void f229_IsNum(void);
	void f229_IsNum(void);
	void f282_cant_sub_that(void);
	void f167_NodeWidth(void);
	void f173_MidC2Op(void);
	void f69_IsPtr(void);

// ExprSub workspace at ws+3400 length ws+73
void f281_ExprSub(void) {

	i8 v7288 = (i8)(intptr_t)(ws+3400);
	i8 v7289 = *(i8*)(intptr_t)v7288;
	*(i8*)(intptr_t)(ws+3480) = v7289;
	i8 v7290 = (i8)(intptr_t)(ws+3408);
	i8 v7291 = *(i8*)(intptr_t)v7290;
	*(i8*)(intptr_t)(ws+3488) = v7291;
	i8 v7292 = (i8)(intptr_t)(f271_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7292)();


	i8 v7298 = (i8)(intptr_t)(ws+3400);
	i8 v7299 = *(i8*)(intptr_t)v7298;
	i8 v7300 = v7299+(+24);
	i8 v7301 = *(i8*)(intptr_t)v7300;
	i8 v7302 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7302 = v7301;

	i8 v7303 = (i8)(intptr_t)(ws+3408);
	i8 v7304 = *(i8*)(intptr_t)v7303;
	i8 v7305 = v7304+(+24);
	i8 v7306 = *(i8*)(intptr_t)v7305;
	i8 v7307 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7307 = v7306;

	i8 v7308 = (i8)(intptr_t)(ws+3424);
	i8 v7309 = *(i8*)(intptr_t)v7308;
	*(i8*)(intptr_t)(ws+3568) = v7309;
	i8 v7310 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7310)();

	i1 v7311 = *(i1*)(intptr_t)(ws+3576);
	i8 v7312 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7312 = v7311;

	i8 v7313 = (i8)(intptr_t)(ws+3432);
	i8 v7314 = *(i8*)(intptr_t)v7313;
	*(i8*)(intptr_t)(ws+3568) = v7314;
	i8 v7315 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7315)();

	i1 v7316 = *(i1*)(intptr_t)(ws+3576);
	i8 v7317 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7317 = v7316;

	i8 v7318 = (i8)(intptr_t)(ws+3440);
	i1 v7319 = *(i1*)(intptr_t)v7318;
	i1 v7320 = (i1)+0;
	if (v7319==v7320) goto c01_05ed; else goto c01_05ee;

c01_05ee:;

	i8 v7321 = (i8)(intptr_t)(ws+3441);
	i1 v7322 = *(i1*)(intptr_t)v7321;
	i1 v7323 = (i1)+0;
	if (v7322==v7323) goto c01_05ec; else goto c01_05ed;

c01_05ec:;

	i8 v7324 = (i8)(intptr_t)(ws+3432);
	i8 v7325 = *(i8*)(intptr_t)v7324;
	*(i8*)(intptr_t)(ws+3568) = v7325;
	i8 v7326 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v7326)();

	i1 v7327 = *(i1*)(intptr_t)(ws+3576);
	i8 v7328 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7328 = v7327;

	i8 v7329 = (i8)(intptr_t)(ws+3442);
	i1 v7330 = *(i1*)(intptr_t)v7329;
	i1 v7331 = (i1)+0;
	if (v7330==v7331) goto c01_05f2; else goto c01_05f3;

c01_05f2:;

	i8 v7332 = (i8)(intptr_t)(f282_cant_sub_that);

	((void(*)(void))(intptr_t)v7332)();

	goto c01_05ef;

c01_05f3:;

	i8 v7333 = (i8)(intptr_t)(ws+3432);
	i8 v7334 = *(i8*)(intptr_t)v7333;
	i8 v7335 = (i8)(intptr_t)(ws+1536);
	i8 v7336 = *(i8*)(intptr_t)v7335;
	if (v7334==v7336) goto c01_05f7; else goto c01_05f6;

c01_05f6:;

	i8 v7337 = (i8)(intptr_t)(ws+3432);
	i8 v7338 = *(i8*)(intptr_t)v7337;
	*(i8*)(intptr_t)(ws+3480) = v7338;
	i8 v7339 = (i8)(intptr_t)(f230_IsSNum);

	((void(*)(void))(intptr_t)v7339)();

	i1 v7340 = *(i1*)(intptr_t)(ws+3488);
	i8 v7341 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7341 = v7340;

	i8 v7342 = (i8)(intptr_t)(ws+1536);
	i8 v7343 = *(i8*)(intptr_t)v7342;
	i8 v7344 = v7343+(+48);
	i2 v7345 = *(i2*)(intptr_t)v7344;
	i1 v7346 = v7345;
	*(i1*)(intptr_t)(ws+3504) = v7346;
	i8 v7347 = (i8)(intptr_t)(ws+3408);
	i8 v7348 = *(i8*)(intptr_t)v7347;
	*(i8*)(intptr_t)(ws+3512) = v7348;
	i8 v7349 = (i8)(intptr_t)(ws+3443);
	i1 v7350 = *(i1*)(intptr_t)v7349;
	*(i1*)(intptr_t)(ws+3520) = v7350;
	i8 v7351 = (i8)(intptr_t)(f174_MidCCast);

	((void(*)(void))(intptr_t)v7351)();

	i8 v7352 = *(i8*)(intptr_t)(ws+3528);
	i8 v7353 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7353 = v7352;

	i8 v7354 = (i8)(intptr_t)(ws+3448);
	i8 v7355 = *(i8*)(intptr_t)v7354;
	i8 v7356 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7356 = v7355;

	i8 v7357 = (i8)(intptr_t)(ws+1536);
	i8 v7358 = *(i8*)(intptr_t)v7357;
	i8 v7359 = (i8)(intptr_t)(ws+3408);
	i8 v7360 = *(i8*)(intptr_t)v7359;
	i8 v7361 = v7360+(+24);
	*(i8*)(intptr_t)v7361 = v7358;

	i8 v7362 = (i8)(intptr_t)(ws+1536);
	i8 v7363 = *(i8*)(intptr_t)v7362;
	i8 v7364 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7364 = v7363;

c01_05f7:;

c01_05ef:;

	goto c01_05e7;

c01_05ed:;

	i8 v7365 = (i8)(intptr_t)(ws+3424);
	i8 v7366 = *(i8*)(intptr_t)v7365;
	*(i8*)(intptr_t)(ws+3568) = v7366;
	i8 v7367 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v7367)();

	i1 v7368 = *(i1*)(intptr_t)(ws+3576);
	i8 v7369 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7369 = v7368;

	i8 v7370 = (i8)(intptr_t)(ws+3432);
	i8 v7371 = *(i8*)(intptr_t)v7370;
	*(i8*)(intptr_t)(ws+3568) = v7371;
	i8 v7372 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7372)();

	i1 v7373 = *(i1*)(intptr_t)(ws+3576);
	i8 v7374 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7374 = v7373;

	i8 v7375 = (i8)(intptr_t)(ws+3456);
	i1 v7376 = *(i1*)(intptr_t)v7375;
	i1 v7377 = (i1)+0;
	if (v7376==v7377) goto c01_05fd; else goto c01_05fe;

c01_05fe:;

	i8 v7378 = (i8)(intptr_t)(ws+3457);
	i1 v7379 = *(i1*)(intptr_t)v7378;
	i1 v7380 = (i1)+0;
	if (v7379==v7380) goto c01_05fd; else goto c01_05fc;

c01_05fc:;

	i8 v7381 = (i8)(intptr_t)(f282_cant_sub_that);

	((void(*)(void))(intptr_t)v7381)();

	goto c01_05e7;

c01_05fd:;

	i8 v7382 = (i8)(intptr_t)(ws+3424);
	i8 v7383 = *(i8*)(intptr_t)v7382;
	*(i8*)(intptr_t)(ws+3568) = v7383;
	i8 v7384 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v7384)();

	i1 v7385 = *(i1*)(intptr_t)(ws+3576);
	i8 v7386 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7386 = v7385;

	i8 v7387 = (i8)(intptr_t)(ws+3432);
	i8 v7388 = *(i8*)(intptr_t)v7387;
	*(i8*)(intptr_t)(ws+3568) = v7388;
	i8 v7389 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v7389)();

	i1 v7390 = *(i1*)(intptr_t)(ws+3576);
	i8 v7391 = (i8)(intptr_t)(ws+3459);
	*(i1*)(intptr_t)v7391 = v7390;

	i8 v7392 = (i8)(intptr_t)(ws+3458);
	i1 v7393 = *(i1*)(intptr_t)v7392;
	i1 v7394 = (i1)+0;
	if (v7393==v7394) goto c01_0606; else goto c01_0608;

c01_0608:;

	i8 v7395 = (i8)(intptr_t)(ws+3459);
	i1 v7396 = *(i1*)(intptr_t)v7395;
	i1 v7397 = (i1)+0;
	if (v7396==v7397) goto c01_0606; else goto c01_0607;

c01_0607:;

	i8 v7398 = (i8)(intptr_t)(ws+3424);
	i8 v7399 = *(i8*)(intptr_t)v7398;
	i8 v7400 = (i8)(intptr_t)(ws+3432);
	i8 v7401 = *(i8*)(intptr_t)v7400;
	if (v7399==v7401) goto c01_0606; else goto c01_0605;

c01_0605:;

	i8 v7402 = (i8)(intptr_t)(f282_cant_sub_that);

	((void(*)(void))(intptr_t)v7402)();

c01_0606:;

c01_05e7:;

	i8 v7403 = (i8)(intptr_t)(ws+3400);
	i8 v7404 = *(i8*)(intptr_t)v7403;
	*(i8*)(intptr_t)(ws+3480) = v7404;
	i8 v7405 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7405)();

	i1 v7406 = *(i1*)(intptr_t)(ws+3488);
	i8 v7407 = (i8)(intptr_t)(ws+3460);
	*(i1*)(intptr_t)v7407 = v7406;

	i1 v7408 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v7408;
	i8 v7409 = (i8)(intptr_t)(ws+3460);
	i1 v7410 = *(i1*)(intptr_t)v7409;
	*(i1*)(intptr_t)(ws+3505) = v7410;
	i8 v7411 = (i8)(intptr_t)(ws+3400);
	i8 v7412 = *(i8*)(intptr_t)v7411;
	*(i8*)(intptr_t)(ws+3512) = v7412;
	i8 v7413 = (i8)(intptr_t)(ws+3408);
	i8 v7414 = *(i8*)(intptr_t)v7413;
	*(i8*)(intptr_t)(ws+3520) = v7414;
	i8 v7415 = (i8)(intptr_t)(f173_MidC2Op);

	((void(*)(void))(intptr_t)v7415)();

	i8 v7416 = *(i8*)(intptr_t)(ws+3528);
	i8 v7417 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7417 = v7416;

	i8 v7418 = (i8)(intptr_t)(ws+3464);
	i8 v7419 = *(i8*)(intptr_t)v7418;
	i8 v7420 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7420 = v7419;

	i8 v7421 = (i8)(intptr_t)(ws+3424);
	i8 v7422 = *(i8*)(intptr_t)v7421;
	*(i8*)(intptr_t)(ws+3568) = v7422;
	i8 v7423 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7423)();

	i1 v7424 = *(i1*)(intptr_t)(ws+3576);
	i8 v7425 = (i8)(intptr_t)(ws+3472);
	*(i1*)(intptr_t)v7425 = v7424;

	i8 v7426 = (i8)(intptr_t)(ws+3472);
	i1 v7427 = *(i1*)(intptr_t)v7426;
	i1 v7428 = (i1)+0;
	if (v7427==v7428) goto c01_060f; else goto c01_0610;

c01_0610:;

	i8 v7429 = (i8)(intptr_t)(ws+3424);
	i8 v7430 = *(i8*)(intptr_t)v7429;
	i8 v7431 = (i8)(intptr_t)(ws+3432);
	i8 v7432 = *(i8*)(intptr_t)v7431;
	if (v7430==v7432) goto c01_060e; else goto c01_060f;

c01_060e:;

	i8 v7433 = (i8)(intptr_t)(ws+1536);
	i8 v7434 = *(i8*)(intptr_t)v7433;
	i8 v7435 = (i8)(intptr_t)(ws+3416);
	i8 v7436 = *(i8*)(intptr_t)v7435;
	i8 v7437 = v7436+(+24);
	*(i8*)(intptr_t)v7437 = v7434;

	goto c01_0609;

c01_060f:;

	i8 v7438 = (i8)(intptr_t)(ws+3424);
	i8 v7439 = *(i8*)(intptr_t)v7438;
	i8 v7440 = (i8)(intptr_t)(ws+3416);
	i8 v7441 = *(i8*)(intptr_t)v7440;
	i8 v7442 = v7441+(+24);
	*(i8*)(intptr_t)v7442 = v7439;

c01_0609:;

}
	void f276_ResolveUntypedConstantsNeedingNumbers(void);
	void f230_IsSNum(void);
	void f167_NodeWidth(void);
	void f173_MidC2Op(void);

// Expr2Simple workspace at ws+3400 length ws+64
void f283_Expr2Simple(void) {

	i8 v7443 = (i8)(intptr_t)(ws+3408);
	i8 v7444 = *(i8*)(intptr_t)v7443;
	*(i8*)(intptr_t)(ws+3464) = v7444;
	i8 v7445 = (i8)(intptr_t)(ws+3416);
	i8 v7446 = *(i8*)(intptr_t)v7445;
	*(i8*)(intptr_t)(ws+3472) = v7446;
	i8 v7447 = (i8)(intptr_t)(f276_ResolveUntypedConstantsNeedingNumbers);

	((void(*)(void))(intptr_t)v7447)();

	i8 v7448 = (i8)(intptr_t)(ws+3401);
	i1 v7449 = *(i1*)(intptr_t)v7448;
	i8 v7450 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7450 = v7449;

	i8 v7451 = (i8)(intptr_t)(ws+3408);
	i8 v7452 = *(i8*)(intptr_t)v7451;
	i8 v7453 = v7452+(+24);
	i8 v7454 = *(i8*)(intptr_t)v7453;
	*(i8*)(intptr_t)(ws+3480) = v7454;
	i8 v7455 = (i8)(intptr_t)(f230_IsSNum);

	((void(*)(void))(intptr_t)v7455)();

	i1 v7456 = *(i1*)(intptr_t)(ws+3488);
	i8 v7457 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v7457 = v7456;

	i8 v7458 = (i8)(intptr_t)(ws+3433);
	i1 v7459 = *(i1*)(intptr_t)v7458;
	i1 v7460 = (i1)+0;
	if (v7459==v7460) goto c01_0615; else goto c01_0614;

c01_0614:;

	i8 v7461 = (i8)(intptr_t)(ws+3400);
	i1 v7462 = *(i1*)(intptr_t)v7461;
	i8 v7463 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7463 = v7462;

c01_0615:;

c01_0611:;

	i8 v7464 = (i8)(intptr_t)(ws+3408);
	i8 v7465 = *(i8*)(intptr_t)v7464;
	i8 v7466 = v7465+(+24);
	i8 v7467 = *(i8*)(intptr_t)v7466;
	i8 v7468 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7468 = v7467;

	i8 v7469 = (i8)(intptr_t)(ws+3408);
	i8 v7470 = *(i8*)(intptr_t)v7469;
	*(i8*)(intptr_t)(ws+3480) = v7470;
	i8 v7471 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7471)();

	i1 v7472 = *(i1*)(intptr_t)(ws+3488);
	i8 v7473 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v7473 = v7472;

	i8 v7474 = (i8)(intptr_t)(ws+3432);
	i1 v7475 = *(i1*)(intptr_t)v7474;
	*(i1*)(intptr_t)(ws+3504) = v7475;
	i8 v7476 = (i8)(intptr_t)(ws+3448);
	i1 v7477 = *(i1*)(intptr_t)v7476;
	*(i1*)(intptr_t)(ws+3505) = v7477;
	i8 v7478 = (i8)(intptr_t)(ws+3408);
	i8 v7479 = *(i8*)(intptr_t)v7478;
	*(i8*)(intptr_t)(ws+3512) = v7479;
	i8 v7480 = (i8)(intptr_t)(ws+3416);
	i8 v7481 = *(i8*)(intptr_t)v7480;
	*(i8*)(intptr_t)(ws+3520) = v7481;
	i8 v7482 = (i8)(intptr_t)(f173_MidC2Op);

	((void(*)(void))(intptr_t)v7482)();

	i8 v7483 = *(i8*)(intptr_t)(ws+3528);
	i8 v7484 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7484 = v7483;

	i8 v7485 = (i8)(intptr_t)(ws+3456);
	i8 v7486 = *(i8*)(intptr_t)v7485;
	i8 v7487 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7487 = v7486;

	i8 v7488 = (i8)(intptr_t)(ws+3440);
	i8 v7489 = *(i8*)(intptr_t)v7488;
	i8 v7490 = (i8)(intptr_t)(ws+3424);
	i8 v7491 = *(i8*)(intptr_t)v7490;
	i8 v7492 = v7491+(+24);
	*(i8*)(intptr_t)v7492 = v7489;

}
const i1 c01_s011b[] = { 0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x62,0x65,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x69,0x66,0x20,0x74,0x68,0x65,0x20,0x52,0x48,0x53,0x20,0x69,0x73,0x20,0x61,0x6c,0x73,0x6f,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f77_SimpleError(void);

// expr_i_checkrhsconst workspace at ws+3464 length ws+8
void f284_expr_i_checkrhsconst(void) {

	i8 v7493 = (i8)(intptr_t)(ws+3464);
	i8 v7494 = *(i8*)(intptr_t)v7493;
	i8 v7495 = v7494+(+48);
	i1 v7496 = *(i1*)(intptr_t)v7495;
	i1 v7497 = (i1)+40;
	if (v7496==v7497) goto c01_061a; else goto c01_0619;

c01_0619:;

	i8 v7498 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+3672) = v7498;
	i8 v7499 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7499)();

c01_061a:;

c01_0616:;

}
	void f229_IsNum(void);
const i1 c01_s011c[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0x20,0x6f,0x6e,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0 };
	void f77_SimpleError(void);
	void f270_CheckExpressionType(void);

// expr_i_checkshift workspace at ws+3464 length ws+17
void f285_expr_i_checkshift(void) {

	i8 v7500 = (i8)(intptr_t)(ws+3464);
	i8 v7501 = *(i8*)(intptr_t)v7500;
	i8 v7502 = v7501+(+24);
	i8 v7503 = *(i8*)(intptr_t)v7502;
	*(i8*)(intptr_t)(ws+3568) = v7503;
	i8 v7504 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v7504)();

	i1 v7505 = *(i1*)(intptr_t)(ws+3576);
	i8 v7506 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v7506 = v7505;

	i8 v7507 = (i8)(intptr_t)(ws+3480);
	i1 v7508 = *(i1*)(intptr_t)v7507;
	i1 v7509 = (i1)+0;
	if (v7508==v7509) goto c01_061e; else goto c01_061f;

c01_061e:;

	i8 v7510 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+3672) = v7510;
	i8 v7511 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7511)();

c01_061f:;

c01_061b:;

	i8 v7512 = (i8)(intptr_t)(ws+3472);
	i8 v7513 = *(i8*)(intptr_t)v7512;
	*(i8*)(intptr_t)(ws+3504) = v7513;
	i8 v7514 = (i8)(intptr_t)(ws+1520);
	i8 v7515 = *(i8*)(intptr_t)v7514;
	*(i8*)(intptr_t)(ws+3512) = v7515;
	i8 v7516 = (i8)(intptr_t)(f270_CheckExpressionType);

	((void(*)(void))(intptr_t)v7516)();

}
	void f230_IsSNum(void);
	void f284_expr_i_checkrhsconst(void);
	void f170_FoldConstant2(void);
	void f64_Discard(void);
	void f285_expr_i_checkshift(void);
	void f167_NodeWidth(void);
	void f173_MidC2Op(void);

// ExprShift workspace at ws+3400 length ws+64
void f286_ExprShift(void) {

	i8 v7517 = (i8)(intptr_t)(ws+3401);
	i1 v7518 = *(i1*)(intptr_t)v7517;
	i8 v7519 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7519 = v7518;

	i8 v7520 = (i8)(intptr_t)(ws+3408);
	i8 v7521 = *(i8*)(intptr_t)v7520;
	i8 v7522 = v7521+(+24);
	i8 v7523 = *(i8*)(intptr_t)v7522;
	*(i8*)(intptr_t)(ws+3480) = v7523;
	i8 v7524 = (i8)(intptr_t)(f230_IsSNum);

	((void(*)(void))(intptr_t)v7524)();

	i1 v7525 = *(i1*)(intptr_t)(ws+3488);
	i8 v7526 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v7526 = v7525;

	i8 v7527 = (i8)(intptr_t)(ws+3433);
	i1 v7528 = *(i1*)(intptr_t)v7527;
	i1 v7529 = (i1)+0;
	if (v7528==v7529) goto c01_0624; else goto c01_0623;

c01_0623:;

	i8 v7530 = (i8)(intptr_t)(ws+3400);
	i1 v7531 = *(i1*)(intptr_t)v7530;
	i8 v7532 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7532 = v7531;

c01_0624:;

c01_0620:;

	i8 v7533 = (i8)(intptr_t)(ws+3408);
	i8 v7534 = *(i8*)(intptr_t)v7533;
	i8 v7535 = v7534+(+48);
	i1 v7536 = *(i1*)(intptr_t)v7535;
	i1 v7537 = (i1)+40;
	if (v7536==v7537) goto c01_0628; else goto c01_0629;

c01_0628:;

	i8 v7538 = (i8)(intptr_t)(ws+3416);
	i8 v7539 = *(i8*)(intptr_t)v7538;
	*(i8*)(intptr_t)(ws+3464) = v7539;
	i8 v7540 = (i8)(intptr_t)(f284_expr_i_checkrhsconst);

	((void(*)(void))(intptr_t)v7540)();

	i8 v7541 = (i8)(intptr_t)(ws+3432);
	i1 v7542 = *(i1*)(intptr_t)v7541;
	*(i1*)(intptr_t)(ws+3616) = v7542;
	i8 v7543 = (i8)(intptr_t)(ws+3408);
	i8 v7544 = *(i8*)(intptr_t)v7543;
	*(i8*)(intptr_t)(ws+3624) = v7544;
	i8 v7545 = (i8)(intptr_t)(ws+3416);
	i8 v7546 = *(i8*)(intptr_t)v7545;
	*(i8*)(intptr_t)(ws+3632) = v7546;
	i8 v7547 = (i8)(intptr_t)(f170_FoldConstant2);

	((void(*)(void))(intptr_t)v7547)();

	i4 v7548 = *(i4*)(intptr_t)(ws+3640);
	i8 v7549 = (i8)(intptr_t)(ws+3436);
	*(i4*)(intptr_t)v7549 = v7548;

	i8 v7550 = (i8)(intptr_t)(ws+3436);
	i4 v7551 = *(i4*)(intptr_t)v7550;
	i8 v7552 = (i8)(intptr_t)(ws+3408);
	i8 v7553 = *(i8*)(intptr_t)v7552;
	*(i4*)(intptr_t)v7553 = v7551;

	i8 v7554 = (i8)(intptr_t)(ws+3408);
	i8 v7555 = *(i8*)(intptr_t)v7554;
	i8 v7556 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7556 = v7555;

	i8 v7557 = (i8)(intptr_t)(ws+3416);
	i8 v7558 = *(i8*)(intptr_t)v7557;
	*(i8*)(intptr_t)(ws+3616) = v7558;
	i8 v7559 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v7559)();

	return;

c01_0629:;

c01_0625:;

	i8 v7560 = (i8)(intptr_t)(ws+3408);
	i8 v7561 = *(i8*)(intptr_t)v7560;
	*(i8*)(intptr_t)(ws+3464) = v7561;
	i8 v7562 = (i8)(intptr_t)(ws+3416);
	i8 v7563 = *(i8*)(intptr_t)v7562;
	*(i8*)(intptr_t)(ws+3472) = v7563;
	i8 v7564 = (i8)(intptr_t)(f285_expr_i_checkshift);

	((void(*)(void))(intptr_t)v7564)();

	i8 v7565 = (i8)(intptr_t)(ws+3408);
	i8 v7566 = *(i8*)(intptr_t)v7565;
	i8 v7567 = v7566+(+24);
	i8 v7568 = *(i8*)(intptr_t)v7567;
	i8 v7569 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7569 = v7568;

	i8 v7570 = (i8)(intptr_t)(ws+3408);
	i8 v7571 = *(i8*)(intptr_t)v7570;
	*(i8*)(intptr_t)(ws+3480) = v7571;
	i8 v7572 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7572)();

	i1 v7573 = *(i1*)(intptr_t)(ws+3488);
	i8 v7574 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v7574 = v7573;

	i8 v7575 = (i8)(intptr_t)(ws+3432);
	i1 v7576 = *(i1*)(intptr_t)v7575;
	*(i1*)(intptr_t)(ws+3504) = v7576;
	i8 v7577 = (i8)(intptr_t)(ws+3448);
	i1 v7578 = *(i1*)(intptr_t)v7577;
	*(i1*)(intptr_t)(ws+3505) = v7578;
	i8 v7579 = (i8)(intptr_t)(ws+3408);
	i8 v7580 = *(i8*)(intptr_t)v7579;
	*(i8*)(intptr_t)(ws+3512) = v7580;
	i8 v7581 = (i8)(intptr_t)(ws+3416);
	i8 v7582 = *(i8*)(intptr_t)v7581;
	*(i8*)(intptr_t)(ws+3520) = v7582;
	i8 v7583 = (i8)(intptr_t)(f173_MidC2Op);

	((void(*)(void))(intptr_t)v7583)();

	i8 v7584 = *(i8*)(intptr_t)(ws+3528);
	i8 v7585 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7585 = v7584;

	i8 v7586 = (i8)(intptr_t)(ws+3456);
	i8 v7587 = *(i8*)(intptr_t)v7586;
	i8 v7588 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7588 = v7587;

	i8 v7589 = (i8)(intptr_t)(ws+3440);
	i8 v7590 = *(i8*)(intptr_t)v7589;
	i8 v7591 = (i8)(intptr_t)(ws+3424);
	i8 v7592 = *(i8*)(intptr_t)v7591;
	i8 v7593 = v7592+(+24);
	*(i8*)(intptr_t)v7593 = v7590;

}
const i1 c01_s011d[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f77_SimpleError(void);

// PushNode workspace at ws+3664 length ws+8
void f61_PushNode(void) {

	i8 v7594 = (i8)(intptr_t)(ws+3664);
	i8 v7595 = *(i8*)(intptr_t)v7594;
	i8 v7596 = (i8)+0;
	if (v7595==v7596) goto c01_062e; else goto c01_062d;

c01_062d:;

	i8 v7597 = (i8)(intptr_t)(ws+232);
	i8 v7598 = *(i8*)(intptr_t)v7597;
	i8 v7599 = (i8)(intptr_t)(ws+232);
	if (v7598==v7599) goto c01_0632; else goto c01_0633;

c01_0632:;

	i8 v7600 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+3672) = v7600;
	i8 v7601 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7601)();

c01_0633:;

c01_062f:;

	i8 v7602 = (i8)(intptr_t)(ws+3664);
	i8 v7603 = *(i8*)(intptr_t)v7602;
	i8 v7604 = (i8)(intptr_t)(ws+232);
	i8 v7605 = *(i8*)(intptr_t)v7604;
	*(i8*)(intptr_t)v7605 = v7603;

	i8 v7606 = (i8)(intptr_t)(ws+232);
	i8 v7607 = *(i8*)(intptr_t)v7606;
	i8 v7608 = v7607+(+8);
	i8 v7609 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v7609 = v7608;

c01_062e:;

c01_062a:;

}

// PopNode workspace at ws+3664 length ws+8
void f62_PopNode(void) {

	i8 v7610 = (i8)(intptr_t)(ws+232);
	i8 v7611 = *(i8*)(intptr_t)v7610;
	i8 v7612 = v7611+(-8);
	i8 v7613 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v7613 = v7612;

	i8 v7614 = (i8)(intptr_t)(ws+232);
	i8 v7615 = *(i8*)(intptr_t)v7614;
	i8 v7616 = *(i8*)(intptr_t)v7615;
	i8 v7617 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v7617 = v7616;

}
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);

// NextNode workspace at ws+3648 length ws+16
void f63_NextNode(void) {

	i8 v7618 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v7618)();

	i8 v7619 = *(i8*)(intptr_t)(ws+3664);
	i8 v7620 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v7620 = v7619;

	i8 v7621 = (i8)(intptr_t)(ws+3656);
	i8 v7622 = *(i8*)(intptr_t)v7621;
	i8 v7623 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v7623 = v7622;

	i8 v7624 = (i8)(intptr_t)(ws+3648);
	i8 v7625 = *(i8*)(intptr_t)v7624;
	i8 v7626 = (i8)+0;
	if (v7625==v7626) goto c01_0638; else goto c01_0637;

c01_0637:;

	i8 v7627 = (i8)(intptr_t)(ws+3648);
	i8 v7628 = *(i8*)(intptr_t)v7627;
	i8 v7629 = v7628+(+32);
	i8 v7630 = *(i8*)(intptr_t)v7629;
	*(i8*)(intptr_t)(ws+3664) = v7630;
	i8 v7631 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v7631)();

	i8 v7632 = (i8)(intptr_t)(ws+3648);
	i8 v7633 = *(i8*)(intptr_t)v7632;
	i8 v7634 = v7633+(+40);
	i8 v7635 = *(i8*)(intptr_t)v7634;
	*(i8*)(intptr_t)(ws+3664) = v7635;
	i8 v7636 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v7636)();

c01_0638:;

c01_0634:;

}
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f166_FreeNode(void);

// Discard workspace at ws+3616 length ws+32
void f64_Discard(void) {

	i8 v7637 = (i8)(intptr_t)(ws+232);
	i8 v7638 = *(i8*)(intptr_t)v7637;
	i8 v7639 = (i8)(intptr_t)(ws+3624);
	*(i8*)(intptr_t)v7639 = v7638;

	i8 v7640 = (i8)(intptr_t)(ws+3616);
	i8 v7641 = *(i8*)(intptr_t)v7640;
	*(i8*)(intptr_t)(ws+3664) = v7641;
	i8 v7642 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v7642)();

c01_0639:;

	i8 v7643 = (i8)(intptr_t)(ws+232);
	i8 v7644 = *(i8*)(intptr_t)v7643;
	i8 v7645 = (i8)(intptr_t)(ws+3624);
	i8 v7646 = *(i8*)(intptr_t)v7645;
	if (v7644==v7646) goto c01_063e; else goto c01_063d;

c01_063d:;

	i8 v7647 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v7647)();

	i8 v7648 = *(i8*)(intptr_t)(ws+3648);
	i8 v7649 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v7649 = v7648;

	i8 v7650 = (i8)(intptr_t)(ws+3632);
	i8 v7651 = *(i8*)(intptr_t)v7650;
	i8 v7652 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v7652 = v7651;

	i8 v7653 = (i8)(intptr_t)(ws+3640);
	i8 v7654 = *(i8*)(intptr_t)v7653;
	*(i8*)(intptr_t)(ws+3648) = v7654;
	i8 v7655 = (i8)(intptr_t)(f166_FreeNode);

	((void(*)(void))(intptr_t)v7655)();

	goto c01_0639;

c01_063e:;

}
	void f70_InternalAlloc(void);
	void f237_AllocLabel(void);
	void f237_AllocLabel(void);

// BeginNormalLoop workspace at ws+3408 length ws+20
void f287_BeginNormalLoop(void) {

	i8 v7656 = (i8)+8;
	*(i8*)(intptr_t)(ws+3664) = v7656;
	i8 v7657 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7657)();

	i8 v7658 = *(i8*)(intptr_t)(ws+3672);
	i8 v7659 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7659 = v7658;

	i8 v7660 = (i8)(intptr_t)(ws+3416);
	i8 v7661 = *(i8*)(intptr_t)v7660;
	i8 v7662 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7662 = v7661;

	i8 v7663 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v7663)();

	i2 v7664 = *(i2*)(intptr_t)(ws+3480);
	i8 v7665 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v7665 = v7664;

	i8 v7666 = (i8)(intptr_t)(ws+3424);
	i2 v7667 = *(i2*)(intptr_t)v7666;
	i8 v7668 = (i8)(intptr_t)(ws+3408);
	i8 v7669 = *(i8*)(intptr_t)v7668;
	*(i2*)(intptr_t)v7669 = v7667;

	i8 v7670 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v7670)();

	i2 v7671 = *(i2*)(intptr_t)(ws+3480);
	i8 v7672 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v7672 = v7671;

	i8 v7673 = (i8)(intptr_t)(ws+3426);
	i2 v7674 = *(i2*)(intptr_t)v7673;
	i8 v7675 = (i8)(intptr_t)(ws+3408);
	i8 v7676 = *(i8*)(intptr_t)v7675;
	i8 v7677 = v7676+(+2);
	*(i2*)(intptr_t)v7677 = v7674;

	i8 v7678 = (i8)(intptr_t)(ws+60);
	i2 v7679 = *(i2*)(intptr_t)v7678;
	i8 v7680 = (i8)(intptr_t)(ws+3408);
	i8 v7681 = *(i8*)(intptr_t)v7680;
	i8 v7682 = v7681+(+4);
	*(i2*)(intptr_t)v7682 = v7679;

	i8 v7683 = (i8)(intptr_t)(ws+62);
	i2 v7684 = *(i2*)(intptr_t)v7683;
	i8 v7685 = (i8)(intptr_t)(ws+3408);
	i8 v7686 = *(i8*)(intptr_t)v7685;
	i8 v7687 = v7686+(+6);
	*(i2*)(intptr_t)v7687 = v7684;

	i8 v7688 = (i8)(intptr_t)(ws+3408);
	i8 v7689 = *(i8*)(intptr_t)v7688;
	i8 v7690 = v7689+(+2);
	i2 v7691 = *(i2*)(intptr_t)v7690;
	i8 v7692 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v7692 = v7691;

	i8 v7693 = (i8)(intptr_t)(ws+3408);
	i8 v7694 = *(i8*)(intptr_t)v7693;
	i2 v7695 = *(i2*)(intptr_t)v7694;
	i8 v7696 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v7696 = v7695;

}
	void f120_MidJump(void);
	void f258_Generate(void);
	void f108_MidLabel(void);
	void f258_Generate(void);
	void f37_Free(void);

// TerminateNormalLoop workspace at ws+3392 length ws+24
void f288_TerminateNormalLoop(void) {

	i8 v7697 = (i8)(intptr_t)(ws+62);
	i2 v7698 = *(i2*)(intptr_t)v7697;
	*(i2*)(intptr_t)(ws+3424) = v7698;
	i8 v7699 = (i8)(intptr_t)(f120_MidJump);

	((void(*)(void))(intptr_t)v7699)();

	i8 v7700 = *(i8*)(intptr_t)(ws+3432);
	i8 v7701 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v7701 = v7700;

	i8 v7702 = (i8)(intptr_t)(ws+3400);
	i8 v7703 = *(i8*)(intptr_t)v7702;
	*(i8*)(intptr_t)(ws+3496) = v7703;
	i8 v7704 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v7704)();

	i8 v7705 = (i8)(intptr_t)(ws+60);
	i2 v7706 = *(i2*)(intptr_t)v7705;
	*(i2*)(intptr_t)(ws+3480) = v7706;
	i8 v7707 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v7707)();

	i8 v7708 = *(i8*)(intptr_t)(ws+3488);
	i8 v7709 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7709 = v7708;

	i8 v7710 = (i8)(intptr_t)(ws+3408);
	i8 v7711 = *(i8*)(intptr_t)v7710;
	*(i8*)(intptr_t)(ws+3496) = v7711;
	i8 v7712 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v7712)();

	i8 v7713 = (i8)(intptr_t)(ws+3392);
	i8 v7714 = *(i8*)(intptr_t)v7713;
	i8 v7715 = v7714+(+4);
	i2 v7716 = *(i2*)(intptr_t)v7715;
	i8 v7717 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v7717 = v7716;

	i8 v7718 = (i8)(intptr_t)(ws+3392);
	i8 v7719 = *(i8*)(intptr_t)v7718;
	i8 v7720 = v7719+(+6);
	i2 v7721 = *(i2*)(intptr_t)v7720;
	i8 v7722 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v7722 = v7721;

	i8 v7723 = (i8)(intptr_t)(ws+3392);
	i8 v7724 = *(i8*)(intptr_t)v7723;
	*(i8*)(intptr_t)(ws+3704) = v7724;
	i8 v7725 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7725)();

}

// Negate workspace at ws+3392 length ws+8
void f289_Negate(void) {

	i8 v7726 = (i8)(intptr_t)(ws+3392);
	i8 v7727 = *(i8*)(intptr_t)v7726;
	i8 v7728 = v7727+(+6);
	i1 v7729 = *(i1*)(intptr_t)v7728;
	i1 v7730 = v7729^(+1);
	i8 v7731 = (i8)(intptr_t)(ws+3392);
	i8 v7732 = *(i8*)(intptr_t)v7731;
	i8 v7733 = v7732+(+6);
	*(i1*)(intptr_t)v7733 = v7730;

}
	void f277_CondSimple(void);
	void f237_AllocLabel(void);
	void f237_AllocLabel(void);
	void f167_NodeWidth(void);
	void f164_MidBeq(void);

// ConditionalEq workspace at ws+3400 length ws+56
void f290_ConditionalEq(void) {

	i8 v7734 = (i8)(intptr_t)(ws+3400);
	i8 v7735 = *(i8*)(intptr_t)v7734;
	*(i8*)(intptr_t)(ws+3464) = v7735;
	i8 v7736 = (i8)(intptr_t)(ws+3408);
	i8 v7737 = *(i8*)(intptr_t)v7736;
	*(i8*)(intptr_t)(ws+3472) = v7737;
	i8 v7738 = (i8)(intptr_t)(f277_CondSimple);

	((void(*)(void))(intptr_t)v7738)();

	i8 v7739 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v7739)();

	i2 v7740 = *(i2*)(intptr_t)(ws+3480);
	i8 v7741 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v7741 = v7740;

	i8 v7742 = (i8)(intptr_t)(ws+3432);
	i2 v7743 = *(i2*)(intptr_t)v7742;
	i8 v7744 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v7744 = v7743;

	i8 v7745 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v7745)();

	i2 v7746 = *(i2*)(intptr_t)(ws+3480);
	i8 v7747 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v7747 = v7746;

	i8 v7748 = (i8)(intptr_t)(ws+3436);
	i2 v7749 = *(i2*)(intptr_t)v7748;
	i8 v7750 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v7750 = v7749;

	i8 v7751 = (i8)(intptr_t)(ws+3400);
	i8 v7752 = *(i8*)(intptr_t)v7751;
	*(i8*)(intptr_t)(ws+3480) = v7752;
	i8 v7753 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7753)();

	i1 v7754 = *(i1*)(intptr_t)(ws+3488);
	i8 v7755 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7755 = v7754;

	i8 v7756 = (i8)(intptr_t)(ws+3440);
	i1 v7757 = *(i1*)(intptr_t)v7756;
	i8 v7758 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7758 = v7757;

	i8 v7759 = (i8)(intptr_t)(ws+3441);
	i1 v7760 = *(i1*)(intptr_t)v7759;
	*(i1*)(intptr_t)(ws+3456) = v7760;
	i8 v7761 = (i8)(intptr_t)(ws+3400);
	i8 v7762 = *(i8*)(intptr_t)v7761;
	*(i8*)(intptr_t)(ws+3464) = v7762;
	i8 v7763 = (i8)(intptr_t)(ws+3408);
	i8 v7764 = *(i8*)(intptr_t)v7763;
	*(i8*)(intptr_t)(ws+3472) = v7764;
	i8 v7765 = (i8)(intptr_t)(ws+3434);
	i2 v7766 = *(i2*)(intptr_t)v7765;
	*(i2*)(intptr_t)(ws+3480) = v7766;
	i8 v7767 = (i8)(intptr_t)(ws+3438);
	i2 v7768 = *(i2*)(intptr_t)v7767;
	*(i2*)(intptr_t)(ws+3482) = v7768;
	i2 v7769 = (i2)+0;
	*(i2*)(intptr_t)(ws+3484) = v7769;
	i8 v7770 = (i8)(intptr_t)(ws+3416);
	i1 v7771 = *(i1*)(intptr_t)v7770;
	*(i1*)(intptr_t)(ws+3486) = v7771;
	i8 v7772 = (i8)(intptr_t)(f164_MidBeq);

	((void(*)(void))(intptr_t)v7772)();

	i8 v7773 = *(i8*)(intptr_t)(ws+3488);
	i8 v7774 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7774 = v7773;

	i8 v7775 = (i8)(intptr_t)(ws+3448);
	i8 v7776 = *(i8*)(intptr_t)v7775;
	i8 v7777 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7777 = v7776;

}
	void f277_CondSimple(void);
	void f237_AllocLabel(void);
	void f237_AllocLabel(void);
	void f167_NodeWidth(void);
	void f230_IsSNum(void);
	void f156_MidBlts(void);
	void f143_MidBltu(void);

// ConditionalLt workspace at ws+3400 length ws+64
void f291_ConditionalLt(void) {

	i8 v7778 = (i8)(intptr_t)(ws+3400);
	i8 v7779 = *(i8*)(intptr_t)v7778;
	*(i8*)(intptr_t)(ws+3464) = v7779;
	i8 v7780 = (i8)(intptr_t)(ws+3408);
	i8 v7781 = *(i8*)(intptr_t)v7780;
	*(i8*)(intptr_t)(ws+3472) = v7781;
	i8 v7782 = (i8)(intptr_t)(f277_CondSimple);

	((void(*)(void))(intptr_t)v7782)();

	i8 v7783 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v7783)();

	i2 v7784 = *(i2*)(intptr_t)(ws+3480);
	i8 v7785 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v7785 = v7784;

	i8 v7786 = (i8)(intptr_t)(ws+3432);
	i2 v7787 = *(i2*)(intptr_t)v7786;
	i8 v7788 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v7788 = v7787;

	i8 v7789 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v7789)();

	i2 v7790 = *(i2*)(intptr_t)(ws+3480);
	i8 v7791 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v7791 = v7790;

	i8 v7792 = (i8)(intptr_t)(ws+3436);
	i2 v7793 = *(i2*)(intptr_t)v7792;
	i8 v7794 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v7794 = v7793;

	i8 v7795 = (i8)(intptr_t)(ws+3400);
	i8 v7796 = *(i8*)(intptr_t)v7795;
	*(i8*)(intptr_t)(ws+3480) = v7796;
	i8 v7797 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7797)();

	i1 v7798 = *(i1*)(intptr_t)(ws+3488);
	i8 v7799 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7799 = v7798;

	i8 v7800 = (i8)(intptr_t)(ws+3440);
	i1 v7801 = *(i1*)(intptr_t)v7800;
	i8 v7802 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7802 = v7801;

	i8 v7803 = (i8)(intptr_t)(ws+3400);
	i8 v7804 = *(i8*)(intptr_t)v7803;
	i8 v7805 = v7804+(+24);
	i8 v7806 = *(i8*)(intptr_t)v7805;
	*(i8*)(intptr_t)(ws+3480) = v7806;
	i8 v7807 = (i8)(intptr_t)(f230_IsSNum);

	((void(*)(void))(intptr_t)v7807)();

	i1 v7808 = *(i1*)(intptr_t)(ws+3488);
	i8 v7809 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7809 = v7808;

	i8 v7810 = (i8)(intptr_t)(ws+3442);
	i1 v7811 = *(i1*)(intptr_t)v7810;
	i1 v7812 = (i1)+0;
	if (v7811==v7812) goto c01_0643; else goto c01_0642;

c01_0642:;

	i8 v7813 = (i8)(intptr_t)(ws+3441);
	i1 v7814 = *(i1*)(intptr_t)v7813;
	*(i1*)(intptr_t)(ws+3464) = v7814;
	i8 v7815 = (i8)(intptr_t)(ws+3400);
	i8 v7816 = *(i8*)(intptr_t)v7815;
	*(i8*)(intptr_t)(ws+3472) = v7816;
	i8 v7817 = (i8)(intptr_t)(ws+3408);
	i8 v7818 = *(i8*)(intptr_t)v7817;
	*(i8*)(intptr_t)(ws+3480) = v7818;
	i8 v7819 = (i8)(intptr_t)(ws+3434);
	i2 v7820 = *(i2*)(intptr_t)v7819;
	*(i2*)(intptr_t)(ws+3488) = v7820;
	i8 v7821 = (i8)(intptr_t)(ws+3438);
	i2 v7822 = *(i2*)(intptr_t)v7821;
	*(i2*)(intptr_t)(ws+3490) = v7822;
	i2 v7823 = (i2)+0;
	*(i2*)(intptr_t)(ws+3492) = v7823;
	i8 v7824 = (i8)(intptr_t)(ws+3416);
	i1 v7825 = *(i1*)(intptr_t)v7824;
	*(i1*)(intptr_t)(ws+3494) = v7825;
	i8 v7826 = (i8)(intptr_t)(f156_MidBlts);

	((void(*)(void))(intptr_t)v7826)();

	i8 v7827 = *(i8*)(intptr_t)(ws+3496);
	i8 v7828 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7828 = v7827;

	i8 v7829 = (i8)(intptr_t)(ws+3448);
	i8 v7830 = *(i8*)(intptr_t)v7829;
	i8 v7831 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7831 = v7830;

	goto c01_063f;

c01_0643:;

	i8 v7832 = (i8)(intptr_t)(ws+3441);
	i1 v7833 = *(i1*)(intptr_t)v7832;
	*(i1*)(intptr_t)(ws+3464) = v7833;
	i8 v7834 = (i8)(intptr_t)(ws+3400);
	i8 v7835 = *(i8*)(intptr_t)v7834;
	*(i8*)(intptr_t)(ws+3472) = v7835;
	i8 v7836 = (i8)(intptr_t)(ws+3408);
	i8 v7837 = *(i8*)(intptr_t)v7836;
	*(i8*)(intptr_t)(ws+3480) = v7837;
	i8 v7838 = (i8)(intptr_t)(ws+3434);
	i2 v7839 = *(i2*)(intptr_t)v7838;
	*(i2*)(intptr_t)(ws+3488) = v7839;
	i8 v7840 = (i8)(intptr_t)(ws+3438);
	i2 v7841 = *(i2*)(intptr_t)v7840;
	*(i2*)(intptr_t)(ws+3490) = v7841;
	i2 v7842 = (i2)+0;
	*(i2*)(intptr_t)(ws+3492) = v7842;
	i8 v7843 = (i8)(intptr_t)(ws+3416);
	i1 v7844 = *(i1*)(intptr_t)v7843;
	*(i1*)(intptr_t)(ws+3494) = v7844;
	i8 v7845 = (i8)(intptr_t)(f143_MidBltu);

	((void(*)(void))(intptr_t)v7845)();

	i8 v7846 = *(i8*)(intptr_t)(ws+3496);
	i8 v7847 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7847 = v7846;

	i8 v7848 = (i8)(intptr_t)(ws+3456);
	i8 v7849 = *(i8*)(intptr_t)v7848;
	i8 v7850 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7850 = v7849;

c01_063f:;

}
const i1 c01_s011e[] = { 0x40,0x6e,0x65,0x78,0x74,0x20,0x61,0x6e,0x64,0x20,0x40,0x70,0x72,0x65,0x76,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);

// parser_i_bad_next_prev workspace at ws+3416 length ws+0
void f292_parser_i_bad_next_prev(void) {

	i8 v7851 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+3672) = v7851;
	i8 v7852 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7852)();

}
const i1 c01_s011f[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x76,0x61,0x6c,0x75,0x65,0x73,0x20,0x61,0x72,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);

// parser_i_constant_error workspace at ws+3456 length ws+0
void f293_parser_i_constant_error(void) {

	i8 v7853 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+3672) = v7853;
	i8 v7854 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7854)();

}
	void f75_StartError(void);
const i1 c01_s0120[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0121[] = { 0x20,0x74,0x61,0x6b,0x65,0x73,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
const i1 c01_s0122[] = { 0x20,0x62,0x75,0x74,0x20,0x77,0x61,0x73,0x20,0x67,0x69,0x76,0x65,0x6e,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f76_EndError(void);

// i_check_sub_call_args workspace at ws+3496 length ws+8
void f294_i_check_sub_call_args(void) {

	i8 v7855 = (i8)(intptr_t)(ws+88);
	i8 v7856 = *(i8*)(intptr_t)v7855;
	i8 v7857 = v7856+(+8);
	i8 v7858 = *(i8*)(intptr_t)v7857;
	i8 v7859 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v7859 = v7858;

	i8 v7860 = (i8)(intptr_t)(ws+88);
	i8 v7861 = *(i8*)(intptr_t)v7860;
	i8 v7862 = v7861+(+40);
	i1 v7863 = *(i1*)(intptr_t)v7862;
	i8 v7864 = (i8)(intptr_t)(ws+3496);
	i8 v7865 = *(i8*)(intptr_t)v7864;
	i8 v7866 = v7865+(+80);
	i1 v7867 = *(i1*)(intptr_t)v7866;
	if (v7863==v7867) goto c01_0648; else goto c01_0647;

c01_0647:;

	i8 v7868 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7868)();

	i8 v7869 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+3720) = v7869;
	i8 v7870 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7870)();

	i8 v7871 = (i8)(intptr_t)(ws+3496);
	i8 v7872 = *(i8*)(intptr_t)v7871;
	i8 v7873 = *(i8*)(intptr_t)v7872;
	i8 v7874 = v7873+(+8);
	i8 v7875 = *(i8*)(intptr_t)v7874;
	*(i8*)(intptr_t)(ws+3720) = v7875;
	i8 v7876 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7876)();

	i8 v7877 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+3720) = v7877;
	i8 v7878 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7878)();

	i8 v7879 = (i8)(intptr_t)(ws+3496);
	i8 v7880 = *(i8*)(intptr_t)v7879;
	i8 v7881 = v7880+(+80);
	i1 v7882 = *(i1*)(intptr_t)v7881;
	*(i1*)(intptr_t)(ws+3504) = v7882;
	i8 v7883 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v7883)();

	i8 v7884 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+3720) = v7884;
	i8 v7885 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7885)();

	i8 v7886 = (i8)(intptr_t)(ws+88);
	i8 v7887 = *(i8*)(intptr_t)v7886;
	i8 v7888 = v7887+(+40);
	i1 v7889 = *(i1*)(intptr_t)v7888;
	*(i1*)(intptr_t)(ws+3504) = v7889;
	i8 v7890 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v7890)();

	i8 v7891 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7891)();

c01_0648:;

c01_0644:;

}
	void f202_EmitterReferenceSubroutine(void);
	void f37_Free(void);

// i_end_call workspace at ws+3496 length ws+8
void f295_i_end_call(void) {

	i8 v7892 = (i8)(intptr_t)(ws+48);
	i8 v7893 = *(i8*)(intptr_t)v7892;
	*(i8*)(intptr_t)(ws+3504) = v7893;
	i8 v7894 = (i8)(intptr_t)(ws+88);
	i8 v7895 = *(i8*)(intptr_t)v7894;
	i8 v7896 = v7895+(+8);
	i8 v7897 = *(i8*)(intptr_t)v7896;
	*(i8*)(intptr_t)(ws+3512) = v7897;
	i8 v7898 = (i8)(intptr_t)(f202_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v7898)();

	i8 v7899 = (i8)(intptr_t)(ws+88);
	i8 v7900 = *(i8*)(intptr_t)v7899;
	i8 v7901 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v7901 = v7900;

	i8 v7902 = (i8)(intptr_t)(ws+3496);
	i8 v7903 = *(i8*)(intptr_t)v7902;
	i8 v7904 = v7903+(+16);
	i8 v7905 = *(i8*)(intptr_t)v7904;
	i8 v7906 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v7906 = v7905;

	i8 v7907 = (i8)(intptr_t)(ws+3496);
	i8 v7908 = *(i8*)(intptr_t)v7907;
	*(i8*)(intptr_t)(ws+3704) = v7908;
	i8 v7909 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7909)();

}
	void f75_StartError(void);
const i1 c01_s0123[] = { 0x61,0x74,0x74,0x65,0x6d,0x70,0x74,0x20,0x74,0x6f,0x20,0x72,0x65,0x64,0x65,0x66,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// SymbolRedeclarationError workspace at ws+3400 length ws+0
void f296_SymbolRedeclarationError(void) {

	i8 v7910 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7910)();

	i8 v7911 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+3720) = v7911;
	i8 v7912 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7912)();

	i8 v7913 = (i8)(intptr_t)(ws+80);
	i8 v7914 = *(i8*)(intptr_t)v7913;
	i8 v7915 = v7914+(+32);
	i8 v7916 = *(i8*)(intptr_t)v7915;
	i8 v7917 = v7916+(+8);
	i8 v7918 = *(i8*)(intptr_t)v7917;
	*(i8*)(intptr_t)(ws+3720) = v7918;
	i8 v7919 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7919)();

	i8 v7920 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7920)();

}
	void f75_StartError(void);
const i1 c01_s0124[] = { 0x77,0x72,0x6f,0x6e,0x67,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x66,0x20,0x65,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x73,0x20,0x69,0x6e,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x66,0x6f,0x72,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// WrongNumberOfElementsError workspace at ws+3472 length ws+0
void f297_WrongNumberOfElementsError(void) {

	i8 v7921 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7921)();

	i8 v7922 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+3720) = v7922;
	i8 v7923 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7923)();

	i8 v7924 = (i8)(intptr_t)(ws+80);
	i8 v7925 = *(i8*)(intptr_t)v7924;
	i8 v7926 = v7925+(+32);
	i8 v7927 = *(i8*)(intptr_t)v7926;
	i8 v7928 = v7927+(+8);
	i8 v7929 = *(i8*)(intptr_t)v7928;
	*(i8*)(intptr_t)(ws+3720) = v7929;
	i8 v7930 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7930)();

	i8 v7931 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7931)();

}
	void f227_IsArray(void);
	void f240_ArchAlignUp(void);
	void f242_ArchGuessIntType(void);
	void f297_WrongNumberOfElementsError(void);
	void f297_WrongNumberOfElementsError(void);

// CheckEndOfInitialiser workspace at ws+3400 length ws+16
void f298_CheckEndOfInitialiser(void) {

	i8 v7932 = (i8)(intptr_t)(ws+80);
	i8 v7933 = *(i8*)(intptr_t)v7932;
	*(i8*)(intptr_t)(ws+3504) = v7933;
	i8 v7934 = (i8)(intptr_t)(f227_IsArray);

	((void(*)(void))(intptr_t)v7934)();

	i1 v7935 = *(i1*)(intptr_t)(ws+3512);
	i8 v7936 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v7936 = v7935;

	i8 v7937 = (i8)(intptr_t)(ws+3400);
	i1 v7938 = *(i1*)(intptr_t)v7937;
	i1 v7939 = (i1)+0;
	if (v7938==v7939) goto c01_064d; else goto c01_064c;

c01_064c:;

	i8 v7940 = (i8)(intptr_t)(ws+80);
	i8 v7941 = *(i8*)(intptr_t)v7940;
	i8 v7942 = *(i8*)(intptr_t)v7941;
	i8 v7943 = v7942+(+50);
	i2 v7944 = *(i2*)(intptr_t)v7943;
	i8 v7945 = (i8)(intptr_t)(ws+3402);
	*(i2*)(intptr_t)v7945 = v7944;

	i8 v7946 = (i8)(intptr_t)(ws+1568);
	i2 v7947 = *(i2*)(intptr_t)v7946;
	*(i2*)(intptr_t)(ws+3568) = v7947;
	i8 v7948 = (i8)(intptr_t)(ws+80);
	i8 v7949 = *(i8*)(intptr_t)v7948;
	i8 v7950 = *(i8*)(intptr_t)v7949;
	i8 v7951 = v7950+(+53);
	i1 v7952 = *(i1*)(intptr_t)v7951;
	*(i1*)(intptr_t)(ws+3570) = v7952;
	i8 v7953 = (i8)(intptr_t)(f240_ArchAlignUp);

	((void(*)(void))(intptr_t)v7953)();

	i2 v7954 = *(i2*)(intptr_t)(ws+3572);
	i8 v7955 = (i8)(intptr_t)(ws+3404);
	*(i2*)(intptr_t)v7955 = v7954;

	i8 v7956 = (i8)(intptr_t)(ws+3404);
	i2 v7957 = *(i2*)(intptr_t)v7956;
	i8 v7958 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v7958 = v7957;

	i8 v7959 = (i8)(intptr_t)(ws+80);
	i8 v7960 = *(i8*)(intptr_t)v7959;
	i8 v7961 = v7960+(+48);
	i2 v7962 = *(i2*)(intptr_t)v7961;
	i2 v7963 = (i2)+0;
	if (v7962==v7963) goto c01_0651; else goto c01_0652;

c01_0651:;

	i8 v7964 = (i8)(intptr_t)(ws+1568);
	i2 v7965 = *(i2*)(intptr_t)v7964;
	i8 v7966 = (i8)(intptr_t)(ws+80);
	i8 v7967 = *(i8*)(intptr_t)v7966;
	i8 v7968 = v7967+(+48);
	*(i2*)(intptr_t)v7968 = v7965;

	i8 v7969 = (i8)(intptr_t)(ws+1568);
	i2 v7970 = *(i2*)(intptr_t)v7969;
	i8 v7971 = (i8)(intptr_t)(ws+3402);
	i2 v7972 = *(i2*)(intptr_t)v7971;
	i2 v7973 = v7970/v7972;
	i8 v7974 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v7974 = v7973;

	i8 v7975 = (i8)(intptr_t)(ws+3406);
	i2 v7976 = *(i2*)(intptr_t)v7975;
	i8 v7977 = (i8)(intptr_t)(ws+80);
	i8 v7978 = *(i8*)(intptr_t)v7977;
	i8 v7979 = v7978+(+8);
	*(i2*)(intptr_t)v7979 = v7976;

	i4 v7980 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v7980;
	i8 v7981 = (i8)(intptr_t)(ws+3406);
	i2 v7982 = *(i2*)(intptr_t)v7981;
	i2 v7983 = v7982+(-1);
	i4 v7984 = v7983;
	*(i4*)(intptr_t)(ws+3460) = v7984;
	i8 v7985 = (i8)(intptr_t)(f242_ArchGuessIntType);

	((void(*)(void))(intptr_t)v7985)();

	i8 v7986 = *(i8*)(intptr_t)(ws+3464);
	i8 v7987 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7987 = v7986;

	i8 v7988 = (i8)(intptr_t)(ws+3408);
	i8 v7989 = *(i8*)(intptr_t)v7988;
	i8 v7990 = (i8)(intptr_t)(ws+80);
	i8 v7991 = *(i8*)(intptr_t)v7990;
	i8 v7992 = v7991+(+16);
	*(i8*)(intptr_t)v7992 = v7989;

c01_0652:;

c01_064e:;

	i8 v7993 = (i8)(intptr_t)(ws+1568);
	i2 v7994 = *(i2*)(intptr_t)v7993;
	i8 v7995 = (i8)(intptr_t)(ws+80);
	i8 v7996 = *(i8*)(intptr_t)v7995;
	i8 v7997 = v7996+(+48);
	i2 v7998 = *(i2*)(intptr_t)v7997;
	if (v7994==v7998) goto c01_0657; else goto c01_0656;

c01_0656:;

	i8 v7999 = (i8)(intptr_t)(f297_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v7999)();

c01_0657:;

c01_0653:;

	goto c01_0649;

c01_064d:;

	i8 v8000 = (i8)(intptr_t)(ws+1560);
	i8 v8001 = *(i8*)(intptr_t)v8000;
	i8 v8002 = (i8)+0;
	if (v8001==v8002) goto c01_065c; else goto c01_065b;

c01_065b:;

	i8 v8003 = (i8)(intptr_t)(f297_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8003)();

c01_065c:;

c01_0658:;

c01_0649:;

}
	void f227_IsArray(void);

// GetInitedMember workspace at ws+3472 length ws+17
void f299_GetInitedMember(void) {

	i8 v8004 = (i8)+0;
	i8 v8005 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8005 = v8004;

	i8 v8006 = (i8)(intptr_t)(ws+80);
	i8 v8007 = *(i8*)(intptr_t)v8006;
	*(i8*)(intptr_t)(ws+3504) = v8007;
	i8 v8008 = (i8)(intptr_t)(f227_IsArray);

	((void(*)(void))(intptr_t)v8008)();

	i1 v8009 = *(i1*)(intptr_t)(ws+3512);
	i8 v8010 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v8010 = v8009;

	i8 v8011 = (i8)(intptr_t)(ws+3488);
	i1 v8012 = *(i1*)(intptr_t)v8011;
	i1 v8013 = (i1)+0;
	if (v8012==v8013) goto c01_0661; else goto c01_0660;

c01_0660:;

	i8 v8014 = (i8)(intptr_t)(ws+80);
	i8 v8015 = *(i8*)(intptr_t)v8014;
	i8 v8016 = *(i8*)(intptr_t)v8015;
	i8 v8017 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8017 = v8016;

	goto c01_065d;

c01_0661:;

	i8 v8018 = (i8)(intptr_t)(ws+1560);
	i8 v8019 = *(i8*)(intptr_t)v8018;
	i8 v8020 = (i8)+0;
	if (v8019==v8020) goto c01_0665; else goto c01_0666;

c01_0665:;

	i8 v8021 = (i8)+0;
	i8 v8022 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8022 = v8021;

	return;

c01_0666:;

c01_0662:;

	i8 v8023 = (i8)(intptr_t)(ws+1560);
	i8 v8024 = *(i8*)(intptr_t)v8023;
	i8 v8025 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8025 = v8024;

	i8 v8026 = (i8)(intptr_t)(ws+1560);
	i8 v8027 = *(i8*)(intptr_t)v8026;
	i8 v8028 = *(i8*)(intptr_t)v8027;
	i8 v8029 = *(i8*)(intptr_t)v8028;
	i8 v8030 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8030 = v8029;

	i8 v8031 = (i8)(intptr_t)(ws+1560);
	i8 v8032 = *(i8*)(intptr_t)v8031;
	i8 v8033 = v8032+(+24);
	i8 v8034 = *(i8*)(intptr_t)v8033;
	i8 v8035 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v8035 = v8034;

c01_065d:;

}
	void f240_ArchAlignUp(void);
const i1 c01_s0125[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
const i1 c01_s0126[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f133_MidInit(void);
	void f258_Generate(void);

// AlignTo workspace at ws+3472 length ws+16
void f300_AlignTo(void) {

	i8 v8036 = (i8)(intptr_t)(ws+1570);
	i2 v8037 = *(i2*)(intptr_t)v8036;
	*(i2*)(intptr_t)(ws+3568) = v8037;
	i8 v8038 = (i8)(intptr_t)(ws+3472);
	i1 v8039 = *(i1*)(intptr_t)v8038;
	*(i1*)(intptr_t)(ws+3570) = v8039;
	i8 v8040 = (i8)(intptr_t)(f240_ArchAlignUp);

	((void(*)(void))(intptr_t)v8040)();

	i2 v8041 = *(i2*)(intptr_t)(ws+3572);
	i8 v8042 = (i8)(intptr_t)(ws+3474);
	*(i2*)(intptr_t)v8042 = v8041;

	i8 v8043 = (i8)(intptr_t)(ws+3474);
	i2 v8044 = *(i2*)(intptr_t)v8043;
	i8 v8045 = (i8)(intptr_t)(ws+3476);
	*(i2*)(intptr_t)v8045 = v8044;

	i8 v8046 = (i8)(intptr_t)(ws+3476);
	i2 v8047 = *(i2*)(intptr_t)v8046;
	i8 v8048 = (i8)(intptr_t)(ws+1570);
	i2 v8049 = *(i2*)(intptr_t)v8048;
	if (v8047<v8049) goto c01_066a; else goto c01_066b;

c01_066a:;

	i8 v8050 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+3672) = v8050;
	i8 v8051 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8051)();

c01_066b:;

c01_0667:;

c01_066c:;

	i8 v8052 = (i8)(intptr_t)(ws+1570);
	i2 v8053 = *(i2*)(intptr_t)v8052;
	i8 v8054 = (i8)(intptr_t)(ws+3476);
	i2 v8055 = *(i2*)(intptr_t)v8054;
	if (v8053==v8055) goto c01_0671; else goto c01_0670;

c01_0670:;

	i8 v8056 = (i8)(intptr_t)(ws+1568);
	i2 v8057 = *(i2*)(intptr_t)v8056;
	i2 v8058 = (i2)+65535;
	if (v8057==v8058) goto c01_0675; else goto c01_0676;

c01_0675:;

	i8 v8059 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+3672) = v8059;
	i8 v8060 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8060)();

c01_0676:;

c01_0672:;

	i1 v8061 = (i1)+1;
	*(i1*)(intptr_t)(ws+3488) = v8061;
	i4 v8062 = (i4)+0;
	*(i4*)(intptr_t)(ws+3492) = v8062;
	i8 v8063 = (i8)(intptr_t)(f133_MidInit);

	((void(*)(void))(intptr_t)v8063)();

	i8 v8064 = *(i8*)(intptr_t)(ws+3496);
	i8 v8065 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8065 = v8064;

	i8 v8066 = (i8)(intptr_t)(ws+3480);
	i8 v8067 = *(i8*)(intptr_t)v8066;
	*(i8*)(intptr_t)(ws+3496) = v8067;
	i8 v8068 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8068)();

	i8 v8069 = (i8)(intptr_t)(ws+1568);
	i2 v8070 = *(i2*)(intptr_t)v8069;
	i2 v8071 = v8070+(+1);
	i8 v8072 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8072 = v8071;

	i8 v8073 = (i8)(intptr_t)(ws+1570);
	i2 v8074 = *(i2*)(intptr_t)v8073;
	i2 v8075 = v8074+(+1);
	i8 v8076 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v8076 = v8075;

	goto c01_066c;

c01_0671:;

}
const i1 c01_s0127[] = { 0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6f,0x72,0x64,0x65,0x72,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x61,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// CheckForOverlaps workspace at ws+3472 length ws+8
void f301_CheckForOverlaps(void) {

	i8 v8077 = (i8)(intptr_t)(ws+3472);
	i8 v8078 = *(i8*)(intptr_t)v8077;
	i8 v8079 = (i8)+0;
	if (v8078==v8079) goto c01_067a; else goto c01_067b;

c01_067a:;

	return;

c01_067b:;

c01_0677:;

	i8 v8080 = (i8)(intptr_t)(ws+3472);
	i8 v8081 = *(i8*)(intptr_t)v8080;
	i8 v8082 = *(i8*)(intptr_t)v8081;
	i8 v8083 = v8082+(+24);
	i2 v8084 = *(i2*)(intptr_t)v8083;
	i8 v8085 = (i8)(intptr_t)(ws+1568);
	i2 v8086 = *(i2*)(intptr_t)v8085;
	if (v8084<v8086) goto c01_067f; else goto c01_0680;

c01_067f:;

	i8 v8087 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+3672) = v8087;
	i8 v8088 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8088)();

c01_0680:;

c01_067c:;

}
	void f299_GetInitedMember(void);
	void f297_WrongNumberOfElementsError(void);
	void f300_AlignTo(void);
	void f301_CheckForOverlaps(void);

// GetInitedMemberChecked workspace at ws+3456 length ws+16
void f302_GetInitedMemberChecked(void) {

	i8 v8089 = (i8)(intptr_t)(f299_GetInitedMember);

	((void(*)(void))(intptr_t)v8089)();

	i8 v8090 = *(i8*)(intptr_t)(ws+3480);
	i8 v8091 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8091 = v8090;

	i8 v8092 = *(i8*)(intptr_t)(ws+3472);
	i8 v8093 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8093 = v8092;

	i8 v8094 = (i8)(intptr_t)(ws+3464);
	i8 v8095 = *(i8*)(intptr_t)v8094;
	i8 v8096 = (i8)+0;
	if (v8095==v8096) goto c01_0684; else goto c01_0685;

c01_0684:;

	i8 v8097 = (i8)(intptr_t)(f297_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8097)();

c01_0685:;

c01_0681:;

	i8 v8098 = (i8)(intptr_t)(ws+3464);
	i8 v8099 = *(i8*)(intptr_t)v8098;
	i8 v8100 = v8099+(+53);
	i1 v8101 = *(i1*)(intptr_t)v8100;
	*(i1*)(intptr_t)(ws+3472) = v8101;
	i8 v8102 = (i8)(intptr_t)(f300_AlignTo);

	((void(*)(void))(intptr_t)v8102)();

	i8 v8103 = (i8)(intptr_t)(ws+3456);
	i8 v8104 = *(i8*)(intptr_t)v8103;
	*(i8*)(intptr_t)(ws+3472) = v8104;
	i8 v8105 = (i8)(intptr_t)(f301_CheckForOverlaps);

	((void(*)(void))(intptr_t)v8105)();

}
static data f2___main_s0686[] = {




	{ .i1 = { 0x15,0x02,0xab,0x01,0xff,0x01,0xd0,0x00}},




	{ .i1 = { 0x5e,0x00,0xc6,0x01,0x08,0x00,0x60,0x00}},




	{ .i1 = { 0x68,0x00,0x48,0x01,0xba,0x00,0xb9,0x00}},




	{ .i1 = { 0x6e,0x00,0x3e,0x01,0x37,0x00,0xaf,0x00}},




	{ .i1 = { 0x11,0x00,0x28,0x00,0x3e,0x02,0x81,0x01}},




	{ .i1 = { 0x52,0x00,0xdc,0x00,0xb2,0x01,0x4d,0x00}},




	{ .i1 = { 0x69,0x00,0x56,0x00,0x3e,0x02,0x35,0x00}},




	{ .i1 = { 0x62,0x00,0x40,0x01,0xbb,0x00,0x28,0x02}},




	{ .i1 = { 0x18,0x00,0x7e,0x01,0x58,0x01,0x49,0x00}},




	{ .i1 = { 0x51,0x00,0x49,0x01,0xd9,0x00,0xc5,0x00}},




	{ .i1 = { 0x50,0x00,0x73,0x01,0xb4,0x00,0xbf,0x00}},




	{ .i1 = { 0x53,0x00,0x5a,0x01,0xa4,0x01,0x2d,0x00}},




	{ .i1 = { 0x33,0x00,0x54,0x02,0xa8,0x00,0x7f,0x01}},




	{ .i1 = { 0xa7,0x00,0x34,0x00,0x36,0x00,0x72,0x00}},




	{ .i1 = { 0xd7,0x00,0xa9,0x00,0xa8,0x00,0xdf,0x01}},




	{ .i1 = { 0x2c,0x00,0x2a,0x00,0x29,0x00,0x99,0x01}},




	{ .i1 = { 0xcf,0x00,0x1f,0x00,0xac,0x00,0xab,0x01}},




	{ .i1 = { 0xd8,0x00,0xd0,0x00,0xdb,0x00,0x07,0x02}},




	{ .i1 = { 0xff,0x01,0x60,0x00,0x61,0x00,0x4e,0x01}},




	{ .i1 = { 0xb3,0x00,0x96,0x00,0x6e,0x00,0x3e,0x01}},




	{ .i1 = { 0x37,0x00,0x4f,0x00,0x11,0x00,0x28,0x00}},




	{ .i1 = { 0x4d,0x00,0x07,0x02,0x52,0x00,0xdc,0x00}},




	{ .i1 = { 0xb2,0x01,0x4b,0x00,0x31,0x00,0x56,0x00}},




	{ .i1 = { 0xb8,0x00,0x35,0x00,0x62,0x00,0x40,0x01}},




	{ .i1 = { 0x07,0x02,0x72,0x00,0x84,0x00,0x7e,0x01}},




	{ .i1 = { 0x58,0x01,0x93,0x00,0x51,0x00,0xa4,0x00}},




	{ .i1 = { 0xae,0x00,0xc5,0x00,0x50,0x00,0x73,0x01}},




	{ .i1 = { 0xb4,0x00,0xbf,0x00,0x53,0x00,0x5a,0x01}},




	{ .i1 = { 0xdb,0x00,0xdb,0x00,0xff,0x01,0xff,0x01}},




	{ .i1 = { 0x61,0x00,0x61,0x00,0x16,0x00,0x14,0x00}},




	{ .i1 = { 0x9c,0x00,0x18,0x02,0xb7,0x00,0x3b,0x00}},




	{ .i1 = { 0x7e,0x01,0xad,0x01,0x2c,0x00,0x2a,0x00}},




	{ .i1 = { 0x29,0x00,0xbe,0x00,0xcf,0x00,0x1f,0x00}},




	{ .i1 = { 0xac,0x01,0xab,0x01,0xd8,0x00,0xd0,0x00}},




	{ .i1 = { 0x99,0x00,0x44,0x00,0x18,0x00,0x60,0x00}},




	{ .i1 = { 0x8f,0x01,0x07,0x02,0xd2,0x00,0x39,0x01}},




	{ .i1 = { 0x6e,0x00,0x3e,0x01,0x37,0x00,0xbe,0x00}},




	{ .i1 = { 0x11,0x00,0x28,0x00,0xcb,0x00,0x9b,0x00}},




	{ .i1 = { 0x52,0x00,0xdc,0x00,0xb2,0x01,0x07,0x02}},




	{ .i1 = { 0x7f,0x01,0x56,0x00,0xb9,0x01,0x35,0x00}},




	{ .i1 = { 0x62,0x00,0x40,0x01,0x45,0x00,0x72,0x00}},




	{ .i1 = { 0x73,0x00,0x7e,0x01,0x58,0x01,0x93,0x00}},




	{ .i1 = { 0x51,0x00,0xce,0x00,0x07,0x02,0xc5,0x00}},




	{ .i1 = { 0x50,0x00,0x73,0x01,0xb4,0x00,0xbf,0x00}},




	{ .i1 = { 0x53,0x00,0x5a,0x01,0xdb,0x00,0xdb,0x00}},




	{ .i1 = { 0xff,0x01,0xff,0x01,0x61,0x00,0x61,0x00}},




	{ .i1 = { 0x4f,0x02,0x40,0x00,0x58,0x00,0x72,0x00}},




	{ .i1 = { 0xc9,0x00,0x1c,0x02,0x9a,0x00,0xe1,0x01}},




	{ .i1 = { 0x2c,0x00,0x2a,0x00,0x29,0x00,0x7d,0x01}},




	{ .i1 = { 0xcf,0x00,0x1f,0x00,0xda,0x00,0xab,0x01}},




	{ .i1 = { 0xd8,0x00,0xd0,0x00,0xdb,0x00,0x92,0x00}},




	{ .i1 = { 0xff,0x01,0x60,0x00,0x61,0x00,0x12,0x00}},




	{ .i1 = { 0xd3,0x00,0x07,0x02,0x6e,0x00,0x3e,0x01}},




	{ .i1 = { 0x37,0x00,0x4a,0x00,0x11,0x00,0x28,0x00}},




	{ .i1 = { 0x18,0x00,0x07,0x02,0x52,0x00,0xdc,0x00}},




	{ .i1 = { 0xb2,0x01,0xa1,0x01,0x07,0x02,0x56,0x00}},




	{ .i1 = { 0xbe,0x00,0x35,0x00,0x62,0x00,0x40,0x01}},




	{ .i1 = { 0x2f,0x02,0x7c,0x00,0x7e,0x01,0x7e,0x01}},




	{ .i1 = { 0x58,0x01,0xb8,0x00,0x51,0x00,0x85,0x00}},




	{ .i1 = { 0xd9,0x00,0xc5,0x00,0x50,0x00,0x73,0x01}},




	{ .i1 = { 0xb4,0x00,0xbf,0x00,0x53,0x00,0x5a,0x01}},




	{ .i1 = { 0xdb,0x00,0x2d,0x00,0xff,0x01,0x59,0x00}},




	{ .i1 = { 0x61,0x00,0xa6,0x00,0xdb,0x00,0xb2,0x00}},




	{ .i1 = { 0xff,0x01,0x71,0x00,0x61,0x00,0x46,0x02}},




	{ .i1 = { 0x6a,0x00,0x90,0x00,0x2c,0x00,0x2a,0x00}},




	{ .i1 = { 0x29,0x00,0x23,0x02,0xcf,0x00,0x1f,0x00}},




	{ .i1 = { 0x3f,0x02,0xab,0x01,0xd8,0x00,0xd0,0x00}},




	{ .i1 = { 0xdb,0x00,0x86,0x01,0xff,0x01,0x60,0x00}},




	{ .i1 = { 0x61,0x00,0x94,0x00,0x94,0x00,0x0b,0x00}},




	{ .i1 = { 0x6e,0x00,0x3e,0x01,0x37,0x00,0x94,0x01}},




	{ .i1 = { 0x11,0x00,0x28,0x00,0x0b,0x02,0x10,0x02}},




	{ .i1 = { 0x52,0x00,0xdc,0x00,0xb2,0x01,0x4b,0x00}},




	{ .i1 = { 0x31,0x00,0x56,0x00,0x27,0x00,0x35,0x00}},




	{ .i1 = { 0x62,0x00,0x40,0x01,0x4c,0x00,0x7c,0x00}},




	{ .i1 = { 0x7e,0x01,0x7e,0x01,0x58,0x01,0xa8,0x01}},




	{ .i1 = { 0x51,0x00,0x85,0x00,0x22,0x02,0xc5,0x00}},




	{ .i1 = { 0x50,0x00,0x73,0x01,0xb4,0x00,0xbf,0x00}},




	{ .i1 = { 0x53,0x00,0x5a,0x01,0xdb,0x00,0x1d,0x00}},




	{ .i1 = { 0xff,0x01,0x0e,0x00,0x61,0x00,0xd4,0x00}},




	{ .i1 = { 0xdb,0x00,0x94,0x01,0xff,0x01,0x72,0x00}},




	{ .i1 = { 0x61,0x00,0xfe,0x01,0x10,0x02,0xd1,0x00}},




	{ .i1 = { 0x2c,0x00,0x2a,0x00,0x29,0x00,0x64,0x00}},




	{ .i1 = { 0xcf,0x00,0x1f,0x00,0x42,0x00,0xab,0x01}},




	{ .i1 = { 0xd8,0x00,0xd0,0x00,0xdb,0x00,0x66,0x00}},




	{ .i1 = { 0xff,0x01,0x60,0x00,0x61,0x00,0x95,0x00}},




	{ .i1 = { 0x95,0x00,0x0b,0x00,0x6e,0x00,0x3e,0x01}},




	{ .i1 = { 0x37,0x00,0x27,0x02,0x11,0x00,0x28,0x00}},




	{ .i1 = { 0xfd,0x01,0x10,0x02,0x52,0x00,0xdc,0x00}},




	{ .i1 = { 0xb2,0x01,0xaa,0x00,0x41,0x01,0x56,0x00}},




	{ .i1 = { 0x10,0x00,0x35,0x00,0x62,0x00,0x40,0x01}},




	{ .i1 = { 0x01,0x00,0x72,0x00,0x7c,0x00,0x7e,0x01}},




	{ .i1 = { 0x58,0x01,0x91,0x00,0x51,0x00,0x0e,0x00}},




	{ .i1 = { 0x85,0x00,0xc5,0x00,0x50,0x00,0x73,0x01}},




	{ .i1 = { 0xb4,0x00,0xbf,0x00,0x53,0x00,0x5a,0x01}},




	{ .i1 = { 0xdb,0x00,0xdb,0x00,0xff,0x01,0xff,0x01}},




	{ .i1 = { 0x61,0x00,0x61,0x00,0xad,0x00,0xdb,0x00}},




	{ .i1 = { 0x74,0x00,0xff,0x01,0xc1,0x00,0x61,0x00}},




	{ .i1 = { 0x16,0x00,0x14,0x00,0x2c,0x00,0x2a,0x00}},




	{ .i1 = { 0x29,0x00,0xc7,0x00,0xcf,0x00,0x1f,0x00}},




	{ .i1 = { 0x59,0x01,0xc3,0x00,0xd8,0x00,0xdb,0x00}},




	{ .i1 = { 0xd9,0x00,0xff,0x01,0x84,0x00,0x61,0x00}},




	{ .i1 = { 0x2c,0x02,0xb9,0x00,0x38,0x00,0x51,0x02}},




	{ .i1 = { 0x0b,0x00,0x2d,0x00,0x33,0x00,0x3a,0x00}},




	{ .i1 = { 0xb1,0x00,0x40,0x00,0x58,0x00,0x34,0x00}},




	{ .i1 = { 0x36,0x00,0xdb,0x00,0xd9,0x00,0xff,0x01}},




	{ .i1 = { 0x78,0x01,0x61,0x00,0x16,0x00,0x14,0x00}},




	{ .i1 = { 0x38,0x00,0x19,0x02,0x12,0x02,0x2d,0x00}},




	{ .i1 = { 0x33,0x00,0x3a,0x00,0x18,0x00,0x65,0x00}},




	{ .i1 = { 0x18,0x00,0x34,0x00,0x36,0x00,0x7c,0x01}},




	{ .i1 = { 0xa3,0x00,0xbb,0x00,0x28,0x02,0x85,0x00}},




	{ .i1 = { 0x03,0x00,0x30,0x00,0x32,0x00,0x23,0x00}},




	{ .i1 = { 0x20,0x00,0x21,0x00,0x22,0x00,0x25,0x00}},




	{ .i1 = { 0x24,0x00,0x2f,0x00,0x2e,0x00,0x4b,0x00}},




	{ .i1 = { 0x31,0x00,0xc6,0x00,0xdb,0x00,0x97,0x00}},




	{ .i1 = { 0xff,0x01,0x22,0x02,0x61,0x00,0x30,0x00}},




	{ .i1 = { 0x32,0x00,0x23,0x00,0x20,0x00,0x21,0x00}},




	{ .i1 = { 0x22,0x00,0x25,0x00,0x24,0x00,0x2f,0x00}},




	{ .i1 = { 0x2e,0x00,0x4b,0x00,0x31,0x00,0x41,0x02}},




	{ .i1 = { 0x67,0x00,0x04,0x00,0x76,0x00,0x70,0x00}},




	{ .i1 = { 0x6f,0x00,0x17,0x00,0xbb,0x00,0x28,0x02}},




	{ .i1 = { 0x98,0x00,0x44,0x02,0x6c,0x00,0x0d,0x00}},




	{ .i1 = { 0x6b,0x00,0x43,0x00,0x57,0x00,0xd9,0x00}},




	{ .i1 = { 0x05,0x00,0xdb,0x00,0x09,0x00,0xff,0x01}},




	{ .i1 = { 0x4e,0x00,0x5f,0x00,0x0a,0x00,0xc2,0x00}},




	{ .i1 = { 0x2d,0x00,0x63,0x00,0xd9,0x00,0x02,0x00}},




	{ .i1 = { 0x0f,0x00,0x85,0x00,0x06,0x00,0x07,0x00}},




	{ .i1 = { 0x38,0x00,0x5c,0x00,0x5b,0x00,0x2d,0x00}},




	{ .i1 = { 0x33,0x00,0x3a,0x00,0x4d,0x01,0x18,0x00}},




	{ .i1 = { 0x22,0x02,0x34,0x00,0x36,0x00,0xd6,0x00}},




	{ .i1 = { 0xdb,0x00,0xab,0x00,0xff,0x01,0x41,0x02}},




	{ .i1 = { 0x61,0x00,0x3e,0x00,0x76,0x00,0x70,0x00}},




	{ .i1 = { 0x6f,0x00,0x17,0x00,0x4c,0x01,0x3d,0x00}},




	{ .i1 = { 0x0c,0x00,0xcd,0x00,0x6c,0x00,0x0d,0x00}},




	{ .i1 = { 0x6b,0x00,0xaa,0x01,0x39,0x00,0x28,0x00}},




	{ .i1 = { 0xa5,0x01,0xdb,0x00,0xa3,0x01,0xff,0x01}},




	{ .i1 = { 0x3f,0x00,0x5f,0x00,0x41,0x02,0xc2,0x00}},




	{ .i1 = { 0x19,0x00,0x76,0x00,0x70,0x00,0x6f,0x00}},




	{ .i1 = { 0x17,0x00,0x4b,0x00,0x31,0x00,0x7e,0x01}},




	{ .i1 = { 0x58,0x01,0x5c,0x00,0x5b,0x00,0x6b,0x00}},




	{ .i1 = { 0x46,0x00,0x9e,0x01,0xb0,0x00,0x73,0x01}},




	{ .i1 = { 0xdb,0x00,0x41,0x00,0xff,0x01,0x5a,0x01}},




	{ .i1 = { 0x5f,0x00,0xab,0x00,0xc2,0x00,0x95,0x01}},




	{ .i1 = { 0x5a,0x00,0x3e,0x00,0x47,0x00,0xbb,0x01}},




	{ .i1 = { 0x54,0x00,0xba,0x01,0x5d,0x00,0xb5,0x00}},




	{ .i1 = { 0x5c,0x00,0x5b,0x00,0x41,0x02,0x91,0x01}},




	{ .i1 = { 0x7d,0x00,0x76,0x00,0x70,0x00,0x6f,0x00}},




	{ .i1 = { 0x17,0x00,0x9a,0x01,0xbc,0x00,0xbd,0x00}},




	{ .i1 = { 0xab,0x00,0xb8,0x01,0x55,0x00,0x6b,0x00}},




	{ .i1 = { 0x3e,0x00,0x3c,0x00,0x84,0x01,0xdb,0x00}},




	{ .i1 = { 0xdb,0x00,0xff,0x01,0xff,0x01,0x61,0x00}},




	{ .i1 = { 0x5f,0x00,0x48,0x00,0xc2,0x00,0x41,0x02}},




	{ .i1 = { 0x83,0x01,0xc8,0x00,0x76,0x00,0x70,0x00}},




	{ .i1 = { 0x6f,0x00,0x17,0x00,0xc4,0x00,0xb6,0x00}},




	{ .i1 = { 0x5c,0x00,0x5b,0x00,0x75,0x01,0x85,0x00}},




	{ .i1 = { 0x6b,0x00,0x1a,0x00,0x8b,0x01,0x1b,0x00}},




	{ .i1 = { 0x4a,0x01,0xdb,0x00,0xca,0x00,0xff,0x01}},




	{ .i1 = { 0xab,0x00,0x5f,0x00,0xcc,0x00,0xc2,0x00}},




	{ .i1 = { 0x3e,0x00,0xd5,0x00,0xdb,0x00,0x7e,0x00}},




	{ .i1 = { 0xff,0x01,0x44,0x01,0x61,0x00,0x6d,0x00}},




	{ .i1 = { 0xc0,0x00,0x5c,0x00,0x5b,0x00,0x37,0x00}},




	{ .i1 = { 0x43,0x01,0x39,0x00,0x28,0x00,0x14,0x00}},




	{ .i1 = { 0x42,0x01,0x7f,0x00,0xdb,0x00,0x3f,0x01}},




	{ .i1 = { 0xff,0x01,0xab,0x00,0x61,0x00,0x3d,0x01}},




	{ .i1 = { 0x35,0x00,0x3e,0x00,0x80,0x00,0x79,0x01}},




	{ .i1 = { 0xa9,0x01,0x76,0x01,0x7e,0x01,0x58,0x01}},




	{ .i1 = { 0xdb,0x00,0x51,0x00,0xff,0x01,0x1c,0x00}},




	{ .i1 = { 0x61,0x00,0x50,0x00,0x73,0x01,0x1e,0x00}},




	{ .i1 = { 0x2b,0x00,0xdb,0x00,0x5a,0x01,0xff,0x01}},




	{ .i1 = { 0x72,0x01,0x61,0x00,0x15,0x02,0x81,0x00}},




	{ .i1 = { 0x37,0x00,0x13,0x00,0x15,0x00,0x28,0x00}},




	{ .i1 = { 0xc7,0x01,0x38,0x01,0x82,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x2c,0x00,0x2a,0x00,0x29,0x00}},




	{ .i1 = { 0xc7,0x01,0x35,0x00,0xdb,0x00,0xc7,0x01}},




	{ .i1 = { 0xff,0x01,0xd8,0x00,0x61,0x00,0x7e,0x01}},




	{ .i1 = { 0x58,0x01,0xdb,0x00,0x51,0x00,0xff,0x01}},




	{ .i1 = { 0xc7,0x01,0x61,0x00,0x50,0x00,0x73,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0x5a,0x01}},




	{ .i1 = { 0x87,0x01,0xc7,0x01,0x83,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x75,0x00,0x37,0x00,0xc7,0x01}},




	{ .i1 = { 0x39,0x00,0x28,0x00,0x2c,0x00,0x2a,0x00}},




	{ .i1 = { 0x29,0x00,0xdb,0x00,0xc7,0x01,0xff,0x01}},




	{ .i1 = { 0xc7,0x01,0x61,0x00,0xd8,0x00,0x35,0x00}},




	{ .i1 = { 0xdb,0x00,0xc7,0x01,0xff,0x01,0xc7,0x01}},




	{ .i1 = { 0x61,0x00,0x7e,0x01,0x58,0x01,0xc7,0x01}},




	{ .i1 = { 0x51,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x50,0x00,0x73,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x5a,0x01,0xa5,0x00,0xc7,0x01}},




	{ .i1 = { 0x77,0x00,0xc7,0x01,0xc7,0x01,0x37,0x00}},




	{ .i1 = { 0xc7,0x01,0x39,0x00,0x28,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x78,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x2c,0x00,0x2a,0x00,0x29,0x00,0xdb,0x00}},




	{ .i1 = { 0x35,0x00,0xff,0x01,0x9d,0x00,0x61,0x00}},




	{ .i1 = { 0xd8,0x00,0xc7,0x01,0x7e,0x01,0x58,0x01}},




	{ .i1 = { 0xdb,0x00,0x51,0x00,0xff,0x01,0xc7,0x01}},




	{ .i1 = { 0x61,0x00,0x50,0x00,0x73,0x01,0x7a,0x01}},




	{ .i1 = { 0xc7,0x01,0xdb,0x00,0x5a,0x01,0xff,0x01}},




	{ .i1 = { 0xc7,0x01,0x61,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x37,0x00,0xc7,0x01,0x39,0x00,0x28,0x00}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x9e,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x2c,0x00,0x2a,0x00,0x29,0x00}},




	{ .i1 = { 0xc7,0x01,0x35,0x00,0xc7,0x01,0x9f,0x00}},




	{ .i1 = { 0xc7,0x01,0xd8,0x00,0xa0,0x00,0x7e,0x01}},




	{ .i1 = { 0x58,0x01,0xdb,0x00,0x51,0x00,0xff,0x01}},




	{ .i1 = { 0xc7,0x01,0x61,0x00,0x50,0x00,0x73,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xdb,0x00,0x5a,0x01}},




	{ .i1 = { 0xff,0x01,0xdb,0x00,0x61,0x00,0xff,0x01}},




	{ .i1 = { 0xc7,0x01,0x61,0x00,0x41,0x02,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x76,0x00,0x70,0x00,0x6f,0x00}},




	{ .i1 = { 0x17,0x00,0xc7,0x01,0x2c,0x00,0x2a,0x00}},




	{ .i1 = { 0x29,0x00,0xc7,0x01,0xc7,0x01,0x6b,0x00}},




	{ .i1 = { 0x79,0x00,0xc7,0x01,0xd8,0x00,0xc7,0x01}},




	{ .i1 = { 0xdb,0x00,0xc7,0x01,0xff,0x01,0xc7,0x01}},




	{ .i1 = { 0x5f,0x00,0xc7,0x01,0xc2,0x00,0x37,0x00}},




	{ .i1 = { 0xc7,0x01,0x39,0x00,0x28,0x00,0xdb,0x00}},




	{ .i1 = { 0xc7,0x01,0xff,0x01,0xc7,0x01,0x61,0x00}},




	{ .i1 = { 0x5c,0x00,0x5b,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x35,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x7e,0x01,0x58,0x01}},




	{ .i1 = { 0xab,0x00,0x51,0x00,0xc7,0x01,0x59,0x01}},




	{ .i1 = { 0x3e,0x00,0x50,0x00,0x73,0x01,0xd9,0x00}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x5a,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x38,0x00,0xc7,0x01,0x88,0x00}},




	{ .i1 = { 0x2d,0x00,0x33,0x00,0x3a,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x34,0x00,0x36,0x00}},




	{ .i1 = { 0xc7,0x01,0x2c,0x00,0x2a,0x00,0x29,0x00}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xdb,0x00,0xd9,0x00}},




	{ .i1 = { 0xff,0x01,0xd8,0x00,0x61,0x00,0x89,0x00}},




	{ .i1 = { 0xc7,0x01,0x38,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x2d,0x00,0x33,0x00,0x3a,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x34,0x00,0x36,0x00}},




	{ .i1 = { 0x30,0x00,0x32,0x00,0xdb,0x00,0xc7,0x01}},




	{ .i1 = { 0xff,0x01,0xc7,0x01,0x61,0x00,0xd9,0x00}},




	{ .i1 = { 0x2f,0x00,0x2e,0x00,0x4b,0x00,0x31,0x00}},




	{ .i1 = { 0xc7,0x01,0x38,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x2d,0x00,0x33,0x00,0x3a,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x3c,0x01,0x34,0x00,0x36,0x00}},




	{ .i1 = { 0x30,0x00,0x32,0x00,0xc7,0x01,0x86,0x00}},




	{ .i1 = { 0xa1,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x2f,0x00,0x2e,0x00,0x4b,0x00,0x31,0x00}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x4b,0x01,0xdb,0x00,0xdb,0x00}},




	{ .i1 = { 0xff,0x01,0xff,0x01,0x61,0x00,0x61,0x00}},




	{ .i1 = { 0x30,0x00,0x32,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x87,0x00,0xc7,0x01}},




	{ .i1 = { 0x2f,0x00,0x2e,0x00,0x4b,0x00,0x31,0x00}},




	{ .i1 = { 0x26,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xd9,0x00,0xc7,0x01}},




	{ .i1 = { 0x8e,0x00,0xdb,0x00,0xc7,0x01,0xff,0x01}},




	{ .i1 = { 0x38,0x00,0x61,0x00,0xc7,0x01,0x2d,0x00}},




	{ .i1 = { 0x33,0x00,0x3a,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x34,0x00,0x36,0x00,0xdb,0x00}},




	{ .i1 = { 0xd9,0x00,0xff,0x01,0x8f,0x00,0x61,0x00}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x38,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x2d,0x00,0x33,0x00,0x3a,0x00}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x3b,0x01,0x34,0x00}},




	{ .i1 = { 0x36,0x00,0xdb,0x00,0xc7,0x01,0xff,0x01}},




	{ .i1 = { 0xa2,0x00,0x61,0x00,0xc7,0x01,0x30,0x00}},




	{ .i1 = { 0x32,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0x2f,0x00}},




	{ .i1 = { 0x2e,0x00,0x4b,0x00,0x31,0x00,0xdb,0x00}},




	{ .i1 = { 0xc7,0x01,0xff,0x01,0xc7,0x01,0x61,0x00}},




	{ .i1 = { 0xc7,0x01,0x30,0x00,0x32,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x8d,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x2f,0x00,0x2e,0x00,0x4b,0x00}},




	{ .i1 = { 0x31,0x00,0xc7,0x01,0xc7,0x01,0x70,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xd9,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xdb,0x00,0xc7,0x01,0xff,0x01}},




	{ .i1 = { 0x38,0x00,0x61,0x00,0xc7,0x01,0x2d,0x00}},




	{ .i1 = { 0x33,0x00,0x3a,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x34,0x00,0x36,0x00,0x71,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xd9,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x38,0x00,0xc7,0x01,0x8c,0x00,0x2d,0x00}},




	{ .i1 = { 0x33,0x00,0x3a,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x34,0x00,0x36,0x00,0xc7,0x01}},




	{ .i1 = { 0x8b,0x00,0x7a,0x00,0xc7,0x01,0x30,0x00}},




	{ .i1 = { 0x32,0x00,0xdb,0x00,0xc7,0x01,0xff,0x01}},




	{ .i1 = { 0xc7,0x01,0x61,0x00,0xc7,0x01,0x2f,0x00}},




	{ .i1 = { 0x2e,0x00,0x4b,0x00,0x31,0x00,0xdb,0x00}},




	{ .i1 = { 0xdb,0x00,0xff,0x01,0xff,0x01,0x61,0x00}},




	{ .i1 = { 0x61,0x00,0xc7,0x01,0x8a,0x00,0x30,0x00}},




	{ .i1 = { 0x32,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0x2f,0x00}},




	{ .i1 = { 0x2e,0x00,0x4b,0x00,0x31,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xdb,0x00,0xc7,0x01,0xff,0x01}},




	{ .i1 = { 0xd9,0x00,0x61,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x7b,0x00,0xc7,0x01,0x38,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x2d,0x00,0x33,0x00,0x3a,0x00}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x3a,0x01,0x34,0x00}},




	{ .i1 = { 0x36,0x00,0xc7,0x01,0xd9,0x00,0xdb,0x00}},




	{ .i1 = { 0xc7,0x01,0xff,0x01,0xc7,0x01,0x61,0x00}},




	{ .i1 = { 0x38,0x00,0xc7,0x01,0xc7,0x01,0x2d,0x00}},




	{ .i1 = { 0x33,0x00,0x3a,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x34,0x00,0x36,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x30,0x00,0x32,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x2f,0x00,0x2e,0x00,0x4b,0x00}},




	{ .i1 = { 0x31,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0x30,0x00}},




	{ .i1 = { 0x32,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0x2f,0x00}},




	{ .i1 = { 0x2e,0x00,0x4b,0x00,0x31,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xd9,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x38,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x2d,0x00,0x33,0x00,0x3a,0x00}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0x34,0x00}},




	{ .i1 = { 0x36,0x00,0xc7,0x01,0xd9,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x38,0x00,0xc7,0x01,0xc7,0x01,0x2d,0x00}},




	{ .i1 = { 0x33,0x00,0x3a,0x00,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x34,0x00,0x36,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x32,0x00,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x2f,0x00,0x2e,0x00,0x4b,0x00}},




	{ .i1 = { 0x31,0x00,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0x2f,0x00}},




	{ .i1 = { 0x2e,0x00,0x4b,0x00,0x31,0x00}},
};
static data f2___main_s0687[] = {








	{ .i1 = { 0x5a,0x01,0x5c,0x03,0x5e,0x46,0x47,0x07}},








	{ .i1 = { 0x68,0x09,0x6e,0x6f,0x0c,0x0d,0x0e,0x75}},








	{ .i1 = { 0x10,0x11,0x5c,0x04,0x14,0x15,0x16,0x10}},








	{ .i1 = { 0x66,0x19,0x5c,0x1b,0x1c,0x1d,0x6c,0x6d}},








	{ .i1 = { 0x11,0x21,0x22,0x11,0x24,0x25,0x08,0x27}},








	{ .i1 = { 0x28,0x29,0x2a,0x2b,0x2c,0x2d,0x21,0x11}},








	{ .i1 = { 0x12,0x7b,0x7c,0x21,0x4a,0x17,0x18,0x4b}},








	{ .i1 = { 0x26,0x7b,0x7c,0x4f,0x3c,0x3d,0x3e,0x04}},








	{ .i1 = { 0x40,0x41,0x4a,0x01,0x44,0x03,0x5a,0x5d}},








	{ .i1 = { 0x5c,0x07,0x5e,0x04,0x0a,0x4a,0x0c,0x0d}},








	{ .i1 = { 0x0e,0x3f,0x10,0x11,0x10,0x5d,0x14,0x15}},








	{ .i1 = { 0x16,0x3b,0x3c,0x19,0x21,0x1b,0x1c,0x1d}},








	{ .i1 = { 0x5d,0x4b,0x4b,0x21,0x22,0x4f,0x24,0x51}},








	{ .i1 = { 0x23,0x27,0x28,0x29,0x2a,0x2b,0x2c,0x2d}},








	{ .i1 = { 0x5a,0x5a,0x5c,0x5c,0x5e,0x5e,0x2f,0x30}},








	{ .i1 = { 0x61,0x62,0x4a,0x02,0x21,0x22,0x3c,0x3d}},








	{ .i1 = { 0x3e,0x0b,0x40,0x41,0x29,0x01,0x44,0x03}},








	{ .i1 = { 0x4a,0x45,0x11,0x07,0x16,0x5d,0x0a,0x16}},








	{ .i1 = { 0x0c,0x0d,0x0e,0x0b,0x10,0x11,0x0a,0x4a}},








	{ .i1 = { 0x14,0x15,0x16,0x5d,0x21,0x19,0x16,0x1b}},








	{ .i1 = { 0x1c,0x1d,0x06,0x4b,0x4b,0x21,0x22,0x4f}},








	{ .i1 = { 0x24,0x51,0x5d,0x27,0x28,0x29,0x2a,0x2b}},








	{ .i1 = { 0x2c,0x2d,0x5a,0x5a,0x5c,0x5c,0x5e,0x5e}},








	{ .i1 = { 0x72,0x73,0x74,0x4b,0x63,0x64,0x4a,0x4f}},








	{ .i1 = { 0x3c,0x3d,0x3e,0x21,0x40,0x41,0x4a,0x01}},








	{ .i1 = { 0x44,0x03,0x5a,0x4a,0x5c,0x07,0x5e,0x43}},








	{ .i1 = { 0x0a,0x5d,0x0c,0x0d,0x0e,0x10,0x10,0x11}},








	{ .i1 = { 0x11,0x5d,0x14,0x15,0x16,0x16,0x5d,0x19}},








	{ .i1 = { 0x0b,0x1b,0x1c,0x1d,0x5d,0x4b,0x21,0x21}},








	{ .i1 = { 0x22,0x21,0x24,0x4b,0x08,0x27,0x28,0x29}},








	{ .i1 = { 0x2a,0x2b,0x2c,0x2d,0x5a,0x11,0x5c,0x70}},








	{ .i1 = { 0x5e,0x59,0x5a,0x71,0x5c,0x4b,0x5e,0x57}},








	{ .i1 = { 0x58,0x4f,0x3c,0x3d,0x3e,0x5c,0x40,0x41}},








	{ .i1 = { 0x00,0x01,0x44,0x03,0x5a,0x04,0x5c,0x07}},








	{ .i1 = { 0x5e,0x77,0x78,0x79,0x0c,0x0d,0x0e,0x42}},








	{ .i1 = { 0x10,0x11,0x5b,0x5c,0x14,0x15,0x16,0x3b}},








	{ .i1 = { 0x3c,0x19,0x02,0x1b,0x1c,0x1d,0x06,0x4b}},








	{ .i1 = { 0x21,0x21,0x22,0x20,0x24,0x4b,0x49,0x27}},








	{ .i1 = { 0x28,0x29,0x2a,0x2b,0x2c,0x2d,0x5a,0x2e}},








	{ .i1 = { 0x5c,0x2e,0x5e,0x59,0x5a,0x42,0x5c,0x4b}},








	{ .i1 = { 0x5e,0x5b,0x5c,0x4f,0x3c,0x3d,0x3e,0x68}},








	{ .i1 = { 0x40,0x41,0x65,0x01,0x44,0x03,0x5a,0x68}},








	{ .i1 = { 0x5c,0x07,0x5e,0x77,0x78,0x79,0x0c,0x0d}},








	{ .i1 = { 0x0e,0x6d,0x10,0x11,0x5b,0x5c,0x14,0x15}},








	{ .i1 = { 0x16,0x20,0x0d,0x19,0x10,0x1b,0x1c,0x1d}},








	{ .i1 = { 0x47,0x4b,0x4b,0x21,0x22,0x4f,0x24,0x2e}},








	{ .i1 = { 0x4b,0x27,0x28,0x29,0x2a,0x2b,0x2c,0x2d}},








	{ .i1 = { 0x5a,0x5a,0x5c,0x5c,0x5e,0x5e,0x59,0x5a}},








	{ .i1 = { 0x4b,0x5c,0x5f,0x5e,0x2f,0x30,0x3c,0x3d}},








	{ .i1 = { 0x3e,0x49,0x40,0x41,0x04,0x5f,0x44,0x5a}},








	{ .i1 = { 0x08,0x5c,0x4b,0x5e,0x6e,0x6f,0x0e,0x78}},








	{ .i1 = { 0x79,0x11,0x12,0x13,0x72,0x73,0x74,0x17}},








	{ .i1 = { 0x18,0x5a,0x08,0x5c,0x05,0x5e,0x2f,0x30}},








	{ .i1 = { 0x0e,0x62,0x5f,0x11,0x12,0x13,0x11,0x66}},








	{ .i1 = { 0x11,0x17,0x18,0x16,0x49,0x6c,0x6d,0x4b}},








	{ .i1 = { 0x47,0x31,0x32,0x33,0x34,0x35,0x36,0x37}},








	{ .i1 = { 0x38,0x39,0x3a,0x3b,0x3c,0x59,0x5a,0x67}},








	{ .i1 = { 0x5c,0x49,0x5e,0x31,0x32,0x33,0x34,0x35}},








	{ .i1 = { 0x36,0x37,0x38,0x39,0x3a,0x3b,0x3c,0x48}},








	{ .i1 = { 0x66,0x47,0x4b,0x4c,0x4d,0x4e,0x6c,0x6d}},








	{ .i1 = { 0x67,0x52,0x53,0x54,0x55,0x65,0x67,0x08}},








	{ .i1 = { 0x47,0x5a,0x47,0x5c,0x56,0x5e,0x47,0x60}},








	{ .i1 = { 0x11,0x1a,0x08,0x47,0x50,0x4b,0x47,0x47}},








	{ .i1 = { 0x0e,0x6a,0x6b,0x11,0x12,0x13,0x06,0x11}},








	{ .i1 = { 0x49,0x17,0x18,0x59,0x5a,0x76,0x5c,0x48}},








	{ .i1 = { 0x5e,0x7a,0x4b,0x4c,0x4d,0x4e,0x06,0x2e}},








	{ .i1 = { 0x1f,0x52,0x53,0x54,0x55,0x16,0x10,0x11}},








	{ .i1 = { 0x16,0x5a,0x04,0x5c,0x65,0x5e,0x48,0x60}},








	{ .i1 = { 0x10,0x4b,0x4c,0x4d,0x4e,0x3b,0x3c,0x21}},








	{ .i1 = { 0x22,0x6a,0x6b,0x55,0x06,0x14,0x0a,0x29}},








	{ .i1 = { 0x5a,0x42,0x5c,0x2d,0x5e,0x76,0x60,0x19}},








	{ .i1 = { 0x19,0x7a,0x06,0x16,0x2e,0x16,0x06,0x69}},








	{ .i1 = { 0x6a,0x6b,0x48,0x04,0x4b,0x4b,0x4c,0x4d}},








	{ .i1 = { 0x4e,0x04,0x29,0x10,0x76,0x16,0x19,0x55}},








	{ .i1 = { 0x7a,0x02,0x16,0x5a,0x5a,0x5c,0x5c,0x5e}},








	{ .i1 = { 0x5e,0x42,0x60,0x48,0x16,0x64,0x4b,0x4c}},








	{ .i1 = { 0x4d,0x4e,0x21,0x69,0x6a,0x6b,0x16,0x4b}},








	{ .i1 = { 0x55,0x02,0x04,0x2e,0x16,0x5a,0x41,0x5c}},








	{ .i1 = { 0x76,0x5e,0x0a,0x60,0x7a,0x59,0x5a,0x4b}},








	{ .i1 = { 0x5c,0x0c,0x5e,0x1a,0x69,0x6a,0x6b,0x0e}},








	{ .i1 = { 0x16,0x10,0x11,0x30,0x16,0x4b,0x5a,0x0d}},








	{ .i1 = { 0x5c,0x76,0x5e,0x0d,0x1b,0x7a,0x4b,0x05}},








	{ .i1 = { 0x1f,0x04,0x21,0x22,0x5a,0x24,0x5c,0x2e}},








	{ .i1 = { 0x5e,0x28,0x29,0x10,0x3c,0x5a,0x2d,0x5c}},








	{ .i1 = { 0x21,0x5e,0x10,0x4b,0x0e,0x0f,0x10,0x11}},








	{ .i1 = { 0x7d,0x16,0x4b,0x7d,0x7d,0x3c,0x3d,0x3e}},








	{ .i1 = { 0x7d,0x1b,0x5a,0x7d,0x5c,0x44,0x5e,0x21}},








	{ .i1 = { 0x22,0x5a,0x24,0x5c,0x7d,0x5e,0x28,0x29}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x2d,0x04,0x7d,0x4b,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x7d,0x4b,0x0e,0x7d}},








	{ .i1 = { 0x10,0x11,0x3c,0x3d,0x3e,0x5a,0x7d,0x5c}},








	{ .i1 = { 0x7d,0x5e,0x44,0x1b,0x5a,0x7d,0x5c,0x7d}},








	{ .i1 = { 0x5e,0x21,0x22,0x7d,0x24,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x28,0x29,0x7d,0x7d,0x7d,0x2d,0x09,0x7d}},








	{ .i1 = { 0x4b,0x7d,0x7d,0x0e,0x7d,0x10,0x11,0x7d}},








	{ .i1 = { 0x7d,0x4b,0x7d,0x7d,0x3c,0x3d,0x3e,0x5a}},








	{ .i1 = { 0x1b,0x5c,0x4b,0x5e,0x44,0x7d,0x21,0x22}},








	{ .i1 = { 0x5a,0x24,0x5c,0x7d,0x5e,0x28,0x29,0x05}},








	{ .i1 = { 0x7d,0x5a,0x2d,0x5c,0x7d,0x5e,0x7d,0x7d}},








	{ .i1 = { 0x0e,0x7d,0x10,0x11,0x7d,0x7d,0x4b,0x7d}},








	{ .i1 = { 0x7d,0x3c,0x3d,0x3e,0x7d,0x1b,0x7d,0x4b}},








	{ .i1 = { 0x7d,0x44,0x4b,0x21,0x22,0x5a,0x24,0x5c}},








	{ .i1 = { 0x7d,0x5e,0x28,0x29,0x7d,0x7d,0x5a,0x2d}},








	{ .i1 = { 0x5c,0x5a,0x5e,0x5c,0x7d,0x5e,0x48,0x7d}},








	{ .i1 = { 0x7d,0x4b,0x4c,0x4d,0x4e,0x7d,0x3c,0x3d}},








	{ .i1 = { 0x3e,0x7d,0x7d,0x55,0x4b,0x7d,0x44,0x7d}},








	{ .i1 = { 0x5a,0x7d,0x5c,0x7d,0x5e,0x7d,0x60,0x0e}},








	{ .i1 = { 0x7d,0x10,0x11,0x5a,0x7d,0x5c,0x7d,0x5e}},








	{ .i1 = { 0x6a,0x6b,0x7d,0x7d,0x1b,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x21,0x22,0x76,0x24,0x7d,0x04}},








	{ .i1 = { 0x7a,0x28,0x29,0x08,0x7d,0x7d,0x2d,0x7d}},








	{ .i1 = { 0x7d,0x0e,0x7d,0x4b,0x11,0x12,0x13,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x17,0x18,0x7d,0x3c,0x3d,0x3e}},








	{ .i1 = { 0x7d,0x7d,0x5a,0x08,0x5c,0x44,0x5e,0x4b}},








	{ .i1 = { 0x7d,0x0e,0x7d,0x7d,0x11,0x12,0x13,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x17,0x18,0x31,0x32,0x5a,0x7d}},








	{ .i1 = { 0x5c,0x7d,0x5e,0x08,0x39,0x3a,0x3b,0x3c}},








	{ .i1 = { 0x7d,0x0e,0x7d,0x7d,0x11,0x12,0x13,0x7d}},








	{ .i1 = { 0x7d,0x16,0x17,0x18,0x31,0x32,0x7d,0x4b}},








	{ .i1 = { 0x4b,0x7d,0x7d,0x7d,0x39,0x3a,0x3b,0x3c}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x7d,0x42,0x5a,0x5a}},








	{ .i1 = { 0x5c,0x5c,0x5e,0x5e,0x31,0x32,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x4b,0x7d,0x39,0x3a,0x3b,0x3c}},








	{ .i1 = { 0x02,0x7d,0x7d,0x7d,0x7d,0x7d,0x08,0x7d}},








	{ .i1 = { 0x4b,0x5a,0x7d,0x5c,0x0e,0x5e,0x7d,0x11}},








	{ .i1 = { 0x12,0x13,0x7d,0x7d,0x7d,0x17,0x18,0x5a}},








	{ .i1 = { 0x08,0x5c,0x4b,0x5e,0x7d,0x7d,0x0e,0x7d}},








	{ .i1 = { 0x7d,0x11,0x12,0x13,0x7d,0x7d,0x16,0x17}},








	{ .i1 = { 0x18,0x5a,0x7d,0x5c,0x4b,0x5e,0x7d,0x31}},








	{ .i1 = { 0x32,0x7d,0x7d,0x7d,0x7d,0x7d,0x7d,0x39}},








	{ .i1 = { 0x3a,0x3b,0x3c,0x5a,0x7d,0x5c,0x7d,0x5e}},








	{ .i1 = { 0x7d,0x31,0x32,0x7d,0x7d,0x7d,0x4b,0x7d}},








	{ .i1 = { 0x7d,0x39,0x3a,0x3b,0x3c,0x7d,0x7d,0x05}},








	{ .i1 = { 0x7d,0x7d,0x08,0x7d,0x7d,0x5a,0x7d,0x5c}},








	{ .i1 = { 0x0e,0x5e,0x7d,0x11,0x12,0x13,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x17,0x18,0x05,0x7d,0x7d,0x08,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x0e,0x7d,0x4b,0x11}},








	{ .i1 = { 0x12,0x13,0x7d,0x7d,0x7d,0x17,0x18,0x7d}},








	{ .i1 = { 0x4b,0x4b,0x7d,0x31,0x32,0x5a,0x7d,0x5c}},








	{ .i1 = { 0x7d,0x5e,0x7d,0x39,0x3a,0x3b,0x3c,0x5a}},








	{ .i1 = { 0x5a,0x5c,0x5c,0x5e,0x5e,0x7d,0x4b,0x31}},








	{ .i1 = { 0x32,0x7d,0x7d,0x7d,0x7d,0x7d,0x7d,0x39}},








	{ .i1 = { 0x3a,0x3b,0x3c,0x7d,0x7d,0x5a,0x7d,0x5c}},








	{ .i1 = { 0x08,0x5e,0x7d,0x7d,0x4b,0x7d,0x0e,0x7d}},








	{ .i1 = { 0x7d,0x11,0x12,0x13,0x7d,0x7d,0x16,0x17}},








	{ .i1 = { 0x18,0x7d,0x08,0x5a,0x7d,0x5c,0x7d,0x5e}},








	{ .i1 = { 0x0e,0x7d,0x7d,0x11,0x12,0x13,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x17,0x18,0x7d,0x7d,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x31,0x32,0x7d,0x7d,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x39,0x3a,0x3b,0x3c,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x31,0x32,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x39,0x3a,0x3b,0x3c,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x08,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x0e,0x7d,0x7d,0x11,0x12,0x13}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x17,0x18,0x7d,0x08,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x0e,0x7d,0x7d,0x11}},








	{ .i1 = { 0x12,0x13,0x7d,0x7d,0x7d,0x17,0x18,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x7d,0x7d,0x32,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x7d,0x39,0x3a,0x3b}},








	{ .i1 = { 0x3c,0x7d,0x7d,0x7d,0x7d,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x7d,0x7d,0x7d,0x39}},








	{ .i1 = { 0x3a,0x3b,0x3c,0x7d,0x7d,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x7d,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x7d,0x7d,0x7d,0x7d,0x7d,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},


	{ .i1 = { 0x46}},
};
static data f2___main_s0688[] = {




	{ .i1 = { 0x0b,0x05,0x00,0x00,0x00,0x00,0x42,0x00}},




	{ .i1 = { 0x42,0x00,0x42,0x00,0x84,0x00,0xc6,0x00}},




	{ .i1 = { 0x08,0x01,0x4a,0x01,0x4a,0x01,0x71,0x02}},




	{ .i1 = { 0x71,0x02,0x96,0x02,0x71,0x02,0x96,0x02}},




	{ .i1 = { 0xc0,0x02,0x49,0x03,0xe5,0x02,0x96,0x02}},




	{ .i1 = { 0x96,0x02,0x96,0x02,0x96,0x02,0x96,0x02}},




	{ .i1 = { 0x0a,0x03,0x49,0x03,0x49,0x03,0x49,0x03}},




	{ .i1 = { 0x49,0x03,0x49,0x03,0x49,0x03,0x49,0x03}},




	{ .i1 = { 0x49,0x03,0x49,0x03,0x49,0x03,0x49,0x03}},




	{ .i1 = { 0x49,0x03,0x49,0x03,0x49,0x03,0x49,0x03}},




	{ .i1 = { 0x49,0x03,0x49,0x03,0x49,0x03,0x49,0x03}},




	{ .i1 = { 0x49,0x03,0x49,0x03,0x49,0x03,0x49,0x03}},




	{ .i1 = { 0x49,0x03,0x49,0x03,0x49,0x03,0x49,0x03}},




	{ .i1 = { 0x49,0x03,0x49,0x03,0x49,0x03,0x49,0x03}},




	{ .i1 = { 0x49,0x03,0x49,0x03,0x49,0x03,0x49,0x03}},




	{ .i1 = { 0x06,0x02,0x5b,0x00,0x5b,0x00,0x44,0x00}},




	{ .i1 = { 0x0d,0x00,0x0d,0x00,0x07,0x00,0x07,0x00}},




	{ .i1 = { 0x12,0x00,0x12,0x00,0x12,0x00,0x12,0x00}},




	{ .i1 = { 0x12,0x00,0x12,0x00,0x12,0x00,0x12,0x00}},




	{ .i1 = { 0x12,0x00,0x3b,0x00,0x8c,0x00,0xc5,0x00}},




	{ .i1 = { 0xc5,0x00,0xc5,0x00,0x7b,0x00,0xa2,0x00}},




	{ .i1 = { 0xc8,0x00,0xa2,0x00,0xa2,0x00,0xd5,0x00}},




	{ .i1 = { 0x45,0x00,0x9c,0x00,0x07,0x01,0xfb,0x00}},




	{ .i1 = { 0xfb,0x00,0x07,0x00,0x54,0x01,0x54,0x01}},




	{ .i1 = { 0xa2,0x00,0x54,0x01,0xa2,0x00,0x0b,0x05}},




	{ .i1 = { 0x0b,0x05,0x0b,0x05,0x0b,0x05,0x0b,0x05}},




	{ .i1 = { 0x0b,0x05,0x0b,0x05,0x0b,0x05,0x0b,0x05}},




	{ .i1 = { 0x0b,0x05,0x0b,0x05,0x0b,0x05,0x0b,0x05}},




	{ .i1 = { 0x0b,0x05,0x88,0x01,0x9a,0x01,0x6b,0x03}},




	{ .i1 = { 0x83,0x03,0x9b,0x03,0xd6,0x03,0xe8,0x03}},




	{ .i1 = { 0x22,0x04,0x36,0x04,0x6b,0x03,0x70,0x04}},




	{ .i1 = { 0x82,0x04,0x82,0x04,0x82,0x04,0x82,0x04}},




	{ .i1 = { 0x82,0x04,0x82,0x04,0x82,0x04,0x82,0x04}},




	{ .i1 = { 0x82,0x04,0x82,0x04,0xbc,0x04,0xce,0x04}},




	{ .i1 = { 0xea,0x01,0xea,0x01,0x1e,0x00,0x1e,0x00}},




	{ .i1 = { 0x1e,0x00,0xe4,0x00,0xe4,0x00,0xe4,0x00}},




	{ .i1 = { 0x47,0x00,0x55,0x01,0x79,0x00,0x77,0x01}},




	{ .i1 = { 0x0b,0x01,0x41,0x01,0xc7,0x00,0x76,0x00}},




	{ .i1 = { 0x88,0x00,0x9d,0x01,0x0f,0x00,0x9f,0x01}},




	{ .i1 = { 0x09,0x01,0xdf,0x01,0xdf,0x01,0xdf,0x01}},




	{ .i1 = { 0xdf,0x01,0xdf,0x01,0xdf,0x01,0x20,0x01}},




	{ .i1 = { 0xd7,0x01,0xf8,0x01,0x08,0x02,0xee,0x01}},




	{ .i1 = { 0xe1,0x01,0xff,0x01,0x02,0x02,0xf1,0x01}},




	{ .i1 = { 0xee,0x01,0x16,0x02,0x10,0x02,0x26,0x02}},




	{ .i1 = { 0x19,0x02,0x24,0x02,0xef,0x01,0x1e,0x02}},




	{ .i1 = { 0x1f,0x02,0x25,0x02,0x27,0x02,0xee,0x01}},




	{ .i1 = { 0x34,0x02,0x0e,0x02,0x45,0x02,0x38,0x02}},




	{ .i1 = { 0x3f,0x02,0x21,0x02,0x3b,0x02,0x35,0x02}},




	{ .i1 = { 0x37,0x02,0x3c,0x02,0x4f,0x02,0x46,0x02}},




	{ .i1 = { 0x17,0x02,0x41,0x02,0x50,0x02,0x67,0x02}},




	{ .i1 = { 0x66,0x02,0x3d,0x02,0x56,0x02,0x2d,0x02}},




	{ .i1 = { 0x6d,0x02,0x68,0x02,0x61,0x02,0x6a,0x02}},




	{ .i1 = { 0x6e,0x02,0x53,0x02,0x7a,0x02,0x7e,0x02}},




	{ .i1 = { 0x8a,0x02,0x8d,0x02,0x69,0x02,0x8b,0x02}},




	{ .i1 = { 0x60,0x02,0x7f,0x02,0xee,0x01,0x92,0x02}},


	{ .i1 = { 0x93,0x02}},
};
static data f2___main_s0689[] = {




	{ .i1 = { 0xbf,0xff,0x8f,0x01,0xbf,0x01,0xd6,0x01}},




	{ .i1 = { 0xfa,0x01,0x13,0x02,0xf6,0x02,0xf6,0x02}},




	{ .i1 = { 0xf6,0x02,0xf6,0x02,0xf6,0x02,0x9a,0x00}},




	{ .i1 = { 0xdc,0x00,0x16,0x00,0x1f,0x01,0x58,0x00}},




	{ .i1 = { 0x17,0x00,0x59,0x00,0xa0,0x00,0xec,0xff}},




	{ .i1 = { 0x70,0x00,0xb2,0x00,0xf4,0x00,0x1e,0x01}},




	{ .i1 = { 0xe2,0x00,0x25,0x01,0x6c,0x01,0xf9,0x01}},




	{ .i1 = { 0x1c,0x02,0x47,0x01,0xaa,0x01,0x35,0x01}},




	{ .i1 = { 0x2c,0x02,0x3a,0x02,0x43,0x02,0x58,0x02}},




	{ .i1 = { 0x5f,0x02,0x7b,0x02,0x82,0x02,0xa5,0x02}},




	{ .i1 = { 0xae,0x02,0xb7,0x02,0xd3,0x02,0xdc,0x02}},




	{ .i1 = { 0xdf,0x02,0x01,0x03,0x30,0x03,0x44,0x03}},




	{ .i1 = { 0x6c,0x03,0x6d,0x03,0x87,0x03,0x95,0x03}},




	{ .i1 = { 0xa7,0x03,0xb9,0x03,0xd3,0x03,0xfb,0x03}},




	{ .i1 = { 0x05,0x04,0x06,0x04,0x1b,0x04,0x31,0x04}},




	{ .i1 = { 0xa6,0xff,0xb6,0xff,0xbe,0xff,0xb2,0xff}},




	{ .i1 = { 0x46,0x00,0x2a,0x01,0x49,0x01,0x72,0x01}},




	{ .i1 = { 0xea,0xff,0xf8,0xff,0x03,0x00,0x30,0x00}},




	{ .i1 = { 0x3e,0x00,0x4d,0x00,0x74,0x00,0x7c,0x00}},




	{ .i1 = { 0x81,0x00,0x9c,0xff,0xa8,0x00,0xbf,0x00}},




	{ .i1 = { 0xe6,0x00,0x01,0x01,0x87,0x00,0xe5,0x00}},




	{ .i1 = { 0x26,0x01,0x80,0x01,0xb7,0x01,0xa0,0xff}},




	{ .i1 = { 0x9a,0xff,0x8a,0x00,0xa9,0x00,0xdf,0x00}},




	{ .i1 = { 0xe7,0x00,0xec,0x00,0x23,0x01,0x2e,0x01}},




	{ .i1 = { 0x40,0x01,0x4b,0x01,0x6b,0x01,0x21,0x01}},




	{ .i1 = { 0x71,0x01,0x60,0x01,0x92,0x01,0x79,0x01}},




	{ .i1 = { 0xa1,0x01,0x7f,0x01,0xa3,0x01,0x96,0x01}},




	{ .i1 = { 0xa7,0x01,0xac,0x01,0xa4,0x01,0xaf,0x01}},


	{ .i1 = { 0xb0,0x01}},
};
static data f2___main_s068a[] = {




	{ .i1 = { 0x40,0x02,0xd7,0x01,0xd7,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0x47,0x02,0x43,0x02,0x52,0x02}},




	{ .i1 = { 0x52,0x02,0xc5,0x01,0x52,0x02,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0x36,0x02}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0x4e,0x02,0x4e,0x02,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0x32,0x02,0x4d,0x02,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0x40,0x02}},




	{ .i1 = { 0x40,0x02,0x4c,0x02,0x40,0x02,0x4c,0x02}},




	{ .i1 = { 0x40,0x02,0x4c,0x02,0x40,0x02,0x45,0x02}},




	{ .i1 = { 0x40,0x02,0x40,0x02,0xd5,0x01,0x40,0x02}},




	{ .i1 = { 0x40,0x02,0xc5,0x01,0xc5,0x01,0x1e,0x02}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0x37,0x02,0x1e,0x02,0xe7,0x01,0xe6,0x01}},




	{ .i1 = { 0xe5,0x01,0xe4,0x01,0xe3,0x01,0xe2,0x01}},




	{ .i1 = { 0x1a,0x02,0x04,0x02,0xf5,0x01,0xf3,0x01}},




	{ .i1 = { 0xf7,0x01,0xf6,0x01,0xee,0x01,0xef,0x01}},




	{ .i1 = { 0xec,0x01,0xf0,0x01,0xf2,0x01,0xf1,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xd6,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xfc,0x01,0xfb,0x01,0xfa,0x01}},




	{ .i1 = { 0xf9,0x01,0xf4,0x01,0xed,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0x20,0x02}},




	{ .i1 = { 0x53,0x02,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0x30,0x02,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0x2d,0x02}},




	{ .i1 = { 0xc5,0x01,0x2b,0x02,0xc5,0x01,0x26,0x02}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0x12,0x02}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0x1d,0x02,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xe0,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xc5,0x01,0xc5,0x01}},




	{ .i1 = { 0xc5,0x01,0xc5,0x01,0xf8,0x01,0xeb,0x01}},


	{ .i1 = { 0xc5,0x01}},
};
const i1 c01_s0128[] = { 0x24,0 };
const i1 c01_s0129[] = { 0x41,0x53,0x4d,0 };
const i1 c01_s012a[] = { 0x41,0x53,0x53,0x49,0x47,0x4e,0 };
const i1 c01_s012b[] = { 0x42,0x52,0x45,0x41,0x4b,0 };
const i1 c01_s012c[] = { 0x43,0x4c,0x4f,0x53,0x45,0x50,0x41,0x52,0x45,0x4e,0 };
const i1 c01_s012d[] = { 0x43,0x4c,0x4f,0x53,0x45,0x53,0x51,0 };
const i1 c01_s012e[] = { 0x43,0x4f,0x4c,0x4f,0x4e,0 };
const i1 c01_s012f[] = { 0x43,0x4f,0x4e,0x53,0x54,0 };
const i1 c01_s0130[] = { 0x44,0x4f,0x54,0 };
const i1 c01_s0131[] = { 0x45,0x4c,0x53,0x45,0 };
const i1 c01_s0132[] = { 0x45,0x4e,0x44,0 };
const i1 c01_s0133[] = { 0x45,0x58,0x54,0x45,0x52,0x4e,0 };
const i1 c01_s0134[] = { 0x49,0x46,0 };
const i1 c01_s0135[] = { 0x4c,0x4f,0x4f,0x50,0 };
const i1 c01_s0136[] = { 0x4d,0x49,0x4e,0x55,0x53,0 };
const i1 c01_s0137[] = { 0x4e,0x4f,0x54,0 };
const i1 c01_s0138[] = { 0x4f,0x50,0x45,0x4e,0x50,0x41,0x52,0x45,0x4e,0 };
const i1 c01_s0139[] = { 0x4f,0x50,0x45,0x4e,0x53,0x51,0 };
const i1 c01_s013a[] = { 0x50,0x45,0x52,0x43,0x45,0x4e,0x54,0 };
const i1 c01_s013b[] = { 0x50,0x4c,0x55,0x53,0 };
const i1 c01_s013c[] = { 0x52,0x45,0x43,0x4f,0x52,0x44,0 };
const i1 c01_s013d[] = { 0x52,0x45,0x54,0x55,0x52,0x4e,0 };
const i1 c01_s013e[] = { 0x53,0x45,0x4d,0x49,0x43,0x4f,0x4c,0x4f,0x4e,0 };
const i1 c01_s013f[] = { 0x53,0x4c,0x41,0x53,0x48,0 };
const i1 c01_s0140[] = { 0x53,0x54,0x41,0x52,0 };
const i1 c01_s0141[] = { 0x53,0x55,0x42,0 };
const i1 c01_s0142[] = { 0x54,0x48,0x45,0x4e,0 };
const i1 c01_s0143[] = { 0x54,0x49,0x4c,0x44,0x45,0 };
const i1 c01_s0144[] = { 0x56,0x41,0x52,0 };
const i1 c01_s0145[] = { 0x57,0x48,0x49,0x4c,0x45,0 };
const i1 c01_s0146[] = { 0x54,0x59,0x50,0x45,0 };
const i1 c01_s0147[] = { 0x4f,0x50,0x45,0x4e,0x42,0x52,0 };
const i1 c01_s0148[] = { 0x43,0x4c,0x4f,0x53,0x45,0x42,0x52,0 };
const i1 c01_s0149[] = { 0x49,0x44,0 };
const i1 c01_s014a[] = { 0x4e,0x55,0x4d,0x42,0x45,0x52,0 };
const i1 c01_s014b[] = { 0x41,0x54,0 };
const i1 c01_s014c[] = { 0x42,0x59,0x54,0x45,0x53,0x4f,0x46,0 };
const i1 c01_s014d[] = { 0x45,0x4c,0x53,0x45,0x49,0x46,0 };
const i1 c01_s014e[] = { 0x49,0x4e,0x54,0 };
const i1 c01_s014f[] = { 0x54,0x59,0x50,0x45,0x44,0x45,0x46,0 };
const i1 c01_s0150[] = { 0x53,0x49,0x5a,0x45,0x4f,0x46,0 };
const i1 c01_s0151[] = { 0x53,0x54,0x52,0x49,0x4e,0x47,0 };
const i1 c01_s0152[] = { 0x49,0x4d,0x50,0x4c,0 };
const i1 c01_s0153[] = { 0x44,0x45,0x43,0x4c,0 };
const i1 c01_s0154[] = { 0x49,0x4e,0x54,0x45,0x52,0x46,0x41,0x43,0x45,0 };
const i1 c01_s0155[] = { 0x4e,0x49,0x4c,0 };
const i1 c01_s0156[] = { 0x43,0x4f,0x4d,0x4d,0x41,0 };
const i1 c01_s0157[] = { 0x41,0x4e,0x44,0 };
const i1 c01_s0158[] = { 0x4f,0x52,0 };
const i1 c01_s0159[] = { 0x50,0x49,0x50,0x45,0 };
const i1 c01_s015a[] = { 0x43,0x41,0x52,0x45,0x54,0 };
const i1 c01_s015b[] = { 0x4c,0x54,0x4f,0x50,0 };
const i1 c01_s015c[] = { 0x4c,0x45,0x4f,0x50,0 };
const i1 c01_s015d[] = { 0x47,0x54,0x4f,0x50,0 };
const i1 c01_s015e[] = { 0x47,0x45,0x4f,0x50,0 };
const i1 c01_s015f[] = { 0x45,0x51,0x4f,0x50,0 };
const i1 c01_s0160[] = { 0x4e,0x45,0x4f,0x50,0 };
const i1 c01_s0161[] = { 0x4c,0x53,0x48,0x49,0x46,0x54,0 };
const i1 c01_s0162[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0 };
const i1 c01_s0163[] = { 0x41,0x53,0 };
const i1 c01_s0164[] = { 0x41,0x4d,0x50,0x45,0x52,0x53,0x41,0x4e,0x44,0 };
const i1 c01_s0165[] = { 0x4e,0x45,0x58,0x54,0 };
const i1 c01_s0166[] = { 0x50,0x52,0x45,0x56,0 };
const i1 c01_s0167[] = { 0x49,0x4e,0x44,0x45,0x58,0x4f,0x46,0 };
const i1 c01_s0168[] = { 0x43,0x4f,0x4e,0x54,0x49,0x4e,0x55,0x45,0 };
const i1 c01_s0169[] = { 0x43,0x41,0x53,0x45,0 };
const i1 c01_s016a[] = { 0x49,0x53,0 };
const i1 c01_s016b[] = { 0x57,0x48,0x45,0x4e,0 };
const i1 c01_s016c[] = { 0x41,0x4c,0x49,0x41,0x53,0 };
const i1 c01_s016d[] = { 0x49,0x4d,0x50,0x4c,0x45,0x4d,0x45,0x4e,0x54,0x53,0 };
static data f2___main_s068b[] = {

	{ .ptr = (void*)c01_s0128 },

	{ .ptr = (void*)c01_s0129 },

	{ .ptr = (void*)c01_s012a },

	{ .ptr = (void*)c01_s012b },

	{ .ptr = (void*)c01_s012c },

	{ .ptr = (void*)c01_s012d },

	{ .ptr = (void*)c01_s012e },

	{ .ptr = (void*)c01_s012f },

	{ .ptr = (void*)c01_s0130 },

	{ .ptr = (void*)c01_s0131 },

	{ .ptr = (void*)c01_s0132 },

	{ .ptr = (void*)c01_s0133 },

	{ .ptr = (void*)c01_s0134 },

	{ .ptr = (void*)c01_s0135 },

	{ .ptr = (void*)c01_s0136 },

	{ .ptr = (void*)c01_s0137 },

	{ .ptr = (void*)c01_s0138 },

	{ .ptr = (void*)c01_s0139 },

	{ .ptr = (void*)c01_s013a },

	{ .ptr = (void*)c01_s013b },

	{ .ptr = (void*)c01_s013c },

	{ .ptr = (void*)c01_s013d },

	{ .ptr = (void*)c01_s013e },

	{ .ptr = (void*)c01_s013f },

	{ .ptr = (void*)c01_s0140 },

	{ .ptr = (void*)c01_s0141 },

	{ .ptr = (void*)c01_s0142 },

	{ .ptr = (void*)c01_s0143 },

	{ .ptr = (void*)c01_s0144 },

	{ .ptr = (void*)c01_s0145 },

	{ .ptr = (void*)c01_s0146 },

	{ .ptr = (void*)c01_s0147 },

	{ .ptr = (void*)c01_s0148 },

	{ .ptr = (void*)c01_s0149 },

	{ .ptr = (void*)c01_s014a },

	{ .ptr = (void*)c01_s014b },

	{ .ptr = (void*)c01_s014c },

	{ .ptr = (void*)c01_s014d },

	{ .ptr = (void*)c01_s014e },

	{ .ptr = (void*)c01_s014f },

	{ .ptr = (void*)c01_s0150 },

	{ .ptr = (void*)c01_s0151 },

	{ .ptr = (void*)c01_s0152 },

	{ .ptr = (void*)c01_s0153 },

	{ .ptr = (void*)c01_s0154 },

	{ .ptr = (void*)c01_s0155 },

	{ .ptr = (void*)c01_s0156 },

	{ .ptr = (void*)c01_s0157 },

	{ .ptr = (void*)c01_s0158 },

	{ .ptr = (void*)c01_s0159 },

	{ .ptr = (void*)c01_s015a },

	{ .ptr = (void*)c01_s015b },

	{ .ptr = (void*)c01_s015c },

	{ .ptr = (void*)c01_s015d },

	{ .ptr = (void*)c01_s015e },

	{ .ptr = (void*)c01_s015f },

	{ .ptr = (void*)c01_s0160 },

	{ .ptr = (void*)c01_s0161 },

	{ .ptr = (void*)c01_s0162 },

	{ .ptr = (void*)c01_s0163 },

	{ .ptr = (void*)c01_s0164 },

	{ .ptr = (void*)c01_s0165 },

	{ .ptr = (void*)c01_s0166 },

	{ .ptr = (void*)c01_s0167 },

	{ .ptr = (void*)c01_s0168 },

	{ .ptr = (void*)c01_s0169 },

	{ .ptr = (void*)c01_s016a },

	{ .ptr = (void*)c01_s016b },

	{ .ptr = (void*)c01_s016c },

	{ .ptr = (void*)c01_s016d },

};
const i1 c01_s016e[] = { 0x66,0x72,0x65,0x65,0x20,0x75,0x6e,0x75,0x73,0x65,0x64,0x20,0x73,0x74,0x72,0x69,0x6e,0x67,0x0a,0 };
	void f11_print(void);
	void f37_Free(void);

// token_destructor workspace at ws+3520 length ws+0
void f304_token_destructor(void) {

	i8 v8106 = (i8)(intptr_t)(ws+3504);
	i1 v8107 = *(i1*)(intptr_t)v8106;
	i1 v8108 = (i1)+41;
	if (v8107==v8108) goto c01_0691; else goto c01_0693;

c01_0693:;

	i8 v8109 = (i8)(intptr_t)(ws+3504);
	i1 v8110 = *(i1*)(intptr_t)v8109;
	i1 v8111 = (i1)+33;
	if (v8110==v8111) goto c01_0691; else goto c01_0692;

c01_0691:;

	i8 v8112 = (i8)(intptr_t)c01_s016e;
	*(i8*)(intptr_t)(ws+3720) = v8112;
	i8 v8113 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8113)();

	i8 v8114 = (i8)(intptr_t)(ws+3512);
	i8 v8115 = *(i8*)(intptr_t)v8114;
	i8 v8116 = *(i8*)(intptr_t)v8115;
	*(i8*)(intptr_t)(ws+3704) = v8116;
	i8 v8117 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8117)();

c01_0692:;

c01_068c:;

}
	void f304_token_destructor(void);

// yy_destructor workspace at ws+3504 length ws+16
void f303_yy_destructor(void) {


	i8 v8118 = (i8)(intptr_t)(ws+3504);
	i1 v8119 = *(i1*)(intptr_t)v8118;
	i1 v8120 = (i1)+0;
	if (v8119==v8120) goto c01_069a; else goto c01_069b;

c01_069b:;

	i8 v8121 = (i8)(intptr_t)(ws+3504);
	i1 v8122 = *(i1*)(intptr_t)v8121;
	i1 v8123 = (i1)+70;
	if (v8122<v8123) goto c01_0699; else goto c01_069a;

c01_0699:;

	i8 v8124 = (i8)(intptr_t)(f304_token_destructor);

	((void(*)(void))(intptr_t)v8124)();

c01_069a:;

c01_0694:;

}
	void f303_yy_destructor(void);

// yy_pop_parser_stack workspace at ws+3392 length ws+0
void f305_yy_pop_parser_stack(void) {

	i8 v8125 = (i8)(intptr_t)(ws+1576);
	i8 v8126 = *(i8*)(intptr_t)v8125;
	i8 v8127 = v8126+(-16);
	i8 v8128 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8128 = v8127;

	i8 v8129 = (i8)(intptr_t)(ws+1576);
	i8 v8130 = *(i8*)(intptr_t)v8129;
	i8 v8131 = v8130+(+2);
	i1 v8132 = *(i1*)(intptr_t)v8131;
	*(i1*)(intptr_t)(ws+3504) = v8132;
	i8 v8133 = (i8)(intptr_t)(ws+1576);
	i8 v8134 = *(i8*)(intptr_t)v8133;
	i8 v8135 = v8134+(+8);
	*(i8*)(intptr_t)(ws+3512) = v8135;
	i8 v8136 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8136)();

}
	void f305_yy_pop_parser_stack(void);

// yy_pop_all_parser_stack workspace at ws+3392 length ws+0
void f306_yy_pop_all_parser_stack(void) {

c01_069c:;

	i8 v8137 = (i8)(intptr_t)(ws+1576);
	i8 v8138 = *(i8*)(intptr_t)v8137;
	i8 v8139 = (i8)(intptr_t)(ws+1584);
	if (v8138==v8139) goto c01_06a1; else goto c01_06a0;

c01_06a0:;

	i8 v8140 = (i8)(intptr_t)(f305_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v8140)();

	goto c01_069c;

c01_06a1:;

}
	void f306_yy_pop_all_parser_stack(void);
	void f75_StartError(void);
const i1 c01_s016f[] = { 0x70,0x61,0x72,0x73,0x65,0x72,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f11_print(void);
	void f76_EndError(void);

// yy_stack_overflow workspace at ws+3392 length ws+0
void f307_yy_stack_overflow(void) {

	i8 v8141 = (i8)(intptr_t)(f306_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v8141)();

	i8 v8142 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8142)();

	i8 v8143 = (i8)(intptr_t)c01_s016f;
	*(i8*)(intptr_t)(ws+3720) = v8143;
	i8 v8144 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8144)();

	i8 v8145 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8145)();

}
static data f2___main_s06a2[] = {








	{ .i1 = { 0x48,0x48,0x48,0x48,0x48,0x48,0x4c,0x48}},








	{ .i1 = { 0x4e,0x4d,0x48,0x48,0x48,0x50,0x51,0x52}},








	{ .i1 = { 0x53,0x54,0x48,0x55,0x58,0x58,0x4f,0x4f}},








	{ .i1 = { 0x4f,0x4f,0x4f,0x4f,0x4f,0x4f,0x4f,0x4f}},








	{ .i1 = { 0x5a,0x5a,0x5a,0x4b,0x4b,0x4b,0x4b,0x4b}},








	{ .i1 = { 0x4b,0x4b,0x4b,0x4b,0x4b,0x4b,0x4b,0x4b}},








	{ .i1 = { 0x4b,0x4b,0x4b,0x4b,0x4b,0x4b,0x4b,0x5a}},








	{ .i1 = { 0x5a,0x4b,0x4b,0x5a,0x59,0x48,0x4a,0x4a}},








	{ .i1 = { 0x4a,0x4a,0x4a,0x4a,0x48,0x49,0x5c,0x5d}},








	{ .i1 = { 0x5b,0x5b,0x4b,0x48,0x48,0x5e,0x5f,0x5f}},








	{ .i1 = { 0x61,0x61,0x62,0x60,0x63,0x63,0x64,0x48}},








	{ .i1 = { 0x6b,0x67,0x65,0x6a,0x68,0x69,0x66,0x66}},








	{ .i1 = { 0x6c,0x6d,0x6d,0x6e,0x6e,0x6f,0x48,0x70}},








	{ .i1 = { 0x71,0x73,0x75,0x75,0x74,0x48,0x76,0x78}},








	{ .i1 = { 0x78,0x79,0x48,0x7a,0x7c,0x7c,0x7c,0x46}},








	{ .i1 = { 0x47,0x47,0x48,0x52,0x52,0x56,0x56,0x57}},








	{ .i1 = { 0x48,0x48,0x48,0x48,0x67,0x71,0x72,0x72}},






	{ .i1 = { 0x77,0x77,0x78,0x7b,0x7b}},
};
static data f2___main_s06a3[] = {








	{ .i1 = { 0x02,0x05,0x07,0x05,0x04,0x04,0x01,0x04}},








	{ .i1 = { 0x01,0x03,0x02,0x02,0x08,0x00,0x01,0x00}},








	{ .i1 = { 0x01,0x01,0x05,0x03,0x03,0x03,0x03,0x02}},








	{ .i1 = { 0x03,0x03,0x03,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x01,0x03,0x01,0x01,0x02,0x02,0x03,0x03}},








	{ .i1 = { 0x03,0x03,0x03,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x02,0x03,0x02,0x02,0x02,0x02,0x01}},








	{ .i1 = { 0x03,0x04,0x03,0x01,0x01,0x05,0x06,0x01}},








	{ .i1 = { 0x03,0x04,0x03,0x02,0x05,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x03,0x02,0x03,0x05,0x01,0x03,0x02}},








	{ .i1 = { 0x01,0x03,0x01,0x05,0x01,0x03,0x01,0x05}},








	{ .i1 = { 0x04,0x05,0x01,0x03,0x01,0x02,0x01,0x03}},








	{ .i1 = { 0x01,0x02,0x03,0x01,0x03,0x03,0x07,0x01}},








	{ .i1 = { 0x02,0x05,0x00,0x04,0x01,0x05,0x05,0x01}},








	{ .i1 = { 0x03,0x01,0x03,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x00,0x02,0x01,0x02,0x05,0x00,0x02,0x02}},








	{ .i1 = { 0x08,0x06,0x05,0x05,0x00,0x00,0x00,0x02}},






	{ .i1 = { 0x01,0x03,0x00,0x01,0x03}},
};
	void f31_MemCopy(void);

// CopyMinor workspace at ws+3392 length ws+16
void f309_CopyMinor(void) {

	i8 v8168 = (i8)(intptr_t)(ws+3392);
	i8 v8169 = *(i8*)(intptr_t)v8168;
	*(i8*)(intptr_t)(ws+3584) = v8169;
	i8 v8170 = (i8)+8;
	*(i8*)(intptr_t)(ws+3592) = v8170;
	i8 v8171 = (i8)(intptr_t)(ws+3400);
	i8 v8172 = *(i8*)(intptr_t)v8171;
	*(i8*)(intptr_t)(ws+3600) = v8172;
	i8 v8173 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v8173)();

}
	void f307_yy_stack_overflow(void);
	void f309_CopyMinor(void);

// Reducer workspace at ws+3392 length ws+0
void f311_Reducer(void) {

}
	void f157_MidReturn(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);

// reduce_0 workspace at ws+3392 length ws+8
void f312_reduce_0(void) {

	i8 v8212 = (i8)(intptr_t)(f157_MidReturn);

	((void(*)(void))(intptr_t)v8212)();

	i8 v8213 = *(i8*)(intptr_t)(ws+3400);
	i8 v8214 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8214 = v8213;

	i8 v8215 = (i8)(intptr_t)(ws+3392);
	i8 v8216 = *(i8*)(intptr_t)v8215;
	*(i8*)(intptr_t)(ws+3496) = v8216;
	i8 v8217 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8217)();

	i1 v8218 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8218;
	i8 v8219 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8219;
	i8 v8220 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8220)();

}
	void f261_InitVariable(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_1 workspace at ws+3392 length ws+0
void f313_reduce_1(void) {

	i8 v8221 = (i8)(intptr_t)(ws+48);
	i8 v8222 = *(i8*)(intptr_t)v8221;
	*(i8*)(intptr_t)(ws+3496) = v8222;
	i8 v8223 = (i8)(intptr_t)(ws+3336);
	i8 v8224 = *(i8*)(intptr_t)v8223;
	*(i8*)(intptr_t)(ws+3504) = v8224;
	i8 v8225 = (i8)(intptr_t)(ws+3320);
	i8 v8226 = *(i8*)(intptr_t)v8225;
	*(i8*)(intptr_t)(ws+3512) = v8226;
	i8 v8227 = (i8)(intptr_t)(f261_InitVariable);

	((void(*)(void))(intptr_t)v8227)();

	i1 v8228 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8228;
	i8 v8229 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8229;
	i8 v8230 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8230)();

	i1 v8231 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8231;
	i8 v8232 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8232;
	i8 v8233 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8233)();

}
	void f261_InitVariable(void);
	void f270_CheckExpressionType(void);
	void f107_MidAddress(void);
	void f132_MidDeref(void);
	void f106_MidStore(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_2 workspace at ws+3392 length ws+32
void f314_reduce_2(void) {

	i8 v8234 = (i8)(intptr_t)(ws+48);
	i8 v8235 = *(i8*)(intptr_t)v8234;
	*(i8*)(intptr_t)(ws+3496) = v8235;
	i8 v8236 = (i8)(intptr_t)(ws+3352);
	i8 v8237 = *(i8*)(intptr_t)v8236;
	*(i8*)(intptr_t)(ws+3504) = v8237;
	i8 v8238 = (i8)(intptr_t)(ws+3336);
	i8 v8239 = *(i8*)(intptr_t)v8238;
	*(i8*)(intptr_t)(ws+3512) = v8239;
	i8 v8240 = (i8)(intptr_t)(f261_InitVariable);

	((void(*)(void))(intptr_t)v8240)();

	i8 v8241 = (i8)(intptr_t)(ws+3320);
	i8 v8242 = *(i8*)(intptr_t)v8241;
	*(i8*)(intptr_t)(ws+3504) = v8242;
	i8 v8243 = (i8)(intptr_t)(ws+3352);
	i8 v8244 = *(i8*)(intptr_t)v8243;
	i8 v8245 = *(i8*)(intptr_t)v8244;
	i8 v8246 = *(i8*)(intptr_t)v8245;
	*(i8*)(intptr_t)(ws+3512) = v8246;
	i8 v8247 = (i8)(intptr_t)(f270_CheckExpressionType);

	((void(*)(void))(intptr_t)v8247)();

	i8 v8248 = (i8)(intptr_t)(ws+3320);
	i8 v8249 = *(i8*)(intptr_t)v8248;
	i8 v8250 = v8249+(+24);
	i8 v8251 = *(i8*)(intptr_t)v8250;
	i8 v8252 = v8251+(+48);
	i2 v8253 = *(i2*)(intptr_t)v8252;
	i1 v8254 = v8253;
	i8 v8255 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v8255 = v8254;

	i8 v8256 = (i8)(intptr_t)(ws+3352);
	i8 v8257 = *(i8*)(intptr_t)v8256;
	*(i8*)(intptr_t)(ws+3496) = v8257;
	i2 v8258 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8258;
	i8 v8259 = (i8)(intptr_t)(f107_MidAddress);

	((void(*)(void))(intptr_t)v8259)();

	i8 v8260 = *(i8*)(intptr_t)(ws+3512);
	i8 v8261 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8261 = v8260;

	i8 v8262 = (i8)(intptr_t)(ws+3392);
	i1 v8263 = *(i1*)(intptr_t)v8262;
	*(i1*)(intptr_t)(ws+3552) = v8263;
	i8 v8264 = (i8)(intptr_t)(ws+3400);
	i8 v8265 = *(i8*)(intptr_t)v8264;
	*(i8*)(intptr_t)(ws+3560) = v8265;
	i8 v8266 = (i8)(intptr_t)(f132_MidDeref);

	((void(*)(void))(intptr_t)v8266)();

	i8 v8267 = *(i8*)(intptr_t)(ws+3568);
	i8 v8268 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8268 = v8267;

	i8 v8269 = (i8)(intptr_t)(ws+3392);
	i1 v8270 = *(i1*)(intptr_t)v8269;
	*(i1*)(intptr_t)(ws+3496) = v8270;
	i8 v8271 = (i8)(intptr_t)(ws+3320);
	i8 v8272 = *(i8*)(intptr_t)v8271;
	*(i8*)(intptr_t)(ws+3504) = v8272;
	i8 v8273 = (i8)(intptr_t)(ws+3408);
	i8 v8274 = *(i8*)(intptr_t)v8273;
	*(i8*)(intptr_t)(ws+3512) = v8274;
	i8 v8275 = (i8)(intptr_t)(f106_MidStore);

	((void(*)(void))(intptr_t)v8275)();

	i8 v8276 = *(i8*)(intptr_t)(ws+3520);
	i8 v8277 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8277 = v8276;

	i8 v8278 = (i8)(intptr_t)(ws+3416);
	i8 v8279 = *(i8*)(intptr_t)v8278;
	*(i8*)(intptr_t)(ws+3496) = v8279;
	i8 v8280 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8280)();

	i1 v8281 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8281;
	i8 v8282 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v8282;
	i8 v8283 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8283)();

	i1 v8284 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8284;
	i8 v8285 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8285;
	i8 v8286 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8286)();

	i1 v8287 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8287;
	i8 v8288 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8288;
	i8 v8289 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8289)();

}
const i1 c01_s0172[] = { 0x74,0x79,0x70,0x65,0x73,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x69,0x6e,0x66,0x65,0x72,0x72,0x65,0x64,0x20,0x66,0x6f,0x72,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f231_IsScalar(void);
const i1 c01_s0173[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f261_InitVariable(void);
	void f270_CheckExpressionType(void);
	void f107_MidAddress(void);
	void f132_MidDeref(void);
	void f106_MidStore(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_3 workspace at ws+3392 length ws+40
void f315_reduce_3(void) {

	i8 v8290 = (i8)(intptr_t)(ws+3320);
	i8 v8291 = *(i8*)(intptr_t)v8290;
	i8 v8292 = v8291+(+24);
	i8 v8293 = *(i8*)(intptr_t)v8292;
	i8 v8294 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8294 = v8293;

	i8 v8295 = (i8)(intptr_t)(ws+3392);
	i8 v8296 = *(i8*)(intptr_t)v8295;
	i8 v8297 = (i8)+0;
	if (v8296==v8297) goto c01_06b2; else goto c01_06b3;

c01_06b2:;

	i8 v8298 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+3672) = v8298;
	i8 v8299 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8299)();

c01_06b3:;

c01_06af:;

	i8 v8300 = (i8)(intptr_t)(ws+3392);
	i8 v8301 = *(i8*)(intptr_t)v8300;
	*(i8*)(intptr_t)(ws+3552) = v8301;
	i8 v8302 = (i8)(intptr_t)(f231_IsScalar);

	((void(*)(void))(intptr_t)v8302)();

	i1 v8303 = *(i1*)(intptr_t)(ws+3560);
	i8 v8304 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8304 = v8303;

	i8 v8305 = (i8)(intptr_t)(ws+3400);
	i1 v8306 = *(i1*)(intptr_t)v8305;
	i1 v8307 = (i1)+0;
	if (v8306==v8307) goto c01_06b7; else goto c01_06b8;

c01_06b7:;

	i8 v8308 = (i8)(intptr_t)c01_s0173;
	*(i8*)(intptr_t)(ws+3672) = v8308;
	i8 v8309 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8309)();

c01_06b8:;

c01_06b4:;

	i8 v8310 = (i8)(intptr_t)(ws+48);
	i8 v8311 = *(i8*)(intptr_t)v8310;
	*(i8*)(intptr_t)(ws+3496) = v8311;
	i8 v8312 = (i8)(intptr_t)(ws+3336);
	i8 v8313 = *(i8*)(intptr_t)v8312;
	*(i8*)(intptr_t)(ws+3504) = v8313;
	i8 v8314 = (i8)(intptr_t)(ws+3392);
	i8 v8315 = *(i8*)(intptr_t)v8314;
	*(i8*)(intptr_t)(ws+3512) = v8315;
	i8 v8316 = (i8)(intptr_t)(f261_InitVariable);

	((void(*)(void))(intptr_t)v8316)();

	i8 v8317 = (i8)(intptr_t)(ws+3320);
	i8 v8318 = *(i8*)(intptr_t)v8317;
	*(i8*)(intptr_t)(ws+3504) = v8318;
	i8 v8319 = (i8)(intptr_t)(ws+3336);
	i8 v8320 = *(i8*)(intptr_t)v8319;
	i8 v8321 = *(i8*)(intptr_t)v8320;
	i8 v8322 = *(i8*)(intptr_t)v8321;
	*(i8*)(intptr_t)(ws+3512) = v8322;
	i8 v8323 = (i8)(intptr_t)(f270_CheckExpressionType);

	((void(*)(void))(intptr_t)v8323)();

	i8 v8324 = (i8)(intptr_t)(ws+3320);
	i8 v8325 = *(i8*)(intptr_t)v8324;
	i8 v8326 = v8325+(+24);
	i8 v8327 = *(i8*)(intptr_t)v8326;
	i8 v8328 = v8327+(+48);
	i2 v8329 = *(i2*)(intptr_t)v8328;
	i1 v8330 = v8329;
	i8 v8331 = (i8)(intptr_t)(ws+3401);
	*(i1*)(intptr_t)v8331 = v8330;

	i8 v8332 = (i8)(intptr_t)(ws+3336);
	i8 v8333 = *(i8*)(intptr_t)v8332;
	*(i8*)(intptr_t)(ws+3496) = v8333;
	i2 v8334 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8334;
	i8 v8335 = (i8)(intptr_t)(f107_MidAddress);

	((void(*)(void))(intptr_t)v8335)();

	i8 v8336 = *(i8*)(intptr_t)(ws+3512);
	i8 v8337 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8337 = v8336;

	i8 v8338 = (i8)(intptr_t)(ws+3401);
	i1 v8339 = *(i1*)(intptr_t)v8338;
	*(i1*)(intptr_t)(ws+3552) = v8339;
	i8 v8340 = (i8)(intptr_t)(ws+3408);
	i8 v8341 = *(i8*)(intptr_t)v8340;
	*(i8*)(intptr_t)(ws+3560) = v8341;
	i8 v8342 = (i8)(intptr_t)(f132_MidDeref);

	((void(*)(void))(intptr_t)v8342)();

	i8 v8343 = *(i8*)(intptr_t)(ws+3568);
	i8 v8344 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8344 = v8343;

	i8 v8345 = (i8)(intptr_t)(ws+3401);
	i1 v8346 = *(i1*)(intptr_t)v8345;
	*(i1*)(intptr_t)(ws+3496) = v8346;
	i8 v8347 = (i8)(intptr_t)(ws+3320);
	i8 v8348 = *(i8*)(intptr_t)v8347;
	*(i8*)(intptr_t)(ws+3504) = v8348;
	i8 v8349 = (i8)(intptr_t)(ws+3416);
	i8 v8350 = *(i8*)(intptr_t)v8349;
	*(i8*)(intptr_t)(ws+3512) = v8350;
	i8 v8351 = (i8)(intptr_t)(f106_MidStore);

	((void(*)(void))(intptr_t)v8351)();

	i8 v8352 = *(i8*)(intptr_t)(ws+3520);
	i8 v8353 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8353 = v8352;

	i8 v8354 = (i8)(intptr_t)(ws+3424);
	i8 v8355 = *(i8*)(intptr_t)v8354;
	*(i8*)(intptr_t)(ws+3496) = v8355;
	i8 v8356 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8356)();

	i1 v8357 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8357;
	i8 v8358 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8358;
	i8 v8359 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8359)();

	i1 v8360 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8360;
	i8 v8361 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8361;
	i8 v8362 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8362)();

}
	void f234_UndoLValue(void);
	void f270_CheckExpressionType(void);
	void f132_MidDeref(void);
	void f106_MidStore(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_4 workspace at ws+3392 length ws+48
void f316_reduce_4(void) {

	i8 v8363 = (i8)(intptr_t)(ws+3336);
	i8 v8364 = *(i8*)(intptr_t)v8363;
	i8 v8365 = v8364+(+24);
	i8 v8366 = *(i8*)(intptr_t)v8365;
	i8 v8367 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8367 = v8366;

	i8 v8368 = (i8)(intptr_t)(ws+3336);
	i8 v8369 = *(i8*)(intptr_t)v8368;
	*(i8*)(intptr_t)(ws+3440) = v8369;
	i8 v8370 = (i8)(intptr_t)(f234_UndoLValue);

	((void(*)(void))(intptr_t)v8370)();

	i8 v8371 = *(i8*)(intptr_t)(ws+3448);
	i8 v8372 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8372 = v8371;

	i8 v8373 = (i8)(intptr_t)(ws+3400);
	i8 v8374 = *(i8*)(intptr_t)v8373;
	i8 v8375 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8375 = v8374;

	i8 v8376 = (i8)(intptr_t)(ws+3320);
	i8 v8377 = *(i8*)(intptr_t)v8376;
	*(i8*)(intptr_t)(ws+3504) = v8377;
	i8 v8378 = (i8)(intptr_t)(ws+3392);
	i8 v8379 = *(i8*)(intptr_t)v8378;
	*(i8*)(intptr_t)(ws+3512) = v8379;
	i8 v8380 = (i8)(intptr_t)(f270_CheckExpressionType);

	((void(*)(void))(intptr_t)v8380)();

	i8 v8381 = (i8)(intptr_t)(ws+3392);
	i8 v8382 = *(i8*)(intptr_t)v8381;
	i8 v8383 = v8382+(+48);
	i2 v8384 = *(i2*)(intptr_t)v8383;
	i1 v8385 = v8384;
	i8 v8386 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v8386 = v8385;

	i8 v8387 = (i8)(intptr_t)(ws+3416);
	i1 v8388 = *(i1*)(intptr_t)v8387;
	*(i1*)(intptr_t)(ws+3552) = v8388;
	i8 v8389 = (i8)(intptr_t)(ws+3408);
	i8 v8390 = *(i8*)(intptr_t)v8389;
	*(i8*)(intptr_t)(ws+3560) = v8390;
	i8 v8391 = (i8)(intptr_t)(f132_MidDeref);

	((void(*)(void))(intptr_t)v8391)();

	i8 v8392 = *(i8*)(intptr_t)(ws+3568);
	i8 v8393 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8393 = v8392;

	i8 v8394 = (i8)(intptr_t)(ws+3416);
	i1 v8395 = *(i1*)(intptr_t)v8394;
	*(i1*)(intptr_t)(ws+3496) = v8395;
	i8 v8396 = (i8)(intptr_t)(ws+3320);
	i8 v8397 = *(i8*)(intptr_t)v8396;
	*(i8*)(intptr_t)(ws+3504) = v8397;
	i8 v8398 = (i8)(intptr_t)(ws+3424);
	i8 v8399 = *(i8*)(intptr_t)v8398;
	*(i8*)(intptr_t)(ws+3512) = v8399;
	i8 v8400 = (i8)(intptr_t)(f106_MidStore);

	((void(*)(void))(intptr_t)v8400)();

	i8 v8401 = *(i8*)(intptr_t)(ws+3520);
	i8 v8402 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8402 = v8401;

	i8 v8403 = (i8)(intptr_t)(ws+3432);
	i8 v8404 = *(i8*)(intptr_t)v8403;
	*(i8*)(intptr_t)(ws+3496) = v8404;
	i8 v8405 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8405)();

	i1 v8406 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8406;
	i8 v8407 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8407;
	i8 v8408 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8408)();

	i1 v8409 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8409;
	i8 v8410 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8410;
	i8 v8411 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8411)();

}
	void f288_TerminateNormalLoop(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_5 workspace at ws+3392 length ws+0
void f317_reduce_5(void) {

	i8 v8412 = (i8)(intptr_t)(ws+3336);
	i8 v8413 = *(i8*)(intptr_t)v8412;
	*(i8*)(intptr_t)(ws+3392) = v8413;
	i8 v8414 = (i8)(intptr_t)(f288_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v8414)();

	i1 v8415 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v8415;
	i8 v8416 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8416;
	i8 v8417 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8417)();

	i1 v8418 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v8418;
	i8 v8419 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8419;
	i8 v8420 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8420)();

}
	void f287_BeginNormalLoop(void);
	void f108_MidLabel(void);
	void f258_Generate(void);

// reduce_6 workspace at ws+3392 length ws+16
void f318_reduce_6(void) {

	i8 v8421 = (i8)(intptr_t)(f287_BeginNormalLoop);

	((void(*)(void))(intptr_t)v8421)();

	i8 v8422 = *(i8*)(intptr_t)(ws+3408);
	i8 v8423 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8423 = v8422;

	i8 v8424 = (i8)(intptr_t)(ws+3392);
	i8 v8425 = *(i8*)(intptr_t)v8424;
	i8 v8426 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8426 = v8425;

	i8 v8427 = (i8)(intptr_t)(ws+62);
	i2 v8428 = *(i2*)(intptr_t)v8427;
	*(i2*)(intptr_t)(ws+3480) = v8428;
	i8 v8429 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8429)();

	i8 v8430 = *(i8*)(intptr_t)(ws+3488);
	i8 v8431 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8431 = v8430;

	i8 v8432 = (i8)(intptr_t)(ws+3400);
	i8 v8433 = *(i8*)(intptr_t)v8432;
	*(i8*)(intptr_t)(ws+3496) = v8433;
	i8 v8434 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8434)();

}
	void f288_TerminateNormalLoop(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_7 workspace at ws+3392 length ws+0
void f319_reduce_7(void) {

	i8 v8435 = (i8)(intptr_t)(ws+3336);
	i8 v8436 = *(i8*)(intptr_t)v8435;
	*(i8*)(intptr_t)(ws+3392) = v8436;
	i8 v8437 = (i8)(intptr_t)(f288_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v8437)();

	i1 v8438 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v8438;
	i8 v8439 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8439;
	i8 v8440 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8440)();

	i1 v8441 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v8441;
	i8 v8442 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8442;
	i8 v8443 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8443)();

}
	void f287_BeginNormalLoop(void);
	void f108_MidLabel(void);
	void f258_Generate(void);

// reduce_8 workspace at ws+3392 length ws+16
void f320_reduce_8(void) {

	i8 v8444 = (i8)(intptr_t)(f287_BeginNormalLoop);

	((void(*)(void))(intptr_t)v8444)();

	i8 v8445 = *(i8*)(intptr_t)(ws+3408);
	i8 v8446 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8446 = v8445;

	i8 v8447 = (i8)(intptr_t)(ws+3392);
	i8 v8448 = *(i8*)(intptr_t)v8447;
	i8 v8449 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8449 = v8448;

	i8 v8450 = (i8)(intptr_t)(ws+62);
	i2 v8451 = *(i2*)(intptr_t)v8450;
	*(i2*)(intptr_t)(ws+3480) = v8451;
	i8 v8452 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8452)();

	i8 v8453 = *(i8*)(intptr_t)(ws+3488);
	i8 v8454 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8454 = v8453;

	i8 v8455 = (i8)(intptr_t)(ws+3400);
	i8 v8456 = *(i8*)(intptr_t)v8455;
	*(i8*)(intptr_t)(ws+3496) = v8456;
	i8 v8457 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8457)();

}
	void f237_AllocLabel(void);
	void f237_AllocLabel(void);
	void f259_GenerateConditional(void);
	void f303_yy_destructor(void);

// reduce_9 workspace at ws+3392 length ws+6
void f321_reduce_9(void) {

	i8 v8458 = (i8)(intptr_t)(ws+3328);
	i8 v8459 = *(i8*)(intptr_t)v8458;
	i8 v8460 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8460 = v8459;

	i8 v8461 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v8461)();

	i2 v8462 = *(i2*)(intptr_t)(ws+3480);
	i8 v8463 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v8463 = v8462;

	i8 v8464 = (i8)(intptr_t)(ws+3392);
	i2 v8465 = *(i2*)(intptr_t)v8464;
	i8 v8466 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v8466 = v8465;

	i8 v8467 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v8467)();

	i2 v8468 = *(i2*)(intptr_t)(ws+3480);
	i8 v8469 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v8469 = v8468;

	i8 v8470 = (i8)(intptr_t)(ws+3396);
	i2 v8471 = *(i2*)(intptr_t)v8470;
	i8 v8472 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8472 = v8471;

	i8 v8473 = (i8)(intptr_t)(ws+3394);
	i2 v8474 = *(i2*)(intptr_t)v8473;
	i8 v8475 = (i8)(intptr_t)(ws+3320);
	i8 v8476 = *(i8*)(intptr_t)v8475;
	*(i2*)(intptr_t)v8476 = v8474;

	i8 v8477 = (i8)(intptr_t)(ws+60);
	i2 v8478 = *(i2*)(intptr_t)v8477;
	i8 v8479 = (i8)(intptr_t)(ws+3320);
	i8 v8480 = *(i8*)(intptr_t)v8479;
	i8 v8481 = v8480+(+2);
	*(i2*)(intptr_t)v8481 = v8478;

	i8 v8482 = (i8)(intptr_t)(ws+3394);
	i2 v8483 = *(i2*)(intptr_t)v8482;
	i8 v8484 = (i8)(intptr_t)(ws+3320);
	i8 v8485 = *(i8*)(intptr_t)v8484;
	i8 v8486 = v8485+(+4);
	*(i2*)(intptr_t)v8486 = v8483;

	i8 v8487 = (i8)(intptr_t)(ws+3320);
	i8 v8488 = *(i8*)(intptr_t)v8487;
	*(i8*)(intptr_t)(ws+3400) = v8488;
	i8 v8489 = (i8)(intptr_t)(f259_GenerateConditional);

	((void(*)(void))(intptr_t)v8489)();

	i8 v8490 = (i8)(intptr_t)(ws+60);
	i2 v8491 = *(i2*)(intptr_t)v8490;
	i8 v8492 = (i8)(intptr_t)(ws+3304);
	i8 v8493 = *(i8*)(intptr_t)v8492;
	i8 v8494 = v8493+(+2);
	*(i2*)(intptr_t)v8494 = v8491;

	i1 v8495 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v8495;
	i8 v8496 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8496;
	i8 v8497 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8497)();

}
const i1 c01_s0174[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x62,0x72,0x65,0x61,0x6b,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f120_MidJump(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);

// reduce_10 workspace at ws+3392 length ws+8
void f322_reduce_10(void) {

	i8 v8498 = (i8)(intptr_t)(ws+60);
	i2 v8499 = *(i2*)(intptr_t)v8498;
	i2 v8500 = (i2)+0;
	if (v8499==v8500) goto c01_06bc; else goto c01_06bd;

c01_06bc:;

	i8 v8501 = (i8)(intptr_t)c01_s0174;
	*(i8*)(intptr_t)(ws+3672) = v8501;
	i8 v8502 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8502)();

c01_06bd:;

c01_06b9:;

	i8 v8503 = (i8)(intptr_t)(ws+60);
	i2 v8504 = *(i2*)(intptr_t)v8503;
	*(i2*)(intptr_t)(ws+3424) = v8504;
	i8 v8505 = (i8)(intptr_t)(f120_MidJump);

	((void(*)(void))(intptr_t)v8505)();

	i8 v8506 = *(i8*)(intptr_t)(ws+3432);
	i8 v8507 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8507 = v8506;

	i8 v8508 = (i8)(intptr_t)(ws+3392);
	i8 v8509 = *(i8*)(intptr_t)v8508;
	*(i8*)(intptr_t)(ws+3496) = v8509;
	i8 v8510 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8510)();

	i1 v8511 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8511;
	i8 v8512 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8512;
	i8 v8513 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8513)();

}
const i1 c01_s0175[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x63,0x6f,0x6e,0x74,0x69,0x6e,0x75,0x65,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f120_MidJump(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);

// reduce_11 workspace at ws+3392 length ws+8
void f323_reduce_11(void) {

	i8 v8514 = (i8)(intptr_t)(ws+62);
	i2 v8515 = *(i2*)(intptr_t)v8514;
	i2 v8516 = (i2)+0;
	if (v8515==v8516) goto c01_06c1; else goto c01_06c2;

c01_06c1:;

	i8 v8517 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+3672) = v8517;
	i8 v8518 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8518)();

c01_06c2:;

c01_06be:;

	i8 v8519 = (i8)(intptr_t)(ws+62);
	i2 v8520 = *(i2*)(intptr_t)v8519;
	*(i2*)(intptr_t)(ws+3424) = v8520;
	i8 v8521 = (i8)(intptr_t)(f120_MidJump);

	((void(*)(void))(intptr_t)v8521)();

	i8 v8522 = *(i8*)(intptr_t)(ws+3432);
	i8 v8523 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8523 = v8522;

	i8 v8524 = (i8)(intptr_t)(ws+3392);
	i8 v8525 = *(i8*)(intptr_t)v8524;
	*(i8*)(intptr_t)(ws+3496) = v8525;
	i8 v8526 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8526)();

	i1 v8527 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8527;
	i8 v8528 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8528;
	i8 v8529 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8529)();

}
	void f108_MidLabel(void);
	void f258_Generate(void);
	void f37_Free(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_12 workspace at ws+3392 length ws+16
void f324_reduce_12(void) {

	i8 v8530 = (i8)(intptr_t)(ws+64);
	i8 v8531 = *(i8*)(intptr_t)v8530;
	i2 v8532 = *(i2*)(intptr_t)v8531;
	*(i2*)(intptr_t)(ws+3480) = v8532;
	i8 v8533 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8533)();

	i8 v8534 = *(i8*)(intptr_t)(ws+3488);
	i8 v8535 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8535 = v8534;

	i8 v8536 = (i8)(intptr_t)(ws+3392);
	i8 v8537 = *(i8*)(intptr_t)v8536;
	*(i8*)(intptr_t)(ws+3496) = v8537;
	i8 v8538 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8538)();

	i8 v8539 = (i8)(intptr_t)(ws+64);
	i8 v8540 = *(i8*)(intptr_t)v8539;
	i8 v8541 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8541 = v8540;

	i8 v8542 = (i8)(intptr_t)(ws+64);
	i8 v8543 = *(i8*)(intptr_t)v8542;
	i8 v8544 = v8543+(+8);
	i8 v8545 = *(i8*)(intptr_t)v8544;
	i8 v8546 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v8546 = v8545;

	i8 v8547 = (i8)(intptr_t)(ws+3400);
	i8 v8548 = *(i8*)(intptr_t)v8547;
	*(i8*)(intptr_t)(ws+3704) = v8548;
	i8 v8549 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8549)();

	i1 v8550 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v8550;
	i8 v8551 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v8551;
	i8 v8552 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8552)();

	i1 v8553 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v8553;
	i8 v8554 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8554;
	i8 v8555 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8555)();

	i1 v8556 = (i1)+12;
	*(i1*)(intptr_t)(ws+3504) = v8556;
	i8 v8557 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8557;
	i8 v8558 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8558)();

}
	void f70_InternalAlloc(void);
	void f237_AllocLabel(void);

// reduce_13 workspace at ws+3392 length ws+18
void f325_reduce_13(void) {

	i8 v8559 = (i8)+16;
	*(i8*)(intptr_t)(ws+3664) = v8559;
	i8 v8560 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v8560)();

	i8 v8561 = *(i8*)(intptr_t)(ws+3672);
	i8 v8562 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8562 = v8561;

	i8 v8563 = (i8)(intptr_t)(ws+3392);
	i8 v8564 = *(i8*)(intptr_t)v8563;
	i8 v8565 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8565 = v8564;

	i8 v8566 = (i8)(intptr_t)(ws+64);
	i8 v8567 = *(i8*)(intptr_t)v8566;
	i8 v8568 = (i8)(intptr_t)(ws+3400);
	i8 v8569 = *(i8*)(intptr_t)v8568;
	i8 v8570 = v8569+(+8);
	*(i8*)(intptr_t)v8570 = v8567;

	i8 v8571 = (i8)(intptr_t)(ws+3400);
	i8 v8572 = *(i8*)(intptr_t)v8571;
	i8 v8573 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v8573 = v8572;

	i8 v8574 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v8574)();

	i2 v8575 = *(i2*)(intptr_t)(ws+3480);
	i8 v8576 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v8576 = v8575;

	i8 v8577 = (i8)(intptr_t)(ws+3408);
	i2 v8578 = *(i2*)(intptr_t)v8577;
	i8 v8579 = (i8)(intptr_t)(ws+64);
	i8 v8580 = *(i8*)(intptr_t)v8579;
	*(i2*)(intptr_t)v8580 = v8578;

}
	void f237_AllocLabel(void);
	void f237_AllocLabel(void);
	void f259_GenerateConditional(void);

// reduce_14 workspace at ws+3392 length ws+8
void f326_reduce_14(void) {

	i8 v8581 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v8581)();

	i2 v8582 = *(i2*)(intptr_t)(ws+3480);
	i8 v8583 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v8583 = v8582;

	i8 v8584 = (i8)(intptr_t)(ws+3392);
	i2 v8585 = *(i2*)(intptr_t)v8584;
	i8 v8586 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v8586 = v8585;

	i8 v8587 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v8587)();

	i2 v8588 = *(i2*)(intptr_t)(ws+3480);
	i8 v8589 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v8589 = v8588;

	i8 v8590 = (i8)(intptr_t)(ws+3396);
	i2 v8591 = *(i2*)(intptr_t)v8590;
	i8 v8592 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v8592 = v8591;

	i8 v8593 = (i8)(intptr_t)(ws+3394);
	i2 v8594 = *(i2*)(intptr_t)v8593;
	i8 v8595 = (i8)(intptr_t)(ws+64);
	i8 v8596 = *(i8*)(intptr_t)v8595;
	i8 v8597 = v8596+(+2);
	*(i2*)(intptr_t)v8597 = v8594;

	i8 v8598 = (i8)(intptr_t)(ws+3398);
	i2 v8599 = *(i2*)(intptr_t)v8598;
	i8 v8600 = (i8)(intptr_t)(ws+64);
	i8 v8601 = *(i8*)(intptr_t)v8600;
	i8 v8602 = v8601+(+4);
	*(i2*)(intptr_t)v8602 = v8599;

	i8 v8603 = (i8)(intptr_t)(ws+3394);
	i2 v8604 = *(i2*)(intptr_t)v8603;
	i8 v8605 = (i8)(intptr_t)(ws+3312);
	i8 v8606 = *(i8*)(intptr_t)v8605;
	*(i2*)(intptr_t)v8606 = v8604;

	i8 v8607 = (i8)(intptr_t)(ws+3398);
	i2 v8608 = *(i2*)(intptr_t)v8607;
	i8 v8609 = (i8)(intptr_t)(ws+3312);
	i8 v8610 = *(i8*)(intptr_t)v8609;
	i8 v8611 = v8610+(+2);
	*(i2*)(intptr_t)v8611 = v8608;

	i8 v8612 = (i8)(intptr_t)(ws+3394);
	i2 v8613 = *(i2*)(intptr_t)v8612;
	i8 v8614 = (i8)(intptr_t)(ws+3312);
	i8 v8615 = *(i8*)(intptr_t)v8614;
	i8 v8616 = v8615+(+4);
	*(i2*)(intptr_t)v8616 = v8613;

	i8 v8617 = (i8)(intptr_t)(ws+3312);
	i8 v8618 = *(i8*)(intptr_t)v8617;
	*(i8*)(intptr_t)(ws+3400) = v8618;
	i8 v8619 = (i8)(intptr_t)(f259_GenerateConditional);

	((void(*)(void))(intptr_t)v8619)();

}
	void f108_MidLabel(void);
	void f258_Generate(void);

// reduce_15 workspace at ws+3392 length ws+8
void f327_reduce_15(void) {

	i8 v8620 = (i8)(intptr_t)(ws+64);
	i8 v8621 = *(i8*)(intptr_t)v8620;
	i8 v8622 = v8621+(+4);
	i2 v8623 = *(i2*)(intptr_t)v8622;
	*(i2*)(intptr_t)(ws+3480) = v8623;
	i8 v8624 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8624)();

	i8 v8625 = *(i8*)(intptr_t)(ws+3488);
	i8 v8626 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8626 = v8625;

	i8 v8627 = (i8)(intptr_t)(ws+3392);
	i8 v8628 = *(i8*)(intptr_t)v8627;
	*(i8*)(intptr_t)(ws+3496) = v8628;
	i8 v8629 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8629)();

}
	void f120_MidJump(void);
	void f258_Generate(void);
	void f108_MidLabel(void);
	void f258_Generate(void);

// reduce_16 workspace at ws+3392 length ws+16
void f328_reduce_16(void) {

	i8 v8630 = (i8)(intptr_t)(ws+64);
	i8 v8631 = *(i8*)(intptr_t)v8630;
	i2 v8632 = *(i2*)(intptr_t)v8631;
	*(i2*)(intptr_t)(ws+3424) = v8632;
	i8 v8633 = (i8)(intptr_t)(f120_MidJump);

	((void(*)(void))(intptr_t)v8633)();

	i8 v8634 = *(i8*)(intptr_t)(ws+3432);
	i8 v8635 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8635 = v8634;

	i8 v8636 = (i8)(intptr_t)(ws+3392);
	i8 v8637 = *(i8*)(intptr_t)v8636;
	*(i8*)(intptr_t)(ws+3496) = v8637;
	i8 v8638 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8638)();

	i8 v8639 = (i8)(intptr_t)(ws+64);
	i8 v8640 = *(i8*)(intptr_t)v8639;
	i8 v8641 = v8640+(+4);
	i2 v8642 = *(i2*)(intptr_t)v8641;
	*(i2*)(intptr_t)(ws+3480) = v8642;
	i8 v8643 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8643)();

	i8 v8644 = *(i8*)(intptr_t)(ws+3488);
	i8 v8645 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8645 = v8644;

	i8 v8646 = (i8)(intptr_t)(ws+3400);
	i8 v8647 = *(i8*)(intptr_t)v8646;
	*(i8*)(intptr_t)(ws+3496) = v8647;
	i8 v8648 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8648)();

}
	void f120_MidJump(void);
	void f258_Generate(void);
	void f108_MidLabel(void);
	void f258_Generate(void);

// reduce_17 workspace at ws+3392 length ws+16
void f329_reduce_17(void) {

	i8 v8649 = (i8)(intptr_t)(ws+64);
	i8 v8650 = *(i8*)(intptr_t)v8649;
	i2 v8651 = *(i2*)(intptr_t)v8650;
	*(i2*)(intptr_t)(ws+3424) = v8651;
	i8 v8652 = (i8)(intptr_t)(f120_MidJump);

	((void(*)(void))(intptr_t)v8652)();

	i8 v8653 = *(i8*)(intptr_t)(ws+3432);
	i8 v8654 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8654 = v8653;

	i8 v8655 = (i8)(intptr_t)(ws+3392);
	i8 v8656 = *(i8*)(intptr_t)v8655;
	*(i8*)(intptr_t)(ws+3496) = v8656;
	i8 v8657 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8657)();

	i8 v8658 = (i8)(intptr_t)(ws+64);
	i8 v8659 = *(i8*)(intptr_t)v8658;
	i8 v8660 = v8659+(+4);
	i2 v8661 = *(i2*)(intptr_t)v8660;
	*(i2*)(intptr_t)(ws+3480) = v8661;
	i8 v8662 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8662)();

	i8 v8663 = *(i8*)(intptr_t)(ws+3488);
	i8 v8664 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8664 = v8663;

	i8 v8665 = (i8)(intptr_t)(ws+3400);
	i8 v8666 = *(i8*)(intptr_t)v8665;
	*(i8*)(intptr_t)(ws+3496) = v8666;
	i8 v8667 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8667)();

}
	void f108_MidLabel(void);
	void f258_Generate(void);
	void f108_MidLabel(void);
	void f258_Generate(void);
	void f127_MidEndcase(void);
	void f258_Generate(void);
	void f37_Free(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_18 workspace at ws+3392 length ws+32
void f330_reduce_18(void) {

	i8 v8668 = (i8)(intptr_t)(ws+72);
	i8 v8669 = *(i8*)(intptr_t)v8668;
	i8 v8670 = v8669+(+17);
	i1 v8671 = *(i1*)(intptr_t)v8670;
	i1 v8672 = (i1)+0;
	if (v8671==v8672) goto c01_06ca; else goto c01_06c9;

c01_06ca:;

	i8 v8673 = (i8)(intptr_t)(ws+72);
	i8 v8674 = *(i8*)(intptr_t)v8673;
	i2 v8675 = *(i2*)(intptr_t)v8674;
	i2 v8676 = (i2)+0;
	if (v8675==v8676) goto c01_06c9; else goto c01_06c8;

c01_06c8:;

	i8 v8677 = (i8)(intptr_t)(ws+72);
	i8 v8678 = *(i8*)(intptr_t)v8677;
	i2 v8679 = *(i2*)(intptr_t)v8678;
	*(i2*)(intptr_t)(ws+3480) = v8679;
	i8 v8680 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8680)();

	i8 v8681 = *(i8*)(intptr_t)(ws+3488);
	i8 v8682 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8682 = v8681;

	i8 v8683 = (i8)(intptr_t)(ws+3392);
	i8 v8684 = *(i8*)(intptr_t)v8683;
	*(i8*)(intptr_t)(ws+3496) = v8684;
	i8 v8685 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8685)();

c01_06c9:;

c01_06c3:;

	i8 v8686 = (i8)(intptr_t)(ws+72);
	i8 v8687 = *(i8*)(intptr_t)v8686;
	i8 v8688 = v8687+(+2);
	i2 v8689 = *(i2*)(intptr_t)v8688;
	*(i2*)(intptr_t)(ws+3480) = v8689;
	i8 v8690 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8690)();

	i8 v8691 = *(i8*)(intptr_t)(ws+3488);
	i8 v8692 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8692 = v8691;

	i8 v8693 = (i8)(intptr_t)(ws+3400);
	i8 v8694 = *(i8*)(intptr_t)v8693;
	*(i8*)(intptr_t)(ws+3496) = v8694;
	i8 v8695 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8695)();

	i8 v8696 = (i8)(intptr_t)(ws+72);
	i8 v8697 = *(i8*)(intptr_t)v8696;
	i8 v8698 = v8697+(+16);
	i1 v8699 = *(i1*)(intptr_t)v8698;
	*(i1*)(intptr_t)(ws+3424) = v8699;
	i8 v8700 = (i8)(intptr_t)(f127_MidEndcase);

	((void(*)(void))(intptr_t)v8700)();

	i8 v8701 = *(i8*)(intptr_t)(ws+3432);
	i8 v8702 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8702 = v8701;

	i8 v8703 = (i8)(intptr_t)(ws+3408);
	i8 v8704 = *(i8*)(intptr_t)v8703;
	*(i8*)(intptr_t)(ws+3496) = v8704;
	i8 v8705 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8705)();

	i8 v8706 = (i8)(intptr_t)(ws+72);
	i8 v8707 = *(i8*)(intptr_t)v8706;
	i8 v8708 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8708 = v8707;

	i8 v8709 = (i8)(intptr_t)(ws+3416);
	i8 v8710 = *(i8*)(intptr_t)v8709;
	i8 v8711 = v8710+(+8);
	i8 v8712 = *(i8*)(intptr_t)v8711;
	i8 v8713 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v8713 = v8712;

	i8 v8714 = (i8)(intptr_t)(ws+3416);
	i8 v8715 = *(i8*)(intptr_t)v8714;
	*(i8*)(intptr_t)(ws+3704) = v8715;
	i8 v8716 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8716)();

	i1 v8717 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v8717;
	i8 v8718 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8718;
	i8 v8719 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8719)();

	i1 v8720 = (i1)+65;
	*(i1*)(intptr_t)(ws+3504) = v8720;
	i8 v8721 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8721;
	i8 v8722 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8722)();

	i1 v8723 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8723;
	i8 v8724 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8724;
	i8 v8725 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8725)();

}
	void f70_InternalAlloc(void);
	void f237_AllocLabel(void);
	void f229_IsNum(void);
const i1 c01_s0176[] = { 0x63,0x61,0x73,0x65,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x73,0x20,0x6f,0x6e,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f167_NodeWidth(void);
	void f163_MidStartcase(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);

// reduce_19 workspace at ws+3392 length ws+32
void f331_reduce_19(void) {

	i8 v8726 = (i8)+18;
	*(i8*)(intptr_t)(ws+3664) = v8726;
	i8 v8727 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v8727)();

	i8 v8728 = *(i8*)(intptr_t)(ws+3672);
	i8 v8729 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8729 = v8728;

	i8 v8730 = (i8)(intptr_t)(ws+3392);
	i8 v8731 = *(i8*)(intptr_t)v8730;
	i8 v8732 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8732 = v8731;

	i8 v8733 = (i8)(intptr_t)(ws+72);
	i8 v8734 = *(i8*)(intptr_t)v8733;
	i8 v8735 = (i8)(intptr_t)(ws+3400);
	i8 v8736 = *(i8*)(intptr_t)v8735;
	i8 v8737 = v8736+(+8);
	*(i8*)(intptr_t)v8737 = v8734;

	i8 v8738 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v8738)();

	i2 v8739 = *(i2*)(intptr_t)(ws+3480);
	i8 v8740 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v8740 = v8739;

	i8 v8741 = (i8)(intptr_t)(ws+3408);
	i2 v8742 = *(i2*)(intptr_t)v8741;
	i8 v8743 = (i8)(intptr_t)(ws+3400);
	i8 v8744 = *(i8*)(intptr_t)v8743;
	i8 v8745 = v8744+(+2);
	*(i2*)(intptr_t)v8745 = v8742;

	i8 v8746 = (i8)(intptr_t)(ws+3400);
	i8 v8747 = *(i8*)(intptr_t)v8746;
	i8 v8748 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v8748 = v8747;

	i8 v8749 = (i8)(intptr_t)(ws+3320);
	i8 v8750 = *(i8*)(intptr_t)v8749;
	i8 v8751 = v8750+(+24);
	i8 v8752 = *(i8*)(intptr_t)v8751;
	*(i8*)(intptr_t)(ws+3568) = v8752;
	i8 v8753 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v8753)();

	i1 v8754 = *(i1*)(intptr_t)(ws+3576);
	i8 v8755 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v8755 = v8754;

	i8 v8756 = (i8)(intptr_t)(ws+3410);
	i1 v8757 = *(i1*)(intptr_t)v8756;
	i1 v8758 = (i1)+0;
	if (v8757==v8758) goto c01_06ce; else goto c01_06cf;

c01_06ce:;

	i8 v8759 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+3672) = v8759;
	i8 v8760 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8760)();

c01_06cf:;

c01_06cb:;

	i8 v8761 = (i8)(intptr_t)(ws+3320);
	i8 v8762 = *(i8*)(intptr_t)v8761;
	*(i8*)(intptr_t)(ws+3480) = v8762;
	i8 v8763 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8763)();

	i1 v8764 = *(i1*)(intptr_t)(ws+3488);
	i8 v8765 = (i8)(intptr_t)(ws+3411);
	*(i1*)(intptr_t)v8765 = v8764;

	i8 v8766 = (i8)(intptr_t)(ws+3411);
	i1 v8767 = *(i1*)(intptr_t)v8766;
	i8 v8768 = (i8)(intptr_t)(ws+3400);
	i8 v8769 = *(i8*)(intptr_t)v8768;
	i8 v8770 = v8769+(+16);
	*(i1*)(intptr_t)v8770 = v8767;

	i8 v8771 = (i8)(intptr_t)(ws+3400);
	i8 v8772 = *(i8*)(intptr_t)v8771;
	i8 v8773 = v8772+(+16);
	i1 v8774 = *(i1*)(intptr_t)v8773;
	*(i1*)(intptr_t)(ws+3424) = v8774;
	i8 v8775 = (i8)(intptr_t)(ws+3320);
	i8 v8776 = *(i8*)(intptr_t)v8775;
	*(i8*)(intptr_t)(ws+3432) = v8776;
	i8 v8777 = (i8)(intptr_t)(f163_MidStartcase);

	((void(*)(void))(intptr_t)v8777)();

	i8 v8778 = *(i8*)(intptr_t)(ws+3440);
	i8 v8779 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8779 = v8778;

	i8 v8780 = (i8)(intptr_t)(ws+3416);
	i8 v8781 = *(i8*)(intptr_t)v8780;
	*(i8*)(intptr_t)(ws+3496) = v8781;
	i8 v8782 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8782)();

	i1 v8783 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v8783;
	i8 v8784 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8784;
	i8 v8785 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8785)();

}
const i1 c01_s0177[] = { 0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x6d,0x75,0x73,0x74,0x20,0x67,0x6f,0x20,0x6c,0x61,0x73,0x74,0 };
	void f77_SimpleError(void);
	void f120_MidJump(void);
	void f258_Generate(void);
	void f108_MidLabel(void);
	void f258_Generate(void);
	void f237_AllocLabel(void);
	void f119_MidWhencase(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);

// reduce_20 workspace at ws+3392 length ws+32
void f332_reduce_20(void) {

	i8 v8786 = (i8)(intptr_t)(ws+72);
	i8 v8787 = *(i8*)(intptr_t)v8786;
	i8 v8788 = v8787+(+17);
	i1 v8789 = *(i1*)(intptr_t)v8788;
	i1 v8790 = (i1)+0;
	if (v8789==v8790) goto c01_06d4; else goto c01_06d3;

c01_06d3:;

	i8 v8791 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+3672) = v8791;
	i8 v8792 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8792)();

c01_06d4:;

c01_06d0:;

	i8 v8793 = (i8)(intptr_t)(ws+72);
	i8 v8794 = *(i8*)(intptr_t)v8793;
	i2 v8795 = *(i2*)(intptr_t)v8794;
	i2 v8796 = (i2)+0;
	if (v8795==v8796) goto c01_06d9; else goto c01_06d8;

c01_06d8:;

	i8 v8797 = (i8)(intptr_t)(ws+72);
	i8 v8798 = *(i8*)(intptr_t)v8797;
	i8 v8799 = v8798+(+2);
	i2 v8800 = *(i2*)(intptr_t)v8799;
	*(i2*)(intptr_t)(ws+3424) = v8800;
	i8 v8801 = (i8)(intptr_t)(f120_MidJump);

	((void(*)(void))(intptr_t)v8801)();

	i8 v8802 = *(i8*)(intptr_t)(ws+3432);
	i8 v8803 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8803 = v8802;

	i8 v8804 = (i8)(intptr_t)(ws+3392);
	i8 v8805 = *(i8*)(intptr_t)v8804;
	*(i8*)(intptr_t)(ws+3496) = v8805;
	i8 v8806 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8806)();

	i8 v8807 = (i8)(intptr_t)(ws+72);
	i8 v8808 = *(i8*)(intptr_t)v8807;
	i2 v8809 = *(i2*)(intptr_t)v8808;
	*(i2*)(intptr_t)(ws+3480) = v8809;
	i8 v8810 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8810)();

	i8 v8811 = *(i8*)(intptr_t)(ws+3488);
	i8 v8812 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8812 = v8811;

	i8 v8813 = (i8)(intptr_t)(ws+3400);
	i8 v8814 = *(i8*)(intptr_t)v8813;
	*(i8*)(intptr_t)(ws+3496) = v8814;
	i8 v8815 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8815)();

c01_06d9:;

c01_06d5:;

	i8 v8816 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v8816)();

	i2 v8817 = *(i2*)(intptr_t)(ws+3480);
	i8 v8818 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v8818 = v8817;

	i8 v8819 = (i8)(intptr_t)(ws+3408);
	i2 v8820 = *(i2*)(intptr_t)v8819;
	i8 v8821 = (i8)(intptr_t)(ws+72);
	i8 v8822 = *(i8*)(intptr_t)v8821;
	*(i2*)(intptr_t)v8822 = v8820;

	i8 v8823 = (i8)(intptr_t)(ws+72);
	i8 v8824 = *(i8*)(intptr_t)v8823;
	i8 v8825 = v8824+(+16);
	i1 v8826 = *(i1*)(intptr_t)v8825;
	*(i1*)(intptr_t)(ws+3424) = v8826;
	i8 v8827 = (i8)(intptr_t)(ws+3320);
	i4 v8828 = *(i4*)(intptr_t)v8827;
	*(i4*)(intptr_t)(ws+3428) = v8828;
	i8 v8829 = (i8)(intptr_t)(ws+72);
	i8 v8830 = *(i8*)(intptr_t)v8829;
	i2 v8831 = *(i2*)(intptr_t)v8830;
	*(i2*)(intptr_t)(ws+3432) = v8831;
	i8 v8832 = (i8)(intptr_t)(f119_MidWhencase);

	((void(*)(void))(intptr_t)v8832)();

	i8 v8833 = *(i8*)(intptr_t)(ws+3440);
	i8 v8834 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8834 = v8833;

	i8 v8835 = (i8)(intptr_t)(ws+3416);
	i8 v8836 = *(i8*)(intptr_t)v8835;
	*(i8*)(intptr_t)(ws+3496) = v8836;
	i8 v8837 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8837)();

	i1 v8838 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8838;
	i8 v8839 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8839;
	i8 v8840 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8840)();

}
const i1 c01_s0178[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f120_MidJump(void);
	void f258_Generate(void);
	void f108_MidLabel(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_21 workspace at ws+3392 length ws+16
void f333_reduce_21(void) {

	i8 v8841 = (i8)(intptr_t)(ws+72);
	i8 v8842 = *(i8*)(intptr_t)v8841;
	i8 v8843 = v8842+(+17);
	i1 v8844 = *(i1*)(intptr_t)v8843;
	i1 v8845 = (i1)+0;
	if (v8844==v8845) goto c01_06de; else goto c01_06dd;

c01_06dd:;

	i8 v8846 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+3672) = v8846;
	i8 v8847 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8847)();

c01_06de:;

c01_06da:;

	i8 v8848 = (i8)(intptr_t)(ws+72);
	i8 v8849 = *(i8*)(intptr_t)v8848;
	i2 v8850 = *(i2*)(intptr_t)v8849;
	i2 v8851 = (i2)+0;
	if (v8850==v8851) goto c01_06e3; else goto c01_06e2;

c01_06e2:;

	i8 v8852 = (i8)(intptr_t)(ws+72);
	i8 v8853 = *(i8*)(intptr_t)v8852;
	i8 v8854 = v8853+(+2);
	i2 v8855 = *(i2*)(intptr_t)v8854;
	*(i2*)(intptr_t)(ws+3424) = v8855;
	i8 v8856 = (i8)(intptr_t)(f120_MidJump);

	((void(*)(void))(intptr_t)v8856)();

	i8 v8857 = *(i8*)(intptr_t)(ws+3432);
	i8 v8858 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8858 = v8857;

	i8 v8859 = (i8)(intptr_t)(ws+3392);
	i8 v8860 = *(i8*)(intptr_t)v8859;
	*(i8*)(intptr_t)(ws+3496) = v8860;
	i8 v8861 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8861)();

	i8 v8862 = (i8)(intptr_t)(ws+72);
	i8 v8863 = *(i8*)(intptr_t)v8862;
	i2 v8864 = *(i2*)(intptr_t)v8863;
	*(i2*)(intptr_t)(ws+3480) = v8864;
	i8 v8865 = (i8)(intptr_t)(f108_MidLabel);

	((void(*)(void))(intptr_t)v8865)();

	i8 v8866 = *(i8*)(intptr_t)(ws+3488);
	i8 v8867 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8867 = v8866;

	i8 v8868 = (i8)(intptr_t)(ws+3400);
	i8 v8869 = *(i8*)(intptr_t)v8868;
	*(i8*)(intptr_t)(ws+3496) = v8869;
	i8 v8870 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v8870)();

c01_06e3:;

c01_06df:;

	i2 v8871 = (i2)+0;
	i8 v8872 = (i8)(intptr_t)(ws+72);
	i8 v8873 = *(i8*)(intptr_t)v8872;
	*(i2*)(intptr_t)v8873 = v8871;

	i1 v8874 = (i1)+1;
	i8 v8875 = (i8)(intptr_t)(ws+72);
	i8 v8876 = *(i8*)(intptr_t)v8875;
	i8 v8877 = v8876+(+17);
	*(i1*)(intptr_t)v8877 = v8874;

	i1 v8878 = (i1)+9;
	*(i1*)(intptr_t)(ws+3504) = v8878;
	i8 v8879 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8879;
	i8 v8880 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8880)();

	i1 v8881 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8881;
	i8 v8882 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8882;
	i8 v8883 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8883)();

}
	void f303_yy_destructor(void);

// reduce_22 workspace at ws+3392 length ws+0
void f334_reduce_22(void) {

	i8 v8884 = (i8)(intptr_t)(ws+3320);
	i8 v8885 = *(i8*)(intptr_t)v8884;
	i8 v8886 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8886 = v8885;

	i1 v8887 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v8887;
	i8 v8888 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8888;
	i8 v8889 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8889)();

}
	void f289_Negate(void);

// reduce_23 workspace at ws+3392 length ws+0
void f335_reduce_23(void) {

	i8 v8890 = (i8)(intptr_t)(ws+3312);
	i8 v8891 = *(i8*)(intptr_t)v8890;
	i8 v8892 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8892 = v8891;

	i8 v8893 = (i8)(intptr_t)(ws+3312);
	i8 v8894 = *(i8*)(intptr_t)v8893;
	*(i8*)(intptr_t)(ws+3392) = v8894;
	i8 v8895 = (i8)(intptr_t)(f289_Negate);

	((void(*)(void))(intptr_t)v8895)();

}
	void f105_MidBand(void);
	void f303_yy_destructor(void);

// reduce_24 workspace at ws+3392 length ws+8
void f336_reduce_24(void) {

	i8 v8896 = (i8)(intptr_t)(ws+3328);
	i8 v8897 = *(i8*)(intptr_t)v8896;
	*(i8*)(intptr_t)(ws+3400) = v8897;
	i8 v8898 = (i8)(intptr_t)(ws+3312);
	i8 v8899 = *(i8*)(intptr_t)v8898;
	*(i8*)(intptr_t)(ws+3408) = v8899;
	i2 v8900 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v8900;
	i2 v8901 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v8901;
	i2 v8902 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v8902;
	i1 v8903 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v8903;
	i8 v8904 = (i8)(intptr_t)(f105_MidBand);

	((void(*)(void))(intptr_t)v8904)();

	i8 v8905 = *(i8*)(intptr_t)(ws+3424);
	i8 v8906 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8906 = v8905;

	i8 v8907 = (i8)(intptr_t)(ws+3392);
	i8 v8908 = *(i8*)(intptr_t)v8907;
	i8 v8909 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8909 = v8908;

	i1 v8910 = (i1)+47;
	*(i1*)(intptr_t)(ws+3504) = v8910;
	i8 v8911 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8911;
	i8 v8912 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8912)();

}
	void f121_MidBor(void);
	void f303_yy_destructor(void);

// reduce_25 workspace at ws+3392 length ws+8
void f337_reduce_25(void) {

	i8 v8913 = (i8)(intptr_t)(ws+3328);
	i8 v8914 = *(i8*)(intptr_t)v8913;
	*(i8*)(intptr_t)(ws+3400) = v8914;
	i8 v8915 = (i8)(intptr_t)(ws+3312);
	i8 v8916 = *(i8*)(intptr_t)v8915;
	*(i8*)(intptr_t)(ws+3408) = v8916;
	i2 v8917 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v8917;
	i2 v8918 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v8918;
	i2 v8919 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v8919;
	i1 v8920 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v8920;
	i8 v8921 = (i8)(intptr_t)(f121_MidBor);

	((void(*)(void))(intptr_t)v8921)();

	i8 v8922 = *(i8*)(intptr_t)(ws+3424);
	i8 v8923 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8923 = v8922;

	i8 v8924 = (i8)(intptr_t)(ws+3392);
	i8 v8925 = *(i8*)(intptr_t)v8924;
	i8 v8926 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8926 = v8925;

	i1 v8927 = (i1)+48;
	*(i1*)(intptr_t)(ws+3504) = v8927;
	i8 v8928 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8928;
	i8 v8929 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8929)();

}
	void f290_ConditionalEq(void);
	void f303_yy_destructor(void);

// reduce_26 workspace at ws+3392 length ws+8
void f338_reduce_26(void) {

	i8 v8930 = (i8)(intptr_t)(ws+3328);
	i8 v8931 = *(i8*)(intptr_t)v8930;
	*(i8*)(intptr_t)(ws+3400) = v8931;
	i8 v8932 = (i8)(intptr_t)(ws+3312);
	i8 v8933 = *(i8*)(intptr_t)v8932;
	*(i8*)(intptr_t)(ws+3408) = v8933;
	i1 v8934 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v8934;
	i8 v8935 = (i8)(intptr_t)(f290_ConditionalEq);

	((void(*)(void))(intptr_t)v8935)();

	i8 v8936 = *(i8*)(intptr_t)(ws+3424);
	i8 v8937 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8937 = v8936;

	i8 v8938 = (i8)(intptr_t)(ws+3392);
	i8 v8939 = *(i8*)(intptr_t)v8938;
	i8 v8940 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8940 = v8939;

	i1 v8941 = (i1)+55;
	*(i1*)(intptr_t)(ws+3504) = v8941;
	i8 v8942 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8942;
	i8 v8943 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8943)();

}
	void f290_ConditionalEq(void);
	void f303_yy_destructor(void);

// reduce_27 workspace at ws+3392 length ws+8
void f339_reduce_27(void) {

	i8 v8944 = (i8)(intptr_t)(ws+3328);
	i8 v8945 = *(i8*)(intptr_t)v8944;
	*(i8*)(intptr_t)(ws+3400) = v8945;
	i8 v8946 = (i8)(intptr_t)(ws+3312);
	i8 v8947 = *(i8*)(intptr_t)v8946;
	*(i8*)(intptr_t)(ws+3408) = v8947;
	i1 v8948 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v8948;
	i8 v8949 = (i8)(intptr_t)(f290_ConditionalEq);

	((void(*)(void))(intptr_t)v8949)();

	i8 v8950 = *(i8*)(intptr_t)(ws+3424);
	i8 v8951 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8951 = v8950;

	i8 v8952 = (i8)(intptr_t)(ws+3392);
	i8 v8953 = *(i8*)(intptr_t)v8952;
	i8 v8954 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8954 = v8953;

	i1 v8955 = (i1)+56;
	*(i1*)(intptr_t)(ws+3504) = v8955;
	i8 v8956 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8956;
	i8 v8957 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8957)();

}
	void f291_ConditionalLt(void);
	void f303_yy_destructor(void);

// reduce_28 workspace at ws+3392 length ws+8
void f340_reduce_28(void) {

	i8 v8958 = (i8)(intptr_t)(ws+3328);
	i8 v8959 = *(i8*)(intptr_t)v8958;
	*(i8*)(intptr_t)(ws+3400) = v8959;
	i8 v8960 = (i8)(intptr_t)(ws+3312);
	i8 v8961 = *(i8*)(intptr_t)v8960;
	*(i8*)(intptr_t)(ws+3408) = v8961;
	i1 v8962 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v8962;
	i8 v8963 = (i8)(intptr_t)(f291_ConditionalLt);

	((void(*)(void))(intptr_t)v8963)();

	i8 v8964 = *(i8*)(intptr_t)(ws+3424);
	i8 v8965 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8965 = v8964;

	i8 v8966 = (i8)(intptr_t)(ws+3392);
	i8 v8967 = *(i8*)(intptr_t)v8966;
	i8 v8968 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8968 = v8967;

	i1 v8969 = (i1)+51;
	*(i1*)(intptr_t)(ws+3504) = v8969;
	i8 v8970 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8970;
	i8 v8971 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8971)();

}
	void f291_ConditionalLt(void);
	void f303_yy_destructor(void);

// reduce_29 workspace at ws+3392 length ws+8
void f341_reduce_29(void) {

	i8 v8972 = (i8)(intptr_t)(ws+3328);
	i8 v8973 = *(i8*)(intptr_t)v8972;
	*(i8*)(intptr_t)(ws+3400) = v8973;
	i8 v8974 = (i8)(intptr_t)(ws+3312);
	i8 v8975 = *(i8*)(intptr_t)v8974;
	*(i8*)(intptr_t)(ws+3408) = v8975;
	i1 v8976 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v8976;
	i8 v8977 = (i8)(intptr_t)(f291_ConditionalLt);

	((void(*)(void))(intptr_t)v8977)();

	i8 v8978 = *(i8*)(intptr_t)(ws+3424);
	i8 v8979 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8979 = v8978;

	i8 v8980 = (i8)(intptr_t)(ws+3392);
	i8 v8981 = *(i8*)(intptr_t)v8980;
	i8 v8982 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8982 = v8981;

	i1 v8983 = (i1)+54;
	*(i1*)(intptr_t)(ws+3504) = v8983;
	i8 v8984 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8984;
	i8 v8985 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8985)();

}
	void f291_ConditionalLt(void);
	void f303_yy_destructor(void);

// reduce_30 workspace at ws+3392 length ws+8
void f342_reduce_30(void) {

	i8 v8986 = (i8)(intptr_t)(ws+3312);
	i8 v8987 = *(i8*)(intptr_t)v8986;
	*(i8*)(intptr_t)(ws+3400) = v8987;
	i8 v8988 = (i8)(intptr_t)(ws+3328);
	i8 v8989 = *(i8*)(intptr_t)v8988;
	*(i8*)(intptr_t)(ws+3408) = v8989;
	i1 v8990 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v8990;
	i8 v8991 = (i8)(intptr_t)(f291_ConditionalLt);

	((void(*)(void))(intptr_t)v8991)();

	i8 v8992 = *(i8*)(intptr_t)(ws+3424);
	i8 v8993 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8993 = v8992;

	i8 v8994 = (i8)(intptr_t)(ws+3392);
	i8 v8995 = *(i8*)(intptr_t)v8994;
	i8 v8996 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8996 = v8995;

	i1 v8997 = (i1)+53;
	*(i1*)(intptr_t)(ws+3504) = v8997;
	i8 v8998 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8998;
	i8 v8999 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v8999)();

}
	void f291_ConditionalLt(void);
	void f303_yy_destructor(void);

// reduce_31 workspace at ws+3392 length ws+8
void f343_reduce_31(void) {

	i8 v9000 = (i8)(intptr_t)(ws+3312);
	i8 v9001 = *(i8*)(intptr_t)v9000;
	*(i8*)(intptr_t)(ws+3400) = v9001;
	i8 v9002 = (i8)(intptr_t)(ws+3328);
	i8 v9003 = *(i8*)(intptr_t)v9002;
	*(i8*)(intptr_t)(ws+3408) = v9003;
	i1 v9004 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9004;
	i8 v9005 = (i8)(intptr_t)(f291_ConditionalLt);

	((void(*)(void))(intptr_t)v9005)();

	i8 v9006 = *(i8*)(intptr_t)(ws+3424);
	i8 v9007 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9007 = v9006;

	i8 v9008 = (i8)(intptr_t)(ws+3392);
	i8 v9009 = *(i8*)(intptr_t)v9008;
	i8 v9010 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9010 = v9009;

	i1 v9011 = (i1)+52;
	*(i1*)(intptr_t)(ws+3504) = v9011;
	i8 v9012 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9012;
	i8 v9013 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9013)();

}
	void f123_MidConstant(void);

// reduce_32 workspace at ws+3392 length ws+8
void f344_reduce_32(void) {

	i8 v9014 = (i8)(intptr_t)(ws+3312);
	i4 v9015 = *(i4*)(intptr_t)v9014;
	*(i4*)(intptr_t)(ws+3616) = v9015;
	i8 v9016 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v9016)();

	i8 v9017 = *(i8*)(intptr_t)(ws+3624);
	i8 v9018 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9018 = v9017;

	i8 v9019 = (i8)(intptr_t)(ws+3392);
	i8 v9020 = *(i8*)(intptr_t)v9019;
	i8 v9021 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9021 = v9020;

}
	void f303_yy_destructor(void);

// reduce_33 workspace at ws+3392 length ws+0
void f345_reduce_33(void) {

	i8 v9022 = (i8)(intptr_t)(ws+3320);
	i8 v9023 = *(i8*)(intptr_t)v9022;
	i8 v9024 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9024 = v9023;

	i1 v9025 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9025;
	i8 v9026 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9026;
	i8 v9027 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9027)();

}
	void f123_MidConstant(void);

// reduce_34 workspace at ws+3392 length ws+8
void f346_reduce_34(void) {

	i4 v9028 = (i4)+0;
	*(i4*)(intptr_t)(ws+3616) = v9028;
	i8 v9029 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v9029)();

	i8 v9030 = *(i8*)(intptr_t)(ws+3624);
	i8 v9031 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9031 = v9030;

	i8 v9032 = (i8)(intptr_t)(ws+3392);
	i8 v9033 = *(i8*)(intptr_t)v9032;
	i8 v9034 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9034 = v9033;

}

// reduce_35 workspace at ws+3392 length ws+0
void f347_reduce_35(void) {

	i8 v9035 = (i8)(intptr_t)(ws+3312);
	i8 v9036 = *(i8*)(intptr_t)v9035;
	i8 v9037 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9037 = v9036;

}
	void f278_Expr1Simple(void);

// reduce_36 workspace at ws+3392 length ws+8
void f348_reduce_36(void) {

	i1 v9038 = (i1)+111;
	*(i1*)(intptr_t)(ws+3400) = v9038;
	i8 v9039 = (i8)(intptr_t)(ws+3312);
	i8 v9040 = *(i8*)(intptr_t)v9039;
	*(i8*)(intptr_t)(ws+3408) = v9040;
	i8 v9041 = (i8)(intptr_t)(f278_Expr1Simple);

	((void(*)(void))(intptr_t)v9041)();

	i8 v9042 = *(i8*)(intptr_t)(ws+3416);
	i8 v9043 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9043 = v9042;

	i8 v9044 = (i8)(intptr_t)(ws+3392);
	i8 v9045 = *(i8*)(intptr_t)v9044;
	i8 v9046 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9046 = v9045;

}
	void f278_Expr1Simple(void);

// reduce_37 workspace at ws+3392 length ws+8
void f349_reduce_37(void) {

	i1 v9047 = (i1)+106;
	*(i1*)(intptr_t)(ws+3400) = v9047;
	i8 v9048 = (i8)(intptr_t)(ws+3312);
	i8 v9049 = *(i8*)(intptr_t)v9048;
	*(i8*)(intptr_t)(ws+3408) = v9049;
	i8 v9050 = (i8)(intptr_t)(f278_Expr1Simple);

	((void(*)(void))(intptr_t)v9050)();

	i8 v9051 = *(i8*)(intptr_t)(ws+3416);
	i8 v9052 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9052 = v9051;

	i8 v9053 = (i8)(intptr_t)(ws+3392);
	i8 v9054 = *(i8*)(intptr_t)v9053;
	i8 v9055 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9055 = v9054;

}
	void f279_ExprAdd(void);
	void f303_yy_destructor(void);

// reduce_38 workspace at ws+3392 length ws+8
void f350_reduce_38(void) {

	i8 v9056 = (i8)(intptr_t)(ws+3328);
	i8 v9057 = *(i8*)(intptr_t)v9056;
	*(i8*)(intptr_t)(ws+3400) = v9057;
	i8 v9058 = (i8)(intptr_t)(ws+3312);
	i8 v9059 = *(i8*)(intptr_t)v9058;
	*(i8*)(intptr_t)(ws+3408) = v9059;
	i8 v9060 = (i8)(intptr_t)(f279_ExprAdd);

	((void(*)(void))(intptr_t)v9060)();

	i8 v9061 = *(i8*)(intptr_t)(ws+3416);
	i8 v9062 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9062 = v9061;

	i8 v9063 = (i8)(intptr_t)(ws+3392);
	i8 v9064 = *(i8*)(intptr_t)v9063;
	i8 v9065 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9065 = v9064;

	i1 v9066 = (i1)+19;
	*(i1*)(intptr_t)(ws+3504) = v9066;
	i8 v9067 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9067;
	i8 v9068 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9068)();

}
	void f281_ExprSub(void);
	void f303_yy_destructor(void);

// reduce_39 workspace at ws+3392 length ws+8
void f351_reduce_39(void) {

	i8 v9069 = (i8)(intptr_t)(ws+3328);
	i8 v9070 = *(i8*)(intptr_t)v9069;
	*(i8*)(intptr_t)(ws+3400) = v9070;
	i8 v9071 = (i8)(intptr_t)(ws+3312);
	i8 v9072 = *(i8*)(intptr_t)v9071;
	*(i8*)(intptr_t)(ws+3408) = v9072;
	i8 v9073 = (i8)(intptr_t)(f281_ExprSub);

	((void(*)(void))(intptr_t)v9073)();

	i8 v9074 = *(i8*)(intptr_t)(ws+3416);
	i8 v9075 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9075 = v9074;

	i8 v9076 = (i8)(intptr_t)(ws+3392);
	i8 v9077 = *(i8*)(intptr_t)v9076;
	i8 v9078 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9078 = v9077;

	i1 v9079 = (i1)+14;
	*(i1*)(intptr_t)(ws+3504) = v9079;
	i8 v9080 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9080;
	i8 v9081 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9081)();

}
	void f283_Expr2Simple(void);
	void f303_yy_destructor(void);

// reduce_40 workspace at ws+3392 length ws+8
void f352_reduce_40(void) {

	i1 v9082 = (i1)+161;
	*(i1*)(intptr_t)(ws+3400) = v9082;
	i1 v9083 = (i1)+161;
	*(i1*)(intptr_t)(ws+3401) = v9083;
	i8 v9084 = (i8)(intptr_t)(ws+3328);
	i8 v9085 = *(i8*)(intptr_t)v9084;
	*(i8*)(intptr_t)(ws+3408) = v9085;
	i8 v9086 = (i8)(intptr_t)(ws+3312);
	i8 v9087 = *(i8*)(intptr_t)v9086;
	*(i8*)(intptr_t)(ws+3416) = v9087;
	i8 v9088 = (i8)(intptr_t)(f283_Expr2Simple);

	((void(*)(void))(intptr_t)v9088)();

	i8 v9089 = *(i8*)(intptr_t)(ws+3424);
	i8 v9090 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9090 = v9089;

	i8 v9091 = (i8)(intptr_t)(ws+3392);
	i8 v9092 = *(i8*)(intptr_t)v9091;
	i8 v9093 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9093 = v9092;

	i1 v9094 = (i1)+24;
	*(i1*)(intptr_t)(ws+3504) = v9094;
	i8 v9095 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9095;
	i8 v9096 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9096)();

}
	void f283_Expr2Simple(void);
	void f303_yy_destructor(void);

// reduce_41 workspace at ws+3392 length ws+8
void f353_reduce_41(void) {

	i1 v9097 = (i1)+141;
	*(i1*)(intptr_t)(ws+3400) = v9097;
	i1 v9098 = (i1)+136;
	*(i1*)(intptr_t)(ws+3401) = v9098;
	i8 v9099 = (i8)(intptr_t)(ws+3328);
	i8 v9100 = *(i8*)(intptr_t)v9099;
	*(i8*)(intptr_t)(ws+3408) = v9100;
	i8 v9101 = (i8)(intptr_t)(ws+3312);
	i8 v9102 = *(i8*)(intptr_t)v9101;
	*(i8*)(intptr_t)(ws+3416) = v9102;
	i8 v9103 = (i8)(intptr_t)(f283_Expr2Simple);

	((void(*)(void))(intptr_t)v9103)();

	i8 v9104 = *(i8*)(intptr_t)(ws+3424);
	i8 v9105 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9105 = v9104;

	i8 v9106 = (i8)(intptr_t)(ws+3392);
	i8 v9107 = *(i8*)(intptr_t)v9106;
	i8 v9108 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9108 = v9107;

	i1 v9109 = (i1)+23;
	*(i1*)(intptr_t)(ws+3504) = v9109;
	i8 v9110 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9110;
	i8 v9111 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9111)();

}
	void f283_Expr2Simple(void);
	void f303_yy_destructor(void);

// reduce_42 workspace at ws+3392 length ws+8
void f354_reduce_42(void) {

	i1 v9112 = (i1)+151;
	*(i1*)(intptr_t)(ws+3400) = v9112;
	i1 v9113 = (i1)+146;
	*(i1*)(intptr_t)(ws+3401) = v9113;
	i8 v9114 = (i8)(intptr_t)(ws+3328);
	i8 v9115 = *(i8*)(intptr_t)v9114;
	*(i8*)(intptr_t)(ws+3408) = v9115;
	i8 v9116 = (i8)(intptr_t)(ws+3312);
	i8 v9117 = *(i8*)(intptr_t)v9116;
	*(i8*)(intptr_t)(ws+3416) = v9117;
	i8 v9118 = (i8)(intptr_t)(f283_Expr2Simple);

	((void(*)(void))(intptr_t)v9118)();

	i8 v9119 = *(i8*)(intptr_t)(ws+3424);
	i8 v9120 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9120 = v9119;

	i8 v9121 = (i8)(intptr_t)(ws+3392);
	i8 v9122 = *(i8*)(intptr_t)v9121;
	i8 v9123 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9123 = v9122;

	i1 v9124 = (i1)+18;
	*(i1*)(intptr_t)(ws+3504) = v9124;
	i8 v9125 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9125;
	i8 v9126 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9126)();

}
	void f283_Expr2Simple(void);
	void f303_yy_destructor(void);

// reduce_43 workspace at ws+3392 length ws+8
void f355_reduce_43(void) {

	i1 v9127 = (i1)+176;
	*(i1*)(intptr_t)(ws+3400) = v9127;
	i1 v9128 = (i1)+176;
	*(i1*)(intptr_t)(ws+3401) = v9128;
	i8 v9129 = (i8)(intptr_t)(ws+3328);
	i8 v9130 = *(i8*)(intptr_t)v9129;
	*(i8*)(intptr_t)(ws+3408) = v9130;
	i8 v9131 = (i8)(intptr_t)(ws+3312);
	i8 v9132 = *(i8*)(intptr_t)v9131;
	*(i8*)(intptr_t)(ws+3416) = v9132;
	i8 v9133 = (i8)(intptr_t)(f283_Expr2Simple);

	((void(*)(void))(intptr_t)v9133)();

	i8 v9134 = *(i8*)(intptr_t)(ws+3424);
	i8 v9135 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9135 = v9134;

	i8 v9136 = (i8)(intptr_t)(ws+3392);
	i8 v9137 = *(i8*)(intptr_t)v9136;
	i8 v9138 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9138 = v9137;

	i1 v9139 = (i1)+50;
	*(i1*)(intptr_t)(ws+3504) = v9139;
	i8 v9140 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9140;
	i8 v9141 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9141)();

}
	void f283_Expr2Simple(void);
	void f303_yy_destructor(void);

// reduce_44 workspace at ws+3392 length ws+8
void f356_reduce_44(void) {

	i1 v9142 = (i1)+166;
	*(i1*)(intptr_t)(ws+3400) = v9142;
	i1 v9143 = (i1)+166;
	*(i1*)(intptr_t)(ws+3401) = v9143;
	i8 v9144 = (i8)(intptr_t)(ws+3328);
	i8 v9145 = *(i8*)(intptr_t)v9144;
	*(i8*)(intptr_t)(ws+3408) = v9145;
	i8 v9146 = (i8)(intptr_t)(ws+3312);
	i8 v9147 = *(i8*)(intptr_t)v9146;
	*(i8*)(intptr_t)(ws+3416) = v9147;
	i8 v9148 = (i8)(intptr_t)(f283_Expr2Simple);

	((void(*)(void))(intptr_t)v9148)();

	i8 v9149 = *(i8*)(intptr_t)(ws+3424);
	i8 v9150 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9150 = v9149;

	i8 v9151 = (i8)(intptr_t)(ws+3392);
	i8 v9152 = *(i8*)(intptr_t)v9151;
	i8 v9153 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9153 = v9152;

	i1 v9154 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9154;
	i8 v9155 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9155;
	i8 v9156 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9156)();

}
	void f283_Expr2Simple(void);
	void f303_yy_destructor(void);

// reduce_45 workspace at ws+3392 length ws+8
void f357_reduce_45(void) {

	i1 v9157 = (i1)+171;
	*(i1*)(intptr_t)(ws+3400) = v9157;
	i1 v9158 = (i1)+171;
	*(i1*)(intptr_t)(ws+3401) = v9158;
	i8 v9159 = (i8)(intptr_t)(ws+3328);
	i8 v9160 = *(i8*)(intptr_t)v9159;
	*(i8*)(intptr_t)(ws+3408) = v9160;
	i8 v9161 = (i8)(intptr_t)(ws+3312);
	i8 v9162 = *(i8*)(intptr_t)v9161;
	*(i8*)(intptr_t)(ws+3416) = v9162;
	i8 v9163 = (i8)(intptr_t)(f283_Expr2Simple);

	((void(*)(void))(intptr_t)v9163)();

	i8 v9164 = *(i8*)(intptr_t)(ws+3424);
	i8 v9165 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9165 = v9164;

	i8 v9166 = (i8)(intptr_t)(ws+3392);
	i8 v9167 = *(i8*)(intptr_t)v9166;
	i8 v9168 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9168 = v9167;

	i1 v9169 = (i1)+49;
	*(i1*)(intptr_t)(ws+3504) = v9169;
	i8 v9170 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9170;
	i8 v9171 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9171)();

}
	void f286_ExprShift(void);
	void f303_yy_destructor(void);

// reduce_46 workspace at ws+3392 length ws+8
void f358_reduce_46(void) {

	i1 v9172 = (i1)+116;
	*(i1*)(intptr_t)(ws+3400) = v9172;
	i1 v9173 = (i1)+116;
	*(i1*)(intptr_t)(ws+3401) = v9173;
	i8 v9174 = (i8)(intptr_t)(ws+3328);
	i8 v9175 = *(i8*)(intptr_t)v9174;
	*(i8*)(intptr_t)(ws+3408) = v9175;
	i8 v9176 = (i8)(intptr_t)(ws+3312);
	i8 v9177 = *(i8*)(intptr_t)v9176;
	*(i8*)(intptr_t)(ws+3416) = v9177;
	i8 v9178 = (i8)(intptr_t)(f286_ExprShift);

	((void(*)(void))(intptr_t)v9178)();

	i8 v9179 = *(i8*)(intptr_t)(ws+3424);
	i8 v9180 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9180 = v9179;

	i8 v9181 = (i8)(intptr_t)(ws+3392);
	i8 v9182 = *(i8*)(intptr_t)v9181;
	i8 v9183 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9183 = v9182;

	i1 v9184 = (i1)+57;
	*(i1*)(intptr_t)(ws+3504) = v9184;
	i8 v9185 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9185;
	i8 v9186 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9186)();

}
	void f286_ExprShift(void);
	void f303_yy_destructor(void);

// reduce_47 workspace at ws+3392 length ws+8
void f359_reduce_47(void) {

	i1 v9187 = (i1)+126;
	*(i1*)(intptr_t)(ws+3400) = v9187;
	i1 v9188 = (i1)+121;
	*(i1*)(intptr_t)(ws+3401) = v9188;
	i8 v9189 = (i8)(intptr_t)(ws+3328);
	i8 v9190 = *(i8*)(intptr_t)v9189;
	*(i8*)(intptr_t)(ws+3408) = v9190;
	i8 v9191 = (i8)(intptr_t)(ws+3312);
	i8 v9192 = *(i8*)(intptr_t)v9191;
	*(i8*)(intptr_t)(ws+3416) = v9192;
	i8 v9193 = (i8)(intptr_t)(f286_ExprShift);

	((void(*)(void))(intptr_t)v9193)();

	i8 v9194 = *(i8*)(intptr_t)(ws+3424);
	i8 v9195 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9195 = v9194;

	i8 v9196 = (i8)(intptr_t)(ws+3392);
	i8 v9197 = *(i8*)(intptr_t)v9196;
	i8 v9198 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9198 = v9197;

	i1 v9199 = (i1)+58;
	*(i1*)(intptr_t)(ws+3504) = v9199;
	i8 v9200 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9200;
	i8 v9201 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9201)();

}
	void f223_CheckNotPartialType(void);
	void f69_IsPtr(void);
	void f69_IsPtr(void);
const i1 c01_s0179[] = { 0x63,0x61,0x73,0x74,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x61,0x6e,0x64,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x66,0x20,0x64,0x69,0x66,0x66,0x65,0x72,0x65,0x6e,0x74,0x20,0x73,0x69,0x7a,0x65,0 };
	void f77_SimpleError(void);
	void f230_IsSNum(void);
	void f174_MidCCast(void);
	void f303_yy_destructor(void);

// reduce_48 workspace at ws+3392 length ws+16
void f360_reduce_48(void) {

	i8 v9202 = (i8)(intptr_t)(ws+3312);
	i8 v9203 = *(i8*)(intptr_t)v9202;
	*(i8*)(intptr_t)(ws+3544) = v9203;
	i8 v9204 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v9204)();

	i8 v9205 = (i8)(intptr_t)(ws+3328);
	i8 v9206 = *(i8*)(intptr_t)v9205;
	i8 v9207 = v9206+(+48);
	i1 v9208 = *(i1*)(intptr_t)v9207;
	i1 v9209 = (i1)+40;
	if (v9208==v9209) goto c01_06ea; else goto c01_06eb;

c01_06eb:;

	i8 v9210 = (i8)(intptr_t)(ws+3328);
	i8 v9211 = *(i8*)(intptr_t)v9210;
	i8 v9212 = v9211+(+24);
	i8 v9213 = *(i8*)(intptr_t)v9212;
	i8 v9214 = v9213+(+48);
	i2 v9215 = *(i2*)(intptr_t)v9214;
	i8 v9216 = (i8)(intptr_t)(ws+3312);
	i8 v9217 = *(i8*)(intptr_t)v9216;
	i8 v9218 = v9217+(+48);
	i2 v9219 = *(i2*)(intptr_t)v9218;
	if (v9215==v9219) goto c01_06ea; else goto c01_06e9;

c01_06e9:;

	i8 v9220 = (i8)(intptr_t)(ws+3328);
	i8 v9221 = *(i8*)(intptr_t)v9220;
	i8 v9222 = v9221+(+24);
	i8 v9223 = *(i8*)(intptr_t)v9222;
	*(i8*)(intptr_t)(ws+3568) = v9223;
	i8 v9224 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9224)();

	i1 v9225 = *(i1*)(intptr_t)(ws+3576);
	i8 v9226 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9226 = v9225;

	i8 v9227 = (i8)(intptr_t)(ws+3312);
	i8 v9228 = *(i8*)(intptr_t)v9227;
	*(i8*)(intptr_t)(ws+3568) = v9228;
	i8 v9229 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9229)();

	i1 v9230 = *(i1*)(intptr_t)(ws+3576);
	i8 v9231 = (i8)(intptr_t)(ws+3393);
	*(i1*)(intptr_t)v9231 = v9230;

	i8 v9232 = (i8)(intptr_t)(ws+3392);
	i1 v9233 = *(i1*)(intptr_t)v9232;
	i1 v9234 = (i1)+0;
	if (v9233==v9234) goto c01_06f3; else goto c01_06f1;

c01_06f3:;

	i8 v9235 = (i8)(intptr_t)(ws+3393);
	i1 v9236 = *(i1*)(intptr_t)v9235;
	i1 v9237 = (i1)+0;
	if (v9236==v9237) goto c01_06f2; else goto c01_06f1;

c01_06f1:;

	i8 v9238 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+3672) = v9238;
	i8 v9239 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9239)();

c01_06f2:;

c01_06ec:;

	i8 v9240 = (i8)(intptr_t)(ws+3328);
	i8 v9241 = *(i8*)(intptr_t)v9240;
	i8 v9242 = v9241+(+24);
	i8 v9243 = *(i8*)(intptr_t)v9242;
	*(i8*)(intptr_t)(ws+3480) = v9243;
	i8 v9244 = (i8)(intptr_t)(f230_IsSNum);

	((void(*)(void))(intptr_t)v9244)();

	i1 v9245 = *(i1*)(intptr_t)(ws+3488);
	i8 v9246 = (i8)(intptr_t)(ws+3394);
	*(i1*)(intptr_t)v9246 = v9245;

	i8 v9247 = (i8)(intptr_t)(ws+3312);
	i8 v9248 = *(i8*)(intptr_t)v9247;
	i8 v9249 = v9248+(+48);
	i2 v9250 = *(i2*)(intptr_t)v9249;
	i1 v9251 = v9250;
	*(i1*)(intptr_t)(ws+3504) = v9251;
	i8 v9252 = (i8)(intptr_t)(ws+3328);
	i8 v9253 = *(i8*)(intptr_t)v9252;
	*(i8*)(intptr_t)(ws+3512) = v9253;
	i8 v9254 = (i8)(intptr_t)(ws+3394);
	i1 v9255 = *(i1*)(intptr_t)v9254;
	*(i1*)(intptr_t)(ws+3520) = v9255;
	i8 v9256 = (i8)(intptr_t)(f174_MidCCast);

	((void(*)(void))(intptr_t)v9256)();

	i8 v9257 = *(i8*)(intptr_t)(ws+3528);
	i8 v9258 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9258 = v9257;

	i8 v9259 = (i8)(intptr_t)(ws+3400);
	i8 v9260 = *(i8*)(intptr_t)v9259;
	i8 v9261 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9261 = v9260;

	goto c01_06e4;

c01_06ea:;

	i8 v9262 = (i8)(intptr_t)(ws+3328);
	i8 v9263 = *(i8*)(intptr_t)v9262;
	i8 v9264 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9264 = v9263;

c01_06e4:;

	i8 v9265 = (i8)(intptr_t)(ws+3312);
	i8 v9266 = *(i8*)(intptr_t)v9265;
	i8 v9267 = (i8)(intptr_t)(ws+3304);
	i8 v9268 = *(i8*)(intptr_t)v9267;
	i8 v9269 = v9268+(+24);
	*(i8*)(intptr_t)v9269 = v9266;

	i1 v9270 = (i1)+59;
	*(i1*)(intptr_t)(ws+3504) = v9270;
	i8 v9271 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9271;
	i8 v9272 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9272)();

}
	void f234_UndoLValue(void);
	void f231_IsScalar(void);
const i1 c01_s017a[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x74,0x61,0x6b,0x65,0x20,0x74,0x68,0x65,0x20,0x61,0x64,0x64,0x72,0x65,0x73,0x73,0x20,0x6f,0x66,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0 };
	void f77_SimpleError(void);

// reduce_49 workspace at ws+3392 length ws+17
void f361_reduce_49(void) {

	i8 v9273 = (i8)(intptr_t)(ws+3312);
	i8 v9274 = *(i8*)(intptr_t)v9273;
	*(i8*)(intptr_t)(ws+3440) = v9274;
	i8 v9275 = (i8)(intptr_t)(f234_UndoLValue);

	((void(*)(void))(intptr_t)v9275)();

	i8 v9276 = *(i8*)(intptr_t)(ws+3448);
	i8 v9277 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9277 = v9276;

	i8 v9278 = (i8)(intptr_t)(ws+3392);
	i8 v9279 = *(i8*)(intptr_t)v9278;
	i8 v9280 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9280 = v9279;

	i8 v9281 = (i8)(intptr_t)(ws+3304);
	i8 v9282 = *(i8*)(intptr_t)v9281;
	i8 v9283 = v9282+(+48);
	i1 v9284 = *(i1*)(intptr_t)v9283;
	i1 v9285 = (i1)+42;
	if (v9284==v9285) goto c01_06f7; else goto c01_06f8;

c01_06f7:;

	i8 v9286 = (i8)(intptr_t)(ws+3304);
	i8 v9287 = *(i8*)(intptr_t)v9286;
	i8 v9288 = *(i8*)(intptr_t)v9287;
	i8 v9289 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9289 = v9288;

	i8 v9290 = (i8)(intptr_t)(ws+3400);
	i8 v9291 = *(i8*)(intptr_t)v9290;
	i8 v9292 = *(i8*)(intptr_t)v9291;
	i8 v9293 = *(i8*)(intptr_t)v9292;
	*(i8*)(intptr_t)(ws+3552) = v9293;
	i8 v9294 = (i8)(intptr_t)(f231_IsScalar);

	((void(*)(void))(intptr_t)v9294)();

	i1 v9295 = *(i1*)(intptr_t)(ws+3560);
	i8 v9296 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v9296 = v9295;

	i8 v9297 = (i8)(intptr_t)(ws+3408);
	i1 v9298 = *(i1*)(intptr_t)v9297;
	i1 v9299 = (i1)+0;
	if (v9298==v9299) goto c01_06fd; else goto c01_06fc;

c01_06fc:;

	i8 v9300 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+3672) = v9300;
	i8 v9301 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9301)();

c01_06fd:;

c01_06f9:;

c01_06f8:;

c01_06f4:;

}
	void f234_UndoLValue(void);
	void f303_yy_destructor(void);

// reduce_50 workspace at ws+3392 length ws+8
void f362_reduce_50(void) {

	i8 v9302 = (i8)(intptr_t)(ws+3312);
	i8 v9303 = *(i8*)(intptr_t)v9302;
	*(i8*)(intptr_t)(ws+3440) = v9303;
	i8 v9304 = (i8)(intptr_t)(f234_UndoLValue);

	((void(*)(void))(intptr_t)v9304)();

	i8 v9305 = *(i8*)(intptr_t)(ws+3448);
	i8 v9306 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9306 = v9305;

	i8 v9307 = (i8)(intptr_t)(ws+3392);
	i8 v9308 = *(i8*)(intptr_t)v9307;
	i8 v9309 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9309 = v9308;

	i1 v9310 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9310;
	i8 v9311 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9311;
	i8 v9312 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9312)();

}
	void f69_IsPtr(void);
	void f292_parser_i_bad_next_prev(void);
	void f123_MidConstant(void);
	void f173_MidC2Op(void);

// reduce_51 workspace at ws+3392 length ws+24
void f363_reduce_51(void) {

	i8 v9313 = (i8)(intptr_t)(ws+3312);
	i8 v9314 = *(i8*)(intptr_t)v9313;
	i8 v9315 = v9314+(+24);
	i8 v9316 = *(i8*)(intptr_t)v9315;
	*(i8*)(intptr_t)(ws+3568) = v9316;
	i8 v9317 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9317)();

	i1 v9318 = *(i1*)(intptr_t)(ws+3576);
	i8 v9319 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9319 = v9318;

	i8 v9320 = (i8)(intptr_t)(ws+3392);
	i1 v9321 = *(i1*)(intptr_t)v9320;
	i1 v9322 = (i1)+0;
	if (v9321==v9322) goto c01_0701; else goto c01_0702;

c01_0701:;

	i8 v9323 = (i8)(intptr_t)(f292_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v9323)();

c01_0702:;

c01_06fe:;

	i8 v9324 = (i8)(intptr_t)(ws+3312);
	i8 v9325 = *(i8*)(intptr_t)v9324;
	i8 v9326 = v9325+(+24);
	i8 v9327 = *(i8*)(intptr_t)v9326;
	i8 v9328 = *(i8*)(intptr_t)v9327;
	i8 v9329 = v9328+(+50);
	i2 v9330 = *(i2*)(intptr_t)v9329;
	i4 v9331 = v9330;
	*(i4*)(intptr_t)(ws+3616) = v9331;
	i8 v9332 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v9332)();

	i8 v9333 = *(i8*)(intptr_t)(ws+3624);
	i8 v9334 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9334 = v9333;

	i1 v9335 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v9335;
	i8 v9336 = (i8)(intptr_t)(ws+1536);
	i8 v9337 = *(i8*)(intptr_t)v9336;
	i8 v9338 = v9337+(+48);
	i2 v9339 = *(i2*)(intptr_t)v9338;
	i1 v9340 = v9339;
	*(i1*)(intptr_t)(ws+3505) = v9340;
	i8 v9341 = (i8)(intptr_t)(ws+3312);
	i8 v9342 = *(i8*)(intptr_t)v9341;
	*(i8*)(intptr_t)(ws+3512) = v9342;
	i8 v9343 = (i8)(intptr_t)(ws+3400);
	i8 v9344 = *(i8*)(intptr_t)v9343;
	*(i8*)(intptr_t)(ws+3520) = v9344;
	i8 v9345 = (i8)(intptr_t)(f173_MidC2Op);

	((void(*)(void))(intptr_t)v9345)();

	i8 v9346 = *(i8*)(intptr_t)(ws+3528);
	i8 v9347 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9347 = v9346;

	i8 v9348 = (i8)(intptr_t)(ws+3408);
	i8 v9349 = *(i8*)(intptr_t)v9348;
	i8 v9350 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9350 = v9349;

	i8 v9351 = (i8)(intptr_t)(ws+3312);
	i8 v9352 = *(i8*)(intptr_t)v9351;
	i8 v9353 = v9352+(+24);
	i8 v9354 = *(i8*)(intptr_t)v9353;
	i8 v9355 = (i8)(intptr_t)(ws+3304);
	i8 v9356 = *(i8*)(intptr_t)v9355;
	i8 v9357 = v9356+(+24);
	*(i8*)(intptr_t)v9357 = v9354;

}
	void f69_IsPtr(void);
	void f292_parser_i_bad_next_prev(void);
	void f123_MidConstant(void);
	void f173_MidC2Op(void);

// reduce_52 workspace at ws+3392 length ws+24
void f364_reduce_52(void) {

	i8 v9358 = (i8)(intptr_t)(ws+3312);
	i8 v9359 = *(i8*)(intptr_t)v9358;
	i8 v9360 = v9359+(+24);
	i8 v9361 = *(i8*)(intptr_t)v9360;
	*(i8*)(intptr_t)(ws+3568) = v9361;
	i8 v9362 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9362)();

	i1 v9363 = *(i1*)(intptr_t)(ws+3576);
	i8 v9364 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9364 = v9363;

	i8 v9365 = (i8)(intptr_t)(ws+3392);
	i1 v9366 = *(i1*)(intptr_t)v9365;
	i1 v9367 = (i1)+0;
	if (v9366==v9367) goto c01_0706; else goto c01_0707;

c01_0706:;

	i8 v9368 = (i8)(intptr_t)(f292_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v9368)();

c01_0707:;

c01_0703:;

	i8 v9369 = (i8)(intptr_t)(ws+3312);
	i8 v9370 = *(i8*)(intptr_t)v9369;
	i8 v9371 = v9370+(+24);
	i8 v9372 = *(i8*)(intptr_t)v9371;
	i8 v9373 = *(i8*)(intptr_t)v9372;
	i8 v9374 = v9373+(+50);
	i2 v9375 = *(i2*)(intptr_t)v9374;
	i4 v9376 = v9375;
	*(i4*)(intptr_t)(ws+3616) = v9376;
	i8 v9377 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v9377)();

	i8 v9378 = *(i8*)(intptr_t)(ws+3624);
	i8 v9379 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9379 = v9378;

	i1 v9380 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v9380;
	i8 v9381 = (i8)(intptr_t)(ws+1536);
	i8 v9382 = *(i8*)(intptr_t)v9381;
	i8 v9383 = v9382+(+48);
	i2 v9384 = *(i2*)(intptr_t)v9383;
	i1 v9385 = v9384;
	*(i1*)(intptr_t)(ws+3505) = v9385;
	i8 v9386 = (i8)(intptr_t)(ws+3312);
	i8 v9387 = *(i8*)(intptr_t)v9386;
	*(i8*)(intptr_t)(ws+3512) = v9387;
	i8 v9388 = (i8)(intptr_t)(ws+3400);
	i8 v9389 = *(i8*)(intptr_t)v9388;
	*(i8*)(intptr_t)(ws+3520) = v9389;
	i8 v9390 = (i8)(intptr_t)(f173_MidC2Op);

	((void(*)(void))(intptr_t)v9390)();

	i8 v9391 = *(i8*)(intptr_t)(ws+3528);
	i8 v9392 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9392 = v9391;

	i8 v9393 = (i8)(intptr_t)(ws+3408);
	i8 v9394 = *(i8*)(intptr_t)v9393;
	i8 v9395 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9395 = v9394;

	i8 v9396 = (i8)(intptr_t)(ws+3312);
	i8 v9397 = *(i8*)(intptr_t)v9396;
	i8 v9398 = v9397+(+24);
	i8 v9399 = *(i8*)(intptr_t)v9398;
	i8 v9400 = (i8)(intptr_t)(ws+3304);
	i8 v9401 = *(i8*)(intptr_t)v9400;
	i8 v9402 = v9401+(+24);
	*(i8*)(intptr_t)v9402 = v9399;

}
	void f123_MidConstant(void);

// reduce_53 workspace at ws+3392 length ws+8
void f365_reduce_53(void) {

	i8 v9403 = (i8)(intptr_t)(ws+3312);
	i8 v9404 = *(i8*)(intptr_t)v9403;
	i8 v9405 = v9404+(+48);
	i2 v9406 = *(i2*)(intptr_t)v9405;
	i4 v9407 = v9406;
	*(i4*)(intptr_t)(ws+3616) = v9407;
	i8 v9408 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v9408)();

	i8 v9409 = *(i8*)(intptr_t)(ws+3624);
	i8 v9410 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9410 = v9409;

	i8 v9411 = (i8)(intptr_t)(ws+3392);
	i8 v9412 = *(i8*)(intptr_t)v9411;
	i8 v9413 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9413 = v9412;

}
	void f227_IsArray(void);
const i1 c01_s017b[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f123_MidConstant(void);

// reduce_54 workspace at ws+3392 length ws+16
void f366_reduce_54(void) {

	i8 v9414 = (i8)(intptr_t)(ws+3312);
	i8 v9415 = *(i8*)(intptr_t)v9414;
	*(i8*)(intptr_t)(ws+3504) = v9415;
	i8 v9416 = (i8)(intptr_t)(f227_IsArray);

	((void(*)(void))(intptr_t)v9416)();

	i1 v9417 = *(i1*)(intptr_t)(ws+3512);
	i8 v9418 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9418 = v9417;

	i8 v9419 = (i8)(intptr_t)(ws+3392);
	i1 v9420 = *(i1*)(intptr_t)v9419;
	i1 v9421 = (i1)+0;
	if (v9420==v9421) goto c01_070b; else goto c01_070c;

c01_070b:;

	i8 v9422 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+3672) = v9422;
	i8 v9423 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9423)();

c01_070c:;

c01_0708:;

	i8 v9424 = (i8)(intptr_t)(ws+3312);
	i8 v9425 = *(i8*)(intptr_t)v9424;
	i8 v9426 = v9425+(+8);
	i2 v9427 = *(i2*)(intptr_t)v9426;
	i4 v9428 = v9427;
	*(i4*)(intptr_t)(ws+3616) = v9428;
	i8 v9429 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v9429)();

	i8 v9430 = *(i8*)(intptr_t)(ws+3624);
	i8 v9431 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9431 = v9430;

	i8 v9432 = (i8)(intptr_t)(ws+3400);
	i8 v9433 = *(i8*)(intptr_t)v9432;
	i8 v9434 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9434 = v9433;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s017c[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x76,0x61,0x6c,0x75,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// not_a_value workspace at ws+3432 length ws+0
void f368_not_a_value(void) {

	i8 v9435 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v9435)();

	i8 v9436 = (i8)(intptr_t)(ws+3312);
	i8 v9437 = *(i8*)(intptr_t)v9436;
	i8 v9438 = v9437+(+8);
	i8 v9439 = *(i8*)(intptr_t)v9438;
	*(i8*)(intptr_t)(ws+3720) = v9439;
	i8 v9440 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9440)();

	i8 v9441 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+3720) = v9441;
	i8 v9442 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9442)();

	i8 v9443 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v9443)();

}
	void f123_MidConstant(void);
	void f107_MidAddress(void);
	void f262_MakePointerType(void);
	void f233_MakeLValue(void);
	void f130_MidSubref(void);
	void f368_not_a_value(void);
	void f368_not_a_value(void);

// reduce_55 workspace at ws+3392 length ws+40
void f367_reduce_55(void) {


	i8 v9444 = (i8)(intptr_t)(ws+3312);
	i8 v9445 = *(i8*)(intptr_t)v9444;
	i8 v9446 = v9445+(+32);
	i1 v9447 = *(i1*)(intptr_t)v9446;

	if (v9447 != +7) goto c01_070e;

	i8 v9448 = (i8)(intptr_t)(ws+3312);
	i8 v9449 = *(i8*)(intptr_t)v9448;
	i4 v9450 = *(i4*)(intptr_t)v9449;
	*(i4*)(intptr_t)(ws+3616) = v9450;
	i8 v9451 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v9451)();

	i8 v9452 = *(i8*)(intptr_t)(ws+3624);
	i8 v9453 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9453 = v9452;

	i8 v9454 = (i8)(intptr_t)(ws+3392);
	i8 v9455 = *(i8*)(intptr_t)v9454;
	i8 v9456 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9456 = v9455;

	goto c01_070d;

c01_070e:;

	if (v9447 != +28) goto c01_070f;

	i8 v9457 = (i8)(intptr_t)(ws+3312);
	i8 v9458 = *(i8*)(intptr_t)v9457;
	*(i8*)(intptr_t)(ws+3496) = v9458;
	i2 v9459 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v9459;
	i8 v9460 = (i8)(intptr_t)(f107_MidAddress);

	((void(*)(void))(intptr_t)v9460)();

	i8 v9461 = *(i8*)(intptr_t)(ws+3512);
	i8 v9462 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9462 = v9461;

	i8 v9463 = (i8)(intptr_t)(ws+3400);
	i8 v9464 = *(i8*)(intptr_t)v9463;
	i8 v9465 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9465 = v9464;

	i8 v9466 = (i8)(intptr_t)(ws+3312);
	i8 v9467 = *(i8*)(intptr_t)v9466;
	i8 v9468 = *(i8*)(intptr_t)v9467;
	i8 v9469 = *(i8*)(intptr_t)v9468;
	*(i8*)(intptr_t)(ws+3504) = v9469;
	i8 v9470 = (i8)(intptr_t)(f262_MakePointerType);

	((void(*)(void))(intptr_t)v9470)();

	i8 v9471 = *(i8*)(intptr_t)(ws+3512);
	i8 v9472 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9472 = v9471;

	i8 v9473 = (i8)(intptr_t)(ws+3408);
	i8 v9474 = *(i8*)(intptr_t)v9473;
	i8 v9475 = (i8)(intptr_t)(ws+3304);
	i8 v9476 = *(i8*)(intptr_t)v9475;
	i8 v9477 = v9476+(+24);
	*(i8*)(intptr_t)v9477 = v9474;

	i8 v9478 = (i8)(intptr_t)(ws+3304);
	i8 v9479 = *(i8*)(intptr_t)v9478;
	*(i8*)(intptr_t)(ws+3504) = v9479;
	i8 v9480 = (i8)(intptr_t)(f233_MakeLValue);

	((void(*)(void))(intptr_t)v9480)();

	i8 v9481 = *(i8*)(intptr_t)(ws+3512);
	i8 v9482 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9482 = v9481;

	i8 v9483 = (i8)(intptr_t)(ws+3416);
	i8 v9484 = *(i8*)(intptr_t)v9483;
	i8 v9485 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9485 = v9484;

	goto c01_070d;

c01_070f:;

	if (v9447 != +30) goto c01_0710;

	i8 v9486 = (i8)(intptr_t)(ws+3312);
	i8 v9487 = *(i8*)(intptr_t)v9486;
	i8 v9488 = *(i8*)(intptr_t)v9487;
	i8 v9489 = v9488+(+52);
	i1 v9490 = *(i1*)(intptr_t)v9489;
	i1 v9491 = (i1)+6;
	if (v9490==v9491) goto c01_0714; else goto c01_0715;

c01_0714:;

	i8 v9492 = (i8)(intptr_t)(ws+3312);
	i8 v9493 = *(i8*)(intptr_t)v9492;
	i8 v9494 = *(i8*)(intptr_t)v9493;
	i8 v9495 = *(i8*)(intptr_t)v9494;
	*(i8*)(intptr_t)(ws+3432) = v9495;
	i8 v9496 = (i8)(intptr_t)(f130_MidSubref);

	((void(*)(void))(intptr_t)v9496)();

	i8 v9497 = *(i8*)(intptr_t)(ws+3440);
	i8 v9498 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9498 = v9497;

	i8 v9499 = (i8)(intptr_t)(ws+3424);
	i8 v9500 = *(i8*)(intptr_t)v9499;
	i8 v9501 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9501 = v9500;

	i8 v9502 = (i8)(intptr_t)(ws+3312);
	i8 v9503 = *(i8*)(intptr_t)v9502;
	i8 v9504 = *(i8*)(intptr_t)v9503;
	i8 v9505 = *(i8*)(intptr_t)v9504;
	i8 v9506 = v9505+(+48);
	i8 v9507 = *(i8*)(intptr_t)v9506;
	i8 v9508 = v9507+(+40);
	i8 v9509 = *(i8*)(intptr_t)v9508;
	i8 v9510 = (i8)(intptr_t)(ws+3304);
	i8 v9511 = *(i8*)(intptr_t)v9510;
	i8 v9512 = v9511+(+24);
	*(i8*)(intptr_t)v9512 = v9509;

	goto c01_0711;

c01_0715:;

	i8 v9513 = (i8)(intptr_t)(f368_not_a_value);

	((void(*)(void))(intptr_t)v9513)();

c01_0711:;

	goto c01_070d;

c01_0710:;

	i8 v9514 = (i8)(intptr_t)(f368_not_a_value);

	((void(*)(void))(intptr_t)v9514)();

c01_070d:;


}
	void f69_IsPtr(void);
const i1 c01_s017d[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x64,0x65,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f233_MakeLValue(void);
	void f303_yy_destructor(void);

// reduce_56 workspace at ws+3392 length ws+16
void f369_reduce_56(void) {

	i8 v9515 = (i8)(intptr_t)(ws+3320);
	i8 v9516 = *(i8*)(intptr_t)v9515;
	i8 v9517 = v9516+(+24);
	i8 v9518 = *(i8*)(intptr_t)v9517;
	*(i8*)(intptr_t)(ws+3568) = v9518;
	i8 v9519 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9519)();

	i1 v9520 = *(i1*)(intptr_t)(ws+3576);
	i8 v9521 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9521 = v9520;

	i8 v9522 = (i8)(intptr_t)(ws+3392);
	i1 v9523 = *(i1*)(intptr_t)v9522;
	i1 v9524 = (i1)+0;
	if (v9523==v9524) goto c01_0719; else goto c01_071a;

c01_0719:;

	i8 v9525 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+3672) = v9525;
	i8 v9526 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9526)();

c01_071a:;

c01_0716:;

	i8 v9527 = (i8)(intptr_t)(ws+3320);
	i8 v9528 = *(i8*)(intptr_t)v9527;
	*(i8*)(intptr_t)(ws+3504) = v9528;
	i8 v9529 = (i8)(intptr_t)(f233_MakeLValue);

	((void(*)(void))(intptr_t)v9529)();

	i8 v9530 = *(i8*)(intptr_t)(ws+3512);
	i8 v9531 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9531 = v9530;

	i8 v9532 = (i8)(intptr_t)(ws+3400);
	i8 v9533 = *(i8*)(intptr_t)v9532;
	i8 v9534 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9534 = v9533;

	i1 v9535 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v9535;
	i8 v9536 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9536;
	i8 v9537 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9537)();

}
	void f236_MaybeUndoLValue(void);
	void f227_IsArray(void);
	void f75_StartError(void);
const i1 c01_s017e[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x64,0x65,0x78,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x2c,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f270_CheckExpressionType(void);
	void f229_IsNum(void);
const i1 c01_s017f[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x69,0x6e,0x64,0x69,0x63,0x65,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f174_MidCCast(void);
	void f123_MidConstant(void);
	void f173_MidC2Op(void);
	void f173_MidC2Op(void);
	void f262_MakePointerType(void);
	void f233_MakeLValue(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_57 workspace at ws+3392 length ws+112
void f370_reduce_57(void) {

	i8 v9538 = (i8)(intptr_t)(ws+3336);
	i8 v9539 = *(i8*)(intptr_t)v9538;
	i8 v9540 = v9539+(+24);
	i8 v9541 = *(i8*)(intptr_t)v9540;
	i8 v9542 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9542 = v9541;

	i8 v9543 = (i8)(intptr_t)(ws+3336);
	i8 v9544 = *(i8*)(intptr_t)v9543;
	*(i8*)(intptr_t)(ws+3504) = v9544;
	i8 v9545 = (i8)(intptr_t)(f236_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v9545)();

	i8 v9546 = *(i8*)(intptr_t)(ws+3512);
	i8 v9547 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9547 = v9546;

	i8 v9548 = (i8)(intptr_t)(ws+3400);
	i8 v9549 = *(i8*)(intptr_t)v9548;
	i8 v9550 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9550 = v9549;

	i8 v9551 = (i8)(intptr_t)(ws+3392);
	i8 v9552 = *(i8*)(intptr_t)v9551;
	*(i8*)(intptr_t)(ws+3504) = v9552;
	i8 v9553 = (i8)(intptr_t)(f227_IsArray);

	((void(*)(void))(intptr_t)v9553)();

	i1 v9554 = *(i1*)(intptr_t)(ws+3512);
	i8 v9555 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v9555 = v9554;

	i8 v9556 = (i8)(intptr_t)(ws+3416);
	i1 v9557 = *(i1*)(intptr_t)v9556;
	i1 v9558 = (i1)+0;
	if (v9557==v9558) goto c01_071e; else goto c01_071f;

c01_071e:;

	i8 v9559 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v9559)();

	i8 v9560 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+3720) = v9560;
	i8 v9561 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9561)();

	i8 v9562 = (i8)(intptr_t)(ws+3392);
	i8 v9563 = *(i8*)(intptr_t)v9562;
	i8 v9564 = v9563+(+32);
	i8 v9565 = *(i8*)(intptr_t)v9564;
	i8 v9566 = v9565+(+8);
	i8 v9567 = *(i8*)(intptr_t)v9566;
	*(i8*)(intptr_t)(ws+3720) = v9567;
	i8 v9568 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9568)();

	i8 v9569 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v9569)();

c01_071f:;

c01_071b:;

	i8 v9570 = (i8)(intptr_t)(ws+3320);
	i8 v9571 = *(i8*)(intptr_t)v9570;
	*(i8*)(intptr_t)(ws+3504) = v9571;
	i8 v9572 = (i8)(intptr_t)(ws+3392);
	i8 v9573 = *(i8*)(intptr_t)v9572;
	i8 v9574 = v9573+(+16);
	i8 v9575 = *(i8*)(intptr_t)v9574;
	*(i8*)(intptr_t)(ws+3512) = v9575;
	i8 v9576 = (i8)(intptr_t)(f270_CheckExpressionType);

	((void(*)(void))(intptr_t)v9576)();

	i8 v9577 = (i8)(intptr_t)(ws+3320);
	i8 v9578 = *(i8*)(intptr_t)v9577;
	i8 v9579 = v9578+(+24);
	i8 v9580 = *(i8*)(intptr_t)v9579;
	*(i8*)(intptr_t)(ws+3568) = v9580;
	i8 v9581 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v9581)();

	i1 v9582 = *(i1*)(intptr_t)(ws+3576);
	i8 v9583 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v9583 = v9582;

	i8 v9584 = (i8)(intptr_t)(ws+3417);
	i1 v9585 = *(i1*)(intptr_t)v9584;
	i1 v9586 = (i1)+0;
	if (v9585==v9586) goto c01_0723; else goto c01_0724;

c01_0723:;

	i8 v9587 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+3672) = v9587;
	i8 v9588 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9588)();

c01_0724:;

c01_0720:;

	i8 v9589 = (i8)(intptr_t)(ws+3392);
	i8 v9590 = *(i8*)(intptr_t)v9589;
	i8 v9591 = *(i8*)(intptr_t)v9590;
	i8 v9592 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9592 = v9591;

	i8 v9593 = (i8)(intptr_t)(ws+1536);
	i8 v9594 = *(i8*)(intptr_t)v9593;
	i8 v9595 = v9594+(+48);
	i2 v9596 = *(i2*)(intptr_t)v9595;
	i1 v9597 = v9596;
	i8 v9598 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v9598 = v9597;

	i8 v9599 = (i8)(intptr_t)(ws+3432);
	i1 v9600 = *(i1*)(intptr_t)v9599;
	*(i1*)(intptr_t)(ws+3504) = v9600;
	i8 v9601 = (i8)(intptr_t)(ws+3320);
	i8 v9602 = *(i8*)(intptr_t)v9601;
	*(i8*)(intptr_t)(ws+3512) = v9602;
	i1 v9603 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v9603;
	i8 v9604 = (i8)(intptr_t)(f174_MidCCast);

	((void(*)(void))(intptr_t)v9604)();

	i8 v9605 = *(i8*)(intptr_t)(ws+3528);
	i8 v9606 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v9606 = v9605;

	i8 v9607 = (i8)(intptr_t)(ws+3424);
	i8 v9608 = *(i8*)(intptr_t)v9607;
	i8 v9609 = v9608+(+50);
	i2 v9610 = *(i2*)(intptr_t)v9609;
	i4 v9611 = v9610;
	*(i4*)(intptr_t)(ws+3616) = v9611;
	i8 v9612 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v9612)();

	i8 v9613 = *(i8*)(intptr_t)(ws+3624);
	i8 v9614 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v9614 = v9613;

	i1 v9615 = (i1)+161;
	*(i1*)(intptr_t)(ws+3504) = v9615;
	i8 v9616 = (i8)(intptr_t)(ws+3432);
	i1 v9617 = *(i1*)(intptr_t)v9616;
	*(i1*)(intptr_t)(ws+3505) = v9617;
	i8 v9618 = (i8)(intptr_t)(ws+3440);
	i8 v9619 = *(i8*)(intptr_t)v9618;
	*(i8*)(intptr_t)(ws+3512) = v9619;
	i8 v9620 = (i8)(intptr_t)(ws+3448);
	i8 v9621 = *(i8*)(intptr_t)v9620;
	*(i8*)(intptr_t)(ws+3520) = v9621;
	i8 v9622 = (i8)(intptr_t)(f173_MidC2Op);

	((void(*)(void))(intptr_t)v9622)();

	i8 v9623 = *(i8*)(intptr_t)(ws+3528);
	i8 v9624 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v9624 = v9623;

	i8 v9625 = (i8)(intptr_t)(ws+3456);
	i8 v9626 = *(i8*)(intptr_t)v9625;
	i8 v9627 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v9627 = v9626;

	i8 v9628 = (i8)(intptr_t)(ws+1536);
	i8 v9629 = *(i8*)(intptr_t)v9628;
	i8 v9630 = (i8)(intptr_t)(ws+3464);
	i8 v9631 = *(i8*)(intptr_t)v9630;
	i8 v9632 = v9631+(+24);
	*(i8*)(intptr_t)v9632 = v9629;

	i1 v9633 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v9633;
	i8 v9634 = (i8)(intptr_t)(ws+3432);
	i1 v9635 = *(i1*)(intptr_t)v9634;
	*(i1*)(intptr_t)(ws+3505) = v9635;
	i8 v9636 = (i8)(intptr_t)(ws+3408);
	i8 v9637 = *(i8*)(intptr_t)v9636;
	*(i8*)(intptr_t)(ws+3512) = v9637;
	i8 v9638 = (i8)(intptr_t)(ws+3464);
	i8 v9639 = *(i8*)(intptr_t)v9638;
	*(i8*)(intptr_t)(ws+3520) = v9639;
	i8 v9640 = (i8)(intptr_t)(f173_MidC2Op);

	((void(*)(void))(intptr_t)v9640)();

	i8 v9641 = *(i8*)(intptr_t)(ws+3528);
	i8 v9642 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v9642 = v9641;

	i8 v9643 = (i8)(intptr_t)(ws+3472);
	i8 v9644 = *(i8*)(intptr_t)v9643;
	i8 v9645 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v9645 = v9644;

	i8 v9646 = (i8)(intptr_t)(ws+3424);
	i8 v9647 = *(i8*)(intptr_t)v9646;
	*(i8*)(intptr_t)(ws+3504) = v9647;
	i8 v9648 = (i8)(intptr_t)(f262_MakePointerType);

	((void(*)(void))(intptr_t)v9648)();

	i8 v9649 = *(i8*)(intptr_t)(ws+3512);
	i8 v9650 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v9650 = v9649;

	i8 v9651 = (i8)(intptr_t)(ws+3488);
	i8 v9652 = *(i8*)(intptr_t)v9651;
	i8 v9653 = (i8)(intptr_t)(ws+3480);
	i8 v9654 = *(i8*)(intptr_t)v9653;
	i8 v9655 = v9654+(+24);
	*(i8*)(intptr_t)v9655 = v9652;

	i8 v9656 = (i8)(intptr_t)(ws+3480);
	i8 v9657 = *(i8*)(intptr_t)v9656;
	*(i8*)(intptr_t)(ws+3504) = v9657;
	i8 v9658 = (i8)(intptr_t)(f233_MakeLValue);

	((void(*)(void))(intptr_t)v9658)();

	i8 v9659 = *(i8*)(intptr_t)(ws+3512);
	i8 v9660 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v9660 = v9659;

	i8 v9661 = (i8)(intptr_t)(ws+3496);
	i8 v9662 = *(i8*)(intptr_t)v9661;
	i8 v9663 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9663 = v9662;

	i1 v9664 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v9664;
	i8 v9665 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9665;
	i8 v9666 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9666)();

	i1 v9667 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v9667;
	i8 v9668 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9668;
	i8 v9669 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9669)();

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0180[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x74,0x6f,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);

// BadType workspace at ws+3496 length ws+0
void f372_BadType(void) {

	i8 v9678 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v9678)();

	i8 v9679 = (i8)(intptr_t)(ws+3392);
	i8 v9680 = *(i8*)(intptr_t)v9679;
	i8 v9681 = v9680+(+32);
	i8 v9682 = *(i8*)(intptr_t)v9681;
	i8 v9683 = v9682+(+8);
	i8 v9684 = *(i8*)(intptr_t)v9683;
	*(i8*)(intptr_t)(ws+3720) = v9684;
	i8 v9685 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9685)();

	i8 v9686 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+3720) = v9686;
	i8 v9687 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9687)();

	i8 v9688 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v9688)();

}
	void f235_IsLValue(void);
	void f236_MaybeUndoLValue(void);
	void f69_IsPtr(void);
	void f223_CheckNotPartialType(void);
	void f132_MidDeref(void);
	void f69_IsPtr(void);
	void f372_BadType(void);
	void f223_CheckNotPartialType(void);
	void f232_IsRecord(void);
	void f372_BadType(void);
	void f218_LookupSymbol(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0181[] = { 0x20,0x64,0x6f,0x65,0x73,0x20,0x6e,0x6f,0x74,0x20,0x63,0x6f,0x6e,0x74,0x61,0x69,0x6e,0x20,0x61,0x20,0x6d,0x65,0x6d,0x62,0x65,0x72,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0182[] = { 0x27,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);
	void f123_MidConstant(void);
	void f173_MidC2Op(void);
	void f262_MakePointerType(void);
	void f233_MakeLValue(void);
	void f303_yy_destructor(void);

// reduce_58 workspace at ws+3392 length ws+104
void f371_reduce_58(void) {

	i8 v9670 = (i8)(intptr_t)(ws+3328);
	i8 v9671 = *(i8*)(intptr_t)v9670;
	i8 v9672 = v9671+(+24);
	i8 v9673 = *(i8*)(intptr_t)v9672;
	i8 v9674 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9674 = v9673;

	i8 v9675 = (i8)(intptr_t)(ws+3328);
	i8 v9676 = *(i8*)(intptr_t)v9675;
	i8 v9677 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9677 = v9676;


	i8 v9689 = (i8)(intptr_t)(ws+3400);
	i8 v9690 = *(i8*)(intptr_t)v9689;
	*(i8*)(intptr_t)(ws+3496) = v9690;
	i8 v9691 = (i8)(intptr_t)(f235_IsLValue);

	((void(*)(void))(intptr_t)v9691)();

	i1 v9692 = *(i1*)(intptr_t)(ws+3504);
	i8 v9693 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v9693 = v9692;

	i8 v9694 = (i8)(intptr_t)(ws+3408);
	i1 v9695 = *(i1*)(intptr_t)v9694;
	i1 v9696 = (i1)+0;
	if (v9695==v9696) goto c01_0729; else goto c01_0728;

c01_0728:;

	i8 v9697 = (i8)(intptr_t)(ws+3328);
	i8 v9698 = *(i8*)(intptr_t)v9697;
	*(i8*)(intptr_t)(ws+3504) = v9698;
	i8 v9699 = (i8)(intptr_t)(f236_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v9699)();

	i8 v9700 = *(i8*)(intptr_t)(ws+3512);
	i8 v9701 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9701 = v9700;

	i8 v9702 = (i8)(intptr_t)(ws+3416);
	i8 v9703 = *(i8*)(intptr_t)v9702;
	i8 v9704 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9704 = v9703;

c01_072a:;

	i8 v9705 = (i8)(intptr_t)(ws+3392);
	i8 v9706 = *(i8*)(intptr_t)v9705;
	*(i8*)(intptr_t)(ws+3568) = v9706;
	i8 v9707 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9707)();

	i1 v9708 = *(i1*)(intptr_t)(ws+3576);
	i8 v9709 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v9709 = v9708;

	i8 v9710 = (i8)(intptr_t)(ws+3424);
	i1 v9711 = *(i1*)(intptr_t)v9710;
	i1 v9712 = (i1)+0;
	if (v9711==v9712) goto c01_072f; else goto c01_072e;

c01_072e:;

	i8 v9713 = (i8)(intptr_t)(ws+3392);
	i8 v9714 = *(i8*)(intptr_t)v9713;
	i8 v9715 = *(i8*)(intptr_t)v9714;
	i8 v9716 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9716 = v9715;

	i8 v9717 = (i8)(intptr_t)(ws+3392);
	i8 v9718 = *(i8*)(intptr_t)v9717;
	*(i8*)(intptr_t)(ws+3544) = v9718;
	i8 v9719 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v9719)();

	i8 v9720 = (i8)(intptr_t)(ws+1536);
	i8 v9721 = *(i8*)(intptr_t)v9720;
	i8 v9722 = v9721+(+48);
	i2 v9723 = *(i2*)(intptr_t)v9722;
	i1 v9724 = v9723;
	*(i1*)(intptr_t)(ws+3552) = v9724;
	i8 v9725 = (i8)(intptr_t)(ws+3400);
	i8 v9726 = *(i8*)(intptr_t)v9725;
	*(i8*)(intptr_t)(ws+3560) = v9726;
	i8 v9727 = (i8)(intptr_t)(f132_MidDeref);

	((void(*)(void))(intptr_t)v9727)();

	i8 v9728 = *(i8*)(intptr_t)(ws+3568);
	i8 v9729 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v9729 = v9728;

	i8 v9730 = (i8)(intptr_t)(ws+3432);
	i8 v9731 = *(i8*)(intptr_t)v9730;
	i8 v9732 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9732 = v9731;

	goto c01_072a;

c01_072f:;

	goto c01_0725;

c01_0729:;

	i8 v9733 = (i8)(intptr_t)(ws+3392);
	i8 v9734 = *(i8*)(intptr_t)v9733;
	*(i8*)(intptr_t)(ws+3568) = v9734;
	i8 v9735 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9735)();

	i1 v9736 = *(i1*)(intptr_t)(ws+3576);
	i8 v9737 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v9737 = v9736;

	i8 v9738 = (i8)(intptr_t)(ws+3440);
	i1 v9739 = *(i1*)(intptr_t)v9738;
	i1 v9740 = (i1)+0;
	if (v9739==v9740) goto c01_0733; else goto c01_0732;

c01_0732:;

	i8 v9741 = (i8)(intptr_t)(ws+3392);
	i8 v9742 = *(i8*)(intptr_t)v9741;
	i8 v9743 = *(i8*)(intptr_t)v9742;
	i8 v9744 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9744 = v9743;

	goto c01_0725;

c01_0733:;

	i8 v9745 = (i8)(intptr_t)(f372_BadType);

	((void(*)(void))(intptr_t)v9745)();

c01_0725:;

	i8 v9746 = (i8)(intptr_t)(ws+3392);
	i8 v9747 = *(i8*)(intptr_t)v9746;
	*(i8*)(intptr_t)(ws+3544) = v9747;
	i8 v9748 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v9748)();

	i8 v9749 = (i8)(intptr_t)(ws+3392);
	i8 v9750 = *(i8*)(intptr_t)v9749;
	*(i8*)(intptr_t)(ws+3496) = v9750;
	i8 v9751 = (i8)(intptr_t)(f232_IsRecord);

	((void(*)(void))(intptr_t)v9751)();

	i1 v9752 = *(i1*)(intptr_t)(ws+3504);
	i8 v9753 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v9753 = v9752;

	i8 v9754 = (i8)(intptr_t)(ws+3441);
	i1 v9755 = *(i1*)(intptr_t)v9754;
	i1 v9756 = (i1)+0;
	if (v9755==v9756) goto c01_0737; else goto c01_0738;

c01_0737:;

	i8 v9757 = (i8)(intptr_t)(f372_BadType);

	((void(*)(void))(intptr_t)v9757)();

c01_0738:;

c01_0734:;

	i8 v9758 = (i8)(intptr_t)(ws+3392);
	i8 v9759 = *(i8*)(intptr_t)v9758;
	*(i8*)(intptr_t)(ws+3496) = v9759;
	i8 v9760 = (i8)(intptr_t)(ws+3312);
	i8 v9761 = *(i8*)(intptr_t)v9760;
	*(i8*)(intptr_t)(ws+3504) = v9761;
	i8 v9762 = (i8)(intptr_t)(f218_LookupSymbol);

	((void(*)(void))(intptr_t)v9762)();

	i8 v9763 = *(i8*)(intptr_t)(ws+3512);
	i8 v9764 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v9764 = v9763;

	i8 v9765 = (i8)(intptr_t)(ws+3448);
	i8 v9766 = *(i8*)(intptr_t)v9765;
	i8 v9767 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v9767 = v9766;

	i8 v9768 = (i8)(intptr_t)(ws+3456);
	i8 v9769 = *(i8*)(intptr_t)v9768;
	i8 v9770 = (i8)+0;
	if (v9769==v9770) goto c01_073c; else goto c01_073d;

c01_073c:;

	i8 v9771 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v9771)();

	i8 v9772 = (i8)(intptr_t)(ws+3392);
	i8 v9773 = *(i8*)(intptr_t)v9772;
	i8 v9774 = v9773+(+32);
	i8 v9775 = *(i8*)(intptr_t)v9774;
	i8 v9776 = v9775+(+8);
	i8 v9777 = *(i8*)(intptr_t)v9776;
	*(i8*)(intptr_t)(ws+3720) = v9777;
	i8 v9778 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9778)();

	i8 v9779 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+3720) = v9779;
	i8 v9780 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9780)();

	i8 v9781 = (i8)(intptr_t)(ws+3312);
	i8 v9782 = *(i8*)(intptr_t)v9781;
	*(i8*)(intptr_t)(ws+3720) = v9782;
	i8 v9783 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9783)();

	i8 v9784 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+3720) = v9784;
	i8 v9785 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9785)();

	i8 v9786 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v9786)();

c01_073d:;

c01_0739:;

	i8 v9787 = (i8)(intptr_t)(ws+3312);
	i8 v9788 = *(i8*)(intptr_t)v9787;
	*(i8*)(intptr_t)(ws+3704) = v9788;
	i8 v9789 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9789)();

	i8 v9790 = (i8)(intptr_t)(ws+3456);
	i8 v9791 = *(i8*)(intptr_t)v9790;
	i8 v9792 = *(i8*)(intptr_t)v9791;
	i8 v9793 = v9792+(+24);
	i2 v9794 = *(i2*)(intptr_t)v9793;
	i4 v9795 = v9794;
	*(i4*)(intptr_t)(ws+3616) = v9795;
	i8 v9796 = (i8)(intptr_t)(f123_MidConstant);

	((void(*)(void))(intptr_t)v9796)();

	i8 v9797 = *(i8*)(intptr_t)(ws+3624);
	i8 v9798 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v9798 = v9797;

	i1 v9799 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v9799;
	i8 v9800 = (i8)(intptr_t)(ws+1536);
	i8 v9801 = *(i8*)(intptr_t)v9800;
	i8 v9802 = v9801+(+48);
	i2 v9803 = *(i2*)(intptr_t)v9802;
	i1 v9804 = v9803;
	*(i1*)(intptr_t)(ws+3505) = v9804;
	i8 v9805 = (i8)(intptr_t)(ws+3400);
	i8 v9806 = *(i8*)(intptr_t)v9805;
	*(i8*)(intptr_t)(ws+3512) = v9806;
	i8 v9807 = (i8)(intptr_t)(ws+3464);
	i8 v9808 = *(i8*)(intptr_t)v9807;
	*(i8*)(intptr_t)(ws+3520) = v9808;
	i8 v9809 = (i8)(intptr_t)(f173_MidC2Op);

	((void(*)(void))(intptr_t)v9809)();

	i8 v9810 = *(i8*)(intptr_t)(ws+3528);
	i8 v9811 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v9811 = v9810;

	i8 v9812 = (i8)(intptr_t)(ws+3472);
	i8 v9813 = *(i8*)(intptr_t)v9812;
	i8 v9814 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9814 = v9813;

	i8 v9815 = (i8)(intptr_t)(ws+3456);
	i8 v9816 = *(i8*)(intptr_t)v9815;
	i8 v9817 = *(i8*)(intptr_t)v9816;
	i8 v9818 = *(i8*)(intptr_t)v9817;
	*(i8*)(intptr_t)(ws+3504) = v9818;
	i8 v9819 = (i8)(intptr_t)(f262_MakePointerType);

	((void(*)(void))(intptr_t)v9819)();

	i8 v9820 = *(i8*)(intptr_t)(ws+3512);
	i8 v9821 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v9821 = v9820;

	i8 v9822 = (i8)(intptr_t)(ws+3480);
	i8 v9823 = *(i8*)(intptr_t)v9822;
	i8 v9824 = (i8)(intptr_t)(ws+3304);
	i8 v9825 = *(i8*)(intptr_t)v9824;
	i8 v9826 = v9825+(+24);
	*(i8*)(intptr_t)v9826 = v9823;

	i8 v9827 = (i8)(intptr_t)(ws+3304);
	i8 v9828 = *(i8*)(intptr_t)v9827;
	*(i8*)(intptr_t)(ws+3504) = v9828;
	i8 v9829 = (i8)(intptr_t)(f233_MakeLValue);

	((void(*)(void))(intptr_t)v9829)();

	i8 v9830 = *(i8*)(intptr_t)(ws+3512);
	i8 v9831 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v9831 = v9830;

	i8 v9832 = (i8)(intptr_t)(ws+3488);
	i8 v9833 = *(i8*)(intptr_t)v9832;
	i8 v9834 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9834 = v9833;

	i1 v9835 = (i1)+8;
	*(i1*)(intptr_t)(ws+3504) = v9835;
	i8 v9836 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9836;
	i8 v9837 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9837)();

}
	void f154_MidString(void);
	void f262_MakePointerType(void);

// reduce_59 workspace at ws+3392 length ws+16
void f373_reduce_59(void) {

	i8 v9838 = (i8)(intptr_t)(ws+3312);
	i8 v9839 = *(i8*)(intptr_t)v9838;
	*(i8*)(intptr_t)(ws+3408) = v9839;
	i8 v9840 = (i8)(intptr_t)(f154_MidString);

	((void(*)(void))(intptr_t)v9840)();

	i8 v9841 = *(i8*)(intptr_t)(ws+3416);
	i8 v9842 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9842 = v9841;

	i8 v9843 = (i8)(intptr_t)(ws+3392);
	i8 v9844 = *(i8*)(intptr_t)v9843;
	i8 v9845 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9845 = v9844;

	i8 v9846 = (i8)(intptr_t)(ws+1520);
	i8 v9847 = *(i8*)(intptr_t)v9846;
	*(i8*)(intptr_t)(ws+3504) = v9847;
	i8 v9848 = (i8)(intptr_t)(f262_MakePointerType);

	((void(*)(void))(intptr_t)v9848)();

	i8 v9849 = *(i8*)(intptr_t)(ws+3512);
	i8 v9850 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9850 = v9849;

	i8 v9851 = (i8)(intptr_t)(ws+3400);
	i8 v9852 = *(i8*)(intptr_t)v9851;
	i8 v9853 = (i8)(intptr_t)(ws+3304);
	i8 v9854 = *(i8*)(intptr_t)v9853;
	i8 v9855 = v9854+(+24);
	*(i8*)(intptr_t)v9855 = v9852;

}
	void f293_parser_i_constant_error(void);
	void f64_Discard(void);

// reduce_60 workspace at ws+3392 length ws+0
void f374_reduce_60(void) {

	i8 v9856 = (i8)(intptr_t)(ws+3312);
	i8 v9857 = *(i8*)(intptr_t)v9856;
	i8 v9858 = v9857+(+48);
	i1 v9859 = *(i1*)(intptr_t)v9858;
	i1 v9860 = (i1)+40;
	if (v9859==v9860) goto c01_0742; else goto c01_0741;

c01_0741:;

	i8 v9861 = (i8)(intptr_t)(f293_parser_i_constant_error);

	((void(*)(void))(intptr_t)v9861)();

c01_0742:;

c01_073e:;

	i8 v9862 = (i8)(intptr_t)(ws+3312);
	i8 v9863 = *(i8*)(intptr_t)v9862;
	i4 v9864 = *(i4*)(intptr_t)v9863;
	i8 v9865 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v9865 = v9864;

	i8 v9866 = (i8)(intptr_t)(ws+3312);
	i8 v9867 = *(i8*)(intptr_t)v9866;
	*(i8*)(intptr_t)(ws+3616) = v9867;
	i8 v9868 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v9868)();

}
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_61 workspace at ws+3392 length ws+0
void f375_reduce_61(void) {

	i1 v9869 = (i1)+7;
	i8 v9870 = (i8)(intptr_t)(ws+3336);
	i8 v9871 = *(i8*)(intptr_t)v9870;
	i8 v9872 = v9871+(+32);
	*(i1*)(intptr_t)v9872 = v9869;

	i8 v9873 = (i8)(intptr_t)(ws+3320);
	i4 v9874 = *(i4*)(intptr_t)v9873;
	i8 v9875 = (i8)(intptr_t)(ws+3336);
	i8 v9876 = *(i8*)(intptr_t)v9875;
	*(i4*)(intptr_t)v9876 = v9874;

	i1 v9877 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v9877;
	i8 v9878 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9878;
	i8 v9879 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9879)();

	i1 v9880 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9880;
	i8 v9881 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9881;
	i8 v9882 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9882)();

}
const i1 c01_s0183[] = { 0x69,0x6e,0x76,0x61,0x6c,0x69,0x64,0x20,0x69,0x6e,0x74,0x65,0x67,0x65,0x72,0x20,0x74,0x79,0x70,0x65,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f77_SimpleError(void);
	void f242_ArchGuessIntType(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_62 workspace at ws+3392 length ws+8
void f376_reduce_62(void) {

	i8 v9883 = (i8)(intptr_t)(ws+3336);
	i4 v9884 = *(i4*)(intptr_t)v9883;
	i8 v9885 = (i8)(intptr_t)(ws+3320);
	i4 v9886 = *(i4*)(intptr_t)v9885;
	if ((s4)v9884<(s4)v9886) goto c01_0747; else goto c01_0746;

c01_0746:;

	i8 v9887 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+3672) = v9887;
	i8 v9888 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9888)();

c01_0747:;

c01_0743:;

	i8 v9889 = (i8)(intptr_t)(ws+3336);
	i4 v9890 = *(i4*)(intptr_t)v9889;
	*(i4*)(intptr_t)(ws+3456) = v9890;
	i8 v9891 = (i8)(intptr_t)(ws+3320);
	i4 v9892 = *(i4*)(intptr_t)v9891;
	*(i4*)(intptr_t)(ws+3460) = v9892;
	i8 v9893 = (i8)(intptr_t)(f242_ArchGuessIntType);

	((void(*)(void))(intptr_t)v9893)();

	i8 v9894 = *(i8*)(intptr_t)(ws+3464);
	i8 v9895 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9895 = v9894;

	i8 v9896 = (i8)(intptr_t)(ws+3392);
	i8 v9897 = *(i8*)(intptr_t)v9896;
	i8 v9898 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9898 = v9897;

	i1 v9899 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v9899;
	i8 v9900 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v9900;
	i8 v9901 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9901)();

	i1 v9902 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v9902;
	i8 v9903 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9903;
	i8 v9904 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9904)();

	i1 v9905 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9905;
	i8 v9906 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9906;
	i8 v9907 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9907)();

}
	void f67_AllocNewType(void);
	void f75_StartError(void);
const i1 c01_s0184[] = { 0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0185[] = { 0x20,0x74,0x6f,0x20,0x62,0x65,0x20,0x61,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_63 workspace at ws+3392 length ws+24
void f377_reduce_63(void) {

	i8 v9908 = (i8)(intptr_t)(ws+3312);
	i8 v9909 = *(i8*)(intptr_t)v9908;
	i8 v9910 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9910 = v9909;

	i8 v9911 = (i8)(intptr_t)(ws+3392);
	i8 v9912 = *(i8*)(intptr_t)v9911;
	i8 v9913 = v9912+(+32);
	i1 v9914 = *(i1*)(intptr_t)v9913;
	i1 v9915 = (i1)+0;
	if (v9914==v9915) goto c01_074b; else goto c01_074c;

c01_074b:;

	i8 v9916 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v9916)();

	i8 v9917 = *(i8*)(intptr_t)(ws+3536);
	i8 v9918 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9918 = v9917;

	i8 v9919 = (i8)(intptr_t)(ws+3400);
	i8 v9920 = *(i8*)(intptr_t)v9919;
	i8 v9921 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9921 = v9920;

	i1 v9922 = (i1)+1;
	i8 v9923 = (i8)(intptr_t)(ws+3408);
	i8 v9924 = *(i8*)(intptr_t)v9923;
	i8 v9925 = v9924+(+52);
	*(i1*)(intptr_t)v9925 = v9922;

	i1 v9926 = (i1)+30;
	i8 v9927 = (i8)(intptr_t)(ws+3392);
	i8 v9928 = *(i8*)(intptr_t)v9927;
	i8 v9929 = v9928+(+32);
	*(i1*)(intptr_t)v9929 = v9926;

	i8 v9930 = (i8)(intptr_t)(ws+3408);
	i8 v9931 = *(i8*)(intptr_t)v9930;
	i8 v9932 = (i8)(intptr_t)(ws+3392);
	i8 v9933 = *(i8*)(intptr_t)v9932;
	*(i8*)(intptr_t)v9933 = v9931;

	i8 v9934 = (i8)(intptr_t)(ws+3392);
	i8 v9935 = *(i8*)(intptr_t)v9934;
	i8 v9936 = (i8)(intptr_t)(ws+3408);
	i8 v9937 = *(i8*)(intptr_t)v9936;
	i8 v9938 = v9937+(+32);
	*(i8*)(intptr_t)v9938 = v9935;

c01_074c:;

c01_0748:;

	i8 v9939 = (i8)(intptr_t)(ws+3392);
	i8 v9940 = *(i8*)(intptr_t)v9939;
	i8 v9941 = v9940+(+32);
	i1 v9942 = *(i1*)(intptr_t)v9941;
	i1 v9943 = (i1)+30;
	if (v9942==v9943) goto c01_0751; else goto c01_0750;

c01_0750:;

	i8 v9944 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v9944)();

	i8 v9945 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+3720) = v9945;
	i8 v9946 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9946)();

	i8 v9947 = (i8)(intptr_t)(ws+3392);
	i8 v9948 = *(i8*)(intptr_t)v9947;
	i8 v9949 = v9948+(+8);
	i8 v9950 = *(i8*)(intptr_t)v9949;
	*(i8*)(intptr_t)(ws+3720) = v9950;
	i8 v9951 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9951)();

	i8 v9952 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+3720) = v9952;
	i8 v9953 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9953)();

	i8 v9954 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v9954)();

c01_0751:;

c01_074d:;

	i8 v9955 = (i8)(intptr_t)(ws+3392);
	i8 v9956 = *(i8*)(intptr_t)v9955;
	i8 v9957 = *(i8*)(intptr_t)v9956;
	i8 v9958 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9958 = v9957;

}
	void f262_MakePointerType(void);
	void f303_yy_destructor(void);

// reduce_64 workspace at ws+3392 length ws+8
void f378_reduce_64(void) {

	i8 v9959 = (i8)(intptr_t)(ws+3320);
	i8 v9960 = *(i8*)(intptr_t)v9959;
	*(i8*)(intptr_t)(ws+3504) = v9960;
	i8 v9961 = (i8)(intptr_t)(f262_MakePointerType);

	((void(*)(void))(intptr_t)v9961)();

	i8 v9962 = *(i8*)(intptr_t)(ws+3512);
	i8 v9963 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9963 = v9962;

	i8 v9964 = (i8)(intptr_t)(ws+3392);
	i8 v9965 = *(i8*)(intptr_t)v9964;
	i8 v9966 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9966 = v9965;

	i1 v9967 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v9967;
	i8 v9968 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9968;
	i8 v9969 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9969)();

}
const i1 c01_s0186[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f263_MakeArrayType(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_65 workspace at ws+3392 length ws+8
void f379_reduce_65(void) {

	i8 v9970 = (i8)(intptr_t)(ws+3320);
	i4 v9971 = *(i4*)(intptr_t)v9970;
	i4 v9972 = (i4)+0;
	if ((s4)v9971<(s4)v9972) goto c01_0757; else goto c01_0759;

c01_0759:;

	i4 v9973 = (i4)+65535;
	i8 v9974 = (i8)(intptr_t)(ws+3320);
	i4 v9975 = *(i4*)(intptr_t)v9974;
	if ((s4)v9973<(s4)v9975) goto c01_0757; else goto c01_0758;

c01_0757:;

	i8 v9976 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+3672) = v9976;
	i8 v9977 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9977)();

c01_0758:;

c01_0752:;

	i8 v9978 = (i8)(intptr_t)(ws+3336);
	i8 v9979 = *(i8*)(intptr_t)v9978;
	*(i8*)(intptr_t)(ws+3400) = v9979;
	i8 v9980 = (i8)(intptr_t)(ws+3320);
	i4 v9981 = *(i4*)(intptr_t)v9980;
	i2 v9982 = (s2)(s4)v9981;
	*(i2*)(intptr_t)(ws+3408) = v9982;
	i8 v9983 = (i8)(intptr_t)(f263_MakeArrayType);

	((void(*)(void))(intptr_t)v9983)();

	i8 v9984 = *(i8*)(intptr_t)(ws+3416);
	i8 v9985 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9985 = v9984;

	i8 v9986 = (i8)(intptr_t)(ws+3392);
	i8 v9987 = *(i8*)(intptr_t)v9986;
	i8 v9988 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9988 = v9987;

	i1 v9989 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v9989;
	i8 v9990 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9990;
	i8 v9991 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9991)();

	i1 v9992 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v9992;
	i8 v9993 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9993;
	i8 v9994 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v9994)();

}
	void f263_MakeArrayType(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_66 workspace at ws+3392 length ws+8
void f380_reduce_66(void) {

	i8 v9995 = (i8)(intptr_t)(ws+3328);
	i8 v9996 = *(i8*)(intptr_t)v9995;
	*(i8*)(intptr_t)(ws+3400) = v9996;
	i2 v9997 = (i2)+0;
	*(i2*)(intptr_t)(ws+3408) = v9997;
	i8 v9998 = (i8)(intptr_t)(f263_MakeArrayType);

	((void(*)(void))(intptr_t)v9998)();

	i8 v9999 = *(i8*)(intptr_t)(ws+3416);
	i8 v10000 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10000 = v9999;

	i8 v10001 = (i8)(intptr_t)(ws+3392);
	i8 v10002 = *(i8*)(intptr_t)v10001;
	i8 v10003 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10003 = v10002;

	i1 v10004 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10004;
	i8 v10005 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10005;
	i8 v10006 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10006)();

	i1 v10007 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10007;
	i8 v10008 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10008;
	i8 v10009 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10009)();

}
	void f227_IsArray(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0187[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_67 workspace at ws+3392 length ws+1
void f381_reduce_67(void) {

	i8 v10010 = (i8)(intptr_t)(ws+3312);
	i8 v10011 = *(i8*)(intptr_t)v10010;
	*(i8*)(intptr_t)(ws+3504) = v10011;
	i8 v10012 = (i8)(intptr_t)(f227_IsArray);

	((void(*)(void))(intptr_t)v10012)();

	i1 v10013 = *(i1*)(intptr_t)(ws+3512);
	i8 v10014 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10014 = v10013;

	i8 v10015 = (i8)(intptr_t)(ws+3392);
	i1 v10016 = *(i1*)(intptr_t)v10015;
	i1 v10017 = (i1)+0;
	if (v10016==v10017) goto c01_075d; else goto c01_075e;

c01_075d:;

	i8 v10018 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10018)();

	i8 v10019 = (i8)(intptr_t)(ws+3312);
	i8 v10020 = *(i8*)(intptr_t)v10019;
	i8 v10021 = v10020+(+32);
	i8 v10022 = *(i8*)(intptr_t)v10021;
	i8 v10023 = v10022+(+8);
	i8 v10024 = *(i8*)(intptr_t)v10023;
	*(i8*)(intptr_t)(ws+3720) = v10024;
	i8 v10025 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10025)();

	i8 v10026 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+3720) = v10026;
	i8 v10027 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10027)();

	i8 v10028 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10028)();

c01_075e:;

c01_075a:;

	i8 v10029 = (i8)(intptr_t)(ws+3312);
	i8 v10030 = *(i8*)(intptr_t)v10029;
	i8 v10031 = v10030+(+16);
	i8 v10032 = *(i8*)(intptr_t)v10031;
	i8 v10033 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10033 = v10032;

}
	void f221_AddAlias(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_68 workspace at ws+3392 length ws+16
void f382_reduce_68(void) {

	i8 v10034 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v10034;
	i8 v10035 = (i8)(intptr_t)(ws+3336);
	i8 v10036 = *(i8*)(intptr_t)v10035;
	*(i8*)(intptr_t)(ws+3416) = v10036;
	i8 v10037 = (i8)(intptr_t)(ws+3320);
	i8 v10038 = *(i8*)(intptr_t)v10037;
	i8 v10039 = v10038+(+32);
	i8 v10040 = *(i8*)(intptr_t)v10039;
	*(i8*)(intptr_t)(ws+3424) = v10040;
	i8 v10041 = (i8)(intptr_t)(f221_AddAlias);

	((void(*)(void))(intptr_t)v10041)();

	i8 v10042 = *(i8*)(intptr_t)(ws+3432);
	i8 v10043 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10043 = v10042;

	i8 v10044 = (i8)(intptr_t)(ws+3392);
	i8 v10045 = *(i8*)(intptr_t)v10044;
	i8 v10046 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10046 = v10045;

	i1 v10047 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v10047;
	i8 v10048 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10048;
	i8 v10049 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10049)();

	i1 v10050 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10050;
	i8 v10051 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10051;
	i8 v10052 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10052)();

}
	void f220_AddSymbol(void);

// reduce_69 workspace at ws+3392 length ws+8
void f383_reduce_69(void) {

	i8 v10053 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10053;
	i8 v10054 = (i8)(intptr_t)(ws+3312);
	i8 v10055 = *(i8*)(intptr_t)v10054;
	*(i8*)(intptr_t)(ws+3504) = v10055;
	i8 v10056 = (i8)(intptr_t)(f220_AddSymbol);

	((void(*)(void))(intptr_t)v10056)();

	i8 v10057 = *(i8*)(intptr_t)(ws+3512);
	i8 v10058 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10058 = v10057;

	i8 v10059 = (i8)(intptr_t)(ws+3392);
	i8 v10060 = *(i8*)(intptr_t)v10059;
	i8 v10061 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10061 = v10060;

}
	void f218_LookupSymbol(void);
	void f75_StartError(void);
const i1 c01_s0188[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0189[] = { 0x27,0x20,0x6e,0x6f,0x74,0x20,0x66,0x6f,0x75,0x6e,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);

// reduce_70 workspace at ws+3392 length ws+24
void f384_reduce_70(void) {

	i8 v10062 = (i8)(intptr_t)(ws+3312);
	i8 v10063 = *(i8*)(intptr_t)v10062;
	i8 v10064 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10064 = v10063;

	i8 v10065 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10065;
	i8 v10066 = (i8)(intptr_t)(ws+3392);
	i8 v10067 = *(i8*)(intptr_t)v10066;
	*(i8*)(intptr_t)(ws+3504) = v10067;
	i8 v10068 = (i8)(intptr_t)(f218_LookupSymbol);

	((void(*)(void))(intptr_t)v10068)();

	i8 v10069 = *(i8*)(intptr_t)(ws+3512);
	i8 v10070 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10070 = v10069;

	i8 v10071 = (i8)(intptr_t)(ws+3400);
	i8 v10072 = *(i8*)(intptr_t)v10071;
	i8 v10073 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10073 = v10072;

	i8 v10074 = (i8)(intptr_t)(ws+3408);
	i8 v10075 = *(i8*)(intptr_t)v10074;
	i8 v10076 = (i8)+0;
	if (v10075==v10076) goto c01_0762; else goto c01_0763;

c01_0762:;

	i8 v10077 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10077)();

	i8 v10078 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+3720) = v10078;
	i8 v10079 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10079)();

	i8 v10080 = (i8)(intptr_t)(ws+3392);
	i8 v10081 = *(i8*)(intptr_t)v10080;
	*(i8*)(intptr_t)(ws+3720) = v10081;
	i8 v10082 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10082)();

	i8 v10083 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+3720) = v10083;
	i8 v10084 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10084)();

	i8 v10085 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10085)();

c01_0763:;

c01_075f:;

	i8 v10086 = (i8)(intptr_t)(ws+3392);
	i8 v10087 = *(i8*)(intptr_t)v10086;
	*(i8*)(intptr_t)(ws+3704) = v10087;
	i8 v10088 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10088)();

	i8 v10089 = (i8)(intptr_t)(ws+3408);
	i8 v10090 = *(i8*)(intptr_t)v10089;
	i8 v10091 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10091 = v10090;

}
	void f218_LookupSymbol(void);
	void f220_AddSymbol(void);
	void f37_Free(void);

// reduce_71 workspace at ws+3392 length ws+32
void f385_reduce_71(void) {

	i8 v10092 = (i8)(intptr_t)(ws+3312);
	i8 v10093 = *(i8*)(intptr_t)v10092;
	i8 v10094 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10094 = v10093;

	i8 v10095 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10095;
	i8 v10096 = (i8)(intptr_t)(ws+3392);
	i8 v10097 = *(i8*)(intptr_t)v10096;
	*(i8*)(intptr_t)(ws+3504) = v10097;
	i8 v10098 = (i8)(intptr_t)(f218_LookupSymbol);

	((void(*)(void))(intptr_t)v10098)();

	i8 v10099 = *(i8*)(intptr_t)(ws+3512);
	i8 v10100 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10100 = v10099;

	i8 v10101 = (i8)(intptr_t)(ws+3400);
	i8 v10102 = *(i8*)(intptr_t)v10101;
	i8 v10103 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10103 = v10102;

	i8 v10104 = (i8)(intptr_t)(ws+3408);
	i8 v10105 = *(i8*)(intptr_t)v10104;
	i8 v10106 = (i8)+0;
	if (v10105==v10106) goto c01_0767; else goto c01_0768;

c01_0767:;

	i8 v10107 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10107;
	i8 v10108 = (i8)(intptr_t)(ws+3392);
	i8 v10109 = *(i8*)(intptr_t)v10108;
	*(i8*)(intptr_t)(ws+3504) = v10109;
	i8 v10110 = (i8)(intptr_t)(f220_AddSymbol);

	((void(*)(void))(intptr_t)v10110)();

	i8 v10111 = *(i8*)(intptr_t)(ws+3512);
	i8 v10112 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10112 = v10111;

	i8 v10113 = (i8)(intptr_t)(ws+3416);
	i8 v10114 = *(i8*)(intptr_t)v10113;
	i8 v10115 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10115 = v10114;

	goto c01_0764;

c01_0768:;

	i8 v10116 = (i8)(intptr_t)(ws+3392);
	i8 v10117 = *(i8*)(intptr_t)v10116;
	*(i8*)(intptr_t)(ws+3704) = v10117;
	i8 v10118 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10118)();

c01_0764:;

	i8 v10119 = (i8)(intptr_t)(ws+3408);
	i8 v10120 = *(i8*)(intptr_t)v10119;
	i8 v10121 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10121 = v10120;

}
const i1 c01_s018a[] = { 0x73,0x69,0x6d,0x70,0x6c,0x65,0x20,0x74,0x79,0x70,0x65,0x20,0x6f,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x20,0x6e,0x61,0x6d,0x65,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);

// reduce_72 workspace at ws+3392 length ws+0
void f386_reduce_72(void) {

	i8 v10122 = (i8)(intptr_t)(ws+3312);
	i8 v10123 = *(i8*)(intptr_t)v10122;
	i8 v10124 = v10123+(+32);
	i1 v10125 = *(i1*)(intptr_t)v10124;

	if (v10125 != +28) goto c01_076a;

	i8 v10126 = (i8)(intptr_t)(ws+3312);
	i8 v10127 = *(i8*)(intptr_t)v10126;
	i8 v10128 = *(i8*)(intptr_t)v10127;
	i8 v10129 = *(i8*)(intptr_t)v10128;
	i8 v10130 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10130 = v10129;

	goto c01_0769;

c01_076a:;

	if (v10125 != +30) goto c01_076b;

	i8 v10131 = (i8)(intptr_t)(ws+3312);
	i8 v10132 = *(i8*)(intptr_t)v10131;
	i8 v10133 = *(i8*)(intptr_t)v10132;
	i8 v10134 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10134 = v10133;

	goto c01_0769;

c01_076b:;

	i8 v10135 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+3672) = v10135;
	i8 v10136 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10136)();

c01_0769:;


}
	void f303_yy_destructor(void);

// reduce_73 workspace at ws+3392 length ws+0
void f387_reduce_73(void) {

	i8 v10137 = (i8)(intptr_t)(ws+3320);
	i8 v10138 = *(i8*)(intptr_t)v10137;
	i8 v10139 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10139 = v10138;

	i1 v10140 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10140;
	i8 v10141 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10141;
	i8 v10142 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10142)();

}
	void f294_i_check_sub_call_args(void);
const i1 c01_s018b[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x20,0x63,0x61,0x6c,0x6c,0x65,0x64,0x20,0x61,0x73,0x20,0x66,0x75,0x6e,0x63,0x74,0x69,0x6f,0x6e,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x68,0x61,0x76,0x65,0x20,0x65,0x78,0x61,0x63,0x74,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f220_AddSymbol(void);
	void f261_InitVariable(void);
	void f131_MidCall(void);
	void f258_Generate(void);
	void f126_MidPoparg(void);
	void f107_MidAddress(void);
	void f132_MidDeref(void);
	void f106_MidStore(void);
	void f258_Generate(void);
	void f295_i_end_call(void);
	void f107_MidAddress(void);
	void f132_MidDeref(void);

// reduce_74 workspace at ws+3392 length ws+104
void f388_reduce_74(void) {

	i8 v10143 = (i8)(intptr_t)(ws+88);
	i8 v10144 = *(i8*)(intptr_t)v10143;
	i8 v10145 = v10144+(+8);
	i8 v10146 = *(i8*)(intptr_t)v10145;
	i8 v10147 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10147 = v10146;

	i1 v10148 = (i1)+1;
	i8 v10149 = (i8)(intptr_t)(ws+88);
	i8 v10150 = *(i8*)(intptr_t)v10149;
	i8 v10151 = v10150+(+41);
	*(i1*)(intptr_t)v10151 = v10148;

	i8 v10152 = (i8)(intptr_t)(f294_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10152)();

	i8 v10153 = (i8)(intptr_t)(ws+3392);
	i8 v10154 = *(i8*)(intptr_t)v10153;
	i8 v10155 = v10154+(+81);
	i1 v10156 = *(i1*)(intptr_t)v10155;
	i1 v10157 = (i1)+1;
	if (v10156==v10157) goto c01_0770; else goto c01_076f;

c01_076f:;

	i8 v10158 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+3672) = v10158;
	i8 v10159 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10159)();

c01_0770:;

c01_076c:;

	i8 v10160 = (i8)(intptr_t)(ws+3392);
	i8 v10161 = *(i8*)(intptr_t)v10160;
	*(i8*)(intptr_t)(ws+3496) = v10161;
	i1 v10162 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v10162;
	i8 v10163 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10163)();

	i8 v10164 = *(i8*)(intptr_t)(ws+3512);
	i8 v10165 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10165 = v10164;

	i8 v10166 = (i8)(intptr_t)(ws+3400);
	i8 v10167 = *(i8*)(intptr_t)v10166;
	i8 v10168 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10168 = v10167;

	i8 v10169 = (i8)(intptr_t)(ws+3408);
	i8 v10170 = *(i8*)(intptr_t)v10169;
	i8 v10171 = *(i8*)(intptr_t)v10170;
	i8 v10172 = *(i8*)(intptr_t)v10171;
	i8 v10173 = v10172+(+48);
	i2 v10174 = *(i2*)(intptr_t)v10173;
	i1 v10175 = v10174;
	i8 v10176 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10176 = v10175;

	i8 v10177 = (i8)(intptr_t)(ws+48);
	i8 v10178 = *(i8*)(intptr_t)v10177;
	i8 v10179 = v10178+(+16);
	*(i8*)(intptr_t)(ws+3496) = v10179;
	i8 v10180 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v10180;
	i8 v10181 = (i8)(intptr_t)(f220_AddSymbol);

	((void(*)(void))(intptr_t)v10181)();

	i8 v10182 = *(i8*)(intptr_t)(ws+3512);
	i8 v10183 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10183 = v10182;

	i8 v10184 = (i8)(intptr_t)(ws+3424);
	i8 v10185 = *(i8*)(intptr_t)v10184;
	i8 v10186 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10186 = v10185;

	i8 v10187 = (i8)(intptr_t)(ws+48);
	i8 v10188 = *(i8*)(intptr_t)v10187;
	*(i8*)(intptr_t)(ws+3496) = v10188;
	i8 v10189 = (i8)(intptr_t)(ws+3432);
	i8 v10190 = *(i8*)(intptr_t)v10189;
	*(i8*)(intptr_t)(ws+3504) = v10190;
	i8 v10191 = (i8)(intptr_t)(ws+3408);
	i8 v10192 = *(i8*)(intptr_t)v10191;
	i8 v10193 = *(i8*)(intptr_t)v10192;
	i8 v10194 = *(i8*)(intptr_t)v10193;
	*(i8*)(intptr_t)(ws+3512) = v10194;
	i8 v10195 = (i8)(intptr_t)(f261_InitVariable);

	((void(*)(void))(intptr_t)v10195)();

	i8 v10196 = (i8)(intptr_t)(ws+3312);
	i8 v10197 = *(i8*)(intptr_t)v10196;
	*(i8*)(intptr_t)(ws+3496) = v10197;
	i8 v10198 = (i8)(intptr_t)(ws+88);
	i8 v10199 = *(i8*)(intptr_t)v10198;
	i8 v10200 = *(i8*)(intptr_t)v10199;
	*(i8*)(intptr_t)(ws+3504) = v10200;
	i8 v10201 = (i8)(intptr_t)(ws+3392);
	i8 v10202 = *(i8*)(intptr_t)v10201;
	*(i8*)(intptr_t)(ws+3512) = v10202;
	i8 v10203 = (i8)(intptr_t)(f131_MidCall);

	((void(*)(void))(intptr_t)v10203)();

	i8 v10204 = *(i8*)(intptr_t)(ws+3520);
	i8 v10205 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10205 = v10204;

	i8 v10206 = (i8)(intptr_t)(ws+3440);
	i8 v10207 = *(i8*)(intptr_t)v10206;
	*(i8*)(intptr_t)(ws+3496) = v10207;
	i8 v10208 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v10208)();

	i8 v10209 = (i8)(intptr_t)(ws+3416);
	i1 v10210 = *(i1*)(intptr_t)v10209;
	*(i1*)(intptr_t)(ws+3496) = v10210;
	i8 v10211 = (i8)(intptr_t)(ws+3392);
	i8 v10212 = *(i8*)(intptr_t)v10211;
	*(i8*)(intptr_t)(ws+3504) = v10212;
	i8 v10213 = (i8)(intptr_t)(ws+3408);
	i8 v10214 = *(i8*)(intptr_t)v10213;
	*(i8*)(intptr_t)(ws+3512) = v10214;
	i1 v10215 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10215;
	i8 v10216 = (i8)(intptr_t)(f126_MidPoparg);

	((void(*)(void))(intptr_t)v10216)();

	i8 v10217 = *(i8*)(intptr_t)(ws+3528);
	i8 v10218 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10218 = v10217;

	i8 v10219 = (i8)(intptr_t)(ws+3432);
	i8 v10220 = *(i8*)(intptr_t)v10219;
	*(i8*)(intptr_t)(ws+3496) = v10220;
	i2 v10221 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10221;
	i8 v10222 = (i8)(intptr_t)(f107_MidAddress);

	((void(*)(void))(intptr_t)v10222)();

	i8 v10223 = *(i8*)(intptr_t)(ws+3512);
	i8 v10224 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10224 = v10223;

	i8 v10225 = (i8)(intptr_t)(ws+3416);
	i1 v10226 = *(i1*)(intptr_t)v10225;
	*(i1*)(intptr_t)(ws+3552) = v10226;
	i8 v10227 = (i8)(intptr_t)(ws+3456);
	i8 v10228 = *(i8*)(intptr_t)v10227;
	*(i8*)(intptr_t)(ws+3560) = v10228;
	i8 v10229 = (i8)(intptr_t)(f132_MidDeref);

	((void(*)(void))(intptr_t)v10229)();

	i8 v10230 = *(i8*)(intptr_t)(ws+3568);
	i8 v10231 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10231 = v10230;

	i8 v10232 = (i8)(intptr_t)(ws+3416);
	i1 v10233 = *(i1*)(intptr_t)v10232;
	*(i1*)(intptr_t)(ws+3496) = v10233;
	i8 v10234 = (i8)(intptr_t)(ws+3448);
	i8 v10235 = *(i8*)(intptr_t)v10234;
	*(i8*)(intptr_t)(ws+3504) = v10235;
	i8 v10236 = (i8)(intptr_t)(ws+3464);
	i8 v10237 = *(i8*)(intptr_t)v10236;
	*(i8*)(intptr_t)(ws+3512) = v10237;
	i8 v10238 = (i8)(intptr_t)(f106_MidStore);

	((void(*)(void))(intptr_t)v10238)();

	i8 v10239 = *(i8*)(intptr_t)(ws+3520);
	i8 v10240 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10240 = v10239;

	i8 v10241 = (i8)(intptr_t)(ws+3472);
	i8 v10242 = *(i8*)(intptr_t)v10241;
	*(i8*)(intptr_t)(ws+3496) = v10242;
	i8 v10243 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v10243)();

	i8 v10244 = (i8)(intptr_t)(f295_i_end_call);

	((void(*)(void))(intptr_t)v10244)();

	i8 v10245 = (i8)(intptr_t)(ws+3432);
	i8 v10246 = *(i8*)(intptr_t)v10245;
	*(i8*)(intptr_t)(ws+3496) = v10246;
	i2 v10247 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10247;
	i8 v10248 = (i8)(intptr_t)(f107_MidAddress);

	((void(*)(void))(intptr_t)v10248)();

	i8 v10249 = *(i8*)(intptr_t)(ws+3512);
	i8 v10250 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10250 = v10249;

	i8 v10251 = (i8)(intptr_t)(ws+3416);
	i1 v10252 = *(i1*)(intptr_t)v10251;
	*(i1*)(intptr_t)(ws+3552) = v10252;
	i8 v10253 = (i8)(intptr_t)(ws+3480);
	i8 v10254 = *(i8*)(intptr_t)v10253;
	*(i8*)(intptr_t)(ws+3560) = v10254;
	i8 v10255 = (i8)(intptr_t)(f132_MidDeref);

	((void(*)(void))(intptr_t)v10255)();

	i8 v10256 = *(i8*)(intptr_t)(ws+3568);
	i8 v10257 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10257 = v10256;

	i8 v10258 = (i8)(intptr_t)(ws+3488);
	i8 v10259 = *(i8*)(intptr_t)v10258;
	i8 v10260 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10260 = v10259;

	i8 v10261 = (i8)(intptr_t)(ws+3408);
	i8 v10262 = *(i8*)(intptr_t)v10261;
	i8 v10263 = *(i8*)(intptr_t)v10262;
	i8 v10264 = *(i8*)(intptr_t)v10263;
	i8 v10265 = (i8)(intptr_t)(ws+3304);
	i8 v10266 = *(i8*)(intptr_t)v10265;
	i8 v10267 = v10266+(+24);
	*(i8*)(intptr_t)v10267 = v10264;

}
	void f294_i_check_sub_call_args(void);
const i1 c01_s018c[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f131_MidCall(void);
	void f258_Generate(void);
	void f295_i_end_call(void);
	void f303_yy_destructor(void);

// reduce_75 workspace at ws+3392 length ws+16
void f389_reduce_75(void) {

	i8 v10268 = (i8)(intptr_t)(ws+88);
	i8 v10269 = *(i8*)(intptr_t)v10268;
	i8 v10270 = v10269+(+8);
	i8 v10271 = *(i8*)(intptr_t)v10270;
	i8 v10272 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10272 = v10271;

	i8 v10273 = (i8)(intptr_t)(f294_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10273)();

	i8 v10274 = (i8)(intptr_t)(ws+3392);
	i8 v10275 = *(i8*)(intptr_t)v10274;
	i8 v10276 = v10275+(+81);
	i1 v10277 = *(i1*)(intptr_t)v10276;
	i1 v10278 = (i1)+0;
	if (v10277==v10278) goto c01_0775; else goto c01_0774;

c01_0774:;

	i8 v10279 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+3672) = v10279;
	i8 v10280 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10280)();

c01_0775:;

c01_0771:;

	i8 v10281 = (i8)(intptr_t)(ws+3320);
	i8 v10282 = *(i8*)(intptr_t)v10281;
	*(i8*)(intptr_t)(ws+3496) = v10282;
	i8 v10283 = (i8)(intptr_t)(ws+88);
	i8 v10284 = *(i8*)(intptr_t)v10283;
	i8 v10285 = *(i8*)(intptr_t)v10284;
	*(i8*)(intptr_t)(ws+3504) = v10285;
	i8 v10286 = (i8)(intptr_t)(ws+3392);
	i8 v10287 = *(i8*)(intptr_t)v10286;
	*(i8*)(intptr_t)(ws+3512) = v10287;
	i8 v10288 = (i8)(intptr_t)(f131_MidCall);

	((void(*)(void))(intptr_t)v10288)();

	i8 v10289 = *(i8*)(intptr_t)(ws+3520);
	i8 v10290 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10290 = v10289;

	i8 v10291 = (i8)(intptr_t)(ws+3400);
	i8 v10292 = *(i8*)(intptr_t)v10291;
	*(i8*)(intptr_t)(ws+3496) = v10292;
	i8 v10293 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v10293)();

	i8 v10294 = (i8)(intptr_t)(f295_i_end_call);

	((void(*)(void))(intptr_t)v10294)();

	i1 v10295 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10295;
	i8 v10296 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10296;
	i8 v10297 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10297)();

}
	void f294_i_check_sub_call_args(void);
	void f131_MidCall(void);
	void f258_Generate(void);
const i1 c01_s018d[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f69_IsPtr(void);
const i1 c01_s018e[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x74,0x6f,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x73,0 };
	void f77_SimpleError(void);
	void f262_MakePointerType(void);
	void f270_CheckExpressionType(void);
	void f223_CheckNotPartialType(void);
	void f223_CheckNotPartialType(void);
	void f126_MidPoparg(void);
	void f132_MidDeref(void);
	void f106_MidStore(void);
	void f258_Generate(void);
	void f64_Discard(void);
const i1 c01_s018f[] = { 0x74,0x6f,0x6f,0x20,0x66,0x65,0x77,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f295_i_end_call(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_76 workspace at ws+3392 length ws+104
void f390_reduce_76(void) {

	i8 v10298 = (i8)(intptr_t)(ws+88);
	i8 v10299 = *(i8*)(intptr_t)v10298;
	i8 v10300 = v10299+(+8);
	i8 v10301 = *(i8*)(intptr_t)v10300;
	i8 v10302 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10302 = v10301;

	i8 v10303 = (i8)(intptr_t)(f294_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10303)();

	i8 v10304 = (i8)(intptr_t)(ws+3320);
	i8 v10305 = *(i8*)(intptr_t)v10304;
	*(i8*)(intptr_t)(ws+3496) = v10305;
	i8 v10306 = (i8)(intptr_t)(ws+88);
	i8 v10307 = *(i8*)(intptr_t)v10306;
	i8 v10308 = *(i8*)(intptr_t)v10307;
	*(i8*)(intptr_t)(ws+3504) = v10308;
	i8 v10309 = (i8)(intptr_t)(ws+3392);
	i8 v10310 = *(i8*)(intptr_t)v10309;
	*(i8*)(intptr_t)(ws+3512) = v10310;
	i8 v10311 = (i8)(intptr_t)(f131_MidCall);

	((void(*)(void))(intptr_t)v10311)();

	i8 v10312 = *(i8*)(intptr_t)(ws+3520);
	i8 v10313 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10313 = v10312;

	i8 v10314 = (i8)(intptr_t)(ws+3400);
	i8 v10315 = *(i8*)(intptr_t)v10314;
	*(i8*)(intptr_t)(ws+3496) = v10315;
	i8 v10316 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v10316)();

	i8 v10317 = (i8)(intptr_t)(ws+3392);
	i8 v10318 = *(i8*)(intptr_t)v10317;
	i8 v10319 = v10318+(+81);
	i1 v10320 = *(i1*)(intptr_t)v10319;
	i8 v10321 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10321 = v10320;

	i1 v10322 = (i1)+0;
	i8 v10323 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v10323 = v10322;

	i8 v10324 = (i8)(intptr_t)(ws+3344);
	i8 v10325 = *(i8*)(intptr_t)v10324;
	i8 v10326 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10326 = v10325;

c01_0776:;

	i8 v10327 = (i8)(intptr_t)(ws+3416);
	i8 v10328 = *(i8*)(intptr_t)v10327;
	i8 v10329 = (i8)+0;
	if (v10328==v10329) goto c01_077b; else goto c01_077a;

c01_077a:;

	i8 v10330 = (i8)(intptr_t)(ws+3408);
	i1 v10331 = *(i1*)(intptr_t)v10330;
	i1 v10332 = (i1)+0;
	if (v10331==v10332) goto c01_077f; else goto c01_0780;

c01_077f:;

	i8 v10333 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+3672) = v10333;
	i8 v10334 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10334)();

c01_0780:;

c01_077c:;

	i8 v10335 = (i8)(intptr_t)(ws+3408);
	i1 v10336 = *(i1*)(intptr_t)v10335;
	i1 v10337 = v10336+(-1);
	i8 v10338 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10338 = v10337;

	i8 v10339 = (i8)(intptr_t)(ws+3392);
	i8 v10340 = *(i8*)(intptr_t)v10339;
	*(i8*)(intptr_t)(ws+3496) = v10340;
	i8 v10341 = (i8)(intptr_t)(ws+3408);
	i1 v10342 = *(i1*)(intptr_t)v10341;
	*(i1*)(intptr_t)(ws+3504) = v10342;
	i8 v10343 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10343)();

	i8 v10344 = *(i8*)(intptr_t)(ws+3512);
	i8 v10345 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10345 = v10344;

	i8 v10346 = (i8)(intptr_t)(ws+3424);
	i8 v10347 = *(i8*)(intptr_t)v10346;
	i8 v10348 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10348 = v10347;

	i8 v10349 = (i8)(intptr_t)(ws+3416);
	i8 v10350 = *(i8*)(intptr_t)v10349;
	i8 v10351 = v10350+(+32);
	i8 v10352 = *(i8*)(intptr_t)v10351;
	i8 v10353 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10353 = v10352;

	i8 v10354 = (i8)+0;
	i8 v10355 = (i8)(intptr_t)(ws+3416);
	i8 v10356 = *(i8*)(intptr_t)v10355;
	i8 v10357 = v10356+(+32);
	*(i8*)(intptr_t)v10357 = v10354;

	i8 v10358 = (i8)(intptr_t)(ws+3416);
	i8 v10359 = *(i8*)(intptr_t)v10358;
	i8 v10360 = v10359+(+40);
	i8 v10361 = *(i8*)(intptr_t)v10360;
	i8 v10362 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10362 = v10361;

	i8 v10363 = (i8)(intptr_t)(ws+3440);
	i8 v10364 = *(i8*)(intptr_t)v10363;
	i8 v10365 = v10364+(+24);
	i8 v10366 = *(i8*)(intptr_t)v10365;
	*(i8*)(intptr_t)(ws+3568) = v10366;
	i8 v10367 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10367)();

	i1 v10368 = *(i1*)(intptr_t)(ws+3576);
	i8 v10369 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v10369 = v10368;

	i8 v10370 = (i8)(intptr_t)(ws+3448);
	i1 v10371 = *(i1*)(intptr_t)v10370;
	i1 v10372 = (i1)+0;
	if (v10371==v10372) goto c01_0784; else goto c01_0785;

c01_0784:;

	i8 v10373 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+3672) = v10373;
	i8 v10374 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10374)();

c01_0785:;

c01_0781:;

	i8 v10375 = (i8)(intptr_t)(ws+3432);
	i8 v10376 = *(i8*)(intptr_t)v10375;
	i8 v10377 = *(i8*)(intptr_t)v10376;
	i8 v10378 = *(i8*)(intptr_t)v10377;
	*(i8*)(intptr_t)(ws+3504) = v10378;
	i8 v10379 = (i8)(intptr_t)(f262_MakePointerType);

	((void(*)(void))(intptr_t)v10379)();

	i8 v10380 = *(i8*)(intptr_t)(ws+3512);
	i8 v10381 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10381 = v10380;

	i8 v10382 = (i8)(intptr_t)(ws+3440);
	i8 v10383 = *(i8*)(intptr_t)v10382;
	*(i8*)(intptr_t)(ws+3504) = v10383;
	i8 v10384 = (i8)(intptr_t)(ws+3456);
	i8 v10385 = *(i8*)(intptr_t)v10384;
	*(i8*)(intptr_t)(ws+3512) = v10385;
	i8 v10386 = (i8)(intptr_t)(f270_CheckExpressionType);

	((void(*)(void))(intptr_t)v10386)();

	i8 v10387 = (i8)(intptr_t)(ws+3432);
	i8 v10388 = *(i8*)(intptr_t)v10387;
	i8 v10389 = *(i8*)(intptr_t)v10388;
	i8 v10390 = *(i8*)(intptr_t)v10389;
	*(i8*)(intptr_t)(ws+3544) = v10390;
	i8 v10391 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10391)();

	i8 v10392 = (i8)(intptr_t)(ws+3440);
	i8 v10393 = *(i8*)(intptr_t)v10392;
	i8 v10394 = v10393+(+24);
	i8 v10395 = *(i8*)(intptr_t)v10394;
	*(i8*)(intptr_t)(ws+3544) = v10395;
	i8 v10396 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10396)();

	i8 v10397 = (i8)(intptr_t)(ws+3432);
	i8 v10398 = *(i8*)(intptr_t)v10397;
	i8 v10399 = *(i8*)(intptr_t)v10398;
	i8 v10400 = *(i8*)(intptr_t)v10399;
	i8 v10401 = v10400+(+48);
	i2 v10402 = *(i2*)(intptr_t)v10401;
	i1 v10403 = v10402;
	i8 v10404 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v10404 = v10403;

	i8 v10405 = (i8)(intptr_t)(ws+3464);
	i1 v10406 = *(i1*)(intptr_t)v10405;
	*(i1*)(intptr_t)(ws+3496) = v10406;
	i8 v10407 = (i8)(intptr_t)(ws+3392);
	i8 v10408 = *(i8*)(intptr_t)v10407;
	*(i8*)(intptr_t)(ws+3504) = v10408;
	i8 v10409 = (i8)(intptr_t)(ws+3432);
	i8 v10410 = *(i8*)(intptr_t)v10409;
	*(i8*)(intptr_t)(ws+3512) = v10410;
	i8 v10411 = (i8)(intptr_t)(ws+3409);
	i1 v10412 = *(i1*)(intptr_t)v10411;
	*(i1*)(intptr_t)(ws+3520) = v10412;
	i8 v10413 = (i8)(intptr_t)(f126_MidPoparg);

	((void(*)(void))(intptr_t)v10413)();

	i8 v10414 = *(i8*)(intptr_t)(ws+3528);
	i8 v10415 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10415 = v10414;

	i8 v10416 = (i8)(intptr_t)(ws+3464);
	i1 v10417 = *(i1*)(intptr_t)v10416;
	*(i1*)(intptr_t)(ws+3552) = v10417;
	i8 v10418 = (i8)(intptr_t)(ws+3440);
	i8 v10419 = *(i8*)(intptr_t)v10418;
	*(i8*)(intptr_t)(ws+3560) = v10419;
	i8 v10420 = (i8)(intptr_t)(f132_MidDeref);

	((void(*)(void))(intptr_t)v10420)();

	i8 v10421 = *(i8*)(intptr_t)(ws+3568);
	i8 v10422 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10422 = v10421;

	i8 v10423 = (i8)(intptr_t)(ws+3464);
	i1 v10424 = *(i1*)(intptr_t)v10423;
	*(i1*)(intptr_t)(ws+3496) = v10424;
	i8 v10425 = (i8)(intptr_t)(ws+3472);
	i8 v10426 = *(i8*)(intptr_t)v10425;
	*(i8*)(intptr_t)(ws+3504) = v10426;
	i8 v10427 = (i8)(intptr_t)(ws+3480);
	i8 v10428 = *(i8*)(intptr_t)v10427;
	*(i8*)(intptr_t)(ws+3512) = v10428;
	i8 v10429 = (i8)(intptr_t)(f106_MidStore);

	((void(*)(void))(intptr_t)v10429)();

	i8 v10430 = *(i8*)(intptr_t)(ws+3520);
	i8 v10431 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10431 = v10430;

	i8 v10432 = (i8)(intptr_t)(ws+3488);
	i8 v10433 = *(i8*)(intptr_t)v10432;
	*(i8*)(intptr_t)(ws+3496) = v10433;
	i8 v10434 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v10434)();

	i8 v10435 = (i8)(intptr_t)(ws+3409);
	i1 v10436 = *(i1*)(intptr_t)v10435;
	i1 v10437 = v10436+(+1);
	i8 v10438 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v10438 = v10437;

	i8 v10439 = (i8)(intptr_t)(ws+3432);
	i8 v10440 = *(i8*)(intptr_t)v10439;
	i8 v10441 = *(i8*)(intptr_t)v10440;
	i8 v10442 = v10441+(+16);
	i8 v10443 = *(i8*)(intptr_t)v10442;
	i8 v10444 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10444 = v10443;

	goto c01_0776;

c01_077b:;

	i8 v10445 = (i8)(intptr_t)(ws+3344);
	i8 v10446 = *(i8*)(intptr_t)v10445;
	*(i8*)(intptr_t)(ws+3616) = v10446;
	i8 v10447 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v10447)();

	i8 v10448 = (i8)(intptr_t)(ws+3409);
	i1 v10449 = *(i1*)(intptr_t)v10448;
	i8 v10450 = (i8)(intptr_t)(ws+3392);
	i8 v10451 = *(i8*)(intptr_t)v10450;
	i8 v10452 = v10451+(+81);
	i1 v10453 = *(i1*)(intptr_t)v10452;
	if (v10449==v10453) goto c01_078a; else goto c01_0789;

c01_0789:;

	i8 v10454 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+3672) = v10454;
	i8 v10455 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10455)();

c01_078a:;

c01_0786:;

	i8 v10456 = (i8)(intptr_t)(f295_i_end_call);

	((void(*)(void))(intptr_t)v10456)();

	i1 v10457 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v10457;
	i8 v10458 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v10458;
	i8 v10459 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10459)();

	i1 v10460 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10460;
	i8 v10461 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10461;
	i8 v10462 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10462)();

}
	void f228_IsSubroutine(void);
	void f75_StartError(void);
const i1 c01_s0190[] = { 0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0191[] = { 0x20,0x74,0x6f,0x20,0x62,0x65,0x20,0x61,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f70_InternalAlloc(void);
	void f100_GetInputParameter(void);
	void f101_GetOutputParameter(void);

// reduce_77 workspace at ws+3392 length ws+48
void f391_reduce_77(void) {

	i8 v10463 = (i8)(intptr_t)(ws+3312);
	i8 v10464 = *(i8*)(intptr_t)v10463;
	i8 v10465 = v10464+(+24);
	i8 v10466 = *(i8*)(intptr_t)v10465;
	*(i8*)(intptr_t)(ws+3568) = v10466;
	i8 v10467 = (i8)(intptr_t)(f228_IsSubroutine);

	((void(*)(void))(intptr_t)v10467)();

	i1 v10468 = *(i1*)(intptr_t)(ws+3576);
	i8 v10469 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10469 = v10468;

	i8 v10470 = (i8)(intptr_t)(ws+3392);
	i1 v10471 = *(i1*)(intptr_t)v10470;
	i1 v10472 = (i1)+0;
	if (v10471==v10472) goto c01_078e; else goto c01_078f;

c01_078e:;

	i8 v10473 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10473)();

	i8 v10474 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+3720) = v10474;
	i8 v10475 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10475)();

	i8 v10476 = (i8)(intptr_t)(ws+3312);
	i8 v10477 = *(i8*)(intptr_t)v10476;
	i8 v10478 = v10477+(+24);
	i8 v10479 = *(i8*)(intptr_t)v10478;
	i8 v10480 = v10479+(+32);
	i8 v10481 = *(i8*)(intptr_t)v10480;
	i8 v10482 = v10481+(+8);
	i8 v10483 = *(i8*)(intptr_t)v10482;
	*(i8*)(intptr_t)(ws+3720) = v10483;
	i8 v10484 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10484)();

	i8 v10485 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+3720) = v10485;
	i8 v10486 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10486)();

	i8 v10487 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10487)();

c01_078f:;

c01_078b:;

	i8 v10488 = (i8)+42;
	*(i8*)(intptr_t)(ws+3664) = v10488;
	i8 v10489 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v10489)();

	i8 v10490 = *(i8*)(intptr_t)(ws+3672);
	i8 v10491 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10491 = v10490;

	i8 v10492 = (i8)(intptr_t)(ws+3400);
	i8 v10493 = *(i8*)(intptr_t)v10492;
	i8 v10494 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10494 = v10493;

	i8 v10495 = (i8)(intptr_t)(ws+88);
	i8 v10496 = *(i8*)(intptr_t)v10495;
	i8 v10497 = (i8)(intptr_t)(ws+3408);
	i8 v10498 = *(i8*)(intptr_t)v10497;
	i8 v10499 = v10498+(+16);
	*(i8*)(intptr_t)v10499 = v10496;

	i8 v10500 = (i8)(intptr_t)(ws+3312);
	i8 v10501 = *(i8*)(intptr_t)v10500;
	i8 v10502 = v10501+(+24);
	i8 v10503 = *(i8*)(intptr_t)v10502;
	i8 v10504 = *(i8*)(intptr_t)v10503;
	i8 v10505 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10505 = v10504;

	i8 v10506 = (i8)(intptr_t)(ws+3312);
	i8 v10507 = *(i8*)(intptr_t)v10506;
	i8 v10508 = (i8)(intptr_t)(ws+3408);
	i8 v10509 = *(i8*)(intptr_t)v10508;
	*(i8*)(intptr_t)v10509 = v10507;

	i8 v10510 = (i8)(intptr_t)(ws+3416);
	i8 v10511 = *(i8*)(intptr_t)v10510;
	i8 v10512 = (i8)(intptr_t)(ws+3408);
	i8 v10513 = *(i8*)(intptr_t)v10512;
	i8 v10514 = v10513+(+8);
	*(i8*)(intptr_t)v10514 = v10511;

	i8 v10515 = (i8)(intptr_t)(ws+3416);
	i8 v10516 = *(i8*)(intptr_t)v10515;
	*(i8*)(intptr_t)(ws+3472) = v10516;
	i1 v10517 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v10517;
	i8 v10518 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v10518)();

	i8 v10519 = *(i8*)(intptr_t)(ws+3488);
	i8 v10520 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10520 = v10519;

	i8 v10521 = (i8)(intptr_t)(ws+3424);
	i8 v10522 = *(i8*)(intptr_t)v10521;
	i8 v10523 = (i8)(intptr_t)(ws+3408);
	i8 v10524 = *(i8*)(intptr_t)v10523;
	i8 v10525 = v10524+(+24);
	*(i8*)(intptr_t)v10525 = v10522;

	i8 v10526 = (i8)(intptr_t)(ws+3416);
	i8 v10527 = *(i8*)(intptr_t)v10526;
	*(i8*)(intptr_t)(ws+3496) = v10527;
	i1 v10528 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v10528;
	i8 v10529 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10529)();

	i8 v10530 = *(i8*)(intptr_t)(ws+3512);
	i8 v10531 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10531 = v10530;

	i8 v10532 = (i8)(intptr_t)(ws+3432);
	i8 v10533 = *(i8*)(intptr_t)v10532;
	i8 v10534 = (i8)(intptr_t)(ws+3408);
	i8 v10535 = *(i8*)(intptr_t)v10534;
	i8 v10536 = v10535+(+32);
	*(i8*)(intptr_t)v10536 = v10533;

	i8 v10537 = (i8)(intptr_t)(ws+3408);
	i8 v10538 = *(i8*)(intptr_t)v10537;
	i8 v10539 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v10539 = v10538;

}
	void f303_yy_destructor(void);

// reduce_78 workspace at ws+3392 length ws+0
void f392_reduce_78(void) {

	i8 v10540 = (i8)(intptr_t)(ws+3320);
	i8 v10541 = *(i8*)(intptr_t)v10540;
	i8 v10542 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10542 = v10541;

	i1 v10543 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10543;
	i8 v10544 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10544;
	i8 v10545 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10545)();

}
	void f110_MidEnd(void);
	void f303_yy_destructor(void);

// reduce_79 workspace at ws+3392 length ws+8
void f393_reduce_79(void) {

	i8 v10546 = (i8)(intptr_t)(f110_MidEnd);

	((void(*)(void))(intptr_t)v10546)();

	i8 v10547 = *(i8*)(intptr_t)(ws+3424);
	i8 v10548 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10548 = v10547;

	i8 v10549 = (i8)(intptr_t)(ws+3392);
	i8 v10550 = *(i8*)(intptr_t)v10549;
	i8 v10551 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10551 = v10550;

	i1 v10552 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10552;
	i8 v10553 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10553;
	i8 v10554 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10554)();

}

// reduce_80 workspace at ws+3392 length ws+0
void f394_reduce_80(void) {

	i8 v10555 = (i8)(intptr_t)(ws+3312);
	i8 v10556 = *(i8*)(intptr_t)v10555;
	i8 v10557 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10557 = v10556;

}
	void f64_Discard(void);
	void f303_yy_destructor(void);

// reduce_81 workspace at ws+3392 length ws+0
void f395_reduce_81(void) {

	i8 v10558 = (i8)(intptr_t)(ws+3312);
	i8 v10559 = *(i8*)(intptr_t)v10558;
	i8 v10560 = v10559+(+32);
	i8 v10561 = *(i8*)(intptr_t)v10560;
	*(i8*)(intptr_t)(ws+3616) = v10561;
	i8 v10562 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v10562)();

	i8 v10563 = (i8)(intptr_t)(ws+3328);
	i8 v10564 = *(i8*)(intptr_t)v10563;
	i8 v10565 = (i8)(intptr_t)(ws+3312);
	i8 v10566 = *(i8*)(intptr_t)v10565;
	i8 v10567 = v10566+(+32);
	*(i8*)(intptr_t)v10567 = v10564;

	i8 v10568 = (i8)(intptr_t)(ws+3312);
	i8 v10569 = *(i8*)(intptr_t)v10568;
	i8 v10570 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10570 = v10569;

	i1 v10571 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v10571;
	i8 v10572 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10572;
	i8 v10573 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10573)();

}
	void f75_StartError(void);
const i1 c01_s0192[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0x73,0x20,0x69,0x6e,0x20,0x63,0x61,0x6c,0x6c,0x20,0x74,0x6f,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f270_CheckExpressionType(void);
	void f223_CheckNotPartialType(void);
	void f223_CheckNotPartialType(void);
	void f167_NodeWidth(void);
	void f110_MidEnd(void);
	void f160_MidArg(void);

// reduce_82 workspace at ws+3392 length ws+32
void f396_reduce_82(void) {

	i8 v10574 = (i8)(intptr_t)(ws+88);
	i8 v10575 = *(i8*)(intptr_t)v10574;
	i8 v10576 = v10575+(+24);
	i8 v10577 = *(i8*)(intptr_t)v10576;
	i8 v10578 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10578 = v10577;

	i8 v10579 = (i8)(intptr_t)(ws+3392);
	i8 v10580 = *(i8*)(intptr_t)v10579;
	i8 v10581 = (i8)+0;
	if (v10580==v10581) goto c01_0793; else goto c01_0794;

c01_0793:;

	i8 v10582 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10582)();

	i8 v10583 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+3720) = v10583;
	i8 v10584 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10584)();

	i8 v10585 = (i8)(intptr_t)(ws+88);
	i8 v10586 = *(i8*)(intptr_t)v10585;
	i8 v10587 = v10586+(+8);
	i8 v10588 = *(i8*)(intptr_t)v10587;
	i8 v10589 = *(i8*)(intptr_t)v10588;
	i8 v10590 = v10589+(+8);
	i8 v10591 = *(i8*)(intptr_t)v10590;
	*(i8*)(intptr_t)(ws+3720) = v10591;
	i8 v10592 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10592)();

	i8 v10593 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10593)();

c01_0794:;

c01_0790:;

	i8 v10594 = (i8)(intptr_t)(ws+88);
	i8 v10595 = *(i8*)(intptr_t)v10594;
	i8 v10596 = v10595+(+24);
	i8 v10597 = *(i8*)(intptr_t)v10596;
	i8 v10598 = *(i8*)(intptr_t)v10597;
	i8 v10599 = v10598+(+16);
	i8 v10600 = *(i8*)(intptr_t)v10599;
	i8 v10601 = (i8)(intptr_t)(ws+88);
	i8 v10602 = *(i8*)(intptr_t)v10601;
	i8 v10603 = v10602+(+24);
	*(i8*)(intptr_t)v10603 = v10600;

	i8 v10604 = (i8)(intptr_t)(ws+3312);
	i8 v10605 = *(i8*)(intptr_t)v10604;
	*(i8*)(intptr_t)(ws+3504) = v10605;
	i8 v10606 = (i8)(intptr_t)(ws+3392);
	i8 v10607 = *(i8*)(intptr_t)v10606;
	i8 v10608 = *(i8*)(intptr_t)v10607;
	i8 v10609 = *(i8*)(intptr_t)v10608;
	*(i8*)(intptr_t)(ws+3512) = v10609;
	i8 v10610 = (i8)(intptr_t)(f270_CheckExpressionType);

	((void(*)(void))(intptr_t)v10610)();

	i8 v10611 = (i8)(intptr_t)(ws+3392);
	i8 v10612 = *(i8*)(intptr_t)v10611;
	i8 v10613 = *(i8*)(intptr_t)v10612;
	i8 v10614 = *(i8*)(intptr_t)v10613;
	*(i8*)(intptr_t)(ws+3544) = v10614;
	i8 v10615 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10615)();

	i8 v10616 = (i8)(intptr_t)(ws+3312);
	i8 v10617 = *(i8*)(intptr_t)v10616;
	i8 v10618 = v10617+(+24);
	i8 v10619 = *(i8*)(intptr_t)v10618;
	*(i8*)(intptr_t)(ws+3544) = v10619;
	i8 v10620 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10620)();

	i8 v10621 = (i8)(intptr_t)(ws+88);
	i8 v10622 = *(i8*)(intptr_t)v10621;
	i8 v10623 = v10622+(+40);
	i1 v10624 = *(i1*)(intptr_t)v10623;
	i1 v10625 = v10624+(+1);
	i8 v10626 = (i8)(intptr_t)(ws+88);
	i8 v10627 = *(i8*)(intptr_t)v10626;
	i8 v10628 = v10627+(+40);
	*(i1*)(intptr_t)v10628 = v10625;

	i8 v10629 = (i8)(intptr_t)(ws+3312);
	i8 v10630 = *(i8*)(intptr_t)v10629;
	*(i8*)(intptr_t)(ws+3480) = v10630;
	i8 v10631 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v10631)();

	i1 v10632 = *(i1*)(intptr_t)(ws+3488);
	i8 v10633 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v10633 = v10632;

	i8 v10634 = (i8)(intptr_t)(f110_MidEnd);

	((void(*)(void))(intptr_t)v10634)();

	i8 v10635 = *(i8*)(intptr_t)(ws+3424);
	i8 v10636 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10636 = v10635;

	i8 v10637 = (i8)(intptr_t)(ws+3400);
	i1 v10638 = *(i1*)(intptr_t)v10637;
	*(i1*)(intptr_t)(ws+3424) = v10638;
	i8 v10639 = (i8)(intptr_t)(ws+3408);
	i8 v10640 = *(i8*)(intptr_t)v10639;
	*(i8*)(intptr_t)(ws+3432) = v10640;
	i8 v10641 = (i8)(intptr_t)(ws+3312);
	i8 v10642 = *(i8*)(intptr_t)v10641;
	*(i8*)(intptr_t)(ws+3440) = v10642;
	i8 v10643 = (i8)(intptr_t)(ws+88);
	i8 v10644 = *(i8*)(intptr_t)v10643;
	i8 v10645 = v10644+(+8);
	i8 v10646 = *(i8*)(intptr_t)v10645;
	*(i8*)(intptr_t)(ws+3448) = v10646;
	i8 v10647 = (i8)(intptr_t)(ws+3392);
	i8 v10648 = *(i8*)(intptr_t)v10647;
	*(i8*)(intptr_t)(ws+3456) = v10648;
	i8 v10649 = (i8)(intptr_t)(ws+88);
	i8 v10650 = *(i8*)(intptr_t)v10649;
	i8 v10651 = v10650+(+8);
	i8 v10652 = *(i8*)(intptr_t)v10651;
	i8 v10653 = v10652+(+80);
	i1 v10654 = *(i1*)(intptr_t)v10653;
	i8 v10655 = (i8)(intptr_t)(ws+88);
	i8 v10656 = *(i8*)(intptr_t)v10655;
	i8 v10657 = v10656+(+40);
	i1 v10658 = *(i1*)(intptr_t)v10657;
	i1 v10659 = v10654-v10658;
	*(i1*)(intptr_t)(ws+3464) = v10659;
	i8 v10660 = (i8)(intptr_t)(f160_MidArg);

	((void(*)(void))(intptr_t)v10660)();

	i8 v10661 = *(i8*)(intptr_t)(ws+3472);
	i8 v10662 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10662 = v10661;

	i8 v10663 = (i8)(intptr_t)(ws+3416);
	i8 v10664 = *(i8*)(intptr_t)v10663;
	i8 v10665 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10665 = v10664;

}
	void f158_MidPair(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_83 workspace at ws+3392 length ws+8
void f397_reduce_83(void) {

	i8 v10666 = (i8)(intptr_t)(ws+3320);
	i8 v10667 = *(i8*)(intptr_t)v10666;
	*(i8*)(intptr_t)(ws+3400) = v10667;
	i8 v10668 = (i8)(intptr_t)(ws+3336);
	i8 v10669 = *(i8*)(intptr_t)v10668;
	*(i8*)(intptr_t)(ws+3408) = v10669;
	i8 v10670 = (i8)(intptr_t)(f158_MidPair);

	((void(*)(void))(intptr_t)v10670)();

	i8 v10671 = *(i8*)(intptr_t)(ws+3416);
	i8 v10672 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10672 = v10671;

	i8 v10673 = (i8)(intptr_t)(ws+3392);
	i8 v10674 = *(i8*)(intptr_t)v10673;
	i8 v10675 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10675 = v10674;

	i1 v10676 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v10676;
	i8 v10677 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10677;
	i8 v10678 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10678)();

	i1 v10679 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10679;
	i8 v10680 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10680;
	i8 v10681 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10681)();

}
	void f158_MidPair(void);

// reduce_84 workspace at ws+3392 length ws+8
void f398_reduce_84(void) {

	i8 v10682 = (i8)(intptr_t)(ws+3312);
	i8 v10683 = *(i8*)(intptr_t)v10682;
	*(i8*)(intptr_t)(ws+3400) = v10683;
	i8 v10684 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v10684;
	i8 v10685 = (i8)(intptr_t)(f158_MidPair);

	((void(*)(void))(intptr_t)v10685)();

	i8 v10686 = *(i8*)(intptr_t)(ws+3416);
	i8 v10687 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10687 = v10686;

	i8 v10688 = (i8)(intptr_t)(ws+3392);
	i8 v10689 = *(i8*)(intptr_t)v10688;
	i8 v10690 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10690 = v10689;

}
	void f158_MidPair(void);
	void f303_yy_destructor(void);

// reduce_85 workspace at ws+3392 length ws+8
void f399_reduce_85(void) {

	i8 v10691 = (i8)(intptr_t)(ws+3312);
	i8 v10692 = *(i8*)(intptr_t)v10691;
	*(i8*)(intptr_t)(ws+3400) = v10692;
	i8 v10693 = (i8)(intptr_t)(ws+3328);
	i8 v10694 = *(i8*)(intptr_t)v10693;
	*(i8*)(intptr_t)(ws+3408) = v10694;
	i8 v10695 = (i8)(intptr_t)(f158_MidPair);

	((void(*)(void))(intptr_t)v10695)();

	i8 v10696 = *(i8*)(intptr_t)(ws+3416);
	i8 v10697 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10697 = v10696;

	i8 v10698 = (i8)(intptr_t)(ws+3392);
	i8 v10699 = *(i8*)(intptr_t)v10698;
	i8 v10700 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10700 = v10699;

	i1 v10701 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v10701;
	i8 v10702 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10702;
	i8 v10703 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10703)();

}
	void f234_UndoLValue(void);

// reduce_86 workspace at ws+3392 length ws+8
void f400_reduce_86(void) {

	i8 v10704 = (i8)(intptr_t)(ws+3312);
	i8 v10705 = *(i8*)(intptr_t)v10704;
	*(i8*)(intptr_t)(ws+3440) = v10705;
	i8 v10706 = (i8)(intptr_t)(f234_UndoLValue);

	((void(*)(void))(intptr_t)v10706)();

	i8 v10707 = *(i8*)(intptr_t)(ws+3448);
	i8 v10708 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10708 = v10707;

	i8 v10709 = (i8)(intptr_t)(ws+3392);
	i8 v10710 = *(i8*)(intptr_t)v10709;
	i8 v10711 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10711 = v10710;

}
	void f207_EmitterEmitSubroutineFlags(void);
	void f117_MidStartsub(void);
	void f258_Generate(void);
	void f122_MidEndsub(void);
	void f258_Generate(void);
	void f268_ReportWorkspaces(void);
	void f303_yy_destructor(void);

// reduce_87 workspace at ws+3392 length ws+16
void f401_reduce_87(void) {

	i8 v10712 = (i8)(intptr_t)(ws+1552);
	i8 v10713 = *(i8*)(intptr_t)v10712;
	i8 v10714 = v10713+(+82);
	i1 v10715 = *(i1*)(intptr_t)v10714;
	i1 v10716 = v10715|(+2);
	i8 v10717 = (i8)(intptr_t)(ws+1552);
	i8 v10718 = *(i8*)(intptr_t)v10717;
	i8 v10719 = v10718+(+82);
	*(i1*)(intptr_t)v10719 = v10716;

	i8 v10720 = (i8)(intptr_t)(ws+1552);
	i8 v10721 = *(i8*)(intptr_t)v10720;
	*(i8*)(intptr_t)(ws+3416) = v10721;
	i8 v10722 = (i8)(intptr_t)(f207_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v10722)();

	i8 v10723 = (i8)(intptr_t)(ws+1552);
	i8 v10724 = *(i8*)(intptr_t)v10723;
	i8 v10725 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v10725 = v10724;

	i8 v10726 = (i8)(intptr_t)(ws+48);
	i8 v10727 = *(i8*)(intptr_t)v10726;
	*(i8*)(intptr_t)(ws+3416) = v10727;
	i8 v10728 = (i8)(intptr_t)(f117_MidStartsub);

	((void(*)(void))(intptr_t)v10728)();

	i8 v10729 = *(i8*)(intptr_t)(ws+3424);
	i8 v10730 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10730 = v10729;

	i8 v10731 = (i8)(intptr_t)(ws+3392);
	i8 v10732 = *(i8*)(intptr_t)v10731;
	*(i8*)(intptr_t)(ws+3496) = v10732;
	i8 v10733 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v10733)();

	i8 v10734 = (i8)(intptr_t)(ws+48);
	i8 v10735 = *(i8*)(intptr_t)v10734;
	*(i8*)(intptr_t)(ws+3416) = v10735;
	i8 v10736 = (i8)(intptr_t)(f122_MidEndsub);

	((void(*)(void))(intptr_t)v10736)();

	i8 v10737 = *(i8*)(intptr_t)(ws+3424);
	i8 v10738 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10738 = v10737;

	i8 v10739 = (i8)(intptr_t)(ws+3400);
	i8 v10740 = *(i8*)(intptr_t)v10739;
	*(i8*)(intptr_t)(ws+3496) = v10740;
	i8 v10741 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v10741)();

	i8 v10742 = (i8)(intptr_t)(ws+48);
	i8 v10743 = *(i8*)(intptr_t)v10742;
	*(i8*)(intptr_t)(ws+3416) = v10743;
	i8 v10744 = (i8)(intptr_t)(f268_ReportWorkspaces);

	((void(*)(void))(intptr_t)v10744)();

	i8 v10745 = (i8)(intptr_t)(ws+48);
	i8 v10746 = *(i8*)(intptr_t)v10745;
	i8 v10747 = v10746+(+8);
	i8 v10748 = *(i8*)(intptr_t)v10747;
	i8 v10749 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v10749 = v10748;

	i1 v10750 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10750;
	i8 v10751 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10751;
	i8 v10752 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10752)();

}
const i1 c01_s0193[] = { 0x74,0x79,0x70,0x65,0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x69,0x6e,0x74,0x65,0x72,0x66,0x61,0x63,0x65,0 };
	void f77_SimpleError(void);

// not_an_interface workspace at ws+3416 length ws+0
void f403_not_an_interface(void) {

	i8 v10753 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+3672) = v10753;
	i8 v10754 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10754)();

}
	void f228_IsSubroutine(void);
	void f403_not_an_interface(void);
	void f403_not_an_interface(void);
	void f202_EmitterReferenceSubroutine(void);
	void f202_EmitterReferenceSubroutine(void);
	void f266_CopyParameterList(void);
	void f101_GetOutputParameter(void);
	void f266_CopyParameterList(void);
	void f205_EmitterEmitInputParameters(void);
	void f206_EmitterEmitOutputParameters(void);
	void f207_EmitterEmitSubroutineFlags(void);
	void f303_yy_destructor(void);

// reduce_88 workspace at ws+3392 length ws+24
void f402_reduce_88(void) {


	i8 v10755 = (i8)(intptr_t)(ws+3312);
	i8 v10756 = *(i8*)(intptr_t)v10755;
	*(i8*)(intptr_t)(ws+3568) = v10756;
	i8 v10757 = (i8)(intptr_t)(f228_IsSubroutine);

	((void(*)(void))(intptr_t)v10757)();

	i1 v10758 = *(i1*)(intptr_t)(ws+3576);
	i8 v10759 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10759 = v10758;

	i8 v10760 = (i8)(intptr_t)(ws+3392);
	i1 v10761 = *(i1*)(intptr_t)v10760;
	i1 v10762 = (i1)+0;
	if (v10761==v10762) goto c01_0798; else goto c01_0799;

c01_0798:;

	i8 v10763 = (i8)(intptr_t)(f403_not_an_interface);

	((void(*)(void))(intptr_t)v10763)();

c01_0799:;

c01_0795:;

	i8 v10764 = (i8)(intptr_t)(ws+3312);
	i8 v10765 = *(i8*)(intptr_t)v10764;
	i8 v10766 = *(i8*)(intptr_t)v10765;
	i8 v10767 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10767 = v10766;

	i8 v10768 = (i8)(intptr_t)(ws+3400);
	i8 v10769 = *(i8*)(intptr_t)v10768;
	i8 v10770 = v10769+(+82);
	i1 v10771 = *(i1*)(intptr_t)v10770;
	i1 v10772 = v10771&(+2);
	i1 v10773 = (i1)+0;
	if (v10772==v10773) goto c01_079d; else goto c01_079e;

c01_079d:;

	i8 v10774 = (i8)(intptr_t)(f403_not_an_interface);

	((void(*)(void))(intptr_t)v10774)();

c01_079e:;

c01_079a:;

	i8 v10775 = (i8)(intptr_t)(ws+1552);
	i8 v10776 = *(i8*)(intptr_t)v10775;
	i8 v10777 = v10776+(+82);
	i1 v10778 = *(i1*)(intptr_t)v10777;
	i1 v10779 = v10778|(+4);
	i8 v10780 = (i8)(intptr_t)(ws+1552);
	i8 v10781 = *(i8*)(intptr_t)v10780;
	i8 v10782 = v10781+(+82);
	*(i1*)(intptr_t)v10782 = v10779;

	i8 v10783 = (i8)(intptr_t)(ws+3400);
	i8 v10784 = *(i8*)(intptr_t)v10783;
	i8 v10785 = (i8)(intptr_t)(ws+1552);
	i8 v10786 = *(i8*)(intptr_t)v10785;
	i8 v10787 = v10786+(+48);
	*(i8*)(intptr_t)v10787 = v10784;

	i8 v10788 = (i8)(intptr_t)(ws+3312);
	i8 v10789 = *(i8*)(intptr_t)v10788;
	i8 v10790 = (i8)(intptr_t)(ws+1552);
	i8 v10791 = *(i8*)(intptr_t)v10790;
	i8 v10792 = v10791+(+40);
	*(i8*)(intptr_t)v10792 = v10789;

	i8 v10793 = (i8)(intptr_t)(ws+48);
	i8 v10794 = *(i8*)(intptr_t)v10793;
	*(i8*)(intptr_t)(ws+3504) = v10794;
	i8 v10795 = (i8)(intptr_t)(ws+3400);
	i8 v10796 = *(i8*)(intptr_t)v10795;
	*(i8*)(intptr_t)(ws+3512) = v10796;
	i8 v10797 = (i8)(intptr_t)(f202_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v10797)();

	i8 v10798 = (i8)(intptr_t)(ws+3400);
	i8 v10799 = *(i8*)(intptr_t)v10798;
	*(i8*)(intptr_t)(ws+3504) = v10799;
	i8 v10800 = (i8)(intptr_t)(ws+1552);
	i8 v10801 = *(i8*)(intptr_t)v10800;
	*(i8*)(intptr_t)(ws+3512) = v10801;
	i8 v10802 = (i8)(intptr_t)(f202_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v10802)();

	i8 v10803 = (i8)(intptr_t)(ws+3400);
	i8 v10804 = *(i8*)(intptr_t)v10803;
	i8 v10805 = v10804+(+80);
	i1 v10806 = *(i1*)(intptr_t)v10805;
	i8 v10807 = (i8)(intptr_t)(ws+1552);
	i8 v10808 = *(i8*)(intptr_t)v10807;
	i8 v10809 = v10808+(+80);
	*(i1*)(intptr_t)v10809 = v10806;

	i8 v10810 = (i8)(intptr_t)(ws+1552);
	i8 v10811 = *(i8*)(intptr_t)v10810;
	i8 v10812 = v10811+(+80);
	i1 v10813 = *(i1*)(intptr_t)v10812;
	i1 v10814 = (i1)+0;
	if (v10813==v10814) goto c01_07a3; else goto c01_07a2;

c01_07a2:;

	i8 v10815 = (i8)(intptr_t)(ws+3400);
	i8 v10816 = *(i8*)(intptr_t)v10815;
	i8 v10817 = v10816+(+16);
	i8 v10818 = *(i8*)(intptr_t)v10817;
	*(i8*)(intptr_t)(ws+3416) = v10818;
	i8 v10819 = (i8)(intptr_t)(ws+1552);
	i8 v10820 = *(i8*)(intptr_t)v10819;
	*(i8*)(intptr_t)(ws+3424) = v10820;
	i8 v10821 = (i8)(intptr_t)(f266_CopyParameterList);

	((void(*)(void))(intptr_t)v10821)();

c01_07a3:;

c01_079f:;

	i8 v10822 = (i8)(intptr_t)(ws+3400);
	i8 v10823 = *(i8*)(intptr_t)v10822;
	i8 v10824 = v10823+(+81);
	i1 v10825 = *(i1*)(intptr_t)v10824;
	i8 v10826 = (i8)(intptr_t)(ws+1552);
	i8 v10827 = *(i8*)(intptr_t)v10826;
	i8 v10828 = v10827+(+81);
	*(i1*)(intptr_t)v10828 = v10825;

	i8 v10829 = (i8)(intptr_t)(ws+1552);
	i8 v10830 = *(i8*)(intptr_t)v10829;
	i8 v10831 = v10830+(+81);
	i1 v10832 = *(i1*)(intptr_t)v10831;
	i1 v10833 = (i1)+0;
	if (v10832==v10833) goto c01_07a8; else goto c01_07a7;

c01_07a7:;

	i8 v10834 = (i8)(intptr_t)(ws+3400);
	i8 v10835 = *(i8*)(intptr_t)v10834;
	*(i8*)(intptr_t)(ws+3496) = v10835;
	i1 v10836 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v10836;
	i8 v10837 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10837)();

	i8 v10838 = *(i8*)(intptr_t)(ws+3512);
	i8 v10839 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10839 = v10838;

	i8 v10840 = (i8)(intptr_t)(ws+3408);
	i8 v10841 = *(i8*)(intptr_t)v10840;
	*(i8*)(intptr_t)(ws+3416) = v10841;
	i8 v10842 = (i8)(intptr_t)(ws+1552);
	i8 v10843 = *(i8*)(intptr_t)v10842;
	*(i8*)(intptr_t)(ws+3424) = v10843;
	i8 v10844 = (i8)(intptr_t)(f266_CopyParameterList);

	((void(*)(void))(intptr_t)v10844)();

c01_07a8:;

c01_07a4:;

	i8 v10845 = (i8)(intptr_t)(ws+1552);
	i8 v10846 = *(i8*)(intptr_t)v10845;
	*(i8*)(intptr_t)(ws+3416) = v10846;
	i8 v10847 = (i8)(intptr_t)(f205_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v10847)();

	i8 v10848 = (i8)(intptr_t)(ws+1552);
	i8 v10849 = *(i8*)(intptr_t)v10848;
	*(i8*)(intptr_t)(ws+3416) = v10849;
	i8 v10850 = (i8)(intptr_t)(f206_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v10850)();

	i8 v10851 = (i8)(intptr_t)(ws+1552);
	i8 v10852 = *(i8*)(intptr_t)v10851;
	*(i8*)(intptr_t)(ws+3416) = v10852;
	i8 v10853 = (i8)(intptr_t)(f207_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v10853)();

	i1 v10854 = (i1)+69;
	*(i1*)(intptr_t)(ws+3504) = v10854;
	i8 v10855 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10855;
	i8 v10856 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10856)();

}
	void f200_EmitterDeclareExternalSubroutine(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_89 workspace at ws+3392 length ws+0
void f404_reduce_89(void) {

	i8 v10857 = (i8)(intptr_t)(ws+1552);
	i8 v10858 = *(i8*)(intptr_t)v10857;
	i8 v10859 = v10858+(+56);
	i2 v10860 = *(i2*)(intptr_t)v10859;
	*(i2*)(intptr_t)(ws+3392) = v10860;
	i8 v10861 = (i8)(intptr_t)(ws+3320);
	i8 v10862 = *(i8*)(intptr_t)v10861;
	*(i8*)(intptr_t)(ws+3400) = v10862;
	i8 v10863 = (i8)(intptr_t)(f200_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v10863)();

	i1 v10864 = (i1)+11;
	*(i1*)(intptr_t)(ws+3504) = v10864;
	i8 v10865 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v10865;
	i8 v10866 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10866)();

	i1 v10867 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v10867;
	i8 v10868 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10868;
	i8 v10869 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10869)();

	i1 v10870 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10870;
	i8 v10871 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10871;
	i8 v10872 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v10872)();

}
	void f70_InternalAlloc(void);
	void f238_AllocSubrId(void);
	void f67_AllocNewType(void);
	void f199_EmitterDeclareSubroutine(void);

// reduce_90 workspace at ws+3392 length ws+32
void f405_reduce_90(void) {

	i8 v10873 = (i8)+83;
	*(i8*)(intptr_t)(ws+3664) = v10873;
	i8 v10874 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v10874)();

	i8 v10875 = *(i8*)(intptr_t)(ws+3672);
	i8 v10876 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10876 = v10875;

	i8 v10877 = (i8)(intptr_t)(ws+3392);
	i8 v10878 = *(i8*)(intptr_t)v10877;
	i8 v10879 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v10879 = v10878;

	i8 v10880 = (i8)(intptr_t)(ws+48);
	i8 v10881 = *(i8*)(intptr_t)v10880;
	i8 v10882 = v10881+(+16);
	i8 v10883 = (i8)(intptr_t)(ws+1552);
	i8 v10884 = *(i8*)(intptr_t)v10883;
	i8 v10885 = v10884+(+32);
	*(i8*)(intptr_t)v10885 = v10882;

	i8 v10886 = (i8)(intptr_t)(ws+48);
	i8 v10887 = *(i8*)(intptr_t)v10886;
	i8 v10888 = (i8)(intptr_t)(ws+1552);
	i8 v10889 = *(i8*)(intptr_t)v10888;
	i8 v10890 = v10889+(+8);
	*(i8*)(intptr_t)v10890 = v10887;

	i8 v10891 = (i8)(intptr_t)(f238_AllocSubrId);

	((void(*)(void))(intptr_t)v10891)();

	i2 v10892 = *(i2*)(intptr_t)(ws+3424);
	i8 v10893 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v10893 = v10892;

	i8 v10894 = (i8)(intptr_t)(ws+3400);
	i2 v10895 = *(i2*)(intptr_t)v10894;
	i8 v10896 = (i8)(intptr_t)(ws+1552);
	i8 v10897 = *(i8*)(intptr_t)v10896;
	i8 v10898 = v10897+(+56);
	*(i2*)(intptr_t)v10898 = v10895;

	i8 v10899 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v10899)();

	i8 v10900 = *(i8*)(intptr_t)(ws+3536);
	i8 v10901 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10901 = v10900;

	i8 v10902 = (i8)(intptr_t)(ws+3408);
	i8 v10903 = *(i8*)(intptr_t)v10902;
	i8 v10904 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10904 = v10903;

	i1 v10905 = (i1)+6;
	i8 v10906 = (i8)(intptr_t)(ws+3416);
	i8 v10907 = *(i8*)(intptr_t)v10906;
	i8 v10908 = v10907+(+52);
	*(i1*)(intptr_t)v10908 = v10905;

	i8 v10909 = (i8)(intptr_t)(ws+1536);
	i8 v10910 = *(i8*)(intptr_t)v10909;
	i8 v10911 = v10910+(+48);
	i2 v10912 = *(i2*)(intptr_t)v10911;
	i8 v10913 = (i8)(intptr_t)(ws+3416);
	i8 v10914 = *(i8*)(intptr_t)v10913;
	i8 v10915 = v10914+(+48);
	*(i2*)(intptr_t)v10915 = v10912;

	i8 v10916 = (i8)(intptr_t)(ws+1536);
	i8 v10917 = *(i8*)(intptr_t)v10916;
	i8 v10918 = v10917+(+53);
	i1 v10919 = *(i1*)(intptr_t)v10918;
	i8 v10920 = (i8)(intptr_t)(ws+3416);
	i8 v10921 = *(i8*)(intptr_t)v10920;
	i8 v10922 = v10921+(+53);
	*(i1*)(intptr_t)v10922 = v10919;

	i8 v10923 = (i8)(intptr_t)(ws+1536);
	i8 v10924 = *(i8*)(intptr_t)v10923;
	i8 v10925 = v10924+(+50);
	i2 v10926 = *(i2*)(intptr_t)v10925;
	i8 v10927 = (i8)(intptr_t)(ws+3416);
	i8 v10928 = *(i8*)(intptr_t)v10927;
	i8 v10929 = v10928+(+50);
	*(i2*)(intptr_t)v10929 = v10926;

	i8 v10930 = (i8)(intptr_t)(ws+1552);
	i8 v10931 = *(i8*)(intptr_t)v10930;
	i8 v10932 = (i8)(intptr_t)(ws+3416);
	i8 v10933 = *(i8*)(intptr_t)v10932;
	*(i8*)(intptr_t)v10933 = v10931;

	i8 v10934 = (i8)(intptr_t)(ws+3416);
	i8 v10935 = *(i8*)(intptr_t)v10934;
	i8 v10936 = (i8)(intptr_t)(ws+1552);
	i8 v10937 = *(i8*)(intptr_t)v10936;
	i8 v10938 = v10937+(+40);
	*(i8*)(intptr_t)v10938 = v10935;

	i8 v10939 = (i8)(intptr_t)(ws+1552);
	i8 v10940 = *(i8*)(intptr_t)v10939;
	i8 v10941 = (i8)(intptr_t)(ws+1552);
	i8 v10942 = *(i8*)(intptr_t)v10941;
	i8 v10943 = v10942+(+48);
	*(i8*)(intptr_t)v10943 = v10940;

	i1 v10944 = (i1)+30;
	i8 v10945 = (i8)(intptr_t)(ws+3312);
	i8 v10946 = *(i8*)(intptr_t)v10945;
	i8 v10947 = v10946+(+32);
	*(i1*)(intptr_t)v10947 = v10944;

	i8 v10948 = (i8)(intptr_t)(ws+3416);
	i8 v10949 = *(i8*)(intptr_t)v10948;
	i8 v10950 = (i8)(intptr_t)(ws+3312);
	i8 v10951 = *(i8*)(intptr_t)v10950;
	*(i8*)(intptr_t)v10951 = v10949;

	i8 v10952 = (i8)(intptr_t)(ws+3312);
	i8 v10953 = *(i8*)(intptr_t)v10952;
	i8 v10954 = (i8)(intptr_t)(ws+3416);
	i8 v10955 = *(i8*)(intptr_t)v10954;
	i8 v10956 = v10955+(+32);
	*(i8*)(intptr_t)v10956 = v10953;

	i8 v10957 = (i8)(intptr_t)(ws+3312);
	i8 v10958 = *(i8*)(intptr_t)v10957;
	i8 v10959 = (i8)(intptr_t)(ws+1552);
	i8 v10960 = *(i8*)(intptr_t)v10959;
	*(i8*)(intptr_t)v10960 = v10958;

	i8 v10961 = (i8)(intptr_t)(ws+1552);
	i8 v10962 = *(i8*)(intptr_t)v10961;
	*(i8*)(intptr_t)(ws+3424) = v10962;
	i8 v10963 = (i8)(intptr_t)(f199_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v10963)();

	i8 v10964 = (i8)(intptr_t)(ws+3312);
	i8 v10965 = *(i8*)(intptr_t)v10964;
	i8 v10966 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10966 = v10965;

}
	void f228_IsSubroutine(void);
const i1 c01_s0194[] = { 0x6e,0x6f,0x74,0x20,0x61,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0 };
	void f77_SimpleError(void);
const i1 c01_s0195[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
const i1 c01_s0196[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);
	void f303_yy_destructor(void);

// reduce_91 workspace at ws+3392 length ws+1
void f406_reduce_91(void) {

	i8 v10967 = (i8)(intptr_t)(ws+3312);
	i8 v10968 = *(i8*)(intptr_t)v10967;
	i8 v10969 = *(i8*)(intptr_t)v10968;
	*(i8*)(intptr_t)(ws+3568) = v10969;
	i8 v10970 = (i8)(intptr_t)(f228_IsSubroutine);

	((void(*)(void))(intptr_t)v10970)();

	i1 v10971 = *(i1*)(intptr_t)(ws+3576);
	i8 v10972 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10972 = v10971;

	i8 v10973 = (i8)(intptr_t)(ws+3312);
	i8 v10974 = *(i8*)(intptr_t)v10973;
	i8 v10975 = v10974+(+32);
	i1 v10976 = *(i1*)(intptr_t)v10975;
	i1 v10977 = (i1)+30;
	if (v10976==v10977) goto c01_07b0; else goto c01_07ae;

c01_07b0:;

	i8 v10978 = (i8)(intptr_t)(ws+3392);
	i1 v10979 = *(i1*)(intptr_t)v10978;
	i1 v10980 = (i1)+0;
	if (v10979==v10980) goto c01_07ae; else goto c01_07af;

c01_07ae:;

	i8 v10981 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+3672) = v10981;
	i8 v10982 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10982)();

c01_07af:;

c01_07a9:;

	i8 v10983 = (i8)(intptr_t)(ws+3312);
	i8 v10984 = *(i8*)(intptr_t)v10983;
	i8 v10985 = *(i8*)(intptr_t)v10984;
	i8 v10986 = *(i8*)(intptr_t)v10985;
	i8 v10987 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v10987 = v10986;

	i8 v10988 = (i8)(intptr_t)(ws+1552);
	i8 v10989 = *(i8*)(intptr_t)v10988;
	i8 v10990 = v10989+(+82);
	i1 v10991 = *(i1*)(intptr_t)v10990;
	i1 v10992 = v10991&(+1);
	i1 v10993 = (i1)+0;
	if (v10992==v10993) goto c01_07b5; else goto c01_07b4;

c01_07b4:;

	i8 v10994 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+3672) = v10994;
	i8 v10995 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10995)();

c01_07b5:;

c01_07b1:;

	i8 v10996 = (i8)(intptr_t)(ws+1552);
	i8 v10997 = *(i8*)(intptr_t)v10996;
	i8 v10998 = v10997+(+8);
	i8 v10999 = *(i8*)(intptr_t)v10998;
	i8 v11000 = (i8)(intptr_t)(ws+48);
	i8 v11001 = *(i8*)(intptr_t)v11000;
	if (v10999==v11001) goto c01_07ba; else goto c01_07b9;

c01_07b9:;

	i8 v11002 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+3672) = v11002;
	i8 v11003 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11003)();

c01_07ba:;

c01_07b6:;

	i1 v11004 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11004;
	i8 v11005 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11005;
	i8 v11006 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11006)();

}
	void f70_InternalAlloc(void);
	void f117_MidStartsub(void);
	void f258_Generate(void);

// reduce_92 workspace at ws+3392 length ws+24
void f407_reduce_92(void) {

	i8 v11007 = (i8)+16;
	*(i8*)(intptr_t)(ws+3664) = v11007;
	i8 v11008 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11008)();

	i8 v11009 = *(i8*)(intptr_t)(ws+3672);
	i8 v11010 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11010 = v11009;

	i8 v11011 = (i8)(intptr_t)(ws+3392);
	i8 v11012 = *(i8*)(intptr_t)v11011;
	i8 v11013 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11013 = v11012;

	i8 v11014 = (i8)(intptr_t)(ws+96);
	i8 v11015 = *(i8*)(intptr_t)v11014;
	i8 v11016 = (i8)(intptr_t)(ws+3400);
	i8 v11017 = *(i8*)(intptr_t)v11016;
	i8 v11018 = v11017+(+8);
	*(i8*)(intptr_t)v11018 = v11015;

	i8 v11019 = (i8)(intptr_t)(ws+60);
	i2 v11020 = *(i2*)(intptr_t)v11019;
	i8 v11021 = (i8)(intptr_t)(ws+3400);
	i8 v11022 = *(i8*)(intptr_t)v11021;
	*(i2*)(intptr_t)v11022 = v11020;

	i2 v11023 = (i2)+0;
	i8 v11024 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11024 = v11023;

	i8 v11025 = (i8)(intptr_t)(ws+62);
	i2 v11026 = *(i2*)(intptr_t)v11025;
	i8 v11027 = (i8)(intptr_t)(ws+3400);
	i8 v11028 = *(i8*)(intptr_t)v11027;
	i8 v11029 = v11028+(+2);
	*(i2*)(intptr_t)v11029 = v11026;

	i2 v11030 = (i2)+0;
	i8 v11031 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11031 = v11030;

	i8 v11032 = (i8)(intptr_t)(ws+3400);
	i8 v11033 = *(i8*)(intptr_t)v11032;
	i8 v11034 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11034 = v11033;

	i8 v11035 = (i8)(intptr_t)(ws+1552);
	i8 v11036 = *(i8*)(intptr_t)v11035;
	i8 v11037 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11037 = v11036;

	i8 v11038 = (i8)(intptr_t)(ws+48);
	i8 v11039 = *(i8*)(intptr_t)v11038;
	*(i8*)(intptr_t)(ws+3416) = v11039;
	i8 v11040 = (i8)(intptr_t)(f117_MidStartsub);

	((void(*)(void))(intptr_t)v11040)();

	i8 v11041 = *(i8*)(intptr_t)(ws+3424);
	i8 v11042 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11042 = v11041;

	i8 v11043 = (i8)(intptr_t)(ws+3408);
	i8 v11044 = *(i8*)(intptr_t)v11043;
	*(i8*)(intptr_t)(ws+3496) = v11044;
	i8 v11045 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11045)();

	i8 v11046 = (i8)(intptr_t)(ws+48);
	i8 v11047 = *(i8*)(intptr_t)v11046;
	i8 v11048 = v11047+(+82);
	i1 v11049 = *(i1*)(intptr_t)v11048;
	i1 v11050 = v11049|(+1);
	i8 v11051 = (i8)(intptr_t)(ws+48);
	i8 v11052 = *(i8*)(intptr_t)v11051;
	i8 v11053 = v11052+(+82);
	*(i1*)(intptr_t)v11053 = v11050;

}
	void f122_MidEndsub(void);
	void f258_Generate(void);
	void f268_ReportWorkspaces(void);
	void f37_Free(void);
	void f264_DestructSubroutineContents(void);
	void f303_yy_destructor(void);

// reduce_93 workspace at ws+3392 length ws+24
void f408_reduce_93(void) {

	i8 v11054 = (i8)(intptr_t)(ws+48);
	i8 v11055 = *(i8*)(intptr_t)v11054;
	*(i8*)(intptr_t)(ws+3416) = v11055;
	i8 v11056 = (i8)(intptr_t)(f122_MidEndsub);

	((void(*)(void))(intptr_t)v11056)();

	i8 v11057 = *(i8*)(intptr_t)(ws+3424);
	i8 v11058 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11058 = v11057;

	i8 v11059 = (i8)(intptr_t)(ws+3392);
	i8 v11060 = *(i8*)(intptr_t)v11059;
	*(i8*)(intptr_t)(ws+3496) = v11060;
	i8 v11061 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11061)();

	i8 v11062 = (i8)(intptr_t)(ws+48);
	i8 v11063 = *(i8*)(intptr_t)v11062;
	*(i8*)(intptr_t)(ws+3416) = v11063;
	i8 v11064 = (i8)(intptr_t)(f268_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11064)();

	i8 v11065 = (i8)(intptr_t)(ws+96);
	i8 v11066 = *(i8*)(intptr_t)v11065;
	i2 v11067 = *(i2*)(intptr_t)v11066;
	i8 v11068 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11068 = v11067;

	i8 v11069 = (i8)(intptr_t)(ws+96);
	i8 v11070 = *(i8*)(intptr_t)v11069;
	i8 v11071 = v11070+(+2);
	i2 v11072 = *(i2*)(intptr_t)v11071;
	i8 v11073 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11073 = v11072;

	i8 v11074 = (i8)(intptr_t)(ws+96);
	i8 v11075 = *(i8*)(intptr_t)v11074;
	i8 v11076 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11076 = v11075;

	i8 v11077 = (i8)(intptr_t)(ws+3400);
	i8 v11078 = *(i8*)(intptr_t)v11077;
	i8 v11079 = v11078+(+8);
	i8 v11080 = *(i8*)(intptr_t)v11079;
	i8 v11081 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11081 = v11080;

	i8 v11082 = (i8)(intptr_t)(ws+3400);
	i8 v11083 = *(i8*)(intptr_t)v11082;
	*(i8*)(intptr_t)(ws+3704) = v11083;
	i8 v11084 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11084)();

	i8 v11085 = (i8)(intptr_t)(ws+48);
	i8 v11086 = *(i8*)(intptr_t)v11085;
	i8 v11087 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11087 = v11086;

	i8 v11088 = (i8)(intptr_t)(ws+3408);
	i8 v11089 = *(i8*)(intptr_t)v11088;
	i8 v11090 = v11089+(+8);
	i8 v11091 = *(i8*)(intptr_t)v11090;
	i8 v11092 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11092 = v11091;

	i8 v11093 = (i8)(intptr_t)(ws+3408);
	i8 v11094 = *(i8*)(intptr_t)v11093;
	*(i8*)(intptr_t)(ws+3416) = v11094;
	i8 v11095 = (i8)(intptr_t)(f264_DestructSubroutineContents);

	((void(*)(void))(intptr_t)v11095)();

	i1 v11096 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11096;
	i8 v11097 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11097;
	i8 v11098 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11098)();

}
	void f205_EmitterEmitInputParameters(void);
	void f206_EmitterEmitOutputParameters(void);

// reduce_94 workspace at ws+3392 length ws+0
void f409_reduce_94(void) {

	i1 v11099 = (i1)+0;
	i8 v11100 = (i8)(intptr_t)(ws+1552);
	i8 v11101 = *(i8*)(intptr_t)v11100;
	i8 v11102 = v11101+(+81);
	*(i1*)(intptr_t)v11102 = v11099;

	i8 v11103 = (i8)(intptr_t)(ws+1552);
	i8 v11104 = *(i8*)(intptr_t)v11103;
	*(i8*)(intptr_t)(ws+3416) = v11104;
	i8 v11105 = (i8)(intptr_t)(f205_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11105)();

	i8 v11106 = (i8)(intptr_t)(ws+1552);
	i8 v11107 = *(i8*)(intptr_t)v11106;
	*(i8*)(intptr_t)(ws+3416) = v11107;
	i8 v11108 = (i8)(intptr_t)(f206_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11108)();

}
	void f99_CountParameters(void);
	void f205_EmitterEmitInputParameters(void);
	void f206_EmitterEmitOutputParameters(void);
	void f303_yy_destructor(void);

// reduce_95 workspace at ws+3392 length ws+1
void f410_reduce_95(void) {

	i8 v11109 = (i8)(intptr_t)(ws+3312);
	i8 v11110 = *(i8*)(intptr_t)v11109;
	*(i8*)(intptr_t)(ws+3400) = v11110;
	i8 v11111 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11111)();

	i1 v11112 = *(i1*)(intptr_t)(ws+3408);
	i8 v11113 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11113 = v11112;

	i8 v11114 = (i8)(intptr_t)(ws+3392);
	i1 v11115 = *(i1*)(intptr_t)v11114;
	i8 v11116 = (i8)(intptr_t)(ws+1552);
	i8 v11117 = *(i8*)(intptr_t)v11116;
	i8 v11118 = v11117+(+81);
	*(i1*)(intptr_t)v11118 = v11115;

	i8 v11119 = (i8)(intptr_t)(ws+1552);
	i8 v11120 = *(i8*)(intptr_t)v11119;
	*(i8*)(intptr_t)(ws+3416) = v11120;
	i8 v11121 = (i8)(intptr_t)(f205_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11121)();

	i8 v11122 = (i8)(intptr_t)(ws+1552);
	i8 v11123 = *(i8*)(intptr_t)v11122;
	*(i8*)(intptr_t)(ws+3416) = v11123;
	i8 v11124 = (i8)(intptr_t)(f206_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11124)();

	i1 v11125 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11125;
	i8 v11126 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11126;
	i8 v11127 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11127)();

}
	void f99_CountParameters(void);

// reduce_96 workspace at ws+3392 length ws+1
void f411_reduce_96(void) {

	i8 v11128 = (i8)(intptr_t)(ws+3312);
	i8 v11129 = *(i8*)(intptr_t)v11128;
	*(i8*)(intptr_t)(ws+3400) = v11129;
	i8 v11130 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11130)();

	i1 v11131 = *(i1*)(intptr_t)(ws+3408);
	i8 v11132 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11132 = v11131;

	i8 v11133 = (i8)(intptr_t)(ws+3392);
	i1 v11134 = *(i1*)(intptr_t)v11133;
	i8 v11135 = (i8)(intptr_t)(ws+1552);
	i8 v11136 = *(i8*)(intptr_t)v11135;
	i8 v11137 = v11136+(+80);
	*(i1*)(intptr_t)v11137 = v11134;

}
	void f303_yy_destructor(void);

// reduce_97 workspace at ws+3392 length ws+0
void f412_reduce_97(void) {

	i8 v11138 = (i8)+0;
	i8 v11139 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11139 = v11138;

	i1 v11140 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11140;
	i8 v11141 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11141;
	i8 v11142 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11142)();

}
	void f303_yy_destructor(void);

// reduce_98 workspace at ws+3392 length ws+0
void f413_reduce_98(void) {

	i8 v11143 = (i8)(intptr_t)(ws+3320);
	i8 v11144 = *(i8*)(intptr_t)v11143;
	i8 v11145 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11145 = v11144;

	i1 v11146 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11146;
	i8 v11147 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11147;
	i8 v11148 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11148)();

}

// reduce_99 workspace at ws+3392 length ws+0
void f414_reduce_99(void) {

	i8 v11149 = (i8)(intptr_t)(ws+3312);
	i8 v11150 = *(i8*)(intptr_t)v11149;
	i8 v11151 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11151 = v11150;

}
	void f303_yy_destructor(void);

// reduce_100 workspace at ws+3392 length ws+0
void f415_reduce_100(void) {

	i8 v11152 = (i8)(intptr_t)(ws+3312);
	i8 v11153 = *(i8*)(intptr_t)v11152;
	i8 v11154 = (i8)(intptr_t)(ws+3328);
	i8 v11155 = *(i8*)(intptr_t)v11154;
	i8 v11156 = *(i8*)(intptr_t)v11155;
	i8 v11157 = v11156+(+16);
	*(i8*)(intptr_t)v11157 = v11153;

	i8 v11158 = (i8)(intptr_t)(ws+3328);
	i8 v11159 = *(i8*)(intptr_t)v11158;
	i8 v11160 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11160 = v11159;

	i1 v11161 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11161;
	i8 v11162 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11162;
	i8 v11163 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11163)();

}
	void f220_AddSymbol(void);
	void f261_InitVariable(void);
	void f303_yy_destructor(void);

// reduce_101 workspace at ws+3392 length ws+8
void f416_reduce_101(void) {

	i8 v11164 = (i8)(intptr_t)(ws+1552);
	i8 v11165 = *(i8*)(intptr_t)v11164;
	i8 v11166 = v11165+(+16);
	*(i8*)(intptr_t)(ws+3496) = v11166;
	i8 v11167 = (i8)(intptr_t)(ws+3328);
	i8 v11168 = *(i8*)(intptr_t)v11167;
	*(i8*)(intptr_t)(ws+3504) = v11168;
	i8 v11169 = (i8)(intptr_t)(f220_AddSymbol);

	((void(*)(void))(intptr_t)v11169)();

	i8 v11170 = *(i8*)(intptr_t)(ws+3512);
	i8 v11171 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11171 = v11170;

	i8 v11172 = (i8)(intptr_t)(ws+3392);
	i8 v11173 = *(i8*)(intptr_t)v11172;
	i8 v11174 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11174 = v11173;

	i8 v11175 = (i8)(intptr_t)(ws+1552);
	i8 v11176 = *(i8*)(intptr_t)v11175;
	*(i8*)(intptr_t)(ws+3496) = v11176;
	i8 v11177 = (i8)(intptr_t)(ws+3304);
	i8 v11178 = *(i8*)(intptr_t)v11177;
	*(i8*)(intptr_t)(ws+3504) = v11178;
	i8 v11179 = (i8)(intptr_t)(ws+3312);
	i8 v11180 = *(i8*)(intptr_t)v11179;
	*(i8*)(intptr_t)(ws+3512) = v11180;
	i8 v11181 = (i8)(intptr_t)(f261_InitVariable);

	((void(*)(void))(intptr_t)v11181)();

	i1 v11182 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11182;
	i8 v11183 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11183;
	i8 v11184 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11184)();

}
	void f240_ArchAlignUp(void);
const i1 c01_s0197[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x72,0x69,0x64,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_102 workspace at ws+3392 length ws+2
void f417_reduce_102(void) {

	i8 v11185 = (i8)(intptr_t)(ws+80);
	i8 v11186 = *(i8*)(intptr_t)v11185;
	i8 v11187 = v11186+(+48);
	i2 v11188 = *(i2*)(intptr_t)v11187;
	*(i2*)(intptr_t)(ws+3568) = v11188;
	i8 v11189 = (i8)(intptr_t)(ws+80);
	i8 v11190 = *(i8*)(intptr_t)v11189;
	i8 v11191 = v11190+(+53);
	i1 v11192 = *(i1*)(intptr_t)v11191;
	*(i1*)(intptr_t)(ws+3570) = v11192;
	i8 v11193 = (i8)(intptr_t)(f240_ArchAlignUp);

	((void(*)(void))(intptr_t)v11193)();

	i2 v11194 = *(i2*)(intptr_t)(ws+3572);
	i8 v11195 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v11195 = v11194;

	i8 v11196 = (i8)(intptr_t)(ws+3392);
	i2 v11197 = *(i2*)(intptr_t)v11196;
	i8 v11198 = (i8)(intptr_t)(ws+80);
	i8 v11199 = *(i8*)(intptr_t)v11198;
	i8 v11200 = v11199+(+50);
	*(i2*)(intptr_t)v11200 = v11197;

	i8 v11201 = (i8)(intptr_t)(ws+80);
	i8 v11202 = *(i8*)(intptr_t)v11201;
	i8 v11203 = v11202+(+50);
	i2 v11204 = *(i2*)(intptr_t)v11203;
	i8 v11205 = (i8)(intptr_t)(ws+80);
	i8 v11206 = *(i8*)(intptr_t)v11205;
	i8 v11207 = v11206+(+48);
	i2 v11208 = *(i2*)(intptr_t)v11207;
	if (v11204<v11208) goto c01_07be; else goto c01_07bf;

c01_07be:;

	i8 v11209 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+3672) = v11209;
	i8 v11210 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11210)();

c01_07bf:;

c01_07bb:;

	i1 v11211 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v11211;
	i8 v11212 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11212;
	i8 v11213 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11213)();

	i1 v11214 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v11214;
	i8 v11215 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11215;
	i8 v11216 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11216)();

	i1 v11217 = (i1)+20;
	*(i1*)(intptr_t)(ws+3504) = v11217;
	i8 v11218 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11218;
	i8 v11219 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11219)();

}
	void f296_SymbolRedeclarationError(void);
	void f67_AllocNewType(void);
	void f296_SymbolRedeclarationError(void);

// reduce_103 workspace at ws+3392 length ws+8
void f418_reduce_103(void) {

	i8 v11220 = (i8)(intptr_t)(ws+3312);
	i8 v11221 = *(i8*)(intptr_t)v11220;
	i8 v11222 = v11221+(+32);
	i1 v11223 = *(i1*)(intptr_t)v11222;

	if (v11223 != +30) goto c01_07c1;

	i8 v11224 = (i8)(intptr_t)(ws+3312);
	i8 v11225 = *(i8*)(intptr_t)v11224;
	i8 v11226 = *(i8*)(intptr_t)v11225;
	i8 v11227 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11227 = v11226;

	i8 v11228 = (i8)(intptr_t)(ws+80);
	i8 v11229 = *(i8*)(intptr_t)v11228;
	i8 v11230 = v11229+(+52);
	i1 v11231 = *(i1*)(intptr_t)v11230;
	i1 v11232 = (i1)+1;
	if (v11231==v11232) goto c01_07c6; else goto c01_07c5;

c01_07c5:;

	i8 v11233 = (i8)(intptr_t)(f296_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11233)();

c01_07c6:;

c01_07c2:;

	goto c01_07c0;

c01_07c1:;

	if (v11223 != +0) goto c01_07c7;

	i8 v11234 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11234)();

	i8 v11235 = *(i8*)(intptr_t)(ws+3536);
	i8 v11236 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11236 = v11235;

	i8 v11237 = (i8)(intptr_t)(ws+3392);
	i8 v11238 = *(i8*)(intptr_t)v11237;
	i8 v11239 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11239 = v11238;

	i1 v11240 = (i1)+30;
	i8 v11241 = (i8)(intptr_t)(ws+3312);
	i8 v11242 = *(i8*)(intptr_t)v11241;
	i8 v11243 = v11242+(+32);
	*(i1*)(intptr_t)v11243 = v11240;

	i8 v11244 = (i8)(intptr_t)(ws+80);
	i8 v11245 = *(i8*)(intptr_t)v11244;
	i8 v11246 = (i8)(intptr_t)(ws+3312);
	i8 v11247 = *(i8*)(intptr_t)v11246;
	*(i8*)(intptr_t)v11247 = v11245;

	i8 v11248 = (i8)(intptr_t)(ws+3312);
	i8 v11249 = *(i8*)(intptr_t)v11248;
	i8 v11250 = (i8)(intptr_t)(ws+80);
	i8 v11251 = *(i8*)(intptr_t)v11250;
	i8 v11252 = v11251+(+32);
	*(i8*)(intptr_t)v11252 = v11249;

	goto c01_07c0;

c01_07c7:;

	i8 v11253 = (i8)(intptr_t)(f296_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11253)();

c01_07c0:;


	i1 v11254 = (i1)+5;
	i8 v11255 = (i8)(intptr_t)(ws+80);
	i8 v11256 = *(i8*)(intptr_t)v11255;
	i8 v11257 = v11256+(+52);
	*(i1*)(intptr_t)v11257 = v11254;

}
	void f223_CheckNotPartialType(void);
	void f232_IsRecord(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0198[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_104 workspace at ws+3392 length ws+1
void f419_reduce_104(void) {

	i8 v11258 = (i8)(intptr_t)(ws+3312);
	i8 v11259 = *(i8*)(intptr_t)v11258;
	*(i8*)(intptr_t)(ws+3544) = v11259;
	i8 v11260 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11260)();

	i8 v11261 = (i8)(intptr_t)(ws+3312);
	i8 v11262 = *(i8*)(intptr_t)v11261;
	*(i8*)(intptr_t)(ws+3496) = v11262;
	i8 v11263 = (i8)(intptr_t)(f232_IsRecord);

	((void(*)(void))(intptr_t)v11263)();

	i1 v11264 = *(i1*)(intptr_t)(ws+3504);
	i8 v11265 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11265 = v11264;

	i8 v11266 = (i8)(intptr_t)(ws+3392);
	i1 v11267 = *(i1*)(intptr_t)v11266;
	i1 v11268 = (i1)+0;
	if (v11267==v11268) goto c01_07cb; else goto c01_07cc;

c01_07cb:;

	i8 v11269 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11269)();

	i8 v11270 = (i8)(intptr_t)(ws+3312);
	i8 v11271 = *(i8*)(intptr_t)v11270;
	i8 v11272 = v11271+(+32);
	i8 v11273 = *(i8*)(intptr_t)v11272;
	i8 v11274 = v11273+(+8);
	i8 v11275 = *(i8*)(intptr_t)v11274;
	*(i8*)(intptr_t)(ws+3720) = v11275;
	i8 v11276 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11276)();

	i8 v11277 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+3720) = v11277;
	i8 v11278 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11278)();

	i8 v11279 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11279)();

c01_07cc:;

c01_07c8:;

	i8 v11280 = (i8)(intptr_t)(ws+3312);
	i8 v11281 = *(i8*)(intptr_t)v11280;
	i8 v11282 = v11281+(+53);
	i1 v11283 = *(i1*)(intptr_t)v11282;
	i8 v11284 = (i8)(intptr_t)(ws+80);
	i8 v11285 = *(i8*)(intptr_t)v11284;
	i8 v11286 = v11285+(+53);
	*(i1*)(intptr_t)v11286 = v11283;

	i8 v11287 = (i8)(intptr_t)(ws+3312);
	i8 v11288 = *(i8*)(intptr_t)v11287;
	i8 v11289 = v11288+(+48);
	i2 v11290 = *(i2*)(intptr_t)v11289;
	i8 v11291 = (i8)(intptr_t)(ws+80);
	i8 v11292 = *(i8*)(intptr_t)v11291;
	i8 v11293 = v11292+(+48);
	*(i2*)(intptr_t)v11293 = v11290;

	i8 v11294 = (i8)(intptr_t)(ws+3312);
	i8 v11295 = *(i8*)(intptr_t)v11294;
	i8 v11296 = (i8)(intptr_t)(ws+80);
	i8 v11297 = *(i8*)(intptr_t)v11296;
	i8 v11298 = v11297+(+16);
	*(i8*)(intptr_t)v11298 = v11295;

}
	void f223_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f244_ArchInitMember(void);
const i1 c01_s0199[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_105 workspace at ws+3392 length ws+8
void f420_reduce_105(void) {

	i8 v11299 = (i8)(intptr_t)(ws+3320);
	i8 v11300 = *(i8*)(intptr_t)v11299;
	*(i8*)(intptr_t)(ws+3544) = v11300;
	i8 v11301 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11301)();

	i8 v11302 = (i8)(intptr_t)(ws+80);
	i8 v11303 = *(i8*)(intptr_t)v11302;
	i8 v11304 = v11303+(+53);
	i1 v11305 = *(i1*)(intptr_t)v11304;
	i8 v11306 = (i8)(intptr_t)(ws+3320);
	i8 v11307 = *(i8*)(intptr_t)v11306;
	i8 v11308 = v11307+(+53);
	i1 v11309 = *(i1*)(intptr_t)v11308;
	if (v11305<v11309) goto c01_07d0; else goto c01_07d1;

c01_07d0:;

	i8 v11310 = (i8)(intptr_t)(ws+3320);
	i8 v11311 = *(i8*)(intptr_t)v11310;
	i8 v11312 = v11311+(+53);
	i1 v11313 = *(i1*)(intptr_t)v11312;
	i8 v11314 = (i8)(intptr_t)(ws+80);
	i8 v11315 = *(i8*)(intptr_t)v11314;
	i8 v11316 = v11315+(+53);
	*(i1*)(intptr_t)v11316 = v11313;

c01_07d1:;

c01_07cd:;

	i1 v11317 = (i1)+28;
	i8 v11318 = (i8)(intptr_t)(ws+3344);
	i8 v11319 = *(i8*)(intptr_t)v11318;
	i8 v11320 = v11319+(+32);
	*(i1*)(intptr_t)v11320 = v11317;

	i8 v11321 = (i8)+27;
	*(i8*)(intptr_t)(ws+3664) = v11321;
	i8 v11322 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11322)();

	i8 v11323 = *(i8*)(intptr_t)(ws+3672);
	i8 v11324 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11324 = v11323;

	i8 v11325 = (i8)(intptr_t)(ws+3392);
	i8 v11326 = *(i8*)(intptr_t)v11325;
	i8 v11327 = (i8)(intptr_t)(ws+3344);
	i8 v11328 = *(i8*)(intptr_t)v11327;
	*(i8*)(intptr_t)v11328 = v11326;

	i8 v11329 = (i8)(intptr_t)(ws+3320);
	i8 v11330 = *(i8*)(intptr_t)v11329;
	i8 v11331 = (i8)(intptr_t)(ws+3344);
	i8 v11332 = *(i8*)(intptr_t)v11331;
	i8 v11333 = *(i8*)(intptr_t)v11332;
	*(i8*)(intptr_t)v11333 = v11330;

	i8 v11334 = (i8)(intptr_t)(ws+80);
	i8 v11335 = *(i8*)(intptr_t)v11334;
	*(i8*)(intptr_t)(ws+3400) = v11335;
	i8 v11336 = (i8)(intptr_t)(ws+3344);
	i8 v11337 = *(i8*)(intptr_t)v11336;
	*(i8*)(intptr_t)(ws+3408) = v11337;
	i8 v11338 = (i8)(intptr_t)(ws+3336);
	i2 v11339 = *(i2*)(intptr_t)v11338;
	*(i2*)(intptr_t)(ws+3416) = v11339;
	i8 v11340 = (i8)(intptr_t)(f244_ArchInitMember);

	((void(*)(void))(intptr_t)v11340)();

	i8 v11341 = (i8)(intptr_t)(ws+3344);
	i8 v11342 = *(i8*)(intptr_t)v11341;
	i8 v11343 = *(i8*)(intptr_t)v11342;
	i8 v11344 = v11343+(+24);
	i2 v11345 = *(i2*)(intptr_t)v11344;
	i8 v11346 = (i8)(intptr_t)(ws+3336);
	i2 v11347 = *(i2*)(intptr_t)v11346;
	if (v11345<v11347) goto c01_07d7; else goto c01_07d9;

c01_07d9:;

	i4 v11348 = (i4)+65535;
	i8 v11349 = (i8)(intptr_t)(ws+3344);
	i8 v11350 = *(i8*)(intptr_t)v11349;
	i8 v11351 = *(i8*)(intptr_t)v11350;
	i8 v11352 = v11351+(+24);
	i2 v11353 = *(i2*)(intptr_t)v11352;
	i4 v11354 = v11353;
	i8 v11355 = (i8)(intptr_t)(ws+3320);
	i8 v11356 = *(i8*)(intptr_t)v11355;
	i8 v11357 = v11356+(+48);
	i2 v11358 = *(i2*)(intptr_t)v11357;
	i4 v11359 = v11358;
	i4 v11360 = v11354+v11359;
	if (v11348<v11360) goto c01_07d7; else goto c01_07d8;

c01_07d7:;

	i8 v11361 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+3672) = v11361;
	i8 v11362 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11362)();

c01_07d8:;

c01_07d2:;

	i1 v11363 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11363;
	i8 v11364 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11364;
	i8 v11365 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11365)();

	i1 v11366 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11366;
	i8 v11367 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11367;
	i8 v11368 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11368)();

}

// reduce_106 workspace at ws+3392 length ws+0
void f421_reduce_106(void) {

	i8 v11369 = (i8)(intptr_t)(ws+80);
	i8 v11370 = *(i8*)(intptr_t)v11369;
	i8 v11371 = v11370+(+48);
	i2 v11372 = *(i2*)(intptr_t)v11371;
	i8 v11373 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v11373 = v11372;

}
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_107 workspace at ws+3392 length ws+0
void f422_reduce_107(void) {

	i8 v11374 = (i8)(intptr_t)(ws+3320);
	i4 v11375 = *(i4*)(intptr_t)v11374;
	i2 v11376 = (s2)(s4)v11375;
	i8 v11377 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v11377 = v11376;

	i1 v11378 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v11378;
	i8 v11379 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11379;
	i8 v11380 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11380)();

	i1 v11381 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11381;
	i8 v11382 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11382;
	i8 v11383 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11383)();

}
	void f220_AddSymbol(void);

// reduce_108 workspace at ws+3392 length ws+8
void f423_reduce_108(void) {

	i8 v11384 = (i8)(intptr_t)(ws+80);
	i8 v11385 = *(i8*)(intptr_t)v11384;
	*(i8*)(intptr_t)(ws+3496) = v11385;
	i8 v11386 = (i8)(intptr_t)(ws+3312);
	i8 v11387 = *(i8*)(intptr_t)v11386;
	*(i8*)(intptr_t)(ws+3504) = v11387;
	i8 v11388 = (i8)(intptr_t)(f220_AddSymbol);

	((void(*)(void))(intptr_t)v11388)();

	i8 v11389 = *(i8*)(intptr_t)(ws+3512);
	i8 v11390 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11390 = v11389;

	i8 v11391 = (i8)(intptr_t)(ws+3392);
	i8 v11392 = *(i8*)(intptr_t)v11391;
	i8 v11393 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11393 = v11392;

	i8 v11394 = (i8)(intptr_t)(ws+80);
	i8 v11395 = *(i8*)(intptr_t)v11394;
	i8 v11396 = v11395+(+24);
	i1 v11397 = *(i1*)(intptr_t)v11396;
	i1 v11398 = v11397+(+1);
	i8 v11399 = (i8)(intptr_t)(ws+80);
	i8 v11400 = *(i8*)(intptr_t)v11399;
	i8 v11401 = v11400+(+24);
	*(i1*)(intptr_t)v11401 = v11398;

}
	void f298_CheckEndOfInitialiser(void);
	void f114_MidEndinit(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_109 workspace at ws+3392 length ws+8
void f424_reduce_109(void) {

	i8 v11402 = (i8)(intptr_t)(f298_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v11402)();

	i8 v11403 = (i8)(intptr_t)(f114_MidEndinit);

	((void(*)(void))(intptr_t)v11403)();

	i8 v11404 = *(i8*)(intptr_t)(ws+3400);
	i8 v11405 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11405 = v11404;

	i8 v11406 = (i8)(intptr_t)(ws+3392);
	i8 v11407 = *(i8*)(intptr_t)v11406;
	*(i8*)(intptr_t)(ws+3496) = v11407;
	i8 v11408 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11408)();

	i1 v11409 = (i1)+31;
	*(i1*)(intptr_t)(ws+3504) = v11409;
	i8 v11410 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11410;
	i8 v11411 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11411)();

	i1 v11412 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v11412;
	i8 v11413 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11413;
	i8 v11414 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11414)();

	i1 v11415 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11415;
	i8 v11416 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11416;
	i8 v11417 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11417)();

}
	void f223_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f237_AllocLabel(void);
	void f227_IsArray(void);
	void f232_IsRecord(void);
const i1 c01_s019a[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x73,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);
	void f232_IsRecord(void);
const i1 c01_s019b[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x27,0x74,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x61,0x6c,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x6e,0x20,0x69,0x6e,0x68,0x65,0x72,0x69,0x74,0x65,0x64,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f77_SimpleError(void);
	void f232_IsRecord(void);
	void f142_MidStartinit(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_110 workspace at ws+3392 length ws+24
void f425_reduce_110(void) {

	i8 v11418 = (i8)(intptr_t)(ws+3320);
	i8 v11419 = *(i8*)(intptr_t)v11418;
	*(i8*)(intptr_t)(ws+3544) = v11419;
	i8 v11420 = (i8)(intptr_t)(f223_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11420)();

	i1 v11421 = (i1)+28;
	i8 v11422 = (i8)(intptr_t)(ws+3336);
	i8 v11423 = *(i8*)(intptr_t)v11422;
	i8 v11424 = v11423+(+32);
	*(i1*)(intptr_t)v11424 = v11421;

	i8 v11425 = (i8)+27;
	*(i8*)(intptr_t)(ws+3664) = v11425;
	i8 v11426 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11426)();

	i8 v11427 = *(i8*)(intptr_t)(ws+3672);
	i8 v11428 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11428 = v11427;

	i8 v11429 = (i8)(intptr_t)(ws+3392);
	i8 v11430 = *(i8*)(intptr_t)v11429;
	i8 v11431 = (i8)(intptr_t)(ws+3336);
	i8 v11432 = *(i8*)(intptr_t)v11431;
	*(i8*)(intptr_t)v11432 = v11430;

	i8 v11433 = (i8)(intptr_t)(ws+3320);
	i8 v11434 = *(i8*)(intptr_t)v11433;
	i8 v11435 = (i8)(intptr_t)(ws+3336);
	i8 v11436 = *(i8*)(intptr_t)v11435;
	i8 v11437 = *(i8*)(intptr_t)v11436;
	*(i8*)(intptr_t)v11437 = v11434;

	i8 v11438 = (i8)(intptr_t)(ws+48);
	i8 v11439 = *(i8*)(intptr_t)v11438;
	i8 v11440 = (i8)(intptr_t)(ws+3336);
	i8 v11441 = *(i8*)(intptr_t)v11440;
	i8 v11442 = *(i8*)(intptr_t)v11441;
	i8 v11443 = v11442+(+8);
	*(i8*)(intptr_t)v11443 = v11439;

	i1 v11444 = (i1)+255;
	i8 v11445 = (i8)(intptr_t)(ws+3336);
	i8 v11446 = *(i8*)(intptr_t)v11445;
	i8 v11447 = *(i8*)(intptr_t)v11446;
	i8 v11448 = v11447+(+26);
	*(i1*)(intptr_t)v11448 = v11444;

	i8 v11449 = (i8)(intptr_t)(f237_AllocLabel);

	((void(*)(void))(intptr_t)v11449)();

	i2 v11450 = *(i2*)(intptr_t)(ws+3480);
	i8 v11451 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v11451 = v11450;

	i8 v11452 = (i8)(intptr_t)(ws+3400);
	i2 v11453 = *(i2*)(intptr_t)v11452;
	i8 v11454 = (i8)(intptr_t)(ws+3336);
	i8 v11455 = *(i8*)(intptr_t)v11454;
	i8 v11456 = *(i8*)(intptr_t)v11455;
	i8 v11457 = v11456+(+24);
	*(i2*)(intptr_t)v11457 = v11453;

	i8 v11458 = (i8)(intptr_t)(ws+3320);
	i8 v11459 = *(i8*)(intptr_t)v11458;
	*(i8*)(intptr_t)(ws+3504) = v11459;
	i8 v11460 = (i8)(intptr_t)(f227_IsArray);

	((void(*)(void))(intptr_t)v11460)();

	i1 v11461 = *(i1*)(intptr_t)(ws+3512);
	i8 v11462 = (i8)(intptr_t)(ws+3402);
	*(i1*)(intptr_t)v11462 = v11461;

	i8 v11463 = (i8)(intptr_t)(ws+3320);
	i8 v11464 = *(i8*)(intptr_t)v11463;
	*(i8*)(intptr_t)(ws+3496) = v11464;
	i8 v11465 = (i8)(intptr_t)(f232_IsRecord);

	((void(*)(void))(intptr_t)v11465)();

	i1 v11466 = *(i1*)(intptr_t)(ws+3504);
	i8 v11467 = (i8)(intptr_t)(ws+3403);
	*(i1*)(intptr_t)v11467 = v11466;

	i8 v11468 = (i8)(intptr_t)(ws+3402);
	i1 v11469 = *(i1*)(intptr_t)v11468;
	i1 v11470 = (i1)+0;
	if (v11469==v11470) goto c01_07e1; else goto c01_07e0;

c01_07e1:;

	i8 v11471 = (i8)(intptr_t)(ws+3403);
	i1 v11472 = *(i1*)(intptr_t)v11471;
	i1 v11473 = (i1)+0;
	if (v11472==v11473) goto c01_07df; else goto c01_07e0;

c01_07df:;

	i8 v11474 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+3672) = v11474;
	i8 v11475 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11475)();

c01_07e0:;

c01_07da:;

	i8 v11476 = (i8)(intptr_t)(ws+3320);
	i8 v11477 = *(i8*)(intptr_t)v11476;
	*(i8*)(intptr_t)(ws+3496) = v11477;
	i8 v11478 = (i8)(intptr_t)(f232_IsRecord);

	((void(*)(void))(intptr_t)v11478)();

	i1 v11479 = *(i1*)(intptr_t)(ws+3504);
	i8 v11480 = (i8)(intptr_t)(ws+3404);
	*(i1*)(intptr_t)v11480 = v11479;

	i8 v11481 = (i8)(intptr_t)(ws+3404);
	i1 v11482 = *(i1*)(intptr_t)v11481;
	i1 v11483 = (i1)+0;
	if (v11482==v11483) goto c01_07e8; else goto c01_07e9;

c01_07e9:;

	i8 v11484 = (i8)(intptr_t)(ws+3320);
	i8 v11485 = *(i8*)(intptr_t)v11484;
	i8 v11486 = v11485+(+16);
	i8 v11487 = *(i8*)(intptr_t)v11486;
	i8 v11488 = (i8)+0;
	if (v11487==v11488) goto c01_07e8; else goto c01_07e7;

c01_07e7:;

	i8 v11489 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+3672) = v11489;
	i8 v11490 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11490)();

c01_07e8:;

c01_07e2:;

	i8 v11491 = (i8)(intptr_t)(ws+3320);
	i8 v11492 = *(i8*)(intptr_t)v11491;
	*(i8*)(intptr_t)(ws+3496) = v11492;
	i8 v11493 = (i8)(intptr_t)(f232_IsRecord);

	((void(*)(void))(intptr_t)v11493)();

	i1 v11494 = *(i1*)(intptr_t)(ws+3504);
	i8 v11495 = (i8)(intptr_t)(ws+3405);
	*(i1*)(intptr_t)v11495 = v11494;

	i8 v11496 = (i8)(intptr_t)(ws+3405);
	i1 v11497 = *(i1*)(intptr_t)v11496;
	i1 v11498 = (i1)+0;
	if (v11497==v11498) goto c01_07ee; else goto c01_07ed;

c01_07ed:;

	i8 v11499 = (i8)(intptr_t)(ws+3320);
	i8 v11500 = *(i8*)(intptr_t)v11499;
	i8 v11501 = *(i8*)(intptr_t)v11500;
	i8 v11502 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v11502 = v11501;

c01_07ee:;

c01_07ea:;

	i8 v11503 = (i8)(intptr_t)(ws+3320);
	i8 v11504 = *(i8*)(intptr_t)v11503;
	i8 v11505 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11505 = v11504;

	i2 v11506 = (i2)+0;
	i8 v11507 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v11507 = v11506;

	i2 v11508 = (i2)+0;
	i8 v11509 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v11509 = v11508;

	i8 v11510 = (i8)(intptr_t)(ws+3336);
	i8 v11511 = *(i8*)(intptr_t)v11510;
	*(i8*)(intptr_t)(ws+3416) = v11511;
	i8 v11512 = (i8)(intptr_t)(f142_MidStartinit);

	((void(*)(void))(intptr_t)v11512)();

	i8 v11513 = *(i8*)(intptr_t)(ws+3424);
	i8 v11514 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11514 = v11513;

	i8 v11515 = (i8)(intptr_t)(ws+3408);
	i8 v11516 = *(i8*)(intptr_t)v11515;
	*(i8*)(intptr_t)(ws+3496) = v11516;
	i8 v11517 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11517)();

	i1 v11518 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11518;
	i8 v11519 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11519;
	i8 v11520 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11520)();

	i1 v11521 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v11521;
	i8 v11522 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11522;
	i8 v11523 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11523)();

}
	void f302_GetInitedMemberChecked(void);
	void f300_AlignTo(void);
	void f229_IsNum(void);
const i1 c01_s019c[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f133_MidInit(void);
	void f258_Generate(void);
	void f69_IsPtr(void);
const i1 c01_s019d[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x73,0x74,0x72,0x69,0x6e,0x67,0 };
	void f77_SimpleError(void);
	void f115_MidInitstring(void);
	void f258_Generate(void);
const i1 c01_s019e[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f118_MidInitaddress(void);
	void f258_Generate(void);
const i1 c01_s019f[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f152_MidInitsubref(void);
	void f258_Generate(void);
	void f293_parser_i_constant_error(void);
	void f64_Discard(void);
const i1 c01_s01a0[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// reduce_111 workspace at ws+3392 length ws+64
void f426_reduce_111(void) {

	i8 v11524 = (i8)(intptr_t)(f302_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v11524)();

	i8 v11525 = *(i8*)(intptr_t)(ws+3464);
	i8 v11526 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11526 = v11525;

	i8 v11527 = *(i8*)(intptr_t)(ws+3456);
	i8 v11528 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11528 = v11527;

	i8 v11529 = (i8)(intptr_t)(ws+3400);
	i8 v11530 = *(i8*)(intptr_t)v11529;
	i8 v11531 = v11530+(+53);
	i1 v11532 = *(i1*)(intptr_t)v11531;
	*(i1*)(intptr_t)(ws+3472) = v11532;
	i8 v11533 = (i8)(intptr_t)(f300_AlignTo);

	((void(*)(void))(intptr_t)v11533)();

	i8 v11534 = (i8)(intptr_t)(ws+3400);
	i8 v11535 = *(i8*)(intptr_t)v11534;
	i8 v11536 = v11535+(+48);
	i2 v11537 = *(i2*)(intptr_t)v11536;
	i8 v11538 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v11538 = v11537;

	i8 v11539 = (i8)(intptr_t)(ws+3312);
	i8 v11540 = *(i8*)(intptr_t)v11539;
	i8 v11541 = v11540+(+48);
	i1 v11542 = *(i1*)(intptr_t)v11541;

	if (v11542 != +40) goto c01_07f0;

	i8 v11543 = (i8)(intptr_t)(ws+3400);
	i8 v11544 = *(i8*)(intptr_t)v11543;
	*(i8*)(intptr_t)(ws+3568) = v11544;
	i8 v11545 = (i8)(intptr_t)(f229_IsNum);

	((void(*)(void))(intptr_t)v11545)();

	i1 v11546 = *(i1*)(intptr_t)(ws+3576);
	i8 v11547 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v11547 = v11546;

	i8 v11548 = (i8)(intptr_t)(ws+3410);
	i1 v11549 = *(i1*)(intptr_t)v11548;
	i1 v11550 = (i1)+0;
	if (v11549==v11550) goto c01_07f4; else goto c01_07f5;

c01_07f4:;

	i8 v11551 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+3672) = v11551;
	i8 v11552 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11552)();

c01_07f5:;

c01_07f1:;

	i8 v11553 = (i8)(intptr_t)(ws+3408);
	i2 v11554 = *(i2*)(intptr_t)v11553;
	i1 v11555 = v11554;
	*(i1*)(intptr_t)(ws+3488) = v11555;
	i8 v11556 = (i8)(intptr_t)(ws+3312);
	i8 v11557 = *(i8*)(intptr_t)v11556;
	i4 v11558 = *(i4*)(intptr_t)v11557;
	*(i4*)(intptr_t)(ws+3492) = v11558;
	i8 v11559 = (i8)(intptr_t)(f133_MidInit);

	((void(*)(void))(intptr_t)v11559)();

	i8 v11560 = *(i8*)(intptr_t)(ws+3496);
	i8 v11561 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11561 = v11560;

	i8 v11562 = (i8)(intptr_t)(ws+3416);
	i8 v11563 = *(i8*)(intptr_t)v11562;
	*(i8*)(intptr_t)(ws+3496) = v11563;
	i8 v11564 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11564)();

	goto c01_07ef;

c01_07f0:;

	if (v11542 != +41) goto c01_07f6;

	i8 v11565 = (i8)(intptr_t)(ws+3400);
	i8 v11566 = *(i8*)(intptr_t)v11565;
	*(i8*)(intptr_t)(ws+3568) = v11566;
	i8 v11567 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v11567)();

	i1 v11568 = *(i1*)(intptr_t)(ws+3576);
	i8 v11569 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v11569 = v11568;

	i8 v11570 = (i8)(intptr_t)(ws+3424);
	i1 v11571 = *(i1*)(intptr_t)v11570;
	i1 v11572 = (i1)+0;
	if (v11571==v11572) goto c01_07fc; else goto c01_07fe;

c01_07fe:;

	i8 v11573 = (i8)(intptr_t)(ws+3400);
	i8 v11574 = *(i8*)(intptr_t)v11573;
	i8 v11575 = *(i8*)(intptr_t)v11574;
	i8 v11576 = (i8)(intptr_t)(ws+1520);
	i8 v11577 = *(i8*)(intptr_t)v11576;
	if (v11575==v11577) goto c01_07fd; else goto c01_07fc;

c01_07fc:;

	i8 v11578 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+3672) = v11578;
	i8 v11579 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11579)();

c01_07fd:;

c01_07f7:;

	i8 v11580 = (i8)(intptr_t)(ws+3312);
	i8 v11581 = *(i8*)(intptr_t)v11580;
	i8 v11582 = *(i8*)(intptr_t)v11581;
	*(i8*)(intptr_t)(ws+3456) = v11582;
	i8 v11583 = (i8)(intptr_t)(f115_MidInitstring);

	((void(*)(void))(intptr_t)v11583)();

	i8 v11584 = *(i8*)(intptr_t)(ws+3464);
	i8 v11585 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11585 = v11584;

	i8 v11586 = (i8)(intptr_t)(ws+3432);
	i8 v11587 = *(i8*)(intptr_t)v11586;
	*(i8*)(intptr_t)(ws+3496) = v11587;
	i8 v11588 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11588)();

	goto c01_07ef;

c01_07f6:;

	if (v11542 != +42) goto c01_07ff;

	i8 v11589 = (i8)(intptr_t)(ws+3400);
	i8 v11590 = *(i8*)(intptr_t)v11589;
	i8 v11591 = (i8)(intptr_t)(ws+3312);
	i8 v11592 = *(i8*)(intptr_t)v11591;
	i8 v11593 = v11592+(+24);
	i8 v11594 = *(i8*)(intptr_t)v11593;
	if (v11590==v11594) goto c01_0804; else goto c01_0803;

c01_0803:;

	i8 v11595 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+3672) = v11595;
	i8 v11596 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11596)();

c01_0804:;

c01_0800:;

	i8 v11597 = (i8)(intptr_t)(ws+3312);
	i8 v11598 = *(i8*)(intptr_t)v11597;
	i8 v11599 = *(i8*)(intptr_t)v11598;
	*(i8*)(intptr_t)(ws+3456) = v11599;
	i8 v11600 = (i8)(intptr_t)(ws+3312);
	i8 v11601 = *(i8*)(intptr_t)v11600;
	i8 v11602 = v11601+(+8);
	i2 v11603 = *(i2*)(intptr_t)v11602;
	*(i2*)(intptr_t)(ws+3464) = v11603;
	i8 v11604 = (i8)(intptr_t)(f118_MidInitaddress);

	((void(*)(void))(intptr_t)v11604)();

	i8 v11605 = *(i8*)(intptr_t)(ws+3472);
	i8 v11606 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v11606 = v11605;

	i8 v11607 = (i8)(intptr_t)(ws+3440);
	i8 v11608 = *(i8*)(intptr_t)v11607;
	*(i8*)(intptr_t)(ws+3496) = v11608;
	i8 v11609 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11609)();

	goto c01_07ef;

c01_07ff:;

	if (v11542 != +43) goto c01_0805;

	i8 v11610 = (i8)(intptr_t)(ws+3400);
	i8 v11611 = *(i8*)(intptr_t)v11610;
	i8 v11612 = (i8)(intptr_t)(ws+3312);
	i8 v11613 = *(i8*)(intptr_t)v11612;
	i8 v11614 = v11613+(+24);
	i8 v11615 = *(i8*)(intptr_t)v11614;
	if (v11611==v11615) goto c01_080a; else goto c01_0809;

c01_0809:;

	i8 v11616 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+3672) = v11616;
	i8 v11617 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11617)();

c01_080a:;

c01_0806:;

	i8 v11618 = (i8)(intptr_t)(ws+3312);
	i8 v11619 = *(i8*)(intptr_t)v11618;
	i8 v11620 = *(i8*)(intptr_t)v11619;
	*(i8*)(intptr_t)(ws+3456) = v11620;
	i8 v11621 = (i8)(intptr_t)(f152_MidInitsubref);

	((void(*)(void))(intptr_t)v11621)();

	i8 v11622 = *(i8*)(intptr_t)(ws+3464);
	i8 v11623 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v11623 = v11622;

	i8 v11624 = (i8)(intptr_t)(ws+3448);
	i8 v11625 = *(i8*)(intptr_t)v11624;
	*(i8*)(intptr_t)(ws+3496) = v11625;
	i8 v11626 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11626)();

	goto c01_07ef;

c01_0805:;

	i8 v11627 = (i8)(intptr_t)(f293_parser_i_constant_error);

	((void(*)(void))(intptr_t)v11627)();

c01_07ef:;


	i8 v11628 = (i8)(intptr_t)(ws+3312);
	i8 v11629 = *(i8*)(intptr_t)v11628;
	*(i8*)(intptr_t)(ws+3616) = v11629;
	i8 v11630 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11630)();

	i4 v11631 = (i4)+65535;
	i8 v11632 = (i8)(intptr_t)(ws+1568);
	i2 v11633 = *(i2*)(intptr_t)v11632;
	i4 v11634 = v11633;
	i8 v11635 = (i8)(intptr_t)(ws+3408);
	i2 v11636 = *(i2*)(intptr_t)v11635;
	i4 v11637 = v11636;
	i4 v11638 = v11634+v11637;
	if (v11631<v11638) goto c01_0810; else goto c01_0812;

c01_0812:;

	i4 v11639 = (i4)+65535;
	i8 v11640 = (i8)(intptr_t)(ws+1570);
	i2 v11641 = *(i2*)(intptr_t)v11640;
	i4 v11642 = v11641;
	i8 v11643 = (i8)(intptr_t)(ws+3408);
	i2 v11644 = *(i2*)(intptr_t)v11643;
	i4 v11645 = v11644;
	i4 v11646 = v11642+v11645;
	if (v11639<v11646) goto c01_0810; else goto c01_0811;

c01_0810:;

	i8 v11647 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+3672) = v11647;
	i8 v11648 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11648)();

c01_0811:;

c01_080b:;

	i8 v11649 = (i8)(intptr_t)(ws+1568);
	i2 v11650 = *(i2*)(intptr_t)v11649;
	i8 v11651 = (i8)(intptr_t)(ws+3408);
	i2 v11652 = *(i2*)(intptr_t)v11651;
	i2 v11653 = v11650+v11652;
	i8 v11654 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v11654 = v11653;

	i8 v11655 = (i8)(intptr_t)(ws+1570);
	i2 v11656 = *(i2*)(intptr_t)v11655;
	i8 v11657 = (i8)(intptr_t)(ws+3408);
	i2 v11658 = *(i2*)(intptr_t)v11657;
	i2 v11659 = v11656+v11658;
	i8 v11660 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v11660 = v11659;

}
	void f298_CheckEndOfInitialiser(void);
const i1 c01_s01a1[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f37_Free(void);
	void f303_yy_destructor(void);

// reduce_112 workspace at ws+3392 length ws+0
void f427_reduce_112(void) {

	i8 v11661 = (i8)(intptr_t)(f298_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v11661)();

	i4 v11662 = (i4)+65535;
	i8 v11663 = (i8)(intptr_t)(ws+1568);
	i2 v11664 = *(i2*)(intptr_t)v11663;
	i4 v11665 = v11664;
	i8 v11666 = (i8)(intptr_t)(ws+3328);
	i8 v11667 = *(i8*)(intptr_t)v11666;
	i8 v11668 = v11667+(+16);
	i2 v11669 = *(i2*)(intptr_t)v11668;
	i4 v11670 = v11669;
	i4 v11671 = v11665+v11670;
	if (v11662<v11671) goto c01_0816; else goto c01_0817;

c01_0816:;

	i8 v11672 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+3672) = v11672;
	i8 v11673 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11673)();

c01_0817:;

c01_0813:;

	i8 v11674 = (i8)(intptr_t)(ws+1568);
	i2 v11675 = *(i2*)(intptr_t)v11674;
	i8 v11676 = (i8)(intptr_t)(ws+3328);
	i8 v11677 = *(i8*)(intptr_t)v11676;
	i8 v11678 = v11677+(+16);
	i2 v11679 = *(i2*)(intptr_t)v11678;
	i2 v11680 = v11675+v11679;
	i8 v11681 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v11681 = v11680;

	i8 v11682 = (i8)(intptr_t)(ws+3328);
	i8 v11683 = *(i8*)(intptr_t)v11682;
	i8 v11684 = *(i8*)(intptr_t)v11683;
	i8 v11685 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11685 = v11684;

	i8 v11686 = (i8)(intptr_t)(ws+3328);
	i8 v11687 = *(i8*)(intptr_t)v11686;
	i8 v11688 = v11687+(+8);
	i8 v11689 = *(i8*)(intptr_t)v11688;
	i8 v11690 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v11690 = v11689;

	i8 v11691 = (i8)(intptr_t)(ws+3328);
	i8 v11692 = *(i8*)(intptr_t)v11691;
	*(i8*)(intptr_t)(ws+3704) = v11692;
	i8 v11693 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11693)();

	i1 v11694 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v11694;
	i8 v11695 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11695;
	i8 v11696 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11696)();

}
	void f302_GetInitedMemberChecked(void);
	void f300_AlignTo(void);
	void f70_InternalAlloc(void);
	void f232_IsRecord(void);
	void f227_IsArray(void);
const i1 c01_s01a2[] = { 0x62,0x72,0x61,0x63,0x65,0x64,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x64,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);

// reduce_113 workspace at ws+3392 length ws+26
void f428_reduce_113(void) {

	i8 v11697 = (i8)(intptr_t)(f302_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v11697)();

	i8 v11698 = *(i8*)(intptr_t)(ws+3464);
	i8 v11699 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11699 = v11698;

	i8 v11700 = *(i8*)(intptr_t)(ws+3456);
	i8 v11701 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11701 = v11700;

	i8 v11702 = (i8)(intptr_t)(ws+3400);
	i8 v11703 = *(i8*)(intptr_t)v11702;
	i8 v11704 = v11703+(+53);
	i1 v11705 = *(i1*)(intptr_t)v11704;
	*(i1*)(intptr_t)(ws+3472) = v11705;
	i8 v11706 = (i8)(intptr_t)(f300_AlignTo);

	((void(*)(void))(intptr_t)v11706)();

	i8 v11707 = (i8)+18;
	*(i8*)(intptr_t)(ws+3664) = v11707;
	i8 v11708 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11708)();

	i8 v11709 = *(i8*)(intptr_t)(ws+3672);
	i8 v11710 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11710 = v11709;

	i8 v11711 = (i8)(intptr_t)(ws+3408);
	i8 v11712 = *(i8*)(intptr_t)v11711;
	i8 v11713 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11713 = v11712;

	i8 v11714 = (i8)(intptr_t)(ws+80);
	i8 v11715 = *(i8*)(intptr_t)v11714;
	i8 v11716 = (i8)(intptr_t)(ws+3304);
	i8 v11717 = *(i8*)(intptr_t)v11716;
	*(i8*)(intptr_t)v11717 = v11715;

	i8 v11718 = (i8)(intptr_t)(ws+1560);
	i8 v11719 = *(i8*)(intptr_t)v11718;
	i8 v11720 = (i8)(intptr_t)(ws+3304);
	i8 v11721 = *(i8*)(intptr_t)v11720;
	i8 v11722 = v11721+(+8);
	*(i8*)(intptr_t)v11722 = v11719;

	i8 v11723 = (i8)(intptr_t)(ws+1568);
	i2 v11724 = *(i2*)(intptr_t)v11723;
	i8 v11725 = (i8)(intptr_t)(ws+3304);
	i8 v11726 = *(i8*)(intptr_t)v11725;
	i8 v11727 = v11726+(+16);
	*(i2*)(intptr_t)v11727 = v11724;

	i8 v11728 = (i8)(intptr_t)(ws+3400);
	i8 v11729 = *(i8*)(intptr_t)v11728;
	i8 v11730 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11730 = v11729;

	i2 v11731 = (i2)+0;
	i8 v11732 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v11732 = v11731;

	i8 v11733 = (i8)(intptr_t)(ws+3400);
	i8 v11734 = *(i8*)(intptr_t)v11733;
	*(i8*)(intptr_t)(ws+3496) = v11734;
	i8 v11735 = (i8)(intptr_t)(f232_IsRecord);

	((void(*)(void))(intptr_t)v11735)();

	i1 v11736 = *(i1*)(intptr_t)(ws+3504);
	i8 v11737 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v11737 = v11736;

	i8 v11738 = (i8)(intptr_t)(ws+3416);
	i1 v11739 = *(i1*)(intptr_t)v11738;
	i1 v11740 = (i1)+0;
	if (v11739==v11740) goto c01_081c; else goto c01_081b;

c01_081b:;

	i8 v11741 = (i8)(intptr_t)(ws+3400);
	i8 v11742 = *(i8*)(intptr_t)v11741;
	i8 v11743 = *(i8*)(intptr_t)v11742;
	i8 v11744 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v11744 = v11743;

	goto c01_0818;

c01_081c:;

	i8 v11745 = (i8)(intptr_t)(ws+3400);
	i8 v11746 = *(i8*)(intptr_t)v11745;
	*(i8*)(intptr_t)(ws+3504) = v11746;
	i8 v11747 = (i8)(intptr_t)(f227_IsArray);

	((void(*)(void))(intptr_t)v11747)();

	i1 v11748 = *(i1*)(intptr_t)(ws+3512);
	i8 v11749 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v11749 = v11748;

	i8 v11750 = (i8)(intptr_t)(ws+3417);
	i1 v11751 = *(i1*)(intptr_t)v11750;
	i1 v11752 = (i1)+0;
	if (v11751==v11752) goto c01_0820; else goto c01_081f;

c01_081f:;

	i8 v11753 = (i8)+0;
	i8 v11754 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v11754 = v11753;

	goto c01_0818;

c01_0820:;

	i8 v11755 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+3672) = v11755;
	i8 v11756 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11756)();

c01_0818:;

}
	void f129_MidAsmend(void);
	void f258_Generate(void);
	void f303_yy_destructor(void);

// reduce_114 workspace at ws+3392 length ws+8
void f429_reduce_114(void) {

	i8 v11757 = (i8)(intptr_t)(f129_MidAsmend);

	((void(*)(void))(intptr_t)v11757)();

	i8 v11758 = *(i8*)(intptr_t)(ws+3400);
	i8 v11759 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11759 = v11758;

	i8 v11760 = (i8)(intptr_t)(ws+3392);
	i8 v11761 = *(i8*)(intptr_t)v11760;
	*(i8*)(intptr_t)(ws+3496) = v11761;
	i8 v11762 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11762)();

	i1 v11763 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11763;
	i8 v11764 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11764;
	i8 v11765 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11765)();

}
	void f112_MidAsmstart(void);
	void f258_Generate(void);

// reduce_115 workspace at ws+3392 length ws+8
void f430_reduce_115(void) {

	i8 v11766 = (i8)(intptr_t)(f112_MidAsmstart);

	((void(*)(void))(intptr_t)v11766)();

	i8 v11767 = *(i8*)(intptr_t)(ws+3400);
	i8 v11768 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11768 = v11767;

	i8 v11769 = (i8)(intptr_t)(ws+3392);
	i8 v11770 = *(i8*)(intptr_t)v11769;
	*(i8*)(intptr_t)(ws+3496) = v11770;
	i8 v11771 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11771)();

}
	void f159_MidAsmtext(void);
	void f258_Generate(void);
	void f37_Free(void);

// reduce_116 workspace at ws+3392 length ws+8
void f431_reduce_116(void) {

	i8 v11772 = (i8)(intptr_t)(ws+3312);
	i8 v11773 = *(i8*)(intptr_t)v11772;
	*(i8*)(intptr_t)(ws+3400) = v11773;
	i8 v11774 = (i8)(intptr_t)(f159_MidAsmtext);

	((void(*)(void))(intptr_t)v11774)();

	i8 v11775 = *(i8*)(intptr_t)(ws+3408);
	i8 v11776 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11776 = v11775;

	i8 v11777 = (i8)(intptr_t)(ws+3392);
	i8 v11778 = *(i8*)(intptr_t)v11777;
	*(i8*)(intptr_t)(ws+3496) = v11778;
	i8 v11779 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11779)();

	i8 v11780 = (i8)(intptr_t)(ws+3312);
	i8 v11781 = *(i8*)(intptr_t)v11780;
	*(i8*)(intptr_t)(ws+3704) = v11781;
	i8 v11782 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11782)();

}
	void f162_MidAsmvalue(void);
	void f258_Generate(void);

// reduce_117 workspace at ws+3392 length ws+8
void f432_reduce_117(void) {

	i8 v11783 = (i8)(intptr_t)(ws+3312);
	i4 v11784 = *(i4*)(intptr_t)v11783;
	*(i4*)(intptr_t)(ws+3424) = v11784;
	i8 v11785 = (i8)(intptr_t)(f162_MidAsmvalue);

	((void(*)(void))(intptr_t)v11785)();

	i8 v11786 = *(i8*)(intptr_t)(ws+3432);
	i8 v11787 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11787 = v11786;

	i8 v11788 = (i8)(intptr_t)(ws+3392);
	i8 v11789 = *(i8*)(intptr_t)v11788;
	*(i8*)(intptr_t)(ws+3496) = v11789;
	i8 v11790 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11790)();

}
const i1 c01_s01a3[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x65,0x6d,0x69,0x74,0x20,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x73,0x20,0x74,0x6f,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0x2c,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x2c,0x20,0x6f,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);

// bad_reference workspace at ws+3424 length ws+0
void f434_bad_reference(void) {

	i8 v11791 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+3672) = v11791;
	i8 v11792 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11792)();

}
	void f228_IsSubroutine(void);
	void f202_EmitterReferenceSubroutine(void);
	void f153_MidAsmsubref(void);
	void f258_Generate(void);
	void f434_bad_reference(void);
	void f113_MidAsmsymbol(void);
	void f258_Generate(void);
	void f162_MidAsmvalue(void);
	void f258_Generate(void);
	void f434_bad_reference(void);

// reduce_118 workspace at ws+3392 length ws+32
void f433_reduce_118(void) {


	i8 v11793 = (i8)(intptr_t)(ws+3312);
	i8 v11794 = *(i8*)(intptr_t)v11793;
	i8 v11795 = v11794+(+32);
	i1 v11796 = *(i1*)(intptr_t)v11795;

	if (v11796 != +30) goto c01_0822;

	i8 v11797 = (i8)(intptr_t)(ws+3312);
	i8 v11798 = *(i8*)(intptr_t)v11797;
	i8 v11799 = *(i8*)(intptr_t)v11798;
	*(i8*)(intptr_t)(ws+3568) = v11799;
	i8 v11800 = (i8)(intptr_t)(f228_IsSubroutine);

	((void(*)(void))(intptr_t)v11800)();

	i1 v11801 = *(i1*)(intptr_t)(ws+3576);
	i8 v11802 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11802 = v11801;

	i8 v11803 = (i8)(intptr_t)(ws+3392);
	i1 v11804 = *(i1*)(intptr_t)v11803;
	i1 v11805 = (i1)+0;
	if (v11804==v11805) goto c01_0827; else goto c01_0826;

c01_0826:;

	i8 v11806 = (i8)(intptr_t)(ws+48);
	i8 v11807 = *(i8*)(intptr_t)v11806;
	*(i8*)(intptr_t)(ws+3504) = v11807;
	i8 v11808 = (i8)(intptr_t)(ws+3312);
	i8 v11809 = *(i8*)(intptr_t)v11808;
	i8 v11810 = *(i8*)(intptr_t)v11809;
	i8 v11811 = *(i8*)(intptr_t)v11810;
	*(i8*)(intptr_t)(ws+3512) = v11811;
	i8 v11812 = (i8)(intptr_t)(f202_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11812)();

	i8 v11813 = (i8)(intptr_t)(ws+3312);
	i8 v11814 = *(i8*)(intptr_t)v11813;
	i8 v11815 = *(i8*)(intptr_t)v11814;
	i8 v11816 = *(i8*)(intptr_t)v11815;
	*(i8*)(intptr_t)(ws+3424) = v11816;
	i8 v11817 = (i8)(intptr_t)(f153_MidAsmsubref);

	((void(*)(void))(intptr_t)v11817)();

	i8 v11818 = *(i8*)(intptr_t)(ws+3432);
	i8 v11819 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11819 = v11818;

	i8 v11820 = (i8)(intptr_t)(ws+3400);
	i8 v11821 = *(i8*)(intptr_t)v11820;
	*(i8*)(intptr_t)(ws+3496) = v11821;
	i8 v11822 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11822)();

	goto c01_0823;

c01_0827:;

	i8 v11823 = (i8)(intptr_t)(f434_bad_reference);

	((void(*)(void))(intptr_t)v11823)();

c01_0823:;

	goto c01_0821;

c01_0822:;

	if (v11796 != +28) goto c01_0828;

	i8 v11824 = (i8)(intptr_t)(ws+3312);
	i8 v11825 = *(i8*)(intptr_t)v11824;
	*(i8*)(intptr_t)(ws+3424) = v11825;
	i8 v11826 = (i8)(intptr_t)(f113_MidAsmsymbol);

	((void(*)(void))(intptr_t)v11826)();

	i8 v11827 = *(i8*)(intptr_t)(ws+3432);
	i8 v11828 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11828 = v11827;

	i8 v11829 = (i8)(intptr_t)(ws+3408);
	i8 v11830 = *(i8*)(intptr_t)v11829;
	*(i8*)(intptr_t)(ws+3496) = v11830;
	i8 v11831 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11831)();

	goto c01_0821;

c01_0828:;

	if (v11796 != +7) goto c01_0829;

	i8 v11832 = (i8)(intptr_t)(ws+3312);
	i8 v11833 = *(i8*)(intptr_t)v11832;
	i4 v11834 = *(i4*)(intptr_t)v11833;
	*(i4*)(intptr_t)(ws+3424) = v11834;
	i8 v11835 = (i8)(intptr_t)(f162_MidAsmvalue);

	((void(*)(void))(intptr_t)v11835)();

	i8 v11836 = *(i8*)(intptr_t)(ws+3432);
	i8 v11837 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11837 = v11836;

	i8 v11838 = (i8)(intptr_t)(ws+3416);
	i8 v11839 = *(i8*)(intptr_t)v11838;
	*(i8*)(intptr_t)(ws+3496) = v11839;
	i8 v11840 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v11840)();

	goto c01_0821;

c01_0829:;

	i8 v11841 = (i8)(intptr_t)(f434_bad_reference);

	((void(*)(void))(intptr_t)v11841)();

c01_0821:;


}
	void f303_yy_destructor(void);

// reduce_124 workspace at ws+3392 length ws+0
void f435_reduce_124(void) {

	i1 v11842 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v11842;
	i8 v11843 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11843;
	i8 v11844 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11844)();

}
	void f303_yy_destructor(void);

// reduce_128 workspace at ws+3392 length ws+0
void f436_reduce_128(void) {

	i1 v11845 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11845;
	i8 v11846 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11846;
	i8 v11847 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11847)();

}
	void f303_yy_destructor(void);
	void f303_yy_destructor(void);

// reduce_129 workspace at ws+3392 length ws+0
void f437_reduce_129(void) {

	i1 v11848 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11848;
	i8 v11849 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v11849;
	i8 v11850 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11850)();

	i1 v11851 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11851;
	i8 v11852 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11852;
	i8 v11853 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11853)();

}
	void f303_yy_destructor(void);

// reduce_130 workspace at ws+3392 length ws+0
void f438_reduce_130(void) {

	i1 v11854 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11854;
	i8 v11855 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11855;
	i8 v11856 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11856)();

}
	void f303_yy_destructor(void);

// reduce_131 workspace at ws+3392 length ws+0
void f439_reduce_131(void) {

	i1 v11857 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11857;
	i8 v11858 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11858;
	i8 v11859 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11859)();

}
	void f303_yy_destructor(void);

// reduce_137 workspace at ws+3392 length ws+0
void f440_reduce_137(void) {

	i1 v11860 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11860;
	i8 v11861 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11861;
	i8 v11862 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11862)();

}
	void f303_yy_destructor(void);

// reduce_140 workspace at ws+3392 length ws+0
void f441_reduce_140(void) {

	i1 v11863 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11863;
	i8 v11864 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11864;
	i8 v11865 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v11865)();

}

// reduce_default workspace at ws+3392 length ws+0
void f442_reduce_default(void) {

}
	void f312_reduce_0(void);
	void f313_reduce_1(void);
	void f314_reduce_2(void);
	void f315_reduce_3(void);
	void f316_reduce_4(void);
	void f317_reduce_5(void);
	void f318_reduce_6(void);
	void f319_reduce_7(void);
	void f320_reduce_8(void);
	void f321_reduce_9(void);
	void f322_reduce_10(void);
	void f323_reduce_11(void);
	void f324_reduce_12(void);
	void f325_reduce_13(void);
	void f326_reduce_14(void);
	void f327_reduce_15(void);
	void f328_reduce_16(void);
	void f329_reduce_17(void);
	void f330_reduce_18(void);
	void f331_reduce_19(void);
	void f332_reduce_20(void);
	void f333_reduce_21(void);
	void f334_reduce_22(void);
	void f335_reduce_23(void);
	void f336_reduce_24(void);
	void f337_reduce_25(void);
	void f338_reduce_26(void);
	void f339_reduce_27(void);
	void f340_reduce_28(void);
	void f341_reduce_29(void);
	void f342_reduce_30(void);
	void f343_reduce_31(void);
	void f344_reduce_32(void);
	void f345_reduce_33(void);
	void f346_reduce_34(void);
	void f347_reduce_35(void);
	void f348_reduce_36(void);
	void f349_reduce_37(void);
	void f350_reduce_38(void);
	void f351_reduce_39(void);
	void f352_reduce_40(void);
	void f353_reduce_41(void);
	void f354_reduce_42(void);
	void f355_reduce_43(void);
	void f356_reduce_44(void);
	void f357_reduce_45(void);
	void f358_reduce_46(void);
	void f359_reduce_47(void);
	void f360_reduce_48(void);
	void f361_reduce_49(void);
	void f362_reduce_50(void);
	void f363_reduce_51(void);
	void f364_reduce_52(void);
	void f365_reduce_53(void);
	void f366_reduce_54(void);
	void f367_reduce_55(void);
	void f369_reduce_56(void);
	void f370_reduce_57(void);
	void f371_reduce_58(void);
	void f373_reduce_59(void);
	void f374_reduce_60(void);
	void f375_reduce_61(void);
	void f376_reduce_62(void);
	void f377_reduce_63(void);
	void f378_reduce_64(void);
	void f379_reduce_65(void);
	void f380_reduce_66(void);
	void f381_reduce_67(void);
	void f382_reduce_68(void);
	void f383_reduce_69(void);
	void f384_reduce_70(void);
	void f385_reduce_71(void);
	void f386_reduce_72(void);
	void f387_reduce_73(void);
	void f388_reduce_74(void);
	void f389_reduce_75(void);
	void f390_reduce_76(void);
	void f391_reduce_77(void);
	void f392_reduce_78(void);
	void f393_reduce_79(void);
	void f394_reduce_80(void);
	void f395_reduce_81(void);
	void f396_reduce_82(void);
	void f397_reduce_83(void);
	void f398_reduce_84(void);
	void f399_reduce_85(void);
	void f400_reduce_86(void);
	void f401_reduce_87(void);
	void f402_reduce_88(void);
	void f404_reduce_89(void);
	void f405_reduce_90(void);
	void f406_reduce_91(void);
	void f407_reduce_92(void);
	void f408_reduce_93(void);
	void f409_reduce_94(void);
	void f410_reduce_95(void);
	void f411_reduce_96(void);
	void f412_reduce_97(void);
	void f413_reduce_98(void);
	void f414_reduce_99(void);
	void f415_reduce_100(void);
	void f416_reduce_101(void);
	void f417_reduce_102(void);
	void f418_reduce_103(void);
	void f419_reduce_104(void);
	void f420_reduce_105(void);
	void f421_reduce_106(void);
	void f422_reduce_107(void);
	void f423_reduce_108(void);
	void f424_reduce_109(void);
	void f425_reduce_110(void);
	void f426_reduce_111(void);
	void f427_reduce_112(void);
	void f428_reduce_113(void);
	void f429_reduce_114(void);
	void f430_reduce_115(void);
	void f431_reduce_116(void);
	void f432_reduce_117(void);
	void f433_reduce_118(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f435_reduce_124(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f436_reduce_128(void);
	void f437_reduce_129(void);
	void f438_reduce_130(void);
	void f439_reduce_131(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f440_reduce_137(void);
	void f442_reduce_default(void);
	void f442_reduce_default(void);
	void f441_reduce_140(void);
static data f310_yy_reduce_s082a[] = {

	{ .ptr = (void*)f312_reduce_0 },

	{ .ptr = (void*)f313_reduce_1 },

	{ .ptr = (void*)f314_reduce_2 },

	{ .ptr = (void*)f315_reduce_3 },

	{ .ptr = (void*)f316_reduce_4 },

	{ .ptr = (void*)f317_reduce_5 },

	{ .ptr = (void*)f318_reduce_6 },

	{ .ptr = (void*)f319_reduce_7 },

	{ .ptr = (void*)f320_reduce_8 },

	{ .ptr = (void*)f321_reduce_9 },

	{ .ptr = (void*)f322_reduce_10 },

	{ .ptr = (void*)f323_reduce_11 },

	{ .ptr = (void*)f324_reduce_12 },

	{ .ptr = (void*)f325_reduce_13 },

	{ .ptr = (void*)f326_reduce_14 },

	{ .ptr = (void*)f327_reduce_15 },

	{ .ptr = (void*)f328_reduce_16 },

	{ .ptr = (void*)f329_reduce_17 },

	{ .ptr = (void*)f330_reduce_18 },

	{ .ptr = (void*)f331_reduce_19 },

	{ .ptr = (void*)f332_reduce_20 },

	{ .ptr = (void*)f333_reduce_21 },

	{ .ptr = (void*)f334_reduce_22 },

	{ .ptr = (void*)f335_reduce_23 },

	{ .ptr = (void*)f336_reduce_24 },

	{ .ptr = (void*)f337_reduce_25 },

	{ .ptr = (void*)f338_reduce_26 },

	{ .ptr = (void*)f339_reduce_27 },

	{ .ptr = (void*)f340_reduce_28 },

	{ .ptr = (void*)f341_reduce_29 },

	{ .ptr = (void*)f342_reduce_30 },

	{ .ptr = (void*)f343_reduce_31 },

	{ .ptr = (void*)f344_reduce_32 },

	{ .ptr = (void*)f345_reduce_33 },

	{ .ptr = (void*)f346_reduce_34 },

	{ .ptr = (void*)f347_reduce_35 },

	{ .ptr = (void*)f348_reduce_36 },

	{ .ptr = (void*)f349_reduce_37 },

	{ .ptr = (void*)f350_reduce_38 },

	{ .ptr = (void*)f351_reduce_39 },

	{ .ptr = (void*)f352_reduce_40 },

	{ .ptr = (void*)f353_reduce_41 },

	{ .ptr = (void*)f354_reduce_42 },

	{ .ptr = (void*)f355_reduce_43 },

	{ .ptr = (void*)f356_reduce_44 },

	{ .ptr = (void*)f357_reduce_45 },

	{ .ptr = (void*)f358_reduce_46 },

	{ .ptr = (void*)f359_reduce_47 },

	{ .ptr = (void*)f360_reduce_48 },

	{ .ptr = (void*)f361_reduce_49 },

	{ .ptr = (void*)f362_reduce_50 },

	{ .ptr = (void*)f363_reduce_51 },

	{ .ptr = (void*)f364_reduce_52 },

	{ .ptr = (void*)f365_reduce_53 },

	{ .ptr = (void*)f366_reduce_54 },

	{ .ptr = (void*)f367_reduce_55 },

	{ .ptr = (void*)f369_reduce_56 },

	{ .ptr = (void*)f370_reduce_57 },

	{ .ptr = (void*)f371_reduce_58 },

	{ .ptr = (void*)f373_reduce_59 },

	{ .ptr = (void*)f374_reduce_60 },

	{ .ptr = (void*)f375_reduce_61 },

	{ .ptr = (void*)f376_reduce_62 },

	{ .ptr = (void*)f377_reduce_63 },

	{ .ptr = (void*)f378_reduce_64 },

	{ .ptr = (void*)f379_reduce_65 },

	{ .ptr = (void*)f380_reduce_66 },

	{ .ptr = (void*)f381_reduce_67 },

	{ .ptr = (void*)f382_reduce_68 },

	{ .ptr = (void*)f383_reduce_69 },

	{ .ptr = (void*)f384_reduce_70 },

	{ .ptr = (void*)f385_reduce_71 },

	{ .ptr = (void*)f386_reduce_72 },

	{ .ptr = (void*)f387_reduce_73 },

	{ .ptr = (void*)f388_reduce_74 },

	{ .ptr = (void*)f389_reduce_75 },

	{ .ptr = (void*)f390_reduce_76 },

	{ .ptr = (void*)f391_reduce_77 },

	{ .ptr = (void*)f392_reduce_78 },

	{ .ptr = (void*)f393_reduce_79 },

	{ .ptr = (void*)f394_reduce_80 },

	{ .ptr = (void*)f395_reduce_81 },

	{ .ptr = (void*)f396_reduce_82 },

	{ .ptr = (void*)f397_reduce_83 },

	{ .ptr = (void*)f398_reduce_84 },

	{ .ptr = (void*)f399_reduce_85 },

	{ .ptr = (void*)f400_reduce_86 },

	{ .ptr = (void*)f401_reduce_87 },

	{ .ptr = (void*)f402_reduce_88 },

	{ .ptr = (void*)f404_reduce_89 },

	{ .ptr = (void*)f405_reduce_90 },

	{ .ptr = (void*)f406_reduce_91 },

	{ .ptr = (void*)f407_reduce_92 },

	{ .ptr = (void*)f408_reduce_93 },

	{ .ptr = (void*)f409_reduce_94 },

	{ .ptr = (void*)f410_reduce_95 },

	{ .ptr = (void*)f411_reduce_96 },

	{ .ptr = (void*)f412_reduce_97 },

	{ .ptr = (void*)f413_reduce_98 },

	{ .ptr = (void*)f414_reduce_99 },

	{ .ptr = (void*)f415_reduce_100 },

	{ .ptr = (void*)f416_reduce_101 },

	{ .ptr = (void*)f417_reduce_102 },

	{ .ptr = (void*)f418_reduce_103 },

	{ .ptr = (void*)f419_reduce_104 },

	{ .ptr = (void*)f420_reduce_105 },

	{ .ptr = (void*)f421_reduce_106 },

	{ .ptr = (void*)f422_reduce_107 },

	{ .ptr = (void*)f423_reduce_108 },

	{ .ptr = (void*)f424_reduce_109 },

	{ .ptr = (void*)f425_reduce_110 },

	{ .ptr = (void*)f426_reduce_111 },

	{ .ptr = (void*)f427_reduce_112 },

	{ .ptr = (void*)f428_reduce_113 },

	{ .ptr = (void*)f429_reduce_114 },

	{ .ptr = (void*)f430_reduce_115 },

	{ .ptr = (void*)f431_reduce_116 },

	{ .ptr = (void*)f432_reduce_117 },

	{ .ptr = (void*)f433_reduce_118 },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f435_reduce_124 },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f436_reduce_128 },

	{ .ptr = (void*)f437_reduce_129 },

	{ .ptr = (void*)f438_reduce_130 },

	{ .ptr = (void*)f439_reduce_131 },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f440_reduce_137 },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f442_reduce_default },

	{ .ptr = (void*)f441_reduce_140 },

};
	void f309_CopyMinor(void);

// yy_reduce workspace at ws+3296 length ws+94
void f310_yy_reduce(void) {

	i8 v8174 = (i8)(intptr_t)((i1*)f2___main_s06a3);
	i8 v8175 = (i8)(intptr_t)(ws+3296);
	i2 v8176 = *(i2*)(intptr_t)v8175;
	i1 v8177 = v8176;
	i8 v8178 = v8177;
	i8 v8179 = v8174+v8178;
	i1 v8180 = *(i1*)(intptr_t)v8179;
	i8 v8181 = (i8)(intptr_t)(ws+3302);
	*(i1*)(intptr_t)v8181 = v8180;

	i8 v8182 = (i8)(intptr_t)(ws+1576);
	i8 v8183 = *(i8*)(intptr_t)v8182;
	i8 v8184 = (i8)(intptr_t)(ws+3184);
	if (v8183==v8184) goto c01_06a7; else goto c01_06a8;

c01_06a7:;

	i8 v8185 = (i8)(intptr_t)(f307_yy_stack_overflow);

	((void(*)(void))(intptr_t)v8185)();

c01_06a8:;

c01_06a4:;

	i8 v8186 = (i8)(intptr_t)(ws+3312);
	i8 v8187 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8187 = v8186;

	i8 v8188 = (i8)(intptr_t)(ws+3302);
	i1 v8189 = *(i1*)(intptr_t)v8188;
	i8 v8190 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8190 = v8189;

c01_06a9:;

	i8 v8191 = (i8)(intptr_t)(ws+3384);
	i1 v8192 = *(i1*)(intptr_t)v8191;
	i1 v8193 = (i1)+0;
	if (v8192==v8193) goto c01_06ae; else goto c01_06ad;

c01_06ad:;

	i8 v8194 = (i8)(intptr_t)(ws+1576);
	i8 v8195 = *(i8*)(intptr_t)v8194;
	i8 v8196 = v8195+(+8);
	*(i8*)(intptr_t)(ws+3392) = v8196;
	i8 v8197 = (i8)(intptr_t)(ws+3376);
	i8 v8198 = *(i8*)(intptr_t)v8197;
	*(i8*)(intptr_t)(ws+3400) = v8198;
	i8 v8199 = (i8)(intptr_t)(f309_CopyMinor);

	((void(*)(void))(intptr_t)v8199)();

	i8 v8200 = (i8)(intptr_t)(ws+1576);
	i8 v8201 = *(i8*)(intptr_t)v8200;
	i8 v8202 = v8201+(-16);
	i8 v8203 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8203 = v8202;

	i8 v8204 = (i8)(intptr_t)(ws+3376);
	i8 v8205 = *(i8*)(intptr_t)v8204;
	i8 v8206 = v8205+(+8);
	i8 v8207 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8207 = v8206;

	i8 v8208 = (i8)(intptr_t)(ws+3384);
	i1 v8209 = *(i1*)(intptr_t)v8208;
	i1 v8210 = v8209+(-1);
	i8 v8211 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8211 = v8210;

	goto c01_06a9;

c01_06ae:;


































































































































	i8 v11866 = (i8)(intptr_t)((i1*)f310_yy_reduce_s082a);
	i8 v11867 = (i8)(intptr_t)(ws+3296);
	i2 v11868 = *(i2*)(intptr_t)v11867;
	i1 v11869 = v11868;
	i8 v11870 = v11869;
	i1 v11871 = (i1)+3;
	i8 v11872 = ((i8)v11870)<<v11871;
	i8 v11873 = v11866+v11872;
	i8 v11874 = *(i8*)(intptr_t)v11873;

	((void(*)(void))(intptr_t)v11874)();

	i8 v11875 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)(ws+3392) = v11875;
	i8 v11876 = (i8)(intptr_t)(ws+1576);
	i8 v11877 = *(i8*)(intptr_t)v11876;
	i8 v11878 = v11877+(+24);
	*(i8*)(intptr_t)(ws+3400) = v11878;
	i8 v11879 = (i8)(intptr_t)(f309_CopyMinor);

	((void(*)(void))(intptr_t)v11879)();

	i8 v11880 = (i8)(intptr_t)((i1*)f2___main_s06a2);
	i8 v11881 = (i8)(intptr_t)(ws+3296);
	i2 v11882 = *(i2*)(intptr_t)v11881;
	i1 v11883 = v11882;
	i8 v11884 = v11883;
	i8 v11885 = v11880+v11884;
	i1 v11886 = *(i1*)(intptr_t)v11885;
	i8 v11887 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v11887 = v11886;

	i8 v11888 = (i8)(intptr_t)(ws+1576);
	i8 v11889 = *(i8*)(intptr_t)v11888;
	i2 v11890 = *(i2*)(intptr_t)v11889;
	i8 v11891 = (i8)(intptr_t)(ws+3386);
	*(i2*)(intptr_t)v11891 = v11890;

	i8 v11892 = (i8)(intptr_t)((i1*)f2___main_s068a);
	i8 v11893 = (i8)(intptr_t)(ws+3386);
	i2 v11894 = *(i2*)(intptr_t)v11893;
	i1 v11895 = v11894;
	i8 v11896 = v11895;
	i1 v11897 = (i1)+1;
	i8 v11898 = ((i8)v11896)<<v11897;
	i8 v11899 = v11892+v11898;
	i2 v11900 = *(i2*)(intptr_t)v11899;
	i8 v11901 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v11901 = v11900;

	i2 v11902 = (i2)+112;
	i8 v11903 = (i8)(intptr_t)(ws+3386);
	i2 v11904 = *(i2*)(intptr_t)v11903;
	if (v11902<v11904) goto c01_082f; else goto c01_082e;

c01_082e:;

	i8 v11905 = (i8)(intptr_t)((i1*)f2___main_s0689);
	i8 v11906 = (i8)(intptr_t)(ws+3386);
	i2 v11907 = *(i2*)(intptr_t)v11906;
	i1 v11908 = v11907;
	i8 v11909 = v11908;
	i1 v11910 = (i1)+1;
	i8 v11911 = ((i8)v11909)<<v11910;
	i8 v11912 = v11905+v11911;
	i2 v11913 = *(i2*)(intptr_t)v11912;
	i8 v11914 = (i8)(intptr_t)(ws+3385);
	i1 v11915 = *(i1*)(intptr_t)v11914;
	i2 v11916 = v11915;
	i2 v11917 = v11913+v11916;
	i8 v11918 = (i8)(intptr_t)(ws+3388);
	*(i2*)(intptr_t)v11918 = v11917;

	i8 v11919 = (i8)(intptr_t)(ws+3388);
	i2 v11920 = *(i2*)(intptr_t)v11919;
	i2 v11921 = (i2)+0;
	if (v11920<v11921) goto c01_0838; else goto c01_083a;

c01_083a:;

	i8 v11922 = (i8)(intptr_t)(ws+3388);
	i2 v11923 = *(i2*)(intptr_t)v11922;
	i2 v11924 = (i2)+1291;
	if (v11923<v11924) goto c01_0839; else goto c01_0838;

c01_0839:;

	i8 v11925 = (i8)(intptr_t)((i1*)f2___main_s0687);
	i8 v11926 = (i8)(intptr_t)(ws+3388);
	i2 v11927 = *(i2*)(intptr_t)v11926;
	i8 v11928 = v11927;
	i8 v11929 = v11925+v11928;
	i1 v11930 = *(i1*)(intptr_t)v11929;
	i8 v11931 = (i8)(intptr_t)(ws+3385);
	i1 v11932 = *(i1*)(intptr_t)v11931;
	if (v11930==v11932) goto c01_0837; else goto c01_0838;

c01_0837:;

	i8 v11933 = (i8)(intptr_t)((i1*)f2___main_s0686);
	i8 v11934 = (i8)(intptr_t)(ws+3388);
	i2 v11935 = *(i2*)(intptr_t)v11934;
	i8 v11936 = v11935;
	i1 v11937 = (i1)+1;
	i8 v11938 = ((i8)v11936)<<v11937;
	i8 v11939 = v11933+v11938;
	i2 v11940 = *(i2*)(intptr_t)v11939;
	i8 v11941 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v11941 = v11940;

c01_0838:;

c01_0830:;

c01_082f:;

c01_082b:;

	i8 v11942 = (i8)(intptr_t)(ws+1576);
	i8 v11943 = *(i8*)(intptr_t)v11942;
	i8 v11944 = v11943+(+16);
	i8 v11945 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v11945 = v11944;

	i8 v11946 = (i8)(intptr_t)(ws+3300);
	i2 v11947 = *(i2*)(intptr_t)v11946;
	i8 v11948 = (i8)(intptr_t)(ws+1576);
	i8 v11949 = *(i8*)(intptr_t)v11948;
	*(i2*)(intptr_t)v11949 = v11947;

	i8 v11950 = (i8)(intptr_t)(ws+3385);
	i1 v11951 = *(i1*)(intptr_t)v11950;
	i8 v11952 = (i8)(intptr_t)(ws+1576);
	i8 v11953 = *(i8*)(intptr_t)v11952;
	i8 v11954 = v11953+(+2);
	*(i1*)(intptr_t)v11954 = v11951;

}
	void f306_yy_pop_all_parser_stack(void);

// yy_parse_failed workspace at ws+3296 length ws+0
void f443_yy_parse_failed(void) {

	i8 v11955 = (i8)(intptr_t)(f306_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v11955)();

}
	void f75_StartError(void);
const i1 c01_s01a4[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// yy_syntax_error workspace at ws+3296 length ws+16
void f444_yy_syntax_error(void) {

	i8 v11956 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11956)();

	i8 v11957 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+3720) = v11957;
	i8 v11958 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11958)();

	i8 v11959 = (i8)(intptr_t)((i1*)f2___main_s068b);
	i8 v11960 = (i8)(intptr_t)(ws+3296);
	i1 v11961 = *(i1*)(intptr_t)v11960;
	i8 v11962 = v11961;
	i1 v11963 = (i1)+3;
	i8 v11964 = ((i8)v11962)<<v11963;
	i8 v11965 = v11959+v11964;
	i8 v11966 = *(i8*)(intptr_t)v11965;
	*(i8*)(intptr_t)(ws+3720) = v11966;
	i8 v11967 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11967)();

	i8 v11968 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11968)();

}

// yy_accept workspace at ws+3296 length ws+0
void f445_yy_accept(void) {

}

// ParserInit workspace at ws+3272 length ws+0
void f446_ParserInit(void) {

	i1 v11969 = (i1)-1;
	i8 v11970 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v11970 = v11969;

	i8 v11971 = (i8)(intptr_t)(ws+1584);
	i8 v11972 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v11972 = v11971;

	i2 v11973 = (i2)+0;
	i8 v11974 = (i8)(intptr_t)(ws+1584);
	*(i2*)(intptr_t)v11974 = v11973;

	i1 v11975 = (i1)+0;
	i8 v11976 = (i8)(intptr_t)(ws+1586);
	*(i1*)(intptr_t)v11976 = v11975;

}
	void f305_yy_pop_parser_stack(void);

// ParserDeinit workspace at ws+3272 length ws+0
void f447_ParserDeinit(void) {

c01_083b:;

	i8 v11977 = (i8)(intptr_t)(ws+1576);
	i8 v11978 = *(i8*)(intptr_t)v11977;
	i8 v11979 = (i8)(intptr_t)(ws+1584);
	if (v11978==v11979) goto c01_0840; else goto c01_083f;

c01_083f:;

	i8 v11980 = (i8)(intptr_t)(f305_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v11980)();

	goto c01_083b;

c01_0840:;

}
	void f310_yy_reduce(void);
	void f307_yy_stack_overflow(void);
	void f309_CopyMinor(void);
	void f445_yy_accept(void);
	void f444_yy_syntax_error(void);
	void f303_yy_destructor(void);
	void f443_yy_parse_failed(void);

// ParserFeedToken workspace at ws+3272 length ws+22
void f448_ParserFeedToken(void) {

	i8 v11981 = (i8)(intptr_t)(ws+1576);
	i8 v11982 = *(i8*)(intptr_t)v11981;
	i2 v11983 = *(i2*)(intptr_t)v11982;
	i8 v11984 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v11984 = v11983;

c01_0841:;

	i2 v11985 = (i2)+220;
	i8 v11986 = (i8)(intptr_t)(ws+3288);
	i2 v11987 = *(i2*)(intptr_t)v11986;
	if (v11985<v11987) goto c01_0847; else goto c01_0846;

c01_0846:;

	i8 v11988 = (i8)(intptr_t)((i1*)f2___main_s0688);
	i8 v11989 = (i8)(intptr_t)(ws+3288);
	i2 v11990 = *(i2*)(intptr_t)v11989;
	i1 v11991 = v11990;
	i8 v11992 = v11991;
	i1 v11993 = (i1)+1;
	i8 v11994 = ((i8)v11992)<<v11993;
	i8 v11995 = v11988+v11994;
	i2 v11996 = *(i2*)(intptr_t)v11995;
	i8 v11997 = (i8)(intptr_t)(ws+3272);
	i1 v11998 = *(i1*)(intptr_t)v11997;
	i2 v11999 = v11998;
	i2 v12000 = v11996+v11999;
	i8 v12001 = (i8)(intptr_t)(ws+3290);
	*(i2*)(intptr_t)v12001 = v12000;

	i8 v12002 = (i8)(intptr_t)((i1*)f2___main_s0687);
	i8 v12003 = (i8)(intptr_t)(ws+3290);
	i2 v12004 = *(i2*)(intptr_t)v12003;
	i8 v12005 = v12004;
	i8 v12006 = v12002+v12005;
	i1 v12007 = *(i1*)(intptr_t)v12006;
	i8 v12008 = (i8)(intptr_t)(ws+3272);
	i1 v12009 = *(i1*)(intptr_t)v12008;
	if (v12007==v12009) goto c01_084c; else goto c01_084b;

c01_084b:;

	i8 v12010 = (i8)(intptr_t)((i1*)f2___main_s068a);
	i8 v12011 = (i8)(intptr_t)(ws+3288);
	i2 v12012 = *(i2*)(intptr_t)v12011;
	i1 v12013 = v12012;
	i8 v12014 = v12013;
	i1 v12015 = (i1)+1;
	i8 v12016 = ((i8)v12014)<<v12015;
	i8 v12017 = v12010+v12016;
	i2 v12018 = *(i2*)(intptr_t)v12017;
	i8 v12019 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12019 = v12018;

	goto c01_0848;

c01_084c:;

	i8 v12020 = (i8)(intptr_t)((i1*)f2___main_s0686);
	i8 v12021 = (i8)(intptr_t)(ws+3290);
	i2 v12022 = *(i2*)(intptr_t)v12021;
	i8 v12023 = v12022;
	i1 v12024 = (i1)+1;
	i8 v12025 = ((i8)v12023)<<v12024;
	i8 v12026 = v12020+v12025;
	i2 v12027 = *(i2*)(intptr_t)v12026;
	i8 v12028 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12028 = v12027;

c01_0848:;

c01_0847:;

c01_0843:;

	i8 v12029 = (i8)(intptr_t)(ws+3288);
	i2 v12030 = *(i2*)(intptr_t)v12029;
	i2 v12031 = (i2)+456;
	if (v12030<v12031) goto c01_0851; else goto c01_0850;

c01_0850:;

	i8 v12032 = (i8)(intptr_t)(ws+3288);
	i2 v12033 = *(i2*)(intptr_t)v12032;
	i2 v12034 = v12033+(-456);
	*(i2*)(intptr_t)(ws+3296) = v12034;
	i8 v12035 = (i8)(intptr_t)(ws+3272);
	i1 v12036 = *(i1*)(intptr_t)v12035;
	*(i1*)(intptr_t)(ws+3298) = v12036;
	i8 v12037 = (i8)(intptr_t)(f310_yy_reduce);

	((void(*)(void))(intptr_t)v12037)();

	i2 v12038 = *(i2*)(intptr_t)(ws+3300);
	i8 v12039 = (i8)(intptr_t)(ws+3292);
	*(i2*)(intptr_t)v12039 = v12038;

	i8 v12040 = (i8)(intptr_t)(ws+3292);
	i2 v12041 = *(i2*)(intptr_t)v12040;
	i8 v12042 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12042 = v12041;

	goto c01_084d;

c01_0851:;

	i2 v12043 = (i2)+452;
	i8 v12044 = (i8)(intptr_t)(ws+3288);
	i2 v12045 = *(i2*)(intptr_t)v12044;
	if (v12043<v12045) goto c01_0855; else goto c01_0854;

c01_0854:;

	i8 v12046 = (i8)(intptr_t)(ws+1576);
	i8 v12047 = *(i8*)(intptr_t)v12046;
	i8 v12048 = (i8)(intptr_t)(ws+3184);
	if (v12047==v12048) goto c01_0859; else goto c01_085a;

c01_0859:;

	i8 v12049 = (i8)(intptr_t)(f307_yy_stack_overflow);

	((void(*)(void))(intptr_t)v12049)();

	return;

c01_085a:;

c01_0856:;

	i8 v12050 = (i8)(intptr_t)(ws+1576);
	i8 v12051 = *(i8*)(intptr_t)v12050;
	i8 v12052 = v12051+(+16);
	i8 v12053 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12053 = v12052;

	i2 v12054 = (i2)+220;
	i8 v12055 = (i8)(intptr_t)(ws+3288);
	i2 v12056 = *(i2*)(intptr_t)v12055;
	if (v12054<v12056) goto c01_085e; else goto c01_085f;

c01_085e:;

	i8 v12057 = (i8)(intptr_t)(ws+3288);
	i2 v12058 = *(i2*)(intptr_t)v12057;
	i2 v12059 = v12058+(+144);
	i8 v12060 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12060 = v12059;

c01_085f:;

c01_085b:;

	i8 v12061 = (i8)(intptr_t)(ws+3288);
	i2 v12062 = *(i2*)(intptr_t)v12061;
	i8 v12063 = (i8)(intptr_t)(ws+1576);
	i8 v12064 = *(i8*)(intptr_t)v12063;
	*(i2*)(intptr_t)v12064 = v12062;

	i8 v12065 = (i8)(intptr_t)(ws+3272);
	i1 v12066 = *(i1*)(intptr_t)v12065;
	i8 v12067 = (i8)(intptr_t)(ws+1576);
	i8 v12068 = *(i8*)(intptr_t)v12067;
	i8 v12069 = v12068+(+2);
	*(i1*)(intptr_t)v12069 = v12066;

	i8 v12070 = (i8)(intptr_t)(ws+3280);
	i8 v12071 = *(i8*)(intptr_t)v12070;
	*(i8*)(intptr_t)(ws+3392) = v12071;
	i8 v12072 = (i8)(intptr_t)(ws+1576);
	i8 v12073 = *(i8*)(intptr_t)v12072;
	i8 v12074 = v12073+(+8);
	*(i8*)(intptr_t)(ws+3400) = v12074;
	i8 v12075 = (i8)(intptr_t)(f309_CopyMinor);

	((void(*)(void))(intptr_t)v12075)();

	i8 v12076 = (i8)(intptr_t)(ws+3200);
	i1 v12077 = *(i1*)(intptr_t)v12076;
	i1 v12078 = (i1)+0;
	if ((s1)v12077<(s1)v12078) goto c01_0864; else goto c01_0863;

c01_0863:;

	i8 v12079 = (i8)(intptr_t)(ws+3200);
	i1 v12080 = *(i1*)(intptr_t)v12079;
	i1 v12081 = v12080+(-1);
	i8 v12082 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12082 = v12081;

c01_0864:;

c01_0860:;

	goto c01_0842;

c01_0855:;

	i8 v12083 = (i8)(intptr_t)(ws+3288);
	i2 v12084 = *(i2*)(intptr_t)v12083;
	i2 v12085 = (i2)+454;
	if (v12084==v12085) goto c01_0867; else goto c01_0868;

c01_0867:;

	i8 v12086 = (i8)(intptr_t)(ws+1576);
	i8 v12087 = *(i8*)(intptr_t)v12086;
	i8 v12088 = v12087+(-16);
	i8 v12089 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12089 = v12088;

	i8 v12090 = (i8)(intptr_t)(f445_yy_accept);

	((void(*)(void))(intptr_t)v12090)();

	goto c01_0842;

c01_0868:;

	i1 v12091 = (i1)+0;
	i8 v12092 = (i8)(intptr_t)(ws+3200);
	i1 v12093 = *(i1*)(intptr_t)v12092;
	if ((s1)v12091<(s1)v12093) goto c01_086d; else goto c01_086c;

c01_086c:;

	i8 v12094 = (i8)(intptr_t)(ws+3272);
	i1 v12095 = *(i1*)(intptr_t)v12094;
	*(i1*)(intptr_t)(ws+3296) = v12095;
	i8 v12096 = (i8)(intptr_t)(ws+3280);
	i8 v12097 = *(i8*)(intptr_t)v12096;
	*(i8*)(intptr_t)(ws+3304) = v12097;
	i8 v12098 = (i8)(intptr_t)(f444_yy_syntax_error);

	((void(*)(void))(intptr_t)v12098)();

c01_086d:;

c01_0869:;

	i1 v12099 = (i1)+3;
	i8 v12100 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12100 = v12099;

	i8 v12101 = (i8)(intptr_t)(ws+3272);
	i1 v12102 = *(i1*)(intptr_t)v12101;
	*(i1*)(intptr_t)(ws+3504) = v12102;
	i8 v12103 = (i8)(intptr_t)(ws+3280);
	i8 v12104 = *(i8*)(intptr_t)v12103;
	*(i8*)(intptr_t)(ws+3512) = v12104;
	i8 v12105 = (i8)(intptr_t)(f303_yy_destructor);

	((void(*)(void))(intptr_t)v12105)();

	i8 v12106 = (i8)(intptr_t)(ws+3272);
	i1 v12107 = *(i1*)(intptr_t)v12106;
	i1 v12108 = (i1)+0;
	if (v12107==v12108) goto c01_0871; else goto c01_0872;

c01_0871:;

	i8 v12109 = (i8)(intptr_t)(f443_yy_parse_failed);

	((void(*)(void))(intptr_t)v12109)();

	i1 v12110 = (i1)-1;
	i8 v12111 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12111 = v12110;

c01_0872:;

c01_086e:;

	goto c01_0842;

c01_084d:;

	i8 v12112 = (i8)(intptr_t)(ws+1576);
	i8 v12113 = *(i8*)(intptr_t)v12112;
	i8 v12114 = (i8)(intptr_t)(ws+1584);
	if (v12113==v12114) goto c01_0876; else goto c01_0877;

c01_0876:;

	goto c01_0842;

c01_0877:;

c01_0873:;

	goto c01_0841;

c01_0842:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01a5[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3272 length ws+8
void f449_PrintFreeMemory(void) {

	i8 v12115 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v12115)();

	i8 v12116 = *(i8*)(intptr_t)(ws+3280);
	i8 v12117 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12117 = v12116;

	i8 v12118 = (i8)(intptr_t)(ws+3272);
	i8 v12119 = *(i8*)(intptr_t)v12118;
	i1 v12120 = (i1)+10;
	i8 v12121 = ((i8)v12119)>>v12120;
	i2 v12122 = v12121;
	*(i2*)(intptr_t)(ws+3680) = v12122;
	i8 v12123 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v12123)();

	i8 v12124 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+3720) = v12124;
	i8 v12125 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12125)();

}
const i1 c01_s01a6[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x66,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+3288 length ws+0
void f450_SyntaxError(void) {

	i8 v12126 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+3720) = v12126;
	i8 v12127 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12127)();

	i8 v12128 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v12128)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f78_LexerAddIncludePath(void);
	void f450_SyntaxError(void);
	void f450_SyntaxError(void);
	void f450_SyntaxError(void);

// ParseArguments workspace at ws+3272 length ws+16
void f451_ParseArguments(void) {

	i8 v12129 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v12129)();

c01_0878:;

	i8 v12130 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v12130)();

	i8 v12131 = *(i8*)(intptr_t)(ws+3288);
	i8 v12132 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12132 = v12131;

	i8 v12133 = (i8)(intptr_t)(ws+3272);
	i8 v12134 = *(i8*)(intptr_t)v12133;
	i8 v12135 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12135 = v12134;

	i8 v12136 = (i8)(intptr_t)(ws+3280);
	i8 v12137 = *(i8*)(intptr_t)v12136;
	i8 v12138 = (i8)+0;
	if (v12137==v12138) goto c01_087d; else goto c01_087e;

c01_087d:;

	goto c01_0879;

c01_087e:;

c01_087a:;

	i8 v12139 = (i8)(intptr_t)(ws+3280);
	i8 v12140 = *(i8*)(intptr_t)v12139;
	i1 v12141 = *(i1*)(intptr_t)v12140;
	i1 v12142 = (i1)+45;
	if (v12141==v12142) goto c01_0882; else goto c01_0883;

c01_0882:;

	i8 v12143 = (i8)(intptr_t)(ws+3280);
	i8 v12144 = *(i8*)(intptr_t)v12143;
	i8 v12145 = v12144+(+1);
	i8 v12146 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12146 = v12145;

	i8 v12147 = (i8)(intptr_t)(ws+3280);
	i8 v12148 = *(i8*)(intptr_t)v12147;
	i1 v12149 = *(i1*)(intptr_t)v12148;
	i1 v12150 = (i1)+73;
	if (v12149==v12150) goto c01_0887; else goto c01_0888;

c01_0887:;

	i8 v12151 = (i8)(intptr_t)(ws+3280);
	i8 v12152 = *(i8*)(intptr_t)v12151;
	i8 v12153 = v12152+(+1);
	i8 v12154 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12154 = v12153;

	i8 v12155 = (i8)(intptr_t)(ws+3280);
	i8 v12156 = *(i8*)(intptr_t)v12155;
	*(i8*)(intptr_t)(ws+3288) = v12156;
	i8 v12157 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12157)();

	goto c01_0884;

c01_0888:;

	i8 v12158 = (i8)(intptr_t)(f450_SyntaxError);

	((void(*)(void))(intptr_t)v12158)();

c01_0884:;

	goto c01_087f;

c01_0883:;

	i8 v12159 = (i8)(intptr_t)(ws+32);
	i8 v12160 = *(i8*)(intptr_t)v12159;
	i8 v12161 = (i8)+0;
	if (v12160==v12161) goto c01_088c; else goto c01_088d;

c01_088c:;

	i8 v12162 = (i8)(intptr_t)(ws+3280);
	i8 v12163 = *(i8*)(intptr_t)v12162;
	i8 v12164 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v12164 = v12163;

	goto c01_0889;

c01_088d:;

	i8 v12165 = (i8)(intptr_t)(ws+40);
	i8 v12166 = *(i8*)(intptr_t)v12165;
	i8 v12167 = (i8)+0;
	if (v12166==v12167) goto c01_0890; else goto c01_0891;

c01_0890:;

	i8 v12168 = (i8)(intptr_t)(ws+3280);
	i8 v12169 = *(i8*)(intptr_t)v12168;
	i8 v12170 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v12170 = v12169;

	goto c01_0889;

c01_0891:;

	i8 v12171 = (i8)(intptr_t)(f450_SyntaxError);

	((void(*)(void))(intptr_t)v12171)();

c01_0889:;

c01_087f:;

	goto c01_0878;

c01_0879:;

	i8 v12172 = (i8)(intptr_t)(ws+32);
	i8 v12173 = *(i8*)(intptr_t)v12172;
	i8 v12174 = (i8)+0;
	if (v12173==v12174) goto c01_0897; else goto c01_0899;

c01_0899:;

	i8 v12175 = (i8)(intptr_t)(ws+40);
	i8 v12176 = *(i8*)(intptr_t)v12175;
	i8 v12177 = (i8)+0;
	if (v12176==v12177) goto c01_0897; else goto c01_0898;

c01_0897:;

	i8 v12178 = (i8)(intptr_t)(f450_SyntaxError);

	((void(*)(void))(intptr_t)v12178)();

c01_0898:;

c01_0892:;

}
const i1 c01_s01a7[] = { 0x43,0x4f,0x57,0x46,0x45,0x3a,0x20,0 };
	void f11_print(void);
	void f449_PrintFreeMemory(void);
	void f451_ParseArguments(void);
const i1 c01_s01a8[] = { 0 };
	void f78_LexerAddIncludePath(void);
	void f82_LexerIncludeFile(void);
	void f267_CreateMainSubroutine(void);
	void f241_ArchInitTypes(void);
	void f197_EmitterOpenfile(void);
	void f199_EmitterDeclareSubroutine(void);
	void f139_MidStartfile(void);
	void f258_Generate(void);
	void f117_MidStartsub(void);
	void f258_Generate(void);
	void f446_ParserInit(void);
	void f83_LexerReadToken(void);
	void f73_InternalStrDup(void);
	void f73_InternalStrDup(void);
	void f448_ParserFeedToken(void);
	void f447_ParserDeinit(void);
	void f122_MidEndsub(void);
	void f258_Generate(void);
	void f268_ReportWorkspaces(void);
	void f146_MidEndfile(void);
	void f258_Generate(void);
	void f198_EmitterClosefile(void);
const i1 c01_s01a9[] = { 0x64,0x6f,0x6e,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f449_PrintFreeMemory(void);

// __main workspace at ws+0 length ws+3272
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
	i8 v1423 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1423 = v1422;

	i2 v1424 = (i2)+1;
	i8 v1425 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1425 = v1424;

	i8 v1426 = (i8)+0;
	i8 v1427 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v1427 = v1426;

	i8 v1428 = (i8)(intptr_t)(ws+104);
	i8 v1429 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v1429 = v1428;




	i8 v1554 = (i8)+0;
	i8 v1555 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1555 = v1554;



	i8 v1587 = (i8)+0;
	i8 v1588 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1588 = v1587;




	i8 v1674 = (i8)+0;
	i8 v1675 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1675 = v1674;

	i8 v1676 = (i8)+0;
	i8 v1677 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1677 = v1676;

	i1 v1678 = (i1)+0;
	i8 v1679 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1679 = v1678;

	i1 v1680 = (i1)+0;
	i8 v1681 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v1681 = v1680;








	i1 v1729 = (i1)+0;
	i8 v1730 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1730 = v1729;








































































	i8 v3779 = (i8)+0;
	i8 v3780 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3780 = v3779;


































































































	i1 v6060 = (i1)+0;
	i8 v6061 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6061 = v6060;






































































	i8 v12179 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+3720) = v12179;
	i8 v12180 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12180)();

	i8 v12181 = (i8)(intptr_t)(f449_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12181)();

	i8 v12182 = (i8)(intptr_t)(f451_ParseArguments);

	((void(*)(void))(intptr_t)v12182)();

	i8 v12183 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+3288) = v12183;
	i8 v12184 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12184)();

	i8 v12185 = (i8)(intptr_t)(ws+32);
	i8 v12186 = *(i8*)(intptr_t)v12185;
	*(i8*)(intptr_t)(ws+3296) = v12186;
	i8 v12187 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v12187)();

	i8 v12188 = (i8)(intptr_t)(f267_CreateMainSubroutine);

	((void(*)(void))(intptr_t)v12188)();

	i8 v12189 = (i8)(intptr_t)(f241_ArchInitTypes);

	((void(*)(void))(intptr_t)v12189)();

	i8 v12190 = (i8)(intptr_t)(ws+40);
	i8 v12191 = *(i8*)(intptr_t)v12190;
	*(i8*)(intptr_t)(ws+3272) = v12191;
	i8 v12192 = (i8)(intptr_t)(f197_EmitterOpenfile);

	((void(*)(void))(intptr_t)v12192)();

	i8 v12193 = (i8)(intptr_t)(ws+48);
	i8 v12194 = *(i8*)(intptr_t)v12193;
	*(i8*)(intptr_t)(ws+3424) = v12194;
	i8 v12195 = (i8)(intptr_t)(f199_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v12195)();

	i8 v12196 = (i8)(intptr_t)(f139_MidStartfile);

	((void(*)(void))(intptr_t)v12196)();

	i8 v12197 = *(i8*)(intptr_t)(ws+3272);
	i8 v12198 = (i8)(intptr_t)(ws+3208);
	*(i8*)(intptr_t)v12198 = v12197;

	i8 v12199 = (i8)(intptr_t)(ws+3208);
	i8 v12200 = *(i8*)(intptr_t)v12199;
	*(i8*)(intptr_t)(ws+3496) = v12200;
	i8 v12201 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v12201)();

	i8 v12202 = (i8)(intptr_t)(ws+48);
	i8 v12203 = *(i8*)(intptr_t)v12202;
	*(i8*)(intptr_t)(ws+3416) = v12203;
	i8 v12204 = (i8)(intptr_t)(f117_MidStartsub);

	((void(*)(void))(intptr_t)v12204)();

	i8 v12205 = *(i8*)(intptr_t)(ws+3424);
	i8 v12206 = (i8)(intptr_t)(ws+3216);
	*(i8*)(intptr_t)v12206 = v12205;

	i8 v12207 = (i8)(intptr_t)(ws+3216);
	i8 v12208 = *(i8*)(intptr_t)v12207;
	*(i8*)(intptr_t)(ws+3496) = v12208;
	i8 v12209 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v12209)();

	i8 v12210 = (i8)(intptr_t)(f446_ParserInit);

	((void(*)(void))(intptr_t)v12210)();

c01_089a:;

	i8 v12211 = (i8)(intptr_t)(f83_LexerReadToken);

	((void(*)(void))(intptr_t)v12211)();

	i1 v12212 = *(i1*)(intptr_t)(ws+3272);
	i8 v12213 = (i8)(intptr_t)(ws+3224);
	*(i1*)(intptr_t)v12213 = v12212;

	i8 v12214 = (i8)(intptr_t)(ws+3224);
	i1 v12215 = *(i1*)(intptr_t)v12214;
	i8 v12216 = (i8)(intptr_t)(ws+3225);
	*(i1*)(intptr_t)v12216 = v12215;

	i8 v12217 = (i8)(intptr_t)(ws+3225);
	i1 v12218 = *(i1*)(intptr_t)v12217;

	if (v12218 != +34) goto c01_089d;

	i8 v12219 = (i8)(intptr_t)(ws+404);
	i4 v12220 = *(i4*)(intptr_t)v12219;
	i8 v12221 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12221 = v12220;

	goto c01_089c;

c01_089d:;

	if (v12218 != +33) goto c01_089e;

	i8 v12222 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12222;
	i8 v12223 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12223)();

	i8 v12224 = *(i8*)(intptr_t)(ws+3480);
	i8 v12225 = (i8)(intptr_t)(ws+3240);
	*(i8*)(intptr_t)v12225 = v12224;

	i8 v12226 = (i8)(intptr_t)(ws+3240);
	i8 v12227 = *(i8*)(intptr_t)v12226;
	i8 v12228 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12228 = v12227;

	goto c01_089c;

c01_089e:;

	if (v12218 != +41) goto c01_089f;

	i8 v12229 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12229;
	i8 v12230 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12230)();

	i8 v12231 = *(i8*)(intptr_t)(ws+3480);
	i8 v12232 = (i8)(intptr_t)(ws+3248);
	*(i8*)(intptr_t)v12232 = v12231;

	i8 v12233 = (i8)(intptr_t)(ws+3248);
	i8 v12234 = *(i8*)(intptr_t)v12233;
	i8 v12235 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12235 = v12234;

	goto c01_089c;

c01_089f:;

	i4 v12236 = (i4)+0;
	i8 v12237 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12237 = v12236;

c01_089c:;


	i8 v12238 = (i8)(intptr_t)(ws+3225);
	i1 v12239 = *(i1*)(intptr_t)v12238;
	*(i1*)(intptr_t)(ws+3272) = v12239;
	i8 v12240 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)(ws+3280) = v12240;
	i8 v12241 = (i8)(intptr_t)(f448_ParserFeedToken);

	((void(*)(void))(intptr_t)v12241)();

	i8 v12242 = (i8)(intptr_t)(ws+3225);
	i1 v12243 = *(i1*)(intptr_t)v12242;
	i1 v12244 = (i1)+0;
	if (v12243==v12244) goto c01_08a3; else goto c01_08a4;

c01_08a3:;

	goto c01_089b;

c01_08a4:;

c01_08a0:;

	goto c01_089a;

c01_089b:;

	i8 v12245 = (i8)(intptr_t)(f447_ParserDeinit);

	((void(*)(void))(intptr_t)v12245)();

	i8 v12246 = (i8)(intptr_t)(ws+48);
	i8 v12247 = *(i8*)(intptr_t)v12246;
	*(i8*)(intptr_t)(ws+3416) = v12247;
	i8 v12248 = (i8)(intptr_t)(f122_MidEndsub);

	((void(*)(void))(intptr_t)v12248)();

	i8 v12249 = *(i8*)(intptr_t)(ws+3424);
	i8 v12250 = (i8)(intptr_t)(ws+3256);
	*(i8*)(intptr_t)v12250 = v12249;

	i8 v12251 = (i8)(intptr_t)(ws+3256);
	i8 v12252 = *(i8*)(intptr_t)v12251;
	*(i8*)(intptr_t)(ws+3496) = v12252;
	i8 v12253 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v12253)();

	i8 v12254 = (i8)(intptr_t)(ws+48);
	i8 v12255 = *(i8*)(intptr_t)v12254;
	*(i8*)(intptr_t)(ws+3416) = v12255;
	i8 v12256 = (i8)(intptr_t)(f268_ReportWorkspaces);

	((void(*)(void))(intptr_t)v12256)();

	i8 v12257 = (i8)(intptr_t)(f146_MidEndfile);

	((void(*)(void))(intptr_t)v12257)();

	i8 v12258 = *(i8*)(intptr_t)(ws+3272);
	i8 v12259 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v12259 = v12258;

	i8 v12260 = (i8)(intptr_t)(ws+3264);
	i8 v12261 = *(i8*)(intptr_t)v12260;
	*(i8*)(intptr_t)(ws+3496) = v12261;
	i8 v12262 = (i8)(intptr_t)(f258_Generate);

	((void(*)(void))(intptr_t)v12262)();

	i8 v12263 = (i8)(intptr_t)(f198_EmitterClosefile);

	((void(*)(void))(intptr_t)v12263)();

	i8 v12264 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+3720) = v12264;
	i8 v12265 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12265)();

	i8 v12266 = (i8)(intptr_t)(f449_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12266)();

}
void cmain(void) {
	f2___main();
}
