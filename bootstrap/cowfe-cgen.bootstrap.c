#include "cowgol.h"
static i8 workspace[0x01de];
#define ws ((i1*)workspace)

// AlignUp workspace at ws+3800 length ws+16
void f3_AlignUp(void) {

	i8 v1 = (i8)(intptr_t)(ws+3800);
	i8 v2 = *(i8*)(intptr_t)v1;
	i8 v3 = (0U+v2)+(i8)(+7);
	i8 v4 = (0U+v3)&(i8)(-8);
	i8 v5 = (i8)(intptr_t)(ws+3808);
	*(i8*)(intptr_t)v5 = v4;

}

// ExitWithError workspace at ws+3704 length ws+0
void f5_ExitWithError(void) {


	
exit(1); 



}

// MemSet workspace at ws+3800 length ws+24
void f6_MemSet(void) {


	
memset((void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3800) 
,  
*(i1*)(intptr_t)(ws+3808) 
,  
*(i8*)(intptr_t)(ws+3816) 
); 



}

// print_char workspace at ws+3744 length ws+1
void f8_print_char(void) {


	
putchar( 
*(i1*)(intptr_t)(ws+3744) 
); 



}
	void f8_print_char(void);

// print workspace at ws+3728 length ws+9
void f11_print(void) {

c01_0001:;

	i8 v18 = (i8)(intptr_t)(ws+3728);
	i8 v19 = *(i8*)(intptr_t)v18;
	i1 v20 = *(i1*)(intptr_t)v19;
	i8 v21 = (i8)(intptr_t)(ws+3736);
	*(i1*)(intptr_t)v21 = v20;

	i8 v22 = (i8)(intptr_t)(ws+3736);
	i1 v23 = *(i1*)(intptr_t)v22;
	i1 v24 = (i1)+0;
	if (v23==v24) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v25 = (i8)(intptr_t)(ws+3736);
	i1 v26 = *(i1*)(intptr_t)v25;
	*(i1*)(intptr_t)(ws+3744) = v26;
	i8 v27 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v27)();

	i8 v28 = (i8)(intptr_t)(ws+3728);
	i8 v29 = *(i8*)(intptr_t)v28;
	i8 v30 = (0U+v29)+(i8)(+1);
	i8 v31 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v31 = v30;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+3688 length ws+0
void f12_print_nl(void) {

	i1 v32 = (i1)+10;
	*(i1*)(intptr_t)(ws+3744) = v32;
	i8 v33 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v33)();

}

// UIToA workspace at ws+3728 length ws+49
void f13_UIToA(void) {

	i8 v34 = (i8)(intptr_t)(ws+3736);
	i8 v35 = *(i8*)(intptr_t)v34;
	i8 v36 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v36 = v35;

c01_0008:;

	i8 v37 = (i8)(intptr_t)(ws+3728);
	i4 v38 = *(i4*)(intptr_t)v37;
	i8 v39 = (i8)(intptr_t)(ws+3732);
	i1 v40 = *(i1*)(intptr_t)v39;
	i4 v41 = v40;
	i4 v42 = (0U+v38)%v41;
	i1 v43 = v42;
	i8 v44 = (i8)(intptr_t)(ws+3752);
	*(i1*)(intptr_t)v44 = v43;

	i8 v45 = (i8)(intptr_t)(ws+3728);
	i4 v46 = *(i4*)(intptr_t)v45;
	i8 v47 = (i8)(intptr_t)(ws+3732);
	i1 v48 = *(i1*)(intptr_t)v47;
	i4 v49 = v48;
	i4 v50 = (0U+v46)/v49;
	i8 v51 = (i8)(intptr_t)(ws+3728);
	*(i4*)(intptr_t)v51 = v50;

	i8 v52 = (i8)(intptr_t)(ws+3752);
	i1 v53 = *(i1*)(intptr_t)v52;
	i1 v54 = (i1)+10;
	if (v53<v54) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v55 = (i8)(intptr_t)(ws+3752);
	i1 v56 = *(i1*)(intptr_t)v55;
	i1 v57 = (0U+v56)+(i1)(+48);
	i8 v58 = (i8)(intptr_t)(ws+3744);
	i8 v59 = *(i8*)(intptr_t)v58;
	*(i1*)(intptr_t)v59 = v57;

	goto c01_000a;

c01_000e:;

	i8 v60 = (i8)(intptr_t)(ws+3752);
	i1 v61 = *(i1*)(intptr_t)v60;
	i1 v62 = (0U+v61)+(i1)(+87);
	i8 v63 = (i8)(intptr_t)(ws+3744);
	i8 v64 = *(i8*)(intptr_t)v63;
	*(i1*)(intptr_t)v64 = v62;

c01_000a:;

	i8 v65 = (i8)(intptr_t)(ws+3744);
	i8 v66 = *(i8*)(intptr_t)v65;
	i8 v67 = (0U+v66)+(i8)(+1);
	i8 v68 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v68 = v67;

	i8 v69 = (i8)(intptr_t)(ws+3728);
	i4 v70 = *(i4*)(intptr_t)v69;
	i4 v71 = (i4)+0;
	if (v70==v71) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v72 = (i8)(intptr_t)(ws+3736);
	i8 v73 = *(i8*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+3744);
	i8 v76 = *(i8*)(intptr_t)v75;
	i8 v77 = (0U+v76)+(i8)(-1);
	i8 v78 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v78 = v77;

c01_0014:;

	i8 v79 = (i8)(intptr_t)(ws+3760);
	i8 v80 = *(i8*)(intptr_t)v79;
	i8 v81 = (i8)(intptr_t)(ws+3768);
	i8 v82 = *(i8*)(intptr_t)v81;
	if (v80<v82) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v83 = (i8)(intptr_t)(ws+3760);
	i8 v84 = *(i8*)(intptr_t)v83;
	i1 v85 = *(i1*)(intptr_t)v84;
	i8 v86 = (i8)(intptr_t)(ws+3776);
	*(i1*)(intptr_t)v86 = v85;

	i8 v87 = (i8)(intptr_t)(ws+3768);
	i8 v88 = *(i8*)(intptr_t)v87;
	i1 v89 = *(i1*)(intptr_t)v88;
	i8 v90 = (i8)(intptr_t)(ws+3760);
	i8 v91 = *(i8*)(intptr_t)v90;
	*(i1*)(intptr_t)v91 = v89;

	i8 v92 = (i8)(intptr_t)(ws+3776);
	i1 v93 = *(i1*)(intptr_t)v92;
	i8 v94 = (i8)(intptr_t)(ws+3768);
	i8 v95 = *(i8*)(intptr_t)v94;
	*(i1*)(intptr_t)v95 = v93;

	i8 v96 = (i8)(intptr_t)(ws+3760);
	i8 v97 = *(i8*)(intptr_t)v96;
	i8 v98 = (0U+v97)+(i8)(+1);
	i8 v99 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v99 = v98;

	i8 v100 = (i8)(intptr_t)(ws+3768);
	i8 v101 = *(i8*)(intptr_t)v100;
	i8 v102 = (0U+v101)+(i8)(-1);
	i8 v103 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v103 = v102;

	goto c01_0014;

c01_0019:;

	i1 v104 = (i1)+0;
	i8 v105 = (i8)(intptr_t)(ws+3744);
	i8 v106 = *(i8*)(intptr_t)v105;
	*(i1*)(intptr_t)v106 = v104;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+3696 length ws+32
void f15_print_i32(void) {

	i8 v133 = (i8)(intptr_t)(ws+3696);
	i4 v134 = *(i4*)(intptr_t)v133;
	*(i4*)(intptr_t)(ws+3728) = v134;
	i1 v135 = (i1)+10;
	*(i1*)(intptr_t)(ws+3732) = v135;
	i8 v136 = (i8)(intptr_t)(ws+3700);
	i8 v137 = (i8)+1;
	i8 v138 = (0U+v137)*(i8)(+0);
	i8 v139 = (0U+v136)+v138;
	*(i8*)(intptr_t)(ws+3736) = v139;
	i8 v140 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v140)();

	i8 v141 = *(i8*)(intptr_t)(ws+3744);
	i8 v142 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v142 = v141;

	i8 v143 = (i8)(intptr_t)(ws+3712);
	i8 v144 = *(i8*)(intptr_t)v143;
	i8 v145 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v145 = v144;

	i8 v146 = (i8)(intptr_t)(ws+3700);
	i8 v147 = (i8)+1;
	i8 v148 = (0U+v147)*(i8)(+0);
	i8 v149 = (0U+v146)+v148;
	*(i8*)(intptr_t)(ws+3728) = v149;
	i8 v150 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v150)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+3688 length ws+2
void f16_print_i16(void) {

	i8 v151 = (i8)(intptr_t)(ws+3688);
	i2 v152 = *(i2*)(intptr_t)v151;
	i4 v153 = v152;
	*(i4*)(intptr_t)(ws+3696) = v153;
	i8 v154 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v154)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+3504 length ws+1
void f17_print_i8(void) {

	i8 v155 = (i8)(intptr_t)(ws+3504);
	i1 v156 = *(i1*)(intptr_t)v155;
	i4 v157 = v156;
	*(i4*)(intptr_t)(ws+3696) = v157;
	i8 v158 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v158)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+3296 length ws+3
void f18_print_hex_i8(void) {

	i1 v159 = (i1)+2;
	i8 v160 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v160 = v159;

c01_001f:;

	i8 v161 = (i8)(intptr_t)(ws+3296);
	i1 v162 = *(i1*)(intptr_t)v161;
	i1 v163 = (i1)+4;
	i1 v164 = ((i1)v162)>>v163;
	i8 v165 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v165 = v164;

	i8 v166 = (i8)(intptr_t)(ws+3298);
	i1 v167 = *(i1*)(intptr_t)v166;
	i1 v168 = (i1)+10;
	if (v167<v168) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v169 = (i8)(intptr_t)(ws+3298);
	i1 v170 = *(i1*)(intptr_t)v169;
	i1 v171 = (0U+v170)+(i1)(+48);
	i8 v172 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v172 = v171;

	goto c01_0021;

c01_0025:;

	i8 v173 = (i8)(intptr_t)(ws+3298);
	i1 v174 = *(i1*)(intptr_t)v173;
	i1 v175 = (0U+v174)+(i1)(+87);
	i8 v176 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v176 = v175;

c01_0021:;

	i8 v177 = (i8)(intptr_t)(ws+3298);
	i1 v178 = *(i1*)(intptr_t)v177;
	*(i1*)(intptr_t)(ws+3744) = v178;
	i8 v179 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v179)();

	i8 v180 = (i8)(intptr_t)(ws+3296);
	i1 v181 = *(i1*)(intptr_t)v180;
	i1 v182 = (i1)+4;
	i1 v183 = ((i1)v181)<<v182;
	i8 v184 = (i8)(intptr_t)(ws+3296);
	*(i1*)(intptr_t)v184 = v183;

	i8 v185 = (i8)(intptr_t)(ws+3297);
	i1 v186 = *(i1*)(intptr_t)v185;
	i1 v187 = (0U+v186)+(i1)(-1);
	i8 v188 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v188 = v187;

	i8 v189 = (i8)(intptr_t)(ws+3297);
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

// ArgvInit workspace at ws+3288 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v331 = (i8)(intptr_t)(ws+16);
	i8 v332 = *(i8*)(intptr_t)v331;
	i8 v333 = (0U+v332)+(i8)(+8);
	i8 v334 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v334 = v333;

}

// ArgvNext workspace at ws+3288 length ws+8
void f24_ArgvNext(void) {

	i8 v335 = (i8)(intptr_t)(ws+16);
	i8 v336 = *(i8*)(intptr_t)v335;
	i8 v337 = (i8)+0;
	if (v336==v337) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v338 = (i8)+0;
	i8 v339 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v339 = v338;

	return;

c01_0053:;

c01_004f:;

	i8 v340 = (i8)(intptr_t)(ws+16);
	i8 v341 = *(i8*)(intptr_t)v340;
	i8 v342 = *(i8*)(intptr_t)v341;
	i8 v343 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v343 = v342;

	i8 v344 = (i8)(intptr_t)(ws+3288);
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

// StrCmp workspace at ws+3568 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v353 = (i8)(intptr_t)(ws+3568);
	i8 v354 = *(i8*)(intptr_t)v353;
	i1 v355 = *(i1*)(intptr_t)v354;
	i8 v356 = (i8)(intptr_t)(ws+3576);
	i8 v357 = *(i8*)(intptr_t)v356;
	i1 v358 = *(i1*)(intptr_t)v357;
	i1 v359 = (0U+v355)-v358;
	i8 v360 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v360 = v359;

	i8 v361 = (i8)(intptr_t)(ws+3584);
	i1 v362 = *(i1*)(intptr_t)v361;
	i1 v363 = (i1)+0;
	if (v362==v363) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v364 = (i8)(intptr_t)(ws+3568);
	i8 v365 = *(i8*)(intptr_t)v364;
	i1 v366 = *(i1*)(intptr_t)v365;
	i1 v367 = (i1)+0;
	if (v366==v367) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v368 = (i8)(intptr_t)(ws+3568);
	i8 v369 = *(i8*)(intptr_t)v368;
	i8 v370 = (0U+v369)+(i8)(+1);
	i8 v371 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v371 = v370;

	i8 v372 = (i8)(intptr_t)(ws+3576);
	i8 v373 = *(i8*)(intptr_t)v372;
	i8 v374 = (0U+v373)+(i8)(+1);
	i8 v375 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v375 = v374;

	goto c01_0059;

c01_005a:;

}

// ToLower workspace at ws+3320 length ws+2
void f27_ToLower(void) {

	i8 v405 = (i8)(intptr_t)(ws+3320);
	i1 v406 = *(i1*)(intptr_t)v405;
	i1 v407 = (i1)+65;
	if (v406<v407) goto c01_0073; else goto c01_0074;

c01_0074:;

	i1 v408 = (i1)+90;
	i8 v409 = (i8)(intptr_t)(ws+3320);
	i1 v410 = *(i1*)(intptr_t)v409;
	if (v408<v410) goto c01_0073; else goto c01_0072;

c01_0072:;

	i8 v411 = (i8)(intptr_t)(ws+3320);
	i1 v412 = *(i1*)(intptr_t)v411;
	i1 v413 = (0U+v412)|(i1)(+32);
	i8 v414 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v414 = v413;

	goto c01_006d;

c01_0073:;

	i8 v415 = (i8)(intptr_t)(ws+3320);
	i1 v416 = *(i1*)(intptr_t)v415;
	i8 v417 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v417 = v416;

c01_006d:;

}

// StrLen workspace at ws+3592 length ws+25
void f29_StrLen(void) {

	i8 v451 = (i8)(intptr_t)(ws+3592);
	i8 v452 = *(i8*)(intptr_t)v451;
	i8 v453 = (i8)(intptr_t)(ws+3608);
	*(i8*)(intptr_t)v453 = v452;

c01_007f:;

	i8 v454 = (i8)(intptr_t)(ws+3608);
	i8 v455 = *(i8*)(intptr_t)v454;
	i1 v456 = *(i1*)(intptr_t)v455;
	i8 v457 = (i8)(intptr_t)(ws+3616);
	*(i1*)(intptr_t)v457 = v456;

	i8 v458 = (i8)(intptr_t)(ws+3616);
	i1 v459 = *(i1*)(intptr_t)v458;
	i1 v460 = (i1)+0;
	if (v459==v460) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v461 = (i8)(intptr_t)(ws+3608);
	i8 v462 = *(i8*)(intptr_t)v461;
	i8 v463 = (0U+v462)+(i8)(+1);
	i8 v464 = (i8)(intptr_t)(ws+3608);
	*(i8*)(intptr_t)v464 = v463;

	goto c01_007f;

c01_0080:;

	i8 v465 = (i8)(intptr_t)(ws+3608);
	i8 v466 = *(i8*)(intptr_t)v465;
	i8 v467 = (i8)(intptr_t)(ws+3592);
	i8 v468 = *(i8*)(intptr_t)v467;
	i8 v469 = (0U+v466)-v468;
	i8 v470 = (i8)(intptr_t)(ws+3600);
	*(i8*)(intptr_t)v470 = v469;

}

// MemCopy workspace at ws+3584 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v490 = (i8)(intptr_t)(ws+3592);
	i8 v491 = *(i8*)(intptr_t)v490;
	i8 v492 = (i8)+0;
	if (v491==v492) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v493 = (i8)(intptr_t)(ws+3584);
	i8 v494 = *(i8*)(intptr_t)v493;
	i1 v495 = *(i1*)(intptr_t)v494;
	i8 v496 = (i8)(intptr_t)(ws+3600);
	i8 v497 = *(i8*)(intptr_t)v496;
	*(i1*)(intptr_t)v497 = v495;

	i8 v498 = (i8)(intptr_t)(ws+3600);
	i8 v499 = *(i8*)(intptr_t)v498;
	i8 v500 = (0U+v499)+(i8)(+1);
	i8 v501 = (i8)(intptr_t)(ws+3600);
	*(i8*)(intptr_t)v501 = v500;

	i8 v502 = (i8)(intptr_t)(ws+3584);
	i8 v503 = *(i8*)(intptr_t)v502;
	i8 v504 = (0U+v503)+(i8)(+1);
	i8 v505 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v505 = v504;

	i8 v506 = (i8)(intptr_t)(ws+3592);
	i8 v507 = *(i8*)(intptr_t)v506;
	i8 v508 = (0U+v507)+(i8)(-1);
	i8 v509 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v509 = v508;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+3704 length ws+96
void f34_RawAlloc(void) {

	i8 v628 = (i8)(intptr_t)(ws+3704);
	i8 v629 = *(i8*)(intptr_t)v628;
	i8 v630 = (0U+v629)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3800) = v630;
	i8 v631 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v631)();

	i8 v632 = *(i8*)(intptr_t)(ws+3808);
	i8 v633 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v633 = v632;

	i8 v634 = (i8)(intptr_t)(ws+3720);
	i8 v635 = *(i8*)(intptr_t)v634;
	i8 v636 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v636 = v635;

	i8 v637 = (i8)(intptr_t)(ws+3728);
	i8 v638 = *(i8*)(intptr_t)v637;
	i8 v639 = (i8)+16;
	if (v638<v639) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v640 = (i8)+16;
	i8 v641 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v641 = v640;

c01_00ad:;

c01_00a9:;

	i8 v642 = (i8)(intptr_t)(ws+3728);
	i8 v643 = *(i8*)(intptr_t)v642;
	i8 v644 = (0U+v643)+(i8)(+7);
	i8 v645 = (0U+v644)&(i8)(-8);
	i8 v646 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v646 = v645;

	i8 v647 = (i8)(intptr_t)(ws+24);
	i8 v648 = *(i8*)(intptr_t)v647;
	i8 v649 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v649 = v648;

	i8 v650 = (i8)+0;
	i8 v651 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v651 = v650;

	i8 v652 = (i8)+0;
	i8 v653 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v653 = v652;

	i8 v654 = (i8)+0;
	i8 v655 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v655 = v654;

	i8 v656 = (i8)-1;
	i8 v657 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v657 = v656;

c01_00ae:;

	i8 v658 = (i8)(intptr_t)(ws+3736);
	i8 v659 = *(i8*)(intptr_t)v658;
	i8 v660 = (i8)+0;
	if (v659==v660) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v661 = (i8)(intptr_t)(ws+3736);
	i8 v662 = *(i8*)(intptr_t)v661;
	i8 v663 = (0U+v662)+(i8)(+8);
	i8 v664 = *(i8*)(intptr_t)v663;
	i8 v665 = (i8)(intptr_t)(ws+3776);
	*(i8*)(intptr_t)v665 = v664;

	i8 v666 = (i8)(intptr_t)(ws+3776);
	i8 v667 = *(i8*)(intptr_t)v666;
	i8 v668 = (i8)(intptr_t)(ws+3728);
	i8 v669 = *(i8*)(intptr_t)v668;
	if (v667<v669) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v670 = (i8)(intptr_t)(ws+3776);
	i8 v671 = *(i8*)(intptr_t)v670;
	i8 v672 = (i8)(intptr_t)(ws+3768);
	i8 v673 = *(i8*)(intptr_t)v672;
	if (v671<v673) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v674 = (i8)(intptr_t)(ws+3736);
	i8 v675 = *(i8*)(intptr_t)v674;
	i8 v676 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v676 = v675;

	i8 v677 = (i8)(intptr_t)(ws+3776);
	i8 v678 = *(i8*)(intptr_t)v677;
	i8 v679 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v679 = v678;

	i8 v680 = (i8)(intptr_t)(ws+3744);
	i8 v681 = *(i8*)(intptr_t)v680;
	i8 v682 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v682 = v681;

	i8 v683 = (i8)(intptr_t)(ws+3768);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = (i8)(intptr_t)(ws+3728);
	i8 v686 = *(i8*)(intptr_t)v685;
	if (v684==v686) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v687 = (i8)(intptr_t)(ws+3736);
	i8 v688 = *(i8*)(intptr_t)v687;
	i8 v689 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v689 = v688;

	i8 v690 = (i8)(intptr_t)(ws+3736);
	i8 v691 = *(i8*)(intptr_t)v690;
	i8 v692 = *(i8*)(intptr_t)v691;
	i8 v693 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v693 = v692;

	goto c01_00ae;

c01_00b3:;

	i8 v694 = (i8)(intptr_t)(ws+3752);
	i8 v695 = *(i8*)(intptr_t)v694;
	i8 v696 = (i8)+0;
	if (v695==v696) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v697 = (i8)+0;
	i8 v698 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v698 = v697;

	return;

c01_00c5:;

c01_00c1:;

	i8 v699 = (i8)(intptr_t)(ws+3768);
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)(intptr_t)(ws+3728);
	i8 v702 = *(i8*)(intptr_t)v701;
	i8 v703 = (0U+v700)-v702;
	i8 v704 = (i8)(intptr_t)(ws+3784);
	*(i8*)(intptr_t)v704 = v703;

	i8 v705 = (i8)(intptr_t)(ws+3784);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)+16;
	if (v706<v707) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v708 = (i8)(intptr_t)(ws+3760);
	i8 v709 = *(i8*)(intptr_t)v708;
	i8 v710 = (i8)+0;
	if (v709==v710) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v711 = (i8)(intptr_t)(ws+3752);
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = *(i8*)(intptr_t)v712;
	i8 v714 = (i8)(intptr_t)(ws+3760);
	i8 v715 = *(i8*)(intptr_t)v714;
	*(i8*)(intptr_t)v715 = v713;

	goto c01_00cb;

c01_00cf:;

	i8 v716 = (i8)(intptr_t)(ws+3752);
	i8 v717 = *(i8*)(intptr_t)v716;
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v719 = v718;

c01_00cb:;

	i8 v720 = (i8)(intptr_t)(ws+3768);
	i8 v721 = *(i8*)(intptr_t)v720;
	i8 v722 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v722 = v721;

	goto c01_00c6;

c01_00ca:;

	i8 v723 = (i8)(intptr_t)(ws+3784);
	i8 v724 = *(i8*)(intptr_t)v723;
	i8 v725 = (i8)(intptr_t)(ws+3752);
	i8 v726 = *(i8*)(intptr_t)v725;
	i8 v727 = (0U+v726)+(i8)(+8);
	*(i8*)(intptr_t)v727 = v724;

	i8 v728 = (i8)(intptr_t)(ws+3752);
	i8 v729 = *(i8*)(intptr_t)v728;
	i8 v730 = (i8)(intptr_t)(ws+3752);
	i8 v731 = *(i8*)(intptr_t)v730;
	i8 v732 = (0U+v731)+(i8)(+8);
	i8 v733 = *(i8*)(intptr_t)v732;
	i8 v734 = (0U+v729)+v733;
	i8 v735 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v735 = v734;

c01_00c6:;

	i8 v736 = (i8)(intptr_t)(ws+3752);
	i8 v737 = *(i8*)(intptr_t)v736;
	i8 v738 = (i8)(intptr_t)(ws+3792);
	*(i8*)(intptr_t)v738 = v737;

	i8 v739 = (i8)(intptr_t)(ws+3728);
	i8 v740 = *(i8*)(intptr_t)v739;
	i8 v741 = (i8)(intptr_t)(ws+3792);
	i8 v742 = *(i8*)(intptr_t)v741;
	*(i8*)(intptr_t)v742 = v740;

	i8 v743 = (i8)(intptr_t)(ws+3792);
	i8 v744 = *(i8*)(intptr_t)v743;
	i8 v745 = (0U+v744)+(i8)(+8);
	i8 v746 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v746 = v745;

	i8 v747 = (i8)(intptr_t)(ws+3712);
	i8 v748 = *(i8*)(intptr_t)v747;
	*(i8*)(intptr_t)(ws+3800) = v748;
	i1 v749 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v749;
	i8 v750 = (i8)(intptr_t)(ws+3728);
	i8 v751 = *(i8*)(intptr_t)v750;
	i8 v752 = (0U+v751)+(i8)(-8);
	*(i8*)(intptr_t)(ws+3816) = v752;
	i8 v753 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v753)();

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+3728 length ws+32
void f36_AddFreeBlock(void) {

	i8 v768 = (i8)(intptr_t)(ws+3728);
	i8 v769 = *(i8*)(intptr_t)v768;
	*(i8*)(intptr_t)(ws+3800) = v769;
	i1 v770 = (i1)+170;
	*(i1*)(intptr_t)(ws+3808) = v770;
	i8 v771 = (i8)(intptr_t)(ws+3736);
	i8 v772 = *(i8*)(intptr_t)v771;
	*(i8*)(intptr_t)(ws+3816) = v772;
	i8 v773 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v773)();

	i8 v774 = (i8)(intptr_t)(ws+3728);
	i8 v775 = *(i8*)(intptr_t)v774;
	i8 v776 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v776 = v775;

	i8 v777 = (i8)(intptr_t)(ws+3736);
	i8 v778 = *(i8*)(intptr_t)v777;
	i8 v779 = (i8)(intptr_t)(ws+3744);
	i8 v780 = *(i8*)(intptr_t)v779;
	i8 v781 = (0U+v780)+(i8)(+8);
	*(i8*)(intptr_t)v781 = v778;

	i8 v782 = (i8)(intptr_t)(ws+24);
	i8 v783 = *(i8*)(intptr_t)v782;
	i8 v784 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v784 = v783;

	i8 v785 = (i8)(intptr_t)(ws+3744);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (i8)(intptr_t)(ws+3752);
	i8 v788 = *(i8*)(intptr_t)v787;
	if (v786<v788) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v789 = (i8)(intptr_t)(ws+3744);
	i8 v790 = *(i8*)(intptr_t)v789;
	i8 v791 = (i8)(intptr_t)(ws+3744);
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (0U+v792)+(i8)(+8);
	i8 v794 = *(i8*)(intptr_t)v793;
	i8 v795 = (0U+v790)+v794;
	i8 v796 = (i8)(intptr_t)(ws+3752);
	i8 v797 = *(i8*)(intptr_t)v796;
	if (v795==v797) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v798 = (i8)(intptr_t)(ws+3736);
	i8 v799 = *(i8*)(intptr_t)v798;
	i8 v800 = (i8)(intptr_t)(ws+3752);
	i8 v801 = *(i8*)(intptr_t)v800;
	i8 v802 = (0U+v801)+(i8)(+8);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = (0U+v799)+v803;
	i8 v805 = (i8)(intptr_t)(ws+3744);
	i8 v806 = *(i8*)(intptr_t)v805;
	i8 v807 = (0U+v806)+(i8)(+8);
	*(i8*)(intptr_t)v807 = v804;

	i8 v808 = (i8)(intptr_t)(ws+3752);
	i8 v809 = *(i8*)(intptr_t)v808;
	i8 v810 = *(i8*)(intptr_t)v809;
	i8 v811 = (i8)(intptr_t)(ws+3744);
	i8 v812 = *(i8*)(intptr_t)v811;
	*(i8*)(intptr_t)v812 = v810;

	goto c01_00da;

c01_00de:;

	i8 v813 = (i8)(intptr_t)(ws+3752);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+3744);
	i8 v816 = *(i8*)(intptr_t)v815;
	*(i8*)(intptr_t)v816 = v814;

c01_00da:;

	i8 v817 = (i8)(intptr_t)(ws+3744);
	i8 v818 = *(i8*)(intptr_t)v817;
	i8 v819 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v819 = v818;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v820 = (i8)(intptr_t)(ws+3752);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = *(i8*)(intptr_t)v821;
	i8 v823 = (i8)+0;
	if (v822==v823) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v824 = (i8)(intptr_t)(ws+3744);
	i8 v825 = *(i8*)(intptr_t)v824;
	i8 v826 = (i8)(intptr_t)(ws+3752);
	i8 v827 = *(i8*)(intptr_t)v826;
	*(i8*)(intptr_t)v827 = v825;

	i8 v828 = (i8)+0;
	i8 v829 = (i8)(intptr_t)(ws+3744);
	i8 v830 = *(i8*)(intptr_t)v829;
	*(i8*)(intptr_t)v830 = v828;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v831 = (i8)(intptr_t)(ws+3744);
	i8 v832 = *(i8*)(intptr_t)v831;
	i8 v833 = (i8)(intptr_t)(ws+3752);
	i8 v834 = *(i8*)(intptr_t)v833;
	i8 v835 = *(i8*)(intptr_t)v834;
	if (v832<v835) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v836 = (i8)(intptr_t)(ws+3744);
	i8 v837 = *(i8*)(intptr_t)v836;
	i8 v838 = (i8)(intptr_t)(ws+3736);
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = (0U+v837)+v839;
	i8 v841 = (i8)(intptr_t)(ws+3752);
	i8 v842 = *(i8*)(intptr_t)v841;
	i8 v843 = *(i8*)(intptr_t)v842;
	if (v840==v843) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v844 = (i8)(intptr_t)(ws+3736);
	i8 v845 = *(i8*)(intptr_t)v844;
	i8 v846 = (i8)(intptr_t)(ws+3752);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = *(i8*)(intptr_t)v847;
	i8 v849 = (0U+v848)+(i8)(+8);
	i8 v850 = *(i8*)(intptr_t)v849;
	i8 v851 = (0U+v845)+v850;
	i8 v852 = (i8)(intptr_t)(ws+3744);
	i8 v853 = *(i8*)(intptr_t)v852;
	i8 v854 = (0U+v853)+(i8)(+8);
	*(i8*)(intptr_t)v854 = v851;

	i8 v855 = (i8)(intptr_t)(ws+3752);
	i8 v856 = *(i8*)(intptr_t)v855;
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = *(i8*)(intptr_t)v857;
	i8 v859 = (i8)(intptr_t)(ws+3744);
	i8 v860 = *(i8*)(intptr_t)v859;
	*(i8*)(intptr_t)v860 = v858;

	goto c01_00eb;

c01_00ef:;

	i8 v861 = (i8)(intptr_t)(ws+3752);
	i8 v862 = *(i8*)(intptr_t)v861;
	i8 v863 = *(i8*)(intptr_t)v862;
	i8 v864 = (i8)(intptr_t)(ws+3744);
	i8 v865 = *(i8*)(intptr_t)v864;
	*(i8*)(intptr_t)v865 = v863;

c01_00eb:;

	i8 v866 = (i8)(intptr_t)(ws+3744);
	i8 v867 = *(i8*)(intptr_t)v866;
	i8 v868 = (i8)(intptr_t)(ws+3752);
	i8 v869 = *(i8*)(intptr_t)v868;
	*(i8*)(intptr_t)v869 = v867;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v870 = (i8)(intptr_t)(ws+3752);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v873 = v872;

	goto c01_00df;

c01_00e0:;

	i8 v874 = (i8)(intptr_t)(ws+3752);
	i8 v875 = *(i8*)(intptr_t)v874;
	i8 v876 = (i8)(intptr_t)(ws+3752);
	i8 v877 = *(i8*)(intptr_t)v876;
	i8 v878 = (0U+v877)+(i8)(+8);
	i8 v879 = *(i8*)(intptr_t)v878;
	i8 v880 = (0U+v875)+v879;
	i8 v881 = (i8)(intptr_t)(ws+3744);
	i8 v882 = *(i8*)(intptr_t)v881;
	if (v880==v882) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v883 = (i8)(intptr_t)(ws+3752);
	i8 v884 = *(i8*)(intptr_t)v883;
	i8 v885 = (0U+v884)+(i8)(+8);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = (i8)(intptr_t)(ws+3744);
	i8 v888 = *(i8*)(intptr_t)v887;
	i8 v889 = (0U+v888)+(i8)(+8);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = (0U+v886)+v890;
	i8 v892 = (i8)(intptr_t)(ws+3752);
	i8 v893 = *(i8*)(intptr_t)v892;
	i8 v894 = (0U+v893)+(i8)(+8);
	*(i8*)(intptr_t)v894 = v891;

	i8 v895 = (i8)(intptr_t)(ws+3744);
	i8 v896 = *(i8*)(intptr_t)v895;
	i8 v897 = *(i8*)(intptr_t)v896;
	i8 v898 = (i8)(intptr_t)(ws+3752);
	i8 v899 = *(i8*)(intptr_t)v898;
	*(i8*)(intptr_t)v899 = v897;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+3712 length ws+16
void f37_Free(void) {

	i8 v900 = (i8)(intptr_t)(ws+3712);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)+0;
	if (v901==v902) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v903 = (i8)(intptr_t)(ws+3712);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = (0U+v904)+(i8)(-8);
	i8 v906 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v906 = v905;

	i8 v907 = (i8)(intptr_t)(ws+3720);
	i8 v908 = *(i8*)(intptr_t)v907;
	*(i8*)(intptr_t)(ws+3728) = v908;
	i8 v909 = (i8)(intptr_t)(ws+3720);
	i8 v910 = *(i8*)(intptr_t)v909;
	i8 v911 = *(i8*)(intptr_t)v910;
	*(i8*)(intptr_t)(ws+3736) = v911;
	i8 v912 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v912)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+3280 length ws+16
void f38_GetFreeMemory(void) {

	i8 v913 = (i8)+0;
	i8 v914 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v914 = v913;

	i8 v915 = (i8)(intptr_t)(ws+24);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v917 = v916;

c01_00fa:;

	i8 v918 = (i8)(intptr_t)(ws+3288);
	i8 v919 = *(i8*)(intptr_t)v918;
	i8 v920 = (i8)+0;
	if (v919==v920) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v921 = (i8)(intptr_t)(ws+3280);
	i8 v922 = *(i8*)(intptr_t)v921;
	i8 v923 = (i8)(intptr_t)(ws+3288);
	i8 v924 = *(i8*)(intptr_t)v923;
	i8 v925 = (0U+v924)+(i8)(+8);
	i8 v926 = *(i8*)(intptr_t)v925;
	i8 v927 = (0U+v922)+v926;
	i8 v928 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v928 = v927;

	i8 v929 = (i8)(intptr_t)(ws+3288);
	i8 v930 = *(i8*)(intptr_t)v929;
	i8 v931 = *(i8*)(intptr_t)v930;
	i8 v932 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v932 = v931;

	goto c01_00fa;

c01_00ff:;

}

// _fcb_init workspace at ws+3448 length ws+8
void f42__fcb_init(void) {

	i4 v957 = (i4)+0;
	i8 v958 = (i8)(intptr_t)(ws+3448);
	i8 v959 = *(i8*)(intptr_t)v958;
	i8 v960 = (0U+v959)+(i8)(+4);
	*(i4*)(intptr_t)v960 = v957;

	i2 v961 = (i2)+0;
	i8 v962 = (i8)(intptr_t)(ws+3448);
	i8 v963 = *(i8*)(intptr_t)v962;
	i8 v964 = (0U+v963)+(i8)(+8);
	*(i2*)(intptr_t)v964 = v961;

	i2 v965 = (i2)+0;
	i8 v966 = (i8)(intptr_t)(ws+3448);
	i8 v967 = *(i8*)(intptr_t)v966;
	i8 v968 = (0U+v967)+(i8)(+10);
	*(i2*)(intptr_t)v968 = v965;

	i1 v969 = (i1)+0;
	i8 v970 = (i8)(intptr_t)(ws+3448);
	i8 v971 = *(i8*)(intptr_t)v970;
	i8 v972 = (0U+v971)+(i8)(+524);
	*(i1*)(intptr_t)v972 = v969;

	i1 v973 = (i1)+0;
	i8 v974 = (i8)(intptr_t)(ws+3448);
	i8 v975 = *(i8*)(intptr_t)v974;
	i8 v976 = (0U+v975)+(i8)(+525);
	*(i1*)(intptr_t)v976 = v973;

}

// _fcb_advance workspace at ws+3648 length ws+8
void f43__fcb_advance(void) {

	i8 v977 = (i8)(intptr_t)(ws+3648);
	i8 v978 = *(i8*)(intptr_t)v977;
	i8 v979 = (0U+v978)+(i8)(+10);
	i2 v980 = *(i2*)(intptr_t)v979;
	i2 v981 = (0U+v980)+(i2)(+1);
	i8 v982 = (i8)(intptr_t)(ws+3648);
	i8 v983 = *(i8*)(intptr_t)v982;
	i8 v984 = (0U+v983)+(i8)(+10);
	*(i2*)(intptr_t)v984 = v981;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+3360 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v985 = (i8)(intptr_t)(ws+3360);
	i8 v986 = *(i8*)(intptr_t)v985;
	i8 v987 = (0U+v986)+(i8)(+4);
	i4 v988 = *(i4*)(intptr_t)v987;
	i8 v989 = (i8)(intptr_t)(ws+3360);
	i8 v990 = *(i8*)(intptr_t)v989;
	i8 v991 = (0U+v990)+(i8)(+10);
	i2 v992 = *(i2*)(intptr_t)v991;
	i4 v993 = v992;
	i4 v994 = (0U+v988)+v993;
	i8 v995 = (i8)(intptr_t)(ws+3372);
	*(i4*)(intptr_t)v995 = v994;

	i8 v996 = (i8)(intptr_t)(ws+3360);
	i8 v997 = *(i8*)(intptr_t)v996;
	*(i8*)(intptr_t)(ws+3384) = v997;
	i8 v998 = (i8)(intptr_t)(ws+3372);
	i4 v999 = *(i4*)(intptr_t)v998;
	*(i4*)(intptr_t)(ws+3392) = v999;
	i2 v1000 = (i2)+512;
	*(i2*)(intptr_t)(ws+3396) = v1000;
	i8 v1001 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v1001)();

	i2 v1002 = *(i2*)(intptr_t)(ws+3398);
	i8 v1003 = (i8)(intptr_t)(ws+3376);
	*(i2*)(intptr_t)v1003 = v1002;

	i8 v1004 = (i8)(intptr_t)(ws+3376);
	i2 v1005 = *(i2*)(intptr_t)v1004;
	i8 v1006 = (i8)(intptr_t)(ws+3360);
	i8 v1007 = *(i8*)(intptr_t)v1006;
	i8 v1008 = (0U+v1007)+(i8)(+8);
	*(i2*)(intptr_t)v1008 = v1005;

	i1 v1009 = (i1)+0;
	i8 v1010 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1010 = v1009;

	i8 v1011 = (i8)(intptr_t)(ws+3360);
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
	i8 v1018 = (i8)(intptr_t)(ws+3360);
	i8 v1019 = *(i8*)(intptr_t)v1018;
	i8 v1020 = (0U+v1019)+(i8)(+524);
	*(i1*)(intptr_t)v1020 = v1017;

	i8 v1021 = (i8)(intptr_t)(ws+3372);
	i4 v1022 = *(i4*)(intptr_t)v1021;
	i8 v1023 = (i8)(intptr_t)(ws+3360);
	i8 v1024 = *(i8*)(intptr_t)v1023;
	i8 v1025 = (0U+v1024)+(i8)(+4);
	*(i4*)(intptr_t)v1025 = v1022;

	i2 v1026 = (i2)+0;
	i8 v1027 = (i8)(intptr_t)(ws+3360);
	i8 v1028 = *(i8*)(intptr_t)v1027;
	i8 v1029 = (0U+v1028)+(i8)(+10);
	*(i2*)(intptr_t)v1029 = v1026;

	i8 v1030 = (i8)(intptr_t)(ws+3360);
	i8 v1031 = *(i8*)(intptr_t)v1030;
	i8 v1032 = (0U+v1031)+(i8)(+8);
	i2 v1033 = *(i2*)(intptr_t)v1032;
	i2 v1034 = (i2)+0;
	if (v1033==v1034) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1035 = (i8)(intptr_t)(ws+3360);
	i8 v1036 = *(i8*)(intptr_t)v1035;
	i8 v1037 = (0U+v1036)+(i8)(+12);
	i8 v1038 = (i8)+1;
	i8 v1039 = (0U+v1038)*(i8)(+0);
	i8 v1040 = (0U+v1037)+v1039;
	i1 v1041 = *(i1*)(intptr_t)v1040;
	i8 v1042 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1042 = v1041;

	i8 v1043 = (i8)(intptr_t)(ws+3360);
	i8 v1044 = *(i8*)(intptr_t)v1043;
	*(i8*)(intptr_t)(ws+3648) = v1044;
	i8 v1045 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1045)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+3648 length ws+8
void f45_FCBFlush(void) {

	i8 v1046 = (i8)(intptr_t)(ws+3648);
	i8 v1047 = *(i8*)(intptr_t)v1046;
	i8 v1048 = (0U+v1047)+(i8)(+524);
	i1 v1049 = *(i1*)(intptr_t)v1048;
	i1 v1050 = (0U+v1049)&(i1)(+4);
	i1 v1051 = (i1)+0;
	if (v1050==v1051) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1052 = (i8)(intptr_t)(ws+3648);
	i8 v1053 = *(i8*)(intptr_t)v1052;
	i8 v1054 = (0U+v1053)+(i8)(+525);
	i1 v1055 = *(i1*)(intptr_t)v1054;
	i1 v1056 = (i1)+0;
	if (v1055==v1056) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1057 = (i8)(intptr_t)(ws+3648);
	i8 v1058 = *(i8*)(intptr_t)v1057;
	i8 v1059 = (0U+v1058)+(i8)(+524);
	i1 v1060 = *(i1*)(intptr_t)v1059;
	i1 v1061 = (0U+v1060)|(i1)(+1);
	i8 v1062 = (i8)(intptr_t)(ws+3648);
	i8 v1063 = *(i8*)(intptr_t)v1062;
	i8 v1064 = (0U+v1063)+(i8)(+524);
	*(i1*)(intptr_t)v1064 = v1061;

	goto c01_010f;

c01_0113:;

	i8 v1065 = (i8)(intptr_t)(ws+3648);
	i8 v1066 = *(i8*)(intptr_t)v1065;
	*(i8*)(intptr_t)(ws+3656) = v1066;
	i8 v1067 = (i8)(intptr_t)(ws+3648);
	i8 v1068 = *(i8*)(intptr_t)v1067;
	i8 v1069 = (0U+v1068)+(i8)(+4);
	i4 v1070 = *(i4*)(intptr_t)v1069;
	*(i4*)(intptr_t)(ws+3664) = v1070;
	i8 v1071 = (i8)(intptr_t)(ws+3648);
	i8 v1072 = *(i8*)(intptr_t)v1071;
	i8 v1073 = (0U+v1072)+(i8)(+10);
	i2 v1074 = *(i2*)(intptr_t)v1073;
	*(i2*)(intptr_t)(ws+3668) = v1074;
	i8 v1075 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1075)();

c01_010f:;

	i8 v1076 = (i8)(intptr_t)(ws+3648);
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

	i8 v1082 = (i8)(intptr_t)(ws+3648);
	i8 v1083 = *(i8*)(intptr_t)v1082;
	i8 v1084 = (0U+v1083)+(i8)(+4);
	i4 v1085 = *(i4*)(intptr_t)v1084;
	i8 v1086 = (i8)(intptr_t)(ws+3648);
	i8 v1087 = *(i8*)(intptr_t)v1086;
	i8 v1088 = (0U+v1087)+(i8)(+10);
	i2 v1089 = *(i2*)(intptr_t)v1088;
	i4 v1090 = v1089;
	i4 v1091 = (0U+v1085)+v1090;
	i8 v1092 = (i8)(intptr_t)(ws+3648);
	i8 v1093 = *(i8*)(intptr_t)v1092;
	i8 v1094 = (0U+v1093)+(i8)(+4);
	*(i4*)(intptr_t)v1094 = v1091;

	i1 v1095 = (i1)+0;
	i8 v1096 = (i8)(intptr_t)(ws+3648);
	i8 v1097 = *(i8*)(intptr_t)v1096;
	i8 v1098 = (0U+v1097)+(i8)(+524);
	*(i1*)(intptr_t)v1098 = v1095;

	i2 v1099 = (i2)+0;
	i8 v1100 = (i8)(intptr_t)(ws+3648);
	i8 v1101 = *(i8*)(intptr_t)v1100;
	i8 v1102 = (0U+v1101)+(i8)(+10);
	*(i2*)(intptr_t)v1102 = v1099;

	i2 v1103 = (i2)+0;
	i8 v1104 = (i8)(intptr_t)(ws+3648);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	i8 v1106 = (0U+v1105)+(i8)(+8);
	*(i2*)(intptr_t)v1106 = v1103;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+3632 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1107 = (i8)(intptr_t)(ws+3632);
	i8 v1108 = *(i8*)(intptr_t)v1107;
	*(i8*)(intptr_t)(ws+3648) = v1108;
	i8 v1109 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1109)();

	i8 v1110 = (i8)(intptr_t)(ws+3632);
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
	i8 v1117 = (i8)(intptr_t)(ws+3632);
	i8 v1118 = *(i8*)(intptr_t)v1117;
	i8 v1119 = (0U+v1118)+(i8)(+524);
	*(i1*)(intptr_t)v1119 = v1116;

	i8 v1120 = (i8)(intptr_t)(ws+3640);
	i1 v1121 = *(i1*)(intptr_t)v1120;
	i8 v1122 = (i8)(intptr_t)(ws+3632);
	i8 v1123 = *(i8*)(intptr_t)v1122;
	i8 v1124 = (0U+v1123)+(i8)(+12);
	i8 v1125 = (i8)+1;
	i8 v1126 = (0U+v1125)*(i8)(+0);
	i8 v1127 = (0U+v1124)+v1126;
	*(i1*)(intptr_t)v1127 = v1121;

	i8 v1128 = (i8)(intptr_t)(ws+3632);
	i8 v1129 = *(i8*)(intptr_t)v1128;
	*(i8*)(intptr_t)(ws+3648) = v1129;
	i8 v1130 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1130)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+3344 length ws+10
void f47_FCBGetChar(void) {

	i8 v1131 = (i8)(intptr_t)(ws+3344);
	i8 v1132 = *(i8*)(intptr_t)v1131;
	i8 v1133 = (0U+v1132)+(i8)(+524);
	i1 v1134 = *(i1*)(intptr_t)v1133;
	i1 v1135 = (0U+v1134)&(i1)(+4);
	i1 v1136 = (i1)+0;
	if (v1135==v1136) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1137 = (i8)(intptr_t)(ws+3344);
	i8 v1138 = *(i8*)(intptr_t)v1137;
	*(i8*)(intptr_t)(ws+3648) = v1138;
	i8 v1139 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1139)();

c01_0122:;

c01_011e:;

	i8 v1140 = (i8)(intptr_t)(ws+3344);
	i8 v1141 = *(i8*)(intptr_t)v1140;
	i8 v1142 = (0U+v1141)+(i8)(+10);
	i2 v1143 = *(i2*)(intptr_t)v1142;
	i8 v1144 = (i8)(intptr_t)(ws+3344);
	i8 v1145 = *(i8*)(intptr_t)v1144;
	i8 v1146 = (0U+v1145)+(i8)(+8);
	i2 v1147 = *(i2*)(intptr_t)v1146;
	if (v1143==v1147) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1148 = (i8)(intptr_t)(ws+3344);
	i8 v1149 = *(i8*)(intptr_t)v1148;
	*(i8*)(intptr_t)(ws+3360) = v1149;
	i8 v1150 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1150)();

	i1 v1151 = *(i1*)(intptr_t)(ws+3368);
	i8 v1152 = (i8)(intptr_t)(ws+3353);
	*(i1*)(intptr_t)v1152 = v1151;

	i8 v1153 = (i8)(intptr_t)(ws+3353);
	i1 v1154 = *(i1*)(intptr_t)v1153;
	i8 v1155 = (i8)(intptr_t)(ws+3352);
	*(i1*)(intptr_t)v1155 = v1154;

	goto c01_0123;

c01_0127:;

	i8 v1156 = (i8)(intptr_t)(ws+3344);
	i8 v1157 = *(i8*)(intptr_t)v1156;
	i8 v1158 = (0U+v1157)+(i8)(+12);
	i8 v1159 = (i8)(intptr_t)(ws+3344);
	i8 v1160 = *(i8*)(intptr_t)v1159;
	i8 v1161 = (0U+v1160)+(i8)(+10);
	i2 v1162 = *(i2*)(intptr_t)v1161;
	i8 v1163 = v1162;
	i8 v1164 = (0U+v1158)+v1163;
	i1 v1165 = *(i1*)(intptr_t)v1164;
	i8 v1166 = (i8)(intptr_t)(ws+3352);
	*(i1*)(intptr_t)v1166 = v1165;

	i8 v1167 = (i8)(intptr_t)(ws+3344);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	*(i8*)(intptr_t)(ws+3648) = v1168;
	i8 v1169 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1169)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+3616 length ws+9
void f48_FCBPutChar(void) {

	i8 v1170 = (i8)(intptr_t)(ws+3616);
	i8 v1171 = *(i8*)(intptr_t)v1170;
	i8 v1172 = (0U+v1171)+(i8)(+524);
	i1 v1173 = *(i1*)(intptr_t)v1172;
	i1 v1174 = (0U+v1173)&(i1)(+2);
	i1 v1175 = (i1)+0;
	if (v1174==v1175) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1176 = (i8)(intptr_t)(ws+3616);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+3648) = v1177;
	i8 v1178 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1178)();

c01_012c:;

c01_0128:;

	i8 v1179 = (i8)(intptr_t)(ws+3616);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+10);
	i2 v1182 = *(i2*)(intptr_t)v1181;
	i2 v1183 = (i2)+512;
	if (v1182==v1183) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1184 = (i8)(intptr_t)(ws+3616);
	i8 v1185 = *(i8*)(intptr_t)v1184;
	*(i8*)(intptr_t)(ws+3632) = v1185;
	i8 v1186 = (i8)(intptr_t)(ws+3624);
	i1 v1187 = *(i1*)(intptr_t)v1186;
	*(i1*)(intptr_t)(ws+3640) = v1187;
	i8 v1188 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1188)();

	goto c01_012d;

c01_0131:;

	i8 v1189 = (i8)(intptr_t)(ws+3624);
	i1 v1190 = *(i1*)(intptr_t)v1189;
	i8 v1191 = (i8)(intptr_t)(ws+3616);
	i8 v1192 = *(i8*)(intptr_t)v1191;
	i8 v1193 = (0U+v1192)+(i8)(+12);
	i8 v1194 = (i8)(intptr_t)(ws+3616);
	i8 v1195 = *(i8*)(intptr_t)v1194;
	i8 v1196 = (0U+v1195)+(i8)(+10);
	i2 v1197 = *(i2*)(intptr_t)v1196;
	i8 v1198 = v1197;
	i8 v1199 = (0U+v1193)+v1198;
	*(i1*)(intptr_t)v1199 = v1190;

	i8 v1200 = (i8)(intptr_t)(ws+3616);
	i8 v1201 = *(i8*)(intptr_t)v1200;
	*(i8*)(intptr_t)(ws+3648) = v1201;
	i8 v1202 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1202)();

c01_012d:;

	i8 v1203 = (i8)(intptr_t)(ws+3616);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+524);
	i1 v1206 = *(i1*)(intptr_t)v1205;
	i1 v1207 = (0U+v1206)|(i1)(+4);
	i8 v1208 = (i8)(intptr_t)(ws+3616);
	i8 v1209 = *(i8*)(intptr_t)v1208;
	i8 v1210 = (0U+v1209)+(i8)(+524);
	*(i1*)(intptr_t)v1210 = v1207;

}

// FCBPos workspace at ws+3392 length ws+12
void f49_FCBPos(void) {

	i8 v1211 = (i8)(intptr_t)(ws+3392);
	i8 v1212 = *(i8*)(intptr_t)v1211;
	i8 v1213 = (0U+v1212)+(i8)(+4);
	i4 v1214 = *(i4*)(intptr_t)v1213;
	i8 v1215 = (i8)(intptr_t)(ws+3392);
	i8 v1216 = *(i8*)(intptr_t)v1215;
	i8 v1217 = (0U+v1216)+(i8)(+10);
	i2 v1218 = *(i2*)(intptr_t)v1217;
	i4 v1219 = v1218;
	i4 v1220 = (0U+v1214)+v1219;
	i8 v1221 = (i8)(intptr_t)(ws+3400);
	*(i4*)(intptr_t)v1221 = v1220;

}
	void f45_FCBFlush(void);

// FCBSeek workspace at ws+3392 length ws+16
void f51_FCBSeek(void) {

	i8 v1232 = (i8)(intptr_t)(ws+3400);
	i4 v1233 = *(i4*)(intptr_t)v1232;
	i8 v1234 = (i8)(intptr_t)(ws+3392);
	i8 v1235 = *(i8*)(intptr_t)v1234;
	i8 v1236 = (0U+v1235)+(i8)(+4);
	i4 v1237 = *(i4*)(intptr_t)v1236;
	i4 v1238 = (0U+v1233)-v1237;
	i8 v1239 = (i8)(intptr_t)(ws+3404);
	*(i4*)(intptr_t)v1239 = v1238;

	i8 v1240 = (i8)(intptr_t)(ws+3392);
	i8 v1241 = *(i8*)(intptr_t)v1240;
	i8 v1242 = (0U+v1241)+(i8)(+524);
	i1 v1243 = *(i1*)(intptr_t)v1242;
	i1 v1244 = (0U+v1243)&(i1)(+2);
	i1 v1245 = (i1)+0;
	if (v1244==v1245) goto c01_013b; else goto c01_013a;

c01_013a:;

	i8 v1246 = (i8)(intptr_t)(ws+3404);
	i4 v1247 = *(i4*)(intptr_t)v1246;
	i8 v1248 = (i8)(intptr_t)(ws+3392);
	i8 v1249 = *(i8*)(intptr_t)v1248;
	i8 v1250 = (0U+v1249)+(i8)(+8);
	i2 v1251 = *(i2*)(intptr_t)v1250;
	i4 v1252 = v1251;
	if (v1247<v1252) goto c01_013f; else goto c01_0140;

c01_013f:;

	i8 v1253 = (i8)(intptr_t)(ws+3404);
	i4 v1254 = *(i4*)(intptr_t)v1253;
	i2 v1255 = v1254;
	i8 v1256 = (i8)(intptr_t)(ws+3392);
	i8 v1257 = *(i8*)(intptr_t)v1256;
	i8 v1258 = (0U+v1257)+(i8)(+10);
	*(i2*)(intptr_t)v1258 = v1255;

	return;

c01_0140:;

c01_013c:;

	goto c01_0137;

c01_013b:;

	i8 v1259 = (i8)(intptr_t)(ws+3392);
	i8 v1260 = *(i8*)(intptr_t)v1259;
	i8 v1261 = (0U+v1260)+(i8)(+524);
	i1 v1262 = *(i1*)(intptr_t)v1261;
	i1 v1263 = (0U+v1262)&(i1)(+4);
	i1 v1264 = (i1)+0;
	if (v1263==v1264) goto c01_0144; else goto c01_0143;

c01_0143:;

	i8 v1265 = (i8)(intptr_t)(ws+3392);
	i8 v1266 = *(i8*)(intptr_t)v1265;
	i8 v1267 = (0U+v1266)+(i8)(+10);
	i2 v1268 = *(i2*)(intptr_t)v1267;
	i4 v1269 = v1268;
	i8 v1270 = (i8)(intptr_t)(ws+3404);
	i4 v1271 = *(i4*)(intptr_t)v1270;
	if (v1269<v1271) goto c01_0149; else goto c01_0148;

c01_0148:;

	i8 v1272 = (i8)(intptr_t)(ws+3404);
	i4 v1273 = *(i4*)(intptr_t)v1272;
	i2 v1274 = v1273;
	i8 v1275 = (i8)(intptr_t)(ws+3392);
	i8 v1276 = *(i8*)(intptr_t)v1275;
	i8 v1277 = (0U+v1276)+(i8)(+10);
	*(i2*)(intptr_t)v1277 = v1274;

	return;

c01_0149:;

c01_0145:;

c01_0144:;

c01_0137:;

	i8 v1278 = (i8)(intptr_t)(ws+3392);
	i8 v1279 = *(i8*)(intptr_t)v1278;
	*(i8*)(intptr_t)(ws+3648) = v1279;
	i8 v1280 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1280)();

	i8 v1281 = (i8)(intptr_t)(ws+3400);
	i4 v1282 = *(i4*)(intptr_t)v1281;
	i8 v1283 = (i8)(intptr_t)(ws+3392);
	i8 v1284 = *(i8*)(intptr_t)v1283;
	i8 v1285 = (0U+v1284)+(i8)(+4);
	*(i4*)(intptr_t)v1285 = v1282;

}

// FCBRawRead workspace at ws+3384 length ws+36
void f40_FCBRawRead(void) {

	i8 v1286 = (i8)(intptr_t)(ws+3384);
	i8 v1287 = *(i8*)(intptr_t)v1286;
	i4 v1288 = *(i4*)(intptr_t)v1287;
	i8 v1289 = (i8)(intptr_t)(ws+3400);
	*(i4*)(intptr_t)v1289 = v1288;

	i8 v1290 = (i8)(intptr_t)(ws+3384);
	i8 v1291 = *(i8*)(intptr_t)v1290;
	i8 v1292 = (0U+v1291)+(i8)(+12);
	i8 v1293 = (i8)+1;
	i8 v1294 = (0U+v1293)*(i8)(+0);
	i8 v1295 = (0U+v1292)+v1294;
	i8 v1296 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v1296 = v1295;


	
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



	i8 v1297 = (i8)(intptr_t)(ws+3416);
	i4 v1298 = *(i4*)(intptr_t)v1297;
	i4 v1299 = (i4)-1;
	if (v1298==v1299) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1300 = (i2)+0;
	i8 v1301 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v1301 = v1300;

	i8 v1302 = (i8)(intptr_t)(ws+3384);
	i8 v1303 = *(i8*)(intptr_t)v1302;
	i8 v1304 = (0U+v1303)+(i8)(+524);
	i1 v1305 = *(i1*)(intptr_t)v1304;
	i1 v1306 = (0U+v1305)|(i1)(+1);
	i8 v1307 = (i8)(intptr_t)(ws+3384);
	i8 v1308 = *(i8*)(intptr_t)v1307;
	i8 v1309 = (0U+v1308)+(i8)(+524);
	*(i1*)(intptr_t)v1309 = v1306;

	goto c01_014a;

c01_014e:;

	i8 v1310 = (i8)(intptr_t)(ws+3416);
	i4 v1311 = *(i4*)(intptr_t)v1310;
	i2 v1312 = (s2)(s4)v1311;
	i8 v1313 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v1313 = v1312;

c01_014a:;

}

// FCBRawWrite workspace at ws+3656 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1314 = (i8)(intptr_t)(ws+3656);
	i8 v1315 = *(i8*)(intptr_t)v1314;
	i4 v1316 = *(i4*)(intptr_t)v1315;
	i8 v1317 = (i8)(intptr_t)(ws+3672);
	*(i4*)(intptr_t)v1317 = v1316;

	i8 v1318 = (i8)(intptr_t)(ws+3656);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	i8 v1320 = (0U+v1319)+(i8)(+12);
	i8 v1321 = (i8)+1;
	i8 v1322 = (0U+v1321)*(i8)(+0);
	i8 v1323 = (0U+v1320)+v1322;
	i8 v1324 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1324 = v1323;


	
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



	i8 v1325 = (i8)(intptr_t)(ws+3688);
	i4 v1326 = *(i4*)(intptr_t)v1325;
	i4 v1327 = (i4)-1;
	if (v1326==v1327) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1328 = (i8)(intptr_t)(ws+3656);
	i8 v1329 = *(i8*)(intptr_t)v1328;
	i8 v1330 = (0U+v1329)+(i8)(+524);
	i1 v1331 = *(i1*)(intptr_t)v1330;
	i1 v1332 = (0U+v1331)|(i1)(+1);
	i8 v1333 = (i8)(intptr_t)(ws+3656);
	i8 v1334 = *(i8*)(intptr_t)v1333;
	i8 v1335 = (0U+v1334)+(i8)(+524);
	*(i1*)(intptr_t)v1335 = v1332;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+3416 length ws+28
void f52_fcb_i_open(void) {

	i8 v1336 = (i8)(intptr_t)(ws+3416);
	i8 v1337 = *(i8*)(intptr_t)v1336;
	*(i8*)(intptr_t)(ws+3448) = v1337;
	i8 v1338 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1338)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+3440) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+3424) 
,  
*(i4*)(intptr_t)(ws+3432) 
,  
(+438)
); 



	i8 v1339 = (i8)(intptr_t)(ws+3440);
	i4 v1340 = *(i4*)(intptr_t)v1339;
	i8 v1341 = (i8)(intptr_t)(ws+3416);
	i8 v1342 = *(i8*)(intptr_t)v1341;
	*(i4*)(intptr_t)v1342 = v1340;

	i8 v1343 = (i8)(intptr_t)(ws+3440);
	i4 v1344 = *(i4*)(intptr_t)v1343;
	i4 v1345 = (i4)+0;
	if ((s4)v1344<(s4)v1345) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+3436) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1346 = (i1)+0;
	i8 v1347 = (i8)(intptr_t)(ws+3436);
	*(i1*)(intptr_t)v1347 = v1346;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+3392 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1348 = (i8)(intptr_t)(ws+3392);
	i8 v1349 = *(i8*)(intptr_t)v1348;
	*(i8*)(intptr_t)(ws+3416) = v1349;
	i8 v1350 = (i8)(intptr_t)(ws+3400);
	i8 v1351 = *(i8*)(intptr_t)v1350;
	*(i8*)(intptr_t)(ws+3424) = v1351;
	i4 v1352 = (i4)+0;
	*(i4*)(intptr_t)(ws+3432) = v1352;
	i8 v1353 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1353)();

	i1 v1354 = *(i1*)(intptr_t)(ws+3436);
	i8 v1355 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v1355 = v1354;

	i8 v1356 = (i8)(intptr_t)(ws+3409);
	i1 v1357 = *(i1*)(intptr_t)v1356;
	i8 v1358 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v1358 = v1357;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+3288 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1370 = (i8)(intptr_t)(ws+3288);
	i8 v1371 = *(i8*)(intptr_t)v1370;
	*(i8*)(intptr_t)(ws+3416) = v1371;
	i8 v1372 = (i8)(intptr_t)(ws+3296);
	i8 v1373 = *(i8*)(intptr_t)v1372;
	*(i8*)(intptr_t)(ws+3424) = v1373;
	i4 v1374 = (i4)+578;
	*(i4*)(intptr_t)(ws+3432) = v1374;
	i8 v1375 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1375)();

	i1 v1376 = *(i1*)(intptr_t)(ws+3436);
	i8 v1377 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v1377 = v1376;

	i8 v1378 = (i8)(intptr_t)(ws+3305);
	i1 v1379 = *(i1*)(intptr_t)v1378;
	i8 v1380 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v1380 = v1379;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+3392 length ws+16
void f56_FCBClose(void) {

	i8 v1381 = (i8)(intptr_t)(ws+3392);
	i8 v1382 = *(i8*)(intptr_t)v1381;
	*(i8*)(intptr_t)(ws+3648) = v1382;
	i8 v1383 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1383)();

	i8 v1384 = (i8)(intptr_t)(ws+3392);
	i8 v1385 = *(i8*)(intptr_t)v1384;
	i4 v1386 = *(i4*)(intptr_t)v1385;
	i8 v1387 = (i8)(intptr_t)(ws+3404);
	*(i4*)(intptr_t)v1387 = v1386;


	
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

	i8 v1463 = (i8)(intptr_t)(ws+3536);
	i8 v1464 = *(i8*)(intptr_t)v1463;
	*(i8*)(intptr_t)(ws+3592) = v1464;
	i8 v1465 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1465)();

	i8 v1466 = *(i8*)(intptr_t)(ws+3600);
	i8 v1467 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v1467 = v1466;

	i8 v1468 = (i8)(intptr_t)(ws+3552);
	i8 v1469 = *(i8*)(intptr_t)v1468;
	i8 v1470 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v1470 = v1469;

	i8 v1471 = (i8)(intptr_t)(ws+3560);
	i8 v1472 = *(i8*)(intptr_t)v1471;
	i8 v1473 = (0U+v1472)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3672) = v1473;
	i8 v1474 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1474)();

	i8 v1475 = *(i8*)(intptr_t)(ws+3680);
	i8 v1476 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v1476 = v1475;

	i8 v1477 = (i8)(intptr_t)(ws+3568);
	i8 v1478 = *(i8*)(intptr_t)v1477;
	i8 v1479 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1479 = v1478;

	i8 v1480 = (i8)(intptr_t)(ws+3544);
	i8 v1481 = *(i8*)(intptr_t)v1480;
	i8 v1482 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1482 = v1481;

	i1 v1483 = (i1)+91;
	i8 v1484 = (i8)(intptr_t)(ws+3576);
	i8 v1485 = *(i8*)(intptr_t)v1484;
	*(i1*)(intptr_t)v1485 = v1483;

	i8 v1486 = (i8)(intptr_t)(ws+3576);
	i8 v1487 = *(i8*)(intptr_t)v1486;
	i8 v1488 = (0U+v1487)+(i8)(+1);
	i8 v1489 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1489 = v1488;

	i8 v1490 = (i8)(intptr_t)(ws+3536);
	i8 v1491 = *(i8*)(intptr_t)v1490;
	*(i8*)(intptr_t)(ws+3584) = v1491;
	i8 v1492 = (i8)(intptr_t)(ws+3560);
	i8 v1493 = *(i8*)(intptr_t)v1492;
	*(i8*)(intptr_t)(ws+3592) = v1493;
	i8 v1494 = (i8)(intptr_t)(ws+3576);
	i8 v1495 = *(i8*)(intptr_t)v1494;
	*(i8*)(intptr_t)(ws+3600) = v1495;
	i8 v1496 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1496)();

	i8 v1497 = (i8)(intptr_t)(ws+3576);
	i8 v1498 = *(i8*)(intptr_t)v1497;
	i8 v1499 = (i8)(intptr_t)(ws+3560);
	i8 v1500 = *(i8*)(intptr_t)v1499;
	i8 v1501 = (0U+v1498)+v1500;
	i8 v1502 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1502 = v1501;

	i1 v1503 = (i1)+93;
	i8 v1504 = (i8)(intptr_t)(ws+3576);
	i8 v1505 = *(i8*)(intptr_t)v1504;
	*(i1*)(intptr_t)v1505 = v1503;

	i8 v1506 = (i8)(intptr_t)(ws+3576);
	i8 v1507 = *(i8*)(intptr_t)v1506;
	i8 v1508 = (0U+v1507)+(i8)(+1);
	i8 v1509 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1509 = v1508;

	i1 v1510 = (i1)+0;
	i8 v1511 = (i8)(intptr_t)(ws+3576);
	i8 v1512 = *(i8*)(intptr_t)v1511;
	*(i1*)(intptr_t)v1512 = v1510;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// StrDupArrayed workspace at ws+3456 length ws+56
void f72_StrDupArrayed(void) {

	i8 v1513 = (i8)(intptr_t)(ws+3456);
	i8 v1514 = *(i8*)(intptr_t)v1513;
	*(i8*)(intptr_t)(ws+3592) = v1514;
	i8 v1515 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1515)();

	i8 v1516 = *(i8*)(intptr_t)(ws+3600);
	i8 v1517 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1517 = v1516;

	i8 v1518 = (i8)(intptr_t)(ws+3480);
	i8 v1519 = *(i8*)(intptr_t)v1518;
	i8 v1520 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1520 = v1519;

	i8 v1521 = (i8)(intptr_t)(ws+3488);
	i8 v1522 = *(i8*)(intptr_t)v1521;
	i8 v1523 = (0U+v1522)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3672) = v1523;
	i8 v1524 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1524)();

	i8 v1525 = *(i8*)(intptr_t)(ws+3680);
	i8 v1526 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1526 = v1525;

	i8 v1527 = (i8)(intptr_t)(ws+3496);
	i8 v1528 = *(i8*)(intptr_t)v1527;
	i8 v1529 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v1529 = v1528;

	i8 v1530 = (i8)(intptr_t)(ws+3472);
	i8 v1531 = *(i8*)(intptr_t)v1530;
	i8 v1532 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1532 = v1531;

	i8 v1533 = (i8)(intptr_t)(ws+3456);
	i8 v1534 = *(i8*)(intptr_t)v1533;
	*(i8*)(intptr_t)(ws+3584) = v1534;
	i8 v1535 = (i8)(intptr_t)(ws+3488);
	i8 v1536 = *(i8*)(intptr_t)v1535;
	*(i8*)(intptr_t)(ws+3592) = v1536;
	i8 v1537 = (i8)(intptr_t)(ws+3504);
	i8 v1538 = *(i8*)(intptr_t)v1537;
	*(i8*)(intptr_t)(ws+3600) = v1538;
	i8 v1539 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1539)();

	i8 v1540 = (i8)(intptr_t)(ws+3504);
	i8 v1541 = *(i8*)(intptr_t)v1540;
	i8 v1542 = (i8)(intptr_t)(ws+3488);
	i8 v1543 = *(i8*)(intptr_t)v1542;
	i8 v1544 = (0U+v1541)+v1543;
	i8 v1545 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1545 = v1544;

	i1 v1546 = (i1)+91;
	i8 v1547 = (i8)(intptr_t)(ws+3504);
	i8 v1548 = *(i8*)(intptr_t)v1547;
	*(i1*)(intptr_t)v1548 = v1546;

	i8 v1549 = (i8)(intptr_t)(ws+3504);
	i8 v1550 = *(i8*)(intptr_t)v1549;
	i8 v1551 = (0U+v1550)+(i8)(+1);
	i8 v1552 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1552 = v1551;

	i1 v1553 = (i1)+93;
	i8 v1554 = (i8)(intptr_t)(ws+3504);
	i8 v1555 = *(i8*)(intptr_t)v1554;
	*(i1*)(intptr_t)v1555 = v1553;

	i8 v1556 = (i8)(intptr_t)(ws+3504);
	i8 v1557 = *(i8*)(intptr_t)v1556;
	i8 v1558 = (0U+v1557)+(i8)(+1);
	i8 v1559 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1559 = v1558;

	i1 v1560 = (i1)+0;
	i8 v1561 = (i8)(intptr_t)(ws+3504);
	i8 v1562 = *(i8*)(intptr_t)v1561;
	*(i1*)(intptr_t)v1562 = v1560;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// InternalStrDup workspace at ws+3472 length ws+40
void f73_InternalStrDup(void) {

	i8 v1563 = (i8)(intptr_t)(ws+3472);
	i8 v1564 = *(i8*)(intptr_t)v1563;
	*(i8*)(intptr_t)(ws+3592) = v1564;
	i8 v1565 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1565)();

	i8 v1566 = *(i8*)(intptr_t)(ws+3600);
	i8 v1567 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1567 = v1566;

	i8 v1568 = (i8)(intptr_t)(ws+3488);
	i8 v1569 = *(i8*)(intptr_t)v1568;
	i8 v1570 = (0U+v1569)+(i8)(+1);
	i8 v1571 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1571 = v1570;

	i8 v1572 = (i8)(intptr_t)(ws+3496);
	i8 v1573 = *(i8*)(intptr_t)v1572;
	*(i8*)(intptr_t)(ws+3672) = v1573;
	i8 v1574 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1574)();

	i8 v1575 = *(i8*)(intptr_t)(ws+3680);
	i8 v1576 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1576 = v1575;

	i8 v1577 = (i8)(intptr_t)(ws+3504);
	i8 v1578 = *(i8*)(intptr_t)v1577;
	i8 v1579 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1579 = v1578;

	i8 v1580 = (i8)(intptr_t)(ws+3472);
	i8 v1581 = *(i8*)(intptr_t)v1580;
	*(i8*)(intptr_t)(ws+3584) = v1581;
	i8 v1582 = (i8)(intptr_t)(ws+3496);
	i8 v1583 = *(i8*)(intptr_t)v1582;
	*(i8*)(intptr_t)(ws+3592) = v1583;
	i8 v1584 = (i8)(intptr_t)(ws+3480);
	i8 v1585 = *(i8*)(intptr_t)v1584;
	*(i8*)(intptr_t)(ws+3600) = v1585;
	i8 v1586 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1586)();

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewSymbol workspace at ws+3576 length ws+16
void f65_AllocNewSymbol(void) {

	i8 v1589 = (i8)(intptr_t)(ws+240);
	i8 v1590 = *(i8*)(intptr_t)v1589;
	i8 v1591 = (i8)+0;
	if (v1590==v1591) goto c01_0170; else goto c01_016f;

c01_016f:;

	i8 v1592 = (i8)(intptr_t)(ws+240);
	i8 v1593 = *(i8*)(intptr_t)v1592;
	i8 v1594 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1594 = v1593;

	i8 v1595 = (i8)(intptr_t)(ws+240);
	i8 v1596 = *(i8*)(intptr_t)v1595;
	i8 v1597 = (0U+v1596)+(i8)(+24);
	i8 v1598 = *(i8*)(intptr_t)v1597;
	i8 v1599 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1599 = v1598;

	i8 v1600 = (i8)(intptr_t)(ws+3576);
	i8 v1601 = *(i8*)(intptr_t)v1600;
	*(i8*)(intptr_t)(ws+3800) = v1601;
	i1 v1602 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v1602;
	i8 v1603 = (i8)+33;
	*(i8*)(intptr_t)(ws+3816) = v1603;
	i8 v1604 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1604)();

	goto c01_016c;

c01_0170:;

	i8 v1605 = (i8)+33;
	*(i8*)(intptr_t)(ws+3672) = v1605;
	i8 v1606 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1606)();

	i8 v1607 = *(i8*)(intptr_t)(ws+3680);
	i8 v1608 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1608 = v1607;

	i8 v1609 = (i8)(intptr_t)(ws+3584);
	i8 v1610 = *(i8*)(intptr_t)v1609;
	i8 v1611 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1611 = v1610;

c01_016c:;

}

// FreeSymbol workspace at ws+3472 length ws+8
void f66_FreeSymbol(void) {

	i8 v1612 = (i8)(intptr_t)(ws+240);
	i8 v1613 = *(i8*)(intptr_t)v1612;
	i8 v1614 = (i8)(intptr_t)(ws+3472);
	i8 v1615 = *(i8*)(intptr_t)v1614;
	i8 v1616 = (0U+v1615)+(i8)(+24);
	*(i8*)(intptr_t)v1616 = v1613;

	i8 v1617 = (i8)(intptr_t)(ws+3472);
	i8 v1618 = *(i8*)(intptr_t)v1617;
	i8 v1619 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1619 = v1618;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewType workspace at ws+3536 length ws+16
void f67_AllocNewType(void) {

	i8 v1622 = (i8)(intptr_t)(ws+248);
	i8 v1623 = *(i8*)(intptr_t)v1622;
	i8 v1624 = (i8)+0;
	if (v1623==v1624) goto c01_0175; else goto c01_0174;

c01_0174:;

	i8 v1625 = (i8)(intptr_t)(ws+248);
	i8 v1626 = *(i8*)(intptr_t)v1625;
	i8 v1627 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1627 = v1626;

	i8 v1628 = (i8)(intptr_t)(ws+248);
	i8 v1629 = *(i8*)(intptr_t)v1628;
	i8 v1630 = (0U+v1629)+(i8)(+40);
	i8 v1631 = *(i8*)(intptr_t)v1630;
	i8 v1632 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1632 = v1631;

	i8 v1633 = (i8)(intptr_t)(ws+3536);
	i8 v1634 = *(i8*)(intptr_t)v1633;
	*(i8*)(intptr_t)(ws+3800) = v1634;
	i1 v1635 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v1635;
	i8 v1636 = (i8)+54;
	*(i8*)(intptr_t)(ws+3816) = v1636;
	i8 v1637 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1637)();

	goto c01_0171;

c01_0175:;

	i8 v1638 = (i8)+54;
	*(i8*)(intptr_t)(ws+3672) = v1638;
	i8 v1639 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1639)();

	i8 v1640 = *(i8*)(intptr_t)(ws+3680);
	i8 v1641 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1641 = v1640;

	i8 v1642 = (i8)(intptr_t)(ws+3544);
	i8 v1643 = *(i8*)(intptr_t)v1642;
	i8 v1644 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1644 = v1643;

c01_0171:;

}

// FreeType workspace at ws+3472 length ws+8
void f68_FreeType(void) {

	i8 v1645 = (i8)(intptr_t)(ws+248);
	i8 v1646 = *(i8*)(intptr_t)v1645;
	i8 v1647 = (i8)(intptr_t)(ws+3472);
	i8 v1648 = *(i8*)(intptr_t)v1647;
	i8 v1649 = (0U+v1648)+(i8)(+40);
	*(i8*)(intptr_t)v1649 = v1646;

	i8 v1650 = (i8)(intptr_t)(ws+3472);
	i8 v1651 = *(i8*)(intptr_t)v1650;
	i8 v1652 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1652 = v1651;

}
	void f34_RawAlloc(void);
	void f37_Free(void);
	void f37_Free(void);
	void f74_PurgeAllFreeNodes(void);
	void f34_RawAlloc(void);
const i1 c01_s0009[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// InternalAlloc workspace at ws+3672 length ws+32
void f70_InternalAlloc(void) {

	i8 v1653 = (i8)(intptr_t)(ws+3672);
	i8 v1654 = *(i8*)(intptr_t)v1653;
	*(i8*)(intptr_t)(ws+3704) = v1654;
	i8 v1655 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1655)();

	i8 v1656 = *(i8*)(intptr_t)(ws+3712);
	i8 v1657 = (i8)(intptr_t)(ws+3688);
	*(i8*)(intptr_t)v1657 = v1656;

	i8 v1658 = (i8)(intptr_t)(ws+3688);
	i8 v1659 = *(i8*)(intptr_t)v1658;
	i8 v1660 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1660 = v1659;

	i8 v1661 = (i8)(intptr_t)(ws+3680);
	i8 v1662 = *(i8*)(intptr_t)v1661;
	i8 v1663 = (i8)+0;
	if (v1662==v1663) goto c01_0179; else goto c01_017a;

c01_0179:;

c01_017b:;

	i8 v1664 = (i8)(intptr_t)(ws+240);
	i8 v1665 = *(i8*)(intptr_t)v1664;
	i8 v1666 = (i8)+0;
	if (v1665==v1666) goto c01_0180; else goto c01_017f;

c01_017f:;

	i8 v1667 = (i8)(intptr_t)(ws+240);
	i8 v1668 = *(i8*)(intptr_t)v1667;
	i8 v1669 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1669 = v1668;

	i8 v1670 = (i8)(intptr_t)(ws+240);
	i8 v1671 = *(i8*)(intptr_t)v1670;
	i8 v1672 = (0U+v1671)+(i8)(+24);
	i8 v1673 = *(i8*)(intptr_t)v1672;
	i8 v1674 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1674 = v1673;

	i8 v1675 = (i8)(intptr_t)(ws+3680);
	i8 v1676 = *(i8*)(intptr_t)v1675;
	*(i8*)(intptr_t)(ws+3712) = v1676;
	i8 v1677 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1677)();

	goto c01_017b;

c01_0180:;

c01_0181:;

	i8 v1678 = (i8)(intptr_t)(ws+248);
	i8 v1679 = *(i8*)(intptr_t)v1678;
	i8 v1680 = (i8)+0;
	if (v1679==v1680) goto c01_0186; else goto c01_0185;

c01_0185:;

	i8 v1681 = (i8)(intptr_t)(ws+248);
	i8 v1682 = *(i8*)(intptr_t)v1681;
	i8 v1683 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1683 = v1682;

	i8 v1684 = (i8)(intptr_t)(ws+248);
	i8 v1685 = *(i8*)(intptr_t)v1684;
	i8 v1686 = (0U+v1685)+(i8)(+40);
	i8 v1687 = *(i8*)(intptr_t)v1686;
	i8 v1688 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1688 = v1687;

	i8 v1689 = (i8)(intptr_t)(ws+3680);
	i8 v1690 = *(i8*)(intptr_t)v1689;
	*(i8*)(intptr_t)(ws+3712) = v1690;
	i8 v1691 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1691)();

	goto c01_0181;

c01_0186:;

	i8 v1692 = (i8)(intptr_t)(f74_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1692)();

	i8 v1693 = (i8)(intptr_t)(ws+3672);
	i8 v1694 = *(i8*)(intptr_t)v1693;
	*(i8*)(intptr_t)(ws+3704) = v1694;
	i8 v1695 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1695)();

	i8 v1696 = *(i8*)(intptr_t)(ws+3712);
	i8 v1697 = (i8)(intptr_t)(ws+3696);
	*(i8*)(intptr_t)v1697 = v1696;

	i8 v1698 = (i8)(intptr_t)(ws+3696);
	i8 v1699 = *(i8*)(intptr_t)v1698;
	i8 v1700 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1700 = v1699;

	i8 v1701 = (i8)(intptr_t)(ws+3680);
	i8 v1702 = *(i8*)(intptr_t)v1701;
	i8 v1703 = (i8)+0;
	if (v1702==v1703) goto c01_018a; else goto c01_018b;

c01_018a:;

	i8 v1704 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+3728) = v1704;
	i8 v1705 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1705)();

	i8 v1706 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1706)();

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

// StartError workspace at ws+3688 length ws+0
void f75_StartError(void) {

	i8 v1715 = (i8)(intptr_t)c01_s0031;
	*(i8*)(intptr_t)(ws+3728) = v1715;
	i8 v1716 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1716)();

	i8 v1717 = (i8)(intptr_t)(ws+264);
	i8 v1718 = *(i8*)(intptr_t)v1717;
	i8 v1719 = (i8)+0;
	if (v1718==v1719) goto c01_0192; else goto c01_0193;

c01_0192:;

	i8 v1720 = (i8)(intptr_t)c01_s0032;
	*(i8*)(intptr_t)(ws+3728) = v1720;
	i8 v1721 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1721)();

	goto c01_018f;

c01_0193:;

	i8 v1722 = (i8)(intptr_t)(ws+264);
	i8 v1723 = *(i8*)(intptr_t)v1722;
	i8 v1724 = (0U+v1723)+(i8)(+8);
	i8 v1725 = *(i8*)(intptr_t)v1724;
	*(i8*)(intptr_t)(ws+3728) = v1725;
	i8 v1726 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1726)();

	i8 v1727 = (i8)(intptr_t)c01_s0033;
	*(i8*)(intptr_t)(ws+3728) = v1727;
	i8 v1728 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1728)();

	i8 v1729 = (i8)(intptr_t)(ws+264);
	i8 v1730 = *(i8*)(intptr_t)v1729;
	i8 v1731 = (0U+v1730)+(i8)(+16);
	i2 v1732 = *(i2*)(intptr_t)v1731;
	*(i2*)(intptr_t)(ws+3688) = v1732;
	i8 v1733 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1733)();

c01_018f:;

	i8 v1734 = (i8)(intptr_t)c01_s0034;
	*(i8*)(intptr_t)(ws+3728) = v1734;
	i8 v1735 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1735)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+3688 length ws+0
void f76_EndError(void) {

	i8 v1736 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1736)();

	i8 v1737 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1737)();

}
	void f75_StartError(void);
	void f11_print(void);
	void f76_EndError(void);

// SimpleError workspace at ws+3680 length ws+8
void f77_SimpleError(void) {

	i8 v1738 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1738)();

	i8 v1739 = (i8)(intptr_t)(ws+3680);
	i8 v1740 = *(i8*)(intptr_t)v1739;
	*(i8*)(intptr_t)(ws+3728) = v1740;
	i8 v1741 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1741)();

	i8 v1742 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1742)();

}
	void f70_InternalAlloc(void);

// LexerAddIncludePath workspace at ws+3288 length ws+24
void f78_LexerAddIncludePath(void) {

	i8 v1743 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v1743;
	i8 v1744 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1744)();

	i8 v1745 = *(i8*)(intptr_t)(ws+3680);
	i8 v1746 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v1746 = v1745;

	i8 v1747 = (i8)(intptr_t)(ws+3296);
	i8 v1748 = *(i8*)(intptr_t)v1747;
	i8 v1749 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1749 = v1748;

	i8 v1750 = (i8)(intptr_t)(ws+256);
	i8 v1751 = *(i8*)(intptr_t)v1750;
	i8 v1752 = (i8)(intptr_t)(ws+3304);
	i8 v1753 = *(i8*)(intptr_t)v1752;
	*(i8*)(intptr_t)v1753 = v1751;

	i8 v1754 = (i8)(intptr_t)(ws+3288);
	i8 v1755 = *(i8*)(intptr_t)v1754;
	i8 v1756 = (i8)(intptr_t)(ws+3304);
	i8 v1757 = *(i8*)(intptr_t)v1756;
	i8 v1758 = (0U+v1757)+(i8)(+8);
	*(i8*)(intptr_t)v1758 = v1755;

	i8 v1759 = (i8)(intptr_t)(ws+3304);
	i8 v1760 = *(i8*)(intptr_t)v1759;
	i8 v1761 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1761 = v1760;

}
const i1 c01_s0035[] = { 0x20,0x20,0 };
	void f11_print(void);

// LexerPrintSpaces workspace at ws+3376 length ws+1
void f79_LexerPrintSpaces(void) {

	i8 v1764 = (i8)(intptr_t)(ws+934);
	i1 v1765 = *(i1*)(intptr_t)v1764;
	i8 v1766 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1766 = v1765;

c01_0194:;

	i8 v1767 = (i8)(intptr_t)(ws+3376);
	i1 v1768 = *(i1*)(intptr_t)v1767;
	i1 v1769 = (i1)+0;
	if (v1768==v1769) goto c01_0199; else goto c01_0198;

c01_0198:;

	i8 v1770 = (i8)(intptr_t)c01_s0035;
	*(i8*)(intptr_t)(ws+3728) = v1770;
	i8 v1771 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1771)();

	i8 v1772 = (i8)(intptr_t)(ws+3376);
	i1 v1773 = *(i1*)(intptr_t)v1772;
	i1 v1774 = (0U+v1773)+(i1)(-1);
	i8 v1775 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1775 = v1774;

	goto c01_0194;

c01_0199:;

}
	void f53_FCBOpenIn(void);
	void f51_FCBSeek(void);

// lexer_i_open workspace at ws+3376 length ws+10
void f80_lexer_i_open(void) {

	i8 v1776 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1776;
	i8 v1777 = (i8)(intptr_t)(ws+3376);
	i8 v1778 = *(i8*)(intptr_t)v1777;
	i8 v1779 = (0U+v1778)+(i8)(+8);
	i8 v1780 = *(i8*)(intptr_t)v1779;
	*(i8*)(intptr_t)(ws+3400) = v1780;
	i8 v1781 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v1781)();

	i1 v1782 = *(i1*)(intptr_t)(ws+3408);
	i8 v1783 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v1783 = v1782;

	i8 v1784 = (i8)(intptr_t)(ws+3385);
	i1 v1785 = *(i1*)(intptr_t)v1784;
	i1 v1786 = (i1)+0;
	if (v1785==v1786) goto c01_019d; else goto c01_019e;

c01_019d:;

	i8 v1787 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1787;
	i8 v1788 = (i8)(intptr_t)(ws+3376);
	i8 v1789 = *(i8*)(intptr_t)v1788;
	i8 v1790 = (0U+v1789)+(i8)(+20);
	i4 v1791 = *(i4*)(intptr_t)v1790;
	*(i4*)(intptr_t)(ws+3400) = v1791;
	i8 v1792 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v1792)();

	i1 v1793 = (i1)+0;
	i8 v1794 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1794 = v1793;

	goto c01_019a;

c01_019e:;

	i1 v1795 = (i1)+1;
	i8 v1796 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1796 = v1795;

c01_019a:;

}
	void f49_FCBPos(void);
	void f56_FCBClose(void);

// lexer_i_close workspace at ws+3376 length ws+14
void f81_lexer_i_close(void) {

	i8 v1797 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1797;
	i8 v1798 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v1798)();

	i4 v1799 = *(i4*)(intptr_t)(ws+3400);
	i8 v1800 = (i8)(intptr_t)(ws+3384);
	*(i4*)(intptr_t)v1800 = v1799;

	i8 v1801 = (i8)(intptr_t)(ws+3384);
	i4 v1802 = *(i4*)(intptr_t)v1801;
	i8 v1803 = (i8)(intptr_t)(ws+3376);
	i8 v1804 = *(i8*)(intptr_t)v1803;
	i8 v1805 = (0U+v1804)+(i8)(+20);
	*(i4*)(intptr_t)v1805 = v1802;

	i8 v1806 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1806;
	i8 v1807 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1807)();

	i1 v1808 = *(i1*)(intptr_t)(ws+3400);
	i8 v1809 = (i8)(intptr_t)(ws+3388);
	*(i1*)(intptr_t)v1809 = v1808;

	i8 v1810 = (i8)(intptr_t)(ws+3388);
	i1 v1811 = *(i1*)(intptr_t)v1810;
	i8 v1812 = (i8)(intptr_t)(ws+3389);
	*(i1*)(intptr_t)v1812 = v1811;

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

	i8 v1813 = (i8)+24;
	*(i8*)(intptr_t)(ws+3672) = v1813;
	i8 v1814 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1814)();

	i8 v1815 = *(i8*)(intptr_t)(ws+3680);
	i8 v1816 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1816 = v1815;

	i8 v1817 = (i8)(intptr_t)(ws+3304);
	i8 v1818 = *(i8*)(intptr_t)v1817;
	i8 v1819 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1819 = v1818;

	i8 v1820 = (i8)(intptr_t)(ws+264);
	i8 v1821 = *(i8*)(intptr_t)v1820;
	i8 v1822 = (i8)(intptr_t)(ws+3312);
	i8 v1823 = *(i8*)(intptr_t)v1822;
	*(i8*)(intptr_t)v1823 = v1821;

	i2 v1824 = (i2)+1;
	i8 v1825 = (i8)(intptr_t)(ws+3312);
	i8 v1826 = *(i8*)(intptr_t)v1825;
	i8 v1827 = (0U+v1826)+(i8)(+16);
	*(i2*)(intptr_t)v1827 = v1824;

	i8 v1828 = (i8)(intptr_t)(ws+264);
	i8 v1829 = *(i8*)(intptr_t)v1828;
	i8 v1830 = (i8)+0;
	if (v1829==v1830) goto c01_01a3; else goto c01_01a2;

c01_01a2:;

	i8 v1831 = (i8)(intptr_t)(ws+264);
	i8 v1832 = *(i8*)(intptr_t)v1831;
	*(i8*)(intptr_t)(ws+3376) = v1832;
	i8 v1833 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1833)();

c01_01a3:;

c01_019f:;

	i8 v1834 = (i8)(intptr_t)(ws+256);
	i8 v1835 = *(i8*)(intptr_t)v1834;
	i8 v1836 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1836 = v1835;

	i8 v1837 = (i8)(intptr_t)(ws+3296);
	i8 v1838 = *(i8*)(intptr_t)v1837;
	*(i8*)(intptr_t)(ws+3592) = v1838;
	i8 v1839 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1839)();

	i8 v1840 = *(i8*)(intptr_t)(ws+3600);
	i8 v1841 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1841 = v1840;

	i8 v1842 = (i8)(intptr_t)(ws+3328);
	i8 v1843 = *(i8*)(intptr_t)v1842;
	i8 v1844 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v1844 = v1843;

c01_01a4:;

	i8 v1845 = (i8)(intptr_t)(ws+3320);
	i8 v1846 = *(i8*)(intptr_t)v1845;
	i8 v1847 = (i8)+0;
	if (v1846==v1847) goto c01_01a9; else goto c01_01a8;

c01_01a8:;

	i8 v1848 = (i8)(intptr_t)(ws+3320);
	i8 v1849 = *(i8*)(intptr_t)v1848;
	i8 v1850 = (0U+v1849)+(i8)(+8);
	i8 v1851 = *(i8*)(intptr_t)v1850;
	*(i8*)(intptr_t)(ws+3592) = v1851;
	i8 v1852 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1852)();

	i8 v1853 = *(i8*)(intptr_t)(ws+3600);
	i8 v1854 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v1854 = v1853;

	i8 v1855 = (i8)(intptr_t)(ws+3344);
	i8 v1856 = *(i8*)(intptr_t)v1855;
	i8 v1857 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)v1857 = v1856;

	i8 v1858 = (i8)(intptr_t)(ws+3336);
	i8 v1859 = *(i8*)(intptr_t)v1858;
	i8 v1860 = (i8)(intptr_t)(ws+3352);
	i8 v1861 = *(i8*)(intptr_t)v1860;
	i8 v1862 = (0U+v1859)+v1861;
	i8 v1863 = (0U+v1862)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3672) = v1863;
	i8 v1864 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1864)();

	i8 v1865 = *(i8*)(intptr_t)(ws+3680);
	i8 v1866 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v1866 = v1865;

	i8 v1867 = (i8)(intptr_t)(ws+3360);
	i8 v1868 = *(i8*)(intptr_t)v1867;
	i8 v1869 = (i8)(intptr_t)(ws+3312);
	i8 v1870 = *(i8*)(intptr_t)v1869;
	i8 v1871 = (0U+v1870)+(i8)(+8);
	*(i8*)(intptr_t)v1871 = v1868;

	i8 v1872 = (i8)(intptr_t)(ws+3320);
	i8 v1873 = *(i8*)(intptr_t)v1872;
	i8 v1874 = (0U+v1873)+(i8)(+8);
	i8 v1875 = *(i8*)(intptr_t)v1874;
	*(i8*)(intptr_t)(ws+3584) = v1875;
	i8 v1876 = (i8)(intptr_t)(ws+3352);
	i8 v1877 = *(i8*)(intptr_t)v1876;
	*(i8*)(intptr_t)(ws+3592) = v1877;
	i8 v1878 = (i8)(intptr_t)(ws+3312);
	i8 v1879 = *(i8*)(intptr_t)v1878;
	i8 v1880 = (0U+v1879)+(i8)(+8);
	i8 v1881 = *(i8*)(intptr_t)v1880;
	*(i8*)(intptr_t)(ws+3600) = v1881;
	i8 v1882 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1882)();

	i8 v1883 = (i8)(intptr_t)(ws+3296);
	i8 v1884 = *(i8*)(intptr_t)v1883;
	*(i8*)(intptr_t)(ws+3584) = v1884;
	i8 v1885 = (i8)(intptr_t)(ws+3336);
	i8 v1886 = *(i8*)(intptr_t)v1885;
	i8 v1887 = (0U+v1886)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3592) = v1887;
	i8 v1888 = (i8)(intptr_t)(ws+3312);
	i8 v1889 = *(i8*)(intptr_t)v1888;
	i8 v1890 = (0U+v1889)+(i8)(+8);
	i8 v1891 = *(i8*)(intptr_t)v1890;
	i8 v1892 = (i8)(intptr_t)(ws+3352);
	i8 v1893 = *(i8*)(intptr_t)v1892;
	i8 v1894 = (0U+v1891)+v1893;
	*(i8*)(intptr_t)(ws+3600) = v1894;
	i8 v1895 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1895)();

	i8 v1896 = (i8)(intptr_t)(ws+3312);
	i8 v1897 = *(i8*)(intptr_t)v1896;
	*(i8*)(intptr_t)(ws+3376) = v1897;
	i8 v1898 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v1898)();

	i1 v1899 = *(i1*)(intptr_t)(ws+3384);
	i8 v1900 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1900 = v1899;

	i8 v1901 = (i8)(intptr_t)(ws+3368);
	i1 v1902 = *(i1*)(intptr_t)v1901;
	i1 v1903 = (i1)+0;
	if (v1902==v1903) goto c01_01ad; else goto c01_01ae;

c01_01ad:;

	i8 v1904 = (i8)(intptr_t)(ws+934);
	i1 v1905 = *(i1*)(intptr_t)v1904;
	i1 v1906 = (0U+v1905)+(i1)(+1);
	i8 v1907 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1907 = v1906;

	i8 v1908 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v1908)();

	i8 v1909 = (i8)(intptr_t)c01_s0036;
	*(i8*)(intptr_t)(ws+3728) = v1909;
	i8 v1910 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1910)();

	i8 v1911 = (i8)(intptr_t)(ws+3312);
	i8 v1912 = *(i8*)(intptr_t)v1911;
	i8 v1913 = (0U+v1912)+(i8)(+8);
	i8 v1914 = *(i8*)(intptr_t)v1913;
	*(i8*)(intptr_t)(ws+3728) = v1914;
	i8 v1915 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1915)();

	i8 v1916 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1916)();

	i8 v1917 = (i8)(intptr_t)(ws+3312);
	i8 v1918 = *(i8*)(intptr_t)v1917;
	i8 v1919 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1919 = v1918;

	return;

c01_01ae:;

c01_01aa:;

	i8 v1920 = (i8)(intptr_t)(ws+3312);
	i8 v1921 = *(i8*)(intptr_t)v1920;
	i8 v1922 = (0U+v1921)+(i8)(+8);
	i8 v1923 = *(i8*)(intptr_t)v1922;
	*(i8*)(intptr_t)(ws+3712) = v1923;
	i8 v1924 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1924)();

	i8 v1925 = (i8)(intptr_t)(ws+3320);
	i8 v1926 = *(i8*)(intptr_t)v1925;
	i8 v1927 = *(i8*)(intptr_t)v1926;
	i8 v1928 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1928 = v1927;

	goto c01_01a4;

c01_01a9:;

	i8 v1929 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1929)();

	i8 v1930 = (i8)(intptr_t)c01_s0037;
	*(i8*)(intptr_t)(ws+3728) = v1930;
	i8 v1931 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1931)();

	i8 v1932 = (i8)(intptr_t)(ws+3296);
	i8 v1933 = *(i8*)(intptr_t)v1932;
	*(i8*)(intptr_t)(ws+3728) = v1933;
	i8 v1934 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1934)();

	i8 v1935 = (i8)(intptr_t)c01_s0038;
	*(i8*)(intptr_t)(ws+3728) = v1935;
	i8 v1936 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1936)();

	i8 v1937 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1937)();

}

// lexer_i_ctype workspace at ws+3320 length ws+3
void f84_lexer_i_ctype(void) {

	i8 v1938 = (i8)(intptr_t)(ws+3320);
	i1 v1939 = *(i1*)(intptr_t)v1938;
	i1 v1940 = (i1)+33;
	if (v1939<v1940) goto c01_01b5; else goto c01_01b6;

c01_01b6:;

	i1 v1941 = (i1)+127;
	i8 v1942 = (i8)(intptr_t)(ws+3320);
	i1 v1943 = *(i1*)(intptr_t)v1942;
	if (v1941<v1943) goto c01_01b5; else goto c01_01b4;

c01_01b4:;

	i8 v1944 = (i8)(intptr_t)((i1*)f2___main_s018c);
	i8 v1945 = (i8)(intptr_t)(ws+3320);
	i1 v1946 = *(i1*)(intptr_t)v1945;
	i1 v1947 = (0U+v1946)+(i1)(-33);
	i8 v1948 = v1947;
	i8 v1949 = (0U+v1944)+v1948;
	i1 v1950 = *(i1*)(intptr_t)v1949;
	i8 v1951 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v1951 = v1950;

	i8 v1952 = (i8)(intptr_t)(ws+3321);
	i1 v1953 = *(i1*)(intptr_t)v1952;
	i1 v1954 = (0U+v1953)&(i1)(+128);
	i1 v1955 = (i1)+0;
	if (v1954==v1955) goto c01_01bb; else goto c01_01ba;

c01_01ba:;

	i8 v1956 = (i8)(intptr_t)(ws+3321);
	i1 v1957 = *(i1*)(intptr_t)v1956;
	i1 v1958 = (0U+v1957)&(i1)(+127);
	i8 v1959 = (i8)(intptr_t)(ws+3322);
	*(i1*)(intptr_t)v1959 = v1958;

	i1 v1960 = (i1)+128;
	i8 v1961 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v1961 = v1960;

c01_01bb:;

c01_01b7:;

	goto c01_01af;

c01_01b5:;

	i1 v1962 = (i1)+0;
	i8 v1963 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v1963 = v1962;

	i1 v1964 = (i1)+0;
	i8 v1965 = (i8)(intptr_t)(ws+3322);
	*(i1*)(intptr_t)v1965 = v1964;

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

	i8 v1966 = (i8)(intptr_t)(ws+272);
	i1 v1967 = *(i1*)(intptr_t)v1966;
	i1 v1968 = (i1)+0;
	if (v1967==v1968) goto c01_01c0; else goto c01_01bf;

c01_01bf:;

	i8 v1969 = (i8)(intptr_t)(ws+272);
	i1 v1970 = *(i1*)(intptr_t)v1969;
	i8 v1971 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1971 = v1970;

	i1 v1972 = (i1)+0;
	i8 v1973 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1973 = v1972;

	return;

c01_01c0:;

c01_01bc:;

c01_01c1:;

	i8 v1974 = (i8)(intptr_t)(ws+264);
	i8 v1975 = *(i8*)(intptr_t)v1974;
	i8 v1976 = (i8)+0;
	if (v1975==v1976) goto c01_01c6; else goto c01_01c7;

c01_01c6:;

	i1 v1977 = (i1)+0;
	i8 v1978 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1978 = v1977;

	goto c01_01c2;

c01_01c7:;

c01_01c3:;

	i8 v1979 = (i8)(intptr_t)(ws+264);
	i8 v1980 = *(i8*)(intptr_t)v1979;
	i8 v1981 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1981 = v1980;

	i8 v1982 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3344) = v1982;
	i8 v1983 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1983)();

	i1 v1984 = *(i1*)(intptr_t)(ws+3352);
	i8 v1985 = (i8)(intptr_t)(ws+3336);
	*(i1*)(intptr_t)v1985 = v1984;

	i8 v1986 = (i8)(intptr_t)(ws+3336);
	i1 v1987 = *(i1*)(intptr_t)v1986;
	i8 v1988 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1988 = v1987;

	i8 v1989 = (i8)(intptr_t)(ws+3320);
	i1 v1990 = *(i1*)(intptr_t)v1989;
	i1 v1991 = (i1)+26;
	if (v1990==v1991) goto c01_01cb; else goto c01_01cc;

c01_01cb:;

	i1 v1992 = (i1)+0;
	i8 v1993 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1993 = v1992;

c01_01cc:;

c01_01c8:;

	i8 v1994 = (i8)(intptr_t)(ws+3320);
	i1 v1995 = *(i1*)(intptr_t)v1994;
	i1 v1996 = (i1)+0;
	if (v1995==v1996) goto c01_01d1; else goto c01_01d0;

c01_01d0:;

	goto c01_01c2;

c01_01d1:;

c01_01cd:;

	i8 v1997 = (i8)(intptr_t)(ws+3328);
	i8 v1998 = *(i8*)(intptr_t)v1997;
	i8 v1999 = *(i8*)(intptr_t)v1998;
	i8 v2000 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v2000 = v1999;

	i8 v2001 = (i8)(intptr_t)(ws+3328);
	i8 v2002 = *(i8*)(intptr_t)v2001;
	*(i8*)(intptr_t)(ws+3376) = v2002;
	i8 v2003 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v2003)();

	i8 v2004 = (i8)(intptr_t)(ws+3328);
	i8 v2005 = *(i8*)(intptr_t)v2004;
	*(i8*)(intptr_t)(ws+3712) = v2005;
	i8 v2006 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2006)();

	i8 v2007 = (i8)(intptr_t)(ws+264);
	i8 v2008 = *(i8*)(intptr_t)v2007;
	i8 v2009 = (i8)+0;
	if (v2008==v2009) goto c01_01d6; else goto c01_01d5;

c01_01d5:;

	i8 v2010 = (i8)(intptr_t)(ws+934);
	i1 v2011 = *(i1*)(intptr_t)v2010;
	i1 v2012 = (0U+v2011)+(i1)(-1);
	i8 v2013 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v2013 = v2012;

	i8 v2014 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v2014)();

	i8 v2015 = (i8)(intptr_t)c01_s0039;
	*(i8*)(intptr_t)(ws+3728) = v2015;
	i8 v2016 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2016)();

	i8 v2017 = (i8)(intptr_t)(ws+264);
	i8 v2018 = *(i8*)(intptr_t)v2017;
	i8 v2019 = (0U+v2018)+(i8)(+8);
	i8 v2020 = *(i8*)(intptr_t)v2019;
	*(i8*)(intptr_t)(ws+3728) = v2020;
	i8 v2021 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2021)();

	i8 v2022 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2022)();

	i8 v2023 = (i8)(intptr_t)(ws+264);
	i8 v2024 = *(i8*)(intptr_t)v2023;
	*(i8*)(intptr_t)(ws+3376) = v2024;
	i8 v2025 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v2025)();

	i1 v2026 = *(i1*)(intptr_t)(ws+3384);
	i8 v2027 = (i8)(intptr_t)(ws+3337);
	*(i1*)(intptr_t)v2027 = v2026;

	i8 v2028 = (i8)(intptr_t)(ws+3337);
	i1 v2029 = *(i1*)(intptr_t)v2028;
	i1 v2030 = (i1)+0;
	if (v2029==v2030) goto c01_01db; else goto c01_01da;

c01_01da:;

	i8 v2031 = (i8)(intptr_t)c01_s003a;
	*(i8*)(intptr_t)(ws+3680) = v2031;
	i8 v2032 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2032)();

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

	i8 v2033 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2033)();

	i8 v2034 = (i8)(intptr_t)c01_s003b;
	*(i8*)(intptr_t)(ws+3728) = v2034;
	i8 v2035 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2035)();

	i8 v2036 = (i8)(intptr_t)(ws+3288);
	i1 v2037 = *(i1*)(intptr_t)v2036;
	*(i1*)(intptr_t)(ws+3296) = v2037;
	i8 v2038 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v2038)();

	i8 v2039 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2039)();

}
	void f85_lexer_i_getchar(void);

// lexer_i_skipwhitespace workspace at ws+3304 length ws+2
void f87_lexer_i_skipwhitespace(void) {

c01_01dc:;

	i8 v2040 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2040)();

	i1 v2041 = *(i1*)(intptr_t)(ws+3320);
	i8 v2042 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2042 = v2041;

	i8 v2043 = (i8)(intptr_t)(ws+3304);
	i1 v2044 = *(i1*)(intptr_t)v2043;
	i8 v2045 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2045 = v2044;

	i8 v2046 = (i8)(intptr_t)(ws+3305);
	i1 v2047 = *(i1*)(intptr_t)v2046;

	if (v2047 != +32) goto c01_01df;

	goto c01_01de;

c01_01df:;

	if (v2047 != +13) goto c01_01e0;

	goto c01_01de;

c01_01e0:;

	if (v2047 != +10) goto c01_01e1;

	i8 v2048 = (i8)(intptr_t)(ws+264);
	i8 v2049 = *(i8*)(intptr_t)v2048;
	i8 v2050 = (0U+v2049)+(i8)(+16);
	i2 v2051 = *(i2*)(intptr_t)v2050;
	i2 v2052 = (0U+v2051)+(i2)(+1);
	i8 v2053 = (i8)(intptr_t)(ws+264);
	i8 v2054 = *(i8*)(intptr_t)v2053;
	i8 v2055 = (0U+v2054)+(i8)(+16);
	*(i2*)(intptr_t)v2055 = v2052;

	goto c01_01de;

c01_01e1:;

	if (v2047 != +9) goto c01_01e2;

	goto c01_01de;

c01_01e2:;

	goto c01_01dd;

c01_01de:;


	goto c01_01dc;

c01_01dd:;

	i8 v2056 = (i8)(intptr_t)(ws+3305);
	i1 v2057 = *(i1*)(intptr_t)v2056;
	i8 v2058 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2058 = v2057;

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

	i8 v2059 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2059)();

	i1 v2060 = *(i1*)(intptr_t)(ws+3320);
	i8 v2061 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2061 = v2060;

	i8 v2062 = (i8)(intptr_t)(ws+3288);
	i1 v2063 = *(i1*)(intptr_t)v2062;
	i8 v2064 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2064 = v2063;

	i8 v2065 = (i8)(intptr_t)(ws+3289);
	i1 v2066 = *(i1*)(intptr_t)v2065;
	*(i1*)(intptr_t)(ws+3320) = v2066;
	i8 v2067 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2067)();

	i1 v2068 = *(i1*)(intptr_t)(ws+3322);
	i8 v2069 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2069 = v2068;

	i1 v2070 = *(i1*)(intptr_t)(ws+3321);
	i8 v2071 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2071 = v2070;

	i8 v2072 = (i8)(intptr_t)(ws+3290);
	i1 v2073 = *(i1*)(intptr_t)v2072;
	i1 v2074 = (0U+v2073)&(i1)(+32);
	i1 v2075 = (i1)+0;
	if (v2074==v2075) goto c01_01e9; else goto c01_01e8;

c01_01e8:;

	i8 v2076 = (i8)(intptr_t)(ws+3289);
	i1 v2077 = *(i1*)(intptr_t)v2076;
	i8 v2078 = (i8)(intptr_t)(ws+273);
	i8 v2079 = (i8)(intptr_t)(ws+401);
	i1 v2080 = *(i1*)(intptr_t)v2079;
	i8 v2081 = v2080;
	i8 v2082 = (0U+v2078)+v2081;
	*(i1*)(intptr_t)v2082 = v2077;

	i8 v2083 = (i8)(intptr_t)(ws+401);
	i1 v2084 = *(i1*)(intptr_t)v2083;
	i1 v2085 = (0U+v2084)+(i1)(+1);
	i8 v2086 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2086 = v2085;

	i8 v2087 = (i8)(intptr_t)(ws+401);
	i1 v2088 = *(i1*)(intptr_t)v2087;
	i1 v2089 = (i1)+128;
	if (v2088==v2089) goto c01_01ed; else goto c01_01ee;

c01_01ed:;

	i8 v2090 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2090)();

	i8 v2091 = (i8)(intptr_t)c01_s003c;
	*(i8*)(intptr_t)(ws+3728) = v2091;
	i8 v2092 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2092)();

	i8 v2093 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2093)();

c01_01ee:;

c01_01ea:;

	goto c01_01e5;

c01_01e9:;

	i8 v2094 = (i8)(intptr_t)(ws+3289);
	i1 v2095 = *(i1*)(intptr_t)v2094;
	i8 v2096 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2096 = v2095;

	goto c01_01e4;

c01_01e5:;

	goto c01_01e3;

c01_01e4:;

	i1 v2097 = (i1)+0;
	i8 v2098 = (i8)(intptr_t)(ws+273);
	i8 v2099 = (i8)(intptr_t)(ws+401);
	i1 v2100 = *(i1*)(intptr_t)v2099;
	i8 v2101 = v2100;
	i8 v2102 = (0U+v2098)+v2101;
	*(i1*)(intptr_t)v2102 = v2097;

}
	void f25_StrCmp(void);

// lexer_i_match_keyword workspace at ws+3288 length ws+3
void f89_lexer_i_match_keyword(void) {

	i1 v2103 = (i1)+0;
	i8 v2104 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2104 = v2103;

c01_01ef:;

	i8 v2105 = (i8)(intptr_t)(ws+3289);
	i1 v2106 = *(i1*)(intptr_t)v2105;
	i1 v2107 = (i1)+39;
	if (v2106==v2107) goto c01_01f4; else goto c01_01f3;

c01_01f3:;

	i8 v2108 = (i8)(intptr_t)(ws+273);
	i8 v2109 = (i8)+1;
	i8 v2110 = (0U+v2109)*(i8)(+0);
	i8 v2111 = (0U+v2108)+v2110;
	*(i8*)(intptr_t)(ws+3568) = v2111;
	i8 v2112 = (i8)(intptr_t)((i1*)f2___main_s018d);
	i8 v2113 = (i8)(intptr_t)(ws+3289);
	i1 v2114 = *(i1*)(intptr_t)v2113;
	i8 v2115 = v2114;
	i1 v2116 = (i1)+3;
	i8 v2117 = ((i8)v2115)<<v2116;
	i8 v2118 = (0U+v2112)+v2117;
	i8 v2119 = *(i8*)(intptr_t)v2118;
	*(i8*)(intptr_t)(ws+3576) = v2119;
	i8 v2120 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2120)();

	i1 v2121 = *(i1*)(intptr_t)(ws+3584);
	i8 v2122 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2122 = v2121;

	i8 v2123 = (i8)(intptr_t)(ws+3290);
	i1 v2124 = *(i1*)(intptr_t)v2123;
	i1 v2125 = (i1)+0;
	if (v2124==v2125) goto c01_01f8; else goto c01_01f9;

c01_01f8:;

	i8 v2126 = (i8)(intptr_t)((i1*)f2___main_s018e);
	i8 v2127 = (i8)(intptr_t)(ws+3289);
	i1 v2128 = *(i1*)(intptr_t)v2127;
	i8 v2129 = v2128;
	i8 v2130 = (0U+v2126)+v2129;
	i1 v2131 = *(i1*)(intptr_t)v2130;
	i8 v2132 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2132 = v2131;

	return;

c01_01f9:;

c01_01f5:;

	i8 v2133 = (i8)(intptr_t)(ws+3289);
	i1 v2134 = *(i1*)(intptr_t)v2133;
	i1 v2135 = (0U+v2134)+(i1)(+1);
	i8 v2136 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2136 = v2135;

	goto c01_01ef;

c01_01f4:;

	i1 v2137 = (i1)+33;
	i8 v2138 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2138 = v2137;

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

	i4 v2139 = (i4)+0;
	i8 v2140 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2140 = v2139;

	i4 v2141 = (i4)+10;
	i8 v2142 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2142 = v2141;

	i8 v2143 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2143)();

	i1 v2144 = *(i1*)(intptr_t)(ws+3320);
	i8 v2145 = (i8)(intptr_t)(ws+3310);
	*(i1*)(intptr_t)v2145 = v2144;

	i8 v2146 = (i8)(intptr_t)(ws+3310);
	i1 v2147 = *(i1*)(intptr_t)v2146;
	i8 v2148 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2148 = v2147;

	i8 v2149 = (i8)(intptr_t)(ws+3311);
	i1 v2150 = *(i1*)(intptr_t)v2149;
	i1 v2151 = (i1)+48;
	if (v2150==v2151) goto c01_01fd; else goto c01_01fe;

c01_01fd:;

	i8 v2152 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2152)();

	i1 v2153 = *(i1*)(intptr_t)(ws+3320);
	i8 v2154 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2154 = v2153;

	i8 v2155 = (i8)(intptr_t)(ws+3312);
	i1 v2156 = *(i1*)(intptr_t)v2155;
	i8 v2157 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2157 = v2156;

	i8 v2158 = (i8)(intptr_t)(ws+3311);
	i1 v2159 = *(i1*)(intptr_t)v2158;

	if (v2159 != +98) goto c01_0200;

	i4 v2160 = (i4)+2;
	i8 v2161 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2161 = v2160;

	goto c01_01ff;

c01_0200:;

	if (v2159 != +111) goto c01_0201;

	i4 v2162 = (i4)+8;
	i8 v2163 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2163 = v2162;

	goto c01_01ff;

c01_0201:;

	if (v2159 != +100) goto c01_0202;

	i4 v2164 = (i4)+10;
	i8 v2165 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2165 = v2164;

	goto c01_01ff;

c01_0202:;

	if (v2159 != +120) goto c01_0203;

	i4 v2166 = (i4)+16;
	i8 v2167 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2167 = v2166;

	goto c01_01ff;

c01_0203:;

	i8 v2168 = (i8)(intptr_t)(ws+3311);
	i1 v2169 = *(i1*)(intptr_t)v2168;
	i8 v2170 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2170 = v2169;

	i8 v2171 = (i8)(intptr_t)(ws+3311);
	i1 v2172 = *(i1*)(intptr_t)v2171;
	*(i1*)(intptr_t)(ws+3320) = v2172;
	i8 v2173 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2173)();

	i1 v2174 = *(i1*)(intptr_t)(ws+3322);
	i8 v2175 = (i8)(intptr_t)(ws+3309);
	*(i1*)(intptr_t)v2175 = v2174;

	i1 v2176 = *(i1*)(intptr_t)(ws+3321);
	i8 v2177 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2177 = v2176;

	i8 v2178 = (i8)(intptr_t)(ws+3308);
	i1 v2179 = *(i1*)(intptr_t)v2178;
	i1 v2180 = (0U+v2179)&(i1)(+32);
	i1 v2181 = (i1)+0;
	if (v2180==v2181) goto c01_0207; else goto c01_0208;

c01_0207:;

	return;

c01_0208:;

c01_0204:;

c01_01ff:;


	goto c01_01fa;

c01_01fe:;

	i8 v2182 = (i8)(intptr_t)(ws+3311);
	i1 v2183 = *(i1*)(intptr_t)v2182;
	i8 v2184 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2184 = v2183;

c01_01fa:;

c01_0209:;

	i8 v2185 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2185)();

	i1 v2186 = *(i1*)(intptr_t)(ws+3320);
	i8 v2187 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2187 = v2186;

	i8 v2188 = (i8)(intptr_t)(ws+3313);
	i1 v2189 = *(i1*)(intptr_t)v2188;
	*(i1*)(intptr_t)(ws+3320) = v2189;
	i8 v2190 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v2190)();

	i1 v2191 = *(i1*)(intptr_t)(ws+3321);
	i8 v2192 = (i8)(intptr_t)(ws+3314);
	*(i1*)(intptr_t)v2192 = v2191;

	i8 v2193 = (i8)(intptr_t)(ws+3314);
	i1 v2194 = *(i1*)(intptr_t)v2193;
	i8 v2195 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2195 = v2194;

	i8 v2196 = (i8)(intptr_t)(ws+3311);
	i1 v2197 = *(i1*)(intptr_t)v2196;
	i1 v2198 = (i1)+95;
	if (v2197==v2198) goto c01_020e; else goto c01_020f;

c01_020e:;

	goto c01_0209;

c01_020f:;

c01_020b:;

	i8 v2199 = (i8)(intptr_t)(ws+3311);
	i1 v2200 = *(i1*)(intptr_t)v2199;
	*(i1*)(intptr_t)(ws+3320) = v2200;
	i8 v2201 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2201)();

	i1 v2202 = *(i1*)(intptr_t)(ws+3322);
	i8 v2203 = (i8)(intptr_t)(ws+3309);
	*(i1*)(intptr_t)v2203 = v2202;

	i1 v2204 = *(i1*)(intptr_t)(ws+3321);
	i8 v2205 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2205 = v2204;

	i8 v2206 = (i8)(intptr_t)(ws+3308);
	i1 v2207 = *(i1*)(intptr_t)v2206;
	i1 v2208 = (0U+v2207)&(i1)(+32);
	i1 v2209 = (i1)+0;
	if (v2208==v2209) goto c01_0213; else goto c01_0214;

c01_0213:;

	i8 v2210 = (i8)(intptr_t)(ws+3311);
	i1 v2211 = *(i1*)(intptr_t)v2210;
	i8 v2212 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2212 = v2211;

	goto c01_020a;

c01_0214:;

c01_0210:;

	i8 v2213 = (i8)(intptr_t)(ws+3311);
	i1 v2214 = *(i1*)(intptr_t)v2213;
	i1 v2215 = (i1)+97;
	if (v2214<v2215) goto c01_0219; else goto c01_0218;

c01_0218:;

	i8 v2216 = (i8)(intptr_t)(ws+3311);
	i1 v2217 = *(i1*)(intptr_t)v2216;
	i1 v2218 = (0U+v2217)+(i1)(-87);
	i8 v2219 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2219 = v2218;

	goto c01_0215;

c01_0219:;

	i8 v2220 = (i8)(intptr_t)(ws+3311);
	i1 v2221 = *(i1*)(intptr_t)v2220;
	i1 v2222 = (0U+v2221)+(i1)(-48);
	i8 v2223 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2223 = v2222;

c01_0215:;

	i8 v2224 = (i8)(intptr_t)(ws+3311);
	i1 v2225 = *(i1*)(intptr_t)v2224;
	i8 v2226 = (i8)(intptr_t)(ws+3304);
	i4 v2227 = *(i4*)(intptr_t)v2226;
	i1 v2228 = (s1)(s4)v2227;
	if (v2225<v2228) goto c01_021e; else goto c01_021d;

c01_021d:;

	i8 v2229 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2229)();

	i8 v2230 = (i8)(intptr_t)c01_s003d;
	*(i8*)(intptr_t)(ws+3728) = v2230;
	i8 v2231 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2231)();

	i8 v2232 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2232)();

c01_021e:;

c01_021a:;

	i8 v2233 = (i8)(intptr_t)(ws+404);
	i4 v2234 = *(i4*)(intptr_t)v2233;
	i8 v2235 = (i8)(intptr_t)(ws+3304);
	i4 v2236 = *(i4*)(intptr_t)v2235;
	i4 v2237 = (0U+v2234)*v2236;
	i8 v2238 = (i8)(intptr_t)(ws+3311);
	i1 v2239 = *(i1*)(intptr_t)v2238;
	i4 v2240 = v2239;
	i4 v2241 = (0U+v2237)+v2240;
	i8 v2242 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2242 = v2241;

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

	i8 v2243 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2243)();

	i8 v2244 = (i8)(intptr_t)c01_s003e;
	*(i8*)(intptr_t)(ws+3728) = v2244;
	i8 v2245 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2245)();

	i8 v2246 = (i8)(intptr_t)(ws+3320);
	i8 v2247 = *(i8*)(intptr_t)v2246;
	*(i8*)(intptr_t)(ws+3728) = v2247;
	i8 v2248 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2248)();

	i8 v2249 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2249)();

}
	void f85_lexer_i_getchar(void);
const i1 c01_s003f[] = { 0x65,0x73,0x63,0x61,0x70,0x65,0 };
	void f91_lexer_i_malformed(void);

// lexer_i_get_escaped workspace at ws+3312 length ws+2
void f92_lexer_i_get_escaped(void) {

	i8 v2250 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2250)();

	i1 v2251 = *(i1*)(intptr_t)(ws+3320);
	i8 v2252 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2252 = v2251;

	i8 v2253 = (i8)(intptr_t)(ws+3313);
	i1 v2254 = *(i1*)(intptr_t)v2253;
	i8 v2255 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2255 = v2254;

	i8 v2256 = (i8)(intptr_t)(ws+3312);
	i1 v2257 = *(i1*)(intptr_t)v2256;

	if (v2257 != +110) goto c01_0220;

	i1 v2258 = (i1)+10;
	i8 v2259 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2259 = v2258;

	goto c01_021f;

c01_0220:;

	if (v2257 != +114) goto c01_0221;

	i1 v2260 = (i1)+13;
	i8 v2261 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2261 = v2260;

	goto c01_021f;

c01_0221:;

	if (v2257 != +116) goto c01_0222;

	i1 v2262 = (i1)+9;
	i8 v2263 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2263 = v2262;

	goto c01_021f;

c01_0222:;

	if (v2257 != +101) goto c01_0223;

	i1 v2264 = (i1)+27;
	i8 v2265 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2265 = v2264;

	goto c01_021f;

c01_0223:;

	if (v2257 != +92) goto c01_0224;

	i1 v2266 = (i1)+92;
	i8 v2267 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2267 = v2266;

	goto c01_021f;

c01_0224:;

	if (v2257 != +39) goto c01_0225;

	i1 v2268 = (i1)+39;
	i8 v2269 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2269 = v2268;

	goto c01_021f;

c01_0225:;

	if (v2257 != +34) goto c01_0226;

	i1 v2270 = (i1)+34;
	i8 v2271 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2271 = v2270;

	goto c01_021f;

c01_0226:;

	if (v2257 != +48) goto c01_0227;

	i1 v2272 = (i1)+0;
	i8 v2273 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2273 = v2272;

	goto c01_021f;

c01_0227:;

	i8 v2274 = (i8)(intptr_t)c01_s003f;
	*(i8*)(intptr_t)(ws+3320) = v2274;
	i8 v2275 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2275)();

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

	i1 v2276 = (i1)+0;
	i8 v2277 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2277 = v2276;

c01_0228:;

	i8 v2278 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2278)();

	i1 v2279 = *(i1*)(intptr_t)(ws+3320);
	i8 v2280 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2280 = v2279;

	i8 v2281 = (i8)(intptr_t)(ws+3304);
	i1 v2282 = *(i1*)(intptr_t)v2281;
	i8 v2283 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2283 = v2282;

	i8 v2284 = (i8)(intptr_t)(ws+3305);
	i1 v2285 = *(i1*)(intptr_t)v2284;
	i1 v2286 = (i1)+32;
	if (v2285<v2286) goto c01_022d; else goto c01_022e;

c01_022d:;

	i8 v2287 = (i8)(intptr_t)c01_s0040;
	*(i8*)(intptr_t)(ws+3320) = v2287;
	i8 v2288 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2288)();

c01_022e:;

c01_022a:;

	i8 v2289 = (i8)(intptr_t)(ws+3305);
	i1 v2290 = *(i1*)(intptr_t)v2289;

	if (v2290 != +34) goto c01_0230;

	goto c01_0229;

c01_0230:;

	if (v2290 != +92) goto c01_0231;

	i8 v2291 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2291)();

	i1 v2292 = *(i1*)(intptr_t)(ws+3312);
	i8 v2293 = (i8)(intptr_t)(ws+3306);
	*(i1*)(intptr_t)v2293 = v2292;

	i8 v2294 = (i8)(intptr_t)(ws+3306);
	i1 v2295 = *(i1*)(intptr_t)v2294;
	i8 v2296 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2296 = v2295;

c01_0231:;

c01_022f:;


	i8 v2297 = (i8)(intptr_t)(ws+3305);
	i1 v2298 = *(i1*)(intptr_t)v2297;
	i8 v2299 = (i8)(intptr_t)(ws+273);
	i8 v2300 = (i8)(intptr_t)(ws+401);
	i1 v2301 = *(i1*)(intptr_t)v2300;
	i8 v2302 = v2301;
	i8 v2303 = (0U+v2299)+v2302;
	*(i1*)(intptr_t)v2303 = v2298;

	i8 v2304 = (i8)(intptr_t)(ws+401);
	i1 v2305 = *(i1*)(intptr_t)v2304;
	i1 v2306 = (0U+v2305)+(i1)(+1);
	i8 v2307 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2307 = v2306;

	i8 v2308 = (i8)(intptr_t)(ws+401);
	i1 v2309 = *(i1*)(intptr_t)v2308;
	i1 v2310 = (i1)+128;
	if (v2309==v2310) goto c01_0235; else goto c01_0236;

c01_0235:;

	i8 v2311 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2311)();

	i8 v2312 = (i8)(intptr_t)c01_s0041;
	*(i8*)(intptr_t)(ws+3728) = v2312;
	i8 v2313 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2313)();

	i8 v2314 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2314)();

c01_0236:;

c01_0232:;

	goto c01_0228;

c01_0229:;

	i1 v2315 = (i1)+0;
	i8 v2316 = (i8)(intptr_t)(ws+273);
	i8 v2317 = (i8)(intptr_t)(ws+401);
	i1 v2318 = *(i1*)(intptr_t)v2317;
	i8 v2319 = v2318;
	i8 v2320 = (0U+v2316)+v2319;
	*(i1*)(intptr_t)v2320 = v2315;

}
const i1 c01_s0042[] = { 0x63,0x68,0x61,0x72,0x61,0x63,0x74,0x65,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f91_lexer_i_malformed(void);

// malformed workspace at ws+3296 length ws+0
void f95_malformed(void) {

	i8 v2321 = (i8)(intptr_t)c01_s0042;
	*(i8*)(intptr_t)(ws+3320) = v2321;
	i8 v2322 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2322)();

}
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);
	void f92_lexer_i_get_escaped(void);
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);

// lexer_i_read_char workspace at ws+3288 length ws+4
void f94_lexer_i_read_char(void) {


	i8 v2323 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2323)();

	i1 v2324 = *(i1*)(intptr_t)(ws+3320);
	i8 v2325 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2325 = v2324;

	i8 v2326 = (i8)(intptr_t)(ws+3288);
	i1 v2327 = *(i1*)(intptr_t)v2326;
	i8 v2328 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2328 = v2327;

	i8 v2329 = (i8)(intptr_t)(ws+3289);
	i1 v2330 = *(i1*)(intptr_t)v2329;
	i1 v2331 = (i1)+32;
	if (v2330<v2331) goto c01_023c; else goto c01_023e;

c01_023e:;

	i8 v2332 = (i8)(intptr_t)(ws+3289);
	i1 v2333 = *(i1*)(intptr_t)v2332;
	i1 v2334 = (i1)+39;
	if (v2333==v2334) goto c01_023c; else goto c01_023d;

c01_023c:;

	i8 v2335 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2335)();

c01_023d:;

c01_0237:;

	i8 v2336 = (i8)(intptr_t)(ws+3289);
	i1 v2337 = *(i1*)(intptr_t)v2336;
	i1 v2338 = (i1)+92;
	if (v2337==v2338) goto c01_0242; else goto c01_0243;

c01_0242:;

	i8 v2339 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2339)();

	i1 v2340 = *(i1*)(intptr_t)(ws+3312);
	i8 v2341 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2341 = v2340;

	i8 v2342 = (i8)(intptr_t)(ws+3290);
	i1 v2343 = *(i1*)(intptr_t)v2342;
	i8 v2344 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2344 = v2343;

c01_0243:;

c01_023f:;

	i8 v2345 = (i8)(intptr_t)(ws+3289);
	i1 v2346 = *(i1*)(intptr_t)v2345;
	i4 v2347 = v2346;
	i8 v2348 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2348 = v2347;

	i8 v2349 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2349)();

	i1 v2350 = *(i1*)(intptr_t)(ws+3320);
	i8 v2351 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2351 = v2350;

	i8 v2352 = (i8)(intptr_t)(ws+3291);
	i1 v2353 = *(i1*)(intptr_t)v2352;
	i8 v2354 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2354 = v2353;

	i8 v2355 = (i8)(intptr_t)(ws+3289);
	i1 v2356 = *(i1*)(intptr_t)v2355;
	i1 v2357 = (i1)+39;
	if (v2356==v2357) goto c01_0248; else goto c01_0247;

c01_0247:;

	i8 v2358 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2358)();

c01_0248:;

c01_0244:;

}
const i1 c01_s0043[] = { 0x69,0x6e,0x63,0x6c,0x75,0x64,0x65,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f91_lexer_i_malformed(void);

// malformed_include workspace at ws+3296 length ws+0
void f97_malformed_include(void) {

	i8 v2359 = (i8)(intptr_t)c01_s0043;
	*(i8*)(intptr_t)(ws+3320) = v2359;
	i8 v2360 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2360)();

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


	i8 v2361 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2361)();

	i8 v2362 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2362)();

	i1 v2363 = *(i1*)(intptr_t)(ws+3320);
	i8 v2364 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2364 = v2363;

	i8 v2365 = (i8)(intptr_t)(ws+3288);
	i1 v2366 = *(i1*)(intptr_t)v2365;
	i8 v2367 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2367 = v2366;

	i8 v2368 = (i8)(intptr_t)(ws+3289);
	i1 v2369 = *(i1*)(intptr_t)v2368;
	i1 v2370 = (i1)+34;
	if (v2369==v2370) goto c01_024d; else goto c01_024c;

c01_024c:;

	i8 v2371 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2371)();

c01_024d:;

c01_0249:;

	i8 v2372 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2372)();

	i8 v2373 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2373)();

	i8 v2374 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2374)();

	i1 v2375 = *(i1*)(intptr_t)(ws+3320);
	i8 v2376 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2376 = v2375;

	i8 v2377 = (i8)(intptr_t)(ws+3290);
	i1 v2378 = *(i1*)(intptr_t)v2377;
	i8 v2379 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2379 = v2378;

	i8 v2380 = (i8)(intptr_t)(ws+3289);
	i1 v2381 = *(i1*)(intptr_t)v2380;
	i1 v2382 = (i1)+59;
	if (v2381==v2382) goto c01_0252; else goto c01_0251;

c01_0251:;

	i8 v2383 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2383)();

c01_0252:;

c01_024e:;

	i8 v2384 = (i8)(intptr_t)(ws+273);
	i8 v2385 = (i8)+1;
	i8 v2386 = (0U+v2385)*(i8)(+0);
	i8 v2387 = (0U+v2384)+v2386;
	*(i8*)(intptr_t)(ws+3296) = v2387;
	i8 v2388 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v2388)();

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

	i8 v2389 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2389)();

	i8 v2390 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2390)();

	i8 v2391 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2391)();

	i8 v2392 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2392)();

	i1 v2393 = *(i1*)(intptr_t)(ws+3320);
	i8 v2394 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2394 = v2393;

	i8 v2395 = (i8)(intptr_t)(ws+3288);
	i1 v2396 = *(i1*)(intptr_t)v2395;
	i8 v2397 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2397 = v2396;

	i8 v2398 = (i8)(intptr_t)(ws+3289);
	i1 v2399 = *(i1*)(intptr_t)v2398;
	i1 v2400 = (i1)+34;
	if (v2399==v2400) goto c01_0257; else goto c01_0256;

c01_0256:;

	i8 v2401 = (i8)(intptr_t)c01_s0044;
	*(i8*)(intptr_t)(ws+3320) = v2401;
	i8 v2402 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2402)();

c01_0257:;

c01_0253:;

	i8 v2403 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2403)();

	i8 v2404 = (i8)(intptr_t)(ws+404);
	i4 v2405 = *(i4*)(intptr_t)v2404;
	i2 v2406 = (s2)(s4)v2405;
	i8 v2407 = (i8)(intptr_t)(ws+264);
	i8 v2408 = *(i8*)(intptr_t)v2407;
	i8 v2409 = (0U+v2408)+(i8)(+16);
	*(i2*)(intptr_t)v2409 = v2406;

	i8 v2410 = (i8)(intptr_t)(ws+264);
	i8 v2411 = *(i8*)(intptr_t)v2410;
	i8 v2412 = (0U+v2411)+(i8)(+8);
	i8 v2413 = *(i8*)(intptr_t)v2412;
	*(i8*)(intptr_t)(ws+3712) = v2413;
	i8 v2414 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2414)();

	i8 v2415 = (i8)(intptr_t)(ws+273);
	i8 v2416 = (i8)+1;
	i8 v2417 = (0U+v2416)*(i8)(+0);
	i8 v2418 = (0U+v2415)+v2417;
	*(i8*)(intptr_t)(ws+3472) = v2418;
	i8 v2419 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v2419)();

	i8 v2420 = *(i8*)(intptr_t)(ws+3480);
	i8 v2421 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v2421 = v2420;

	i8 v2422 = (i8)(intptr_t)(ws+3296);
	i8 v2423 = *(i8*)(intptr_t)v2422;
	i8 v2424 = (i8)(intptr_t)(ws+264);
	i8 v2425 = *(i8*)(intptr_t)v2424;
	i8 v2426 = (0U+v2425)+(i8)(+8);
	*(i8*)(intptr_t)v2426 = v2423;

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

	i8 v2427 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2427)();

	i8 v2428 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2428)();

	i1 v2429 = *(i1*)(intptr_t)(ws+3320);
	i8 v2430 = (i8)(intptr_t)(ws+3273);
	*(i1*)(intptr_t)v2430 = v2429;

	i8 v2431 = (i8)(intptr_t)(ws+3273);
	i1 v2432 = *(i1*)(intptr_t)v2431;
	i8 v2433 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2433 = v2432;

	i8 v2434 = (i8)(intptr_t)(ws+3274);
	i1 v2435 = *(i1*)(intptr_t)v2434;
	i1 v2436 = (i1)+35;
	if (v2435==v2436) goto c01_025d; else goto c01_025e;

c01_025d:;

	i1 v2437 = (i1)+0;
	i8 v2438 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2438 = v2437;

	i8 v2439 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2439)();

	i8 v2440 = (i8)(intptr_t)(ws+273);
	i8 v2441 = (i8)+1;
	i8 v2442 = (0U+v2441)*(i8)(+0);
	i8 v2443 = (0U+v2440)+v2442;
	*(i8*)(intptr_t)(ws+3568) = v2443;
	i8 v2444 = (i8)(intptr_t)c01_s0045;
	*(i8*)(intptr_t)(ws+3576) = v2444;
	i8 v2445 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2445)();

	i1 v2446 = *(i1*)(intptr_t)(ws+3584);
	i8 v2447 = (i8)(intptr_t)(ws+3275);
	*(i1*)(intptr_t)v2447 = v2446;

	i8 v2448 = (i8)(intptr_t)(ws+3275);
	i1 v2449 = *(i1*)(intptr_t)v2448;
	i1 v2450 = (i1)+0;
	if (v2449==v2450) goto c01_0262; else goto c01_0263;

c01_0262:;

	i8 v2451 = (i8)(intptr_t)(f98_lexer_i_line_directive);

	((void(*)(void))(intptr_t)v2451)();

c01_0263:;

c01_025f:;

c01_0264:;

	i8 v2452 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2452)();

	i1 v2453 = *(i1*)(intptr_t)(ws+3320);
	i8 v2454 = (i8)(intptr_t)(ws+3276);
	*(i1*)(intptr_t)v2454 = v2453;

	i8 v2455 = (i8)(intptr_t)(ws+3276);
	i1 v2456 = *(i1*)(intptr_t)v2455;
	i8 v2457 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2457 = v2456;

	i8 v2458 = (i8)(intptr_t)(ws+3274);
	i1 v2459 = *(i1*)(intptr_t)v2458;
	i1 v2460 = (i1)+10;
	if (v2459==v2460) goto c01_026d; else goto c01_0270;

c01_0270:;

	i8 v2461 = (i8)(intptr_t)(ws+3274);
	i1 v2462 = *(i1*)(intptr_t)v2461;
	i1 v2463 = (i1)+13;
	if (v2462==v2463) goto c01_026d; else goto c01_026f;

c01_026f:;

	i8 v2464 = (i8)(intptr_t)(ws+3274);
	i1 v2465 = *(i1*)(intptr_t)v2464;
	i1 v2466 = (i1)+0;
	if (v2465==v2466) goto c01_026d; else goto c01_026e;

c01_026d:;

	i8 v2467 = (i8)(intptr_t)(ws+3274);
	i1 v2468 = *(i1*)(intptr_t)v2467;
	i8 v2469 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2469 = v2468;

	goto c01_0265;

c01_026e:;

c01_0266:;

	goto c01_0264;

c01_0265:;

	goto c01_0258;

c01_025e:;

c01_025a:;

	i8 v2470 = (i8)(intptr_t)(ws+3274);
	i1 v2471 = *(i1*)(intptr_t)v2470;

	if (v2471 != +0) goto c01_0272;

	i1 v2472 = (i1)+0;
	i8 v2473 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2473 = v2472;

	goto c01_0271;

c01_0272:;

	if (v2471 != +58) goto c01_0273;

	i8 v2474 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2474)();

	i1 v2475 = *(i1*)(intptr_t)(ws+3320);
	i8 v2476 = (i8)(intptr_t)(ws+3277);
	*(i1*)(intptr_t)v2476 = v2475;

	i8 v2477 = (i8)(intptr_t)(ws+3277);
	i1 v2478 = *(i1*)(intptr_t)v2477;
	i8 v2479 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2479 = v2478;

	i8 v2480 = (i8)(intptr_t)(ws+3274);
	i1 v2481 = *(i1*)(intptr_t)v2480;
	i1 v2482 = (i1)+61;
	if (v2481==v2482) goto c01_0277; else goto c01_0278;

c01_0277:;

	i1 v2483 = (i1)+2;
	i8 v2484 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2484 = v2483;

	goto c01_0274;

c01_0278:;

	i8 v2485 = (i8)(intptr_t)(ws+3274);
	i1 v2486 = *(i1*)(intptr_t)v2485;
	i8 v2487 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2487 = v2486;

	i1 v2488 = (i1)+6;
	i8 v2489 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2489 = v2488;

c01_0274:;

	goto c01_0271;

c01_0273:;

	if (v2471 != +60) goto c01_0279;

	i8 v2490 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2490)();

	i1 v2491 = *(i1*)(intptr_t)(ws+3320);
	i8 v2492 = (i8)(intptr_t)(ws+3278);
	*(i1*)(intptr_t)v2492 = v2491;

	i8 v2493 = (i8)(intptr_t)(ws+3278);
	i1 v2494 = *(i1*)(intptr_t)v2493;
	i8 v2495 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2495 = v2494;

	i8 v2496 = (i8)(intptr_t)(ws+3274);
	i1 v2497 = *(i1*)(intptr_t)v2496;

	if (v2497 != +60) goto c01_027b;

	i1 v2498 = (i1)+57;
	i8 v2499 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2499 = v2498;

	goto c01_027a;

c01_027b:;

	if (v2497 != +61) goto c01_027c;

	i1 v2500 = (i1)+52;
	i8 v2501 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2501 = v2500;

	goto c01_027a;

c01_027c:;

	i8 v2502 = (i8)(intptr_t)(ws+3274);
	i1 v2503 = *(i1*)(intptr_t)v2502;
	i8 v2504 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2504 = v2503;

	i1 v2505 = (i1)+51;
	i8 v2506 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2506 = v2505;

c01_027a:;


	goto c01_0271;

c01_0279:;

	if (v2471 != +61) goto c01_027d;

	i8 v2507 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2507)();

	i1 v2508 = *(i1*)(intptr_t)(ws+3320);
	i8 v2509 = (i8)(intptr_t)(ws+3279);
	*(i1*)(intptr_t)v2509 = v2508;

	i8 v2510 = (i8)(intptr_t)(ws+3279);
	i1 v2511 = *(i1*)(intptr_t)v2510;
	i8 v2512 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2512 = v2511;

	i8 v2513 = (i8)(intptr_t)(ws+3274);
	i1 v2514 = *(i1*)(intptr_t)v2513;
	i1 v2515 = (i1)+61;
	if (v2514==v2515) goto c01_0281; else goto c01_0282;

c01_0281:;

	i1 v2516 = (i1)+55;
	i8 v2517 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2517 = v2516;

	goto c01_027e;

c01_0282:;

	i8 v2518 = (i8)(intptr_t)(ws+3274);
	i1 v2519 = *(i1*)(intptr_t)v2518;
	*(i1*)(intptr_t)(ws+3288) = v2519;
	i8 v2520 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2520)();

c01_027e:;

	goto c01_0271;

c01_027d:;

	if (v2471 != +33) goto c01_0283;

	i8 v2521 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2521)();

	i1 v2522 = *(i1*)(intptr_t)(ws+3320);
	i8 v2523 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2523 = v2522;

	i8 v2524 = (i8)(intptr_t)(ws+3280);
	i1 v2525 = *(i1*)(intptr_t)v2524;
	i8 v2526 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2526 = v2525;

	i8 v2527 = (i8)(intptr_t)(ws+3274);
	i1 v2528 = *(i1*)(intptr_t)v2527;
	i1 v2529 = (i1)+61;
	if (v2528==v2529) goto c01_0287; else goto c01_0288;

c01_0287:;

	i1 v2530 = (i1)+56;
	i8 v2531 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2531 = v2530;

	goto c01_0284;

c01_0288:;

	i8 v2532 = (i8)(intptr_t)(ws+3274);
	i1 v2533 = *(i1*)(intptr_t)v2532;
	*(i1*)(intptr_t)(ws+3288) = v2533;
	i8 v2534 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2534)();

c01_0284:;

	goto c01_0271;

c01_0283:;

	if (v2471 != +62) goto c01_0289;

	i8 v2535 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2535)();

	i1 v2536 = *(i1*)(intptr_t)(ws+3320);
	i8 v2537 = (i8)(intptr_t)(ws+3281);
	*(i1*)(intptr_t)v2537 = v2536;

	i8 v2538 = (i8)(intptr_t)(ws+3281);
	i1 v2539 = *(i1*)(intptr_t)v2538;
	i8 v2540 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2540 = v2539;

	i8 v2541 = (i8)(intptr_t)(ws+3274);
	i1 v2542 = *(i1*)(intptr_t)v2541;

	if (v2542 != +62) goto c01_028b;

	i1 v2543 = (i1)+58;
	i8 v2544 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2544 = v2543;

	goto c01_028a;

c01_028b:;

	if (v2542 != +61) goto c01_028c;

	i1 v2545 = (i1)+54;
	i8 v2546 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2546 = v2545;

	goto c01_028a;

c01_028c:;

	i8 v2547 = (i8)(intptr_t)(ws+3274);
	i1 v2548 = *(i1*)(intptr_t)v2547;
	i8 v2549 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2549 = v2548;

	i1 v2550 = (i1)+53;
	i8 v2551 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2551 = v2550;

c01_028a:;


	goto c01_0271;

c01_0289:;

	if (v2471 != +34) goto c01_028d;

	i8 v2552 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2552)();

	i1 v2553 = (i1)+41;
	i8 v2554 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2554 = v2553;

	goto c01_0271;

c01_028d:;

	if (v2471 != +39) goto c01_028e;

	i8 v2555 = (i8)(intptr_t)(f94_lexer_i_read_char);

	((void(*)(void))(intptr_t)v2555)();

	i1 v2556 = (i1)+34;
	i8 v2557 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2557 = v2556;

	goto c01_0271;

c01_028e:;

	i8 v2558 = (i8)(intptr_t)(ws+3274);
	i1 v2559 = *(i1*)(intptr_t)v2558;
	*(i1*)(intptr_t)(ws+3320) = v2559;
	i8 v2560 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2560)();

	i1 v2561 = *(i1*)(intptr_t)(ws+3322);
	i8 v2562 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2562 = v2561;

	i1 v2563 = *(i1*)(intptr_t)(ws+3321);
	i8 v2564 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2564 = v2563;

	i8 v2565 = (i8)(intptr_t)(ws+3282);
	i1 v2566 = *(i1*)(intptr_t)v2565;
	i1 v2567 = (0U+v2566)&(i1)(+128);
	i1 v2568 = (i1)+0;
	if (v2567==v2568) goto c01_0293; else goto c01_0292;

c01_0292:;

	goto c01_028f;

c01_0293:;

	i8 v2569 = (i8)(intptr_t)(ws+3282);
	i1 v2570 = *(i1*)(intptr_t)v2569;
	i1 v2571 = (0U+v2570)&(i1)(+1);
	i1 v2572 = (i1)+0;
	if (v2571==v2572) goto c01_0297; else goto c01_0296;

c01_0296:;

	i8 v2573 = (i8)(intptr_t)(ws+3274);
	i1 v2574 = *(i1*)(intptr_t)v2573;
	i8 v2575 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2575 = v2574;

	i8 v2576 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2576)();

	i1 v2577 = (i1)+34;
	i8 v2578 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2578 = v2577;

	goto c01_028f;

c01_0297:;

	i8 v2579 = (i8)(intptr_t)(ws+3282);
	i1 v2580 = *(i1*)(intptr_t)v2579;
	i1 v2581 = (0U+v2580)&(i1)(+16);
	i1 v2582 = (i1)+0;
	if (v2581==v2582) goto c01_029b; else goto c01_029a;

c01_029a:;

	i1 v2583 = (i1)+1;
	i8 v2584 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2584 = v2583;

	i8 v2585 = (i8)(intptr_t)(ws+3274);
	i1 v2586 = *(i1*)(intptr_t)v2585;
	i8 v2587 = (i8)(intptr_t)(ws+273);
	i8 v2588 = (i8)+1;
	i8 v2589 = (0U+v2588)*(i8)(+0);
	i8 v2590 = (0U+v2587)+v2589;
	*(i1*)(intptr_t)v2590 = v2586;

	i8 v2591 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2591)();

	i8 v2592 = (i8)(intptr_t)(f89_lexer_i_match_keyword);

	((void(*)(void))(intptr_t)v2592)();

	i1 v2593 = *(i1*)(intptr_t)(ws+3288);
	i8 v2594 = (i8)(intptr_t)(ws+3283);
	*(i1*)(intptr_t)v2594 = v2593;

	i8 v2595 = (i8)(intptr_t)(ws+3283);
	i1 v2596 = *(i1*)(intptr_t)v2595;
	i8 v2597 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2597 = v2596;

	goto c01_028f;

c01_029b:;

	i8 v2598 = (i8)(intptr_t)(ws+3274);
	i1 v2599 = *(i1*)(intptr_t)v2598;
	*(i1*)(intptr_t)(ws+3288) = v2599;
	i8 v2600 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2600)();

c01_028f:;

c01_0271:;


	i8 v2601 = (i8)(intptr_t)(ws+3272);
	i1 v2602 = *(i1*)(intptr_t)v2601;
	i1 v2603 = (i1)+255;
	if (v2602==v2603) goto c01_029f; else goto c01_02a0;

c01_029f:;

	i8 v2604 = (i8)(intptr_t)(f96_lexer_i_include);

	((void(*)(void))(intptr_t)v2604)();

	goto c01_029c;

c01_02a0:;

	goto c01_0259;

c01_029c:;

	goto c01_0258;

c01_0259:;

}

// CountParameters workspace at ws+3400 length ws+9
void f99_CountParameters(void) {

	i1 v2605 = (i1)+0;
	i8 v2606 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2606 = v2605;

c01_02a1:;

	i8 v2607 = (i8)(intptr_t)(ws+3400);
	i8 v2608 = *(i8*)(intptr_t)v2607;
	i8 v2609 = (i8)+0;
	if (v2608==v2609) goto c01_02a6; else goto c01_02a5;

c01_02a5:;

	i8 v2610 = (i8)(intptr_t)(ws+3408);
	i1 v2611 = *(i1*)(intptr_t)v2610;
	i1 v2612 = (0U+v2611)+(i1)(+1);
	i8 v2613 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2613 = v2612;

	i8 v2614 = (i8)(intptr_t)(ws+3400);
	i8 v2615 = *(i8*)(intptr_t)v2614;
	i8 v2616 = *(i8*)(intptr_t)v2615;
	i8 v2617 = (0U+v2616)+(i8)(+16);
	i8 v2618 = *(i8*)(intptr_t)v2617;
	i8 v2619 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2619 = v2618;

	goto c01_02a1;

c01_02a6:;

}

// GetInputParameter workspace at ws+3472 length ws+24
void f100_GetInputParameter(void) {

	i8 v2620 = (i8)(intptr_t)(ws+3472);
	i8 v2621 = *(i8*)(intptr_t)v2620;
	i8 v2622 = (0U+v2621)+(i8)(+80);
	i1 v2623 = *(i1*)(intptr_t)v2622;
	i1 v2624 = (i1)+0;
	if (v2623==v2624) goto c01_02ab; else goto c01_02aa;

c01_02aa:;

	i8 v2625 = (i8)(intptr_t)(ws+3472);
	i8 v2626 = *(i8*)(intptr_t)v2625;
	i8 v2627 = (0U+v2626)+(i8)(+16);
	i8 v2628 = *(i8*)(intptr_t)v2627;
	i8 v2629 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2629 = v2628;

c01_02ac:;

	i8 v2630 = (i8)(intptr_t)(ws+3480);
	i1 v2631 = *(i1*)(intptr_t)v2630;
	i1 v2632 = (i1)+0;
	if (v2631==v2632) goto c01_02b1; else goto c01_02b0;

c01_02b0:;

	i8 v2633 = (i8)(intptr_t)(ws+3488);
	i8 v2634 = *(i8*)(intptr_t)v2633;
	i8 v2635 = (0U+v2634)+(i8)(+24);
	i8 v2636 = *(i8*)(intptr_t)v2635;
	i8 v2637 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2637 = v2636;

	i8 v2638 = (i8)(intptr_t)(ws+3480);
	i1 v2639 = *(i1*)(intptr_t)v2638;
	i1 v2640 = (0U+v2639)+(i1)(-1);
	i8 v2641 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v2641 = v2640;

	goto c01_02ac;

c01_02b1:;

	goto c01_02a7;

c01_02ab:;

	i8 v2642 = (i8)+0;
	i8 v2643 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2643 = v2642;

c01_02a7:;

}

// GetOutputParameter workspace at ws+3496 length ws+24
void f101_GetOutputParameter(void) {

	i8 v2644 = (i8)(intptr_t)(ws+3496);
	i8 v2645 = *(i8*)(intptr_t)v2644;
	i8 v2646 = (0U+v2645)+(i8)(+81);
	i1 v2647 = *(i1*)(intptr_t)v2646;
	i1 v2648 = (i1)+0;
	if (v2647==v2648) goto c01_02b6; else goto c01_02b5;

c01_02b5:;

	i8 v2649 = (i8)(intptr_t)(ws+3504);
	i1 v2650 = *(i1*)(intptr_t)v2649;
	i8 v2651 = (i8)(intptr_t)(ws+3496);
	i8 v2652 = *(i8*)(intptr_t)v2651;
	i8 v2653 = (0U+v2652)+(i8)(+80);
	i1 v2654 = *(i1*)(intptr_t)v2653;
	i1 v2655 = (0U+v2650)+v2654;
	i8 v2656 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2656 = v2655;

	i8 v2657 = (i8)(intptr_t)(ws+3496);
	i8 v2658 = *(i8*)(intptr_t)v2657;
	i8 v2659 = (0U+v2658)+(i8)(+16);
	i8 v2660 = *(i8*)(intptr_t)v2659;
	i8 v2661 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2661 = v2660;

c01_02b7:;

	i8 v2662 = (i8)(intptr_t)(ws+3504);
	i1 v2663 = *(i1*)(intptr_t)v2662;
	i1 v2664 = (i1)+0;
	if (v2663==v2664) goto c01_02bc; else goto c01_02bb;

c01_02bb:;

	i8 v2665 = (i8)(intptr_t)(ws+3512);
	i8 v2666 = *(i8*)(intptr_t)v2665;
	i8 v2667 = (0U+v2666)+(i8)(+24);
	i8 v2668 = *(i8*)(intptr_t)v2667;
	i8 v2669 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2669 = v2668;

	i8 v2670 = (i8)(intptr_t)(ws+3504);
	i1 v2671 = *(i1*)(intptr_t)v2670;
	i1 v2672 = (0U+v2671)+(i1)(-1);
	i8 v2673 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2673 = v2672;

	goto c01_02b7;

c01_02bc:;

	goto c01_02b2;

c01_02b6:;

	i8 v2674 = (i8)+0;
	i8 v2675 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2675 = v2674;

c01_02b2:;

}

// WidthToIndex workspace at ws+3624 length ws+2
void f103_WidthToIndex(void) {

	i8 v2683 = (i8)(intptr_t)(ws+3624);
	i1 v2684 = *(i1*)(intptr_t)v2683;

	if (v2684 != +4) goto c01_02be;

	i1 v2685 = (i1)+3;
	i8 v2686 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2686 = v2685;

	goto c01_02bd;

c01_02be:;

	if (v2684 != +8) goto c01_02bf;

	i1 v2687 = (i1)+4;
	i8 v2688 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2688 = v2687;

	goto c01_02bd;

c01_02bf:;

	i8 v2689 = (i8)(intptr_t)(ws+3624);
	i1 v2690 = *(i1*)(intptr_t)v2689;
	i8 v2691 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2691 = v2690;

c01_02bd:;


}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidPoparg workspace at ws+3496 length ws+56
void f106_MidPoparg(void) {

	i8 v2716 = (i8)(intptr_t)(ws+3496);
	i1 v2717 = *(i1*)(intptr_t)v2716;
	*(i1*)(intptr_t)(ws+3624) = v2717;
	i8 v2718 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2718)();

	i1 v2719 = *(i1*)(intptr_t)(ws+3625);
	i8 v2720 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v2720 = v2719;

	i8 v2721 = (i8)(intptr_t)(ws+3536);
	i1 v2722 = *(i1*)(intptr_t)v2721;
	i1 v2723 = (0U+v2722)+(i1)(+35);
	*(i1*)(intptr_t)(ws+3648) = v2723;
	i8 v2724 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2724)();

	i8 v2725 = *(i8*)(intptr_t)(ws+3656);
	i8 v2726 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v2726 = v2725;

	i8 v2727 = (i8)(intptr_t)(ws+3544);
	i8 v2728 = *(i8*)(intptr_t)v2727;
	i8 v2729 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2729 = v2728;

	i8 v2730 = (i8)(intptr_t)(ws+3504);
	i8 v2731 = *(i8*)(intptr_t)v2730;
	i8 v2732 = (i8)(intptr_t)(ws+3528);
	i8 v2733 = *(i8*)(intptr_t)v2732;
	*(i8*)(intptr_t)v2733 = v2731;

	i8 v2734 = (i8)(intptr_t)(ws+3512);
	i8 v2735 = *(i8*)(intptr_t)v2734;
	i8 v2736 = (i8)(intptr_t)(ws+3528);
	i8 v2737 = *(i8*)(intptr_t)v2736;
	i8 v2738 = (0U+v2737)+(i8)(+8);
	*(i8*)(intptr_t)v2738 = v2735;

	i8 v2739 = (i8)(intptr_t)(ws+3520);
	i1 v2740 = *(i1*)(intptr_t)v2739;
	i8 v2741 = (i8)(intptr_t)(ws+3528);
	i8 v2742 = *(i8*)(intptr_t)v2741;
	i8 v2743 = (0U+v2742)+(i8)(+16);
	*(i1*)(intptr_t)v2743 = v2740;

}
	void f104_AllocateNewNode(void);

// MidEndfile workspace at ws+3272 length ws+16
void f107_MidEndfile(void) {

	i1 v2744 = (i1)+3;
	*(i1*)(intptr_t)(ws+3648) = v2744;
	i8 v2745 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2745)();

	i8 v2746 = *(i8*)(intptr_t)(ws+3656);
	i8 v2747 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v2747 = v2746;

	i8 v2748 = (i8)(intptr_t)(ws+3280);
	i8 v2749 = *(i8*)(intptr_t)v2748;
	i8 v2750 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v2750 = v2749;

}
	void f104_AllocateNewNode(void);

// MidAsmsubref workspace at ws+3424 length ws+24
void f108_MidAsmsubref(void) {

	i1 v2751 = (i1)+21;
	*(i1*)(intptr_t)(ws+3648) = v2751;
	i8 v2752 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2752)();

	i8 v2753 = *(i8*)(intptr_t)(ws+3656);
	i8 v2754 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2754 = v2753;

	i8 v2755 = (i8)(intptr_t)(ws+3440);
	i8 v2756 = *(i8*)(intptr_t)v2755;
	i8 v2757 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2757 = v2756;

	i8 v2758 = (i8)(intptr_t)(ws+3424);
	i8 v2759 = *(i8*)(intptr_t)v2758;
	i8 v2760 = (i8)(intptr_t)(ws+3432);
	i8 v2761 = *(i8*)(intptr_t)v2760;
	*(i8*)(intptr_t)v2761 = v2759;

}
	void f104_AllocateNewNode(void);

// MidInitsubref workspace at ws+3456 length ws+24
void f109_MidInitsubref(void) {

	i1 v2762 = (i1)+14;
	*(i1*)(intptr_t)(ws+3648) = v2762;
	i8 v2763 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2763)();

	i8 v2764 = *(i8*)(intptr_t)(ws+3656);
	i8 v2765 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2765 = v2764;

	i8 v2766 = (i8)(intptr_t)(ws+3472);
	i8 v2767 = *(i8*)(intptr_t)v2766;
	i8 v2768 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v2768 = v2767;

	i8 v2769 = (i8)(intptr_t)(ws+3456);
	i8 v2770 = *(i8*)(intptr_t)v2769;
	i8 v2771 = (i8)(intptr_t)(ws+3464);
	i8 v2772 = *(i8*)(intptr_t)v2771;
	*(i8*)(intptr_t)v2772 = v2770;

}
	void f104_AllocateNewNode(void);

// MidJump workspace at ws+3424 length ws+24
void f113_MidJump(void) {

	i1 v2839 = (i1)+27;
	*(i1*)(intptr_t)(ws+3648) = v2839;
	i8 v2840 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2840)();

	i8 v2841 = *(i8*)(intptr_t)(ws+3656);
	i8 v2842 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2842 = v2841;

	i8 v2843 = (i8)(intptr_t)(ws+3440);
	i8 v2844 = *(i8*)(intptr_t)v2843;
	i8 v2845 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2845 = v2844;

	i8 v2846 = (i8)(intptr_t)(ws+3424);
	i2 v2847 = *(i2*)(intptr_t)v2846;
	i8 v2848 = (i8)(intptr_t)(ws+3432);
	i8 v2849 = *(i8*)(intptr_t)v2848;
	*(i2*)(intptr_t)v2849 = v2847;

}
	void f104_AllocateNewNode(void);

// MidAsmvalue workspace at ws+3424 length ws+24
void f114_MidAsmvalue(void) {

	i1 v2850 = (i1)+22;
	*(i1*)(intptr_t)(ws+3648) = v2850;
	i8 v2851 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2851)();

	i8 v2852 = *(i8*)(intptr_t)(ws+3656);
	i8 v2853 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2853 = v2852;

	i8 v2854 = (i8)(intptr_t)(ws+3440);
	i8 v2855 = *(i8*)(intptr_t)v2854;
	i8 v2856 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2856 = v2855;

	i8 v2857 = (i8)(intptr_t)(ws+3424);
	i4 v2858 = *(i4*)(intptr_t)v2857;
	i8 v2859 = (i8)(intptr_t)(ws+3432);
	i8 v2860 = *(i8*)(intptr_t)v2859;
	*(i4*)(intptr_t)v2860 = v2858;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStore workspace at ws+3496 length ws+48
void f115_MidStore(void) {

	i8 v2861 = (i8)(intptr_t)(ws+3496);
	i1 v2862 = *(i1*)(intptr_t)v2861;
	*(i1*)(intptr_t)(ws+3624) = v2862;
	i8 v2863 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2863)();

	i1 v2864 = *(i1*)(intptr_t)(ws+3625);
	i8 v2865 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v2865 = v2864;

	i8 v2866 = (i8)(intptr_t)(ws+3528);
	i1 v2867 = *(i1*)(intptr_t)v2866;
	i1 v2868 = (0U+v2867)+(i1)(+49);
	*(i1*)(intptr_t)(ws+3648) = v2868;
	i8 v2869 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2869)();

	i8 v2870 = *(i8*)(intptr_t)(ws+3656);
	i8 v2871 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v2871 = v2870;

	i8 v2872 = (i8)(intptr_t)(ws+3536);
	i8 v2873 = *(i8*)(intptr_t)v2872;
	i8 v2874 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2874 = v2873;

	i8 v2875 = (i8)(intptr_t)(ws+3504);
	i8 v2876 = *(i8*)(intptr_t)v2875;
	i8 v2877 = (i8)(intptr_t)(ws+3520);
	i8 v2878 = *(i8*)(intptr_t)v2877;
	i8 v2879 = (0U+v2878)+(i8)(+32);
	*(i8*)(intptr_t)v2879 = v2876;

	i8 v2880 = (i8)(intptr_t)(ws+3512);
	i8 v2881 = *(i8*)(intptr_t)v2880;
	i8 v2882 = (i8)(intptr_t)(ws+3520);
	i8 v2883 = *(i8*)(intptr_t)v2882;
	i8 v2884 = (0U+v2883)+(i8)(+40);
	*(i8*)(intptr_t)v2884 = v2881;

}
	void f104_AllocateNewNode(void);

// MidEnd workspace at ws+3424 length ws+16
void f117_MidEnd(void) {

	i1 v2909 = (i1)+1;
	*(i1*)(intptr_t)(ws+3648) = v2909;
	i8 v2910 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2910)();

	i8 v2911 = *(i8*)(intptr_t)(ws+3656);
	i8 v2912 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2912 = v2911;

	i8 v2913 = (i8)(intptr_t)(ws+3432);
	i8 v2914 = *(i8*)(intptr_t)v2913;
	i8 v2915 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2915 = v2914;

}
	void f104_AllocateNewNode(void);

// MidBand workspace at ws+3400 length ws+40
void f118_MidBand(void) {

	i1 v2916 = (i1)+54;
	*(i1*)(intptr_t)(ws+3648) = v2916;
	i8 v2917 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2917)();

	i8 v2918 = *(i8*)(intptr_t)(ws+3656);
	i8 v2919 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2919 = v2918;

	i8 v2920 = (i8)(intptr_t)(ws+3432);
	i8 v2921 = *(i8*)(intptr_t)v2920;
	i8 v2922 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2922 = v2921;

	i8 v2923 = (i8)(intptr_t)(ws+3400);
	i8 v2924 = *(i8*)(intptr_t)v2923;
	i8 v2925 = (i8)(intptr_t)(ws+3424);
	i8 v2926 = *(i8*)(intptr_t)v2925;
	i8 v2927 = (0U+v2926)+(i8)(+32);
	*(i8*)(intptr_t)v2927 = v2924;

	i8 v2928 = (i8)(intptr_t)(ws+3408);
	i8 v2929 = *(i8*)(intptr_t)v2928;
	i8 v2930 = (i8)(intptr_t)(ws+3424);
	i8 v2931 = *(i8*)(intptr_t)v2930;
	i8 v2932 = (0U+v2931)+(i8)(+40);
	*(i8*)(intptr_t)v2932 = v2929;

	i8 v2933 = (i8)(intptr_t)(ws+3416);
	i2 v2934 = *(i2*)(intptr_t)v2933;
	i8 v2935 = (i8)(intptr_t)(ws+3424);
	i8 v2936 = *(i8*)(intptr_t)v2935;
	*(i2*)(intptr_t)v2936 = v2934;

	i8 v2937 = (i8)(intptr_t)(ws+3418);
	i2 v2938 = *(i2*)(intptr_t)v2937;
	i8 v2939 = (i8)(intptr_t)(ws+3424);
	i8 v2940 = *(i8*)(intptr_t)v2939;
	i8 v2941 = (0U+v2940)+(i8)(+2);
	*(i2*)(intptr_t)v2941 = v2938;

	i8 v2942 = (i8)(intptr_t)(ws+3420);
	i2 v2943 = *(i2*)(intptr_t)v2942;
	i8 v2944 = (i8)(intptr_t)(ws+3424);
	i8 v2945 = *(i8*)(intptr_t)v2944;
	i8 v2946 = (0U+v2945)+(i8)(+4);
	*(i2*)(intptr_t)v2946 = v2943;

	i8 v2947 = (i8)(intptr_t)(ws+3422);
	i1 v2948 = *(i1*)(intptr_t)v2947;
	i8 v2949 = (i8)(intptr_t)(ws+3424);
	i8 v2950 = *(i8*)(intptr_t)v2949;
	i8 v2951 = (0U+v2950)+(i8)(+6);
	*(i1*)(intptr_t)v2951 = v2948;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidInit workspace at ws+3488 length ws+32
void f119_MidInit(void) {

	i8 v2952 = (i8)(intptr_t)(ws+3488);
	i1 v2953 = *(i1*)(intptr_t)v2952;
	*(i1*)(intptr_t)(ws+3624) = v2953;
	i8 v2954 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2954)();

	i1 v2955 = *(i1*)(intptr_t)(ws+3625);
	i8 v2956 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2956 = v2955;

	i8 v2957 = (i8)(intptr_t)(ws+3504);
	i1 v2958 = *(i1*)(intptr_t)v2957;
	i1 v2959 = (0U+v2958)+(i1)(+7);
	*(i1*)(intptr_t)(ws+3648) = v2959;
	i8 v2960 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2960)();

	i8 v2961 = *(i8*)(intptr_t)(ws+3656);
	i8 v2962 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2962 = v2961;

	i8 v2963 = (i8)(intptr_t)(ws+3512);
	i8 v2964 = *(i8*)(intptr_t)v2963;
	i8 v2965 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2965 = v2964;

	i8 v2966 = (i8)(intptr_t)(ws+3492);
	i4 v2967 = *(i4*)(intptr_t)v2966;
	i8 v2968 = (i8)(intptr_t)(ws+3496);
	i8 v2969 = *(i8*)(intptr_t)v2968;
	*(i4*)(intptr_t)v2969 = v2967;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidEndcase workspace at ws+3424 length ws+32
void f120_MidEndcase(void) {

	i8 v2970 = (i8)(intptr_t)(ws+3424);
	i1 v2971 = *(i1*)(intptr_t)v2970;
	*(i1*)(intptr_t)(ws+3624) = v2971;
	i8 v2972 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2972)();

	i1 v2973 = *(i1*)(intptr_t)(ws+3625);
	i8 v2974 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v2974 = v2973;

	i8 v2975 = (i8)(intptr_t)(ws+3440);
	i1 v2976 = *(i1*)(intptr_t)v2975;
	i1 v2977 = (0U+v2976)+(i1)(+81);
	*(i1*)(intptr_t)(ws+3648) = v2977;
	i8 v2978 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2978)();

	i8 v2979 = *(i8*)(intptr_t)(ws+3656);
	i8 v2980 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v2980 = v2979;

	i8 v2981 = (i8)(intptr_t)(ws+3448);
	i8 v2982 = *(i8*)(intptr_t)v2981;
	i8 v2983 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2983 = v2982;

}
	void f104_AllocateNewNode(void);

// MidAsmsymbol workspace at ws+3424 length ws+24
void f121_MidAsmsymbol(void) {

	i1 v2984 = (i1)+20;
	*(i1*)(intptr_t)(ws+3648) = v2984;
	i8 v2985 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2985)();

	i8 v2986 = *(i8*)(intptr_t)(ws+3656);
	i8 v2987 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2987 = v2986;

	i8 v2988 = (i8)(intptr_t)(ws+3440);
	i8 v2989 = *(i8*)(intptr_t)v2988;
	i8 v2990 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2990 = v2989;

	i8 v2991 = (i8)(intptr_t)(ws+3424);
	i8 v2992 = *(i8*)(intptr_t)v2991;
	i8 v2993 = (i8)(intptr_t)(ws+3432);
	i8 v2994 = *(i8*)(intptr_t)v2993;
	*(i8*)(intptr_t)v2994 = v2992;

}
	void f104_AllocateNewNode(void);

// MidLabel workspace at ws+3480 length ws+24
void f122_MidLabel(void) {

	i1 v2995 = (i1)+26;
	*(i1*)(intptr_t)(ws+3648) = v2995;
	i8 v2996 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2996)();

	i8 v2997 = *(i8*)(intptr_t)(ws+3656);
	i8 v2998 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2998 = v2997;

	i8 v2999 = (i8)(intptr_t)(ws+3496);
	i8 v3000 = *(i8*)(intptr_t)v2999;
	i8 v3001 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3001 = v3000;

	i8 v3002 = (i8)(intptr_t)(ws+3480);
	i2 v3003 = *(i2*)(intptr_t)v3002;
	i8 v3004 = (i8)(intptr_t)(ws+3488);
	i8 v3005 = *(i8*)(intptr_t)v3004;
	*(i2*)(intptr_t)v3005 = v3003;

}
	void f104_AllocateNewNode(void);

// MidCall workspace at ws+3496 length ws+40
void f123_MidCall(void) {

	i1 v3006 = (i1)+29;
	*(i1*)(intptr_t)(ws+3648) = v3006;
	i8 v3007 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3007)();

	i8 v3008 = *(i8*)(intptr_t)(ws+3656);
	i8 v3009 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3009 = v3008;

	i8 v3010 = (i8)(intptr_t)(ws+3528);
	i8 v3011 = *(i8*)(intptr_t)v3010;
	i8 v3012 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3012 = v3011;

	i8 v3013 = (i8)(intptr_t)(ws+3496);
	i8 v3014 = *(i8*)(intptr_t)v3013;
	i8 v3015 = (i8)(intptr_t)(ws+3520);
	i8 v3016 = *(i8*)(intptr_t)v3015;
	i8 v3017 = (0U+v3016)+(i8)(+32);
	*(i8*)(intptr_t)v3017 = v3014;

	i8 v3018 = (i8)(intptr_t)(ws+3504);
	i8 v3019 = *(i8*)(intptr_t)v3018;
	i8 v3020 = (i8)(intptr_t)(ws+3520);
	i8 v3021 = *(i8*)(intptr_t)v3020;
	i8 v3022 = (0U+v3021)+(i8)(+40);
	*(i8*)(intptr_t)v3022 = v3019;

	i8 v3023 = (i8)(intptr_t)(ws+3512);
	i8 v3024 = *(i8*)(intptr_t)v3023;
	i8 v3025 = (i8)(intptr_t)(ws+3520);
	i8 v3026 = *(i8*)(intptr_t)v3025;
	*(i8*)(intptr_t)v3026 = v3024;

}
	void f104_AllocateNewNode(void);

// MidStartsub workspace at ws+3416 length ws+24
void f124_MidStartsub(void) {

	i1 v3027 = (i1)+4;
	*(i1*)(intptr_t)(ws+3648) = v3027;
	i8 v3028 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3028)();

	i8 v3029 = *(i8*)(intptr_t)(ws+3656);
	i8 v3030 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3030 = v3029;

	i8 v3031 = (i8)(intptr_t)(ws+3432);
	i8 v3032 = *(i8*)(intptr_t)v3031;
	i8 v3033 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3033 = v3032;

	i8 v3034 = (i8)(intptr_t)(ws+3416);
	i8 v3035 = *(i8*)(intptr_t)v3034;
	i8 v3036 = (i8)(intptr_t)(ws+3424);
	i8 v3037 = *(i8*)(intptr_t)v3036;
	*(i8*)(intptr_t)v3037 = v3035;

}
	void f104_AllocateNewNode(void);

// MidEndsub workspace at ws+3416 length ws+24
void f125_MidEndsub(void) {

	i1 v3038 = (i1)+5;
	*(i1*)(intptr_t)(ws+3648) = v3038;
	i8 v3039 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3039)();

	i8 v3040 = *(i8*)(intptr_t)(ws+3656);
	i8 v3041 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3041 = v3040;

	i8 v3042 = (i8)(intptr_t)(ws+3432);
	i8 v3043 = *(i8*)(intptr_t)v3042;
	i8 v3044 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3044 = v3043;

	i8 v3045 = (i8)(intptr_t)(ws+3416);
	i8 v3046 = *(i8*)(intptr_t)v3045;
	i8 v3047 = (i8)(intptr_t)(ws+3424);
	i8 v3048 = *(i8*)(intptr_t)v3047;
	*(i8*)(intptr_t)v3048 = v3046;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBeq workspace at ws+3456 length ws+56
void f126_MidBeq(void) {

	i8 v3049 = (i8)(intptr_t)(ws+3456);
	i1 v3050 = *(i1*)(intptr_t)v3049;
	*(i1*)(intptr_t)(ws+3624) = v3050;
	i8 v3051 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3051)();

	i1 v3052 = *(i1*)(intptr_t)(ws+3625);
	i8 v3053 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v3053 = v3052;

	i8 v3054 = (i8)(intptr_t)(ws+3496);
	i1 v3055 = *(i1*)(intptr_t)v3054;
	i1 v3056 = (0U+v3055)+(i1)(+56);
	*(i1*)(intptr_t)(ws+3648) = v3056;
	i8 v3057 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3057)();

	i8 v3058 = *(i8*)(intptr_t)(ws+3656);
	i8 v3059 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v3059 = v3058;

	i8 v3060 = (i8)(intptr_t)(ws+3504);
	i8 v3061 = *(i8*)(intptr_t)v3060;
	i8 v3062 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3062 = v3061;

	i8 v3063 = (i8)(intptr_t)(ws+3464);
	i8 v3064 = *(i8*)(intptr_t)v3063;
	i8 v3065 = (i8)(intptr_t)(ws+3488);
	i8 v3066 = *(i8*)(intptr_t)v3065;
	i8 v3067 = (0U+v3066)+(i8)(+32);
	*(i8*)(intptr_t)v3067 = v3064;

	i8 v3068 = (i8)(intptr_t)(ws+3472);
	i8 v3069 = *(i8*)(intptr_t)v3068;
	i8 v3070 = (i8)(intptr_t)(ws+3488);
	i8 v3071 = *(i8*)(intptr_t)v3070;
	i8 v3072 = (0U+v3071)+(i8)(+40);
	*(i8*)(intptr_t)v3072 = v3069;

	i8 v3073 = (i8)(intptr_t)(ws+3480);
	i2 v3074 = *(i2*)(intptr_t)v3073;
	i8 v3075 = (i8)(intptr_t)(ws+3488);
	i8 v3076 = *(i8*)(intptr_t)v3075;
	*(i2*)(intptr_t)v3076 = v3074;

	i8 v3077 = (i8)(intptr_t)(ws+3482);
	i2 v3078 = *(i2*)(intptr_t)v3077;
	i8 v3079 = (i8)(intptr_t)(ws+3488);
	i8 v3080 = *(i8*)(intptr_t)v3079;
	i8 v3081 = (0U+v3080)+(i8)(+2);
	*(i2*)(intptr_t)v3081 = v3078;

	i8 v3082 = (i8)(intptr_t)(ws+3484);
	i2 v3083 = *(i2*)(intptr_t)v3082;
	i8 v3084 = (i8)(intptr_t)(ws+3488);
	i8 v3085 = *(i8*)(intptr_t)v3084;
	i8 v3086 = (0U+v3085)+(i8)(+4);
	*(i2*)(intptr_t)v3086 = v3083;

	i8 v3087 = (i8)(intptr_t)(ws+3486);
	i1 v3088 = *(i1*)(intptr_t)v3087;
	i8 v3089 = (i8)(intptr_t)(ws+3488);
	i8 v3090 = *(i8*)(intptr_t)v3089;
	i8 v3091 = (0U+v3090)+(i8)(+6);
	*(i1*)(intptr_t)v3091 = v3088;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidArg workspace at ws+3424 length ws+72
void f127_MidArg(void) {

	i8 v3092 = (i8)(intptr_t)(ws+3424);
	i1 v3093 = *(i1*)(intptr_t)v3092;
	*(i1*)(intptr_t)(ws+3624) = v3093;
	i8 v3094 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3094)();

	i1 v3095 = *(i1*)(intptr_t)(ws+3625);
	i8 v3096 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v3096 = v3095;

	i8 v3097 = (i8)(intptr_t)(ws+3480);
	i1 v3098 = *(i1*)(intptr_t)v3097;
	i1 v3099 = (0U+v3098)+(i1)(+30);
	*(i1*)(intptr_t)(ws+3648) = v3099;
	i8 v3100 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3100)();

	i8 v3101 = *(i8*)(intptr_t)(ws+3656);
	i8 v3102 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3102 = v3101;

	i8 v3103 = (i8)(intptr_t)(ws+3488);
	i8 v3104 = *(i8*)(intptr_t)v3103;
	i8 v3105 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3105 = v3104;

	i8 v3106 = (i8)(intptr_t)(ws+3432);
	i8 v3107 = *(i8*)(intptr_t)v3106;
	i8 v3108 = (i8)(intptr_t)(ws+3472);
	i8 v3109 = *(i8*)(intptr_t)v3108;
	i8 v3110 = (0U+v3109)+(i8)(+32);
	*(i8*)(intptr_t)v3110 = v3107;

	i8 v3111 = (i8)(intptr_t)(ws+3440);
	i8 v3112 = *(i8*)(intptr_t)v3111;
	i8 v3113 = (i8)(intptr_t)(ws+3472);
	i8 v3114 = *(i8*)(intptr_t)v3113;
	i8 v3115 = (0U+v3114)+(i8)(+40);
	*(i8*)(intptr_t)v3115 = v3112;

	i8 v3116 = (i8)(intptr_t)(ws+3448);
	i8 v3117 = *(i8*)(intptr_t)v3116;
	i8 v3118 = (i8)(intptr_t)(ws+3472);
	i8 v3119 = *(i8*)(intptr_t)v3118;
	*(i8*)(intptr_t)v3119 = v3117;

	i8 v3120 = (i8)(intptr_t)(ws+3456);
	i8 v3121 = *(i8*)(intptr_t)v3120;
	i8 v3122 = (i8)(intptr_t)(ws+3472);
	i8 v3123 = *(i8*)(intptr_t)v3122;
	i8 v3124 = (0U+v3123)+(i8)(+8);
	*(i8*)(intptr_t)v3124 = v3121;

	i8 v3125 = (i8)(intptr_t)(ws+3464);
	i1 v3126 = *(i1*)(intptr_t)v3125;
	i8 v3127 = (i8)(intptr_t)(ws+3472);
	i8 v3128 = *(i8*)(intptr_t)v3127;
	i8 v3129 = (0U+v3128)+(i8)(+16);
	*(i1*)(intptr_t)v3129 = v3126;

}
	void f104_AllocateNewNode(void);

// MidBor workspace at ws+3400 length ws+40
void f129_MidBor(void) {

	i1 v3154 = (i1)+55;
	*(i1*)(intptr_t)(ws+3648) = v3154;
	i8 v3155 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3155)();

	i8 v3156 = *(i8*)(intptr_t)(ws+3656);
	i8 v3157 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3157 = v3156;

	i8 v3158 = (i8)(intptr_t)(ws+3432);
	i8 v3159 = *(i8*)(intptr_t)v3158;
	i8 v3160 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3160 = v3159;

	i8 v3161 = (i8)(intptr_t)(ws+3400);
	i8 v3162 = *(i8*)(intptr_t)v3161;
	i8 v3163 = (i8)(intptr_t)(ws+3424);
	i8 v3164 = *(i8*)(intptr_t)v3163;
	i8 v3165 = (0U+v3164)+(i8)(+32);
	*(i8*)(intptr_t)v3165 = v3162;

	i8 v3166 = (i8)(intptr_t)(ws+3408);
	i8 v3167 = *(i8*)(intptr_t)v3166;
	i8 v3168 = (i8)(intptr_t)(ws+3424);
	i8 v3169 = *(i8*)(intptr_t)v3168;
	i8 v3170 = (0U+v3169)+(i8)(+40);
	*(i8*)(intptr_t)v3170 = v3167;

	i8 v3171 = (i8)(intptr_t)(ws+3416);
	i2 v3172 = *(i2*)(intptr_t)v3171;
	i8 v3173 = (i8)(intptr_t)(ws+3424);
	i8 v3174 = *(i8*)(intptr_t)v3173;
	*(i2*)(intptr_t)v3174 = v3172;

	i8 v3175 = (i8)(intptr_t)(ws+3418);
	i2 v3176 = *(i2*)(intptr_t)v3175;
	i8 v3177 = (i8)(intptr_t)(ws+3424);
	i8 v3178 = *(i8*)(intptr_t)v3177;
	i8 v3179 = (0U+v3178)+(i8)(+2);
	*(i2*)(intptr_t)v3179 = v3176;

	i8 v3180 = (i8)(intptr_t)(ws+3420);
	i2 v3181 = *(i2*)(intptr_t)v3180;
	i8 v3182 = (i8)(intptr_t)(ws+3424);
	i8 v3183 = *(i8*)(intptr_t)v3182;
	i8 v3184 = (0U+v3183)+(i8)(+4);
	*(i2*)(intptr_t)v3184 = v3181;

	i8 v3185 = (i8)(intptr_t)(ws+3422);
	i1 v3186 = *(i1*)(intptr_t)v3185;
	i8 v3187 = (i8)(intptr_t)(ws+3424);
	i8 v3188 = *(i8*)(intptr_t)v3187;
	i8 v3189 = (0U+v3188)+(i8)(+6);
	*(i1*)(intptr_t)v3189 = v3186;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupend workspace at ws+3528 length ws+16
void f133_MidAsmgroupend(void) {

	i1 v3262 = (i1)+17;
	*(i1*)(intptr_t)(ws+3648) = v3262;
	i8 v3263 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3263)();

	i8 v3264 = *(i8*)(intptr_t)(ws+3656);
	i8 v3265 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3265 = v3264;

	i8 v3266 = (i8)(intptr_t)(ws+3536);
	i8 v3267 = *(i8*)(intptr_t)v3266;
	i8 v3268 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3268 = v3267;

}
	void f104_AllocateNewNode(void);

// MidStartinit workspace at ws+3416 length ws+24
void f134_MidStartinit(void) {

	i1 v3269 = (i1)+6;
	*(i1*)(intptr_t)(ws+3648) = v3269;
	i8 v3270 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3270)();

	i8 v3271 = *(i8*)(intptr_t)(ws+3656);
	i8 v3272 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3272 = v3271;

	i8 v3273 = (i8)(intptr_t)(ws+3432);
	i8 v3274 = *(i8*)(intptr_t)v3273;
	i8 v3275 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3275 = v3274;

	i8 v3276 = (i8)(intptr_t)(ws+3416);
	i8 v3277 = *(i8*)(intptr_t)v3276;
	i8 v3278 = (i8)(intptr_t)(ws+3424);
	i8 v3279 = *(i8*)(intptr_t)v3278;
	*(i8*)(intptr_t)v3279 = v3277;

}
	void f104_AllocateNewNode(void);

// MidAddress workspace at ws+3496 length ws+32
void f135_MidAddress(void) {

	i1 v3280 = (i1)+42;
	*(i1*)(intptr_t)(ws+3648) = v3280;
	i8 v3281 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3281)();

	i8 v3282 = *(i8*)(intptr_t)(ws+3656);
	i8 v3283 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3283 = v3282;

	i8 v3284 = (i8)(intptr_t)(ws+3520);
	i8 v3285 = *(i8*)(intptr_t)v3284;
	i8 v3286 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3286 = v3285;

	i8 v3287 = (i8)(intptr_t)(ws+3496);
	i8 v3288 = *(i8*)(intptr_t)v3287;
	i8 v3289 = (i8)(intptr_t)(ws+3512);
	i8 v3290 = *(i8*)(intptr_t)v3289;
	*(i8*)(intptr_t)v3290 = v3288;

	i8 v3291 = (i8)(intptr_t)(ws+3504);
	i2 v3292 = *(i2*)(intptr_t)v3291;
	i8 v3293 = (i8)(intptr_t)(ws+3512);
	i8 v3294 = *(i8*)(intptr_t)v3293;
	i8 v3295 = (0U+v3294)+(i8)(+8);
	*(i2*)(intptr_t)v3295 = v3292;

}
	void f104_AllocateNewNode(void);

// MidAsmend workspace at ws+3400 length ws+16
void f136_MidAsmend(void) {

	i1 v3296 = (i1)+23;
	*(i1*)(intptr_t)(ws+3648) = v3296;
	i8 v3297 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3297)();

	i8 v3298 = *(i8*)(intptr_t)(ws+3656);
	i8 v3299 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3299 = v3298;

	i8 v3300 = (i8)(intptr_t)(ws+3408);
	i8 v3301 = *(i8*)(intptr_t)v3300;
	i8 v3302 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3302 = v3301;

}
	void f104_AllocateNewNode(void);

// MidSubref workspace at ws+3432 length ws+24
void f138_MidSubref(void) {

	i1 v3326 = (i1)+43;
	*(i1*)(intptr_t)(ws+3648) = v3326;
	i8 v3327 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3327)();

	i8 v3328 = *(i8*)(intptr_t)(ws+3656);
	i8 v3329 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3329 = v3328;

	i8 v3330 = (i8)(intptr_t)(ws+3448);
	i8 v3331 = *(i8*)(intptr_t)v3330;
	i8 v3332 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3332 = v3331;

	i8 v3333 = (i8)(intptr_t)(ws+3432);
	i8 v3334 = *(i8*)(intptr_t)v3333;
	i8 v3335 = (i8)(intptr_t)(ws+3440);
	i8 v3336 = *(i8*)(intptr_t)v3335;
	*(i8*)(intptr_t)v3336 = v3334;

}
	void f104_AllocateNewNode(void);

// MidAsmtext workspace at ws+3400 length ws+24
void f139_MidAsmtext(void) {

	i1 v3337 = (i1)+19;
	*(i1*)(intptr_t)(ws+3648) = v3337;
	i8 v3338 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3338)();

	i8 v3339 = *(i8*)(intptr_t)(ws+3656);
	i8 v3340 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3340 = v3339;

	i8 v3341 = (i8)(intptr_t)(ws+3416);
	i8 v3342 = *(i8*)(intptr_t)v3341;
	i8 v3343 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3343 = v3342;

	i8 v3344 = (i8)(intptr_t)(ws+3400);
	i8 v3345 = *(i8*)(intptr_t)v3344;
	i8 v3346 = (i8)(intptr_t)(ws+3408);
	i8 v3347 = *(i8*)(intptr_t)v3346;
	*(i8*)(intptr_t)v3347 = v3345;

}
	void f104_AllocateNewNode(void);

// MidInitstring workspace at ws+3456 length ws+24
void f141_MidInitstring(void) {

	i1 v3371 = (i1)+12;
	*(i1*)(intptr_t)(ws+3648) = v3371;
	i8 v3372 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3372)();

	i8 v3373 = *(i8*)(intptr_t)(ws+3656);
	i8 v3374 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3374 = v3373;

	i8 v3375 = (i8)(intptr_t)(ws+3472);
	i8 v3376 = *(i8*)(intptr_t)v3375;
	i8 v3377 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v3377 = v3376;

	i8 v3378 = (i8)(intptr_t)(ws+3456);
	i8 v3379 = *(i8*)(intptr_t)v3378;
	i8 v3380 = (i8)(intptr_t)(ws+3464);
	i8 v3381 = *(i8*)(intptr_t)v3380;
	*(i8*)(intptr_t)v3381 = v3379;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupstart workspace at ws+3528 length ws+16
void f142_MidAsmgroupstart(void) {

	i1 v3382 = (i1)+16;
	*(i1*)(intptr_t)(ws+3648) = v3382;
	i8 v3383 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3383)();

	i8 v3384 = *(i8*)(intptr_t)(ws+3656);
	i8 v3385 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3385 = v3384;

	i8 v3386 = (i8)(intptr_t)(ws+3536);
	i8 v3387 = *(i8*)(intptr_t)v3386;
	i8 v3388 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3388 = v3387;

}
	void f104_AllocateNewNode(void);

// MidString workspace at ws+3408 length ws+24
void f143_MidString(void) {

	i1 v3389 = (i1)+41;
	*(i1*)(intptr_t)(ws+3648) = v3389;
	i8 v3390 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3390)();

	i8 v3391 = *(i8*)(intptr_t)(ws+3656);
	i8 v3392 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3392 = v3391;

	i8 v3393 = (i8)(intptr_t)(ws+3424);
	i8 v3394 = *(i8*)(intptr_t)v3393;
	i8 v3395 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3395 = v3394;

	i8 v3396 = (i8)(intptr_t)(ws+3408);
	i8 v3397 = *(i8*)(intptr_t)v3396;
	i8 v3398 = (i8)(intptr_t)(ws+3416);
	i8 v3399 = *(i8*)(intptr_t)v3398;
	*(i8*)(intptr_t)v3399 = v3397;

}
	void f104_AllocateNewNode(void);

// MidAsmstart workspace at ws+3400 length ws+16
void f146_MidAsmstart(void) {

	i1 v3448 = (i1)+18;
	*(i1*)(intptr_t)(ws+3648) = v3448;
	i8 v3449 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3449)();

	i8 v3450 = *(i8*)(intptr_t)(ws+3656);
	i8 v3451 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3451 = v3450;

	i8 v3452 = (i8)(intptr_t)(ws+3408);
	i8 v3453 = *(i8*)(intptr_t)v3452;
	i8 v3454 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3454 = v3453;

}
	void f104_AllocateNewNode(void);

// MidConstant workspace at ws+3624 length ws+24
void f147_MidConstant(void) {

	i1 v3455 = (i1)+40;
	*(i1*)(intptr_t)(ws+3648) = v3455;
	i8 v3456 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3456)();

	i8 v3457 = *(i8*)(intptr_t)(ws+3656);
	i8 v3458 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v3458 = v3457;

	i8 v3459 = (i8)(intptr_t)(ws+3640);
	i8 v3460 = *(i8*)(intptr_t)v3459;
	i8 v3461 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v3461 = v3460;

	i8 v3462 = (i8)(intptr_t)(ws+3624);
	i4 v3463 = *(i4*)(intptr_t)v3462;
	i8 v3464 = (i8)(intptr_t)(ws+3632);
	i8 v3465 = *(i8*)(intptr_t)v3464;
	*(i4*)(intptr_t)v3465 = v3463;

}
	void f104_AllocateNewNode(void);

// MidReturn workspace at ws+3400 length ws+16
void f150_MidReturn(void) {

	i1 v3514 = (i1)+28;
	*(i1*)(intptr_t)(ws+3648) = v3514;
	i8 v3515 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3515)();

	i8 v3516 = *(i8*)(intptr_t)(ws+3656);
	i8 v3517 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3517 = v3516;

	i8 v3518 = (i8)(intptr_t)(ws+3408);
	i8 v3519 = *(i8*)(intptr_t)v3518;
	i8 v3520 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3520 = v3519;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBlts workspace at ws+3464 length ws+56
void f151_MidBlts(void) {

	i8 v3521 = (i8)(intptr_t)(ws+3464);
	i1 v3522 = *(i1*)(intptr_t)v3521;
	*(i1*)(intptr_t)(ws+3624) = v3522;
	i8 v3523 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3523)();

	i1 v3524 = *(i1*)(intptr_t)(ws+3625);
	i8 v3525 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v3525 = v3524;

	i8 v3526 = (i8)(intptr_t)(ws+3504);
	i1 v3527 = *(i1*)(intptr_t)v3526;
	i1 v3528 = (0U+v3527)+(i1)(+61);
	*(i1*)(intptr_t)(ws+3648) = v3528;
	i8 v3529 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3529)();

	i8 v3530 = *(i8*)(intptr_t)(ws+3656);
	i8 v3531 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3531 = v3530;

	i8 v3532 = (i8)(intptr_t)(ws+3512);
	i8 v3533 = *(i8*)(intptr_t)v3532;
	i8 v3534 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3534 = v3533;

	i8 v3535 = (i8)(intptr_t)(ws+3472);
	i8 v3536 = *(i8*)(intptr_t)v3535;
	i8 v3537 = (i8)(intptr_t)(ws+3496);
	i8 v3538 = *(i8*)(intptr_t)v3537;
	i8 v3539 = (0U+v3538)+(i8)(+32);
	*(i8*)(intptr_t)v3539 = v3536;

	i8 v3540 = (i8)(intptr_t)(ws+3480);
	i8 v3541 = *(i8*)(intptr_t)v3540;
	i8 v3542 = (i8)(intptr_t)(ws+3496);
	i8 v3543 = *(i8*)(intptr_t)v3542;
	i8 v3544 = (0U+v3543)+(i8)(+40);
	*(i8*)(intptr_t)v3544 = v3541;

	i8 v3545 = (i8)(intptr_t)(ws+3488);
	i2 v3546 = *(i2*)(intptr_t)v3545;
	i8 v3547 = (i8)(intptr_t)(ws+3496);
	i8 v3548 = *(i8*)(intptr_t)v3547;
	*(i2*)(intptr_t)v3548 = v3546;

	i8 v3549 = (i8)(intptr_t)(ws+3490);
	i2 v3550 = *(i2*)(intptr_t)v3549;
	i8 v3551 = (i8)(intptr_t)(ws+3496);
	i8 v3552 = *(i8*)(intptr_t)v3551;
	i8 v3553 = (0U+v3552)+(i8)(+2);
	*(i2*)(intptr_t)v3553 = v3550;

	i8 v3554 = (i8)(intptr_t)(ws+3492);
	i2 v3555 = *(i2*)(intptr_t)v3554;
	i8 v3556 = (i8)(intptr_t)(ws+3496);
	i8 v3557 = *(i8*)(intptr_t)v3556;
	i8 v3558 = (0U+v3557)+(i8)(+4);
	*(i2*)(intptr_t)v3558 = v3555;

	i8 v3559 = (i8)(intptr_t)(ws+3494);
	i1 v3560 = *(i1*)(intptr_t)v3559;
	i8 v3561 = (i8)(intptr_t)(ws+3496);
	i8 v3562 = *(i8*)(intptr_t)v3561;
	i8 v3563 = (0U+v3562)+(i8)(+6);
	*(i1*)(intptr_t)v3563 = v3560;

}
	void f104_AllocateNewNode(void);

// MidStartfile workspace at ws+3272 length ws+16
void f152_MidStartfile(void) {

	i1 v3564 = (i1)+2;
	*(i1*)(intptr_t)(ws+3648) = v3564;
	i8 v3565 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3565)();

	i8 v3566 = *(i8*)(intptr_t)(ws+3656);
	i8 v3567 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3567 = v3566;

	i8 v3568 = (i8)(intptr_t)(ws+3280);
	i8 v3569 = *(i8*)(intptr_t)v3568;
	i8 v3570 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v3570 = v3569;

}
	void f104_AllocateNewNode(void);

// MidEndinit workspace at ws+3400 length ws+16
void f154_MidEndinit(void) {

	i1 v3595 = (i1)+15;
	*(i1*)(intptr_t)(ws+3648) = v3595;
	i8 v3596 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3596)();

	i8 v3597 = *(i8*)(intptr_t)(ws+3656);
	i8 v3598 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3598 = v3597;

	i8 v3599 = (i8)(intptr_t)(ws+3408);
	i8 v3600 = *(i8*)(intptr_t)v3599;
	i8 v3601 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3601 = v3600;

}
	void f104_AllocateNewNode(void);

// MidPair workspace at ws+3400 length ws+32
void f155_MidPair(void) {

	i1 v3602 = (i1)+25;
	*(i1*)(intptr_t)(ws+3648) = v3602;
	i8 v3603 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3603)();

	i8 v3604 = *(i8*)(intptr_t)(ws+3656);
	i8 v3605 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3605 = v3604;

	i8 v3606 = (i8)(intptr_t)(ws+3424);
	i8 v3607 = *(i8*)(intptr_t)v3606;
	i8 v3608 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3608 = v3607;

	i8 v3609 = (i8)(intptr_t)(ws+3400);
	i8 v3610 = *(i8*)(intptr_t)v3609;
	i8 v3611 = (i8)(intptr_t)(ws+3416);
	i8 v3612 = *(i8*)(intptr_t)v3611;
	i8 v3613 = (0U+v3612)+(i8)(+32);
	*(i8*)(intptr_t)v3613 = v3610;

	i8 v3614 = (i8)(intptr_t)(ws+3408);
	i8 v3615 = *(i8*)(intptr_t)v3614;
	i8 v3616 = (i8)(intptr_t)(ws+3416);
	i8 v3617 = *(i8*)(intptr_t)v3616;
	i8 v3618 = (0U+v3617)+(i8)(+40);
	*(i8*)(intptr_t)v3618 = v3615;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidWhencase workspace at ws+3424 length ws+40
void f156_MidWhencase(void) {

	i8 v3619 = (i8)(intptr_t)(ws+3424);
	i1 v3620 = *(i1*)(intptr_t)v3619;
	*(i1*)(intptr_t)(ws+3624) = v3620;
	i8 v3621 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3621)();

	i1 v3622 = *(i1*)(intptr_t)(ws+3625);
	i8 v3623 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3623 = v3622;

	i8 v3624 = (i8)(intptr_t)(ws+3448);
	i1 v3625 = *(i1*)(intptr_t)v3624;
	i1 v3626 = (0U+v3625)+(i1)(+76);
	*(i1*)(intptr_t)(ws+3648) = v3626;
	i8 v3627 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3627)();

	i8 v3628 = *(i8*)(intptr_t)(ws+3656);
	i8 v3629 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3629 = v3628;

	i8 v3630 = (i8)(intptr_t)(ws+3456);
	i8 v3631 = *(i8*)(intptr_t)v3630;
	i8 v3632 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3632 = v3631;

	i8 v3633 = (i8)(intptr_t)(ws+3428);
	i4 v3634 = *(i4*)(intptr_t)v3633;
	i8 v3635 = (i8)(intptr_t)(ws+3440);
	i8 v3636 = *(i8*)(intptr_t)v3635;
	*(i4*)(intptr_t)v3636 = v3634;

	i8 v3637 = (i8)(intptr_t)(ws+3432);
	i2 v3638 = *(i2*)(intptr_t)v3637;
	i8 v3639 = (i8)(intptr_t)(ws+3440);
	i8 v3640 = *(i8*)(intptr_t)v3639;
	i8 v3641 = (0U+v3640)+(i8)(+4);
	*(i2*)(intptr_t)v3641 = v3638;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidDeref workspace at ws+3552 length ws+40
void f157_MidDeref(void) {

	i8 v3642 = (i8)(intptr_t)(ws+3552);
	i1 v3643 = *(i1*)(intptr_t)v3642;
	*(i1*)(intptr_t)(ws+3624) = v3643;
	i8 v3644 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3644)();

	i1 v3645 = *(i1*)(intptr_t)(ws+3625);
	i8 v3646 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v3646 = v3645;

	i8 v3647 = (i8)(intptr_t)(ws+3576);
	i1 v3648 = *(i1*)(intptr_t)v3647;
	i1 v3649 = (0U+v3648)+(i1)(+44);
	*(i1*)(intptr_t)(ws+3648) = v3649;
	i8 v3650 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3650)();

	i8 v3651 = *(i8*)(intptr_t)(ws+3656);
	i8 v3652 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v3652 = v3651;

	i8 v3653 = (i8)(intptr_t)(ws+3584);
	i8 v3654 = *(i8*)(intptr_t)v3653;
	i8 v3655 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v3655 = v3654;

	i8 v3656 = (i8)(intptr_t)(ws+3560);
	i8 v3657 = *(i8*)(intptr_t)v3656;
	i8 v3658 = (i8)(intptr_t)(ws+3568);
	i8 v3659 = *(i8*)(intptr_t)v3658;
	i8 v3660 = (0U+v3659)+(i8)(+32);
	*(i8*)(intptr_t)v3660 = v3657;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStartcase workspace at ws+3424 length ws+40
void f158_MidStartcase(void) {

	i8 v3661 = (i8)(intptr_t)(ws+3424);
	i1 v3662 = *(i1*)(intptr_t)v3661;
	*(i1*)(intptr_t)(ws+3624) = v3662;
	i8 v3663 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3663)();

	i1 v3664 = *(i1*)(intptr_t)(ws+3625);
	i8 v3665 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3665 = v3664;

	i8 v3666 = (i8)(intptr_t)(ws+3448);
	i1 v3667 = *(i1*)(intptr_t)v3666;
	i1 v3668 = (0U+v3667)+(i1)(+71);
	*(i1*)(intptr_t)(ws+3648) = v3668;
	i8 v3669 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3669)();

	i8 v3670 = *(i8*)(intptr_t)(ws+3656);
	i8 v3671 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3671 = v3670;

	i8 v3672 = (i8)(intptr_t)(ws+3456);
	i8 v3673 = *(i8*)(intptr_t)v3672;
	i8 v3674 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3674 = v3673;

	i8 v3675 = (i8)(intptr_t)(ws+3432);
	i8 v3676 = *(i8*)(intptr_t)v3675;
	i8 v3677 = (i8)(intptr_t)(ws+3440);
	i8 v3678 = *(i8*)(intptr_t)v3677;
	i8 v3679 = (0U+v3678)+(i8)(+32);
	*(i8*)(intptr_t)v3679 = v3676;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBltu workspace at ws+3464 length ws+56
void f161_MidBltu(void) {

	i8 v3715 = (i8)(intptr_t)(ws+3464);
	i1 v3716 = *(i1*)(intptr_t)v3715;
	*(i1*)(intptr_t)(ws+3624) = v3716;
	i8 v3717 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3717)();

	i1 v3718 = *(i1*)(intptr_t)(ws+3625);
	i8 v3719 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v3719 = v3718;

	i8 v3720 = (i8)(intptr_t)(ws+3504);
	i1 v3721 = *(i1*)(intptr_t)v3720;
	i1 v3722 = (0U+v3721)+(i1)(+66);
	*(i1*)(intptr_t)(ws+3648) = v3722;
	i8 v3723 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3723)();

	i8 v3724 = *(i8*)(intptr_t)(ws+3656);
	i8 v3725 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3725 = v3724;

	i8 v3726 = (i8)(intptr_t)(ws+3512);
	i8 v3727 = *(i8*)(intptr_t)v3726;
	i8 v3728 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3728 = v3727;

	i8 v3729 = (i8)(intptr_t)(ws+3472);
	i8 v3730 = *(i8*)(intptr_t)v3729;
	i8 v3731 = (i8)(intptr_t)(ws+3496);
	i8 v3732 = *(i8*)(intptr_t)v3731;
	i8 v3733 = (0U+v3732)+(i8)(+32);
	*(i8*)(intptr_t)v3733 = v3730;

	i8 v3734 = (i8)(intptr_t)(ws+3480);
	i8 v3735 = *(i8*)(intptr_t)v3734;
	i8 v3736 = (i8)(intptr_t)(ws+3496);
	i8 v3737 = *(i8*)(intptr_t)v3736;
	i8 v3738 = (0U+v3737)+(i8)(+40);
	*(i8*)(intptr_t)v3738 = v3735;

	i8 v3739 = (i8)(intptr_t)(ws+3488);
	i2 v3740 = *(i2*)(intptr_t)v3739;
	i8 v3741 = (i8)(intptr_t)(ws+3496);
	i8 v3742 = *(i8*)(intptr_t)v3741;
	*(i2*)(intptr_t)v3742 = v3740;

	i8 v3743 = (i8)(intptr_t)(ws+3490);
	i2 v3744 = *(i2*)(intptr_t)v3743;
	i8 v3745 = (i8)(intptr_t)(ws+3496);
	i8 v3746 = *(i8*)(intptr_t)v3745;
	i8 v3747 = (0U+v3746)+(i8)(+2);
	*(i2*)(intptr_t)v3747 = v3744;

	i8 v3748 = (i8)(intptr_t)(ws+3492);
	i2 v3749 = *(i2*)(intptr_t)v3748;
	i8 v3750 = (i8)(intptr_t)(ws+3496);
	i8 v3751 = *(i8*)(intptr_t)v3750;
	i8 v3752 = (0U+v3751)+(i8)(+4);
	*(i2*)(intptr_t)v3752 = v3749;

	i8 v3753 = (i8)(intptr_t)(ws+3494);
	i1 v3754 = *(i1*)(intptr_t)v3753;
	i8 v3755 = (i8)(intptr_t)(ws+3496);
	i8 v3756 = *(i8*)(intptr_t)v3755;
	i8 v3757 = (0U+v3756)+(i8)(+6);
	*(i1*)(intptr_t)v3757 = v3754;

}
	void f104_AllocateNewNode(void);

// MidInitaddress workspace at ws+3456 length ws+32
void f162_MidInitaddress(void) {

	i1 v3758 = (i1)+13;
	*(i1*)(intptr_t)(ws+3648) = v3758;
	i8 v3759 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3759)();

	i8 v3760 = *(i8*)(intptr_t)(ws+3656);
	i8 v3761 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v3761 = v3760;

	i8 v3762 = (i8)(intptr_t)(ws+3480);
	i8 v3763 = *(i8*)(intptr_t)v3762;
	i8 v3764 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3764 = v3763;

	i8 v3765 = (i8)(intptr_t)(ws+3456);
	i8 v3766 = *(i8*)(intptr_t)v3765;
	i8 v3767 = (i8)(intptr_t)(ws+3472);
	i8 v3768 = *(i8*)(intptr_t)v3767;
	*(i8*)(intptr_t)v3768 = v3766;

	i8 v3769 = (i8)(intptr_t)(ws+3464);
	i2 v3770 = *(i2*)(intptr_t)v3769;
	i8 v3771 = (i8)(intptr_t)(ws+3472);
	i8 v3772 = *(i8*)(intptr_t)v3771;
	i8 v3773 = (0U+v3772)+(i8)(+8);
	*(i2*)(intptr_t)v3773 = v3770;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocateNewNode workspace at ws+3648 length ws+24
void f104_AllocateNewNode(void) {

	i8 v3829 = (i8)(intptr_t)(ws+936);
	i8 v3830 = *(i8*)(intptr_t)v3829;
	i8 v3831 = (i8)+0;
	if (v3830==v3831) goto c01_02c5; else goto c01_02c4;

c01_02c4:;

	i8 v3832 = (i8)(intptr_t)(ws+936);
	i8 v3833 = *(i8*)(intptr_t)v3832;
	i8 v3834 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3834 = v3833;

	i8 v3835 = (i8)(intptr_t)(ws+936);
	i8 v3836 = *(i8*)(intptr_t)v3835;
	i8 v3837 = (0U+v3836)+(i8)(+32);
	i8 v3838 = *(i8*)(intptr_t)v3837;
	i8 v3839 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3839 = v3838;

	i8 v3840 = (i8)(intptr_t)(ws+3656);
	i8 v3841 = *(i8*)(intptr_t)v3840;
	*(i8*)(intptr_t)(ws+3800) = v3841;
	i1 v3842 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v3842;
	i8 v3843 = (i8)+49;
	*(i8*)(intptr_t)(ws+3816) = v3843;
	i8 v3844 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v3844)();

	goto c01_02c1;

c01_02c5:;

	i8 v3845 = (i8)+49;
	*(i8*)(intptr_t)(ws+3672) = v3845;
	i8 v3846 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v3846)();

	i8 v3847 = *(i8*)(intptr_t)(ws+3680);
	i8 v3848 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v3848 = v3847;

	i8 v3849 = (i8)(intptr_t)(ws+3664);
	i8 v3850 = *(i8*)(intptr_t)v3849;
	i8 v3851 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3851 = v3850;

c01_02c1:;

	i8 v3852 = (i8)(intptr_t)(ws+3648);
	i1 v3853 = *(i1*)(intptr_t)v3852;
	i8 v3854 = (i8)(intptr_t)(ws+3656);
	i8 v3855 = *(i8*)(intptr_t)v3854;
	i8 v3856 = (0U+v3855)+(i8)(+48);
	*(i1*)(intptr_t)v3856 = v3853;

}

// FreeNode workspace at ws+3656 length ws+8
void f166_FreeNode(void) {

	i8 v3857 = (i8)(intptr_t)(ws+936);
	i8 v3858 = *(i8*)(intptr_t)v3857;
	i8 v3859 = (i8)(intptr_t)(ws+3656);
	i8 v3860 = *(i8*)(intptr_t)v3859;
	i8 v3861 = (0U+v3860)+(i8)(+32);
	*(i8*)(intptr_t)v3861 = v3858;

	i8 v3862 = (i8)(intptr_t)(ws+3656);
	i8 v3863 = *(i8*)(intptr_t)v3862;
	i8 v3864 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3864 = v3863;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+3704 length ws+8
void f74_PurgeAllFreeNodes(void) {

c01_02c6:;

	i8 v3865 = (i8)(intptr_t)(ws+936);
	i8 v3866 = *(i8*)(intptr_t)v3865;
	i8 v3867 = (i8)+0;
	if (v3866==v3867) goto c01_02cb; else goto c01_02ca;

c01_02ca:;

	i8 v3868 = (i8)(intptr_t)(ws+936);
	i8 v3869 = *(i8*)(intptr_t)v3868;
	i8 v3870 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v3870 = v3869;

	i8 v3871 = (i8)(intptr_t)(ws+936);
	i8 v3872 = *(i8*)(intptr_t)v3871;
	i8 v3873 = (0U+v3872)+(i8)(+32);
	i8 v3874 = *(i8*)(intptr_t)v3873;
	i8 v3875 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3875 = v3874;

	i8 v3876 = (i8)(intptr_t)(ws+3704);
	i8 v3877 = *(i8*)(intptr_t)v3876;
	*(i8*)(intptr_t)(ws+3712) = v3877;
	i8 v3878 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v3878)();

	goto c01_02c6;

c01_02cb:;

}

// NodeWidth workspace at ws+3480 length ws+9
void f167_NodeWidth(void) {

	i1 v3879 = (i1)+0;
	i8 v3880 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v3880 = v3879;

	i8 v3881 = (i8)(intptr_t)(ws+3480);
	i8 v3882 = *(i8*)(intptr_t)v3881;
	i8 v3883 = (0U+v3882)+(i8)(+24);
	i8 v3884 = *(i8*)(intptr_t)v3883;
	i8 v3885 = (i8)+0;
	if (v3884==v3885) goto c01_02d0; else goto c01_02cf;

c01_02cf:;

	i8 v3886 = (i8)(intptr_t)(ws+3480);
	i8 v3887 = *(i8*)(intptr_t)v3886;
	i8 v3888 = (0U+v3887)+(i8)(+24);
	i8 v3889 = *(i8*)(intptr_t)v3888;
	i8 v3890 = (0U+v3889)+(i8)(+48);
	i2 v3891 = *(i2*)(intptr_t)v3890;
	i1 v3892 = v3891;
	i8 v3893 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v3893 = v3892;

c01_02d0:;

c01_02cc:;

}

// NarrowConstant workspace at ws+3672 length ws+20
void f168_NarrowConstant(void) {

	i8 v3894 = (i8)(intptr_t)(ws+3672);
	i4 v3895 = *(i4*)(intptr_t)v3894;
	i8 v3896 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v3896 = v3895;

	i8 v3897 = (i8)(intptr_t)(ws+3680);
	i8 v3898 = *(i8*)(intptr_t)v3897;
	i8 v3899 = (i8)+0;
	if (v3898==v3899) goto c01_02d6; else goto c01_02d8;

c01_02d8:;

	i8 v3900 = (i8)(intptr_t)(ws+3680);
	i8 v3901 = *(i8*)(intptr_t)v3900;
	i8 v3902 = (0U+v3901)+(i8)(+52);
	i1 v3903 = *(i1*)(intptr_t)v3902;
	i1 v3904 = (i1)+2;
	if (v3903==v3904) goto c01_02d7; else goto c01_02d6;

c01_02d6:;

	return;

c01_02d7:;

c01_02d1:;

	i8 v3905 = (i8)(intptr_t)(ws+3680);
	i8 v3906 = *(i8*)(intptr_t)v3905;
	i8 v3907 = (0U+v3906)+(i8)(+48);
	i2 v3908 = *(i2*)(intptr_t)v3907;

	if (v3908 != +1) goto c01_02da;

	i8 v3909 = (i8)(intptr_t)(ws+3680);
	i8 v3910 = *(i8*)(intptr_t)v3909;
	i1 v3911 = *(i1*)(intptr_t)v3910;
	i1 v3912 = (i1)+0;
	if (v3911==v3912) goto c01_02df; else goto c01_02de;

c01_02de:;

	i8 v3913 = (i8)(intptr_t)(ws+3672);
	i4 v3914 = *(i4*)(intptr_t)v3913;
	i1 v3915 = (s1)(s4)v3914;
	i4 v3916 = (s4)(s1)v3915;
	i8 v3917 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v3917 = v3916;

	goto c01_02db;

c01_02df:;

	i8 v3918 = (i8)(intptr_t)(ws+3672);
	i4 v3919 = *(i4*)(intptr_t)v3918;
	i1 v3920 = (s1)(s4)v3919;
	i4 v3921 = v3920;
	i8 v3922 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v3922 = v3921;

c01_02db:;

	goto c01_02d9;

c01_02da:;

	if (v3908 != +2) goto c01_02e0;

	i8 v3923 = (i8)(intptr_t)(ws+3680);
	i8 v3924 = *(i8*)(intptr_t)v3923;
	i1 v3925 = *(i1*)(intptr_t)v3924;
	i1 v3926 = (i1)+0;
	if (v3925==v3926) goto c01_02e5; else goto c01_02e4;

c01_02e4:;

	i8 v3927 = (i8)(intptr_t)(ws+3672);
	i4 v3928 = *(i4*)(intptr_t)v3927;
	i2 v3929 = (s2)(s4)v3928;
	i4 v3930 = (s4)(s2)v3929;
	i8 v3931 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v3931 = v3930;

	goto c01_02e1;

c01_02e5:;

	i8 v3932 = (i8)(intptr_t)(ws+3672);
	i4 v3933 = *(i4*)(intptr_t)v3932;
	i2 v3934 = (s2)(s4)v3933;
	i4 v3935 = v3934;
	i8 v3936 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v3936 = v3935;

c01_02e1:;

c01_02e0:;

c01_02d9:;


}
const i1 c01_s00fb[] = { 0x62,0x61,0x64,0x20,0x66,0x6f,0x6c,0x64,0 };
	void f77_SimpleError(void);

// midcodec_i_bad_fold workspace at ws+3672 length ws+0
void f169_midcodec_i_bad_fold(void) {

	i8 v3937 = (i8)(intptr_t)c01_s00fb;
	*(i8*)(intptr_t)(ws+3680) = v3937;
	i8 v3938 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v3938)();

}
	void f168_NarrowConstant(void);
	void f169_midcodec_i_bad_fold(void);
	void f168_NarrowConstant(void);

// FoldConstant1 workspace at ws+3480 length ws+32
void f170_FoldConstant1(void) {

	i8 v3939 = (i8)(intptr_t)(ws+3488);
	i8 v3940 = *(i8*)(intptr_t)v3939;
	i4 v3941 = *(i4*)(intptr_t)v3940;
	*(i4*)(intptr_t)(ws+3672) = v3941;
	i8 v3942 = (i8)(intptr_t)(ws+3488);
	i8 v3943 = *(i8*)(intptr_t)v3942;
	i8 v3944 = (0U+v3943)+(i8)(+24);
	i8 v3945 = *(i8*)(intptr_t)v3944;
	*(i8*)(intptr_t)(ws+3680) = v3945;
	i8 v3946 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3946)();

	i4 v3947 = *(i4*)(intptr_t)(ws+3688);
	i8 v3948 = (i8)(intptr_t)(ws+3500);
	*(i4*)(intptr_t)v3948 = v3947;

	i8 v3949 = (i8)(intptr_t)(ws+3500);
	i4 v3950 = *(i4*)(intptr_t)v3949;
	i8 v3951 = (i8)(intptr_t)(ws+3504);
	*(i4*)(intptr_t)v3951 = v3950;

	i8 v3952 = (i8)(intptr_t)(ws+3480);
	i1 v3953 = *(i1*)(intptr_t)v3952;

	if (v3953 != +106) goto c01_02e7;

	i8 v3954 = (i8)(intptr_t)(ws+3504);
	i4 v3955 = *(i4*)(intptr_t)v3954;
	i4 v3956 = ~v3955;
	i8 v3957 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3957 = v3956;

	goto c01_02e6;

c01_02e7:;

	if (v3953 != +111) goto c01_02e8;

	i8 v3958 = (i8)(intptr_t)(ws+3504);
	i4 v3959 = *(i4*)(intptr_t)v3958;
	i4 v3960 = -v3959;
	i8 v3961 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3961 = v3960;

	goto c01_02e6;

c01_02e8:;

	i8 v3962 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v3962)();

c01_02e6:;


	i8 v3963 = (i8)(intptr_t)(ws+3496);
	i4 v3964 = *(i4*)(intptr_t)v3963;
	*(i4*)(intptr_t)(ws+3672) = v3964;
	i8 v3965 = (i8)(intptr_t)(ws+3488);
	i8 v3966 = *(i8*)(intptr_t)v3965;
	i8 v3967 = (0U+v3966)+(i8)(+24);
	i8 v3968 = *(i8*)(intptr_t)v3967;
	*(i8*)(intptr_t)(ws+3680) = v3968;
	i8 v3969 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3969)();

	i4 v3970 = *(i4*)(intptr_t)(ws+3688);
	i8 v3971 = (i8)(intptr_t)(ws+3508);
	*(i4*)(intptr_t)v3971 = v3970;

	i8 v3972 = (i8)(intptr_t)(ws+3508);
	i4 v3973 = *(i4*)(intptr_t)v3972;
	i8 v3974 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3974 = v3973;

}
	void f168_NarrowConstant(void);
	void f168_NarrowConstant(void);
const i1 c01_s00fc[] = { 0x64,0x69,0x76,0x69,0x73,0x69,0x6f,0x6e,0x20,0x62,0x79,0x20,0x7a,0x65,0x72,0x6f,0x20,0x69,0x6e,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x65,0x78,0x70,0x72,0x65,0x73,0x73,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);
	void f169_midcodec_i_bad_fold(void);
	void f168_NarrowConstant(void);

// FoldConstant2 workspace at ws+3624 length ws+48
void f171_FoldConstant2(void) {

	i8 v3975 = (i8)(intptr_t)(ws+3632);
	i8 v3976 = *(i8*)(intptr_t)v3975;
	i4 v3977 = *(i4*)(intptr_t)v3976;
	*(i4*)(intptr_t)(ws+3672) = v3977;
	i8 v3978 = (i8)(intptr_t)(ws+3632);
	i8 v3979 = *(i8*)(intptr_t)v3978;
	i8 v3980 = (0U+v3979)+(i8)(+24);
	i8 v3981 = *(i8*)(intptr_t)v3980;
	*(i8*)(intptr_t)(ws+3680) = v3981;
	i8 v3982 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3982)();

	i4 v3983 = *(i4*)(intptr_t)(ws+3688);
	i8 v3984 = (i8)(intptr_t)(ws+3652);
	*(i4*)(intptr_t)v3984 = v3983;

	i8 v3985 = (i8)(intptr_t)(ws+3652);
	i4 v3986 = *(i4*)(intptr_t)v3985;
	i8 v3987 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v3987 = v3986;

	i8 v3988 = (i8)(intptr_t)(ws+3640);
	i8 v3989 = *(i8*)(intptr_t)v3988;
	i4 v3990 = *(i4*)(intptr_t)v3989;
	*(i4*)(intptr_t)(ws+3672) = v3990;
	i8 v3991 = (i8)(intptr_t)(ws+3640);
	i8 v3992 = *(i8*)(intptr_t)v3991;
	i8 v3993 = (0U+v3992)+(i8)(+24);
	i8 v3994 = *(i8*)(intptr_t)v3993;
	*(i8*)(intptr_t)(ws+3680) = v3994;
	i8 v3995 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3995)();

	i4 v3996 = *(i4*)(intptr_t)(ws+3688);
	i8 v3997 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v3997 = v3996;

	i8 v3998 = (i8)(intptr_t)(ws+3660);
	i4 v3999 = *(i4*)(intptr_t)v3998;
	i8 v4000 = (i8)(intptr_t)(ws+3664);
	*(i4*)(intptr_t)v4000 = v3999;

	i8 v4001 = (i8)(intptr_t)(ws+3664);
	i4 v4002 = *(i4*)(intptr_t)v4001;
	i4 v4003 = (i4)+0;
	if (v4002==v4003) goto c01_02f6; else goto c01_02f5;

c01_02f6:;

	i8 v4004 = (i8)(intptr_t)(ws+3624);
	i1 v4005 = *(i1*)(intptr_t)v4004;
	i1 v4006 = (i1)+136;
	if (v4005==v4006) goto c01_02f4; else goto c01_02f9;

c01_02f9:;

	i8 v4007 = (i8)(intptr_t)(ws+3624);
	i1 v4008 = *(i1*)(intptr_t)v4007;
	i1 v4009 = (i1)+141;
	if (v4008==v4009) goto c01_02f4; else goto c01_02f8;

c01_02f8:;

	i8 v4010 = (i8)(intptr_t)(ws+3624);
	i1 v4011 = *(i1*)(intptr_t)v4010;
	i1 v4012 = (i1)+146;
	if (v4011==v4012) goto c01_02f4; else goto c01_02f7;

c01_02f7:;

	i8 v4013 = (i8)(intptr_t)(ws+3624);
	i1 v4014 = *(i1*)(intptr_t)v4013;
	i1 v4015 = (i1)+151;
	if (v4014==v4015) goto c01_02f4; else goto c01_02f5;

c01_02f4:;

	i8 v4016 = (i8)(intptr_t)c01_s00fc;
	*(i8*)(intptr_t)(ws+3680) = v4016;
	i8 v4017 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4017)();

c01_02f5:;

c01_02e9:;

	i8 v4018 = (i8)(intptr_t)(ws+3624);
	i1 v4019 = *(i1*)(intptr_t)v4018;

	if (v4019 != +156) goto c01_02fb;

	i8 v4020 = (i8)(intptr_t)(ws+3656);
	i4 v4021 = *(i4*)(intptr_t)v4020;
	i8 v4022 = (i8)(intptr_t)(ws+3664);
	i4 v4023 = *(i4*)(intptr_t)v4022;
	i4 v4024 = (0U+v4021)+v4023;
	i8 v4025 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4025 = v4024;

	goto c01_02fa;

c01_02fb:;

	if (v4019 != +131) goto c01_02fc;

	i8 v4026 = (i8)(intptr_t)(ws+3656);
	i4 v4027 = *(i4*)(intptr_t)v4026;
	i8 v4028 = (i8)(intptr_t)(ws+3664);
	i4 v4029 = *(i4*)(intptr_t)v4028;
	i4 v4030 = (0U+v4027)-v4029;
	i8 v4031 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4031 = v4030;

	goto c01_02fa;

c01_02fc:;

	if (v4019 != +161) goto c01_02fd;

	i8 v4032 = (i8)(intptr_t)(ws+3656);
	i4 v4033 = *(i4*)(intptr_t)v4032;
	i8 v4034 = (i8)(intptr_t)(ws+3664);
	i4 v4035 = *(i4*)(intptr_t)v4034;
	i4 v4036 = (0U+v4033)*v4035;
	i8 v4037 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4037 = v4036;

	goto c01_02fa;

c01_02fd:;

	if (v4019 != +136) goto c01_02fe;

	i8 v4038 = (i8)(intptr_t)(ws+3656);
	i4 v4039 = *(i4*)(intptr_t)v4038;
	i8 v4040 = (i8)(intptr_t)(ws+3664);
	i4 v4041 = *(i4*)(intptr_t)v4040;
	i4 v4042 = (0U+v4039)/v4041;
	i8 v4043 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4043 = v4042;

	goto c01_02fa;

c01_02fe:;

	if (v4019 != +141) goto c01_02ff;

	i8 v4044 = (i8)(intptr_t)(ws+3664);
	i4 v4045 = *(i4*)(intptr_t)v4044;
	i4 v4046 = (i4)-1;
	if (v4045==v4046) goto c01_0303; else goto c01_0304;

c01_0303:;

	i8 v4047 = (i8)(intptr_t)(ws+3656);
	i4 v4048 = *(i4*)(intptr_t)v4047;
	i4 v4049 = -v4048;
	i8 v4050 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4050 = v4049;

	goto c01_0300;

c01_0304:;

	i8 v4051 = (i8)(intptr_t)(ws+3656);
	i4 v4052 = *(i4*)(intptr_t)v4051;
	i8 v4053 = (i8)(intptr_t)(ws+3664);
	i4 v4054 = *(i4*)(intptr_t)v4053;
	i4 v4055 = ((s4)v4054 == -1) ? (0U-v4052) : (s4)v4052/(s4)v4054;
	i8 v4056 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4056 = v4055;

c01_0300:;

	goto c01_02fa;

c01_02ff:;

	if (v4019 != +146) goto c01_0305;

	i8 v4057 = (i8)(intptr_t)(ws+3656);
	i4 v4058 = *(i4*)(intptr_t)v4057;
	i8 v4059 = (i8)(intptr_t)(ws+3664);
	i4 v4060 = *(i4*)(intptr_t)v4059;
	i4 v4061 = (0U+v4058)%v4060;
	i8 v4062 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4062 = v4061;

	goto c01_02fa;

c01_0305:;

	if (v4019 != +151) goto c01_0306;

	i8 v4063 = (i8)(intptr_t)(ws+3664);
	i4 v4064 = *(i4*)(intptr_t)v4063;
	i4 v4065 = (i4)-1;
	if (v4064==v4065) goto c01_030a; else goto c01_030b;

c01_030a:;

	i4 v4066 = (i4)+0;
	i8 v4067 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4067 = v4066;

	goto c01_0307;

c01_030b:;

	i8 v4068 = (i8)(intptr_t)(ws+3656);
	i4 v4069 = *(i4*)(intptr_t)v4068;
	i8 v4070 = (i8)(intptr_t)(ws+3664);
	i4 v4071 = *(i4*)(intptr_t)v4070;
	i4 v4072 = ((s4)v4071 == -1) ? 0 : (s4)v4069%(s4)v4071;
	i8 v4073 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4073 = v4072;

c01_0307:;

	goto c01_02fa;

c01_0306:;

	if (v4019 != +166) goto c01_030c;

	i8 v4074 = (i8)(intptr_t)(ws+3656);
	i4 v4075 = *(i4*)(intptr_t)v4074;
	i8 v4076 = (i8)(intptr_t)(ws+3664);
	i4 v4077 = *(i4*)(intptr_t)v4076;
	i4 v4078 = (0U+v4075)&v4077;
	i8 v4079 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4079 = v4078;

	goto c01_02fa;

c01_030c:;

	if (v4019 != +171) goto c01_030d;

	i8 v4080 = (i8)(intptr_t)(ws+3656);
	i4 v4081 = *(i4*)(intptr_t)v4080;
	i8 v4082 = (i8)(intptr_t)(ws+3664);
	i4 v4083 = *(i4*)(intptr_t)v4082;
	i4 v4084 = (0U+v4081)|v4083;
	i8 v4085 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4085 = v4084;

	goto c01_02fa;

c01_030d:;

	if (v4019 != +176) goto c01_030e;

	i8 v4086 = (i8)(intptr_t)(ws+3656);
	i4 v4087 = *(i4*)(intptr_t)v4086;
	i8 v4088 = (i8)(intptr_t)(ws+3664);
	i4 v4089 = *(i4*)(intptr_t)v4088;
	i4 v4090 = (0U+v4087)^v4089;
	i8 v4091 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4091 = v4090;

	goto c01_02fa;

c01_030e:;

	if (v4019 != +116) goto c01_030f;

	i8 v4092 = (i8)(intptr_t)(ws+3656);
	i4 v4093 = *(i4*)(intptr_t)v4092;
	i8 v4094 = (i8)(intptr_t)(ws+3664);
	i4 v4095 = *(i4*)(intptr_t)v4094;
	i1 v4096 = (s1)(s4)v4095;
	i4 v4097 = ((i4)v4093)<<v4096;
	i8 v4098 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4098 = v4097;

	goto c01_02fa;

c01_030f:;

	if (v4019 != +121) goto c01_0310;

	i8 v4099 = (i8)(intptr_t)(ws+3656);
	i4 v4100 = *(i4*)(intptr_t)v4099;
	i8 v4101 = (i8)(intptr_t)(ws+3664);
	i4 v4102 = *(i4*)(intptr_t)v4101;
	i1 v4103 = (s1)(s4)v4102;
	i4 v4104 = ((i4)v4100)>>v4103;
	i8 v4105 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4105 = v4104;

	goto c01_02fa;

c01_0310:;

	if (v4019 != +126) goto c01_0311;

	i8 v4106 = (i8)(intptr_t)(ws+3656);
	i4 v4107 = *(i4*)(intptr_t)v4106;
	i8 v4108 = (i8)(intptr_t)(ws+3664);
	i4 v4109 = *(i4*)(intptr_t)v4108;
	i1 v4110 = (s1)(s4)v4109;
	i4 v4111 = ((s4)v4107)>>v4110;
	i8 v4112 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4112 = v4111;

	goto c01_02fa;

c01_0311:;

	i8 v4113 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v4113)();

c01_02fa:;


	i8 v4114 = (i8)(intptr_t)(ws+3648);
	i4 v4115 = *(i4*)(intptr_t)v4114;
	*(i4*)(intptr_t)(ws+3672) = v4115;
	i8 v4116 = (i8)(intptr_t)(ws+3632);
	i8 v4117 = *(i8*)(intptr_t)v4116;
	i8 v4118 = (0U+v4117)+(i8)(+24);
	i8 v4119 = *(i8*)(intptr_t)v4118;
	*(i8*)(intptr_t)(ws+3680) = v4119;
	i8 v4120 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4120)();

	i4 v4121 = *(i4*)(intptr_t)(ws+3688);
	i8 v4122 = (i8)(intptr_t)(ws+3668);
	*(i4*)(intptr_t)v4122 = v4121;

	i8 v4123 = (i8)(intptr_t)(ws+3668);
	i4 v4124 = *(i4*)(intptr_t)v4123;
	i8 v4125 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4125 = v4124;

}
	void f170_FoldConstant1(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC1Op workspace at ws+3440 length ws+40
void f172_MidC1Op(void) {

	i8 v4126 = (i8)(intptr_t)(ws+3448);
	i8 v4127 = *(i8*)(intptr_t)v4126;
	i8 v4128 = (0U+v4127)+(i8)(+48);
	i1 v4129 = *(i1*)(intptr_t)v4128;
	i1 v4130 = (i1)+40;
	if (v4129==v4130) goto c01_0319; else goto c01_0318;

c01_0319:;

	i8 v4131 = (i8)(intptr_t)(ws+3441);
	i1 v4132 = *(i1*)(intptr_t)v4131;
	i1 v4133 = (i1)+8;
	if (v4132==v4133) goto c01_0318; else goto c01_0317;

c01_0317:;

	i8 v4134 = (i8)(intptr_t)(ws+3440);
	i1 v4135 = *(i1*)(intptr_t)v4134;
	*(i1*)(intptr_t)(ws+3480) = v4135;
	i8 v4136 = (i8)(intptr_t)(ws+3448);
	i8 v4137 = *(i8*)(intptr_t)v4136;
	*(i8*)(intptr_t)(ws+3488) = v4137;
	i8 v4138 = (i8)(intptr_t)(f170_FoldConstant1);

	((void(*)(void))(intptr_t)v4138)();

	i4 v4139 = *(i4*)(intptr_t)(ws+3496);
	i8 v4140 = (i8)(intptr_t)(ws+3464);
	*(i4*)(intptr_t)v4140 = v4139;

	i8 v4141 = (i8)(intptr_t)(ws+3464);
	i4 v4142 = *(i4*)(intptr_t)v4141;
	i8 v4143 = (i8)(intptr_t)(ws+3448);
	i8 v4144 = *(i8*)(intptr_t)v4143;
	*(i4*)(intptr_t)v4144 = v4142;

	i8 v4145 = (i8)(intptr_t)(ws+3448);
	i8 v4146 = *(i8*)(intptr_t)v4145;
	i8 v4147 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4147 = v4146;

	goto c01_0312;

c01_0318:;

	i8 v4148 = (i8)(intptr_t)(ws+3441);
	i1 v4149 = *(i1*)(intptr_t)v4148;
	*(i1*)(intptr_t)(ws+3624) = v4149;
	i8 v4150 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4150)();

	i1 v4151 = *(i1*)(intptr_t)(ws+3625);
	i8 v4152 = (i8)(intptr_t)(ws+3468);
	*(i1*)(intptr_t)v4152 = v4151;

	i8 v4153 = (i8)(intptr_t)(ws+3440);
	i1 v4154 = *(i1*)(intptr_t)v4153;
	i8 v4155 = (i8)(intptr_t)(ws+3468);
	i1 v4156 = *(i1*)(intptr_t)v4155;
	i1 v4157 = (0U+v4154)+v4156;
	*(i1*)(intptr_t)(ws+3648) = v4157;
	i8 v4158 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4158)();

	i8 v4159 = *(i8*)(intptr_t)(ws+3656);
	i8 v4160 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v4160 = v4159;

	i8 v4161 = (i8)(intptr_t)(ws+3472);
	i8 v4162 = *(i8*)(intptr_t)v4161;
	i8 v4163 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4163 = v4162;

	i8 v4164 = (i8)(intptr_t)(ws+3448);
	i8 v4165 = *(i8*)(intptr_t)v4164;
	i8 v4166 = (i8)(intptr_t)(ws+3456);
	i8 v4167 = *(i8*)(intptr_t)v4166;
	i8 v4168 = (0U+v4167)+(i8)(+32);
	*(i8*)(intptr_t)v4168 = v4165;

c01_0312:;

}

// GetPowerOfTwo workspace at ws+3624 length ws+5
void f173_GetPowerOfTwo(void) {

	i1 v4169 = (i1)+0;
	i8 v4170 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4170 = v4169;

	i4 v4171 = (i4)+0;
	i8 v4172 = (i8)(intptr_t)(ws+3624);
	i4 v4173 = *(i4*)(intptr_t)v4172;
	if ((s4)v4171<(s4)v4173) goto c01_0321; else goto c01_0320;

c01_0321:;

	i8 v4174 = (i8)(intptr_t)(ws+3624);
	i4 v4175 = *(i4*)(intptr_t)v4174;
	i8 v4176 = (i8)(intptr_t)(ws+3624);
	i4 v4177 = *(i4*)(intptr_t)v4176;
	i4 v4178 = (0U+v4177)+(i4)(-1);
	i4 v4179 = (0U+v4175)&v4178;
	i4 v4180 = (i4)+0;
	if (v4179==v4180) goto c01_031f; else goto c01_0320;

c01_031f:;

c01_0322:;

	i8 v4181 = (i8)(intptr_t)(ws+3624);
	i4 v4182 = *(i4*)(intptr_t)v4181;
	i4 v4183 = (i4)+0;
	if (v4182==v4183) goto c01_0327; else goto c01_0326;

c01_0326:;

	i8 v4184 = (i8)(intptr_t)(ws+3628);
	i1 v4185 = *(i1*)(intptr_t)v4184;
	i1 v4186 = (0U+v4185)+(i1)(+1);
	i8 v4187 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4187 = v4186;

	i8 v4188 = (i8)(intptr_t)(ws+3624);
	i4 v4189 = *(i4*)(intptr_t)v4188;
	i1 v4190 = (i1)+1;
	i4 v4191 = ((s4)v4189)>>v4190;
	i8 v4192 = (i8)(intptr_t)(ws+3624);
	*(i4*)(intptr_t)v4192 = v4191;

	goto c01_0322;

c01_0327:;

c01_0320:;

c01_031a:;

}
	void f168_NarrowConstant(void);
	void f168_NarrowConstant(void);
	void f171_FoldConstant2(void);
	void f147_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f173_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f147_MidConstant(void);
	void f173_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f147_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f171_FoldConstant2(void);
	void f64_Discard(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC2Op workspace at ws+3504 length ws+120
void f174_MidC2Op(void) {

	i8 v4193 = (i8)(intptr_t)(ws+3512);
	i8 v4194 = *(i8*)(intptr_t)v4193;
	i8 v4195 = (0U+v4194)+(i8)(+48);
	i1 v4196 = *(i1*)(intptr_t)v4195;
	i1 v4197 = (i1)+40;
	if (v4196==v4197) goto c01_032b; else goto c01_032c;

c01_032b:;

	i8 v4198 = (i8)(intptr_t)(ws+3512);
	i8 v4199 = *(i8*)(intptr_t)v4198;
	i4 v4200 = *(i4*)(intptr_t)v4199;
	*(i4*)(intptr_t)(ws+3672) = v4200;
	i8 v4201 = (i8)(intptr_t)(ws+3512);
	i8 v4202 = *(i8*)(intptr_t)v4201;
	i8 v4203 = (0U+v4202)+(i8)(+24);
	i8 v4204 = *(i8*)(intptr_t)v4203;
	*(i8*)(intptr_t)(ws+3680) = v4204;
	i8 v4205 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4205)();

	i4 v4206 = *(i4*)(intptr_t)(ws+3688);
	i8 v4207 = (i8)(intptr_t)(ws+3536);
	*(i4*)(intptr_t)v4207 = v4206;

	i8 v4208 = (i8)(intptr_t)(ws+3536);
	i4 v4209 = *(i4*)(intptr_t)v4208;
	i8 v4210 = (i8)(intptr_t)(ws+3512);
	i8 v4211 = *(i8*)(intptr_t)v4210;
	*(i4*)(intptr_t)v4211 = v4209;

c01_032c:;

c01_0328:;

	i8 v4212 = (i8)(intptr_t)(ws+3520);
	i8 v4213 = *(i8*)(intptr_t)v4212;
	i8 v4214 = (0U+v4213)+(i8)(+48);
	i1 v4215 = *(i1*)(intptr_t)v4214;
	i1 v4216 = (i1)+40;
	if (v4215==v4216) goto c01_0330; else goto c01_0331;

c01_0330:;

	i8 v4217 = (i8)(intptr_t)(ws+3520);
	i8 v4218 = *(i8*)(intptr_t)v4217;
	i4 v4219 = *(i4*)(intptr_t)v4218;
	*(i4*)(intptr_t)(ws+3672) = v4219;
	i8 v4220 = (i8)(intptr_t)(ws+3520);
	i8 v4221 = *(i8*)(intptr_t)v4220;
	i8 v4222 = (0U+v4221)+(i8)(+24);
	i8 v4223 = *(i8*)(intptr_t)v4222;
	*(i8*)(intptr_t)(ws+3680) = v4223;
	i8 v4224 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4224)();

	i4 v4225 = *(i4*)(intptr_t)(ws+3688);
	i8 v4226 = (i8)(intptr_t)(ws+3540);
	*(i4*)(intptr_t)v4226 = v4225;

	i8 v4227 = (i8)(intptr_t)(ws+3540);
	i4 v4228 = *(i4*)(intptr_t)v4227;
	i8 v4229 = (i8)(intptr_t)(ws+3520);
	i8 v4230 = *(i8*)(intptr_t)v4229;
	*(i4*)(intptr_t)v4230 = v4228;

c01_0331:;

c01_032d:;

	i8 v4231 = (i8)(intptr_t)(ws+3504);
	i1 v4232 = *(i1*)(intptr_t)v4231;
	i1 v4233 = (i1)+131;
	if (v4232==v4233) goto c01_033e; else goto c01_033c;

c01_033e:;

	i8 v4234 = (i8)(intptr_t)(ws+3520);
	i8 v4235 = *(i8*)(intptr_t)v4234;
	i8 v4236 = (0U+v4235)+(i8)(+48);
	i1 v4237 = *(i1*)(intptr_t)v4236;
	i1 v4238 = (i1)+40;
	if (v4237==v4238) goto c01_033d; else goto c01_033c;

c01_033d:;

	i8 v4239 = (i8)(intptr_t)(ws+3505);
	i1 v4240 = *(i1*)(intptr_t)v4239;
	i1 v4241 = (i1)+8;
	if (v4240==v4241) goto c01_033f; else goto c01_033b;

c01_033f:;

	i8 v4242 = (i8)(intptr_t)(ws+3520);
	i8 v4243 = *(i8*)(intptr_t)v4242;
	i4 v4244 = *(i4*)(intptr_t)v4243;
	i4 v4245 = (i4)-2147483648;
	if (v4244==v4245) goto c01_033c; else goto c01_033b;

c01_033b:;

	i8 v4246 = (i8)(intptr_t)(ws+3520);
	i8 v4247 = *(i8*)(intptr_t)v4246;
	i4 v4248 = *(i4*)(intptr_t)v4247;
	i4 v4249 = -v4248;
	i8 v4250 = (i8)(intptr_t)(ws+3520);
	i8 v4251 = *(i8*)(intptr_t)v4250;
	*(i4*)(intptr_t)v4251 = v4249;

	i1 v4252 = (i1)+156;
	i8 v4253 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4253 = v4252;

c01_033c:;

c01_0332:;

	i8 v4254 = (i8)(intptr_t)(ws+3504);
	i1 v4255 = *(i1*)(intptr_t)v4254;
	i1 v4256 = (i1)+156;
	if (v4255<v4256) goto c01_0344; else goto c01_0343;

c01_0343:;

	i8 v4257 = (i8)(intptr_t)(ws+3512);
	i8 v4258 = *(i8*)(intptr_t)v4257;
	i8 v4259 = (0U+v4258)+(i8)(+48);
	i1 v4260 = *(i1*)(intptr_t)v4259;
	i1 v4261 = (i1)+40;
	if (v4260==v4261) goto c01_0348; else goto c01_0349;

c01_0348:;

	i8 v4262 = (i8)(intptr_t)(ws+3512);
	i8 v4263 = *(i8*)(intptr_t)v4262;
	i8 v4264 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4264 = v4263;

	i8 v4265 = (i8)(intptr_t)(ws+3520);
	i8 v4266 = *(i8*)(intptr_t)v4265;
	i8 v4267 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4267 = v4266;

	i8 v4268 = (i8)(intptr_t)(ws+3544);
	i8 v4269 = *(i8*)(intptr_t)v4268;
	i8 v4270 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4270 = v4269;

c01_0349:;

c01_0345:;

	i8 v4271 = (i8)(intptr_t)(ws+3520);
	i8 v4272 = *(i8*)(intptr_t)v4271;
	i8 v4273 = (0U+v4272)+(i8)(+48);
	i1 v4274 = *(i1*)(intptr_t)v4273;
	i1 v4275 = (i1)+40;
	if (v4274==v4275) goto c01_035e; else goto c01_035a;

c01_035e:;

	i8 v4276 = (i8)(intptr_t)(ws+3512);
	i8 v4277 = *(i8*)(intptr_t)v4276;
	i8 v4278 = (0U+v4277)+(i8)(+48);
	i1 v4279 = *(i1*)(intptr_t)v4278;
	i8 v4280 = (i8)(intptr_t)(ws+3504);
	i1 v4281 = *(i1*)(intptr_t)v4280;
	if (v4279<v4281) goto c01_035a; else goto c01_035d;

c01_035d:;

	i8 v4282 = (i8)(intptr_t)(ws+3504);
	i1 v4283 = *(i1*)(intptr_t)v4282;
	i1 v4284 = (0U+v4283)+(i1)(+4);
	i8 v4285 = (i8)(intptr_t)(ws+3512);
	i8 v4286 = *(i8*)(intptr_t)v4285;
	i8 v4287 = (0U+v4286)+(i8)(+48);
	i1 v4288 = *(i1*)(intptr_t)v4287;
	if (v4284<v4288) goto c01_035a; else goto c01_035c;

c01_035c:;

	i8 v4289 = (i8)(intptr_t)(ws+3512);
	i8 v4290 = *(i8*)(intptr_t)v4289;
	i8 v4291 = (0U+v4290)+(i8)(+40);
	i8 v4292 = *(i8*)(intptr_t)v4291;
	i8 v4293 = (0U+v4292)+(i8)(+48);
	i1 v4294 = *(i1*)(intptr_t)v4293;
	i1 v4295 = (i1)+40;
	if (v4294==v4295) goto c01_035b; else goto c01_035a;

c01_035b:;

	i8 v4296 = (i8)(intptr_t)(ws+3505);
	i1 v4297 = *(i1*)(intptr_t)v4296;
	i1 v4298 = (i1)+8;
	if (v4297==v4298) goto c01_035f; else goto c01_0359;

c01_035f:;

	i8 v4299 = (i8)(intptr_t)(ws+3504);
	i1 v4300 = *(i1*)(intptr_t)v4299;
	i1 v4301 = (i1)+156;
	if (v4300==v4301) goto c01_035a; else goto c01_0360;

c01_0360:;

	i8 v4302 = (i8)(intptr_t)(ws+3504);
	i1 v4303 = *(i1*)(intptr_t)v4302;
	i1 v4304 = (i1)+161;
	if (v4303==v4304) goto c01_035a; else goto c01_0359;

c01_0359:;

	i8 v4305 = (i8)(intptr_t)(ws+3504);
	i1 v4306 = *(i1*)(intptr_t)v4305;
	*(i1*)(intptr_t)(ws+3624) = v4306;
	i8 v4307 = (i8)(intptr_t)(ws+3512);
	i8 v4308 = *(i8*)(intptr_t)v4307;
	i8 v4309 = (0U+v4308)+(i8)(+40);
	i8 v4310 = *(i8*)(intptr_t)v4309;
	*(i8*)(intptr_t)(ws+3632) = v4310;
	i8 v4311 = (i8)(intptr_t)(ws+3520);
	i8 v4312 = *(i8*)(intptr_t)v4311;
	*(i8*)(intptr_t)(ws+3640) = v4312;
	i8 v4313 = (i8)(intptr_t)(f171_FoldConstant2);

	((void(*)(void))(intptr_t)v4313)();

	i4 v4314 = *(i4*)(intptr_t)(ws+3648);
	i8 v4315 = (i8)(intptr_t)(ws+3552);
	*(i4*)(intptr_t)v4315 = v4314;

	i8 v4316 = (i8)(intptr_t)(ws+3552);
	i4 v4317 = *(i4*)(intptr_t)v4316;
	*(i4*)(intptr_t)(ws+3624) = v4317;
	i8 v4318 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v4318)();

	i8 v4319 = *(i8*)(intptr_t)(ws+3632);
	i8 v4320 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v4320 = v4319;

	i8 v4321 = (i8)(intptr_t)(ws+3560);
	i8 v4322 = *(i8*)(intptr_t)v4321;
	i8 v4323 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4323 = v4322;

	i8 v4324 = (i8)(intptr_t)(ws+3520);
	i8 v4325 = *(i8*)(intptr_t)v4324;
	*(i8*)(intptr_t)(ws+3624) = v4325;
	i8 v4326 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4326)();

	i8 v4327 = (i8)(intptr_t)(ws+3544);
	i8 v4328 = *(i8*)(intptr_t)v4327;
	i8 v4329 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4329 = v4328;

	i8 v4330 = (i8)(intptr_t)(ws+3512);
	i8 v4331 = *(i8*)(intptr_t)v4330;
	i8 v4332 = (0U+v4331)+(i8)(+32);
	i8 v4333 = *(i8*)(intptr_t)v4332;
	i8 v4334 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4334 = v4333;

	i8 v4335 = (i8)+0;
	i8 v4336 = (i8)(intptr_t)(ws+3512);
	i8 v4337 = *(i8*)(intptr_t)v4336;
	i8 v4338 = (0U+v4337)+(i8)(+32);
	*(i8*)(intptr_t)v4338 = v4335;

	i8 v4339 = (i8)(intptr_t)(ws+3512);
	i8 v4340 = *(i8*)(intptr_t)v4339;
	*(i8*)(intptr_t)(ws+3624) = v4340;
	i8 v4341 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4341)();

	i8 v4342 = (i8)(intptr_t)(ws+3544);
	i8 v4343 = *(i8*)(intptr_t)v4342;
	i8 v4344 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4344 = v4343;

c01_035a:;

c01_034a:;

c01_0344:;

c01_0340:;

	i8 v4345 = (i8)(intptr_t)(ws+3512);
	i8 v4346 = *(i8*)(intptr_t)v4345;
	i8 v4347 = (0U+v4346)+(i8)(+48);
	i1 v4348 = *(i1*)(intptr_t)v4347;
	i1 v4349 = (i1)+40;
	if (v4348==v4349) goto c01_0367; else goto c01_0368;

c01_0368:;

	i8 v4350 = (i8)(intptr_t)(ws+3520);
	i8 v4351 = *(i8*)(intptr_t)v4350;
	i8 v4352 = (0U+v4351)+(i8)(+48);
	i1 v4353 = *(i1*)(intptr_t)v4352;
	i1 v4354 = (i1)+40;
	if (v4353==v4354) goto c01_0366; else goto c01_0367;

c01_0366:;

	i8 v4355 = (i8)(intptr_t)(ws+3504);
	i1 v4356 = *(i1*)(intptr_t)v4355;
	i1 v4357 = (i1)+161;
	if (v4356==v4357) goto c01_036e; else goto c01_0370;

c01_0370:;

	i8 v4358 = (i8)(intptr_t)(ws+3504);
	i1 v4359 = *(i1*)(intptr_t)v4358;
	i1 v4360 = (i1)+136;
	if (v4359==v4360) goto c01_036e; else goto c01_036f;

c01_036e:;

	i8 v4361 = (i8)(intptr_t)(ws+3520);
	i8 v4362 = *(i8*)(intptr_t)v4361;
	i4 v4363 = *(i4*)(intptr_t)v4362;
	i8 v4364 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4364 = v4363;

	i8 v4365 = (i8)(intptr_t)(ws+3568);
	i4 v4366 = *(i4*)(intptr_t)v4365;
	*(i4*)(intptr_t)(ws+3624) = v4366;
	i8 v4367 = (i8)(intptr_t)(f173_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4367)();

	i1 v4368 = *(i1*)(intptr_t)(ws+3628);
	i8 v4369 = (i8)(intptr_t)(ws+3572);
	*(i1*)(intptr_t)v4369 = v4368;

	i8 v4370 = (i8)(intptr_t)(ws+3572);
	i1 v4371 = *(i1*)(intptr_t)v4370;
	i8 v4372 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4372 = v4371;

	i8 v4373 = (i8)(intptr_t)(ws+3573);
	i1 v4374 = *(i1*)(intptr_t)v4373;
	i1 v4375 = (i1)+0;
	if (v4374==v4375) goto c01_0375; else goto c01_0374;

c01_0374:;

	i8 v4376 = (i8)(intptr_t)(ws+3520);
	i8 v4377 = *(i8*)(intptr_t)v4376;
	*(i8*)(intptr_t)(ws+3624) = v4377;
	i8 v4378 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4378)();

	i8 v4379 = (i8)(intptr_t)(ws+3573);
	i1 v4380 = *(i1*)(intptr_t)v4379;
	i1 v4381 = (0U+v4380)+(i1)(-1);
	i4 v4382 = v4381;
	*(i4*)(intptr_t)(ws+3624) = v4382;
	i8 v4383 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v4383)();

	i8 v4384 = *(i8*)(intptr_t)(ws+3632);
	i8 v4385 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v4385 = v4384;

	i8 v4386 = (i8)(intptr_t)(ws+3576);
	i8 v4387 = *(i8*)(intptr_t)v4386;
	i8 v4388 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4388 = v4387;

	i8 v4389 = (i8)(intptr_t)(ws+3504);
	i1 v4390 = *(i1*)(intptr_t)v4389;

	if (v4390 != +161) goto c01_0377;

	i1 v4391 = (i1)+116;
	i8 v4392 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4392 = v4391;

	goto c01_0376;

c01_0377:;

	if (v4390 != +136) goto c01_0378;

	i1 v4393 = (i1)+121;
	i8 v4394 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4394 = v4393;

c01_0378:;

c01_0376:;


c01_0375:;

c01_0371:;

c01_036f:;

c01_0369:;

	i8 v4395 = (i8)(intptr_t)(ws+3504);
	i1 v4396 = *(i1*)(intptr_t)v4395;
	i1 v4397 = (i1)+146;
	if (v4396==v4397) goto c01_037c; else goto c01_037d;

c01_037c:;

	i8 v4398 = (i8)(intptr_t)(ws+3520);
	i8 v4399 = *(i8*)(intptr_t)v4398;
	i4 v4400 = *(i4*)(intptr_t)v4399;
	i8 v4401 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4401 = v4400;

	i8 v4402 = (i8)(intptr_t)(ws+3568);
	i4 v4403 = *(i4*)(intptr_t)v4402;
	*(i4*)(intptr_t)(ws+3624) = v4403;
	i8 v4404 = (i8)(intptr_t)(f173_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4404)();

	i1 v4405 = *(i1*)(intptr_t)(ws+3628);
	i8 v4406 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v4406 = v4405;

	i8 v4407 = (i8)(intptr_t)(ws+3584);
	i1 v4408 = *(i1*)(intptr_t)v4407;
	i8 v4409 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4409 = v4408;

	i8 v4410 = (i8)(intptr_t)(ws+3573);
	i1 v4411 = *(i1*)(intptr_t)v4410;
	i1 v4412 = (i1)+0;
	if (v4411==v4412) goto c01_0382; else goto c01_0381;

c01_0381:;

	i8 v4413 = (i8)(intptr_t)(ws+3520);
	i8 v4414 = *(i8*)(intptr_t)v4413;
	*(i8*)(intptr_t)(ws+3624) = v4414;
	i8 v4415 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4415)();

	i8 v4416 = (i8)(intptr_t)(ws+3568);
	i4 v4417 = *(i4*)(intptr_t)v4416;
	i4 v4418 = (0U+v4417)+(i4)(-1);
	*(i4*)(intptr_t)(ws+3624) = v4418;
	i8 v4419 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v4419)();

	i8 v4420 = *(i8*)(intptr_t)(ws+3632);
	i8 v4421 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4421 = v4420;

	i8 v4422 = (i8)(intptr_t)(ws+3592);
	i8 v4423 = *(i8*)(intptr_t)v4422;
	i8 v4424 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4424 = v4423;

	i1 v4425 = (i1)+166;
	i8 v4426 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4426 = v4425;

c01_0382:;

c01_037e:;

c01_037d:;

c01_0379:;

	i8 v4427 = (i8)(intptr_t)(ws+3504);
	i1 v4428 = *(i1*)(intptr_t)v4427;
	i1 v4429 = (i1)+116;
	if (v4428==v4429) goto c01_038a; else goto c01_038d;

c01_038d:;

	i8 v4430 = (i8)(intptr_t)(ws+3504);
	i1 v4431 = *(i1*)(intptr_t)v4430;
	i1 v4432 = (i1)+121;
	if (v4431==v4432) goto c01_038a; else goto c01_038c;

c01_038c:;

	i8 v4433 = (i8)(intptr_t)(ws+3504);
	i1 v4434 = *(i1*)(intptr_t)v4433;
	i1 v4435 = (i1)+126;
	if (v4434==v4435) goto c01_038a; else goto c01_038b;

c01_038a:;

	i8 v4436 = (i8)(intptr_t)(ws+3520);
	i8 v4437 = *(i8*)(intptr_t)v4436;
	i4 v4438 = *(i4*)(intptr_t)v4437;
	i4 v4439 = (i4)+0;
	if (v4438==v4439) goto c01_0391; else goto c01_0392;

c01_0391:;

	i8 v4440 = (i8)(intptr_t)(ws+3520);
	i8 v4441 = *(i8*)(intptr_t)v4440;
	*(i8*)(intptr_t)(ws+3624) = v4441;
	i8 v4442 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4442)();

	i8 v4443 = (i8)(intptr_t)(ws+3512);
	i8 v4444 = *(i8*)(intptr_t)v4443;
	i8 v4445 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4445 = v4444;

	return;

c01_0392:;

c01_038e:;

c01_038b:;

c01_0383:;

	i8 v4446 = (i8)(intptr_t)(ws+3504);
	i1 v4447 = *(i1*)(intptr_t)v4446;
	i1 v4448 = (i1)+156;
	if (v4447==v4448) goto c01_0398; else goto c01_039a;

c01_039a:;

	i8 v4449 = (i8)(intptr_t)(ws+3504);
	i1 v4450 = *(i1*)(intptr_t)v4449;
	i1 v4451 = (i1)+131;
	if (v4450==v4451) goto c01_0398; else goto c01_0399;

c01_0398:;

	i8 v4452 = (i8)(intptr_t)(ws+3520);
	i8 v4453 = *(i8*)(intptr_t)v4452;
	i4 v4454 = *(i4*)(intptr_t)v4453;
	i4 v4455 = (i4)+0;
	if (v4454==v4455) goto c01_039e; else goto c01_039f;

c01_039e:;

	i8 v4456 = (i8)(intptr_t)(ws+3520);
	i8 v4457 = *(i8*)(intptr_t)v4456;
	*(i8*)(intptr_t)(ws+3624) = v4457;
	i8 v4458 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4458)();

	i8 v4459 = (i8)(intptr_t)(ws+3512);
	i8 v4460 = *(i8*)(intptr_t)v4459;
	i8 v4461 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4461 = v4460;

	return;

c01_039f:;

c01_039b:;

	i8 v4462 = (i8)(intptr_t)(ws+3512);
	i8 v4463 = *(i8*)(intptr_t)v4462;
	i8 v4464 = (0U+v4463)+(i8)(+48);
	i1 v4465 = *(i1*)(intptr_t)v4464;
	i1 v4466 = (i1)+42;
	if (v4465==v4466) goto c01_03a3; else goto c01_03a4;

c01_03a3:;

	i8 v4467 = (i8)(intptr_t)(ws+3520);
	i8 v4468 = *(i8*)(intptr_t)v4467;
	i4 v4469 = *(i4*)(intptr_t)v4468;
	i2 v4470 = (s2)(s4)v4469;
	i8 v4471 = (i8)(intptr_t)(ws+3600);
	*(i2*)(intptr_t)v4471 = v4470;

	i8 v4472 = (i8)(intptr_t)(ws+3504);
	i1 v4473 = *(i1*)(intptr_t)v4472;

	if (v4473 != +156) goto c01_03a6;

	i8 v4474 = (i8)(intptr_t)(ws+3512);
	i8 v4475 = *(i8*)(intptr_t)v4474;
	i8 v4476 = (0U+v4475)+(i8)(+8);
	i2 v4477 = *(i2*)(intptr_t)v4476;
	i8 v4478 = (i8)(intptr_t)(ws+3600);
	i2 v4479 = *(i2*)(intptr_t)v4478;
	i2 v4480 = (0U+v4477)+v4479;
	i8 v4481 = (i8)(intptr_t)(ws+3512);
	i8 v4482 = *(i8*)(intptr_t)v4481;
	i8 v4483 = (0U+v4482)+(i8)(+8);
	*(i2*)(intptr_t)v4483 = v4480;

	i8 v4484 = (i8)(intptr_t)(ws+3520);
	i8 v4485 = *(i8*)(intptr_t)v4484;
	*(i8*)(intptr_t)(ws+3624) = v4485;
	i8 v4486 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4486)();

	i8 v4487 = (i8)(intptr_t)(ws+3512);
	i8 v4488 = *(i8*)(intptr_t)v4487;
	i8 v4489 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4489 = v4488;

	return;

c01_03a6:;

	if (v4473 != +131) goto c01_03a7;

	i8 v4490 = (i8)(intptr_t)(ws+3512);
	i8 v4491 = *(i8*)(intptr_t)v4490;
	i8 v4492 = (0U+v4491)+(i8)(+8);
	i2 v4493 = *(i2*)(intptr_t)v4492;
	i8 v4494 = (i8)(intptr_t)(ws+3600);
	i2 v4495 = *(i2*)(intptr_t)v4494;
	i2 v4496 = (0U+v4493)-v4495;
	i8 v4497 = (i8)(intptr_t)(ws+3512);
	i8 v4498 = *(i8*)(intptr_t)v4497;
	i8 v4499 = (0U+v4498)+(i8)(+8);
	*(i2*)(intptr_t)v4499 = v4496;

	i8 v4500 = (i8)(intptr_t)(ws+3520);
	i8 v4501 = *(i8*)(intptr_t)v4500;
	*(i8*)(intptr_t)(ws+3624) = v4501;
	i8 v4502 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4502)();

	i8 v4503 = (i8)(intptr_t)(ws+3512);
	i8 v4504 = *(i8*)(intptr_t)v4503;
	i8 v4505 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4505 = v4504;

	return;

c01_03a7:;

c01_03a5:;


c01_03a4:;

c01_03a0:;

c01_0399:;

c01_0393:;

c01_0367:;

c01_0361:;

	i8 v4506 = (i8)(intptr_t)(ws+3512);
	i8 v4507 = *(i8*)(intptr_t)v4506;
	i8 v4508 = (0U+v4507)+(i8)(+48);
	i1 v4509 = *(i1*)(intptr_t)v4508;
	i1 v4510 = (i1)+40;
	if (v4509==v4510) goto c01_03b2; else goto c01_03b0;

c01_03b2:;

	i8 v4511 = (i8)(intptr_t)(ws+3520);
	i8 v4512 = *(i8*)(intptr_t)v4511;
	i8 v4513 = (0U+v4512)+(i8)(+48);
	i1 v4514 = *(i1*)(intptr_t)v4513;
	i1 v4515 = (i1)+40;
	if (v4514==v4515) goto c01_03b1; else goto c01_03b0;

c01_03b1:;

	i8 v4516 = (i8)(intptr_t)(ws+3505);
	i1 v4517 = *(i1*)(intptr_t)v4516;
	i1 v4518 = (i1)+8;
	if (v4517==v4518) goto c01_03b0; else goto c01_03af;

c01_03af:;

	i8 v4519 = (i8)(intptr_t)(ws+3504);
	i1 v4520 = *(i1*)(intptr_t)v4519;
	*(i1*)(intptr_t)(ws+3624) = v4520;
	i8 v4521 = (i8)(intptr_t)(ws+3512);
	i8 v4522 = *(i8*)(intptr_t)v4521;
	*(i8*)(intptr_t)(ws+3632) = v4522;
	i8 v4523 = (i8)(intptr_t)(ws+3520);
	i8 v4524 = *(i8*)(intptr_t)v4523;
	*(i8*)(intptr_t)(ws+3640) = v4524;
	i8 v4525 = (i8)(intptr_t)(f171_FoldConstant2);

	((void(*)(void))(intptr_t)v4525)();

	i4 v4526 = *(i4*)(intptr_t)(ws+3648);
	i8 v4527 = (i8)(intptr_t)(ws+3604);
	*(i4*)(intptr_t)v4527 = v4526;

	i8 v4528 = (i8)(intptr_t)(ws+3604);
	i4 v4529 = *(i4*)(intptr_t)v4528;
	i8 v4530 = (i8)(intptr_t)(ws+3512);
	i8 v4531 = *(i8*)(intptr_t)v4530;
	*(i4*)(intptr_t)v4531 = v4529;

	i8 v4532 = (i8)(intptr_t)(ws+3520);
	i8 v4533 = *(i8*)(intptr_t)v4532;
	*(i8*)(intptr_t)(ws+3624) = v4533;
	i8 v4534 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4534)();

	i8 v4535 = (i8)(intptr_t)(ws+3512);
	i8 v4536 = *(i8*)(intptr_t)v4535;
	i8 v4537 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4537 = v4536;

	return;

c01_03b0:;

c01_03a8:;

	i8 v4538 = (i8)(intptr_t)(ws+3505);
	i1 v4539 = *(i1*)(intptr_t)v4538;
	*(i1*)(intptr_t)(ws+3624) = v4539;
	i8 v4540 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4540)();

	i1 v4541 = *(i1*)(intptr_t)(ws+3625);
	i8 v4542 = (i8)(intptr_t)(ws+3608);
	*(i1*)(intptr_t)v4542 = v4541;

	i8 v4543 = (i8)(intptr_t)(ws+3504);
	i1 v4544 = *(i1*)(intptr_t)v4543;
	i8 v4545 = (i8)(intptr_t)(ws+3608);
	i1 v4546 = *(i1*)(intptr_t)v4545;
	i1 v4547 = (0U+v4544)+v4546;
	*(i1*)(intptr_t)(ws+3648) = v4547;
	i8 v4548 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4548)();

	i8 v4549 = *(i8*)(intptr_t)(ws+3656);
	i8 v4550 = (i8)(intptr_t)(ws+3616);
	*(i8*)(intptr_t)v4550 = v4549;

	i8 v4551 = (i8)(intptr_t)(ws+3616);
	i8 v4552 = *(i8*)(intptr_t)v4551;
	i8 v4553 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4553 = v4552;

	i8 v4554 = (i8)(intptr_t)(ws+3512);
	i8 v4555 = *(i8*)(intptr_t)v4554;
	i8 v4556 = (i8)(intptr_t)(ws+3528);
	i8 v4557 = *(i8*)(intptr_t)v4556;
	i8 v4558 = (0U+v4557)+(i8)(+32);
	*(i8*)(intptr_t)v4558 = v4555;

	i8 v4559 = (i8)(intptr_t)(ws+3520);
	i8 v4560 = *(i8*)(intptr_t)v4559;
	i8 v4561 = (i8)(intptr_t)(ws+3528);
	i8 v4562 = *(i8*)(intptr_t)v4561;
	i8 v4563 = (0U+v4562)+(i8)(+40);
	*(i8*)(intptr_t)v4563 = v4560;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidCCast workspace at ws+3504 length ws+48
void f175_MidCCast(void) {

	i8 v4564 = (i8)(intptr_t)(ws+3512);
	i8 v4565 = *(i8*)(intptr_t)v4564;
	i8 v4566 = (0U+v4565)+(i8)(+48);
	i1 v4567 = *(i1*)(intptr_t)v4566;
	i1 v4568 = (i1)+40;
	if (v4567==v4568) goto c01_03b6; else goto c01_03b7;

c01_03b6:;

	i8 v4569 = (i8)(intptr_t)(ws+3504);
	i1 v4570 = *(i1*)(intptr_t)v4569;
	i1 v4571 = (i1)+8;
	if (v4570==v4571) goto c01_03c2; else goto c01_03bf;

c01_03c2:;

	i8 v4572 = (i8)(intptr_t)(ws+3520);
	i1 v4573 = *(i1*)(intptr_t)v4572;
	i1 v4574 = (i1)+0;
	if (v4573==v4574) goto c01_03c1; else goto c01_03bf;

c01_03c1:;

	i8 v4575 = (i8)(intptr_t)(ws+3512);
	i8 v4576 = *(i8*)(intptr_t)v4575;
	i8 v4577 = (0U+v4576)+(i8)(+24);
	i8 v4578 = *(i8*)(intptr_t)v4577;
	i8 v4579 = (i8)+0;
	if (v4578==v4579) goto c01_03bf; else goto c01_03c0;

c01_03bf:;

	i8 v4580 = (i8)(intptr_t)(ws+3512);
	i8 v4581 = *(i8*)(intptr_t)v4580;
	i8 v4582 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4582 = v4581;

	return;

c01_03c0:;

c01_03b8:;

	i8 v4583 = (i8)(intptr_t)(ws+3512);
	i8 v4584 = *(i8*)(intptr_t)v4583;
	i8 v4585 = (0U+v4584)+(i8)(+24);
	i8 v4586 = *(i8*)(intptr_t)v4585;
	i8 v4587 = (0U+v4586)+(i8)(+48);
	i2 v4588 = *(i2*)(intptr_t)v4587;
	i2 v4589 = (i2)+4;
	if (v4588==v4589) goto c01_03ca; else goto c01_03c8;

c01_03ca:;

	i8 v4590 = (i8)(intptr_t)(ws+3512);
	i8 v4591 = *(i8*)(intptr_t)v4590;
	i4 v4592 = *(i4*)(intptr_t)v4591;
	i4 v4593 = (i4)+0;
	if ((s4)v4592<(s4)v4593) goto c01_03c9; else goto c01_03c8;

c01_03c8:;

	i8 v4594 = (i8)(intptr_t)(ws+3512);
	i8 v4595 = *(i8*)(intptr_t)v4594;
	i8 v4596 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4596 = v4595;

	return;

c01_03c9:;

c01_03c3:;

c01_03b7:;

c01_03b3:;

	i8 v4597 = (i8)(intptr_t)(ws+3512);
	i8 v4598 = *(i8*)(intptr_t)v4597;
	i8 v4599 = (0U+v4598)+(i8)(+24);
	i8 v4600 = *(i8*)(intptr_t)v4599;
	i8 v4601 = (0U+v4600)+(i8)(+48);
	i2 v4602 = *(i2*)(intptr_t)v4601;
	i1 v4603 = v4602;
	i8 v4604 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v4604 = v4603;

	i8 v4605 = (i8)(intptr_t)(ws+3536);
	i1 v4606 = *(i1*)(intptr_t)v4605;
	i8 v4607 = (i8)(intptr_t)(ws+3504);
	i1 v4608 = *(i1*)(intptr_t)v4607;
	if (v4606==v4608) goto c01_03ce; else goto c01_03cf;

c01_03ce:;

	i8 v4609 = (i8)(intptr_t)(ws+3512);
	i8 v4610 = *(i8*)(intptr_t)v4609;
	i8 v4611 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4611 = v4610;

	goto c01_03cb;

c01_03cf:;

	i8 v4612 = (i8)(intptr_t)(ws+3536);
	i1 v4613 = *(i1*)(intptr_t)v4612;

	if (v4613 != +1) goto c01_03d1;

	i1 v4614 = (i1)+86;
	i8 v4615 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4615 = v4614;

	goto c01_03d0;

c01_03d1:;

	if (v4613 != +2) goto c01_03d2;

	i1 v4616 = (i1)+91;
	i8 v4617 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4617 = v4616;

	goto c01_03d0;

c01_03d2:;

	if (v4613 != +4) goto c01_03d3;

	i1 v4618 = (i1)+96;
	i8 v4619 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4619 = v4618;

	goto c01_03d0;

c01_03d3:;

	if (v4613 != +8) goto c01_03d4;

	i1 v4620 = (i1)+101;
	i8 v4621 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4621 = v4620;

c01_03d4:;

c01_03d0:;


	i8 v4622 = (i8)(intptr_t)(ws+3504);
	i1 v4623 = *(i1*)(intptr_t)v4622;
	*(i1*)(intptr_t)(ws+3624) = v4623;
	i8 v4624 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4624)();

	i1 v4625 = *(i1*)(intptr_t)(ws+3625);
	i8 v4626 = (i8)(intptr_t)(ws+3538);
	*(i1*)(intptr_t)v4626 = v4625;

	i8 v4627 = (i8)(intptr_t)(ws+3537);
	i1 v4628 = *(i1*)(intptr_t)v4627;
	i8 v4629 = (i8)(intptr_t)(ws+3538);
	i1 v4630 = *(i1*)(intptr_t)v4629;
	i1 v4631 = (0U+v4628)+v4630;
	*(i1*)(intptr_t)(ws+3648) = v4631;
	i8 v4632 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4632)();

	i8 v4633 = *(i8*)(intptr_t)(ws+3656);
	i8 v4634 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4634 = v4633;

	i8 v4635 = (i8)(intptr_t)(ws+3544);
	i8 v4636 = *(i8*)(intptr_t)v4635;
	i8 v4637 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4637 = v4636;

	i8 v4638 = (i8)(intptr_t)(ws+3512);
	i8 v4639 = *(i8*)(intptr_t)v4638;
	i8 v4640 = (i8)(intptr_t)(ws+3528);
	i8 v4641 = *(i8*)(intptr_t)v4640;
	i8 v4642 = (0U+v4641)+(i8)(+32);
	*(i8*)(intptr_t)v4642 = v4639;

	i8 v4643 = (i8)(intptr_t)(ws+3520);
	i1 v4644 = *(i1*)(intptr_t)v4643;
	i8 v4645 = (i8)(intptr_t)(ws+3528);
	i8 v4646 = *(i8*)(intptr_t)v4645;
	*(i1*)(intptr_t)v4646 = v4644;

c01_03cb:;

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+3608 length ws+1
void f176_E_b8(void) {

	i8 v4647 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3616) = v4647;
	i8 v4648 = (i8)(intptr_t)(ws+3608);
	i1 v4649 = *(i1*)(intptr_t)v4648;
	*(i1*)(intptr_t)(ws+3624) = v4649;
	i8 v4650 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v4650)();

}
	void f176_E_b8(void);
	void f176_E_b8(void);

// E_b16 workspace at ws+3584 length ws+2
void f177_E_b16(void) {

	i8 v4651 = (i8)(intptr_t)(ws+3584);
	i2 v4652 = *(i2*)(intptr_t)v4651;
	i1 v4653 = v4652;
	*(i1*)(intptr_t)(ws+3608) = v4653;
	i8 v4654 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4654)();

	i8 v4655 = (i8)(intptr_t)(ws+3584);
	i2 v4656 = *(i2*)(intptr_t)v4655;
	i1 v4657 = (i1)+8;
	i2 v4658 = ((i2)v4656)>>v4657;
	i1 v4659 = v4658;
	*(i1*)(intptr_t)(ws+3608) = v4659;
	i8 v4660 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4660)();

}
	void f177_E_b16(void);
	void f177_E_b16(void);

// E_b32 workspace at ws+3576 length ws+4
void f178_E_b32(void) {

	i8 v4661 = (i8)(intptr_t)(ws+3576);
	i4 v4662 = *(i4*)(intptr_t)v4661;
	i2 v4663 = v4662;
	*(i2*)(intptr_t)(ws+3584) = v4663;
	i8 v4664 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4664)();

	i8 v4665 = (i8)(intptr_t)(ws+3576);
	i4 v4666 = *(i4*)(intptr_t)v4665;
	i1 v4667 = (i1)+16;
	i4 v4668 = ((i4)v4666)>>v4667;
	i2 v4669 = v4668;
	*(i2*)(intptr_t)(ws+3584) = v4669;
	i8 v4670 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4670)();

}
	void f177_E_b16(void);

// E_bsize workspace at ws+3576 length ws+2
void f179_E_bsize(void) {

	i8 v4671 = (i8)(intptr_t)(ws+3576);
	i2 v4672 = *(i2*)(intptr_t)v4671;
	*(i2*)(intptr_t)(ws+3584) = v4672;
	i8 v4673 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4673)();

}
	void f176_E_b8(void);

// E workspace at ws+3592 length ws+9
void f186_E(void) {

c01_03d5:;

	i8 v4686 = (i8)(intptr_t)(ws+3592);
	i8 v4687 = *(i8*)(intptr_t)v4686;
	i1 v4688 = *(i1*)(intptr_t)v4687;
	i8 v4689 = (i8)(intptr_t)(ws+3600);
	*(i1*)(intptr_t)v4689 = v4688;

	i8 v4690 = (i8)(intptr_t)(ws+3592);
	i8 v4691 = *(i8*)(intptr_t)v4690;
	i8 v4692 = (0U+v4691)+(i8)(+1);
	i8 v4693 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4693 = v4692;

	i8 v4694 = (i8)(intptr_t)(ws+3600);
	i1 v4695 = *(i1*)(intptr_t)v4694;
	i1 v4696 = (i1)+0;
	if (v4695==v4696) goto c01_03da; else goto c01_03db;

c01_03da:;

	goto c01_03d6;

c01_03db:;

c01_03d7:;

	i8 v4697 = (i8)(intptr_t)(ws+3600);
	i1 v4698 = *(i1*)(intptr_t)v4697;
	*(i1*)(intptr_t)(ws+3608) = v4698;
	i8 v4699 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4699)();

	goto c01_03d5;

c01_03d6:;

}
	void f29_StrLen(void);
	void f176_E_b8(void);
	void f186_E(void);

// E_countedstring workspace at ws+3576 length ws+16
void f187_E_countedstring(void) {

	i8 v4700 = (i8)(intptr_t)(ws+3576);
	i8 v4701 = *(i8*)(intptr_t)v4700;
	*(i8*)(intptr_t)(ws+3592) = v4701;
	i8 v4702 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v4702)();

	i8 v4703 = *(i8*)(intptr_t)(ws+3600);
	i8 v4704 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v4704 = v4703;

	i8 v4705 = (i8)(intptr_t)(ws+3584);
	i8 v4706 = *(i8*)(intptr_t)v4705;
	i1 v4707 = v4706;
	*(i1*)(intptr_t)(ws+3608) = v4707;
	i8 v4708 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4708)();

	i8 v4709 = (i8)(intptr_t)(ws+3576);
	i8 v4710 = *(i8*)(intptr_t)v4709;
	*(i8*)(intptr_t)(ws+3592) = v4710;
	i8 v4711 = (i8)(intptr_t)(f186_E);

	((void(*)(void))(intptr_t)v4711)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s00fd[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterOpenfile workspace at ws+3272 length ws+9
void f198_EmitterOpenfile(void) {

	i8 v4845 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3288) = v4845;
	i8 v4846 = (i8)(intptr_t)(ws+3272);
	i8 v4847 = *(i8*)(intptr_t)v4846;
	*(i8*)(intptr_t)(ws+3296) = v4847;
	i8 v4848 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v4848)();

	i1 v4849 = *(i1*)(intptr_t)(ws+3304);
	i8 v4850 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v4850 = v4849;

	i8 v4851 = (i8)(intptr_t)(ws+3280);
	i1 v4852 = *(i1*)(intptr_t)v4851;
	i1 v4853 = (i1)+0;
	if (v4852==v4853) goto c01_03fc; else goto c01_03fb;

c01_03fb:;

	i8 v4854 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+3680) = v4854;
	i8 v4855 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4855)();

c01_03fc:;

c01_03f8:;

}
	void f176_E_b8(void);
	void f56_FCBClose(void);
const i1 c01_s00fe[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterClosefile workspace at ws+3272 length ws+1
void f199_EmitterClosefile(void) {

	i1 v4856 = (i1)+69;
	*(i1*)(intptr_t)(ws+3608) = v4856;
	i8 v4857 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4857)();

	i8 v4858 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3392) = v4858;
	i8 v4859 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v4859)();

	i1 v4860 = *(i1*)(intptr_t)(ws+3400);
	i8 v4861 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v4861 = v4860;

	i8 v4862 = (i8)(intptr_t)(ws+3272);
	i1 v4863 = *(i1*)(intptr_t)v4862;
	i1 v4864 = (i1)+0;
	if (v4863==v4864) goto c01_0401; else goto c01_0400;

c01_0400:;

	i8 v4865 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+3680) = v4865;
	i8 v4866 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4866)();

c01_0401:;

c01_03fd:;

}
	void f176_E_b8(void);
	void f177_E_b16(void);
	void f187_E_countedstring(void);

// EmitterDeclareSubroutine workspace at ws+3424 length ws+8
void f200_EmitterDeclareSubroutine(void) {

	i1 v4867 = (i1)+78;
	*(i1*)(intptr_t)(ws+3608) = v4867;
	i8 v4868 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4868)();

	i8 v4869 = (i8)(intptr_t)(ws+3424);
	i8 v4870 = *(i8*)(intptr_t)v4869;
	i8 v4871 = (0U+v4870)+(i8)(+56);
	i2 v4872 = *(i2*)(intptr_t)v4871;
	*(i2*)(intptr_t)(ws+3584) = v4872;
	i8 v4873 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4873)();

	i8 v4874 = (i8)(intptr_t)(ws+3424);
	i8 v4875 = *(i8*)(intptr_t)v4874;
	i8 v4876 = *(i8*)(intptr_t)v4875;
	i8 v4877 = (0U+v4876)+(i8)(+8);
	i8 v4878 = *(i8*)(intptr_t)v4877;
	*(i8*)(intptr_t)(ws+3576) = v4878;
	i8 v4879 = (i8)(intptr_t)(f187_E_countedstring);

	((void(*)(void))(intptr_t)v4879)();

}
	void f176_E_b8(void);
	void f177_E_b16(void);
	void f187_E_countedstring(void);

// EmitterDeclareExternalSubroutine workspace at ws+3392 length ws+16
void f201_EmitterDeclareExternalSubroutine(void) {

	i1 v4880 = (i1)+88;
	*(i1*)(intptr_t)(ws+3608) = v4880;
	i8 v4881 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4881)();

	i8 v4882 = (i8)(intptr_t)(ws+3392);
	i2 v4883 = *(i2*)(intptr_t)v4882;
	*(i2*)(intptr_t)(ws+3584) = v4883;
	i8 v4884 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4884)();

	i8 v4885 = (i8)(intptr_t)(ws+3400);
	i8 v4886 = *(i8*)(intptr_t)v4885;
	*(i8*)(intptr_t)(ws+3576) = v4886;
	i8 v4887 = (i8)(intptr_t)(f187_E_countedstring);

	((void(*)(void))(intptr_t)v4887)();

}
	void f176_E_b8(void);
	void f177_E_b16(void);
	void f177_E_b16(void);

// EmitterReferenceSubroutineById workspace at ws+3520 length ws+4
void f202_EmitterReferenceSubroutineById(void) {

	i1 v4888 = (i1)+82;
	*(i1*)(intptr_t)(ws+3608) = v4888;
	i8 v4889 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4889)();

	i8 v4890 = (i8)(intptr_t)(ws+3520);
	i2 v4891 = *(i2*)(intptr_t)v4890;
	*(i2*)(intptr_t)(ws+3584) = v4891;
	i8 v4892 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4892)();

	i8 v4893 = (i8)(intptr_t)(ws+3522);
	i2 v4894 = *(i2*)(intptr_t)v4893;
	*(i2*)(intptr_t)(ws+3584) = v4894;
	i8 v4895 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4895)();

}
	void f202_EmitterReferenceSubroutineById(void);

// EmitterReferenceSubroutine workspace at ws+3504 length ws+16
void f203_EmitterReferenceSubroutine(void) {

	i8 v4896 = (i8)(intptr_t)(ws+3504);
	i8 v4897 = *(i8*)(intptr_t)v4896;
	i8 v4898 = (0U+v4897)+(i8)(+56);
	i2 v4899 = *(i2*)(intptr_t)v4898;
	*(i2*)(intptr_t)(ws+3520) = v4899;
	i8 v4900 = (i8)(intptr_t)(ws+3512);
	i8 v4901 = *(i8*)(intptr_t)v4900;
	i8 v4902 = (0U+v4901)+(i8)(+56);
	i2 v4903 = *(i2*)(intptr_t)v4902;
	*(i2*)(intptr_t)(ws+3522) = v4903;
	i8 v4904 = (i8)(intptr_t)(f202_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v4904)();

}
	void f176_E_b8(void);
	void f177_E_b16(void);
	void f176_E_b8(void);
	void f179_E_bsize(void);

// EmitterDeclareWorkspace workspace at ws+3432 length ws+12
void f204_EmitterDeclareWorkspace(void) {

	i1 v4905 = (i1)+87;
	*(i1*)(intptr_t)(ws+3608) = v4905;
	i8 v4906 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4906)();

	i8 v4907 = (i8)(intptr_t)(ws+3432);
	i8 v4908 = *(i8*)(intptr_t)v4907;
	i8 v4909 = (0U+v4908)+(i8)(+56);
	i2 v4910 = *(i2*)(intptr_t)v4909;
	*(i2*)(intptr_t)(ws+3584) = v4910;
	i8 v4911 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4911)();

	i8 v4912 = (i8)(intptr_t)(ws+3440);
	i1 v4913 = *(i1*)(intptr_t)v4912;
	*(i1*)(intptr_t)(ws+3608) = v4913;
	i8 v4914 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4914)();

	i8 v4915 = (i8)(intptr_t)(ws+3442);
	i2 v4916 = *(i2*)(intptr_t)v4915;
	*(i2*)(intptr_t)(ws+3576) = v4916;
	i8 v4917 = (i8)(intptr_t)(f179_E_bsize);

	((void(*)(void))(intptr_t)v4917)();

}
	void f177_E_b16(void);
	void f176_E_b8(void);
	void f179_E_bsize(void);
	void f187_E_countedstring(void);
	void f176_E_b8(void);

// EmitParameterList workspace at ws+3432 length ws+8
void f205_EmitParameterList(void) {

c01_0402:;

	i8 v4918 = (i8)(intptr_t)(ws+3432);
	i8 v4919 = *(i8*)(intptr_t)v4918;
	i8 v4920 = (i8)+0;
	if (v4919==v4920) goto c01_0407; else goto c01_0406;

c01_0406:;

	i8 v4921 = (i8)(intptr_t)(ws+3432);
	i8 v4922 = *(i8*)(intptr_t)v4921;
	i8 v4923 = *(i8*)(intptr_t)v4922;
	i8 v4924 = (0U+v4923)+(i8)(+8);
	i8 v4925 = *(i8*)(intptr_t)v4924;
	i8 v4926 = (0U+v4925)+(i8)(+56);
	i2 v4927 = *(i2*)(intptr_t)v4926;
	*(i2*)(intptr_t)(ws+3584) = v4927;
	i8 v4928 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4928)();

	i8 v4929 = (i8)(intptr_t)(ws+3432);
	i8 v4930 = *(i8*)(intptr_t)v4929;
	i8 v4931 = *(i8*)(intptr_t)v4930;
	i8 v4932 = (0U+v4931)+(i8)(+26);
	i1 v4933 = *(i1*)(intptr_t)v4932;
	*(i1*)(intptr_t)(ws+3608) = v4933;
	i8 v4934 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4934)();

	i8 v4935 = (i8)(intptr_t)(ws+3432);
	i8 v4936 = *(i8*)(intptr_t)v4935;
	i8 v4937 = *(i8*)(intptr_t)v4936;
	i8 v4938 = (0U+v4937)+(i8)(+24);
	i2 v4939 = *(i2*)(intptr_t)v4938;
	*(i2*)(intptr_t)(ws+3576) = v4939;
	i8 v4940 = (i8)(intptr_t)(f179_E_bsize);

	((void(*)(void))(intptr_t)v4940)();

	i8 v4941 = (i8)(intptr_t)(ws+3432);
	i8 v4942 = *(i8*)(intptr_t)v4941;
	i8 v4943 = (0U+v4942)+(i8)(+8);
	i8 v4944 = *(i8*)(intptr_t)v4943;
	*(i8*)(intptr_t)(ws+3576) = v4944;
	i8 v4945 = (i8)(intptr_t)(f187_E_countedstring);

	((void(*)(void))(intptr_t)v4945)();

	i8 v4946 = (i8)(intptr_t)(ws+3432);
	i8 v4947 = *(i8*)(intptr_t)v4946;
	i8 v4948 = *(i8*)(intptr_t)v4947;
	i8 v4949 = *(i8*)(intptr_t)v4948;
	i8 v4950 = (0U+v4949)+(i8)(+48);
	i2 v4951 = *(i2*)(intptr_t)v4950;
	i1 v4952 = v4951;
	*(i1*)(intptr_t)(ws+3608) = v4952;
	i8 v4953 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4953)();

	i8 v4954 = (i8)(intptr_t)(ws+3432);
	i8 v4955 = *(i8*)(intptr_t)v4954;
	i8 v4956 = *(i8*)(intptr_t)v4955;
	i8 v4957 = (0U+v4956)+(i8)(+16);
	i8 v4958 = *(i8*)(intptr_t)v4957;
	i8 v4959 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v4959 = v4958;

	goto c01_0402;

c01_0407:;

}
	void f176_E_b8(void);
	void f177_E_b16(void);
	void f176_E_b8(void);
	void f100_GetInputParameter(void);
	void f205_EmitParameterList(void);

// EmitterEmitInputParameters workspace at ws+3416 length ws+16
void f206_EmitterEmitInputParameters(void) {

	i1 v4960 = (i1)+73;
	*(i1*)(intptr_t)(ws+3608) = v4960;
	i8 v4961 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4961)();

	i8 v4962 = (i8)(intptr_t)(ws+3416);
	i8 v4963 = *(i8*)(intptr_t)v4962;
	i8 v4964 = (0U+v4963)+(i8)(+56);
	i2 v4965 = *(i2*)(intptr_t)v4964;
	*(i2*)(intptr_t)(ws+3584) = v4965;
	i8 v4966 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4966)();

	i8 v4967 = (i8)(intptr_t)(ws+3416);
	i8 v4968 = *(i8*)(intptr_t)v4967;
	i8 v4969 = (0U+v4968)+(i8)(+80);
	i1 v4970 = *(i1*)(intptr_t)v4969;
	*(i1*)(intptr_t)(ws+3608) = v4970;
	i8 v4971 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4971)();

	i8 v4972 = (i8)(intptr_t)(ws+3416);
	i8 v4973 = *(i8*)(intptr_t)v4972;
	*(i8*)(intptr_t)(ws+3472) = v4973;
	i1 v4974 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v4974;
	i8 v4975 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v4975)();

	i8 v4976 = *(i8*)(intptr_t)(ws+3488);
	i8 v4977 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v4977 = v4976;

	i8 v4978 = (i8)(intptr_t)(ws+3424);
	i8 v4979 = *(i8*)(intptr_t)v4978;
	*(i8*)(intptr_t)(ws+3432) = v4979;
	i8 v4980 = (i8)(intptr_t)(f205_EmitParameterList);

	((void(*)(void))(intptr_t)v4980)();

}
	void f176_E_b8(void);
	void f177_E_b16(void);
	void f176_E_b8(void);
	void f101_GetOutputParameter(void);
	void f205_EmitParameterList(void);

// EmitterEmitOutputParameters workspace at ws+3416 length ws+16
void f207_EmitterEmitOutputParameters(void) {

	i1 v4981 = (i1)+79;
	*(i1*)(intptr_t)(ws+3608) = v4981;
	i8 v4982 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4982)();

	i8 v4983 = (i8)(intptr_t)(ws+3416);
	i8 v4984 = *(i8*)(intptr_t)v4983;
	i8 v4985 = (0U+v4984)+(i8)(+56);
	i2 v4986 = *(i2*)(intptr_t)v4985;
	*(i2*)(intptr_t)(ws+3584) = v4986;
	i8 v4987 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v4987)();

	i8 v4988 = (i8)(intptr_t)(ws+3416);
	i8 v4989 = *(i8*)(intptr_t)v4988;
	i8 v4990 = (0U+v4989)+(i8)(+81);
	i1 v4991 = *(i1*)(intptr_t)v4990;
	*(i1*)(intptr_t)(ws+3608) = v4991;
	i8 v4992 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v4992)();

	i8 v4993 = (i8)(intptr_t)(ws+3416);
	i8 v4994 = *(i8*)(intptr_t)v4993;
	*(i8*)(intptr_t)(ws+3496) = v4994;
	i1 v4995 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v4995;
	i8 v4996 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v4996)();

	i8 v4997 = *(i8*)(intptr_t)(ws+3512);
	i8 v4998 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v4998 = v4997;

	i8 v4999 = (i8)(intptr_t)(ws+3424);
	i8 v5000 = *(i8*)(intptr_t)v4999;
	*(i8*)(intptr_t)(ws+3432) = v5000;
	i8 v5001 = (i8)(intptr_t)(f205_EmitParameterList);

	((void(*)(void))(intptr_t)v5001)();

}
	void f176_E_b8(void);
	void f177_E_b16(void);
	void f176_E_b8(void);

// EmitterEmitSubroutineFlags workspace at ws+3416 length ws+8
void f208_EmitterEmitSubroutineFlags(void) {

	i1 v5002 = (i1)+70;
	*(i1*)(intptr_t)(ws+3608) = v5002;
	i8 v5003 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v5003)();

	i8 v5004 = (i8)(intptr_t)(ws+3416);
	i8 v5005 = *(i8*)(intptr_t)v5004;
	i8 v5006 = (0U+v5005)+(i8)(+56);
	i2 v5007 = *(i2*)(intptr_t)v5006;
	*(i2*)(intptr_t)(ws+3584) = v5007;
	i8 v5008 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v5008)();

	i8 v5009 = (i8)(intptr_t)(ws+3416);
	i8 v5010 = *(i8*)(intptr_t)v5009;
	i8 v5011 = (0U+v5010)+(i8)(+82);
	i1 v5012 = *(i1*)(intptr_t)v5011;
	*(i1*)(intptr_t)(ws+3608) = v5012;
	i8 v5013 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v5013)();

}
	void f25_StrCmp(void);

// LookupSymbolInNamespace workspace at ws+3536 length ws+25
void f218_LookupSymbolInNamespace(void) {

	i8 v5384 = (i8)(intptr_t)(ws+3536);
	i8 v5385 = *(i8*)(intptr_t)v5384;
	i8 v5386 = *(i8*)(intptr_t)v5385;
	i8 v5387 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5387 = v5386;

c01_0490:;

	i8 v5388 = (i8)(intptr_t)(ws+3552);
	i8 v5389 = *(i8*)(intptr_t)v5388;
	i8 v5390 = (i8)+0;
	if (v5389==v5390) goto c01_0495; else goto c01_0494;

c01_0494:;

	i8 v5391 = (i8)(intptr_t)(ws+3552);
	i8 v5392 = *(i8*)(intptr_t)v5391;
	i8 v5393 = (0U+v5392)+(i8)(+8);
	i8 v5394 = *(i8*)(intptr_t)v5393;
	*(i8*)(intptr_t)(ws+3568) = v5394;
	i8 v5395 = (i8)(intptr_t)(ws+3544);
	i8 v5396 = *(i8*)(intptr_t)v5395;
	*(i8*)(intptr_t)(ws+3576) = v5396;
	i8 v5397 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v5397)();

	i1 v5398 = *(i1*)(intptr_t)(ws+3584);
	i8 v5399 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5399 = v5398;

	i8 v5400 = (i8)(intptr_t)(ws+3560);
	i1 v5401 = *(i1*)(intptr_t)v5400;
	i1 v5402 = (i1)+0;
	if (v5401==v5402) goto c01_0499; else goto c01_049a;

c01_0499:;

c01_049b:;

	i8 v5403 = (i8)(intptr_t)(ws+3552);
	i8 v5404 = *(i8*)(intptr_t)v5403;
	i8 v5405 = (0U+v5404)+(i8)(+32);
	i1 v5406 = *(i1*)(intptr_t)v5405;
	i1 v5407 = (i1)+39;
	if (v5406==v5407) goto c01_049f; else goto c01_04a0;

c01_049f:;

	i8 v5408 = (i8)(intptr_t)(ws+3552);
	i8 v5409 = *(i8*)(intptr_t)v5408;
	i8 v5410 = *(i8*)(intptr_t)v5409;
	i8 v5411 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5411 = v5410;

	goto c01_049b;

c01_04a0:;

	return;

c01_049a:;

c01_0496:;

	i8 v5412 = (i8)(intptr_t)(ws+3552);
	i8 v5413 = *(i8*)(intptr_t)v5412;
	i8 v5414 = (0U+v5413)+(i8)(+24);
	i8 v5415 = *(i8*)(intptr_t)v5414;
	i8 v5416 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5416 = v5415;

	goto c01_0490;

c01_0495:;

	i8 v5417 = (i8)+0;
	i8 v5418 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5418 = v5417;

}
	void f218_LookupSymbolInNamespace(void);

// LookupSymbol workspace at ws+3496 length ws+32
void f219_LookupSymbol(void) {

	i8 v5419 = (i8)(intptr_t)(ws+3496);
	i8 v5420 = *(i8*)(intptr_t)v5419;
	i8 v5421 = (i8)+0;
	if (v5420==v5421) goto c01_04a4; else goto c01_04a5;

c01_04a4:;

	i8 v5422 = (i8)(intptr_t)(ws+48);
	i8 v5423 = *(i8*)(intptr_t)v5422;
	i8 v5424 = (0U+v5423)+(i8)(+16);
	i8 v5425 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5425 = v5424;

c01_04a5:;

c01_04a1:;

c01_04a6:;

	i8 v5426 = (i8)(intptr_t)(ws+3496);
	i8 v5427 = *(i8*)(intptr_t)v5426;
	i8 v5428 = (i8)+0;
	if (v5427==v5428) goto c01_04ab; else goto c01_04aa;

c01_04aa:;

	i8 v5429 = (i8)(intptr_t)(ws+3496);
	i8 v5430 = *(i8*)(intptr_t)v5429;
	*(i8*)(intptr_t)(ws+3536) = v5430;
	i8 v5431 = (i8)(intptr_t)(ws+3504);
	i8 v5432 = *(i8*)(intptr_t)v5431;
	*(i8*)(intptr_t)(ws+3544) = v5432;
	i8 v5433 = (i8)(intptr_t)(f218_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5433)();

	i8 v5434 = *(i8*)(intptr_t)(ws+3552);
	i8 v5435 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5435 = v5434;

	i8 v5436 = (i8)(intptr_t)(ws+3520);
	i8 v5437 = *(i8*)(intptr_t)v5436;
	i8 v5438 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5438 = v5437;

	i8 v5439 = (i8)(intptr_t)(ws+3512);
	i8 v5440 = *(i8*)(intptr_t)v5439;
	i8 v5441 = (i8)+0;
	if (v5440==v5441) goto c01_04b0; else goto c01_04af;

c01_04af:;

	return;

c01_04b0:;

c01_04ac:;

	i8 v5442 = (i8)(intptr_t)(ws+3496);
	i8 v5443 = *(i8*)(intptr_t)v5442;
	i8 v5444 = (0U+v5443)+(i8)(+16);
	i8 v5445 = *(i8*)(intptr_t)v5444;
	i8 v5446 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5446 = v5445;

	goto c01_04a6;

c01_04ab:;

	i8 v5447 = (i8)+0;
	i8 v5448 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5448 = v5447;

}

// AddToNamespace workspace at ws+3576 length ws+16
void f220_AddToNamespace(void) {

	i8 v5449 = (i8)(intptr_t)(ws+3576);
	i8 v5450 = *(i8*)(intptr_t)v5449;
	i8 v5451 = (0U+v5450)+(i8)(+8);
	i8 v5452 = *(i8*)(intptr_t)v5451;
	i8 v5453 = (i8)+0;
	if (v5452==v5453) goto c01_04b4; else goto c01_04b5;

c01_04b4:;

	i8 v5454 = (i8)(intptr_t)(ws+3584);
	i8 v5455 = *(i8*)(intptr_t)v5454;
	i8 v5456 = (i8)(intptr_t)(ws+3576);
	i8 v5457 = *(i8*)(intptr_t)v5456;
	*(i8*)(intptr_t)v5457 = v5455;

	i8 v5458 = (i8)(intptr_t)(ws+3584);
	i8 v5459 = *(i8*)(intptr_t)v5458;
	i8 v5460 = (i8)(intptr_t)(ws+3576);
	i8 v5461 = *(i8*)(intptr_t)v5460;
	i8 v5462 = (0U+v5461)+(i8)(+8);
	*(i8*)(intptr_t)v5462 = v5459;

	goto c01_04b1;

c01_04b5:;

	i8 v5463 = (i8)(intptr_t)(ws+3584);
	i8 v5464 = *(i8*)(intptr_t)v5463;
	i8 v5465 = (i8)(intptr_t)(ws+3576);
	i8 v5466 = *(i8*)(intptr_t)v5465;
	i8 v5467 = (0U+v5466)+(i8)(+8);
	i8 v5468 = *(i8*)(intptr_t)v5467;
	i8 v5469 = (0U+v5468)+(i8)(+24);
	*(i8*)(intptr_t)v5469 = v5464;

	i8 v5470 = (i8)(intptr_t)(ws+3584);
	i8 v5471 = *(i8*)(intptr_t)v5470;
	i8 v5472 = (i8)(intptr_t)(ws+3576);
	i8 v5473 = *(i8*)(intptr_t)v5472;
	i8 v5474 = (0U+v5473)+(i8)(+8);
	*(i8*)(intptr_t)v5474 = v5471;

c01_04b1:;

	i8 v5475 = (i8)(intptr_t)(ws+3576);
	i8 v5476 = *(i8*)(intptr_t)v5475;
	i8 v5477 = (i8)(intptr_t)(ws+3584);
	i8 v5478 = *(i8*)(intptr_t)v5477;
	i8 v5479 = (0U+v5478)+(i8)(+16);
	*(i8*)(intptr_t)v5479 = v5476;

}
	void f65_AllocNewSymbol(void);
	void f218_LookupSymbolInNamespace(void);
	void f75_StartError(void);
const i1 c01_s00ff[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0100[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x64,0x65,0x66,0x69,0x6e,0x65,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f220_AddToNamespace(void);

// AddSymbol workspace at ws+3496 length ws+40
void f221_AddSymbol(void) {

	i8 v5480 = (i8)(intptr_t)(ws+3496);
	i8 v5481 = *(i8*)(intptr_t)v5480;
	i8 v5482 = (i8)+0;
	if (v5481==v5482) goto c01_04b9; else goto c01_04ba;

c01_04b9:;

	i8 v5483 = (i8)(intptr_t)(ws+48);
	i8 v5484 = *(i8*)(intptr_t)v5483;
	i8 v5485 = (0U+v5484)+(i8)(+16);
	i8 v5486 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5486 = v5485;

c01_04ba:;

c01_04b6:;

	i8 v5487 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5487)();

	i8 v5488 = *(i8*)(intptr_t)(ws+3576);
	i8 v5489 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5489 = v5488;

	i8 v5490 = (i8)(intptr_t)(ws+3520);
	i8 v5491 = *(i8*)(intptr_t)v5490;
	i8 v5492 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5492 = v5491;

	i8 v5493 = (i8)(intptr_t)(ws+3504);
	i8 v5494 = *(i8*)(intptr_t)v5493;
	i8 v5495 = (i8)+0;
	if (v5494==v5495) goto c01_04bf; else goto c01_04be;

c01_04be:;

	i8 v5496 = (i8)(intptr_t)(ws+3496);
	i8 v5497 = *(i8*)(intptr_t)v5496;
	*(i8*)(intptr_t)(ws+3536) = v5497;
	i8 v5498 = (i8)(intptr_t)(ws+3504);
	i8 v5499 = *(i8*)(intptr_t)v5498;
	*(i8*)(intptr_t)(ws+3544) = v5499;
	i8 v5500 = (i8)(intptr_t)(f218_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5500)();

	i8 v5501 = *(i8*)(intptr_t)(ws+3552);
	i8 v5502 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5502 = v5501;

	i8 v5503 = (i8)(intptr_t)(ws+3528);
	i8 v5504 = *(i8*)(intptr_t)v5503;
	i8 v5505 = (i8)+0;
	if (v5504==v5505) goto c01_04c4; else goto c01_04c3;

c01_04c3:;

	i8 v5506 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5506)();

	i8 v5507 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+3728) = v5507;
	i8 v5508 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5508)();

	i8 v5509 = (i8)(intptr_t)(ws+3504);
	i8 v5510 = *(i8*)(intptr_t)v5509;
	*(i8*)(intptr_t)(ws+3728) = v5510;
	i8 v5511 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5511)();

	i8 v5512 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+3728) = v5512;
	i8 v5513 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5513)();

	i8 v5514 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5514)();

c01_04c4:;

c01_04c0:;

	i8 v5515 = (i8)(intptr_t)(ws+3504);
	i8 v5516 = *(i8*)(intptr_t)v5515;
	i8 v5517 = (i8)(intptr_t)(ws+3512);
	i8 v5518 = *(i8*)(intptr_t)v5517;
	i8 v5519 = (0U+v5518)+(i8)(+8);
	*(i8*)(intptr_t)v5519 = v5516;

	i8 v5520 = (i8)(intptr_t)(ws+3496);
	i8 v5521 = *(i8*)(intptr_t)v5520;
	*(i8*)(intptr_t)(ws+3576) = v5521;
	i8 v5522 = (i8)(intptr_t)(ws+3512);
	i8 v5523 = *(i8*)(intptr_t)v5522;
	*(i8*)(intptr_t)(ws+3584) = v5523;
	i8 v5524 = (i8)(intptr_t)(f220_AddToNamespace);

	((void(*)(void))(intptr_t)v5524)();

c01_04bf:;

c01_04bb:;

}
	void f221_AddSymbol(void);

// AddAlias workspace at ws+3408 length ws+40
void f222_AddAlias(void) {

	i8 v5525 = (i8)(intptr_t)(ws+3408);
	i8 v5526 = *(i8*)(intptr_t)v5525;
	*(i8*)(intptr_t)(ws+3496) = v5526;
	i8 v5527 = (i8)(intptr_t)(ws+3416);
	i8 v5528 = *(i8*)(intptr_t)v5527;
	*(i8*)(intptr_t)(ws+3504) = v5528;
	i8 v5529 = (i8)(intptr_t)(f221_AddSymbol);

	((void(*)(void))(intptr_t)v5529)();

	i8 v5530 = *(i8*)(intptr_t)(ws+3512);
	i8 v5531 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v5531 = v5530;

	i8 v5532 = (i8)(intptr_t)(ws+3440);
	i8 v5533 = *(i8*)(intptr_t)v5532;
	i8 v5534 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5534 = v5533;

	i1 v5535 = (i1)+39;
	i8 v5536 = (i8)(intptr_t)(ws+3432);
	i8 v5537 = *(i8*)(intptr_t)v5536;
	i8 v5538 = (0U+v5537)+(i8)(+32);
	*(i1*)(intptr_t)v5538 = v5535;

	i8 v5539 = (i8)(intptr_t)(ws+3424);
	i8 v5540 = *(i8*)(intptr_t)v5539;
	i8 v5541 = (i8)(intptr_t)(ws+3432);
	i8 v5542 = *(i8*)(intptr_t)v5541;
	*(i8*)(intptr_t)v5542 = v5540;

}
	void f222_AddAlias(void);

// AddAliasString workspace at ws+3344 length ws+32
void f223_AddAliasString(void) {

	i8 v5543 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v5543;
	i8 v5544 = (i8)(intptr_t)(ws+3344);
	i8 v5545 = *(i8*)(intptr_t)v5544;
	*(i8*)(intptr_t)(ws+3416) = v5545;
	i8 v5546 = (i8)(intptr_t)(ws+3352);
	i8 v5547 = *(i8*)(intptr_t)v5546;
	*(i8*)(intptr_t)(ws+3424) = v5547;
	i8 v5548 = (i8)(intptr_t)(f222_AddAlias);

	((void(*)(void))(intptr_t)v5548)();

	i8 v5549 = *(i8*)(intptr_t)(ws+3432);
	i8 v5550 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5550 = v5549;

	i8 v5551 = (i8)(intptr_t)(ws+3360);
	i8 v5552 = *(i8*)(intptr_t)v5551;
	i8 v5553 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5553 = v5552;

}
	void f75_StartError(void);
const i1 c01_s0101[] = { 0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0102[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x20,0x70,0x61,0x72,0x74,0x69,0x61,0x6c,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckNotPartialType workspace at ws+3544 length ws+8
void f224_CheckNotPartialType(void) {

	i8 v5554 = (i8)(intptr_t)(ws+3544);
	i8 v5555 = *(i8*)(intptr_t)v5554;
	i8 v5556 = (0U+v5555)+(i8)(+52);
	i1 v5557 = *(i1*)(intptr_t)v5556;
	i1 v5558 = (i1)+1;
	if (v5557==v5558) goto c01_04c8; else goto c01_04c9;

c01_04c8:;

	i8 v5559 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5559)();

	i8 v5560 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+3728) = v5560;
	i8 v5561 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5561)();

	i8 v5562 = (i8)(intptr_t)(ws+3544);
	i8 v5563 = *(i8*)(intptr_t)v5562;
	i8 v5564 = (0U+v5563)+(i8)(+32);
	i8 v5565 = *(i8*)(intptr_t)v5564;
	i8 v5566 = (0U+v5565)+(i8)(+8);
	i8 v5567 = *(i8*)(intptr_t)v5566;
	*(i8*)(intptr_t)(ws+3728) = v5567;
	i8 v5568 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5568)();

	i8 v5569 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+3728) = v5569;
	i8 v5570 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5570)();

	i8 v5571 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5571)();

c01_04c9:;

c01_04c5:;

}
	void f65_AllocNewSymbol(void);
	void f220_AddToNamespace(void);

// AddTypeToNamespace workspace at ws+3536 length ws+40
void f225_AddTypeToNamespace(void) {

	i8 v5572 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5572)();

	i8 v5573 = *(i8*)(intptr_t)(ws+3576);
	i8 v5574 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5574 = v5573;

	i8 v5575 = (i8)(intptr_t)(ws+3560);
	i8 v5576 = *(i8*)(intptr_t)v5575;
	i8 v5577 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v5577 = v5576;

	i1 v5578 = (i1)+30;
	i8 v5579 = (i8)(intptr_t)(ws+3568);
	i8 v5580 = *(i8*)(intptr_t)v5579;
	i8 v5581 = (0U+v5580)+(i8)(+32);
	*(i1*)(intptr_t)v5581 = v5578;

	i8 v5582 = (i8)(intptr_t)(ws+3544);
	i8 v5583 = *(i8*)(intptr_t)v5582;
	i8 v5584 = (i8)(intptr_t)(ws+3568);
	i8 v5585 = *(i8*)(intptr_t)v5584;
	*(i8*)(intptr_t)v5585 = v5583;

	i8 v5586 = (i8)(intptr_t)(ws+3552);
	i8 v5587 = *(i8*)(intptr_t)v5586;
	i8 v5588 = (i8)(intptr_t)(ws+3568);
	i8 v5589 = *(i8*)(intptr_t)v5588;
	i8 v5590 = (0U+v5589)+(i8)(+8);
	*(i8*)(intptr_t)v5590 = v5587;

	i8 v5591 = (i8)(intptr_t)(ws+3568);
	i8 v5592 = *(i8*)(intptr_t)v5591;
	i8 v5593 = (i8)(intptr_t)(ws+3544);
	i8 v5594 = *(i8*)(intptr_t)v5593;
	i8 v5595 = (0U+v5594)+(i8)(+32);
	*(i8*)(intptr_t)v5595 = v5592;

	i8 v5596 = (i8)(intptr_t)(ws+3536);
	i8 v5597 = *(i8*)(intptr_t)v5596;
	*(i8*)(intptr_t)(ws+3576) = v5597;
	i8 v5598 = (i8)(intptr_t)(ws+3568);
	i8 v5599 = *(i8*)(intptr_t)v5598;
	*(i8*)(intptr_t)(ws+3584) = v5599;
	i8 v5600 = (i8)(intptr_t)(f220_AddToNamespace);

	((void(*)(void))(intptr_t)v5600)();

}
	void f67_AllocNewType(void);
	void f225_AddTypeToNamespace(void);

// MakeNumberType workspace at ws+3344 length ws+32
void f226_MakeNumberType(void) {

	i8 v5601 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v5601)();

	i8 v5602 = *(i8*)(intptr_t)(ws+3536);
	i8 v5603 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5603 = v5602;

	i8 v5604 = (i8)(intptr_t)(ws+3368);
	i8 v5605 = *(i8*)(intptr_t)v5604;
	i8 v5606 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5606 = v5605;

	i1 v5607 = (i1)+2;
	i8 v5608 = (i8)(intptr_t)(ws+3360);
	i8 v5609 = *(i8*)(intptr_t)v5608;
	i8 v5610 = (0U+v5609)+(i8)(+52);
	*(i1*)(intptr_t)v5610 = v5607;

	i8 v5611 = (i8)(intptr_t)(ws+3344);
	i1 v5612 = *(i1*)(intptr_t)v5611;
	i2 v5613 = v5612;
	i8 v5614 = (i8)(intptr_t)(ws+3360);
	i8 v5615 = *(i8*)(intptr_t)v5614;
	i8 v5616 = (0U+v5615)+(i8)(+48);
	*(i2*)(intptr_t)v5616 = v5613;

	i8 v5617 = (i8)(intptr_t)(ws+3344);
	i1 v5618 = *(i1*)(intptr_t)v5617;
	i2 v5619 = v5618;
	i8 v5620 = (i8)(intptr_t)(ws+3360);
	i8 v5621 = *(i8*)(intptr_t)v5620;
	i8 v5622 = (0U+v5621)+(i8)(+50);
	*(i2*)(intptr_t)v5622 = v5619;

	i8 v5623 = (i8)(intptr_t)(ws+3345);
	i1 v5624 = *(i1*)(intptr_t)v5623;
	i8 v5625 = (i8)(intptr_t)(ws+3360);
	i8 v5626 = *(i8*)(intptr_t)v5625;
	i8 v5627 = (0U+v5626)+(i8)(+53);
	*(i1*)(intptr_t)v5627 = v5624;

	i8 v5628 = (i8)(intptr_t)(ws+3346);
	i1 v5629 = *(i1*)(intptr_t)v5628;
	i8 v5630 = (i8)(intptr_t)(ws+3360);
	i8 v5631 = *(i8*)(intptr_t)v5630;
	*(i1*)(intptr_t)v5631 = v5629;

	i8 v5632 = (i8)(intptr_t)(ws+48);
	i8 v5633 = *(i8*)(intptr_t)v5632;
	i8 v5634 = (0U+v5633)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3536) = v5634;
	i8 v5635 = (i8)(intptr_t)(ws+3360);
	i8 v5636 = *(i8*)(intptr_t)v5635;
	*(i8*)(intptr_t)(ws+3544) = v5636;
	i8 v5637 = (i8)(intptr_t)(ws+3352);
	i8 v5638 = *(i8*)(intptr_t)v5637;
	*(i8*)(intptr_t)(ws+3552) = v5638;
	i8 v5639 = (i8)(intptr_t)(f225_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v5639)();

}

// IsTypeOfKind workspace at ws+3584 length ws+10
void f227_IsTypeOfKind(void) {

	i1 v5640 = (i1)+0;
	i8 v5641 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5641 = v5640;

	i8 v5642 = (i8)(intptr_t)(ws+3584);
	i8 v5643 = *(i8*)(intptr_t)v5642;
	i8 v5644 = (i8)+0;
	if (v5643==v5644) goto c01_04d0; else goto c01_04d1;

c01_04d1:;

	i8 v5645 = (i8)(intptr_t)(ws+3584);
	i8 v5646 = *(i8*)(intptr_t)v5645;
	i8 v5647 = (0U+v5646)+(i8)(+52);
	i1 v5648 = *(i1*)(intptr_t)v5647;
	i8 v5649 = (i8)(intptr_t)(ws+3592);
	i1 v5650 = *(i1*)(intptr_t)v5649;
	if (v5648==v5650) goto c01_04cf; else goto c01_04d0;

c01_04cf:;

	i1 v5651 = (i1)+1;
	i8 v5652 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5652 = v5651;

c01_04d0:;

c01_04ca:;

}
	void f227_IsTypeOfKind(void);

// IsArray workspace at ws+3504 length ws+10
void f228_IsArray(void) {

	i8 v5653 = (i8)(intptr_t)(ws+3504);
	i8 v5654 = *(i8*)(intptr_t)v5653;
	*(i8*)(intptr_t)(ws+3584) = v5654;
	i1 v5655 = (i1)+4;
	*(i1*)(intptr_t)(ws+3592) = v5655;
	i8 v5656 = (i8)(intptr_t)(f227_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5656)();

	i1 v5657 = *(i1*)(intptr_t)(ws+3593);
	i8 v5658 = (i8)(intptr_t)(ws+3513);
	*(i1*)(intptr_t)v5658 = v5657;

	i8 v5659 = (i8)(intptr_t)(ws+3513);
	i1 v5660 = *(i1*)(intptr_t)v5659;
	i8 v5661 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v5661 = v5660;

}
	void f227_IsTypeOfKind(void);

// IsPtr workspace at ws+3568 length ws+10
void f69_IsPtr(void) {

	i8 v5662 = (i8)(intptr_t)(ws+3568);
	i8 v5663 = *(i8*)(intptr_t)v5662;
	*(i8*)(intptr_t)(ws+3584) = v5663;
	i1 v5664 = (i1)+3;
	*(i1*)(intptr_t)(ws+3592) = v5664;
	i8 v5665 = (i8)(intptr_t)(f227_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5665)();

	i1 v5666 = *(i1*)(intptr_t)(ws+3593);
	i8 v5667 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5667 = v5666;

	i8 v5668 = (i8)(intptr_t)(ws+3577);
	i1 v5669 = *(i1*)(intptr_t)v5668;
	i8 v5670 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5670 = v5669;

}
	void f227_IsTypeOfKind(void);

// IsSubroutine workspace at ws+3568 length ws+10
void f229_IsSubroutine(void) {

	i8 v5671 = (i8)(intptr_t)(ws+3568);
	i8 v5672 = *(i8*)(intptr_t)v5671;
	*(i8*)(intptr_t)(ws+3584) = v5672;
	i1 v5673 = (i1)+6;
	*(i1*)(intptr_t)(ws+3592) = v5673;
	i8 v5674 = (i8)(intptr_t)(f227_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5674)();

	i1 v5675 = *(i1*)(intptr_t)(ws+3593);
	i8 v5676 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5676 = v5675;

	i8 v5677 = (i8)(intptr_t)(ws+3577);
	i1 v5678 = *(i1*)(intptr_t)v5677;
	i8 v5679 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5679 = v5678;

}
	void f227_IsTypeOfKind(void);

// IsNum workspace at ws+3568 length ws+10
void f230_IsNum(void) {

	i8 v5680 = (i8)(intptr_t)(ws+3568);
	i8 v5681 = *(i8*)(intptr_t)v5680;
	i8 v5682 = (i8)+0;
	if (v5681==v5682) goto c01_04d5; else goto c01_04d6;

c01_04d5:;

	i1 v5683 = (i1)+1;
	i8 v5684 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5684 = v5683;

	goto c01_04d2;

c01_04d6:;

	i8 v5685 = (i8)(intptr_t)(ws+3568);
	i8 v5686 = *(i8*)(intptr_t)v5685;
	*(i8*)(intptr_t)(ws+3584) = v5686;
	i1 v5687 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5687;
	i8 v5688 = (i8)(intptr_t)(f227_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5688)();

	i1 v5689 = *(i1*)(intptr_t)(ws+3593);
	i8 v5690 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5690 = v5689;

	i8 v5691 = (i8)(intptr_t)(ws+3577);
	i1 v5692 = *(i1*)(intptr_t)v5691;
	i8 v5693 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5693 = v5692;

c01_04d2:;

}
	void f227_IsTypeOfKind(void);

// IsSNum workspace at ws+3480 length ws+10
void f231_IsSNum(void) {

	i8 v5694 = (i8)(intptr_t)(ws+3480);
	i8 v5695 = *(i8*)(intptr_t)v5694;
	i8 v5696 = (i8)+0;
	if (v5695==v5696) goto c01_04da; else goto c01_04db;

c01_04da:;

	i1 v5697 = (i1)+1;
	i8 v5698 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5698 = v5697;

	goto c01_04d7;

c01_04db:;

	i8 v5699 = (i8)(intptr_t)(ws+3480);
	i8 v5700 = *(i8*)(intptr_t)v5699;
	*(i8*)(intptr_t)(ws+3584) = v5700;
	i1 v5701 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5701;
	i8 v5702 = (i8)(intptr_t)(f227_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5702)();

	i1 v5703 = *(i1*)(intptr_t)(ws+3593);
	i8 v5704 = (i8)(intptr_t)(ws+3489);
	*(i1*)(intptr_t)v5704 = v5703;

	i8 v5705 = (i8)(intptr_t)(ws+3489);
	i1 v5706 = *(i1*)(intptr_t)v5705;
	i1 v5707 = (i1)+0;
	if (v5706==v5707) goto c01_04e1; else goto c01_04e2;

c01_04e2:;

	i8 v5708 = (i8)(intptr_t)(ws+3480);
	i8 v5709 = *(i8*)(intptr_t)v5708;
	i1 v5710 = *(i1*)(intptr_t)v5709;
	i1 v5711 = (i1)+0;
	if (v5710==v5711) goto c01_04e1; else goto c01_04e0;

c01_04e0:;

	i1 v5712 = (i1)+1;
	i8 v5713 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5713 = v5712;

	goto c01_04d7;

c01_04e1:;

	i1 v5714 = (i1)+0;
	i8 v5715 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5715 = v5714;

c01_04d7:;

}
	void f69_IsPtr(void);
	void f230_IsNum(void);
	void f229_IsSubroutine(void);

// IsScalar workspace at ws+3552 length ws+12
void f232_IsScalar(void) {

	i8 v5716 = (i8)(intptr_t)(ws+3552);
	i8 v5717 = *(i8*)(intptr_t)v5716;
	*(i8*)(intptr_t)(ws+3568) = v5717;
	i8 v5718 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v5718)();

	i1 v5719 = *(i1*)(intptr_t)(ws+3576);
	i8 v5720 = (i8)(intptr_t)(ws+3561);
	*(i1*)(intptr_t)v5720 = v5719;

	i8 v5721 = (i8)(intptr_t)(ws+3552);
	i8 v5722 = *(i8*)(intptr_t)v5721;
	*(i8*)(intptr_t)(ws+3568) = v5722;
	i8 v5723 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v5723)();

	i1 v5724 = *(i1*)(intptr_t)(ws+3576);
	i8 v5725 = (i8)(intptr_t)(ws+3562);
	*(i1*)(intptr_t)v5725 = v5724;

	i8 v5726 = (i8)(intptr_t)(ws+3552);
	i8 v5727 = *(i8*)(intptr_t)v5726;
	*(i8*)(intptr_t)(ws+3568) = v5727;
	i8 v5728 = (i8)(intptr_t)(f229_IsSubroutine);

	((void(*)(void))(intptr_t)v5728)();

	i1 v5729 = *(i1*)(intptr_t)(ws+3576);
	i8 v5730 = (i8)(intptr_t)(ws+3563);
	*(i1*)(intptr_t)v5730 = v5729;

	i8 v5731 = (i8)(intptr_t)(ws+3561);
	i1 v5732 = *(i1*)(intptr_t)v5731;
	i1 v5733 = (i1)+0;
	if (v5732==v5733) goto c01_04ed; else goto c01_04ea;

c01_04ed:;

	i8 v5734 = (i8)(intptr_t)(ws+3562);
	i1 v5735 = *(i1*)(intptr_t)v5734;
	i1 v5736 = (i1)+0;
	if (v5735==v5736) goto c01_04ec; else goto c01_04ea;

c01_04ec:;

	i8 v5737 = (i8)(intptr_t)(ws+3563);
	i1 v5738 = *(i1*)(intptr_t)v5737;
	i1 v5739 = (i1)+0;
	if (v5738==v5739) goto c01_04eb; else goto c01_04ea;

c01_04ea:;

	i1 v5740 = (i1)+1;
	i8 v5741 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5741 = v5740;

	goto c01_04e3;

c01_04eb:;

	i1 v5742 = (i1)+0;
	i8 v5743 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5743 = v5742;

c01_04e3:;

}
	void f227_IsTypeOfKind(void);

// IsRecord workspace at ws+3496 length ws+10
void f233_IsRecord(void) {

	i8 v5744 = (i8)(intptr_t)(ws+3496);
	i8 v5745 = *(i8*)(intptr_t)v5744;
	*(i8*)(intptr_t)(ws+3584) = v5745;
	i1 v5746 = (i1)+5;
	*(i1*)(intptr_t)(ws+3592) = v5746;
	i8 v5747 = (i8)(intptr_t)(f227_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5747)();

	i1 v5748 = *(i1*)(intptr_t)(ws+3593);
	i8 v5749 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v5749 = v5748;

	i8 v5750 = (i8)(intptr_t)(ws+3505);
	i1 v5751 = *(i1*)(intptr_t)v5750;
	i8 v5752 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v5752 = v5751;

}
	void f232_IsScalar(void);
	void f157_MidDeref(void);

// MakeLValue workspace at ws+3504 length ws+48
void f234_MakeLValue(void) {

	i1 v5753 = (i1)+0;
	i8 v5754 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5754 = v5753;

	i8 v5755 = (i8)(intptr_t)(ws+3504);
	i8 v5756 = *(i8*)(intptr_t)v5755;
	i8 v5757 = (0U+v5756)+(i8)(+24);
	i8 v5758 = *(i8*)(intptr_t)v5757;
	i8 v5759 = *(i8*)(intptr_t)v5758;
	i8 v5760 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5760 = v5759;

	i8 v5761 = (i8)(intptr_t)(ws+3528);
	i8 v5762 = *(i8*)(intptr_t)v5761;
	*(i8*)(intptr_t)(ws+3552) = v5762;
	i8 v5763 = (i8)(intptr_t)(f232_IsScalar);

	((void(*)(void))(intptr_t)v5763)();

	i1 v5764 = *(i1*)(intptr_t)(ws+3560);
	i8 v5765 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v5765 = v5764;

	i8 v5766 = (i8)(intptr_t)(ws+3536);
	i1 v5767 = *(i1*)(intptr_t)v5766;
	i1 v5768 = (i1)+0;
	if (v5767==v5768) goto c01_04f2; else goto c01_04f1;

c01_04f1:;

	i8 v5769 = (i8)(intptr_t)(ws+3528);
	i8 v5770 = *(i8*)(intptr_t)v5769;
	i8 v5771 = (0U+v5770)+(i8)(+48);
	i2 v5772 = *(i2*)(intptr_t)v5771;
	i1 v5773 = v5772;
	i8 v5774 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5774 = v5773;

c01_04f2:;

c01_04ee:;

	i8 v5775 = (i8)(intptr_t)(ws+3520);
	i1 v5776 = *(i1*)(intptr_t)v5775;
	*(i1*)(intptr_t)(ws+3552) = v5776;
	i8 v5777 = (i8)(intptr_t)(ws+3504);
	i8 v5778 = *(i8*)(intptr_t)v5777;
	*(i8*)(intptr_t)(ws+3560) = v5778;
	i8 v5779 = (i8)(intptr_t)(f157_MidDeref);

	((void(*)(void))(intptr_t)v5779)();

	i8 v5780 = *(i8*)(intptr_t)(ws+3568);
	i8 v5781 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v5781 = v5780;

	i8 v5782 = (i8)(intptr_t)(ws+3544);
	i8 v5783 = *(i8*)(intptr_t)v5782;
	i8 v5784 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5784 = v5783;

	i8 v5785 = (i8)(intptr_t)(ws+3528);
	i8 v5786 = *(i8*)(intptr_t)v5785;
	i8 v5787 = (i8)(intptr_t)(ws+3512);
	i8 v5788 = *(i8*)(intptr_t)v5787;
	i8 v5789 = (0U+v5788)+(i8)(+24);
	*(i8*)(intptr_t)v5789 = v5786;

}
const i1 c01_s0103[] = { 0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f64_Discard(void);

// UndoLValue workspace at ws+3440 length ws+17
void f235_UndoLValue(void) {

	i8 v5790 = (i8)(intptr_t)(ws+3440);
	i8 v5791 = *(i8*)(intptr_t)v5790;
	i8 v5792 = (0U+v5791)+(i8)(+48);
	i1 v5793 = *(i1*)(intptr_t)v5792;
	i8 v5794 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v5794 = v5793;

	i8 v5795 = (i8)(intptr_t)(ws+3456);
	i1 v5796 = *(i1*)(intptr_t)v5795;
	i1 v5797 = (i1)+44;
	if (v5796<v5797) goto c01_04f8; else goto c01_04fa;

c01_04fa:;

	i1 v5798 = (i1)+48;
	i8 v5799 = (i8)(intptr_t)(ws+3456);
	i1 v5800 = *(i1*)(intptr_t)v5799;
	if (v5798<v5800) goto c01_04f8; else goto c01_04f9;

c01_04f8:;

	i8 v5801 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+3680) = v5801;
	i8 v5802 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5802)();

c01_04f9:;

c01_04f3:;

	i8 v5803 = (i8)(intptr_t)(ws+3440);
	i8 v5804 = *(i8*)(intptr_t)v5803;
	i8 v5805 = (0U+v5804)+(i8)(+32);
	i8 v5806 = *(i8*)(intptr_t)v5805;
	i8 v5807 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v5807 = v5806;

	i8 v5808 = (i8)+0;
	i8 v5809 = (i8)(intptr_t)(ws+3440);
	i8 v5810 = *(i8*)(intptr_t)v5809;
	i8 v5811 = (0U+v5810)+(i8)(+32);
	*(i8*)(intptr_t)v5811 = v5808;

	i8 v5812 = (i8)(intptr_t)(ws+3440);
	i8 v5813 = *(i8*)(intptr_t)v5812;
	*(i8*)(intptr_t)(ws+3624) = v5813;
	i8 v5814 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v5814)();

}

// IsLValue workspace at ws+3496 length ws+10
void f236_IsLValue(void) {

	i1 v5815 = (i1)+0;
	i8 v5816 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v5816 = v5815;

	i8 v5817 = (i8)(intptr_t)(ws+3496);
	i8 v5818 = *(i8*)(intptr_t)v5817;
	i8 v5819 = (0U+v5818)+(i8)(+48);
	i1 v5820 = *(i1*)(intptr_t)v5819;
	i8 v5821 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v5821 = v5820;

	i8 v5822 = (i8)(intptr_t)(ws+3505);
	i1 v5823 = *(i1*)(intptr_t)v5822;
	i1 v5824 = (i1)+44;
	if (v5823<v5824) goto c01_0501; else goto c01_0502;

c01_0502:;

	i1 v5825 = (i1)+48;
	i8 v5826 = (i8)(intptr_t)(ws+3505);
	i1 v5827 = *(i1*)(intptr_t)v5826;
	if (v5825<v5827) goto c01_0501; else goto c01_0500;

c01_0500:;

	i1 v5828 = (i1)+1;
	i8 v5829 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v5829 = v5828;

c01_0501:;

c01_04fb:;

}
	void f69_IsPtr(void);
const i1 c01_s0104[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x72,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// MaybeUndoLValue workspace at ws+3504 length ws+18
void f237_MaybeUndoLValue(void) {

	i8 v5830 = (i8)(intptr_t)(ws+3504);
	i8 v5831 = *(i8*)(intptr_t)v5830;
	i8 v5832 = (0U+v5831)+(i8)(+48);
	i1 v5833 = *(i1*)(intptr_t)v5832;
	i8 v5834 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5834 = v5833;

	i8 v5835 = (i8)(intptr_t)(ws+3520);
	i1 v5836 = *(i1*)(intptr_t)v5835;
	i1 v5837 = (i1)+44;
	if (v5836<v5837) goto c01_0509; else goto c01_050a;

c01_050a:;

	i1 v5838 = (i1)+48;
	i8 v5839 = (i8)(intptr_t)(ws+3520);
	i1 v5840 = *(i1*)(intptr_t)v5839;
	if (v5838<v5840) goto c01_0509; else goto c01_0508;

c01_0508:;

	i8 v5841 = (i8)(intptr_t)(ws+3504);
	i8 v5842 = *(i8*)(intptr_t)v5841;
	i8 v5843 = (0U+v5842)+(i8)(+32);
	i8 v5844 = *(i8*)(intptr_t)v5843;
	i8 v5845 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5845 = v5844;

	i8 v5846 = (i8)+0;
	i8 v5847 = (i8)(intptr_t)(ws+3504);
	i8 v5848 = *(i8*)(intptr_t)v5847;
	i8 v5849 = (0U+v5848)+(i8)(+32);
	*(i8*)(intptr_t)v5849 = v5846;

	goto c01_0503;

c01_0509:;

	i8 v5850 = (i8)(intptr_t)(ws+3504);
	i8 v5851 = *(i8*)(intptr_t)v5850;
	i8 v5852 = (0U+v5851)+(i8)(+24);
	i8 v5853 = *(i8*)(intptr_t)v5852;
	*(i8*)(intptr_t)(ws+3568) = v5853;
	i8 v5854 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v5854)();

	i1 v5855 = *(i1*)(intptr_t)(ws+3576);
	i8 v5856 = (i8)(intptr_t)(ws+3521);
	*(i1*)(intptr_t)v5856 = v5855;

	i8 v5857 = (i8)(intptr_t)(ws+3521);
	i1 v5858 = *(i1*)(intptr_t)v5857;
	i1 v5859 = (i1)+0;
	if (v5858==v5859) goto c01_050e; else goto c01_050d;

c01_050d:;

	i8 v5860 = (i8)(intptr_t)(ws+3504);
	i8 v5861 = *(i8*)(intptr_t)v5860;
	i8 v5862 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5862 = v5861;

	goto c01_0503;

c01_050e:;

	i8 v5863 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+3680) = v5863;
	i8 v5864 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5864)();

c01_0503:;

}

// AllocLabel workspace at ws+3480 length ws+2
void f238_AllocLabel(void) {

	i8 v5865 = (i8)(intptr_t)(ws+56);
	i2 v5866 = *(i2*)(intptr_t)v5865;
	i8 v5867 = (i8)(intptr_t)(ws+3480);
	*(i2*)(intptr_t)v5867 = v5866;

	i8 v5868 = (i8)(intptr_t)(ws+56);
	i2 v5869 = *(i2*)(intptr_t)v5868;
	i2 v5870 = (0U+v5869)+(i2)(+1);
	i8 v5871 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v5871 = v5870;

}

// AllocSubrId workspace at ws+3424 length ws+2
void f239_AllocSubrId(void) {

	i8 v5872 = (i8)(intptr_t)(ws+58);
	i2 v5873 = *(i2*)(intptr_t)v5872;
	i8 v5874 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v5874 = v5873;

	i8 v5875 = (i8)(intptr_t)(ws+58);
	i2 v5876 = *(i2*)(intptr_t)v5875;
	i2 v5877 = (0U+v5876)+(i2)(+1);
	i8 v5878 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v5878 = v5877;

}

// MidWriter workspace at ws+3568 length ws+8
void f240_MidWriter(void) {

}

// ArchAlignUp workspace at ws+3568 length ws+8
void f241_ArchAlignUp(void) {

	i8 v5879 = (i8)(intptr_t)(ws+3570);
	i1 v5880 = *(i1*)(intptr_t)v5879;
	i1 v5881 = (0U+v5880)+(i1)(-1);
	i2 v5882 = v5881;
	i8 v5883 = (i8)(intptr_t)(ws+3574);
	*(i2*)(intptr_t)v5883 = v5882;

	i8 v5884 = (i8)(intptr_t)(ws+3568);
	i2 v5885 = *(i2*)(intptr_t)v5884;
	i8 v5886 = (i8)(intptr_t)(ws+3574);
	i2 v5887 = *(i2*)(intptr_t)v5886;
	i2 v5888 = (0U+v5885)+v5887;
	i8 v5889 = (i8)(intptr_t)(ws+3574);
	i2 v5890 = *(i2*)(intptr_t)v5889;
	i2 v5891 = ~v5890;
	i2 v5892 = (0U+v5888)&v5891;
	i8 v5893 = (i8)(intptr_t)(ws+3572);
	*(i2*)(intptr_t)v5893 = v5892;

}
const i1 c01_s0105[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f226_MakeNumberType(void);
const i1 c01_s0106[] = { 0x69,0x6e,0x74,0x36,0x34,0 };
	void f226_MakeNumberType(void);
const i1 c01_s0107[] = { 0x75,0x69,0x6e,0x74,0x33,0x32,0 };
	void f226_MakeNumberType(void);
const i1 c01_s0108[] = { 0x69,0x6e,0x74,0x33,0x32,0 };
	void f226_MakeNumberType(void);
const i1 c01_s0109[] = { 0x75,0x69,0x6e,0x74,0x31,0x36,0 };
	void f226_MakeNumberType(void);
const i1 c01_s010a[] = { 0x69,0x6e,0x74,0x31,0x36,0 };
	void f226_MakeNumberType(void);
const i1 c01_s010b[] = { 0x75,0x69,0x6e,0x74,0x38,0 };
	void f226_MakeNumberType(void);
const i1 c01_s010c[] = { 0x69,0x6e,0x74,0x38,0 };
	void f226_MakeNumberType(void);
const i1 c01_s010d[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f219_LookupSymbol(void);
const i1 c01_s010e[] = { 0x69,0x6e,0x74,0x70,0x74,0x72,0 };
	void f223_AddAliasString(void);

// ArchInitTypes workspace at ws+3272 length ws+72
void f242_ArchInitTypes(void) {

	i1 v5894 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v5894;
	i1 v5895 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v5895;
	i1 v5896 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v5896;
	i8 v5897 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+3352) = v5897;
	i8 v5898 = (i8)(intptr_t)(f226_MakeNumberType);

	((void(*)(void))(intptr_t)v5898)();

	i8 v5899 = *(i8*)(intptr_t)(ws+3360);
	i8 v5900 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v5900 = v5899;

	i8 v5901 = (i8)(intptr_t)(ws+3272);
	i8 v5902 = *(i8*)(intptr_t)v5901;
	i8 v5903 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v5903 = v5902;

	i1 v5904 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v5904;
	i1 v5905 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v5905;
	i1 v5906 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v5906;
	i8 v5907 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+3352) = v5907;
	i8 v5908 = (i8)(intptr_t)(f226_MakeNumberType);

	((void(*)(void))(intptr_t)v5908)();

	i8 v5909 = *(i8*)(intptr_t)(ws+3360);
	i8 v5910 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v5910 = v5909;

	i8 v5911 = (i8)(intptr_t)(ws+3280);
	i8 v5912 = *(i8*)(intptr_t)v5911;
	i8 v5913 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v5913 = v5912;

	i1 v5914 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v5914;
	i1 v5915 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v5915;
	i1 v5916 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v5916;
	i8 v5917 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+3352) = v5917;
	i8 v5918 = (i8)(intptr_t)(f226_MakeNumberType);

	((void(*)(void))(intptr_t)v5918)();

	i8 v5919 = *(i8*)(intptr_t)(ws+3360);
	i8 v5920 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v5920 = v5919;

	i8 v5921 = (i8)(intptr_t)(ws+3288);
	i8 v5922 = *(i8*)(intptr_t)v5921;
	i8 v5923 = (i8)(intptr_t)(ws+1488);
	*(i8*)(intptr_t)v5923 = v5922;

	i1 v5924 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v5924;
	i1 v5925 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v5925;
	i1 v5926 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v5926;
	i8 v5927 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+3352) = v5927;
	i8 v5928 = (i8)(intptr_t)(f226_MakeNumberType);

	((void(*)(void))(intptr_t)v5928)();

	i8 v5929 = *(i8*)(intptr_t)(ws+3360);
	i8 v5930 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v5930 = v5929;

	i8 v5931 = (i8)(intptr_t)(ws+3296);
	i8 v5932 = *(i8*)(intptr_t)v5931;
	i8 v5933 = (i8)(intptr_t)(ws+1496);
	*(i8*)(intptr_t)v5933 = v5932;

	i1 v5934 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v5934;
	i1 v5935 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v5935;
	i1 v5936 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v5936;
	i8 v5937 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+3352) = v5937;
	i8 v5938 = (i8)(intptr_t)(f226_MakeNumberType);

	((void(*)(void))(intptr_t)v5938)();

	i8 v5939 = *(i8*)(intptr_t)(ws+3360);
	i8 v5940 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v5940 = v5939;

	i8 v5941 = (i8)(intptr_t)(ws+3304);
	i8 v5942 = *(i8*)(intptr_t)v5941;
	i8 v5943 = (i8)(intptr_t)(ws+1504);
	*(i8*)(intptr_t)v5943 = v5942;

	i1 v5944 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v5944;
	i1 v5945 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v5945;
	i1 v5946 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v5946;
	i8 v5947 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+3352) = v5947;
	i8 v5948 = (i8)(intptr_t)(f226_MakeNumberType);

	((void(*)(void))(intptr_t)v5948)();

	i8 v5949 = *(i8*)(intptr_t)(ws+3360);
	i8 v5950 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v5950 = v5949;

	i8 v5951 = (i8)(intptr_t)(ws+3312);
	i8 v5952 = *(i8*)(intptr_t)v5951;
	i8 v5953 = (i8)(intptr_t)(ws+1512);
	*(i8*)(intptr_t)v5953 = v5952;

	i1 v5954 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v5954;
	i1 v5955 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v5955;
	i1 v5956 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v5956;
	i8 v5957 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+3352) = v5957;
	i8 v5958 = (i8)(intptr_t)(f226_MakeNumberType);

	((void(*)(void))(intptr_t)v5958)();

	i8 v5959 = *(i8*)(intptr_t)(ws+3360);
	i8 v5960 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v5960 = v5959;

	i8 v5961 = (i8)(intptr_t)(ws+3320);
	i8 v5962 = *(i8*)(intptr_t)v5961;
	i8 v5963 = (i8)(intptr_t)(ws+1520);
	*(i8*)(intptr_t)v5963 = v5962;

	i1 v5964 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v5964;
	i1 v5965 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v5965;
	i1 v5966 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v5966;
	i8 v5967 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+3352) = v5967;
	i8 v5968 = (i8)(intptr_t)(f226_MakeNumberType);

	((void(*)(void))(intptr_t)v5968)();

	i8 v5969 = *(i8*)(intptr_t)(ws+3360);
	i8 v5970 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v5970 = v5969;

	i8 v5971 = (i8)(intptr_t)(ws+3328);
	i8 v5972 = *(i8*)(intptr_t)v5971;
	i8 v5973 = (i8)(intptr_t)(ws+1528);
	*(i8*)(intptr_t)v5973 = v5972;

	i8 v5974 = (i8)(intptr_t)(ws+1472);
	i8 v5975 = *(i8*)(intptr_t)v5974;
	i8 v5976 = (i8)(intptr_t)(ws+1536);
	*(i8*)(intptr_t)v5976 = v5975;

	i8 v5977 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v5977;
	i8 v5978 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+3504) = v5978;
	i8 v5979 = (i8)(intptr_t)(f219_LookupSymbol);

	((void(*)(void))(intptr_t)v5979)();

	i8 v5980 = *(i8*)(intptr_t)(ws+3512);
	i8 v5981 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v5981 = v5980;

	i8 v5982 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+3344) = v5982;
	i8 v5983 = (i8)(intptr_t)(ws+3336);
	i8 v5984 = *(i8*)(intptr_t)v5983;
	*(i8*)(intptr_t)(ws+3352) = v5984;
	i8 v5985 = (i8)(intptr_t)(f223_AddAliasString);

	((void(*)(void))(intptr_t)v5985)();

}

// ArchGuessIntType workspace at ws+3456 length ws+16
void f243_ArchGuessIntType(void) {

	i8 v5986 = (i8)(intptr_t)(ws+3456);
	i4 v5987 = *(i4*)(intptr_t)v5986;
	i4 v5988 = (i4)+0;
	if ((s4)v5987<(s4)v5988) goto c01_0515; else goto c01_0516;

c01_0516:;

	i4 v5989 = (i4)+255;
	i8 v5990 = (i8)(intptr_t)(ws+3460);
	i4 v5991 = *(i4*)(intptr_t)v5990;
	if ((s4)v5989<(s4)v5991) goto c01_0515; else goto c01_0514;

c01_0514:;

	i8 v5992 = (i8)(intptr_t)(ws+1520);
	i8 v5993 = *(i8*)(intptr_t)v5992;
	i8 v5994 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v5994 = v5993;

	goto c01_050f;

c01_0515:;

	i8 v5995 = (i8)(intptr_t)(ws+3456);
	i4 v5996 = *(i4*)(intptr_t)v5995;
	i4 v5997 = (i4)-128;
	if ((s4)v5996<(s4)v5997) goto c01_051c; else goto c01_051d;

c01_051d:;

	i4 v5998 = (i4)+127;
	i8 v5999 = (i8)(intptr_t)(ws+3460);
	i4 v6000 = *(i4*)(intptr_t)v5999;
	if ((s4)v5998<(s4)v6000) goto c01_051c; else goto c01_051b;

c01_051b:;

	i8 v6001 = (i8)(intptr_t)(ws+1528);
	i8 v6002 = *(i8*)(intptr_t)v6001;
	i8 v6003 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6003 = v6002;

	goto c01_050f;

c01_051c:;

	i8 v6004 = (i8)(intptr_t)(ws+3456);
	i4 v6005 = *(i4*)(intptr_t)v6004;
	i4 v6006 = (i4)+0;
	if ((s4)v6005<(s4)v6006) goto c01_0523; else goto c01_0524;

c01_0524:;

	i4 v6007 = (i4)+65535;
	i8 v6008 = (i8)(intptr_t)(ws+3460);
	i4 v6009 = *(i4*)(intptr_t)v6008;
	if ((s4)v6007<(s4)v6009) goto c01_0523; else goto c01_0522;

c01_0522:;

	i8 v6010 = (i8)(intptr_t)(ws+1504);
	i8 v6011 = *(i8*)(intptr_t)v6010;
	i8 v6012 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6012 = v6011;

	goto c01_050f;

c01_0523:;

	i8 v6013 = (i8)(intptr_t)(ws+3456);
	i4 v6014 = *(i4*)(intptr_t)v6013;
	i4 v6015 = (i4)-32768;
	if ((s4)v6014<(s4)v6015) goto c01_052a; else goto c01_052b;

c01_052b:;

	i4 v6016 = (i4)+32767;
	i8 v6017 = (i8)(intptr_t)(ws+3460);
	i4 v6018 = *(i4*)(intptr_t)v6017;
	if ((s4)v6016<(s4)v6018) goto c01_052a; else goto c01_0529;

c01_0529:;

	i8 v6019 = (i8)(intptr_t)(ws+1512);
	i8 v6020 = *(i8*)(intptr_t)v6019;
	i8 v6021 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6021 = v6020;

	goto c01_050f;

c01_052a:;

	i8 v6022 = (i8)(intptr_t)(ws+3456);
	i4 v6023 = *(i4*)(intptr_t)v6022;
	i4 v6024 = (i4)+0;
	if ((s4)v6023<(s4)v6024) goto c01_052f; else goto c01_052e;

c01_052e:;

	i8 v6025 = (i8)(intptr_t)(ws+1488);
	i8 v6026 = *(i8*)(intptr_t)v6025;
	i8 v6027 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6027 = v6026;

	goto c01_050f;

c01_052f:;

	i8 v6028 = (i8)(intptr_t)(ws+1496);
	i8 v6029 = *(i8*)(intptr_t)v6028;
	i8 v6030 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6030 = v6029;

c01_050f:;

}
	void f241_ArchAlignUp(void);

// ArchInitVariable workspace at ws+3544 length ws+20
void f244_ArchInitVariable(void) {

	i8 v6031 = (i8)(intptr_t)(ws+3544);
	i8 v6032 = *(i8*)(intptr_t)v6031;
	i8 v6033 = *(i8*)(intptr_t)v6032;
	i8 v6034 = (0U+v6033)+(i8)(+8);
	i8 v6035 = *(i8*)(intptr_t)v6034;
	i8 v6036 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6036 = v6035;

	i8 v6037 = (i8)(intptr_t)(ws+3552);
	i8 v6038 = *(i8*)(intptr_t)v6037;
	i8 v6039 = (0U+v6038)+(i8)(+58);
	i8 v6040 = (i8)+2;
	i8 v6041 = (0U+v6040)*(i8)(+0);
	i8 v6042 = (0U+v6039)+v6041;
	i2 v6043 = *(i2*)(intptr_t)v6042;
	i8 v6044 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6044 = v6043;

	i8 v6045 = (i8)(intptr_t)(ws+3560);
	i2 v6046 = *(i2*)(intptr_t)v6045;
	*(i2*)(intptr_t)(ws+3568) = v6046;
	i8 v6047 = (i8)(intptr_t)(ws+3544);
	i8 v6048 = *(i8*)(intptr_t)v6047;
	i8 v6049 = *(i8*)(intptr_t)v6048;
	i8 v6050 = *(i8*)(intptr_t)v6049;
	i8 v6051 = (0U+v6050)+(i8)(+53);
	i1 v6052 = *(i1*)(intptr_t)v6051;
	*(i1*)(intptr_t)(ws+3570) = v6052;
	i8 v6053 = (i8)(intptr_t)(f241_ArchAlignUp);

	((void(*)(void))(intptr_t)v6053)();

	i2 v6054 = *(i2*)(intptr_t)(ws+3572);
	i8 v6055 = (i8)(intptr_t)(ws+3562);
	*(i2*)(intptr_t)v6055 = v6054;

	i8 v6056 = (i8)(intptr_t)(ws+3562);
	i2 v6057 = *(i2*)(intptr_t)v6056;
	i8 v6058 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6058 = v6057;

	i8 v6059 = (i8)(intptr_t)(ws+3560);
	i2 v6060 = *(i2*)(intptr_t)v6059;
	i8 v6061 = (i8)(intptr_t)(ws+3544);
	i8 v6062 = *(i8*)(intptr_t)v6061;
	i8 v6063 = *(i8*)(intptr_t)v6062;
	i8 v6064 = (0U+v6063)+(i8)(+24);
	*(i2*)(intptr_t)v6064 = v6060;

	i8 v6065 = (i8)(intptr_t)(ws+3560);
	i2 v6066 = *(i2*)(intptr_t)v6065;
	i8 v6067 = (i8)(intptr_t)(ws+3544);
	i8 v6068 = *(i8*)(intptr_t)v6067;
	i8 v6069 = *(i8*)(intptr_t)v6068;
	i8 v6070 = *(i8*)(intptr_t)v6069;
	i8 v6071 = (0U+v6070)+(i8)(+48);
	i2 v6072 = *(i2*)(intptr_t)v6071;
	i2 v6073 = (0U+v6066)+v6072;
	i8 v6074 = (i8)(intptr_t)(ws+3552);
	i8 v6075 = *(i8*)(intptr_t)v6074;
	i8 v6076 = (0U+v6075)+(i8)(+58);
	i8 v6077 = (i8)+2;
	i8 v6078 = (0U+v6077)*(i8)(+0);
	i8 v6079 = (0U+v6076)+v6078;
	*(i2*)(intptr_t)v6079 = v6073;

}
	void f241_ArchAlignUp(void);

// ArchInitMember workspace at ws+3400 length ws+20
void f245_ArchInitMember(void) {

	i8 v6080 = (i8)(intptr_t)(ws+3416);
	i2 v6081 = *(i2*)(intptr_t)v6080;
	*(i2*)(intptr_t)(ws+3568) = v6081;
	i8 v6082 = (i8)(intptr_t)(ws+3408);
	i8 v6083 = *(i8*)(intptr_t)v6082;
	i8 v6084 = *(i8*)(intptr_t)v6083;
	i8 v6085 = *(i8*)(intptr_t)v6084;
	i8 v6086 = (0U+v6085)+(i8)(+53);
	i1 v6087 = *(i1*)(intptr_t)v6086;
	*(i1*)(intptr_t)(ws+3570) = v6087;
	i8 v6088 = (i8)(intptr_t)(f241_ArchAlignUp);

	((void(*)(void))(intptr_t)v6088)();

	i2 v6089 = *(i2*)(intptr_t)(ws+3572);
	i8 v6090 = (i8)(intptr_t)(ws+3418);
	*(i2*)(intptr_t)v6090 = v6089;

	i8 v6091 = (i8)(intptr_t)(ws+3418);
	i2 v6092 = *(i2*)(intptr_t)v6091;
	i8 v6093 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6093 = v6092;

	i8 v6094 = (i8)(intptr_t)(ws+3416);
	i2 v6095 = *(i2*)(intptr_t)v6094;
	i8 v6096 = (i8)(intptr_t)(ws+3408);
	i8 v6097 = *(i8*)(intptr_t)v6096;
	i8 v6098 = *(i8*)(intptr_t)v6097;
	i8 v6099 = (0U+v6098)+(i8)(+24);
	*(i2*)(intptr_t)v6099 = v6095;

	i8 v6100 = (i8)(intptr_t)(ws+3416);
	i2 v6101 = *(i2*)(intptr_t)v6100;
	i8 v6102 = (i8)(intptr_t)(ws+3408);
	i8 v6103 = *(i8*)(intptr_t)v6102;
	i8 v6104 = *(i8*)(intptr_t)v6103;
	i8 v6105 = *(i8*)(intptr_t)v6104;
	i8 v6106 = (0U+v6105)+(i8)(+48);
	i2 v6107 = *(i2*)(intptr_t)v6106;
	i2 v6108 = (0U+v6101)+v6107;
	i8 v6109 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6109 = v6108;

	i8 v6110 = (i8)(intptr_t)(ws+3400);
	i8 v6111 = *(i8*)(intptr_t)v6110;
	i8 v6112 = (0U+v6111)+(i8)(+48);
	i2 v6113 = *(i2*)(intptr_t)v6112;
	i8 v6114 = (i8)(intptr_t)(ws+3416);
	i2 v6115 = *(i2*)(intptr_t)v6114;
	if (v6113<v6115) goto c01_0533; else goto c01_0534;

c01_0533:;

	i8 v6116 = (i8)(intptr_t)(ws+3416);
	i2 v6117 = *(i2*)(intptr_t)v6116;
	i8 v6118 = (i8)(intptr_t)(ws+3400);
	i8 v6119 = *(i8*)(intptr_t)v6118;
	i8 v6120 = (0U+v6119)+(i8)(+48);
	*(i2*)(intptr_t)v6120 = v6117;

c01_0534:;

c01_0530:;

}
	void f178_E_b32(void);

// WriteMid1 workspace at ws+3576 length ws+0
void f246_WriteMid1(void) {

	i8 v6121 = (i8)(intptr_t)(ws+3568);
	i8 v6122 = *(i8*)(intptr_t)v6121;
	i4 v6123 = *(i4*)(intptr_t)v6122;
	*(i4*)(intptr_t)(ws+3576) = v6123;
	i8 v6124 = (i8)(intptr_t)(f178_E_b32);

	((void(*)(void))(intptr_t)v6124)();

}
	void f177_E_b16(void);

// WriteMid2 workspace at ws+3576 length ws+0
void f247_WriteMid2(void) {

	i8 v6125 = (i8)(intptr_t)(ws+3568);
	i8 v6126 = *(i8*)(intptr_t)v6125;
	i2 v6127 = *(i2*)(intptr_t)v6126;
	*(i2*)(intptr_t)(ws+3584) = v6127;
	i8 v6128 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6128)();

}
	void f177_E_b16(void);
	void f176_E_b8(void);
	void f179_E_bsize(void);
	void f176_E_b8(void);

// WriteMid3 workspace at ws+3576 length ws+0
void f248_WriteMid3(void) {

	i8 v6129 = (i8)(intptr_t)(ws+3568);
	i8 v6130 = *(i8*)(intptr_t)v6129;
	i8 v6131 = *(i8*)(intptr_t)v6130;
	i8 v6132 = *(i8*)(intptr_t)v6131;
	i8 v6133 = (0U+v6132)+(i8)(+8);
	i8 v6134 = *(i8*)(intptr_t)v6133;
	i8 v6135 = (0U+v6134)+(i8)(+56);
	i2 v6136 = *(i2*)(intptr_t)v6135;
	*(i2*)(intptr_t)(ws+3584) = v6136;
	i8 v6137 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6137)();

	i8 v6138 = (i8)(intptr_t)(ws+3568);
	i8 v6139 = *(i8*)(intptr_t)v6138;
	i8 v6140 = *(i8*)(intptr_t)v6139;
	i8 v6141 = *(i8*)(intptr_t)v6140;
	i8 v6142 = (0U+v6141)+(i8)(+26);
	i1 v6143 = *(i1*)(intptr_t)v6142;
	*(i1*)(intptr_t)(ws+3608) = v6143;
	i8 v6144 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6144)();

	i8 v6145 = (i8)(intptr_t)(ws+3568);
	i8 v6146 = *(i8*)(intptr_t)v6145;
	i8 v6147 = *(i8*)(intptr_t)v6146;
	i8 v6148 = *(i8*)(intptr_t)v6147;
	i8 v6149 = (0U+v6148)+(i8)(+24);
	i2 v6150 = *(i2*)(intptr_t)v6149;
	*(i2*)(intptr_t)(ws+3576) = v6150;
	i8 v6151 = (i8)(intptr_t)(f179_E_bsize);

	((void(*)(void))(intptr_t)v6151)();

	i8 v6152 = (i8)(intptr_t)(ws+3568);
	i8 v6153 = *(i8*)(intptr_t)v6152;
	i8 v6154 = *(i8*)(intptr_t)v6153;
	i8 v6155 = *(i8*)(intptr_t)v6154;
	i8 v6156 = *(i8*)(intptr_t)v6155;
	i8 v6157 = (0U+v6156)+(i8)(+48);
	i2 v6158 = *(i2*)(intptr_t)v6157;
	i1 v6159 = v6158;
	*(i1*)(intptr_t)(ws+3608) = v6159;
	i8 v6160 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6160)();

}
	void f178_E_b32(void);
	void f177_E_b16(void);

// WriteMid4 workspace at ws+3576 length ws+0
void f249_WriteMid4(void) {

	i8 v6161 = (i8)(intptr_t)(ws+3568);
	i8 v6162 = *(i8*)(intptr_t)v6161;
	i4 v6163 = *(i4*)(intptr_t)v6162;
	*(i4*)(intptr_t)(ws+3576) = v6163;
	i8 v6164 = (i8)(intptr_t)(f178_E_b32);

	((void(*)(void))(intptr_t)v6164)();

	i8 v6165 = (i8)(intptr_t)(ws+3568);
	i8 v6166 = *(i8*)(intptr_t)v6165;
	i8 v6167 = (0U+v6166)+(i8)(+4);
	i2 v6168 = *(i2*)(intptr_t)v6167;
	*(i2*)(intptr_t)(ws+3584) = v6168;
	i8 v6169 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6169)();

}
	void f187_E_countedstring(void);

// WriteMid5 workspace at ws+3576 length ws+0
void f250_WriteMid5(void) {

	i8 v6170 = (i8)(intptr_t)(ws+3568);
	i8 v6171 = *(i8*)(intptr_t)v6170;
	i8 v6172 = *(i8*)(intptr_t)v6171;
	*(i8*)(intptr_t)(ws+3576) = v6172;
	i8 v6173 = (i8)(intptr_t)(f187_E_countedstring);

	((void(*)(void))(intptr_t)v6173)();

}
	void f177_E_b16(void);
	void f177_E_b16(void);
	void f176_E_b8(void);
	void f179_E_bsize(void);
	void f176_E_b8(void);
	void f176_E_b8(void);

// WriteMid6 workspace at ws+3576 length ws+0
void f251_WriteMid6(void) {

	i8 v6174 = (i8)(intptr_t)(ws+3568);
	i8 v6175 = *(i8*)(intptr_t)v6174;
	i8 v6176 = *(i8*)(intptr_t)v6175;
	i8 v6177 = (0U+v6176)+(i8)(+56);
	i2 v6178 = *(i2*)(intptr_t)v6177;
	*(i2*)(intptr_t)(ws+3584) = v6178;
	i8 v6179 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6179)();

	i8 v6180 = (i8)(intptr_t)(ws+3568);
	i8 v6181 = *(i8*)(intptr_t)v6180;
	i8 v6182 = (0U+v6181)+(i8)(+8);
	i8 v6183 = *(i8*)(intptr_t)v6182;
	i8 v6184 = *(i8*)(intptr_t)v6183;
	i8 v6185 = (0U+v6184)+(i8)(+8);
	i8 v6186 = *(i8*)(intptr_t)v6185;
	i8 v6187 = (0U+v6186)+(i8)(+56);
	i2 v6188 = *(i2*)(intptr_t)v6187;
	*(i2*)(intptr_t)(ws+3584) = v6188;
	i8 v6189 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6189)();

	i8 v6190 = (i8)(intptr_t)(ws+3568);
	i8 v6191 = *(i8*)(intptr_t)v6190;
	i8 v6192 = (0U+v6191)+(i8)(+8);
	i8 v6193 = *(i8*)(intptr_t)v6192;
	i8 v6194 = *(i8*)(intptr_t)v6193;
	i8 v6195 = (0U+v6194)+(i8)(+26);
	i1 v6196 = *(i1*)(intptr_t)v6195;
	*(i1*)(intptr_t)(ws+3608) = v6196;
	i8 v6197 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6197)();

	i8 v6198 = (i8)(intptr_t)(ws+3568);
	i8 v6199 = *(i8*)(intptr_t)v6198;
	i8 v6200 = (0U+v6199)+(i8)(+8);
	i8 v6201 = *(i8*)(intptr_t)v6200;
	i8 v6202 = *(i8*)(intptr_t)v6201;
	i8 v6203 = (0U+v6202)+(i8)(+24);
	i2 v6204 = *(i2*)(intptr_t)v6203;
	*(i2*)(intptr_t)(ws+3576) = v6204;
	i8 v6205 = (i8)(intptr_t)(f179_E_bsize);

	((void(*)(void))(intptr_t)v6205)();

	i8 v6206 = (i8)(intptr_t)(ws+3568);
	i8 v6207 = *(i8*)(intptr_t)v6206;
	i8 v6208 = (0U+v6207)+(i8)(+8);
	i8 v6209 = *(i8*)(intptr_t)v6208;
	i8 v6210 = *(i8*)(intptr_t)v6209;
	i8 v6211 = *(i8*)(intptr_t)v6210;
	i8 v6212 = (0U+v6211)+(i8)(+48);
	i2 v6213 = *(i2*)(intptr_t)v6212;
	i1 v6214 = v6213;
	*(i1*)(intptr_t)(ws+3608) = v6214;
	i8 v6215 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6215)();

	i8 v6216 = (i8)(intptr_t)(ws+3568);
	i8 v6217 = *(i8*)(intptr_t)v6216;
	i8 v6218 = (0U+v6217)+(i8)(+16);
	i1 v6219 = *(i1*)(intptr_t)v6218;
	*(i1*)(intptr_t)(ws+3608) = v6219;
	i8 v6220 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6220)();

}

// WriteMid7 workspace at ws+3576 length ws+0
void f252_WriteMid7(void) {

}
	void f177_E_b16(void);

// WriteMid8 workspace at ws+3576 length ws+0
void f253_WriteMid8(void) {

	i8 v6221 = (i8)(intptr_t)(ws+3568);
	i8 v6222 = *(i8*)(intptr_t)v6221;
	i8 v6223 = *(i8*)(intptr_t)v6222;
	i8 v6224 = (0U+v6223)+(i8)(+56);
	i2 v6225 = *(i2*)(intptr_t)v6224;
	*(i2*)(intptr_t)(ws+3584) = v6225;
	i8 v6226 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6226)();

}
	void f177_E_b16(void);
	void f177_E_b16(void);
	void f177_E_b16(void);
	void f176_E_b8(void);

// WriteMid9 workspace at ws+3576 length ws+0
void f254_WriteMid9(void) {

	i8 v6227 = (i8)(intptr_t)(ws+3568);
	i8 v6228 = *(i8*)(intptr_t)v6227;
	i2 v6229 = *(i2*)(intptr_t)v6228;
	*(i2*)(intptr_t)(ws+3584) = v6229;
	i8 v6230 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6230)();

	i8 v6231 = (i8)(intptr_t)(ws+3568);
	i8 v6232 = *(i8*)(intptr_t)v6231;
	i8 v6233 = (0U+v6232)+(i8)(+2);
	i2 v6234 = *(i2*)(intptr_t)v6233;
	*(i2*)(intptr_t)(ws+3584) = v6234;
	i8 v6235 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6235)();

	i8 v6236 = (i8)(intptr_t)(ws+3568);
	i8 v6237 = *(i8*)(intptr_t)v6236;
	i8 v6238 = (0U+v6237)+(i8)(+4);
	i2 v6239 = *(i2*)(intptr_t)v6238;
	*(i2*)(intptr_t)(ws+3584) = v6239;
	i8 v6240 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6240)();

	i8 v6241 = (i8)(intptr_t)(ws+3568);
	i8 v6242 = *(i8*)(intptr_t)v6241;
	i8 v6243 = (0U+v6242)+(i8)(+6);
	i1 v6244 = *(i1*)(intptr_t)v6243;
	*(i1*)(intptr_t)(ws+3608) = v6244;
	i8 v6245 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6245)();

}
	void f176_E_b8(void);

// WriteMid10 workspace at ws+3576 length ws+0
void f255_WriteMid10(void) {

	i8 v6246 = (i8)(intptr_t)(ws+3568);
	i8 v6247 = *(i8*)(intptr_t)v6246;
	i1 v6248 = *(i1*)(intptr_t)v6247;
	*(i1*)(intptr_t)(ws+3608) = v6248;
	i8 v6249 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6249)();

}
	void f177_E_b16(void);
	void f176_E_b8(void);
	void f179_E_bsize(void);
	void f176_E_b8(void);
	void f179_E_bsize(void);

// WriteMid11 workspace at ws+3576 length ws+0
void f256_WriteMid11(void) {

	i8 v6250 = (i8)(intptr_t)(ws+3568);
	i8 v6251 = *(i8*)(intptr_t)v6250;
	i8 v6252 = *(i8*)(intptr_t)v6251;
	i8 v6253 = *(i8*)(intptr_t)v6252;
	i8 v6254 = (0U+v6253)+(i8)(+8);
	i8 v6255 = *(i8*)(intptr_t)v6254;
	i8 v6256 = (0U+v6255)+(i8)(+56);
	i2 v6257 = *(i2*)(intptr_t)v6256;
	*(i2*)(intptr_t)(ws+3584) = v6257;
	i8 v6258 = (i8)(intptr_t)(f177_E_b16);

	((void(*)(void))(intptr_t)v6258)();

	i8 v6259 = (i8)(intptr_t)(ws+3568);
	i8 v6260 = *(i8*)(intptr_t)v6259;
	i8 v6261 = *(i8*)(intptr_t)v6260;
	i8 v6262 = *(i8*)(intptr_t)v6261;
	i8 v6263 = (0U+v6262)+(i8)(+26);
	i1 v6264 = *(i1*)(intptr_t)v6263;
	*(i1*)(intptr_t)(ws+3608) = v6264;
	i8 v6265 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6265)();

	i8 v6266 = (i8)(intptr_t)(ws+3568);
	i8 v6267 = *(i8*)(intptr_t)v6266;
	i8 v6268 = *(i8*)(intptr_t)v6267;
	i8 v6269 = *(i8*)(intptr_t)v6268;
	i8 v6270 = (0U+v6269)+(i8)(+24);
	i2 v6271 = *(i2*)(intptr_t)v6270;
	*(i2*)(intptr_t)(ws+3576) = v6271;
	i8 v6272 = (i8)(intptr_t)(f179_E_bsize);

	((void(*)(void))(intptr_t)v6272)();

	i8 v6273 = (i8)(intptr_t)(ws+3568);
	i8 v6274 = *(i8*)(intptr_t)v6273;
	i8 v6275 = *(i8*)(intptr_t)v6274;
	i8 v6276 = *(i8*)(intptr_t)v6275;
	i8 v6277 = *(i8*)(intptr_t)v6276;
	i8 v6278 = (0U+v6277)+(i8)(+48);
	i2 v6279 = *(i2*)(intptr_t)v6278;
	i1 v6280 = v6279;
	*(i1*)(intptr_t)(ws+3608) = v6280;
	i8 v6281 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6281)();

	i8 v6282 = (i8)(intptr_t)(ws+3568);
	i8 v6283 = *(i8*)(intptr_t)v6282;
	i8 v6284 = (0U+v6283)+(i8)(+8);
	i2 v6285 = *(i2*)(intptr_t)v6284;
	*(i2*)(intptr_t)(ws+3576) = v6285;
	i8 v6286 = (i8)(intptr_t)(f179_E_bsize);

	((void(*)(void))(intptr_t)v6286)();

}
	void f246_WriteMid1(void);
	void f247_WriteMid2(void);
	void f248_WriteMid3(void);
	void f249_WriteMid4(void);
	void f250_WriteMid5(void);
	void f251_WriteMid6(void);
	void f252_WriteMid7(void);
	void f253_WriteMid8(void);
	void f254_WriteMid9(void);
	void f255_WriteMid10(void);
	void f256_WriteMid11(void);
static data f2___main_s0535[] = {

	{ .ptr = (void*)f246_WriteMid1 },

	{ .ptr = (void*)f247_WriteMid2 },

	{ .ptr = (void*)f248_WriteMid3 },

	{ .ptr = (void*)f249_WriteMid4 },

	{ .ptr = (void*)f250_WriteMid5 },

	{ .ptr = (void*)f251_WriteMid6 },

	{ .ptr = (void*)f252_WriteMid7 },

	{ .ptr = (void*)f253_WriteMid8 },

	{ .ptr = (void*)f254_WriteMid9 },

	{ .ptr = (void*)f255_WriteMid10 },

	{ .ptr = (void*)f256_WriteMid11 },

};
static data f2___main_s0536[] = {








	{ .i1 = { 0x06,0x06,0x06,0x07,0x07,0x02,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x04,0x0a,0x07,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x04,0x02,0x07,0x00,0x06,0x06}},








	{ .i1 = { 0x06,0x01,0x01,0x06,0x07,0x05,0x05,0x05}},








	{ .i1 = { 0x05,0x05,0x05,0x05,0x05,0x05,0x05,0x00}},








	{ .i1 = { 0x04,0x0a,0x07,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x08,0x08,0x08}},








	{ .i1 = { 0x08,0x08,0x08,0x08,0x08,0x08,0x08,0x08}},








	{ .i1 = { 0x08,0x08,0x08,0x08,0x08,0x08,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x09,0x09,0x09,0x09,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x09,0x09,0x09,0x09,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x06,0x06,0x06,0x06,0x06}},





	{ .i1 = { 0x06,0x06,0x06,0x06}},
};
	void f176_E_b8(void);
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f176_E_b8(void);
	void f64_Discard(void);

// ReallyGenerate workspace at ws+3528 length ws+33
void f258_ReallyGenerate(void) {

	i1 v6334 = (i1)+77;
	*(i1*)(intptr_t)(ws+3608) = v6334;
	i8 v6335 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6335)();

	i8 v6336 = (i8)(intptr_t)(ws+232);
	i8 v6337 = *(i8*)(intptr_t)v6336;
	i8 v6338 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v6338 = v6337;

	i8 v6339 = (i8)(intptr_t)(ws+3528);
	i8 v6340 = *(i8*)(intptr_t)v6339;
	*(i8*)(intptr_t)(ws+3672) = v6340;
	i8 v6341 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6341)();

c01_0542:;

	i8 v6342 = (i8)(intptr_t)(ws+232);
	i8 v6343 = *(i8*)(intptr_t)v6342;
	i8 v6344 = (i8)(intptr_t)(ws+3536);
	i8 v6345 = *(i8*)(intptr_t)v6344;
	if (v6343==v6345) goto c01_0547; else goto c01_0546;

c01_0546:;

	i8 v6346 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v6346)();

	i8 v6347 = *(i8*)(intptr_t)(ws+3656);
	i8 v6348 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v6348 = v6347;

	i8 v6349 = (i8)(intptr_t)(ws+3544);
	i8 v6350 = *(i8*)(intptr_t)v6349;
	i8 v6351 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6351 = v6350;

	i8 v6352 = (i8)(intptr_t)(ws+3552);
	i8 v6353 = *(i8*)(intptr_t)v6352;
	i8 v6354 = (0U+v6353)+(i8)(+48);
	i1 v6355 = *(i1*)(intptr_t)v6354;
	*(i1*)(intptr_t)(ws+3608) = v6355;
	i8 v6356 = (i8)(intptr_t)(f176_E_b8);

	((void(*)(void))(intptr_t)v6356)();

	i8 v6357 = (i8)(intptr_t)((i1*)f2___main_s0536);
	i8 v6358 = (i8)(intptr_t)(ws+3552);
	i8 v6359 = *(i8*)(intptr_t)v6358;
	i8 v6360 = (0U+v6359)+(i8)(+48);
	i1 v6361 = *(i1*)(intptr_t)v6360;
	i1 v6362 = (0U+v6361)+(i1)(-1);
	i8 v6363 = v6362;
	i8 v6364 = (0U+v6357)+v6363;
	i1 v6365 = *(i1*)(intptr_t)v6364;
	i8 v6366 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v6366 = v6365;

	i8 v6367 = (i8)(intptr_t)(ws+3552);
	i8 v6368 = *(i8*)(intptr_t)v6367;
	*(i8*)(intptr_t)(ws+3568) = v6368;
	i8 v6369 = (i8)(intptr_t)((i1*)f2___main_s0535);
	i8 v6370 = (i8)(intptr_t)(ws+3560);
	i1 v6371 = *(i1*)(intptr_t)v6370;
	i8 v6372 = v6371;
	i1 v6373 = (i1)+3;
	i8 v6374 = ((i8)v6372)<<v6373;
	i8 v6375 = (0U+v6369)+v6374;
	i8 v6376 = *(i8*)(intptr_t)v6375;

	((void(*)(void))(intptr_t)v6376)();

	goto c01_0542;

c01_0547:;

	i8 v6377 = (i8)(intptr_t)(ws+3528);
	i8 v6378 = *(i8*)(intptr_t)v6377;
	*(i8*)(intptr_t)(ws+3624) = v6378;
	i8 v6379 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6379)();

}
	void f64_Discard(void);
	void f142_MidAsmgroupstart(void);
	void f258_ReallyGenerate(void);
	void f133_MidAsmgroupend(void);
	void f258_ReallyGenerate(void);
	void f258_ReallyGenerate(void);

// Generate workspace at ws+3496 length ws+32
void f259_Generate(void) {

	i8 v6382 = (i8)(intptr_t)(ws+3496);
	i8 v6383 = *(i8*)(intptr_t)v6382;
	i8 v6384 = (0U+v6383)+(i8)(+48);
	i1 v6385 = *(i1*)(intptr_t)v6384;
	i8 v6386 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6386 = v6385;

	i8 v6387 = (i8)(intptr_t)(ws+1544);
	i1 v6388 = *(i1*)(intptr_t)v6387;
	i1 v6389 = (i1)+27;
	if (v6388==v6389) goto c01_054d; else goto c01_054f;

c01_054f:;

	i8 v6390 = (i8)(intptr_t)(ws+1544);
	i1 v6391 = *(i1*)(intptr_t)v6390;
	i1 v6392 = (i1)+28;
	if (v6391==v6392) goto c01_054d; else goto c01_054e;

c01_054d:;

	i8 v6393 = (i8)(intptr_t)(ws+3504);
	i1 v6394 = *(i1*)(intptr_t)v6393;
	i1 v6395 = (i1)+26;
	if (v6394==v6395) goto c01_0556; else goto c01_0557;

c01_0557:;

	i8 v6396 = (i8)(intptr_t)(ws+3504);
	i1 v6397 = *(i1*)(intptr_t)v6396;
	i1 v6398 = (i1)+5;
	if (v6397==v6398) goto c01_0556; else goto c01_0555;

c01_0555:;

	i8 v6399 = (i8)(intptr_t)(ws+3496);
	i8 v6400 = *(i8*)(intptr_t)v6399;
	*(i8*)(intptr_t)(ws+3624) = v6400;
	i8 v6401 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6401)();

	return;

c01_0556:;

c01_0550:;

c01_054e:;

c01_0548:;

	i8 v6402 = (i8)(intptr_t)(ws+3504);
	i1 v6403 = *(i1*)(intptr_t)v6402;
	i1 v6404 = (i1)+18;
	if (v6403==v6404) goto c01_055f; else goto c01_055e;

c01_055f:;

	i8 v6405 = (i8)(intptr_t)(ws+1544);
	i1 v6406 = *(i1*)(intptr_t)v6405;
	i1 v6407 = (i1)+23;
	if (v6406==v6407) goto c01_055e; else goto c01_055d;

c01_055d:;

	i8 v6408 = (i8)(intptr_t)(f142_MidAsmgroupstart);

	((void(*)(void))(intptr_t)v6408)();

	i8 v6409 = *(i8*)(intptr_t)(ws+3528);
	i8 v6410 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6410 = v6409;

	i8 v6411 = (i8)(intptr_t)(ws+3512);
	i8 v6412 = *(i8*)(intptr_t)v6411;
	*(i8*)(intptr_t)(ws+3528) = v6412;
	i8 v6413 = (i8)(intptr_t)(f258_ReallyGenerate);

	((void(*)(void))(intptr_t)v6413)();

c01_055e:;

c01_0558:;

	i8 v6414 = (i8)(intptr_t)(ws+1544);
	i1 v6415 = *(i1*)(intptr_t)v6414;
	i1 v6416 = (i1)+23;
	if (v6415==v6416) goto c01_0567; else goto c01_0566;

c01_0567:;

	i8 v6417 = (i8)(intptr_t)(ws+3504);
	i1 v6418 = *(i1*)(intptr_t)v6417;
	i1 v6419 = (i1)+18;
	if (v6418==v6419) goto c01_0566; else goto c01_0565;

c01_0565:;

	i8 v6420 = (i8)(intptr_t)(f133_MidAsmgroupend);

	((void(*)(void))(intptr_t)v6420)();

	i8 v6421 = *(i8*)(intptr_t)(ws+3528);
	i8 v6422 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6422 = v6421;

	i8 v6423 = (i8)(intptr_t)(ws+3520);
	i8 v6424 = *(i8*)(intptr_t)v6423;
	*(i8*)(intptr_t)(ws+3528) = v6424;
	i8 v6425 = (i8)(intptr_t)(f258_ReallyGenerate);

	((void(*)(void))(intptr_t)v6425)();

c01_0566:;

c01_0560:;

	i8 v6426 = (i8)(intptr_t)(ws+3504);
	i1 v6427 = *(i1*)(intptr_t)v6426;
	i8 v6428 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6428 = v6427;

	i8 v6429 = (i8)(intptr_t)(ws+3496);
	i8 v6430 = *(i8*)(intptr_t)v6429;
	*(i8*)(intptr_t)(ws+3528) = v6430;
	i8 v6431 = (i8)(intptr_t)(f258_ReallyGenerate);

	((void(*)(void))(intptr_t)v6431)();

}
	void f61_PushNode(void);
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);
	void f64_Discard(void);

// push_and_free workspace at ws+3480 length ws+0
void f261_push_and_free(void) {

	i8 v6491 = (i8)(intptr_t)(ws+3432);
	i2 v6492 = *(i2*)(intptr_t)v6491;
	i8 v6493 = (i8)(intptr_t)(ws+3448);
	i8 v6494 = *(i8*)(intptr_t)v6493;
	*(i2*)(intptr_t)v6494 = v6492;

	i8 v6495 = (i8)(intptr_t)(ws+3434);
	i2 v6496 = *(i2*)(intptr_t)v6495;
	i8 v6497 = (i8)(intptr_t)(ws+3448);
	i8 v6498 = *(i8*)(intptr_t)v6497;
	i8 v6499 = (0U+v6498)+(i8)(+2);
	*(i2*)(intptr_t)v6499 = v6496;

	i8 v6500 = (i8)(intptr_t)(ws+3436);
	i2 v6501 = *(i2*)(intptr_t)v6500;
	i8 v6502 = (i8)(intptr_t)(ws+3448);
	i8 v6503 = *(i8*)(intptr_t)v6502;
	i8 v6504 = (0U+v6503)+(i8)(+4);
	*(i2*)(intptr_t)v6504 = v6501;

	i8 v6505 = (i8)+0;
	i8 v6506 = (i8)(intptr_t)(ws+3424);
	i8 v6507 = *(i8*)(intptr_t)v6506;
	i8 v6508 = (0U+v6507)+(i8)(+32);
	*(i8*)(intptr_t)v6508 = v6505;

	i8 v6509 = (i8)+0;
	i8 v6510 = (i8)(intptr_t)(ws+3424);
	i8 v6511 = *(i8*)(intptr_t)v6510;
	i8 v6512 = (0U+v6511)+(i8)(+40);
	*(i8*)(intptr_t)v6512 = v6509;

	i8 v6513 = (i8)(intptr_t)(ws+3448);
	i8 v6514 = *(i8*)(intptr_t)v6513;
	*(i8*)(intptr_t)(ws+3672) = v6514;
	i8 v6515 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6515)();

	i8 v6516 = (i8)(intptr_t)(ws+3440);
	i8 v6517 = *(i8*)(intptr_t)v6516;
	*(i8*)(intptr_t)(ws+3672) = v6517;
	i8 v6518 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6518)();

	i8 v6519 = (i8)(intptr_t)(ws+3424);
	i8 v6520 = *(i8*)(intptr_t)v6519;
	*(i8*)(intptr_t)(ws+3624) = v6520;
	i8 v6521 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6521)();

}
	void f238_AllocLabel(void);
	void f261_push_and_free(void);
	void f238_AllocLabel(void);
	void f261_push_and_free(void);
	void f259_Generate(void);
	void f122_MidLabel(void);
	void f259_Generate(void);

// GenerateConditional workspace at ws+3400 length ws+80
void f260_GenerateConditional(void) {

	i8 v6432 = (i8)(intptr_t)(ws+232);
	i8 v6433 = *(i8*)(intptr_t)v6432;
	i8 v6434 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v6434 = v6433;

	i8 v6435 = (i8)(intptr_t)(ws+3400);
	i8 v6436 = *(i8*)(intptr_t)v6435;
	*(i8*)(intptr_t)(ws+3672) = v6436;
	i8 v6437 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6437)();

c01_0568:;

	i8 v6438 = (i8)(intptr_t)(ws+232);
	i8 v6439 = *(i8*)(intptr_t)v6438;
	i8 v6440 = (i8)(intptr_t)(ws+3408);
	i8 v6441 = *(i8*)(intptr_t)v6440;
	if (v6439==v6441) goto c01_056d; else goto c01_056c;

c01_056c:;

	i8 v6442 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v6442)();

	i8 v6443 = *(i8*)(intptr_t)(ws+3672);
	i8 v6444 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6444 = v6443;

	i8 v6445 = (i8)(intptr_t)(ws+3416);
	i8 v6446 = *(i8*)(intptr_t)v6445;
	i8 v6447 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6447 = v6446;

	i8 v6448 = (i8)(intptr_t)(ws+3424);
	i8 v6449 = *(i8*)(intptr_t)v6448;
	i2 v6450 = *(i2*)(intptr_t)v6449;
	i8 v6451 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6451 = v6450;

	i8 v6452 = (i8)(intptr_t)(ws+3424);
	i8 v6453 = *(i8*)(intptr_t)v6452;
	i8 v6454 = (0U+v6453)+(i8)(+2);
	i2 v6455 = *(i2*)(intptr_t)v6454;
	i8 v6456 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6456 = v6455;

	i8 v6457 = (i8)(intptr_t)(ws+3424);
	i8 v6458 = *(i8*)(intptr_t)v6457;
	i8 v6459 = (0U+v6458)+(i8)(+4);
	i2 v6460 = *(i2*)(intptr_t)v6459;
	i8 v6461 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v6461 = v6460;

	i8 v6462 = (i8)(intptr_t)(ws+3424);
	i8 v6463 = *(i8*)(intptr_t)v6462;
	i8 v6464 = (0U+v6463)+(i8)(+32);
	i8 v6465 = *(i8*)(intptr_t)v6464;
	i8 v6466 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6466 = v6465;

	i8 v6467 = (i8)(intptr_t)(ws+3424);
	i8 v6468 = *(i8*)(intptr_t)v6467;
	i8 v6469 = (0U+v6468)+(i8)(+40);
	i8 v6470 = *(i8*)(intptr_t)v6469;
	i8 v6471 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6471 = v6470;

	i8 v6472 = (i8)(intptr_t)(ws+3424);
	i8 v6473 = *(i8*)(intptr_t)v6472;
	i8 v6474 = (0U+v6473)+(i8)(+48);
	i1 v6475 = *(i1*)(intptr_t)v6474;
	i8 v6476 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v6476 = v6475;

	i8 v6477 = (i8)(intptr_t)(ws+3424);
	i8 v6478 = *(i8*)(intptr_t)v6477;
	i8 v6479 = (0U+v6478)+(i8)(+6);
	i1 v6480 = *(i1*)(intptr_t)v6479;
	i1 v6481 = (i1)+0;
	if (v6480==v6481) goto c01_0572; else goto c01_0571;

c01_0571:;

	i8 v6482 = (i8)(intptr_t)(ws+3432);
	i2 v6483 = *(i2*)(intptr_t)v6482;
	i8 v6484 = (i8)(intptr_t)(ws+3458);
	*(i2*)(intptr_t)v6484 = v6483;

	i8 v6485 = (i8)(intptr_t)(ws+3434);
	i2 v6486 = *(i2*)(intptr_t)v6485;
	i8 v6487 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6487 = v6486;

	i8 v6488 = (i8)(intptr_t)(ws+3458);
	i2 v6489 = *(i2*)(intptr_t)v6488;
	i8 v6490 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6490 = v6489;

c01_0572:;

c01_056e:;


	i8 v6522 = (i8)(intptr_t)(ws+3456);
	i1 v6523 = *(i1*)(intptr_t)v6522;

	if (v6523 != +55) goto c01_0574;

	i8 v6524 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v6524)();

	i2 v6525 = *(i2*)(intptr_t)(ws+3480);
	i8 v6526 = (i8)(intptr_t)(ws+3462);
	*(i2*)(intptr_t)v6526 = v6525;

	i8 v6527 = (i8)(intptr_t)(ws+3462);
	i2 v6528 = *(i2*)(intptr_t)v6527;
	i8 v6529 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6529 = v6528;

	i8 v6530 = (i8)(intptr_t)(ws+3432);
	i2 v6531 = *(i2*)(intptr_t)v6530;
	i8 v6532 = (i8)(intptr_t)(ws+3440);
	i8 v6533 = *(i8*)(intptr_t)v6532;
	*(i2*)(intptr_t)v6533 = v6531;

	i8 v6534 = (i8)(intptr_t)(ws+3460);
	i2 v6535 = *(i2*)(intptr_t)v6534;
	i8 v6536 = (i8)(intptr_t)(ws+3440);
	i8 v6537 = *(i8*)(intptr_t)v6536;
	i8 v6538 = (0U+v6537)+(i8)(+2);
	*(i2*)(intptr_t)v6538 = v6535;

	i8 v6539 = (i8)(intptr_t)(ws+3460);
	i2 v6540 = *(i2*)(intptr_t)v6539;
	i8 v6541 = (i8)(intptr_t)(ws+3440);
	i8 v6542 = *(i8*)(intptr_t)v6541;
	i8 v6543 = (0U+v6542)+(i8)(+4);
	*(i2*)(intptr_t)v6543 = v6540;

	i8 v6544 = (i8)(intptr_t)(f261_push_and_free);

	((void(*)(void))(intptr_t)v6544)();

	goto c01_0573;

c01_0574:;

	if (v6523 != +54) goto c01_0575;

	i8 v6545 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v6545)();

	i2 v6546 = *(i2*)(intptr_t)(ws+3480);
	i8 v6547 = (i8)(intptr_t)(ws+3464);
	*(i2*)(intptr_t)v6547 = v6546;

	i8 v6548 = (i8)(intptr_t)(ws+3464);
	i2 v6549 = *(i2*)(intptr_t)v6548;
	i8 v6550 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6550 = v6549;

	i8 v6551 = (i8)(intptr_t)(ws+3460);
	i2 v6552 = *(i2*)(intptr_t)v6551;
	i8 v6553 = (i8)(intptr_t)(ws+3440);
	i8 v6554 = *(i8*)(intptr_t)v6553;
	*(i2*)(intptr_t)v6554 = v6552;

	i8 v6555 = (i8)(intptr_t)(ws+3434);
	i2 v6556 = *(i2*)(intptr_t)v6555;
	i8 v6557 = (i8)(intptr_t)(ws+3440);
	i8 v6558 = *(i8*)(intptr_t)v6557;
	i8 v6559 = (0U+v6558)+(i8)(+2);
	*(i2*)(intptr_t)v6559 = v6556;

	i8 v6560 = (i8)(intptr_t)(ws+3460);
	i2 v6561 = *(i2*)(intptr_t)v6560;
	i8 v6562 = (i8)(intptr_t)(ws+3440);
	i8 v6563 = *(i8*)(intptr_t)v6562;
	i8 v6564 = (0U+v6563)+(i8)(+4);
	*(i2*)(intptr_t)v6564 = v6561;

	i8 v6565 = (i8)(intptr_t)(f261_push_and_free);

	((void(*)(void))(intptr_t)v6565)();

	goto c01_0573;

c01_0575:;

	i8 v6566 = (i8)(intptr_t)(ws+3432);
	i2 v6567 = *(i2*)(intptr_t)v6566;
	i8 v6568 = (i8)(intptr_t)(ws+3424);
	i8 v6569 = *(i8*)(intptr_t)v6568;
	*(i2*)(intptr_t)v6569 = v6567;

	i8 v6570 = (i8)(intptr_t)(ws+3434);
	i2 v6571 = *(i2*)(intptr_t)v6570;
	i8 v6572 = (i8)(intptr_t)(ws+3424);
	i8 v6573 = *(i8*)(intptr_t)v6572;
	i8 v6574 = (0U+v6573)+(i8)(+2);
	*(i2*)(intptr_t)v6574 = v6571;

	i8 v6575 = (i8)(intptr_t)(ws+3424);
	i8 v6576 = *(i8*)(intptr_t)v6575;
	*(i8*)(intptr_t)(ws+3496) = v6576;
	i8 v6577 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v6577)();

	i8 v6578 = (i8)(intptr_t)(ws+3436);
	i2 v6579 = *(i2*)(intptr_t)v6578;
	*(i2*)(intptr_t)(ws+3480) = v6579;
	i8 v6580 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v6580)();

	i8 v6581 = *(i8*)(intptr_t)(ws+3488);
	i8 v6582 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6582 = v6581;

	i8 v6583 = (i8)(intptr_t)(ws+3472);
	i8 v6584 = *(i8*)(intptr_t)v6583;
	*(i8*)(intptr_t)(ws+3496) = v6584;
	i8 v6585 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v6585)();

c01_0573:;


	goto c01_0568;

c01_056d:;

}
	void f224_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f244_ArchInitVariable(void);
const i1 c01_s010f[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// InitVariable workspace at ws+3496 length ws+42
void f262_InitVariable(void) {

	i8 v6586 = (i8)(intptr_t)(ws+3512);
	i8 v6587 = *(i8*)(intptr_t)v6586;
	*(i8*)(intptr_t)(ws+3544) = v6587;
	i8 v6588 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6588)();

	i1 v6589 = (i1)+28;
	i8 v6590 = (i8)(intptr_t)(ws+3504);
	i8 v6591 = *(i8*)(intptr_t)v6590;
	i8 v6592 = (0U+v6591)+(i8)(+32);
	*(i1*)(intptr_t)v6592 = v6589;

	i8 v6593 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v6593;
	i8 v6594 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v6594)();

	i8 v6595 = *(i8*)(intptr_t)(ws+3680);
	i8 v6596 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6596 = v6595;

	i8 v6597 = (i8)(intptr_t)(ws+3520);
	i8 v6598 = *(i8*)(intptr_t)v6597;
	i8 v6599 = (i8)(intptr_t)(ws+3504);
	i8 v6600 = *(i8*)(intptr_t)v6599;
	*(i8*)(intptr_t)v6600 = v6598;

	i8 v6601 = (i8)(intptr_t)(ws+3512);
	i8 v6602 = *(i8*)(intptr_t)v6601;
	i8 v6603 = (i8)(intptr_t)(ws+3504);
	i8 v6604 = *(i8*)(intptr_t)v6603;
	i8 v6605 = *(i8*)(intptr_t)v6604;
	*(i8*)(intptr_t)v6605 = v6602;

	i8 v6606 = (i8)(intptr_t)(ws+3496);
	i8 v6607 = *(i8*)(intptr_t)v6606;
	i8 v6608 = (i8)(intptr_t)(ws+3504);
	i8 v6609 = *(i8*)(intptr_t)v6608;
	i8 v6610 = *(i8*)(intptr_t)v6609;
	i8 v6611 = (0U+v6610)+(i8)(+8);
	*(i8*)(intptr_t)v6611 = v6607;

	i1 v6612 = (i1)+0;
	i8 v6613 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6613 = v6612;

c01_0576:;

	i8 v6614 = (i8)(intptr_t)(ws+3536);
	i1 v6615 = *(i1*)(intptr_t)v6614;
	i1 v6616 = (i1)+4;
	if (v6615<v6616) goto c01_057a; else goto c01_057b;

c01_057a:;

	i8 v6617 = (i8)(intptr_t)(ws+3496);
	i8 v6618 = *(i8*)(intptr_t)v6617;
	i8 v6619 = (0U+v6618)+(i8)(+58);
	i8 v6620 = (i8)(intptr_t)(ws+3536);
	i1 v6621 = *(i1*)(intptr_t)v6620;
	i8 v6622 = v6621;
	i1 v6623 = (i1)+1;
	i8 v6624 = ((i8)v6622)<<v6623;
	i8 v6625 = (0U+v6619)+v6624;
	i2 v6626 = *(i2*)(intptr_t)v6625;
	i8 v6627 = (i8)(intptr_t)(ws+3528);
	i8 v6628 = (i8)(intptr_t)(ws+3536);
	i1 v6629 = *(i1*)(intptr_t)v6628;
	i8 v6630 = v6629;
	i1 v6631 = (i1)+1;
	i8 v6632 = ((i8)v6630)<<v6631;
	i8 v6633 = (0U+v6627)+v6632;
	*(i2*)(intptr_t)v6633 = v6626;

	i8 v6634 = (i8)(intptr_t)(ws+3536);
	i1 v6635 = *(i1*)(intptr_t)v6634;
	i1 v6636 = (0U+v6635)+(i1)(+1);
	i8 v6637 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6637 = v6636;

	goto c01_0576;

c01_057b:;

	i8 v6638 = (i8)(intptr_t)(ws+3504);
	i8 v6639 = *(i8*)(intptr_t)v6638;
	*(i8*)(intptr_t)(ws+3544) = v6639;
	i8 v6640 = (i8)(intptr_t)(f244_ArchInitVariable);

	((void(*)(void))(intptr_t)v6640)();

	i8 v6641 = (i8)(intptr_t)(ws+3504);
	i8 v6642 = *(i8*)(intptr_t)v6641;
	i8 v6643 = *(i8*)(intptr_t)v6642;
	i8 v6644 = (0U+v6643)+(i8)(+26);
	i1 v6645 = *(i1*)(intptr_t)v6644;
	i8 v6646 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v6646 = v6645;

	i8 v6647 = (i8)(intptr_t)(ws+3504);
	i8 v6648 = *(i8*)(intptr_t)v6647;
	i8 v6649 = *(i8*)(intptr_t)v6648;
	i8 v6650 = (0U+v6649)+(i8)(+24);
	i2 v6651 = *(i2*)(intptr_t)v6650;
	i8 v6652 = (i8)(intptr_t)(ws+3528);
	i8 v6653 = (i8)(intptr_t)(ws+3537);
	i1 v6654 = *(i1*)(intptr_t)v6653;
	i8 v6655 = v6654;
	i1 v6656 = (i1)+1;
	i8 v6657 = ((i8)v6655)<<v6656;
	i8 v6658 = (0U+v6652)+v6657;
	i2 v6659 = *(i2*)(intptr_t)v6658;
	if (v6651<v6659) goto c01_0581; else goto c01_0583;

c01_0583:;

	i4 v6660 = (i4)+65535;
	i8 v6661 = (i8)(intptr_t)(ws+3504);
	i8 v6662 = *(i8*)(intptr_t)v6661;
	i8 v6663 = *(i8*)(intptr_t)v6662;
	i8 v6664 = (0U+v6663)+(i8)(+24);
	i2 v6665 = *(i2*)(intptr_t)v6664;
	i4 v6666 = v6665;
	i8 v6667 = (i8)(intptr_t)(ws+3512);
	i8 v6668 = *(i8*)(intptr_t)v6667;
	i8 v6669 = (0U+v6668)+(i8)(+48);
	i2 v6670 = *(i2*)(intptr_t)v6669;
	i4 v6671 = v6670;
	i4 v6672 = (0U+v6666)+v6671;
	if (v6660<v6672) goto c01_0581; else goto c01_0582;

c01_0581:;

	i8 v6673 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+3680) = v6673;
	i8 v6674 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6674)();

c01_0582:;

c01_057c:;

}
	void f67_AllocNewType(void);
	void f71_StrDupBraced(void);
	void f225_AddTypeToNamespace(void);

// MakePointerType workspace at ws+3504 length ws+32
void f263_MakePointerType(void) {

	i8 v6675 = (i8)(intptr_t)(ws+3504);
	i8 v6676 = *(i8*)(intptr_t)v6675;
	i8 v6677 = (0U+v6676)+(i8)(+40);
	i8 v6678 = *(i8*)(intptr_t)v6677;
	i8 v6679 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6679 = v6678;

	i8 v6680 = (i8)(intptr_t)(ws+3512);
	i8 v6681 = *(i8*)(intptr_t)v6680;
	i8 v6682 = (i8)+0;
	if (v6681==v6682) goto c01_0587; else goto c01_0588;

c01_0587:;

	i8 v6683 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6683)();

	i8 v6684 = *(i8*)(intptr_t)(ws+3536);
	i8 v6685 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6685 = v6684;

	i8 v6686 = (i8)(intptr_t)(ws+3520);
	i8 v6687 = *(i8*)(intptr_t)v6686;
	i8 v6688 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6688 = v6687;

	i1 v6689 = (i1)+3;
	i8 v6690 = (i8)(intptr_t)(ws+3512);
	i8 v6691 = *(i8*)(intptr_t)v6690;
	i8 v6692 = (0U+v6691)+(i8)(+52);
	*(i1*)(intptr_t)v6692 = v6689;

	i8 v6693 = (i8)(intptr_t)(ws+1536);
	i8 v6694 = *(i8*)(intptr_t)v6693;
	i8 v6695 = (0U+v6694)+(i8)(+48);
	i2 v6696 = *(i2*)(intptr_t)v6695;
	i8 v6697 = (i8)(intptr_t)(ws+3512);
	i8 v6698 = *(i8*)(intptr_t)v6697;
	i8 v6699 = (0U+v6698)+(i8)(+48);
	*(i2*)(intptr_t)v6699 = v6696;

	i8 v6700 = (i8)(intptr_t)(ws+1536);
	i8 v6701 = *(i8*)(intptr_t)v6700;
	i8 v6702 = (0U+v6701)+(i8)(+53);
	i1 v6703 = *(i1*)(intptr_t)v6702;
	i8 v6704 = (i8)(intptr_t)(ws+3512);
	i8 v6705 = *(i8*)(intptr_t)v6704;
	i8 v6706 = (0U+v6705)+(i8)(+53);
	*(i1*)(intptr_t)v6706 = v6703;

	i8 v6707 = (i8)(intptr_t)(ws+1536);
	i8 v6708 = *(i8*)(intptr_t)v6707;
	i8 v6709 = (0U+v6708)+(i8)(+50);
	i2 v6710 = *(i2*)(intptr_t)v6709;
	i8 v6711 = (i8)(intptr_t)(ws+3512);
	i8 v6712 = *(i8*)(intptr_t)v6711;
	i8 v6713 = (0U+v6712)+(i8)(+50);
	*(i2*)(intptr_t)v6713 = v6710;

	i8 v6714 = (i8)(intptr_t)(ws+3504);
	i8 v6715 = *(i8*)(intptr_t)v6714;
	i8 v6716 = (i8)(intptr_t)(ws+3512);
	i8 v6717 = *(i8*)(intptr_t)v6716;
	*(i8*)(intptr_t)v6717 = v6715;

	i8 v6718 = (i8)(intptr_t)(ws+3512);
	i8 v6719 = *(i8*)(intptr_t)v6718;
	i8 v6720 = (i8)(intptr_t)(ws+3504);
	i8 v6721 = *(i8*)(intptr_t)v6720;
	i8 v6722 = (0U+v6721)+(i8)(+40);
	*(i8*)(intptr_t)v6722 = v6719;

	i8 v6723 = (i8)(intptr_t)(ws+3504);
	i8 v6724 = *(i8*)(intptr_t)v6723;
	i8 v6725 = (0U+v6724)+(i8)(+32);
	i8 v6726 = *(i8*)(intptr_t)v6725;
	i8 v6727 = (0U+v6726)+(i8)(+8);
	i8 v6728 = *(i8*)(intptr_t)v6727;
	*(i8*)(intptr_t)(ws+3536) = v6728;
	i8 v6729 = (i8)(intptr_t)(f71_StrDupBraced);

	((void(*)(void))(intptr_t)v6729)();

	i8 v6730 = *(i8*)(intptr_t)(ws+3544);
	i8 v6731 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6731 = v6730;

	i8 v6732 = (i8)(intptr_t)(ws+3504);
	i8 v6733 = *(i8*)(intptr_t)v6732;
	i8 v6734 = (0U+v6733)+(i8)(+32);
	i8 v6735 = *(i8*)(intptr_t)v6734;
	i8 v6736 = (0U+v6735)+(i8)(+16);
	i8 v6737 = *(i8*)(intptr_t)v6736;
	*(i8*)(intptr_t)(ws+3536) = v6737;
	i8 v6738 = (i8)(intptr_t)(ws+3512);
	i8 v6739 = *(i8*)(intptr_t)v6738;
	*(i8*)(intptr_t)(ws+3544) = v6739;
	i8 v6740 = (i8)(intptr_t)(ws+3528);
	i8 v6741 = *(i8*)(intptr_t)v6740;
	*(i8*)(intptr_t)(ws+3552) = v6741;
	i8 v6742 = (i8)(intptr_t)(f225_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v6742)();

c01_0588:;

c01_0584:;

}
	void f224_CheckNotPartialType(void);
	void f67_AllocNewType(void);
const i1 c01_s0110[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f243_ArchGuessIntType(void);
	void f72_StrDupArrayed(void);
	void f225_AddTypeToNamespace(void);

// MakeArrayType workspace at ws+3400 length ws+56
void f264_MakeArrayType(void) {

	i8 v6743 = (i8)(intptr_t)(ws+3400);
	i8 v6744 = *(i8*)(intptr_t)v6743;
	*(i8*)(intptr_t)(ws+3544) = v6744;
	i8 v6745 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6745)();

	i8 v6746 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6746)();

	i8 v6747 = *(i8*)(intptr_t)(ws+3536);
	i8 v6748 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6748 = v6747;

	i8 v6749 = (i8)(intptr_t)(ws+3424);
	i8 v6750 = *(i8*)(intptr_t)v6749;
	i8 v6751 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6751 = v6750;

	i1 v6752 = (i1)+4;
	i8 v6753 = (i8)(intptr_t)(ws+3416);
	i8 v6754 = *(i8*)(intptr_t)v6753;
	i8 v6755 = (0U+v6754)+(i8)(+52);
	*(i1*)(intptr_t)v6755 = v6752;

	i2 v6756 = (i2)+0;
	i8 v6757 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6757 = v6756;

	i2 v6758 = (i2)+0;
	i8 v6759 = (i8)(intptr_t)(ws+3408);
	i2 v6760 = *(i2*)(intptr_t)v6759;
	if (v6758<v6760) goto c01_058c; else goto c01_058d;

c01_058c:;

	i4 v6761 = (i4)+65535;
	i8 v6762 = (i8)(intptr_t)(ws+3400);
	i8 v6763 = *(i8*)(intptr_t)v6762;
	i8 v6764 = (0U+v6763)+(i8)(+50);
	i2 v6765 = *(i2*)(intptr_t)v6764;
	i4 v6766 = v6765;
	i8 v6767 = (i8)(intptr_t)(ws+3408);
	i2 v6768 = *(i2*)(intptr_t)v6767;
	i4 v6769 = v6768;
	i4 v6770 = (0U+v6766)*v6769;
	if (v6761<v6770) goto c01_0591; else goto c01_0592;

c01_0591:;

	i8 v6771 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+3680) = v6771;
	i8 v6772 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6772)();

c01_0592:;

c01_058e:;

	i8 v6773 = (i8)(intptr_t)(ws+3400);
	i8 v6774 = *(i8*)(intptr_t)v6773;
	i8 v6775 = (0U+v6774)+(i8)(+50);
	i2 v6776 = *(i2*)(intptr_t)v6775;
	i8 v6777 = (i8)(intptr_t)(ws+3408);
	i2 v6778 = *(i2*)(intptr_t)v6777;
	i2 v6779 = (0U+v6778)+(i2)(-1);
	i2 v6780 = (0U+v6776)*v6779;
	i8 v6781 = (i8)(intptr_t)(ws+3400);
	i8 v6782 = *(i8*)(intptr_t)v6781;
	i8 v6783 = (0U+v6782)+(i8)(+48);
	i2 v6784 = *(i2*)(intptr_t)v6783;
	i2 v6785 = (0U+v6780)+v6784;
	i8 v6786 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6786 = v6785;

c01_058d:;

c01_0589:;

	i8 v6787 = (i8)(intptr_t)(ws+3432);
	i2 v6788 = *(i2*)(intptr_t)v6787;
	i8 v6789 = (i8)(intptr_t)(ws+3416);
	i8 v6790 = *(i8*)(intptr_t)v6789;
	i8 v6791 = (0U+v6790)+(i8)(+48);
	*(i2*)(intptr_t)v6791 = v6788;

	i8 v6792 = (i8)(intptr_t)(ws+3400);
	i8 v6793 = *(i8*)(intptr_t)v6792;
	i8 v6794 = (0U+v6793)+(i8)(+53);
	i1 v6795 = *(i1*)(intptr_t)v6794;
	i8 v6796 = (i8)(intptr_t)(ws+3416);
	i8 v6797 = *(i8*)(intptr_t)v6796;
	i8 v6798 = (0U+v6797)+(i8)(+53);
	*(i1*)(intptr_t)v6798 = v6795;

	i8 v6799 = (i8)(intptr_t)(ws+3400);
	i8 v6800 = *(i8*)(intptr_t)v6799;
	i8 v6801 = (0U+v6800)+(i8)(+50);
	i2 v6802 = *(i2*)(intptr_t)v6801;
	i8 v6803 = (i8)(intptr_t)(ws+3408);
	i2 v6804 = *(i2*)(intptr_t)v6803;
	i2 v6805 = (0U+v6802)*v6804;
	i8 v6806 = (i8)(intptr_t)(ws+3416);
	i8 v6807 = *(i8*)(intptr_t)v6806;
	i8 v6808 = (0U+v6807)+(i8)(+50);
	*(i2*)(intptr_t)v6808 = v6805;

	i8 v6809 = (i8)(intptr_t)(ws+3400);
	i8 v6810 = *(i8*)(intptr_t)v6809;
	i8 v6811 = (i8)(intptr_t)(ws+3416);
	i8 v6812 = *(i8*)(intptr_t)v6811;
	*(i8*)(intptr_t)v6812 = v6810;

	i8 v6813 = (i8)(intptr_t)(ws+3408);
	i2 v6814 = *(i2*)(intptr_t)v6813;
	i8 v6815 = (i8)(intptr_t)(ws+3416);
	i8 v6816 = *(i8*)(intptr_t)v6815;
	i8 v6817 = (0U+v6816)+(i8)(+8);
	*(i2*)(intptr_t)v6817 = v6814;

	i4 v6818 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v6818;
	i8 v6819 = (i8)(intptr_t)(ws+3408);
	i2 v6820 = *(i2*)(intptr_t)v6819;
	i2 v6821 = (0U+v6820)+(i2)(-1);
	i4 v6822 = v6821;
	*(i4*)(intptr_t)(ws+3460) = v6822;
	i8 v6823 = (i8)(intptr_t)(f243_ArchGuessIntType);

	((void(*)(void))(intptr_t)v6823)();

	i8 v6824 = *(i8*)(intptr_t)(ws+3464);
	i8 v6825 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6825 = v6824;

	i8 v6826 = (i8)(intptr_t)(ws+3440);
	i8 v6827 = *(i8*)(intptr_t)v6826;
	i8 v6828 = (i8)(intptr_t)(ws+3416);
	i8 v6829 = *(i8*)(intptr_t)v6828;
	i8 v6830 = (0U+v6829)+(i8)(+16);
	*(i8*)(intptr_t)v6830 = v6827;

	i8 v6831 = (i8)(intptr_t)(ws+3400);
	i8 v6832 = *(i8*)(intptr_t)v6831;
	i8 v6833 = (0U+v6832)+(i8)(+32);
	i8 v6834 = *(i8*)(intptr_t)v6833;
	i8 v6835 = (0U+v6834)+(i8)(+8);
	i8 v6836 = *(i8*)(intptr_t)v6835;
	*(i8*)(intptr_t)(ws+3456) = v6836;
	i8 v6837 = (i8)(intptr_t)(ws+3408);
	i2 v6838 = *(i2*)(intptr_t)v6837;
	*(i2*)(intptr_t)(ws+3464) = v6838;
	i8 v6839 = (i8)(intptr_t)(f72_StrDupArrayed);

	((void(*)(void))(intptr_t)v6839)();

	i8 v6840 = *(i8*)(intptr_t)(ws+3472);
	i8 v6841 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6841 = v6840;

	i8 v6842 = (i8)(intptr_t)(ws+3400);
	i8 v6843 = *(i8*)(intptr_t)v6842;
	i8 v6844 = (0U+v6843)+(i8)(+32);
	i8 v6845 = *(i8*)(intptr_t)v6844;
	i8 v6846 = (0U+v6845)+(i8)(+16);
	i8 v6847 = *(i8*)(intptr_t)v6846;
	*(i8*)(intptr_t)(ws+3536) = v6847;
	i8 v6848 = (i8)(intptr_t)(ws+3416);
	i8 v6849 = *(i8*)(intptr_t)v6848;
	*(i8*)(intptr_t)(ws+3544) = v6849;
	i8 v6850 = (i8)(intptr_t)(ws+3448);
	i8 v6851 = *(i8*)(intptr_t)v6850;
	*(i8*)(intptr_t)(ws+3552) = v6851;
	i8 v6852 = (i8)(intptr_t)(f225_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v6852)();

}

// QueueNamespace workspace at ws+3472 length ws+16
void f266_QueueNamespace(void) {

c01_0593:;

	i8 v6855 = (i8)(intptr_t)(ws+3472);
	i8 v6856 = *(i8*)(intptr_t)v6855;
	i8 v6857 = *(i8*)(intptr_t)v6856;
	i8 v6858 = (i8)+0;
	if (v6857==v6858) goto c01_0598; else goto c01_0597;

c01_0597:;

	i8 v6859 = (i8)(intptr_t)(ws+3472);
	i8 v6860 = *(i8*)(intptr_t)v6859;
	i8 v6861 = *(i8*)(intptr_t)v6860;
	i8 v6862 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v6862 = v6861;

	i8 v6863 = (i8)(intptr_t)(ws+3480);
	i8 v6864 = *(i8*)(intptr_t)v6863;
	i8 v6865 = (0U+v6864)+(i8)(+24);
	i8 v6866 = *(i8*)(intptr_t)v6865;
	i8 v6867 = (i8)(intptr_t)(ws+3472);
	i8 v6868 = *(i8*)(intptr_t)v6867;
	*(i8*)(intptr_t)v6868 = v6866;

	i8 v6869 = (i8)(intptr_t)(ws+3424);
	i8 v6870 = *(i8*)(intptr_t)v6869;
	i8 v6871 = (i8)(intptr_t)(ws+3480);
	i8 v6872 = *(i8*)(intptr_t)v6871;
	i8 v6873 = (0U+v6872)+(i8)(+24);
	*(i8*)(intptr_t)v6873 = v6870;

	i8 v6874 = (i8)(intptr_t)(ws+3480);
	i8 v6875 = *(i8*)(intptr_t)v6874;
	i8 v6876 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6876 = v6875;

	goto c01_0593;

c01_0598:;

}
	void f101_GetOutputParameter(void);
	void f100_GetInputParameter(void);
	void f266_QueueNamespace(void);
	void f266_QueueNamespace(void);
	void f37_Free(void);
	void f68_FreeType(void);
	void f37_Free(void);
	void f37_Free(void);
	void f66_FreeSymbol(void);

// DestructSubroutineContents workspace at ws+3416 length ws+56
void f265_DestructSubroutineContents(void) {

	i8 v6853 = (i8)+0;
	i8 v6854 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6854 = v6853;


	i8 v6877 = (i8)(intptr_t)(ws+3416);
	i8 v6878 = *(i8*)(intptr_t)v6877;
	i8 v6879 = (0U+v6878)+(i8)(+81);
	i1 v6880 = *(i1*)(intptr_t)v6879;
	i1 v6881 = (i1)+0;
	if (v6880==v6881) goto c01_059d; else goto c01_059c;

c01_059c:;

	i8 v6882 = (i8)(intptr_t)(ws+3416);
	i8 v6883 = *(i8*)(intptr_t)v6882;
	*(i8*)(intptr_t)(ws+3496) = v6883;
	i8 v6884 = (i8)(intptr_t)(ws+3416);
	i8 v6885 = *(i8*)(intptr_t)v6884;
	i8 v6886 = (0U+v6885)+(i8)(+81);
	i1 v6887 = *(i1*)(intptr_t)v6886;
	i1 v6888 = (0U+v6887)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3504) = v6888;
	i8 v6889 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v6889)();

	i8 v6890 = *(i8*)(intptr_t)(ws+3512);
	i8 v6891 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6891 = v6890;

	i8 v6892 = (i8)(intptr_t)(ws+3440);
	i8 v6893 = *(i8*)(intptr_t)v6892;
	i8 v6894 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6894 = v6893;

	goto c01_0599;

c01_059d:;

	i8 v6895 = (i8)(intptr_t)(ws+3416);
	i8 v6896 = *(i8*)(intptr_t)v6895;
	i8 v6897 = (0U+v6896)+(i8)(+80);
	i1 v6898 = *(i1*)(intptr_t)v6897;
	i1 v6899 = (i1)+0;
	if (v6898==v6899) goto c01_05a1; else goto c01_05a0;

c01_05a0:;

	i8 v6900 = (i8)(intptr_t)(ws+3416);
	i8 v6901 = *(i8*)(intptr_t)v6900;
	*(i8*)(intptr_t)(ws+3472) = v6901;
	i8 v6902 = (i8)(intptr_t)(ws+3416);
	i8 v6903 = *(i8*)(intptr_t)v6902;
	i8 v6904 = (0U+v6903)+(i8)(+80);
	i1 v6905 = *(i1*)(intptr_t)v6904;
	i1 v6906 = (0U+v6905)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3480) = v6906;
	i8 v6907 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v6907)();

	i8 v6908 = *(i8*)(intptr_t)(ws+3488);
	i8 v6909 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6909 = v6908;

	i8 v6910 = (i8)(intptr_t)(ws+3448);
	i8 v6911 = *(i8*)(intptr_t)v6910;
	i8 v6912 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6912 = v6911;

	goto c01_0599;

c01_05a1:;

	i8 v6913 = (i8)+0;
	i8 v6914 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6914 = v6913;

c01_0599:;

	i8 v6915 = (i8)(intptr_t)(ws+3416);
	i8 v6916 = *(i8*)(intptr_t)v6915;
	i8 v6917 = (0U+v6916)+(i8)(+16);
	i8 v6918 = *(i8*)(intptr_t)v6917;
	i8 v6919 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6919 = v6918;

	i8 v6920 = (i8)(intptr_t)(ws+3432);
	i8 v6921 = *(i8*)(intptr_t)v6920;
	i8 v6922 = (i8)+0;
	if (v6921==v6922) goto c01_05a6; else goto c01_05a5;

c01_05a5:;

	i8 v6923 = (i8)(intptr_t)(ws+3432);
	i8 v6924 = *(i8*)(intptr_t)v6923;
	i8 v6925 = (0U+v6924)+(i8)(+24);
	i8 v6926 = *(i8*)(intptr_t)v6925;
	i8 v6927 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6927 = v6926;

c01_05a6:;

c01_05a2:;

c01_05a7:;

	i8 v6928 = (i8)(intptr_t)(ws+3424);
	i8 v6929 = *(i8*)(intptr_t)v6928;
	i8 v6930 = (i8)+0;
	if (v6929==v6930) goto c01_05ac; else goto c01_05ab;

c01_05ab:;

	i8 v6931 = (i8)(intptr_t)(ws+3424);
	i8 v6932 = *(i8*)(intptr_t)v6931;
	i8 v6933 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v6933 = v6932;

	i8 v6934 = (i8)(intptr_t)(ws+3424);
	i8 v6935 = *(i8*)(intptr_t)v6934;
	i8 v6936 = (0U+v6935)+(i8)(+24);
	i8 v6937 = *(i8*)(intptr_t)v6936;
	i8 v6938 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6938 = v6937;

	i8 v6939 = (i8)(intptr_t)(ws+3456);
	i8 v6940 = *(i8*)(intptr_t)v6939;
	i8 v6941 = (0U+v6940)+(i8)(+32);
	i1 v6942 = *(i1*)(intptr_t)v6941;

	if (v6942 != +30) goto c01_05ae;

	i8 v6943 = (i8)(intptr_t)(ws+3456);
	i8 v6944 = *(i8*)(intptr_t)v6943;
	i8 v6945 = *(i8*)(intptr_t)v6944;
	i8 v6946 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6946 = v6945;

	i8 v6947 = (i8)(intptr_t)(ws+3464);
	i8 v6948 = *(i8*)(intptr_t)v6947;
	i8 v6949 = (0U+v6948)+(i8)(+52);
	i1 v6950 = *(i1*)(intptr_t)v6949;

	if (v6950 != +5) goto c01_05b0;

	i8 v6951 = (i8)(intptr_t)(ws+3464);
	i8 v6952 = *(i8*)(intptr_t)v6951;
	*(i8*)(intptr_t)(ws+3472) = v6952;
	i8 v6953 = (i8)(intptr_t)(f266_QueueNamespace);

	((void(*)(void))(intptr_t)v6953)();

	goto c01_05af;

c01_05b0:;

	if (v6950 != +6) goto c01_05b1;

	i8 v6954 = (i8)(intptr_t)(ws+3464);
	i8 v6955 = *(i8*)(intptr_t)v6954;
	i8 v6956 = *(i8*)(intptr_t)v6955;
	i8 v6957 = (0U+v6956)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3472) = v6957;
	i8 v6958 = (i8)(intptr_t)(f266_QueueNamespace);

	((void(*)(void))(intptr_t)v6958)();

	i8 v6959 = (i8)(intptr_t)(ws+3464);
	i8 v6960 = *(i8*)(intptr_t)v6959;
	i8 v6961 = *(i8*)(intptr_t)v6960;
	*(i8*)(intptr_t)(ws+3712) = v6961;
	i8 v6962 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v6962)();

c01_05b1:;

c01_05af:;


	i8 v6963 = (i8)(intptr_t)(ws+3464);
	i8 v6964 = *(i8*)(intptr_t)v6963;
	*(i8*)(intptr_t)(ws+3472) = v6964;
	i8 v6965 = (i8)(intptr_t)(f68_FreeType);

	((void(*)(void))(intptr_t)v6965)();

	goto c01_05ad;

c01_05ae:;

	if (v6942 != +28) goto c01_05b2;

	i8 v6966 = (i8)(intptr_t)(ws+3456);
	i8 v6967 = *(i8*)(intptr_t)v6966;
	i8 v6968 = *(i8*)(intptr_t)v6967;
	*(i8*)(intptr_t)(ws+3712) = v6968;
	i8 v6969 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v6969)();

c01_05b2:;

c01_05ad:;


	i8 v6970 = (i8)(intptr_t)(ws+3456);
	i8 v6971 = *(i8*)(intptr_t)v6970;
	i8 v6972 = (0U+v6971)+(i8)(+8);
	i8 v6973 = *(i8*)(intptr_t)v6972;
	*(i8*)(intptr_t)(ws+3712) = v6973;
	i8 v6974 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v6974)();

	i8 v6975 = (i8)(intptr_t)(ws+3456);
	i8 v6976 = *(i8*)(intptr_t)v6975;
	*(i8*)(intptr_t)(ws+3472) = v6976;
	i8 v6977 = (i8)(intptr_t)(f66_FreeSymbol);

	((void(*)(void))(intptr_t)v6977)();

	goto c01_05a7;

c01_05ac:;

	i8 v6978 = (i8)(intptr_t)(ws+3432);
	i8 v6979 = *(i8*)(intptr_t)v6978;
	i8 v6980 = (i8)+0;
	if (v6979==v6980) goto c01_05b7; else goto c01_05b6;

c01_05b6:;

	i8 v6981 = (i8)+0;
	i8 v6982 = (i8)(intptr_t)(ws+3432);
	i8 v6983 = *(i8*)(intptr_t)v6982;
	i8 v6984 = (0U+v6983)+(i8)(+24);
	*(i8*)(intptr_t)v6984 = v6981;

	goto c01_05b3;

c01_05b7:;

	i8 v6985 = (i8)+0;
	i8 v6986 = (i8)(intptr_t)(ws+3416);
	i8 v6987 = *(i8*)(intptr_t)v6986;
	i8 v6988 = (0U+v6987)+(i8)(+16);
	*(i8*)(intptr_t)v6988 = v6985;

c01_05b3:;

	i8 v6989 = (i8)(intptr_t)(ws+3432);
	i8 v6990 = *(i8*)(intptr_t)v6989;
	i8 v6991 = (i8)(intptr_t)(ws+3416);
	i8 v6992 = *(i8*)(intptr_t)v6991;
	i8 v6993 = (0U+v6992)+(i8)(+16);
	i8 v6994 = (0U+v6993)+(i8)(+8);
	*(i8*)(intptr_t)v6994 = v6990;

}
	void f73_InternalStrDup(void);
	void f221_AddSymbol(void);
	void f70_InternalAlloc(void);

// CopyParameterList workspace at ws+3416 length ws+56
void f267_CopyParameterList(void) {

	i8 v6995 = (i8)+0;
	i8 v6996 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6996 = v6995;

c01_05b8:;

	i8 v6997 = (i8)(intptr_t)(ws+3416);
	i8 v6998 = *(i8*)(intptr_t)v6997;
	i8 v6999 = (i8)+0;
	if (v6998==v6999) goto c01_05bd; else goto c01_05bc;

c01_05bc:;

	i8 v7000 = (i8)(intptr_t)(ws+3416);
	i8 v7001 = *(i8*)(intptr_t)v7000;
	i8 v7002 = (0U+v7001)+(i8)(+8);
	i8 v7003 = *(i8*)(intptr_t)v7002;
	*(i8*)(intptr_t)(ws+3472) = v7003;
	i8 v7004 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v7004)();

	i8 v7005 = *(i8*)(intptr_t)(ws+3480);
	i8 v7006 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7006 = v7005;

	i8 v7007 = (i8)(intptr_t)(ws+3424);
	i8 v7008 = *(i8*)(intptr_t)v7007;
	i8 v7009 = (0U+v7008)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v7009;
	i8 v7010 = (i8)(intptr_t)(ws+3440);
	i8 v7011 = *(i8*)(intptr_t)v7010;
	*(i8*)(intptr_t)(ws+3504) = v7011;
	i8 v7012 = (i8)(intptr_t)(f221_AddSymbol);

	((void(*)(void))(intptr_t)v7012)();

	i8 v7013 = *(i8*)(intptr_t)(ws+3512);
	i8 v7014 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7014 = v7013;

	i8 v7015 = (i8)(intptr_t)(ws+3448);
	i8 v7016 = *(i8*)(intptr_t)v7015;
	i8 v7017 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7017 = v7016;

	i1 v7018 = (i1)+28;
	i8 v7019 = (i8)(intptr_t)(ws+3456);
	i8 v7020 = *(i8*)(intptr_t)v7019;
	i8 v7021 = (0U+v7020)+(i8)(+32);
	*(i1*)(intptr_t)v7021 = v7018;

	i8 v7022 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v7022;
	i8 v7023 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7023)();

	i8 v7024 = *(i8*)(intptr_t)(ws+3680);
	i8 v7025 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7025 = v7024;

	i8 v7026 = (i8)(intptr_t)(ws+3464);
	i8 v7027 = *(i8*)(intptr_t)v7026;
	i8 v7028 = (i8)(intptr_t)(ws+3456);
	i8 v7029 = *(i8*)(intptr_t)v7028;
	*(i8*)(intptr_t)v7029 = v7027;

	i8 v7030 = (i8)(intptr_t)(ws+3416);
	i8 v7031 = *(i8*)(intptr_t)v7030;
	i8 v7032 = *(i8*)(intptr_t)v7031;
	i8 v7033 = *(i8*)(intptr_t)v7032;
	i8 v7034 = (i8)(intptr_t)(ws+3456);
	i8 v7035 = *(i8*)(intptr_t)v7034;
	i8 v7036 = *(i8*)(intptr_t)v7035;
	*(i8*)(intptr_t)v7036 = v7033;

	i8 v7037 = (i8)(intptr_t)(ws+3416);
	i8 v7038 = *(i8*)(intptr_t)v7037;
	i8 v7039 = *(i8*)(intptr_t)v7038;
	i8 v7040 = (0U+v7039)+(i8)(+8);
	i8 v7041 = *(i8*)(intptr_t)v7040;
	i8 v7042 = (i8)(intptr_t)(ws+3456);
	i8 v7043 = *(i8*)(intptr_t)v7042;
	i8 v7044 = *(i8*)(intptr_t)v7043;
	i8 v7045 = (0U+v7044)+(i8)(+8);
	*(i8*)(intptr_t)v7045 = v7041;

	i8 v7046 = (i8)(intptr_t)(ws+3416);
	i8 v7047 = *(i8*)(intptr_t)v7046;
	i8 v7048 = *(i8*)(intptr_t)v7047;
	i8 v7049 = (0U+v7048)+(i8)(+26);
	i1 v7050 = *(i1*)(intptr_t)v7049;
	i8 v7051 = (i8)(intptr_t)(ws+3456);
	i8 v7052 = *(i8*)(intptr_t)v7051;
	i8 v7053 = *(i8*)(intptr_t)v7052;
	i8 v7054 = (0U+v7053)+(i8)(+26);
	*(i1*)(intptr_t)v7054 = v7050;

	i8 v7055 = (i8)(intptr_t)(ws+3416);
	i8 v7056 = *(i8*)(intptr_t)v7055;
	i8 v7057 = *(i8*)(intptr_t)v7056;
	i8 v7058 = (0U+v7057)+(i8)(+24);
	i2 v7059 = *(i2*)(intptr_t)v7058;
	i8 v7060 = (i8)(intptr_t)(ws+3456);
	i8 v7061 = *(i8*)(intptr_t)v7060;
	i8 v7062 = *(i8*)(intptr_t)v7061;
	i8 v7063 = (0U+v7062)+(i8)(+24);
	*(i2*)(intptr_t)v7063 = v7059;

	i8 v7064 = (i8)(intptr_t)(ws+3432);
	i8 v7065 = *(i8*)(intptr_t)v7064;
	i8 v7066 = (i8)+0;
	if (v7065==v7066) goto c01_05c2; else goto c01_05c1;

c01_05c1:;

	i8 v7067 = (i8)(intptr_t)(ws+3456);
	i8 v7068 = *(i8*)(intptr_t)v7067;
	i8 v7069 = (i8)(intptr_t)(ws+3432);
	i8 v7070 = *(i8*)(intptr_t)v7069;
	i8 v7071 = *(i8*)(intptr_t)v7070;
	i8 v7072 = (0U+v7071)+(i8)(+16);
	*(i8*)(intptr_t)v7072 = v7068;

c01_05c2:;

c01_05be:;

	i8 v7073 = (i8)(intptr_t)(ws+3456);
	i8 v7074 = *(i8*)(intptr_t)v7073;
	i8 v7075 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7075 = v7074;

	i8 v7076 = (i8)(intptr_t)(ws+3416);
	i8 v7077 = *(i8*)(intptr_t)v7076;
	i8 v7078 = *(i8*)(intptr_t)v7077;
	i8 v7079 = (0U+v7078)+(i8)(+16);
	i8 v7080 = *(i8*)(intptr_t)v7079;
	i8 v7081 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7081 = v7080;

	goto c01_05b8;

c01_05bd:;

}
	void f67_AllocNewType(void);
	void f65_AllocNewSymbol(void);
const i1 c01_s0111[] = { 0x5f,0x5f,0x6d,0x61,0x69,0x6e,0 };
	void f70_InternalAlloc(void);
	void f220_AddToNamespace(void);

// CreateMainSubroutine workspace at ws+3272 length ws+40
void f268_CreateMainSubroutine(void) {

	i8 v7082 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v7082)();

	i8 v7083 = *(i8*)(intptr_t)(ws+3536);
	i8 v7084 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v7084 = v7083;

	i8 v7085 = (i8)(intptr_t)(ws+3272);
	i8 v7086 = *(i8*)(intptr_t)v7085;
	i8 v7087 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v7087 = v7086;

	i1 v7088 = (i1)+6;
	i8 v7089 = (i8)(intptr_t)(ws+3280);
	i8 v7090 = *(i8*)(intptr_t)v7089;
	i8 v7091 = (0U+v7090)+(i8)(+52);
	*(i1*)(intptr_t)v7091 = v7088;

	i8 v7092 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v7092)();

	i8 v7093 = *(i8*)(intptr_t)(ws+3576);
	i8 v7094 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v7094 = v7093;

	i8 v7095 = (i8)(intptr_t)(ws+3288);
	i8 v7096 = *(i8*)(intptr_t)v7095;
	i8 v7097 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v7097 = v7096;

	i1 v7098 = (i1)+30;
	i8 v7099 = (i8)(intptr_t)(ws+3296);
	i8 v7100 = *(i8*)(intptr_t)v7099;
	i8 v7101 = (0U+v7100)+(i8)(+32);
	*(i1*)(intptr_t)v7101 = v7098;

	i8 v7102 = (i8)(intptr_t)c01_s0111;
	i8 v7103 = (i8)(intptr_t)(ws+3296);
	i8 v7104 = *(i8*)(intptr_t)v7103;
	i8 v7105 = (0U+v7104)+(i8)(+8);
	*(i8*)(intptr_t)v7105 = v7102;

	i8 v7106 = (i8)(intptr_t)(ws+3280);
	i8 v7107 = *(i8*)(intptr_t)v7106;
	i8 v7108 = (i8)(intptr_t)(ws+3296);
	i8 v7109 = *(i8*)(intptr_t)v7108;
	*(i8*)(intptr_t)v7109 = v7107;

	i8 v7110 = (i8)(intptr_t)(ws+3296);
	i8 v7111 = *(i8*)(intptr_t)v7110;
	i8 v7112 = (i8)(intptr_t)(ws+3280);
	i8 v7113 = *(i8*)(intptr_t)v7112;
	i8 v7114 = (0U+v7113)+(i8)(+32);
	*(i8*)(intptr_t)v7114 = v7111;

	i8 v7115 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v7115;
	i8 v7116 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7116)();

	i8 v7117 = *(i8*)(intptr_t)(ws+3680);
	i8 v7118 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v7118 = v7117;

	i8 v7119 = (i8)(intptr_t)(ws+3304);
	i8 v7120 = *(i8*)(intptr_t)v7119;
	i8 v7121 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7121 = v7120;

	i8 v7122 = (i8)(intptr_t)(ws+3296);
	i8 v7123 = *(i8*)(intptr_t)v7122;
	i8 v7124 = (i8)(intptr_t)(ws+48);
	i8 v7125 = *(i8*)(intptr_t)v7124;
	*(i8*)(intptr_t)v7125 = v7123;

	i8 v7126 = (i8)(intptr_t)(ws+3280);
	i8 v7127 = *(i8*)(intptr_t)v7126;
	i8 v7128 = (i8)(intptr_t)(ws+48);
	i8 v7129 = *(i8*)(intptr_t)v7128;
	i8 v7130 = (0U+v7129)+(i8)(+40);
	*(i8*)(intptr_t)v7130 = v7127;

	i8 v7131 = (i8)(intptr_t)(ws+48);
	i8 v7132 = *(i8*)(intptr_t)v7131;
	i8 v7133 = (i8)(intptr_t)(ws+48);
	i8 v7134 = *(i8*)(intptr_t)v7133;
	i8 v7135 = (0U+v7134)+(i8)(+48);
	*(i8*)(intptr_t)v7135 = v7132;

	i8 v7136 = (i8)(intptr_t)(ws+48);
	i8 v7137 = *(i8*)(intptr_t)v7136;
	i8 v7138 = (i8)(intptr_t)(ws+3280);
	i8 v7139 = *(i8*)(intptr_t)v7138;
	*(i8*)(intptr_t)v7139 = v7137;

	i8 v7140 = (i8)(intptr_t)(ws+48);
	i8 v7141 = *(i8*)(intptr_t)v7140;
	i8 v7142 = (0U+v7141)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3576) = v7142;
	i8 v7143 = (i8)(intptr_t)(ws+3296);
	i8 v7144 = *(i8*)(intptr_t)v7143;
	*(i8*)(intptr_t)(ws+3584) = v7144;
	i8 v7145 = (i8)(intptr_t)(f220_AddToNamespace);

	((void(*)(void))(intptr_t)v7145)();

}
	void f204_EmitterDeclareWorkspace(void);

// ReportWorkspaces workspace at ws+3416 length ws+12
void f269_ReportWorkspaces(void) {

	i1 v7146 = (i1)+0;
	i8 v7147 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7147 = v7146;

c01_05c3:;

	i8 v7148 = (i8)(intptr_t)(ws+3424);
	i1 v7149 = *(i1*)(intptr_t)v7148;
	i1 v7150 = (i1)+4;
	if (v7149==v7150) goto c01_05c8; else goto c01_05c7;

c01_05c7:;

	i8 v7151 = (i8)(intptr_t)(ws+3416);
	i8 v7152 = *(i8*)(intptr_t)v7151;
	i8 v7153 = (0U+v7152)+(i8)(+58);
	i8 v7154 = (i8)(intptr_t)(ws+3424);
	i1 v7155 = *(i1*)(intptr_t)v7154;
	i8 v7156 = v7155;
	i1 v7157 = (i1)+1;
	i8 v7158 = ((i8)v7156)<<v7157;
	i8 v7159 = (0U+v7153)+v7158;
	i2 v7160 = *(i2*)(intptr_t)v7159;
	i8 v7161 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v7161 = v7160;

	i8 v7162 = (i8)(intptr_t)(ws+3426);
	i2 v7163 = *(i2*)(intptr_t)v7162;
	i2 v7164 = (i2)+0;
	if (v7163==v7164) goto c01_05cd; else goto c01_05cc;

c01_05cc:;

	i8 v7165 = (i8)(intptr_t)(ws+3416);
	i8 v7166 = *(i8*)(intptr_t)v7165;
	*(i8*)(intptr_t)(ws+3432) = v7166;
	i8 v7167 = (i8)(intptr_t)(ws+3424);
	i1 v7168 = *(i1*)(intptr_t)v7167;
	*(i1*)(intptr_t)(ws+3440) = v7168;
	i8 v7169 = (i8)(intptr_t)(ws+3426);
	i2 v7170 = *(i2*)(intptr_t)v7169;
	*(i2*)(intptr_t)(ws+3442) = v7170;
	i8 v7171 = (i8)(intptr_t)(f204_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v7171)();

c01_05cd:;

c01_05c9:;

	i8 v7172 = (i8)(intptr_t)(ws+3424);
	i1 v7173 = *(i1*)(intptr_t)v7172;
	i1 v7174 = (0U+v7173)+(i1)(+1);
	i8 v7175 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7175 = v7174;

	goto c01_05c3;

c01_05c8:;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0112[] = { 0x20,0x61,0x6e,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0113[] = { 0x20,0x61,0x72,0x65,0x20,0x6e,0x6f,0x74,0x20,0x63,0x6f,0x6d,0x70,0x61,0x74,0x69,0x62,0x6c,0x65,0x20,0x69,0x6e,0x20,0x74,0x68,0x69,0x73,0x20,0x63,0x6f,0x6e,0x74,0x65,0x78,0x74,0 };
	void f11_print(void);
	void f76_EndError(void);

// expr_i_cant_do_that workspace at ws+3512 length ws+16
void f270_expr_i_cant_do_that(void) {

	i8 v7176 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7176)();

	i8 v7177 = (i8)(intptr_t)(ws+3512);
	i8 v7178 = *(i8*)(intptr_t)v7177;
	i8 v7179 = (0U+v7178)+(i8)(+24);
	i8 v7180 = *(i8*)(intptr_t)v7179;
	i8 v7181 = (0U+v7180)+(i8)(+32);
	i8 v7182 = *(i8*)(intptr_t)v7181;
	i8 v7183 = (0U+v7182)+(i8)(+8);
	i8 v7184 = *(i8*)(intptr_t)v7183;
	*(i8*)(intptr_t)(ws+3728) = v7184;
	i8 v7185 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7185)();

	i8 v7186 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+3728) = v7186;
	i8 v7187 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7187)();

	i8 v7188 = (i8)(intptr_t)(ws+3520);
	i8 v7189 = *(i8*)(intptr_t)v7188;
	i8 v7190 = (0U+v7189)+(i8)(+24);
	i8 v7191 = *(i8*)(intptr_t)v7190;
	i8 v7192 = (0U+v7191)+(i8)(+32);
	i8 v7193 = *(i8*)(intptr_t)v7192;
	i8 v7194 = (0U+v7193)+(i8)(+8);
	i8 v7195 = *(i8*)(intptr_t)v7194;
	*(i8*)(intptr_t)(ws+3728) = v7195;
	i8 v7196 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7196)();

	i8 v7197 = (i8)(intptr_t)c01_s0113;
	*(i8*)(intptr_t)(ws+3728) = v7197;
	i8 v7198 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7198)();

	i8 v7199 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7199)();

}
	void f75_StartError(void);
const i1 c01_s0114[] = { 0x74,0x79,0x70,0x65,0x20,0x6d,0x69,0x73,0x6d,0x61,0x74,0x63,0x68,0x3a,0x20,0x65,0x78,0x70,0x72,0x65,0x73,0x73,0x69,0x6f,0x6e,0x20,0x77,0x61,0x73,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0115[] = { 0x2c,0x20,0x75,0x73,0x65,0x64,0x20,0x77,0x68,0x65,0x6e,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0116[] = { 0x20,0x77,0x61,0x73,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f232_IsScalar(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0117[] = { 0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x75,0x73,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckExpressionType workspace at ws+3504 length ws+17
void f271_CheckExpressionType(void) {

	i8 v7200 = (i8)(intptr_t)(ws+3504);
	i8 v7201 = *(i8*)(intptr_t)v7200;
	i8 v7202 = (0U+v7201)+(i8)(+24);
	i8 v7203 = *(i8*)(intptr_t)v7202;
	i8 v7204 = (i8)+0;
	if (v7203==v7204) goto c01_05d1; else goto c01_05d2;

c01_05d1:;

	i8 v7205 = (i8)(intptr_t)(ws+3512);
	i8 v7206 = *(i8*)(intptr_t)v7205;
	i8 v7207 = (i8)(intptr_t)(ws+3504);
	i8 v7208 = *(i8*)(intptr_t)v7207;
	i8 v7209 = (0U+v7208)+(i8)(+24);
	*(i8*)(intptr_t)v7209 = v7206;

c01_05d2:;

c01_05ce:;

	i8 v7210 = (i8)(intptr_t)(ws+3504);
	i8 v7211 = *(i8*)(intptr_t)v7210;
	i8 v7212 = (0U+v7211)+(i8)(+24);
	i8 v7213 = *(i8*)(intptr_t)v7212;
	i8 v7214 = (i8)(intptr_t)(ws+3512);
	i8 v7215 = *(i8*)(intptr_t)v7214;
	if (v7213==v7215) goto c01_05d7; else goto c01_05d6;

c01_05d6:;

	i8 v7216 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7216)();

	i8 v7217 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+3728) = v7217;
	i8 v7218 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7218)();

	i8 v7219 = (i8)(intptr_t)(ws+3504);
	i8 v7220 = *(i8*)(intptr_t)v7219;
	i8 v7221 = (0U+v7220)+(i8)(+24);
	i8 v7222 = *(i8*)(intptr_t)v7221;
	i8 v7223 = (0U+v7222)+(i8)(+32);
	i8 v7224 = *(i8*)(intptr_t)v7223;
	i8 v7225 = (0U+v7224)+(i8)(+8);
	i8 v7226 = *(i8*)(intptr_t)v7225;
	*(i8*)(intptr_t)(ws+3728) = v7226;
	i8 v7227 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7227)();

	i8 v7228 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+3728) = v7228;
	i8 v7229 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7229)();

	i8 v7230 = (i8)(intptr_t)(ws+3512);
	i8 v7231 = *(i8*)(intptr_t)v7230;
	i8 v7232 = (0U+v7231)+(i8)(+32);
	i8 v7233 = *(i8*)(intptr_t)v7232;
	i8 v7234 = (0U+v7233)+(i8)(+8);
	i8 v7235 = *(i8*)(intptr_t)v7234;
	*(i8*)(intptr_t)(ws+3728) = v7235;
	i8 v7236 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7236)();

	i8 v7237 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+3728) = v7237;
	i8 v7238 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7238)();

	i8 v7239 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7239)();

c01_05d7:;

c01_05d3:;

	i8 v7240 = (i8)(intptr_t)(ws+3512);
	i8 v7241 = *(i8*)(intptr_t)v7240;
	*(i8*)(intptr_t)(ws+3552) = v7241;
	i8 v7242 = (i8)(intptr_t)(f232_IsScalar);

	((void(*)(void))(intptr_t)v7242)();

	i1 v7243 = *(i1*)(intptr_t)(ws+3560);
	i8 v7244 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v7244 = v7243;

	i8 v7245 = (i8)(intptr_t)(ws+3520);
	i1 v7246 = *(i1*)(intptr_t)v7245;
	i1 v7247 = (i1)+0;
	if (v7246==v7247) goto c01_05db; else goto c01_05dc;

c01_05db:;

	i8 v7248 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7248)();

	i8 v7249 = (i8)(intptr_t)(ws+3512);
	i8 v7250 = *(i8*)(intptr_t)v7249;
	i8 v7251 = (0U+v7250)+(i8)(+32);
	i8 v7252 = *(i8*)(intptr_t)v7251;
	i8 v7253 = (0U+v7252)+(i8)(+8);
	i8 v7254 = *(i8*)(intptr_t)v7253;
	*(i8*)(intptr_t)(ws+3728) = v7254;
	i8 v7255 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7255)();

	i8 v7256 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+3728) = v7256;
	i8 v7257 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7257)();

	i8 v7258 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7258)();

c01_05dc:;

c01_05d8:;

}
	void f230_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s0118[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x75,0x73,0x65,0x20,0x61,0x6e,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x69,0x6e,0x20,0x74,0x68,0x69,0x73,0x20,0x63,0x6f,0x6e,0x74,0x65,0x78,0x74,0 };
	void f77_SimpleError(void);
	void f230_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s0119[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0x20,0x6d,0x61,0x79,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x70,0x70,0x65,0x61,0x72,0x20,0x6f,0x6e,0x20,0x74,0x68,0x65,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x61,0x6e,0x20,0x61,0x64,0x64,0x69,0x74,0x69,0x6f,0x6e,0x20,0x6f,0x72,0x20,0x73,0x75,0x62,0x74,0x72,0x61,0x63,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// ResolveUntypedConstantsForAddOrSub workspace at ws+3480 length ws+20
void f272_ResolveUntypedConstantsForAddOrSub(void) {

	i8 v7259 = (i8)(intptr_t)(ws+3480);
	i8 v7260 = *(i8*)(intptr_t)v7259;
	i8 v7261 = (0U+v7260)+(i8)(+24);
	i8 v7262 = *(i8*)(intptr_t)v7261;
	i8 v7263 = (i8)+0;
	if (v7262==v7263) goto c01_05e3; else goto c01_05e4;

c01_05e4:;

	i8 v7264 = (i8)(intptr_t)(ws+3488);
	i8 v7265 = *(i8*)(intptr_t)v7264;
	i8 v7266 = (0U+v7265)+(i8)(+24);
	i8 v7267 = *(i8*)(intptr_t)v7266;
	i8 v7268 = (i8)+0;
	if (v7267==v7268) goto c01_05e2; else goto c01_05e3;

c01_05e2:;

	i8 v7269 = (i8)(intptr_t)(ws+3480);
	i8 v7270 = *(i8*)(intptr_t)v7269;
	i8 v7271 = (0U+v7270)+(i8)(+24);
	i8 v7272 = *(i8*)(intptr_t)v7271;
	*(i8*)(intptr_t)(ws+3568) = v7272;
	i8 v7273 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7273)();

	i1 v7274 = *(i1*)(intptr_t)(ws+3576);
	i8 v7275 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v7275 = v7274;

	i8 v7276 = (i8)(intptr_t)(ws+3496);
	i1 v7277 = *(i1*)(intptr_t)v7276;
	i1 v7278 = (i1)+0;
	if (v7277==v7278) goto c01_05e9; else goto c01_05e8;

c01_05e8:;

	i8 v7279 = (i8)(intptr_t)(ws+3480);
	i8 v7280 = *(i8*)(intptr_t)v7279;
	i8 v7281 = (0U+v7280)+(i8)(+24);
	i8 v7282 = *(i8*)(intptr_t)v7281;
	i8 v7283 = (i8)(intptr_t)(ws+3488);
	i8 v7284 = *(i8*)(intptr_t)v7283;
	i8 v7285 = (0U+v7284)+(i8)(+24);
	*(i8*)(intptr_t)v7285 = v7282;

	goto c01_05e5;

c01_05e9:;

	i8 v7286 = (i8)(intptr_t)(ws+3480);
	i8 v7287 = *(i8*)(intptr_t)v7286;
	i8 v7288 = (0U+v7287)+(i8)(+24);
	i8 v7289 = *(i8*)(intptr_t)v7288;
	*(i8*)(intptr_t)(ws+3568) = v7289;
	i8 v7290 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7290)();

	i1 v7291 = *(i1*)(intptr_t)(ws+3576);
	i8 v7292 = (i8)(intptr_t)(ws+3497);
	*(i1*)(intptr_t)v7292 = v7291;

	i8 v7293 = (i8)(intptr_t)(ws+3497);
	i1 v7294 = *(i1*)(intptr_t)v7293;
	i1 v7295 = (i1)+0;
	if (v7294==v7295) goto c01_05ed; else goto c01_05ec;

c01_05ec:;

	i8 v7296 = (i8)(intptr_t)(ws+1536);
	i8 v7297 = *(i8*)(intptr_t)v7296;
	i8 v7298 = (i8)(intptr_t)(ws+3488);
	i8 v7299 = *(i8*)(intptr_t)v7298;
	i8 v7300 = (0U+v7299)+(i8)(+24);
	*(i8*)(intptr_t)v7300 = v7297;

	goto c01_05e5;

c01_05ed:;

	i8 v7301 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+3680) = v7301;
	i8 v7302 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7302)();

c01_05e5:;

c01_05e3:;

c01_05dd:;

	i8 v7303 = (i8)(intptr_t)(ws+3480);
	i8 v7304 = *(i8*)(intptr_t)v7303;
	i8 v7305 = (0U+v7304)+(i8)(+24);
	i8 v7306 = *(i8*)(intptr_t)v7305;
	i8 v7307 = (i8)+0;
	if (v7306==v7307) goto c01_05f5; else goto c01_05f4;

c01_05f5:;

	i8 v7308 = (i8)(intptr_t)(ws+3488);
	i8 v7309 = *(i8*)(intptr_t)v7308;
	i8 v7310 = (0U+v7309)+(i8)(+24);
	i8 v7311 = *(i8*)(intptr_t)v7310;
	i8 v7312 = (i8)+0;
	if (v7311==v7312) goto c01_05f4; else goto c01_05f3;

c01_05f3:;

	i8 v7313 = (i8)(intptr_t)(ws+3488);
	i8 v7314 = *(i8*)(intptr_t)v7313;
	i8 v7315 = (0U+v7314)+(i8)(+24);
	i8 v7316 = *(i8*)(intptr_t)v7315;
	*(i8*)(intptr_t)(ws+3568) = v7316;
	i8 v7317 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7317)();

	i1 v7318 = *(i1*)(intptr_t)(ws+3576);
	i8 v7319 = (i8)(intptr_t)(ws+3498);
	*(i1*)(intptr_t)v7319 = v7318;

	i8 v7320 = (i8)(intptr_t)(ws+3498);
	i1 v7321 = *(i1*)(intptr_t)v7320;
	i1 v7322 = (i1)+0;
	if (v7321==v7322) goto c01_05fa; else goto c01_05f9;

c01_05f9:;

	i8 v7323 = (i8)(intptr_t)(ws+3488);
	i8 v7324 = *(i8*)(intptr_t)v7323;
	i8 v7325 = (0U+v7324)+(i8)(+24);
	i8 v7326 = *(i8*)(intptr_t)v7325;
	i8 v7327 = (i8)(intptr_t)(ws+3480);
	i8 v7328 = *(i8*)(intptr_t)v7327;
	i8 v7329 = (0U+v7328)+(i8)(+24);
	*(i8*)(intptr_t)v7329 = v7326;

	goto c01_05f6;

c01_05fa:;

	i8 v7330 = (i8)(intptr_t)(ws+3488);
	i8 v7331 = *(i8*)(intptr_t)v7330;
	i8 v7332 = (0U+v7331)+(i8)(+24);
	i8 v7333 = *(i8*)(intptr_t)v7332;
	*(i8*)(intptr_t)(ws+3568) = v7333;
	i8 v7334 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7334)();

	i1 v7335 = *(i1*)(intptr_t)(ws+3576);
	i8 v7336 = (i8)(intptr_t)(ws+3499);
	*(i1*)(intptr_t)v7336 = v7335;

	i8 v7337 = (i8)(intptr_t)(ws+3499);
	i1 v7338 = *(i1*)(intptr_t)v7337;
	i1 v7339 = (i1)+0;
	if (v7338==v7339) goto c01_05fe; else goto c01_05fd;

c01_05fd:;

	i8 v7340 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+3680) = v7340;
	i8 v7341 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7341)();

c01_05fe:;

c01_05f6:;

c01_05f4:;

c01_05ee:;

}
	void f230_IsNum(void);
const i1 c01_s011a[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumber workspace at ws+3528 length ws+9
void f273_CheckNumber(void) {

	i8 v7342 = (i8)(intptr_t)(ws+3528);
	i8 v7343 = *(i8*)(intptr_t)v7342;
	i8 v7344 = (0U+v7343)+(i8)(+24);
	i8 v7345 = *(i8*)(intptr_t)v7344;
	*(i8*)(intptr_t)(ws+3568) = v7345;
	i8 v7346 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7346)();

	i1 v7347 = *(i1*)(intptr_t)(ws+3576);
	i8 v7348 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v7348 = v7347;

	i8 v7349 = (i8)(intptr_t)(ws+3536);
	i1 v7350 = *(i1*)(intptr_t)v7349;
	i1 v7351 = (i1)+0;
	if (v7350==v7351) goto c01_0602; else goto c01_0603;

c01_0602:;

	i8 v7352 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+3680) = v7352;
	i8 v7353 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7353)();

c01_0603:;

c01_05ff:;

}
	void f230_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011b[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumberOrPointer workspace at ws+3528 length ws+10
void f274_CheckNumberOrPointer(void) {

	i8 v7354 = (i8)(intptr_t)(ws+3528);
	i8 v7355 = *(i8*)(intptr_t)v7354;
	i8 v7356 = (0U+v7355)+(i8)(+24);
	i8 v7357 = *(i8*)(intptr_t)v7356;
	*(i8*)(intptr_t)(ws+3568) = v7357;
	i8 v7358 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7358)();

	i1 v7359 = *(i1*)(intptr_t)(ws+3576);
	i8 v7360 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v7360 = v7359;

	i8 v7361 = (i8)(intptr_t)(ws+3528);
	i8 v7362 = *(i8*)(intptr_t)v7361;
	i8 v7363 = (0U+v7362)+(i8)(+24);
	i8 v7364 = *(i8*)(intptr_t)v7363;
	*(i8*)(intptr_t)(ws+3568) = v7364;
	i8 v7365 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7365)();

	i1 v7366 = *(i1*)(intptr_t)(ws+3576);
	i8 v7367 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v7367 = v7366;

	i8 v7368 = (i8)(intptr_t)(ws+3536);
	i1 v7369 = *(i1*)(intptr_t)v7368;
	i1 v7370 = (i1)+0;
	if (v7369==v7370) goto c01_060b; else goto c01_060a;

c01_060b:;

	i8 v7371 = (i8)(intptr_t)(ws+3537);
	i1 v7372 = *(i1*)(intptr_t)v7371;
	i1 v7373 = (i1)+0;
	if (v7372==v7373) goto c01_0609; else goto c01_060a;

c01_0609:;

	i8 v7374 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+3680) = v7374;
	i8 v7375 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7375)();

c01_060a:;

c01_0604:;

}
	void f274_CheckNumberOrPointer(void);
	void f273_CheckNumber(void);

// CheckNilCompatible workspace at ws+3512 length ws+16
void f275_CheckNilCompatible(void) {

	i8 v7376 = (i8)(intptr_t)(ws+3520);
	i8 v7377 = *(i8*)(intptr_t)v7376;
	i4 v7378 = *(i4*)(intptr_t)v7377;
	i4 v7379 = (i4)+0;
	if (v7378==v7379) goto c01_060f; else goto c01_0610;

c01_060f:;

	i8 v7380 = (i8)(intptr_t)(ws+3512);
	i8 v7381 = *(i8*)(intptr_t)v7380;
	*(i8*)(intptr_t)(ws+3528) = v7381;
	i8 v7382 = (i8)(intptr_t)(f274_CheckNumberOrPointer);

	((void(*)(void))(intptr_t)v7382)();

	goto c01_060c;

c01_0610:;

	i8 v7383 = (i8)(intptr_t)(ws+3512);
	i8 v7384 = *(i8*)(intptr_t)v7383;
	*(i8*)(intptr_t)(ws+3528) = v7384;
	i8 v7385 = (i8)(intptr_t)(f273_CheckNumber);

	((void(*)(void))(intptr_t)v7385)();

c01_060c:;

}
	void f275_CheckNilCompatible(void);
	void f275_CheckNilCompatible(void);
	void f270_expr_i_cant_do_that(void);

// ResolveUntypedConstantsSimply workspace at ws+3480 length ws+32
void f276_ResolveUntypedConstantsSimply(void) {

	i8 v7386 = (i8)(intptr_t)(ws+3480);
	i8 v7387 = *(i8*)(intptr_t)v7386;
	i8 v7388 = (0U+v7387)+(i8)(+24);
	i8 v7389 = *(i8*)(intptr_t)v7388;
	i8 v7390 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v7390 = v7389;

	i8 v7391 = (i8)(intptr_t)(ws+3488);
	i8 v7392 = *(i8*)(intptr_t)v7391;
	i8 v7393 = (0U+v7392)+(i8)(+24);
	i8 v7394 = *(i8*)(intptr_t)v7393;
	i8 v7395 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v7395 = v7394;

	i8 v7396 = (i8)(intptr_t)(ws+3496);
	i8 v7397 = *(i8*)(intptr_t)v7396;
	i8 v7398 = (i8)+0;
	if (v7397==v7398) goto c01_0617; else goto c01_0618;

c01_0618:;

	i8 v7399 = (i8)(intptr_t)(ws+3504);
	i8 v7400 = *(i8*)(intptr_t)v7399;
	i8 v7401 = (i8)+0;
	if (v7400==v7401) goto c01_0616; else goto c01_0617;

c01_0616:;

	i8 v7402 = (i8)(intptr_t)(ws+3480);
	i8 v7403 = *(i8*)(intptr_t)v7402;
	*(i8*)(intptr_t)(ws+3512) = v7403;
	i8 v7404 = (i8)(intptr_t)(ws+3488);
	i8 v7405 = *(i8*)(intptr_t)v7404;
	*(i8*)(intptr_t)(ws+3520) = v7405;
	i8 v7406 = (i8)(intptr_t)(f275_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7406)();

	i8 v7407 = (i8)(intptr_t)(ws+3496);
	i8 v7408 = *(i8*)(intptr_t)v7407;
	i8 v7409 = (i8)(intptr_t)(ws+3488);
	i8 v7410 = *(i8*)(intptr_t)v7409;
	i8 v7411 = (0U+v7410)+(i8)(+24);
	*(i8*)(intptr_t)v7411 = v7408;

	goto c01_0611;

c01_0617:;

	i8 v7412 = (i8)(intptr_t)(ws+3496);
	i8 v7413 = *(i8*)(intptr_t)v7412;
	i8 v7414 = (i8)+0;
	if (v7413==v7414) goto c01_061f; else goto c01_061e;

c01_061f:;

	i8 v7415 = (i8)(intptr_t)(ws+3504);
	i8 v7416 = *(i8*)(intptr_t)v7415;
	i8 v7417 = (i8)+0;
	if (v7416==v7417) goto c01_061e; else goto c01_061d;

c01_061d:;

	i8 v7418 = (i8)(intptr_t)(ws+3488);
	i8 v7419 = *(i8*)(intptr_t)v7418;
	*(i8*)(intptr_t)(ws+3512) = v7419;
	i8 v7420 = (i8)(intptr_t)(ws+3480);
	i8 v7421 = *(i8*)(intptr_t)v7420;
	*(i8*)(intptr_t)(ws+3520) = v7421;
	i8 v7422 = (i8)(intptr_t)(f275_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7422)();

	i8 v7423 = (i8)(intptr_t)(ws+3504);
	i8 v7424 = *(i8*)(intptr_t)v7423;
	i8 v7425 = (i8)(intptr_t)(ws+3480);
	i8 v7426 = *(i8*)(intptr_t)v7425;
	i8 v7427 = (0U+v7426)+(i8)(+24);
	*(i8*)(intptr_t)v7427 = v7424;

	goto c01_0611;

c01_061e:;

	i8 v7428 = (i8)(intptr_t)(ws+3496);
	i8 v7429 = *(i8*)(intptr_t)v7428;
	i8 v7430 = (i8)(intptr_t)(ws+3504);
	i8 v7431 = *(i8*)(intptr_t)v7430;
	if (v7429==v7431) goto c01_0623; else goto c01_0622;

c01_0622:;

	i8 v7432 = (i8)(intptr_t)(ws+3480);
	i8 v7433 = *(i8*)(intptr_t)v7432;
	*(i8*)(intptr_t)(ws+3512) = v7433;
	i8 v7434 = (i8)(intptr_t)(ws+3488);
	i8 v7435 = *(i8*)(intptr_t)v7434;
	*(i8*)(intptr_t)(ws+3520) = v7435;
	i8 v7436 = (i8)(intptr_t)(f270_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7436)();

c01_0623:;

c01_0611:;

}
	void f276_ResolveUntypedConstantsSimply(void);
	void f273_CheckNumber(void);
	void f273_CheckNumber(void);

// ResolveUntypedConstantsNeedingNumbers workspace at ws+3464 length ws+16
void f277_ResolveUntypedConstantsNeedingNumbers(void) {

	i8 v7437 = (i8)(intptr_t)(ws+3464);
	i8 v7438 = *(i8*)(intptr_t)v7437;
	*(i8*)(intptr_t)(ws+3480) = v7438;
	i8 v7439 = (i8)(intptr_t)(ws+3472);
	i8 v7440 = *(i8*)(intptr_t)v7439;
	*(i8*)(intptr_t)(ws+3488) = v7440;
	i8 v7441 = (i8)(intptr_t)(f276_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7441)();

	i8 v7442 = (i8)(intptr_t)(ws+3464);
	i8 v7443 = *(i8*)(intptr_t)v7442;
	*(i8*)(intptr_t)(ws+3528) = v7443;
	i8 v7444 = (i8)(intptr_t)(f273_CheckNumber);

	((void(*)(void))(intptr_t)v7444)();

	i8 v7445 = (i8)(intptr_t)(ws+3472);
	i8 v7446 = *(i8*)(intptr_t)v7445;
	*(i8*)(intptr_t)(ws+3528) = v7446;
	i8 v7447 = (i8)(intptr_t)(f273_CheckNumber);

	((void(*)(void))(intptr_t)v7447)();

}
	void f276_ResolveUntypedConstantsSimply(void);
	void f270_expr_i_cant_do_that(void);

// CondSimple workspace at ws+3464 length ws+16
void f278_CondSimple(void) {

	i8 v7448 = (i8)(intptr_t)(ws+3464);
	i8 v7449 = *(i8*)(intptr_t)v7448;
	*(i8*)(intptr_t)(ws+3480) = v7449;
	i8 v7450 = (i8)(intptr_t)(ws+3472);
	i8 v7451 = *(i8*)(intptr_t)v7450;
	*(i8*)(intptr_t)(ws+3488) = v7451;
	i8 v7452 = (i8)(intptr_t)(f276_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7452)();

	i8 v7453 = (i8)(intptr_t)(ws+3464);
	i8 v7454 = *(i8*)(intptr_t)v7453;
	i8 v7455 = (0U+v7454)+(i8)(+24);
	i8 v7456 = *(i8*)(intptr_t)v7455;
	i8 v7457 = (i8)(intptr_t)(ws+3472);
	i8 v7458 = *(i8*)(intptr_t)v7457;
	i8 v7459 = (0U+v7458)+(i8)(+24);
	i8 v7460 = *(i8*)(intptr_t)v7459;
	if (v7456==v7460) goto c01_0628; else goto c01_0627;

c01_0627:;

	i8 v7461 = (i8)(intptr_t)(ws+3464);
	i8 v7462 = *(i8*)(intptr_t)v7461;
	*(i8*)(intptr_t)(ws+3512) = v7462;
	i8 v7463 = (i8)(intptr_t)(ws+3472);
	i8 v7464 = *(i8*)(intptr_t)v7463;
	*(i8*)(intptr_t)(ws+3520) = v7464;
	i8 v7465 = (i8)(intptr_t)(f270_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7465)();

c01_0628:;

c01_0624:;

}
	void f167_NodeWidth(void);
	void f172_MidC1Op(void);

// Expr1Simple workspace at ws+3400 length ws+40
void f279_Expr1Simple(void) {

	i8 v7466 = (i8)(intptr_t)(ws+3408);
	i8 v7467 = *(i8*)(intptr_t)v7466;
	*(i8*)(intptr_t)(ws+3480) = v7467;
	i8 v7468 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7468)();

	i1 v7469 = *(i1*)(intptr_t)(ws+3488);
	i8 v7470 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7470 = v7469;

	i8 v7471 = (i8)(intptr_t)(ws+3400);
	i1 v7472 = *(i1*)(intptr_t)v7471;
	*(i1*)(intptr_t)(ws+3440) = v7472;
	i8 v7473 = (i8)(intptr_t)(ws+3424);
	i1 v7474 = *(i1*)(intptr_t)v7473;
	*(i1*)(intptr_t)(ws+3441) = v7474;
	i8 v7475 = (i8)(intptr_t)(ws+3408);
	i8 v7476 = *(i8*)(intptr_t)v7475;
	*(i8*)(intptr_t)(ws+3448) = v7476;
	i8 v7477 = (i8)(intptr_t)(f172_MidC1Op);

	((void(*)(void))(intptr_t)v7477)();

	i8 v7478 = *(i8*)(intptr_t)(ws+3456);
	i8 v7479 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7479 = v7478;

	i8 v7480 = (i8)(intptr_t)(ws+3432);
	i8 v7481 = *(i8*)(intptr_t)v7480;
	i8 v7482 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7482 = v7481;

	i8 v7483 = (i8)(intptr_t)(ws+3408);
	i8 v7484 = *(i8*)(intptr_t)v7483;
	i8 v7485 = (0U+v7484)+(i8)(+24);
	i8 v7486 = *(i8*)(intptr_t)v7485;
	i8 v7487 = (i8)(intptr_t)(ws+3416);
	i8 v7488 = *(i8*)(intptr_t)v7487;
	i8 v7489 = (0U+v7488)+(i8)(+24);
	*(i8*)(intptr_t)v7489 = v7486;

}
	void f272_ResolveUntypedConstantsForAddOrSub(void);
	void f270_expr_i_cant_do_that(void);

// cant_add_that workspace at ws+3472 length ws+0
void f281_cant_add_that(void) {

	i8 v7495 = (i8)(intptr_t)(ws+3400);
	i8 v7496 = *(i8*)(intptr_t)v7495;
	*(i8*)(intptr_t)(ws+3512) = v7496;
	i8 v7497 = (i8)(intptr_t)(ws+3408);
	i8 v7498 = *(i8*)(intptr_t)v7497;
	*(i8*)(intptr_t)(ws+3520) = v7498;
	i8 v7499 = (i8)(intptr_t)(f270_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7499)();

}
	void f69_IsPtr(void);
	void f69_IsPtr(void);
	void f230_IsNum(void);
	void f281_cant_add_that(void);
	void f231_IsSNum(void);
	void f175_MidCCast(void);
	void f69_IsPtr(void);
	void f281_cant_add_that(void);
	void f69_IsPtr(void);
	void f281_cant_add_that(void);
	void f167_NodeWidth(void);
	void f174_MidC2Op(void);

// ExprAdd workspace at ws+3400 length ws+72
void f280_ExprAdd(void) {

	i8 v7490 = (i8)(intptr_t)(ws+3400);
	i8 v7491 = *(i8*)(intptr_t)v7490;
	*(i8*)(intptr_t)(ws+3480) = v7491;
	i8 v7492 = (i8)(intptr_t)(ws+3408);
	i8 v7493 = *(i8*)(intptr_t)v7492;
	*(i8*)(intptr_t)(ws+3488) = v7493;
	i8 v7494 = (i8)(intptr_t)(f272_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7494)();


	i8 v7500 = (i8)(intptr_t)(ws+3400);
	i8 v7501 = *(i8*)(intptr_t)v7500;
	i8 v7502 = (0U+v7501)+(i8)(+24);
	i8 v7503 = *(i8*)(intptr_t)v7502;
	i8 v7504 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7504 = v7503;

	i8 v7505 = (i8)(intptr_t)(ws+3408);
	i8 v7506 = *(i8*)(intptr_t)v7505;
	i8 v7507 = (0U+v7506)+(i8)(+24);
	i8 v7508 = *(i8*)(intptr_t)v7507;
	i8 v7509 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7509 = v7508;

	i8 v7510 = (i8)(intptr_t)(ws+3424);
	i8 v7511 = *(i8*)(intptr_t)v7510;
	*(i8*)(intptr_t)(ws+3568) = v7511;
	i8 v7512 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7512)();

	i1 v7513 = *(i1*)(intptr_t)(ws+3576);
	i8 v7514 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7514 = v7513;

	i8 v7515 = (i8)(intptr_t)(ws+3440);
	i1 v7516 = *(i1*)(intptr_t)v7515;
	i1 v7517 = (i1)+0;
	if (v7516==v7517) goto c01_062d; else goto c01_062c;

c01_062c:;

	i8 v7518 = (i8)(intptr_t)(ws+3432);
	i8 v7519 = *(i8*)(intptr_t)v7518;
	*(i8*)(intptr_t)(ws+3568) = v7519;
	i8 v7520 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7520)();

	i1 v7521 = *(i1*)(intptr_t)(ws+3576);
	i8 v7522 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7522 = v7521;

	i8 v7523 = (i8)(intptr_t)(ws+3432);
	i8 v7524 = *(i8*)(intptr_t)v7523;
	*(i8*)(intptr_t)(ws+3568) = v7524;
	i8 v7525 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7525)();

	i1 v7526 = *(i1*)(intptr_t)(ws+3576);
	i8 v7527 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7527 = v7526;

	i8 v7528 = (i8)(intptr_t)(ws+3441);
	i1 v7529 = *(i1*)(intptr_t)v7528;
	i1 v7530 = (i1)+0;
	if (v7529==v7530) goto c01_0635; else goto c01_0633;

c01_0635:;

	i8 v7531 = (i8)(intptr_t)(ws+3442);
	i1 v7532 = *(i1*)(intptr_t)v7531;
	i1 v7533 = (i1)+0;
	if (v7532==v7533) goto c01_0633; else goto c01_0634;

c01_0633:;

	i8 v7534 = (i8)(intptr_t)(f281_cant_add_that);

	((void(*)(void))(intptr_t)v7534)();

	goto c01_062e;

c01_0634:;

	i8 v7535 = (i8)(intptr_t)(ws+3432);
	i8 v7536 = *(i8*)(intptr_t)v7535;
	i8 v7537 = (i8)(intptr_t)(ws+1536);
	i8 v7538 = *(i8*)(intptr_t)v7537;
	if (v7536==v7538) goto c01_0639; else goto c01_0638;

c01_0638:;

	i8 v7539 = (i8)(intptr_t)(ws+3432);
	i8 v7540 = *(i8*)(intptr_t)v7539;
	*(i8*)(intptr_t)(ws+3480) = v7540;
	i8 v7541 = (i8)(intptr_t)(f231_IsSNum);

	((void(*)(void))(intptr_t)v7541)();

	i1 v7542 = *(i1*)(intptr_t)(ws+3488);
	i8 v7543 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7543 = v7542;

	i8 v7544 = (i8)(intptr_t)(ws+1536);
	i8 v7545 = *(i8*)(intptr_t)v7544;
	i8 v7546 = (0U+v7545)+(i8)(+48);
	i2 v7547 = *(i2*)(intptr_t)v7546;
	i1 v7548 = v7547;
	*(i1*)(intptr_t)(ws+3504) = v7548;
	i8 v7549 = (i8)(intptr_t)(ws+3408);
	i8 v7550 = *(i8*)(intptr_t)v7549;
	*(i8*)(intptr_t)(ws+3512) = v7550;
	i8 v7551 = (i8)(intptr_t)(ws+3443);
	i1 v7552 = *(i1*)(intptr_t)v7551;
	*(i1*)(intptr_t)(ws+3520) = v7552;
	i8 v7553 = (i8)(intptr_t)(f175_MidCCast);

	((void(*)(void))(intptr_t)v7553)();

	i8 v7554 = *(i8*)(intptr_t)(ws+3528);
	i8 v7555 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7555 = v7554;

	i8 v7556 = (i8)(intptr_t)(ws+3448);
	i8 v7557 = *(i8*)(intptr_t)v7556;
	i8 v7558 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7558 = v7557;

	i8 v7559 = (i8)(intptr_t)(ws+1536);
	i8 v7560 = *(i8*)(intptr_t)v7559;
	i8 v7561 = (i8)(intptr_t)(ws+3408);
	i8 v7562 = *(i8*)(intptr_t)v7561;
	i8 v7563 = (0U+v7562)+(i8)(+24);
	*(i8*)(intptr_t)v7563 = v7560;

c01_0639:;

c01_062e:;

	goto c01_0629;

c01_062d:;

	i8 v7564 = (i8)(intptr_t)(ws+3432);
	i8 v7565 = *(i8*)(intptr_t)v7564;
	*(i8*)(intptr_t)(ws+3568) = v7565;
	i8 v7566 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7566)();

	i1 v7567 = *(i1*)(intptr_t)(ws+3576);
	i8 v7568 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7568 = v7567;

	i8 v7569 = (i8)(intptr_t)(ws+3456);
	i1 v7570 = *(i1*)(intptr_t)v7569;
	i1 v7571 = (i1)+0;
	if (v7570==v7571) goto c01_063d; else goto c01_063c;

c01_063c:;

	i8 v7572 = (i8)(intptr_t)(f281_cant_add_that);

	((void(*)(void))(intptr_t)v7572)();

	goto c01_0629;

c01_063d:;

	i8 v7573 = (i8)(intptr_t)(ws+3424);
	i8 v7574 = *(i8*)(intptr_t)v7573;
	*(i8*)(intptr_t)(ws+3568) = v7574;
	i8 v7575 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7575)();

	i1 v7576 = *(i1*)(intptr_t)(ws+3576);
	i8 v7577 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7577 = v7576;

	i8 v7578 = (i8)(intptr_t)(ws+3457);
	i1 v7579 = *(i1*)(intptr_t)v7578;
	i1 v7580 = (i1)+0;
	if (v7579==v7580) goto c01_0644; else goto c01_0643;

c01_0644:;

	i8 v7581 = (i8)(intptr_t)(ws+3424);
	i8 v7582 = *(i8*)(intptr_t)v7581;
	i8 v7583 = (i8)(intptr_t)(ws+3432);
	i8 v7584 = *(i8*)(intptr_t)v7583;
	if (v7582==v7584) goto c01_0643; else goto c01_0642;

c01_0642:;

	i8 v7585 = (i8)(intptr_t)(f281_cant_add_that);

	((void(*)(void))(intptr_t)v7585)();

c01_0643:;

c01_0629:;

	i8 v7586 = (i8)(intptr_t)(ws+3400);
	i8 v7587 = *(i8*)(intptr_t)v7586;
	*(i8*)(intptr_t)(ws+3480) = v7587;
	i8 v7588 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7588)();

	i1 v7589 = *(i1*)(intptr_t)(ws+3488);
	i8 v7590 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7590 = v7589;

	i1 v7591 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v7591;
	i8 v7592 = (i8)(intptr_t)(ws+3458);
	i1 v7593 = *(i1*)(intptr_t)v7592;
	*(i1*)(intptr_t)(ws+3505) = v7593;
	i8 v7594 = (i8)(intptr_t)(ws+3400);
	i8 v7595 = *(i8*)(intptr_t)v7594;
	*(i8*)(intptr_t)(ws+3512) = v7595;
	i8 v7596 = (i8)(intptr_t)(ws+3408);
	i8 v7597 = *(i8*)(intptr_t)v7596;
	*(i8*)(intptr_t)(ws+3520) = v7597;
	i8 v7598 = (i8)(intptr_t)(f174_MidC2Op);

	((void(*)(void))(intptr_t)v7598)();

	i8 v7599 = *(i8*)(intptr_t)(ws+3528);
	i8 v7600 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7600 = v7599;

	i8 v7601 = (i8)(intptr_t)(ws+3464);
	i8 v7602 = *(i8*)(intptr_t)v7601;
	i8 v7603 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7603 = v7602;

	i8 v7604 = (i8)(intptr_t)(ws+3424);
	i8 v7605 = *(i8*)(intptr_t)v7604;
	i8 v7606 = (i8)(intptr_t)(ws+3416);
	i8 v7607 = *(i8*)(intptr_t)v7606;
	i8 v7608 = (0U+v7607)+(i8)(+24);
	*(i8*)(intptr_t)v7608 = v7605;

}
	void f272_ResolveUntypedConstantsForAddOrSub(void);
	void f270_expr_i_cant_do_that(void);

// cant_sub_that workspace at ws+3480 length ws+0
void f283_cant_sub_that(void) {

	i8 v7614 = (i8)(intptr_t)(ws+3400);
	i8 v7615 = *(i8*)(intptr_t)v7614;
	*(i8*)(intptr_t)(ws+3512) = v7615;
	i8 v7616 = (i8)(intptr_t)(ws+3408);
	i8 v7617 = *(i8*)(intptr_t)v7616;
	*(i8*)(intptr_t)(ws+3520) = v7617;
	i8 v7618 = (i8)(intptr_t)(f270_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7618)();

}
	void f69_IsPtr(void);
	void f69_IsPtr(void);
	void f230_IsNum(void);
	void f283_cant_sub_that(void);
	void f231_IsSNum(void);
	void f175_MidCCast(void);
	void f230_IsNum(void);
	void f69_IsPtr(void);
	void f283_cant_sub_that(void);
	void f230_IsNum(void);
	void f230_IsNum(void);
	void f283_cant_sub_that(void);
	void f167_NodeWidth(void);
	void f174_MidC2Op(void);
	void f69_IsPtr(void);

// ExprSub workspace at ws+3400 length ws+73
void f282_ExprSub(void) {

	i8 v7609 = (i8)(intptr_t)(ws+3400);
	i8 v7610 = *(i8*)(intptr_t)v7609;
	*(i8*)(intptr_t)(ws+3480) = v7610;
	i8 v7611 = (i8)(intptr_t)(ws+3408);
	i8 v7612 = *(i8*)(intptr_t)v7611;
	*(i8*)(intptr_t)(ws+3488) = v7612;
	i8 v7613 = (i8)(intptr_t)(f272_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7613)();


	i8 v7619 = (i8)(intptr_t)(ws+3400);
	i8 v7620 = *(i8*)(intptr_t)v7619;
	i8 v7621 = (0U+v7620)+(i8)(+24);
	i8 v7622 = *(i8*)(intptr_t)v7621;
	i8 v7623 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7623 = v7622;

	i8 v7624 = (i8)(intptr_t)(ws+3408);
	i8 v7625 = *(i8*)(intptr_t)v7624;
	i8 v7626 = (0U+v7625)+(i8)(+24);
	i8 v7627 = *(i8*)(intptr_t)v7626;
	i8 v7628 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7628 = v7627;

	i8 v7629 = (i8)(intptr_t)(ws+3424);
	i8 v7630 = *(i8*)(intptr_t)v7629;
	*(i8*)(intptr_t)(ws+3568) = v7630;
	i8 v7631 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7631)();

	i1 v7632 = *(i1*)(intptr_t)(ws+3576);
	i8 v7633 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7633 = v7632;

	i8 v7634 = (i8)(intptr_t)(ws+3432);
	i8 v7635 = *(i8*)(intptr_t)v7634;
	*(i8*)(intptr_t)(ws+3568) = v7635;
	i8 v7636 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7636)();

	i1 v7637 = *(i1*)(intptr_t)(ws+3576);
	i8 v7638 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7638 = v7637;

	i8 v7639 = (i8)(intptr_t)(ws+3440);
	i1 v7640 = *(i1*)(intptr_t)v7639;
	i1 v7641 = (i1)+0;
	if (v7640==v7641) goto c01_064b; else goto c01_064c;

c01_064c:;

	i8 v7642 = (i8)(intptr_t)(ws+3441);
	i1 v7643 = *(i1*)(intptr_t)v7642;
	i1 v7644 = (i1)+0;
	if (v7643==v7644) goto c01_064a; else goto c01_064b;

c01_064a:;

	i8 v7645 = (i8)(intptr_t)(ws+3432);
	i8 v7646 = *(i8*)(intptr_t)v7645;
	*(i8*)(intptr_t)(ws+3568) = v7646;
	i8 v7647 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7647)();

	i1 v7648 = *(i1*)(intptr_t)(ws+3576);
	i8 v7649 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7649 = v7648;

	i8 v7650 = (i8)(intptr_t)(ws+3442);
	i1 v7651 = *(i1*)(intptr_t)v7650;
	i1 v7652 = (i1)+0;
	if (v7651==v7652) goto c01_0650; else goto c01_0651;

c01_0650:;

	i8 v7653 = (i8)(intptr_t)(f283_cant_sub_that);

	((void(*)(void))(intptr_t)v7653)();

	goto c01_064d;

c01_0651:;

	i8 v7654 = (i8)(intptr_t)(ws+3432);
	i8 v7655 = *(i8*)(intptr_t)v7654;
	i8 v7656 = (i8)(intptr_t)(ws+1536);
	i8 v7657 = *(i8*)(intptr_t)v7656;
	if (v7655==v7657) goto c01_0655; else goto c01_0654;

c01_0654:;

	i8 v7658 = (i8)(intptr_t)(ws+3432);
	i8 v7659 = *(i8*)(intptr_t)v7658;
	*(i8*)(intptr_t)(ws+3480) = v7659;
	i8 v7660 = (i8)(intptr_t)(f231_IsSNum);

	((void(*)(void))(intptr_t)v7660)();

	i1 v7661 = *(i1*)(intptr_t)(ws+3488);
	i8 v7662 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7662 = v7661;

	i8 v7663 = (i8)(intptr_t)(ws+1536);
	i8 v7664 = *(i8*)(intptr_t)v7663;
	i8 v7665 = (0U+v7664)+(i8)(+48);
	i2 v7666 = *(i2*)(intptr_t)v7665;
	i1 v7667 = v7666;
	*(i1*)(intptr_t)(ws+3504) = v7667;
	i8 v7668 = (i8)(intptr_t)(ws+3408);
	i8 v7669 = *(i8*)(intptr_t)v7668;
	*(i8*)(intptr_t)(ws+3512) = v7669;
	i8 v7670 = (i8)(intptr_t)(ws+3443);
	i1 v7671 = *(i1*)(intptr_t)v7670;
	*(i1*)(intptr_t)(ws+3520) = v7671;
	i8 v7672 = (i8)(intptr_t)(f175_MidCCast);

	((void(*)(void))(intptr_t)v7672)();

	i8 v7673 = *(i8*)(intptr_t)(ws+3528);
	i8 v7674 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7674 = v7673;

	i8 v7675 = (i8)(intptr_t)(ws+3448);
	i8 v7676 = *(i8*)(intptr_t)v7675;
	i8 v7677 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7677 = v7676;

	i8 v7678 = (i8)(intptr_t)(ws+1536);
	i8 v7679 = *(i8*)(intptr_t)v7678;
	i8 v7680 = (i8)(intptr_t)(ws+3408);
	i8 v7681 = *(i8*)(intptr_t)v7680;
	i8 v7682 = (0U+v7681)+(i8)(+24);
	*(i8*)(intptr_t)v7682 = v7679;

	i8 v7683 = (i8)(intptr_t)(ws+1536);
	i8 v7684 = *(i8*)(intptr_t)v7683;
	i8 v7685 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7685 = v7684;

c01_0655:;

c01_064d:;

	goto c01_0645;

c01_064b:;

	i8 v7686 = (i8)(intptr_t)(ws+3424);
	i8 v7687 = *(i8*)(intptr_t)v7686;
	*(i8*)(intptr_t)(ws+3568) = v7687;
	i8 v7688 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7688)();

	i1 v7689 = *(i1*)(intptr_t)(ws+3576);
	i8 v7690 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7690 = v7689;

	i8 v7691 = (i8)(intptr_t)(ws+3432);
	i8 v7692 = *(i8*)(intptr_t)v7691;
	*(i8*)(intptr_t)(ws+3568) = v7692;
	i8 v7693 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7693)();

	i1 v7694 = *(i1*)(intptr_t)(ws+3576);
	i8 v7695 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7695 = v7694;

	i8 v7696 = (i8)(intptr_t)(ws+3456);
	i1 v7697 = *(i1*)(intptr_t)v7696;
	i1 v7698 = (i1)+0;
	if (v7697==v7698) goto c01_065b; else goto c01_065c;

c01_065c:;

	i8 v7699 = (i8)(intptr_t)(ws+3457);
	i1 v7700 = *(i1*)(intptr_t)v7699;
	i1 v7701 = (i1)+0;
	if (v7700==v7701) goto c01_065b; else goto c01_065a;

c01_065a:;

	i8 v7702 = (i8)(intptr_t)(f283_cant_sub_that);

	((void(*)(void))(intptr_t)v7702)();

	goto c01_0645;

c01_065b:;

	i8 v7703 = (i8)(intptr_t)(ws+3424);
	i8 v7704 = *(i8*)(intptr_t)v7703;
	*(i8*)(intptr_t)(ws+3568) = v7704;
	i8 v7705 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7705)();

	i1 v7706 = *(i1*)(intptr_t)(ws+3576);
	i8 v7707 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7707 = v7706;

	i8 v7708 = (i8)(intptr_t)(ws+3432);
	i8 v7709 = *(i8*)(intptr_t)v7708;
	*(i8*)(intptr_t)(ws+3568) = v7709;
	i8 v7710 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7710)();

	i1 v7711 = *(i1*)(intptr_t)(ws+3576);
	i8 v7712 = (i8)(intptr_t)(ws+3459);
	*(i1*)(intptr_t)v7712 = v7711;

	i8 v7713 = (i8)(intptr_t)(ws+3458);
	i1 v7714 = *(i1*)(intptr_t)v7713;
	i1 v7715 = (i1)+0;
	if (v7714==v7715) goto c01_0664; else goto c01_0666;

c01_0666:;

	i8 v7716 = (i8)(intptr_t)(ws+3459);
	i1 v7717 = *(i1*)(intptr_t)v7716;
	i1 v7718 = (i1)+0;
	if (v7717==v7718) goto c01_0664; else goto c01_0665;

c01_0665:;

	i8 v7719 = (i8)(intptr_t)(ws+3424);
	i8 v7720 = *(i8*)(intptr_t)v7719;
	i8 v7721 = (i8)(intptr_t)(ws+3432);
	i8 v7722 = *(i8*)(intptr_t)v7721;
	if (v7720==v7722) goto c01_0664; else goto c01_0663;

c01_0663:;

	i8 v7723 = (i8)(intptr_t)(f283_cant_sub_that);

	((void(*)(void))(intptr_t)v7723)();

c01_0664:;

c01_0645:;

	i8 v7724 = (i8)(intptr_t)(ws+3400);
	i8 v7725 = *(i8*)(intptr_t)v7724;
	*(i8*)(intptr_t)(ws+3480) = v7725;
	i8 v7726 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7726)();

	i1 v7727 = *(i1*)(intptr_t)(ws+3488);
	i8 v7728 = (i8)(intptr_t)(ws+3460);
	*(i1*)(intptr_t)v7728 = v7727;

	i1 v7729 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v7729;
	i8 v7730 = (i8)(intptr_t)(ws+3460);
	i1 v7731 = *(i1*)(intptr_t)v7730;
	*(i1*)(intptr_t)(ws+3505) = v7731;
	i8 v7732 = (i8)(intptr_t)(ws+3400);
	i8 v7733 = *(i8*)(intptr_t)v7732;
	*(i8*)(intptr_t)(ws+3512) = v7733;
	i8 v7734 = (i8)(intptr_t)(ws+3408);
	i8 v7735 = *(i8*)(intptr_t)v7734;
	*(i8*)(intptr_t)(ws+3520) = v7735;
	i8 v7736 = (i8)(intptr_t)(f174_MidC2Op);

	((void(*)(void))(intptr_t)v7736)();

	i8 v7737 = *(i8*)(intptr_t)(ws+3528);
	i8 v7738 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7738 = v7737;

	i8 v7739 = (i8)(intptr_t)(ws+3464);
	i8 v7740 = *(i8*)(intptr_t)v7739;
	i8 v7741 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7741 = v7740;

	i8 v7742 = (i8)(intptr_t)(ws+3424);
	i8 v7743 = *(i8*)(intptr_t)v7742;
	*(i8*)(intptr_t)(ws+3568) = v7743;
	i8 v7744 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7744)();

	i1 v7745 = *(i1*)(intptr_t)(ws+3576);
	i8 v7746 = (i8)(intptr_t)(ws+3472);
	*(i1*)(intptr_t)v7746 = v7745;

	i8 v7747 = (i8)(intptr_t)(ws+3472);
	i1 v7748 = *(i1*)(intptr_t)v7747;
	i1 v7749 = (i1)+0;
	if (v7748==v7749) goto c01_066d; else goto c01_066e;

c01_066e:;

	i8 v7750 = (i8)(intptr_t)(ws+3424);
	i8 v7751 = *(i8*)(intptr_t)v7750;
	i8 v7752 = (i8)(intptr_t)(ws+3432);
	i8 v7753 = *(i8*)(intptr_t)v7752;
	if (v7751==v7753) goto c01_066c; else goto c01_066d;

c01_066c:;

	i8 v7754 = (i8)(intptr_t)(ws+1536);
	i8 v7755 = *(i8*)(intptr_t)v7754;
	i8 v7756 = (i8)(intptr_t)(ws+3416);
	i8 v7757 = *(i8*)(intptr_t)v7756;
	i8 v7758 = (0U+v7757)+(i8)(+24);
	*(i8*)(intptr_t)v7758 = v7755;

	goto c01_0667;

c01_066d:;

	i8 v7759 = (i8)(intptr_t)(ws+3424);
	i8 v7760 = *(i8*)(intptr_t)v7759;
	i8 v7761 = (i8)(intptr_t)(ws+3416);
	i8 v7762 = *(i8*)(intptr_t)v7761;
	i8 v7763 = (0U+v7762)+(i8)(+24);
	*(i8*)(intptr_t)v7763 = v7760;

c01_0667:;

}
	void f277_ResolveUntypedConstantsNeedingNumbers(void);
	void f231_IsSNum(void);
	void f167_NodeWidth(void);
	void f174_MidC2Op(void);

// Expr2Simple workspace at ws+3400 length ws+64
void f284_Expr2Simple(void) {

	i8 v7764 = (i8)(intptr_t)(ws+3408);
	i8 v7765 = *(i8*)(intptr_t)v7764;
	*(i8*)(intptr_t)(ws+3464) = v7765;
	i8 v7766 = (i8)(intptr_t)(ws+3416);
	i8 v7767 = *(i8*)(intptr_t)v7766;
	*(i8*)(intptr_t)(ws+3472) = v7767;
	i8 v7768 = (i8)(intptr_t)(f277_ResolveUntypedConstantsNeedingNumbers);

	((void(*)(void))(intptr_t)v7768)();

	i8 v7769 = (i8)(intptr_t)(ws+3401);
	i1 v7770 = *(i1*)(intptr_t)v7769;
	i8 v7771 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7771 = v7770;

	i8 v7772 = (i8)(intptr_t)(ws+3408);
	i8 v7773 = *(i8*)(intptr_t)v7772;
	i8 v7774 = (0U+v7773)+(i8)(+24);
	i8 v7775 = *(i8*)(intptr_t)v7774;
	*(i8*)(intptr_t)(ws+3480) = v7775;
	i8 v7776 = (i8)(intptr_t)(f231_IsSNum);

	((void(*)(void))(intptr_t)v7776)();

	i1 v7777 = *(i1*)(intptr_t)(ws+3488);
	i8 v7778 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v7778 = v7777;

	i8 v7779 = (i8)(intptr_t)(ws+3433);
	i1 v7780 = *(i1*)(intptr_t)v7779;
	i1 v7781 = (i1)+0;
	if (v7780==v7781) goto c01_0673; else goto c01_0672;

c01_0672:;

	i8 v7782 = (i8)(intptr_t)(ws+3400);
	i1 v7783 = *(i1*)(intptr_t)v7782;
	i8 v7784 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7784 = v7783;

c01_0673:;

c01_066f:;

	i8 v7785 = (i8)(intptr_t)(ws+3408);
	i8 v7786 = *(i8*)(intptr_t)v7785;
	i8 v7787 = (0U+v7786)+(i8)(+24);
	i8 v7788 = *(i8*)(intptr_t)v7787;
	i8 v7789 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7789 = v7788;

	i8 v7790 = (i8)(intptr_t)(ws+3408);
	i8 v7791 = *(i8*)(intptr_t)v7790;
	*(i8*)(intptr_t)(ws+3480) = v7791;
	i8 v7792 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7792)();

	i1 v7793 = *(i1*)(intptr_t)(ws+3488);
	i8 v7794 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v7794 = v7793;

	i8 v7795 = (i8)(intptr_t)(ws+3432);
	i1 v7796 = *(i1*)(intptr_t)v7795;
	*(i1*)(intptr_t)(ws+3504) = v7796;
	i8 v7797 = (i8)(intptr_t)(ws+3448);
	i1 v7798 = *(i1*)(intptr_t)v7797;
	*(i1*)(intptr_t)(ws+3505) = v7798;
	i8 v7799 = (i8)(intptr_t)(ws+3408);
	i8 v7800 = *(i8*)(intptr_t)v7799;
	*(i8*)(intptr_t)(ws+3512) = v7800;
	i8 v7801 = (i8)(intptr_t)(ws+3416);
	i8 v7802 = *(i8*)(intptr_t)v7801;
	*(i8*)(intptr_t)(ws+3520) = v7802;
	i8 v7803 = (i8)(intptr_t)(f174_MidC2Op);

	((void(*)(void))(intptr_t)v7803)();

	i8 v7804 = *(i8*)(intptr_t)(ws+3528);
	i8 v7805 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7805 = v7804;

	i8 v7806 = (i8)(intptr_t)(ws+3456);
	i8 v7807 = *(i8*)(intptr_t)v7806;
	i8 v7808 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7808 = v7807;

	i8 v7809 = (i8)(intptr_t)(ws+3440);
	i8 v7810 = *(i8*)(intptr_t)v7809;
	i8 v7811 = (i8)(intptr_t)(ws+3424);
	i8 v7812 = *(i8*)(intptr_t)v7811;
	i8 v7813 = (0U+v7812)+(i8)(+24);
	*(i8*)(intptr_t)v7813 = v7810;

}
const i1 c01_s011c[] = { 0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x62,0x65,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x69,0x66,0x20,0x74,0x68,0x65,0x20,0x52,0x48,0x53,0x20,0x69,0x73,0x20,0x61,0x6c,0x73,0x6f,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f77_SimpleError(void);

// expr_i_checkrhsconst workspace at ws+3464 length ws+8
void f285_expr_i_checkrhsconst(void) {

	i8 v7814 = (i8)(intptr_t)(ws+3464);
	i8 v7815 = *(i8*)(intptr_t)v7814;
	i8 v7816 = (0U+v7815)+(i8)(+48);
	i1 v7817 = *(i1*)(intptr_t)v7816;
	i1 v7818 = (i1)+40;
	if (v7817==v7818) goto c01_0678; else goto c01_0677;

c01_0677:;

	i8 v7819 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+3680) = v7819;
	i8 v7820 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7820)();

c01_0678:;

c01_0674:;

}
	void f230_IsNum(void);
const i1 c01_s011d[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0x20,0x6f,0x6e,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0 };
	void f77_SimpleError(void);
	void f271_CheckExpressionType(void);

// expr_i_checkshift workspace at ws+3464 length ws+17
void f286_expr_i_checkshift(void) {

	i8 v7821 = (i8)(intptr_t)(ws+3464);
	i8 v7822 = *(i8*)(intptr_t)v7821;
	i8 v7823 = (0U+v7822)+(i8)(+24);
	i8 v7824 = *(i8*)(intptr_t)v7823;
	*(i8*)(intptr_t)(ws+3568) = v7824;
	i8 v7825 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v7825)();

	i1 v7826 = *(i1*)(intptr_t)(ws+3576);
	i8 v7827 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v7827 = v7826;

	i8 v7828 = (i8)(intptr_t)(ws+3480);
	i1 v7829 = *(i1*)(intptr_t)v7828;
	i1 v7830 = (i1)+0;
	if (v7829==v7830) goto c01_067c; else goto c01_067d;

c01_067c:;

	i8 v7831 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+3680) = v7831;
	i8 v7832 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7832)();

c01_067d:;

c01_0679:;

	i8 v7833 = (i8)(intptr_t)(ws+3472);
	i8 v7834 = *(i8*)(intptr_t)v7833;
	*(i8*)(intptr_t)(ws+3504) = v7834;
	i8 v7835 = (i8)(intptr_t)(ws+1520);
	i8 v7836 = *(i8*)(intptr_t)v7835;
	*(i8*)(intptr_t)(ws+3512) = v7836;
	i8 v7837 = (i8)(intptr_t)(f271_CheckExpressionType);

	((void(*)(void))(intptr_t)v7837)();

}
	void f231_IsSNum(void);
	void f167_NodeWidth(void);
	void f285_expr_i_checkrhsconst(void);
	void f171_FoldConstant2(void);
	void f64_Discard(void);
	void f286_expr_i_checkshift(void);
	void f167_NodeWidth(void);
	void f174_MidC2Op(void);

// ExprShift workspace at ws+3400 length ws+64
void f287_ExprShift(void) {

	i8 v7838 = (i8)(intptr_t)(ws+3401);
	i1 v7839 = *(i1*)(intptr_t)v7838;
	i8 v7840 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7840 = v7839;

	i8 v7841 = (i8)(intptr_t)(ws+3408);
	i8 v7842 = *(i8*)(intptr_t)v7841;
	i8 v7843 = (0U+v7842)+(i8)(+24);
	i8 v7844 = *(i8*)(intptr_t)v7843;
	*(i8*)(intptr_t)(ws+3480) = v7844;
	i8 v7845 = (i8)(intptr_t)(f231_IsSNum);

	((void(*)(void))(intptr_t)v7845)();

	i1 v7846 = *(i1*)(intptr_t)(ws+3488);
	i8 v7847 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v7847 = v7846;

	i8 v7848 = (i8)(intptr_t)(ws+3433);
	i1 v7849 = *(i1*)(intptr_t)v7848;
	i1 v7850 = (i1)+0;
	if (v7849==v7850) goto c01_0682; else goto c01_0681;

c01_0681:;

	i8 v7851 = (i8)(intptr_t)(ws+3400);
	i1 v7852 = *(i1*)(intptr_t)v7851;
	i8 v7853 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7853 = v7852;

c01_0682:;

c01_067e:;

	i8 v7854 = (i8)(intptr_t)(ws+3408);
	i8 v7855 = *(i8*)(intptr_t)v7854;
	*(i8*)(intptr_t)(ws+3480) = v7855;
	i8 v7856 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7856)();

	i1 v7857 = *(i1*)(intptr_t)(ws+3488);
	i8 v7858 = (i8)(intptr_t)(ws+3434);
	*(i1*)(intptr_t)v7858 = v7857;

	i8 v7859 = (i8)(intptr_t)(ws+3408);
	i8 v7860 = *(i8*)(intptr_t)v7859;
	i8 v7861 = (0U+v7860)+(i8)(+48);
	i1 v7862 = *(i1*)(intptr_t)v7861;
	i1 v7863 = (i1)+40;
	if (v7862==v7863) goto c01_068a; else goto c01_0689;

c01_068a:;

	i8 v7864 = (i8)(intptr_t)(ws+3434);
	i1 v7865 = *(i1*)(intptr_t)v7864;
	i1 v7866 = (i1)+8;
	if (v7865==v7866) goto c01_0689; else goto c01_0688;

c01_0688:;

	i8 v7867 = (i8)(intptr_t)(ws+3416);
	i8 v7868 = *(i8*)(intptr_t)v7867;
	*(i8*)(intptr_t)(ws+3464) = v7868;
	i8 v7869 = (i8)(intptr_t)(f285_expr_i_checkrhsconst);

	((void(*)(void))(intptr_t)v7869)();

	i8 v7870 = (i8)(intptr_t)(ws+3432);
	i1 v7871 = *(i1*)(intptr_t)v7870;
	*(i1*)(intptr_t)(ws+3624) = v7871;
	i8 v7872 = (i8)(intptr_t)(ws+3408);
	i8 v7873 = *(i8*)(intptr_t)v7872;
	*(i8*)(intptr_t)(ws+3632) = v7873;
	i8 v7874 = (i8)(intptr_t)(ws+3416);
	i8 v7875 = *(i8*)(intptr_t)v7874;
	*(i8*)(intptr_t)(ws+3640) = v7875;
	i8 v7876 = (i8)(intptr_t)(f171_FoldConstant2);

	((void(*)(void))(intptr_t)v7876)();

	i4 v7877 = *(i4*)(intptr_t)(ws+3648);
	i8 v7878 = (i8)(intptr_t)(ws+3436);
	*(i4*)(intptr_t)v7878 = v7877;

	i8 v7879 = (i8)(intptr_t)(ws+3436);
	i4 v7880 = *(i4*)(intptr_t)v7879;
	i8 v7881 = (i8)(intptr_t)(ws+3408);
	i8 v7882 = *(i8*)(intptr_t)v7881;
	*(i4*)(intptr_t)v7882 = v7880;

	i8 v7883 = (i8)(intptr_t)(ws+3408);
	i8 v7884 = *(i8*)(intptr_t)v7883;
	i8 v7885 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7885 = v7884;

	i8 v7886 = (i8)(intptr_t)(ws+3416);
	i8 v7887 = *(i8*)(intptr_t)v7886;
	*(i8*)(intptr_t)(ws+3624) = v7887;
	i8 v7888 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v7888)();

	return;

c01_0689:;

c01_0683:;

	i8 v7889 = (i8)(intptr_t)(ws+3408);
	i8 v7890 = *(i8*)(intptr_t)v7889;
	*(i8*)(intptr_t)(ws+3464) = v7890;
	i8 v7891 = (i8)(intptr_t)(ws+3416);
	i8 v7892 = *(i8*)(intptr_t)v7891;
	*(i8*)(intptr_t)(ws+3472) = v7892;
	i8 v7893 = (i8)(intptr_t)(f286_expr_i_checkshift);

	((void(*)(void))(intptr_t)v7893)();

	i8 v7894 = (i8)(intptr_t)(ws+3408);
	i8 v7895 = *(i8*)(intptr_t)v7894;
	i8 v7896 = (0U+v7895)+(i8)(+24);
	i8 v7897 = *(i8*)(intptr_t)v7896;
	i8 v7898 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7898 = v7897;

	i8 v7899 = (i8)(intptr_t)(ws+3408);
	i8 v7900 = *(i8*)(intptr_t)v7899;
	*(i8*)(intptr_t)(ws+3480) = v7900;
	i8 v7901 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7901)();

	i1 v7902 = *(i1*)(intptr_t)(ws+3488);
	i8 v7903 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v7903 = v7902;

	i8 v7904 = (i8)(intptr_t)(ws+3432);
	i1 v7905 = *(i1*)(intptr_t)v7904;
	*(i1*)(intptr_t)(ws+3504) = v7905;
	i8 v7906 = (i8)(intptr_t)(ws+3448);
	i1 v7907 = *(i1*)(intptr_t)v7906;
	*(i1*)(intptr_t)(ws+3505) = v7907;
	i8 v7908 = (i8)(intptr_t)(ws+3408);
	i8 v7909 = *(i8*)(intptr_t)v7908;
	*(i8*)(intptr_t)(ws+3512) = v7909;
	i8 v7910 = (i8)(intptr_t)(ws+3416);
	i8 v7911 = *(i8*)(intptr_t)v7910;
	*(i8*)(intptr_t)(ws+3520) = v7911;
	i8 v7912 = (i8)(intptr_t)(f174_MidC2Op);

	((void(*)(void))(intptr_t)v7912)();

	i8 v7913 = *(i8*)(intptr_t)(ws+3528);
	i8 v7914 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7914 = v7913;

	i8 v7915 = (i8)(intptr_t)(ws+3456);
	i8 v7916 = *(i8*)(intptr_t)v7915;
	i8 v7917 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7917 = v7916;

	i8 v7918 = (i8)(intptr_t)(ws+3440);
	i8 v7919 = *(i8*)(intptr_t)v7918;
	i8 v7920 = (i8)(intptr_t)(ws+3424);
	i8 v7921 = *(i8*)(intptr_t)v7920;
	i8 v7922 = (0U+v7921)+(i8)(+24);
	*(i8*)(intptr_t)v7922 = v7919;

}
const i1 c01_s011e[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f77_SimpleError(void);

// PushNode workspace at ws+3672 length ws+8
void f61_PushNode(void) {

	i8 v7923 = (i8)(intptr_t)(ws+3672);
	i8 v7924 = *(i8*)(intptr_t)v7923;
	i8 v7925 = (i8)+0;
	if (v7924==v7925) goto c01_068f; else goto c01_068e;

c01_068e:;

	i8 v7926 = (i8)(intptr_t)(ws+232);
	i8 v7927 = *(i8*)(intptr_t)v7926;
	i8 v7928 = (i8)(intptr_t)(ws+104);
	i8 v7929 = (i8)+8;
	i8 v7930 = (0U+v7929)*(i8)(+16);
	i8 v7931 = (0U+v7928)+v7930;
	if (v7927==v7931) goto c01_0693; else goto c01_0694;

c01_0693:;

	i8 v7932 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+3680) = v7932;
	i8 v7933 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7933)();

c01_0694:;

c01_0690:;

	i8 v7934 = (i8)(intptr_t)(ws+3672);
	i8 v7935 = *(i8*)(intptr_t)v7934;
	i8 v7936 = (i8)(intptr_t)(ws+232);
	i8 v7937 = *(i8*)(intptr_t)v7936;
	*(i8*)(intptr_t)v7937 = v7935;

	i8 v7938 = (i8)(intptr_t)(ws+232);
	i8 v7939 = *(i8*)(intptr_t)v7938;
	i8 v7940 = (0U+v7939)+(i8)(+8);
	i8 v7941 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v7941 = v7940;

c01_068f:;

c01_068b:;

}

// PopNode workspace at ws+3672 length ws+8
void f62_PopNode(void) {

	i8 v7942 = (i8)(intptr_t)(ws+232);
	i8 v7943 = *(i8*)(intptr_t)v7942;
	i8 v7944 = (0U+v7943)+(i8)(-8);
	i8 v7945 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v7945 = v7944;

	i8 v7946 = (i8)(intptr_t)(ws+232);
	i8 v7947 = *(i8*)(intptr_t)v7946;
	i8 v7948 = *(i8*)(intptr_t)v7947;
	i8 v7949 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v7949 = v7948;

}
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);

// NextNode workspace at ws+3656 length ws+16
void f63_NextNode(void) {

	i8 v7950 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v7950)();

	i8 v7951 = *(i8*)(intptr_t)(ws+3672);
	i8 v7952 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v7952 = v7951;

	i8 v7953 = (i8)(intptr_t)(ws+3664);
	i8 v7954 = *(i8*)(intptr_t)v7953;
	i8 v7955 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v7955 = v7954;

	i8 v7956 = (i8)(intptr_t)(ws+3656);
	i8 v7957 = *(i8*)(intptr_t)v7956;
	i8 v7958 = (i8)+0;
	if (v7957==v7958) goto c01_0699; else goto c01_0698;

c01_0698:;

	i8 v7959 = (i8)(intptr_t)(ws+3656);
	i8 v7960 = *(i8*)(intptr_t)v7959;
	i8 v7961 = (0U+v7960)+(i8)(+32);
	i8 v7962 = *(i8*)(intptr_t)v7961;
	*(i8*)(intptr_t)(ws+3672) = v7962;
	i8 v7963 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v7963)();

	i8 v7964 = (i8)(intptr_t)(ws+3656);
	i8 v7965 = *(i8*)(intptr_t)v7964;
	i8 v7966 = (0U+v7965)+(i8)(+40);
	i8 v7967 = *(i8*)(intptr_t)v7966;
	*(i8*)(intptr_t)(ws+3672) = v7967;
	i8 v7968 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v7968)();

c01_0699:;

c01_0695:;

}
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f166_FreeNode(void);

// Discard workspace at ws+3624 length ws+32
void f64_Discard(void) {

	i8 v7969 = (i8)(intptr_t)(ws+232);
	i8 v7970 = *(i8*)(intptr_t)v7969;
	i8 v7971 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v7971 = v7970;

	i8 v7972 = (i8)(intptr_t)(ws+3624);
	i8 v7973 = *(i8*)(intptr_t)v7972;
	*(i8*)(intptr_t)(ws+3672) = v7973;
	i8 v7974 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v7974)();

c01_069a:;

	i8 v7975 = (i8)(intptr_t)(ws+232);
	i8 v7976 = *(i8*)(intptr_t)v7975;
	i8 v7977 = (i8)(intptr_t)(ws+3632);
	i8 v7978 = *(i8*)(intptr_t)v7977;
	if (v7976==v7978) goto c01_069f; else goto c01_069e;

c01_069e:;

	i8 v7979 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v7979)();

	i8 v7980 = *(i8*)(intptr_t)(ws+3656);
	i8 v7981 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v7981 = v7980;

	i8 v7982 = (i8)(intptr_t)(ws+3640);
	i8 v7983 = *(i8*)(intptr_t)v7982;
	i8 v7984 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v7984 = v7983;

	i8 v7985 = (i8)(intptr_t)(ws+3648);
	i8 v7986 = *(i8*)(intptr_t)v7985;
	*(i8*)(intptr_t)(ws+3656) = v7986;
	i8 v7987 = (i8)(intptr_t)(f166_FreeNode);

	((void(*)(void))(intptr_t)v7987)();

	goto c01_069a;

c01_069f:;

}
	void f70_InternalAlloc(void);
	void f238_AllocLabel(void);
	void f238_AllocLabel(void);

// BeginNormalLoop workspace at ws+3408 length ws+20
void f288_BeginNormalLoop(void) {

	i8 v7988 = (i8)+8;
	*(i8*)(intptr_t)(ws+3672) = v7988;
	i8 v7989 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7989)();

	i8 v7990 = *(i8*)(intptr_t)(ws+3680);
	i8 v7991 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7991 = v7990;

	i8 v7992 = (i8)(intptr_t)(ws+3416);
	i8 v7993 = *(i8*)(intptr_t)v7992;
	i8 v7994 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7994 = v7993;

	i8 v7995 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v7995)();

	i2 v7996 = *(i2*)(intptr_t)(ws+3480);
	i8 v7997 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v7997 = v7996;

	i8 v7998 = (i8)(intptr_t)(ws+3424);
	i2 v7999 = *(i2*)(intptr_t)v7998;
	i8 v8000 = (i8)(intptr_t)(ws+3408);
	i8 v8001 = *(i8*)(intptr_t)v8000;
	*(i2*)(intptr_t)v8001 = v7999;

	i8 v8002 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v8002)();

	i2 v8003 = *(i2*)(intptr_t)(ws+3480);
	i8 v8004 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v8004 = v8003;

	i8 v8005 = (i8)(intptr_t)(ws+3426);
	i2 v8006 = *(i2*)(intptr_t)v8005;
	i8 v8007 = (i8)(intptr_t)(ws+3408);
	i8 v8008 = *(i8*)(intptr_t)v8007;
	i8 v8009 = (0U+v8008)+(i8)(+2);
	*(i2*)(intptr_t)v8009 = v8006;

	i8 v8010 = (i8)(intptr_t)(ws+60);
	i2 v8011 = *(i2*)(intptr_t)v8010;
	i8 v8012 = (i8)(intptr_t)(ws+3408);
	i8 v8013 = *(i8*)(intptr_t)v8012;
	i8 v8014 = (0U+v8013)+(i8)(+4);
	*(i2*)(intptr_t)v8014 = v8011;

	i8 v8015 = (i8)(intptr_t)(ws+62);
	i2 v8016 = *(i2*)(intptr_t)v8015;
	i8 v8017 = (i8)(intptr_t)(ws+3408);
	i8 v8018 = *(i8*)(intptr_t)v8017;
	i8 v8019 = (0U+v8018)+(i8)(+6);
	*(i2*)(intptr_t)v8019 = v8016;

	i8 v8020 = (i8)(intptr_t)(ws+3408);
	i8 v8021 = *(i8*)(intptr_t)v8020;
	i8 v8022 = (0U+v8021)+(i8)(+2);
	i2 v8023 = *(i2*)(intptr_t)v8022;
	i8 v8024 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8024 = v8023;

	i8 v8025 = (i8)(intptr_t)(ws+3408);
	i8 v8026 = *(i8*)(intptr_t)v8025;
	i2 v8027 = *(i2*)(intptr_t)v8026;
	i8 v8028 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8028 = v8027;

}
	void f113_MidJump(void);
	void f259_Generate(void);
	void f122_MidLabel(void);
	void f259_Generate(void);
	void f37_Free(void);

// TerminateNormalLoop workspace at ws+3392 length ws+24
void f289_TerminateNormalLoop(void) {

	i8 v8029 = (i8)(intptr_t)(ws+62);
	i2 v8030 = *(i2*)(intptr_t)v8029;
	*(i2*)(intptr_t)(ws+3424) = v8030;
	i8 v8031 = (i8)(intptr_t)(f113_MidJump);

	((void(*)(void))(intptr_t)v8031)();

	i8 v8032 = *(i8*)(intptr_t)(ws+3432);
	i8 v8033 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8033 = v8032;

	i8 v8034 = (i8)(intptr_t)(ws+3400);
	i8 v8035 = *(i8*)(intptr_t)v8034;
	*(i8*)(intptr_t)(ws+3496) = v8035;
	i8 v8036 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8036)();

	i8 v8037 = (i8)(intptr_t)(ws+60);
	i2 v8038 = *(i2*)(intptr_t)v8037;
	*(i2*)(intptr_t)(ws+3480) = v8038;
	i8 v8039 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v8039)();

	i8 v8040 = *(i8*)(intptr_t)(ws+3488);
	i8 v8041 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8041 = v8040;

	i8 v8042 = (i8)(intptr_t)(ws+3408);
	i8 v8043 = *(i8*)(intptr_t)v8042;
	*(i8*)(intptr_t)(ws+3496) = v8043;
	i8 v8044 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8044)();

	i8 v8045 = (i8)(intptr_t)(ws+3392);
	i8 v8046 = *(i8*)(intptr_t)v8045;
	i8 v8047 = (0U+v8046)+(i8)(+4);
	i2 v8048 = *(i2*)(intptr_t)v8047;
	i8 v8049 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8049 = v8048;

	i8 v8050 = (i8)(intptr_t)(ws+3392);
	i8 v8051 = *(i8*)(intptr_t)v8050;
	i8 v8052 = (0U+v8051)+(i8)(+6);
	i2 v8053 = *(i2*)(intptr_t)v8052;
	i8 v8054 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8054 = v8053;

	i8 v8055 = (i8)(intptr_t)(ws+3392);
	i8 v8056 = *(i8*)(intptr_t)v8055;
	*(i8*)(intptr_t)(ws+3712) = v8056;
	i8 v8057 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8057)();

}

// Negate workspace at ws+3392 length ws+8
void f290_Negate(void) {

	i8 v8058 = (i8)(intptr_t)(ws+3392);
	i8 v8059 = *(i8*)(intptr_t)v8058;
	i8 v8060 = (0U+v8059)+(i8)(+6);
	i1 v8061 = *(i1*)(intptr_t)v8060;
	i1 v8062 = (0U+v8061)^(i1)(+1);
	i8 v8063 = (i8)(intptr_t)(ws+3392);
	i8 v8064 = *(i8*)(intptr_t)v8063;
	i8 v8065 = (0U+v8064)+(i8)(+6);
	*(i1*)(intptr_t)v8065 = v8062;

}
	void f278_CondSimple(void);
	void f238_AllocLabel(void);
	void f238_AllocLabel(void);
	void f167_NodeWidth(void);
	void f126_MidBeq(void);

// ConditionalEq workspace at ws+3400 length ws+56
void f291_ConditionalEq(void) {

	i8 v8066 = (i8)(intptr_t)(ws+3400);
	i8 v8067 = *(i8*)(intptr_t)v8066;
	*(i8*)(intptr_t)(ws+3464) = v8067;
	i8 v8068 = (i8)(intptr_t)(ws+3408);
	i8 v8069 = *(i8*)(intptr_t)v8068;
	*(i8*)(intptr_t)(ws+3472) = v8069;
	i8 v8070 = (i8)(intptr_t)(f278_CondSimple);

	((void(*)(void))(intptr_t)v8070)();

	i8 v8071 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v8071)();

	i2 v8072 = *(i2*)(intptr_t)(ws+3480);
	i8 v8073 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8073 = v8072;

	i8 v8074 = (i8)(intptr_t)(ws+3432);
	i2 v8075 = *(i2*)(intptr_t)v8074;
	i8 v8076 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8076 = v8075;

	i8 v8077 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v8077)();

	i2 v8078 = *(i2*)(intptr_t)(ws+3480);
	i8 v8079 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8079 = v8078;

	i8 v8080 = (i8)(intptr_t)(ws+3436);
	i2 v8081 = *(i2*)(intptr_t)v8080;
	i8 v8082 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8082 = v8081;

	i8 v8083 = (i8)(intptr_t)(ws+3400);
	i8 v8084 = *(i8*)(intptr_t)v8083;
	*(i8*)(intptr_t)(ws+3480) = v8084;
	i8 v8085 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8085)();

	i1 v8086 = *(i1*)(intptr_t)(ws+3488);
	i8 v8087 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8087 = v8086;

	i8 v8088 = (i8)(intptr_t)(ws+3440);
	i1 v8089 = *(i1*)(intptr_t)v8088;
	i8 v8090 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8090 = v8089;

	i8 v8091 = (i8)(intptr_t)(ws+3441);
	i1 v8092 = *(i1*)(intptr_t)v8091;
	*(i1*)(intptr_t)(ws+3456) = v8092;
	i8 v8093 = (i8)(intptr_t)(ws+3400);
	i8 v8094 = *(i8*)(intptr_t)v8093;
	*(i8*)(intptr_t)(ws+3464) = v8094;
	i8 v8095 = (i8)(intptr_t)(ws+3408);
	i8 v8096 = *(i8*)(intptr_t)v8095;
	*(i8*)(intptr_t)(ws+3472) = v8096;
	i8 v8097 = (i8)(intptr_t)(ws+3434);
	i2 v8098 = *(i2*)(intptr_t)v8097;
	*(i2*)(intptr_t)(ws+3480) = v8098;
	i8 v8099 = (i8)(intptr_t)(ws+3438);
	i2 v8100 = *(i2*)(intptr_t)v8099;
	*(i2*)(intptr_t)(ws+3482) = v8100;
	i2 v8101 = (i2)+0;
	*(i2*)(intptr_t)(ws+3484) = v8101;
	i8 v8102 = (i8)(intptr_t)(ws+3416);
	i1 v8103 = *(i1*)(intptr_t)v8102;
	*(i1*)(intptr_t)(ws+3486) = v8103;
	i8 v8104 = (i8)(intptr_t)(f126_MidBeq);

	((void(*)(void))(intptr_t)v8104)();

	i8 v8105 = *(i8*)(intptr_t)(ws+3488);
	i8 v8106 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8106 = v8105;

	i8 v8107 = (i8)(intptr_t)(ws+3448);
	i8 v8108 = *(i8*)(intptr_t)v8107;
	i8 v8109 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8109 = v8108;

}
	void f278_CondSimple(void);
	void f238_AllocLabel(void);
	void f238_AllocLabel(void);
	void f167_NodeWidth(void);
	void f231_IsSNum(void);
	void f151_MidBlts(void);
	void f161_MidBltu(void);

// ConditionalLt workspace at ws+3400 length ws+64
void f292_ConditionalLt(void) {

	i8 v8110 = (i8)(intptr_t)(ws+3400);
	i8 v8111 = *(i8*)(intptr_t)v8110;
	*(i8*)(intptr_t)(ws+3464) = v8111;
	i8 v8112 = (i8)(intptr_t)(ws+3408);
	i8 v8113 = *(i8*)(intptr_t)v8112;
	*(i8*)(intptr_t)(ws+3472) = v8113;
	i8 v8114 = (i8)(intptr_t)(f278_CondSimple);

	((void(*)(void))(intptr_t)v8114)();

	i8 v8115 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v8115)();

	i2 v8116 = *(i2*)(intptr_t)(ws+3480);
	i8 v8117 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8117 = v8116;

	i8 v8118 = (i8)(intptr_t)(ws+3432);
	i2 v8119 = *(i2*)(intptr_t)v8118;
	i8 v8120 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8120 = v8119;

	i8 v8121 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v8121)();

	i2 v8122 = *(i2*)(intptr_t)(ws+3480);
	i8 v8123 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8123 = v8122;

	i8 v8124 = (i8)(intptr_t)(ws+3436);
	i2 v8125 = *(i2*)(intptr_t)v8124;
	i8 v8126 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8126 = v8125;

	i8 v8127 = (i8)(intptr_t)(ws+3400);
	i8 v8128 = *(i8*)(intptr_t)v8127;
	*(i8*)(intptr_t)(ws+3480) = v8128;
	i8 v8129 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8129)();

	i1 v8130 = *(i1*)(intptr_t)(ws+3488);
	i8 v8131 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8131 = v8130;

	i8 v8132 = (i8)(intptr_t)(ws+3440);
	i1 v8133 = *(i1*)(intptr_t)v8132;
	i8 v8134 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8134 = v8133;

	i8 v8135 = (i8)(intptr_t)(ws+3400);
	i8 v8136 = *(i8*)(intptr_t)v8135;
	i8 v8137 = (0U+v8136)+(i8)(+24);
	i8 v8138 = *(i8*)(intptr_t)v8137;
	*(i8*)(intptr_t)(ws+3480) = v8138;
	i8 v8139 = (i8)(intptr_t)(f231_IsSNum);

	((void(*)(void))(intptr_t)v8139)();

	i1 v8140 = *(i1*)(intptr_t)(ws+3488);
	i8 v8141 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v8141 = v8140;

	i8 v8142 = (i8)(intptr_t)(ws+3442);
	i1 v8143 = *(i1*)(intptr_t)v8142;
	i1 v8144 = (i1)+0;
	if (v8143==v8144) goto c01_06a4; else goto c01_06a3;

c01_06a3:;

	i8 v8145 = (i8)(intptr_t)(ws+3441);
	i1 v8146 = *(i1*)(intptr_t)v8145;
	*(i1*)(intptr_t)(ws+3464) = v8146;
	i8 v8147 = (i8)(intptr_t)(ws+3400);
	i8 v8148 = *(i8*)(intptr_t)v8147;
	*(i8*)(intptr_t)(ws+3472) = v8148;
	i8 v8149 = (i8)(intptr_t)(ws+3408);
	i8 v8150 = *(i8*)(intptr_t)v8149;
	*(i8*)(intptr_t)(ws+3480) = v8150;
	i8 v8151 = (i8)(intptr_t)(ws+3434);
	i2 v8152 = *(i2*)(intptr_t)v8151;
	*(i2*)(intptr_t)(ws+3488) = v8152;
	i8 v8153 = (i8)(intptr_t)(ws+3438);
	i2 v8154 = *(i2*)(intptr_t)v8153;
	*(i2*)(intptr_t)(ws+3490) = v8154;
	i2 v8155 = (i2)+0;
	*(i2*)(intptr_t)(ws+3492) = v8155;
	i8 v8156 = (i8)(intptr_t)(ws+3416);
	i1 v8157 = *(i1*)(intptr_t)v8156;
	*(i1*)(intptr_t)(ws+3494) = v8157;
	i8 v8158 = (i8)(intptr_t)(f151_MidBlts);

	((void(*)(void))(intptr_t)v8158)();

	i8 v8159 = *(i8*)(intptr_t)(ws+3496);
	i8 v8160 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8160 = v8159;

	i8 v8161 = (i8)(intptr_t)(ws+3448);
	i8 v8162 = *(i8*)(intptr_t)v8161;
	i8 v8163 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8163 = v8162;

	goto c01_06a0;

c01_06a4:;

	i8 v8164 = (i8)(intptr_t)(ws+3441);
	i1 v8165 = *(i1*)(intptr_t)v8164;
	*(i1*)(intptr_t)(ws+3464) = v8165;
	i8 v8166 = (i8)(intptr_t)(ws+3400);
	i8 v8167 = *(i8*)(intptr_t)v8166;
	*(i8*)(intptr_t)(ws+3472) = v8167;
	i8 v8168 = (i8)(intptr_t)(ws+3408);
	i8 v8169 = *(i8*)(intptr_t)v8168;
	*(i8*)(intptr_t)(ws+3480) = v8169;
	i8 v8170 = (i8)(intptr_t)(ws+3434);
	i2 v8171 = *(i2*)(intptr_t)v8170;
	*(i2*)(intptr_t)(ws+3488) = v8171;
	i8 v8172 = (i8)(intptr_t)(ws+3438);
	i2 v8173 = *(i2*)(intptr_t)v8172;
	*(i2*)(intptr_t)(ws+3490) = v8173;
	i2 v8174 = (i2)+0;
	*(i2*)(intptr_t)(ws+3492) = v8174;
	i8 v8175 = (i8)(intptr_t)(ws+3416);
	i1 v8176 = *(i1*)(intptr_t)v8175;
	*(i1*)(intptr_t)(ws+3494) = v8176;
	i8 v8177 = (i8)(intptr_t)(f161_MidBltu);

	((void(*)(void))(intptr_t)v8177)();

	i8 v8178 = *(i8*)(intptr_t)(ws+3496);
	i8 v8179 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8179 = v8178;

	i8 v8180 = (i8)(intptr_t)(ws+3456);
	i8 v8181 = *(i8*)(intptr_t)v8180;
	i8 v8182 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8182 = v8181;

c01_06a0:;

}
const i1 c01_s011f[] = { 0x40,0x6e,0x65,0x78,0x74,0x20,0x61,0x6e,0x64,0x20,0x40,0x70,0x72,0x65,0x76,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);

// parser_i_bad_next_prev workspace at ws+3416 length ws+0
void f293_parser_i_bad_next_prev(void) {

	i8 v8183 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+3680) = v8183;
	i8 v8184 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8184)();

}
const i1 c01_s0120[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x76,0x61,0x6c,0x75,0x65,0x73,0x20,0x61,0x72,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);

// parser_i_constant_error workspace at ws+3456 length ws+0
void f294_parser_i_constant_error(void) {

	i8 v8185 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+3680) = v8185;
	i8 v8186 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8186)();

}
	void f75_StartError(void);
const i1 c01_s0121[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0122[] = { 0x20,0x74,0x61,0x6b,0x65,0x73,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
const i1 c01_s0123[] = { 0x20,0x62,0x75,0x74,0x20,0x77,0x61,0x73,0x20,0x67,0x69,0x76,0x65,0x6e,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f76_EndError(void);

// i_check_sub_call_args workspace at ws+3496 length ws+8
void f295_i_check_sub_call_args(void) {

	i8 v8187 = (i8)(intptr_t)(ws+88);
	i8 v8188 = *(i8*)(intptr_t)v8187;
	i8 v8189 = (0U+v8188)+(i8)(+8);
	i8 v8190 = *(i8*)(intptr_t)v8189;
	i8 v8191 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8191 = v8190;

	i8 v8192 = (i8)(intptr_t)(ws+88);
	i8 v8193 = *(i8*)(intptr_t)v8192;
	i8 v8194 = (0U+v8193)+(i8)(+40);
	i1 v8195 = *(i1*)(intptr_t)v8194;
	i8 v8196 = (i8)(intptr_t)(ws+3496);
	i8 v8197 = *(i8*)(intptr_t)v8196;
	i8 v8198 = (0U+v8197)+(i8)(+80);
	i1 v8199 = *(i1*)(intptr_t)v8198;
	if (v8195==v8199) goto c01_06a9; else goto c01_06a8;

c01_06a8:;

	i8 v8200 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8200)();

	i8 v8201 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+3728) = v8201;
	i8 v8202 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8202)();

	i8 v8203 = (i8)(intptr_t)(ws+3496);
	i8 v8204 = *(i8*)(intptr_t)v8203;
	i8 v8205 = *(i8*)(intptr_t)v8204;
	i8 v8206 = (0U+v8205)+(i8)(+8);
	i8 v8207 = *(i8*)(intptr_t)v8206;
	*(i8*)(intptr_t)(ws+3728) = v8207;
	i8 v8208 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8208)();

	i8 v8209 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+3728) = v8209;
	i8 v8210 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8210)();

	i8 v8211 = (i8)(intptr_t)(ws+3496);
	i8 v8212 = *(i8*)(intptr_t)v8211;
	i8 v8213 = (0U+v8212)+(i8)(+80);
	i1 v8214 = *(i1*)(intptr_t)v8213;
	*(i1*)(intptr_t)(ws+3504) = v8214;
	i8 v8215 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8215)();

	i8 v8216 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+3728) = v8216;
	i8 v8217 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8217)();

	i8 v8218 = (i8)(intptr_t)(ws+88);
	i8 v8219 = *(i8*)(intptr_t)v8218;
	i8 v8220 = (0U+v8219)+(i8)(+40);
	i1 v8221 = *(i1*)(intptr_t)v8220;
	*(i1*)(intptr_t)(ws+3504) = v8221;
	i8 v8222 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8222)();

	i8 v8223 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8223)();

c01_06a9:;

c01_06a5:;

}
	void f203_EmitterReferenceSubroutine(void);
	void f37_Free(void);

// i_end_call workspace at ws+3496 length ws+8
void f296_i_end_call(void) {

	i8 v8224 = (i8)(intptr_t)(ws+48);
	i8 v8225 = *(i8*)(intptr_t)v8224;
	*(i8*)(intptr_t)(ws+3504) = v8225;
	i8 v8226 = (i8)(intptr_t)(ws+88);
	i8 v8227 = *(i8*)(intptr_t)v8226;
	i8 v8228 = (0U+v8227)+(i8)(+8);
	i8 v8229 = *(i8*)(intptr_t)v8228;
	*(i8*)(intptr_t)(ws+3512) = v8229;
	i8 v8230 = (i8)(intptr_t)(f203_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v8230)();

	i8 v8231 = (i8)(intptr_t)(ws+88);
	i8 v8232 = *(i8*)(intptr_t)v8231;
	i8 v8233 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8233 = v8232;

	i8 v8234 = (i8)(intptr_t)(ws+3496);
	i8 v8235 = *(i8*)(intptr_t)v8234;
	i8 v8236 = (0U+v8235)+(i8)(+16);
	i8 v8237 = *(i8*)(intptr_t)v8236;
	i8 v8238 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v8238 = v8237;

	i8 v8239 = (i8)(intptr_t)(ws+3496);
	i8 v8240 = *(i8*)(intptr_t)v8239;
	*(i8*)(intptr_t)(ws+3712) = v8240;
	i8 v8241 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8241)();

}
	void f75_StartError(void);
const i1 c01_s0124[] = { 0x61,0x74,0x74,0x65,0x6d,0x70,0x74,0x20,0x74,0x6f,0x20,0x72,0x65,0x64,0x65,0x66,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// SymbolRedeclarationError workspace at ws+3400 length ws+0
void f297_SymbolRedeclarationError(void) {

	i8 v8242 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8242)();

	i8 v8243 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+3728) = v8243;
	i8 v8244 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8244)();

	i8 v8245 = (i8)(intptr_t)(ws+80);
	i8 v8246 = *(i8*)(intptr_t)v8245;
	i8 v8247 = (0U+v8246)+(i8)(+32);
	i8 v8248 = *(i8*)(intptr_t)v8247;
	i8 v8249 = (0U+v8248)+(i8)(+8);
	i8 v8250 = *(i8*)(intptr_t)v8249;
	*(i8*)(intptr_t)(ws+3728) = v8250;
	i8 v8251 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8251)();

	i8 v8252 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8252)();

}
	void f75_StartError(void);
const i1 c01_s0125[] = { 0x77,0x72,0x6f,0x6e,0x67,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x66,0x20,0x65,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x73,0x20,0x69,0x6e,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x66,0x6f,0x72,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// WrongNumberOfElementsError workspace at ws+3472 length ws+0
void f298_WrongNumberOfElementsError(void) {

	i8 v8253 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8253)();

	i8 v8254 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+3728) = v8254;
	i8 v8255 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8255)();

	i8 v8256 = (i8)(intptr_t)(ws+80);
	i8 v8257 = *(i8*)(intptr_t)v8256;
	i8 v8258 = (0U+v8257)+(i8)(+32);
	i8 v8259 = *(i8*)(intptr_t)v8258;
	i8 v8260 = (0U+v8259)+(i8)(+8);
	i8 v8261 = *(i8*)(intptr_t)v8260;
	*(i8*)(intptr_t)(ws+3728) = v8261;
	i8 v8262 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8262)();

	i8 v8263 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8263)();

}
	void f228_IsArray(void);
	void f241_ArchAlignUp(void);
	void f243_ArchGuessIntType(void);
	void f298_WrongNumberOfElementsError(void);
	void f298_WrongNumberOfElementsError(void);

// CheckEndOfInitialiser workspace at ws+3400 length ws+16
void f299_CheckEndOfInitialiser(void) {

	i8 v8264 = (i8)(intptr_t)(ws+80);
	i8 v8265 = *(i8*)(intptr_t)v8264;
	*(i8*)(intptr_t)(ws+3504) = v8265;
	i8 v8266 = (i8)(intptr_t)(f228_IsArray);

	((void(*)(void))(intptr_t)v8266)();

	i1 v8267 = *(i1*)(intptr_t)(ws+3512);
	i8 v8268 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8268 = v8267;

	i8 v8269 = (i8)(intptr_t)(ws+3400);
	i1 v8270 = *(i1*)(intptr_t)v8269;
	i1 v8271 = (i1)+0;
	if (v8270==v8271) goto c01_06ae; else goto c01_06ad;

c01_06ad:;

	i8 v8272 = (i8)(intptr_t)(ws+80);
	i8 v8273 = *(i8*)(intptr_t)v8272;
	i8 v8274 = *(i8*)(intptr_t)v8273;
	i8 v8275 = (0U+v8274)+(i8)(+50);
	i2 v8276 = *(i2*)(intptr_t)v8275;
	i8 v8277 = (i8)(intptr_t)(ws+3402);
	*(i2*)(intptr_t)v8277 = v8276;

	i8 v8278 = (i8)(intptr_t)(ws+1568);
	i2 v8279 = *(i2*)(intptr_t)v8278;
	*(i2*)(intptr_t)(ws+3568) = v8279;
	i8 v8280 = (i8)(intptr_t)(ws+80);
	i8 v8281 = *(i8*)(intptr_t)v8280;
	i8 v8282 = *(i8*)(intptr_t)v8281;
	i8 v8283 = (0U+v8282)+(i8)(+53);
	i1 v8284 = *(i1*)(intptr_t)v8283;
	*(i1*)(intptr_t)(ws+3570) = v8284;
	i8 v8285 = (i8)(intptr_t)(f241_ArchAlignUp);

	((void(*)(void))(intptr_t)v8285)();

	i2 v8286 = *(i2*)(intptr_t)(ws+3572);
	i8 v8287 = (i8)(intptr_t)(ws+3404);
	*(i2*)(intptr_t)v8287 = v8286;

	i8 v8288 = (i8)(intptr_t)(ws+3404);
	i2 v8289 = *(i2*)(intptr_t)v8288;
	i8 v8290 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8290 = v8289;

	i8 v8291 = (i8)(intptr_t)(ws+80);
	i8 v8292 = *(i8*)(intptr_t)v8291;
	i8 v8293 = (0U+v8292)+(i8)(+48);
	i2 v8294 = *(i2*)(intptr_t)v8293;
	i2 v8295 = (i2)+0;
	if (v8294==v8295) goto c01_06b2; else goto c01_06b3;

c01_06b2:;

	i8 v8296 = (i8)(intptr_t)(ws+1568);
	i2 v8297 = *(i2*)(intptr_t)v8296;
	i8 v8298 = (i8)(intptr_t)(ws+80);
	i8 v8299 = *(i8*)(intptr_t)v8298;
	i8 v8300 = (0U+v8299)+(i8)(+48);
	*(i2*)(intptr_t)v8300 = v8297;

	i8 v8301 = (i8)(intptr_t)(ws+1568);
	i2 v8302 = *(i2*)(intptr_t)v8301;
	i8 v8303 = (i8)(intptr_t)(ws+3402);
	i2 v8304 = *(i2*)(intptr_t)v8303;
	i2 v8305 = (0U+v8302)/v8304;
	i8 v8306 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v8306 = v8305;

	i8 v8307 = (i8)(intptr_t)(ws+3406);
	i2 v8308 = *(i2*)(intptr_t)v8307;
	i8 v8309 = (i8)(intptr_t)(ws+80);
	i8 v8310 = *(i8*)(intptr_t)v8309;
	i8 v8311 = (0U+v8310)+(i8)(+8);
	*(i2*)(intptr_t)v8311 = v8308;

	i4 v8312 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v8312;
	i8 v8313 = (i8)(intptr_t)(ws+3406);
	i2 v8314 = *(i2*)(intptr_t)v8313;
	i2 v8315 = (0U+v8314)+(i2)(-1);
	i4 v8316 = v8315;
	*(i4*)(intptr_t)(ws+3460) = v8316;
	i8 v8317 = (i8)(intptr_t)(f243_ArchGuessIntType);

	((void(*)(void))(intptr_t)v8317)();

	i8 v8318 = *(i8*)(intptr_t)(ws+3464);
	i8 v8319 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8319 = v8318;

	i8 v8320 = (i8)(intptr_t)(ws+3408);
	i8 v8321 = *(i8*)(intptr_t)v8320;
	i8 v8322 = (i8)(intptr_t)(ws+80);
	i8 v8323 = *(i8*)(intptr_t)v8322;
	i8 v8324 = (0U+v8323)+(i8)(+16);
	*(i8*)(intptr_t)v8324 = v8321;

c01_06b3:;

c01_06af:;

	i8 v8325 = (i8)(intptr_t)(ws+1568);
	i2 v8326 = *(i2*)(intptr_t)v8325;
	i8 v8327 = (i8)(intptr_t)(ws+80);
	i8 v8328 = *(i8*)(intptr_t)v8327;
	i8 v8329 = (0U+v8328)+(i8)(+48);
	i2 v8330 = *(i2*)(intptr_t)v8329;
	if (v8326==v8330) goto c01_06b8; else goto c01_06b7;

c01_06b7:;

	i8 v8331 = (i8)(intptr_t)(f298_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8331)();

c01_06b8:;

c01_06b4:;

	goto c01_06aa;

c01_06ae:;

	i8 v8332 = (i8)(intptr_t)(ws+1560);
	i8 v8333 = *(i8*)(intptr_t)v8332;
	i8 v8334 = (i8)+0;
	if (v8333==v8334) goto c01_06bd; else goto c01_06bc;

c01_06bc:;

	i8 v8335 = (i8)(intptr_t)(f298_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8335)();

c01_06bd:;

c01_06b9:;

c01_06aa:;

}
	void f228_IsArray(void);

// GetInitedMember workspace at ws+3472 length ws+17
void f300_GetInitedMember(void) {

	i8 v8336 = (i8)+0;
	i8 v8337 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8337 = v8336;

	i8 v8338 = (i8)(intptr_t)(ws+80);
	i8 v8339 = *(i8*)(intptr_t)v8338;
	*(i8*)(intptr_t)(ws+3504) = v8339;
	i8 v8340 = (i8)(intptr_t)(f228_IsArray);

	((void(*)(void))(intptr_t)v8340)();

	i1 v8341 = *(i1*)(intptr_t)(ws+3512);
	i8 v8342 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v8342 = v8341;

	i8 v8343 = (i8)(intptr_t)(ws+3488);
	i1 v8344 = *(i1*)(intptr_t)v8343;
	i1 v8345 = (i1)+0;
	if (v8344==v8345) goto c01_06c2; else goto c01_06c1;

c01_06c1:;

	i8 v8346 = (i8)(intptr_t)(ws+80);
	i8 v8347 = *(i8*)(intptr_t)v8346;
	i8 v8348 = *(i8*)(intptr_t)v8347;
	i8 v8349 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8349 = v8348;

	goto c01_06be;

c01_06c2:;

	i8 v8350 = (i8)(intptr_t)(ws+1560);
	i8 v8351 = *(i8*)(intptr_t)v8350;
	i8 v8352 = (i8)+0;
	if (v8351==v8352) goto c01_06c6; else goto c01_06c7;

c01_06c6:;

	i8 v8353 = (i8)+0;
	i8 v8354 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8354 = v8353;

	return;

c01_06c7:;

c01_06c3:;

	i8 v8355 = (i8)(intptr_t)(ws+1560);
	i8 v8356 = *(i8*)(intptr_t)v8355;
	i8 v8357 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8357 = v8356;

	i8 v8358 = (i8)(intptr_t)(ws+1560);
	i8 v8359 = *(i8*)(intptr_t)v8358;
	i8 v8360 = *(i8*)(intptr_t)v8359;
	i8 v8361 = *(i8*)(intptr_t)v8360;
	i8 v8362 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8362 = v8361;

	i8 v8363 = (i8)(intptr_t)(ws+1560);
	i8 v8364 = *(i8*)(intptr_t)v8363;
	i8 v8365 = (0U+v8364)+(i8)(+24);
	i8 v8366 = *(i8*)(intptr_t)v8365;
	i8 v8367 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v8367 = v8366;

c01_06be:;

}
	void f241_ArchAlignUp(void);
const i1 c01_s0126[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
const i1 c01_s0127[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f119_MidInit(void);
	void f259_Generate(void);

// AlignTo workspace at ws+3472 length ws+16
void f301_AlignTo(void) {

	i8 v8368 = (i8)(intptr_t)(ws+1570);
	i2 v8369 = *(i2*)(intptr_t)v8368;
	*(i2*)(intptr_t)(ws+3568) = v8369;
	i8 v8370 = (i8)(intptr_t)(ws+3472);
	i1 v8371 = *(i1*)(intptr_t)v8370;
	*(i1*)(intptr_t)(ws+3570) = v8371;
	i8 v8372 = (i8)(intptr_t)(f241_ArchAlignUp);

	((void(*)(void))(intptr_t)v8372)();

	i2 v8373 = *(i2*)(intptr_t)(ws+3572);
	i8 v8374 = (i8)(intptr_t)(ws+3474);
	*(i2*)(intptr_t)v8374 = v8373;

	i8 v8375 = (i8)(intptr_t)(ws+3474);
	i2 v8376 = *(i2*)(intptr_t)v8375;
	i8 v8377 = (i8)(intptr_t)(ws+3476);
	*(i2*)(intptr_t)v8377 = v8376;

	i8 v8378 = (i8)(intptr_t)(ws+3476);
	i2 v8379 = *(i2*)(intptr_t)v8378;
	i8 v8380 = (i8)(intptr_t)(ws+1570);
	i2 v8381 = *(i2*)(intptr_t)v8380;
	if (v8379<v8381) goto c01_06cb; else goto c01_06cc;

c01_06cb:;

	i8 v8382 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+3680) = v8382;
	i8 v8383 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8383)();

c01_06cc:;

c01_06c8:;

c01_06cd:;

	i8 v8384 = (i8)(intptr_t)(ws+1570);
	i2 v8385 = *(i2*)(intptr_t)v8384;
	i8 v8386 = (i8)(intptr_t)(ws+3476);
	i2 v8387 = *(i2*)(intptr_t)v8386;
	if (v8385==v8387) goto c01_06d2; else goto c01_06d1;

c01_06d1:;

	i8 v8388 = (i8)(intptr_t)(ws+1568);
	i2 v8389 = *(i2*)(intptr_t)v8388;
	i2 v8390 = (i2)+65535;
	if (v8389==v8390) goto c01_06d6; else goto c01_06d7;

c01_06d6:;

	i8 v8391 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+3680) = v8391;
	i8 v8392 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8392)();

c01_06d7:;

c01_06d3:;

	i1 v8393 = (i1)+1;
	*(i1*)(intptr_t)(ws+3488) = v8393;
	i4 v8394 = (i4)+0;
	*(i4*)(intptr_t)(ws+3492) = v8394;
	i8 v8395 = (i8)(intptr_t)(f119_MidInit);

	((void(*)(void))(intptr_t)v8395)();

	i8 v8396 = *(i8*)(intptr_t)(ws+3496);
	i8 v8397 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8397 = v8396;

	i8 v8398 = (i8)(intptr_t)(ws+3480);
	i8 v8399 = *(i8*)(intptr_t)v8398;
	*(i8*)(intptr_t)(ws+3496) = v8399;
	i8 v8400 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8400)();

	i8 v8401 = (i8)(intptr_t)(ws+1568);
	i2 v8402 = *(i2*)(intptr_t)v8401;
	i2 v8403 = (0U+v8402)+(i2)(+1);
	i8 v8404 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8404 = v8403;

	i8 v8405 = (i8)(intptr_t)(ws+1570);
	i2 v8406 = *(i2*)(intptr_t)v8405;
	i2 v8407 = (0U+v8406)+(i2)(+1);
	i8 v8408 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v8408 = v8407;

	goto c01_06cd;

c01_06d2:;

}
const i1 c01_s0128[] = { 0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6f,0x72,0x64,0x65,0x72,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x61,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// CheckForOverlaps workspace at ws+3472 length ws+8
void f302_CheckForOverlaps(void) {

	i8 v8409 = (i8)(intptr_t)(ws+3472);
	i8 v8410 = *(i8*)(intptr_t)v8409;
	i8 v8411 = (i8)+0;
	if (v8410==v8411) goto c01_06db; else goto c01_06dc;

c01_06db:;

	return;

c01_06dc:;

c01_06d8:;

	i8 v8412 = (i8)(intptr_t)(ws+3472);
	i8 v8413 = *(i8*)(intptr_t)v8412;
	i8 v8414 = *(i8*)(intptr_t)v8413;
	i8 v8415 = (0U+v8414)+(i8)(+24);
	i2 v8416 = *(i2*)(intptr_t)v8415;
	i8 v8417 = (i8)(intptr_t)(ws+1568);
	i2 v8418 = *(i2*)(intptr_t)v8417;
	if (v8416<v8418) goto c01_06e0; else goto c01_06e1;

c01_06e0:;

	i8 v8419 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+3680) = v8419;
	i8 v8420 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8420)();

c01_06e1:;

c01_06dd:;

}
	void f300_GetInitedMember(void);
	void f298_WrongNumberOfElementsError(void);
	void f301_AlignTo(void);
	void f302_CheckForOverlaps(void);

// GetInitedMemberChecked workspace at ws+3456 length ws+16
void f303_GetInitedMemberChecked(void) {

	i8 v8421 = (i8)(intptr_t)(f300_GetInitedMember);

	((void(*)(void))(intptr_t)v8421)();

	i8 v8422 = *(i8*)(intptr_t)(ws+3480);
	i8 v8423 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8423 = v8422;

	i8 v8424 = *(i8*)(intptr_t)(ws+3472);
	i8 v8425 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8425 = v8424;

	i8 v8426 = (i8)(intptr_t)(ws+3464);
	i8 v8427 = *(i8*)(intptr_t)v8426;
	i8 v8428 = (i8)+0;
	if (v8427==v8428) goto c01_06e5; else goto c01_06e6;

c01_06e5:;

	i8 v8429 = (i8)(intptr_t)(f298_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8429)();

c01_06e6:;

c01_06e2:;

	i8 v8430 = (i8)(intptr_t)(ws+3464);
	i8 v8431 = *(i8*)(intptr_t)v8430;
	i8 v8432 = (0U+v8431)+(i8)(+53);
	i1 v8433 = *(i1*)(intptr_t)v8432;
	*(i1*)(intptr_t)(ws+3472) = v8433;
	i8 v8434 = (i8)(intptr_t)(f301_AlignTo);

	((void(*)(void))(intptr_t)v8434)();

	i8 v8435 = (i8)(intptr_t)(ws+3456);
	i8 v8436 = *(i8*)(intptr_t)v8435;
	*(i8*)(intptr_t)(ws+3472) = v8436;
	i8 v8437 = (i8)(intptr_t)(f302_CheckForOverlaps);

	((void(*)(void))(intptr_t)v8437)();

}
static data f2___main_s06e7[] = {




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
static data f2___main_s06e8[] = {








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
static data f2___main_s06e9[] = {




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
static data f2___main_s06ea[] = {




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
static data f2___main_s06eb[] = {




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
const i1 c01_s0129[] = { 0x24,0 };
const i1 c01_s012a[] = { 0x41,0x53,0x4d,0 };
const i1 c01_s012b[] = { 0x41,0x53,0x53,0x49,0x47,0x4e,0 };
const i1 c01_s012c[] = { 0x42,0x52,0x45,0x41,0x4b,0 };
const i1 c01_s012d[] = { 0x43,0x4c,0x4f,0x53,0x45,0x50,0x41,0x52,0x45,0x4e,0 };
const i1 c01_s012e[] = { 0x43,0x4c,0x4f,0x53,0x45,0x53,0x51,0 };
const i1 c01_s012f[] = { 0x43,0x4f,0x4c,0x4f,0x4e,0 };
const i1 c01_s0130[] = { 0x43,0x4f,0x4e,0x53,0x54,0 };
const i1 c01_s0131[] = { 0x44,0x4f,0x54,0 };
const i1 c01_s0132[] = { 0x45,0x4c,0x53,0x45,0 };
const i1 c01_s0133[] = { 0x45,0x4e,0x44,0 };
const i1 c01_s0134[] = { 0x45,0x58,0x54,0x45,0x52,0x4e,0 };
const i1 c01_s0135[] = { 0x49,0x46,0 };
const i1 c01_s0136[] = { 0x4c,0x4f,0x4f,0x50,0 };
const i1 c01_s0137[] = { 0x4d,0x49,0x4e,0x55,0x53,0 };
const i1 c01_s0138[] = { 0x4e,0x4f,0x54,0 };
const i1 c01_s0139[] = { 0x4f,0x50,0x45,0x4e,0x50,0x41,0x52,0x45,0x4e,0 };
const i1 c01_s013a[] = { 0x4f,0x50,0x45,0x4e,0x53,0x51,0 };
const i1 c01_s013b[] = { 0x50,0x45,0x52,0x43,0x45,0x4e,0x54,0 };
const i1 c01_s013c[] = { 0x50,0x4c,0x55,0x53,0 };
const i1 c01_s013d[] = { 0x52,0x45,0x43,0x4f,0x52,0x44,0 };
const i1 c01_s013e[] = { 0x52,0x45,0x54,0x55,0x52,0x4e,0 };
const i1 c01_s013f[] = { 0x53,0x45,0x4d,0x49,0x43,0x4f,0x4c,0x4f,0x4e,0 };
const i1 c01_s0140[] = { 0x53,0x4c,0x41,0x53,0x48,0 };
const i1 c01_s0141[] = { 0x53,0x54,0x41,0x52,0 };
const i1 c01_s0142[] = { 0x53,0x55,0x42,0 };
const i1 c01_s0143[] = { 0x54,0x48,0x45,0x4e,0 };
const i1 c01_s0144[] = { 0x54,0x49,0x4c,0x44,0x45,0 };
const i1 c01_s0145[] = { 0x56,0x41,0x52,0 };
const i1 c01_s0146[] = { 0x57,0x48,0x49,0x4c,0x45,0 };
const i1 c01_s0147[] = { 0x54,0x59,0x50,0x45,0 };
const i1 c01_s0148[] = { 0x4f,0x50,0x45,0x4e,0x42,0x52,0 };
const i1 c01_s0149[] = { 0x43,0x4c,0x4f,0x53,0x45,0x42,0x52,0 };
const i1 c01_s014a[] = { 0x49,0x44,0 };
const i1 c01_s014b[] = { 0x4e,0x55,0x4d,0x42,0x45,0x52,0 };
const i1 c01_s014c[] = { 0x41,0x54,0 };
const i1 c01_s014d[] = { 0x42,0x59,0x54,0x45,0x53,0x4f,0x46,0 };
const i1 c01_s014e[] = { 0x45,0x4c,0x53,0x45,0x49,0x46,0 };
const i1 c01_s014f[] = { 0x49,0x4e,0x54,0 };
const i1 c01_s0150[] = { 0x54,0x59,0x50,0x45,0x44,0x45,0x46,0 };
const i1 c01_s0151[] = { 0x53,0x49,0x5a,0x45,0x4f,0x46,0 };
const i1 c01_s0152[] = { 0x53,0x54,0x52,0x49,0x4e,0x47,0 };
const i1 c01_s0153[] = { 0x49,0x4d,0x50,0x4c,0 };
const i1 c01_s0154[] = { 0x44,0x45,0x43,0x4c,0 };
const i1 c01_s0155[] = { 0x49,0x4e,0x54,0x45,0x52,0x46,0x41,0x43,0x45,0 };
const i1 c01_s0156[] = { 0x4e,0x49,0x4c,0 };
const i1 c01_s0157[] = { 0x43,0x4f,0x4d,0x4d,0x41,0 };
const i1 c01_s0158[] = { 0x41,0x4e,0x44,0 };
const i1 c01_s0159[] = { 0x4f,0x52,0 };
const i1 c01_s015a[] = { 0x50,0x49,0x50,0x45,0 };
const i1 c01_s015b[] = { 0x43,0x41,0x52,0x45,0x54,0 };
const i1 c01_s015c[] = { 0x4c,0x54,0x4f,0x50,0 };
const i1 c01_s015d[] = { 0x4c,0x45,0x4f,0x50,0 };
const i1 c01_s015e[] = { 0x47,0x54,0x4f,0x50,0 };
const i1 c01_s015f[] = { 0x47,0x45,0x4f,0x50,0 };
const i1 c01_s0160[] = { 0x45,0x51,0x4f,0x50,0 };
const i1 c01_s0161[] = { 0x4e,0x45,0x4f,0x50,0 };
const i1 c01_s0162[] = { 0x4c,0x53,0x48,0x49,0x46,0x54,0 };
const i1 c01_s0163[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0 };
const i1 c01_s0164[] = { 0x41,0x53,0 };
const i1 c01_s0165[] = { 0x41,0x4d,0x50,0x45,0x52,0x53,0x41,0x4e,0x44,0 };
const i1 c01_s0166[] = { 0x4e,0x45,0x58,0x54,0 };
const i1 c01_s0167[] = { 0x50,0x52,0x45,0x56,0 };
const i1 c01_s0168[] = { 0x49,0x4e,0x44,0x45,0x58,0x4f,0x46,0 };
const i1 c01_s0169[] = { 0x43,0x4f,0x4e,0x54,0x49,0x4e,0x55,0x45,0 };
const i1 c01_s016a[] = { 0x43,0x41,0x53,0x45,0 };
const i1 c01_s016b[] = { 0x49,0x53,0 };
const i1 c01_s016c[] = { 0x57,0x48,0x45,0x4e,0 };
const i1 c01_s016d[] = { 0x41,0x4c,0x49,0x41,0x53,0 };
const i1 c01_s016e[] = { 0x49,0x4d,0x50,0x4c,0x45,0x4d,0x45,0x4e,0x54,0x53,0 };
static data f2___main_s06ec[] = {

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

	{ .ptr = (void*)c01_s016e },

};
const i1 c01_s016f[] = { 0x66,0x72,0x65,0x65,0x20,0x75,0x6e,0x75,0x73,0x65,0x64,0x20,0x73,0x74,0x72,0x69,0x6e,0x67,0x0a,0 };
	void f11_print(void);
	void f37_Free(void);

// token_destructor workspace at ws+3520 length ws+0
void f305_token_destructor(void) {

	i8 v8438 = (i8)(intptr_t)(ws+3504);
	i1 v8439 = *(i1*)(intptr_t)v8438;
	i1 v8440 = (i1)+41;
	if (v8439==v8440) goto c01_06f2; else goto c01_06f4;

c01_06f4:;

	i8 v8441 = (i8)(intptr_t)(ws+3504);
	i1 v8442 = *(i1*)(intptr_t)v8441;
	i1 v8443 = (i1)+33;
	if (v8442==v8443) goto c01_06f2; else goto c01_06f3;

c01_06f2:;

	i8 v8444 = (i8)(intptr_t)c01_s016f;
	*(i8*)(intptr_t)(ws+3728) = v8444;
	i8 v8445 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8445)();

	i8 v8446 = (i8)(intptr_t)(ws+3512);
	i8 v8447 = *(i8*)(intptr_t)v8446;
	i8 v8448 = *(i8*)(intptr_t)v8447;
	*(i8*)(intptr_t)(ws+3712) = v8448;
	i8 v8449 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8449)();

c01_06f3:;

c01_06ed:;

}
	void f305_token_destructor(void);

// yy_destructor workspace at ws+3504 length ws+16
void f304_yy_destructor(void) {


	i8 v8450 = (i8)(intptr_t)(ws+3504);
	i1 v8451 = *(i1*)(intptr_t)v8450;
	i1 v8452 = (i1)+0;
	if (v8451==v8452) goto c01_06fb; else goto c01_06fc;

c01_06fc:;

	i8 v8453 = (i8)(intptr_t)(ws+3504);
	i1 v8454 = *(i1*)(intptr_t)v8453;
	i1 v8455 = (i1)+70;
	if (v8454<v8455) goto c01_06fa; else goto c01_06fb;

c01_06fa:;

	i8 v8456 = (i8)(intptr_t)(f305_token_destructor);

	((void(*)(void))(intptr_t)v8456)();

c01_06fb:;

c01_06f5:;

}
	void f304_yy_destructor(void);

// yy_pop_parser_stack workspace at ws+3392 length ws+0
void f306_yy_pop_parser_stack(void) {

	i8 v8457 = (i8)(intptr_t)(ws+1576);
	i8 v8458 = *(i8*)(intptr_t)v8457;
	i8 v8459 = (0U+v8458)+(i8)(-16);
	i8 v8460 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8460 = v8459;

	i8 v8461 = (i8)(intptr_t)(ws+1576);
	i8 v8462 = *(i8*)(intptr_t)v8461;
	i8 v8463 = (0U+v8462)+(i8)(+2);
	i1 v8464 = *(i1*)(intptr_t)v8463;
	*(i1*)(intptr_t)(ws+3504) = v8464;
	i8 v8465 = (i8)(intptr_t)(ws+1576);
	i8 v8466 = *(i8*)(intptr_t)v8465;
	i8 v8467 = (0U+v8466)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3512) = v8467;
	i8 v8468 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8468)();

}
	void f306_yy_pop_parser_stack(void);

// yy_pop_all_parser_stack workspace at ws+3392 length ws+0
void f307_yy_pop_all_parser_stack(void) {

c01_06fd:;

	i8 v8469 = (i8)(intptr_t)(ws+1576);
	i8 v8470 = *(i8*)(intptr_t)v8469;
	i8 v8471 = (i8)(intptr_t)(ws+1584);
	i8 v8472 = (i8)+16;
	i8 v8473 = (0U+v8472)*(i8)(+0);
	i8 v8474 = (0U+v8471)+v8473;
	if (v8470==v8474) goto c01_0702; else goto c01_0701;

c01_0701:;

	i8 v8475 = (i8)(intptr_t)(f306_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v8475)();

	goto c01_06fd;

c01_0702:;

}
	void f307_yy_pop_all_parser_stack(void);
	void f75_StartError(void);
const i1 c01_s0170[] = { 0x70,0x61,0x72,0x73,0x65,0x72,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f11_print(void);
	void f76_EndError(void);

// yy_stack_overflow workspace at ws+3392 length ws+0
void f308_yy_stack_overflow(void) {

	i8 v8476 = (i8)(intptr_t)(f307_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v8476)();

	i8 v8477 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8477)();

	i8 v8478 = (i8)(intptr_t)c01_s0170;
	*(i8*)(intptr_t)(ws+3728) = v8478;
	i8 v8479 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8479)();

	i8 v8480 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8480)();

}
static data f2___main_s0703[] = {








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
static data f2___main_s0704[] = {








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
void f310_CopyMinor(void) {

	i8 v8503 = (i8)(intptr_t)(ws+3392);
	i8 v8504 = *(i8*)(intptr_t)v8503;
	*(i8*)(intptr_t)(ws+3584) = v8504;
	i8 v8505 = (i8)+8;
	*(i8*)(intptr_t)(ws+3592) = v8505;
	i8 v8506 = (i8)(intptr_t)(ws+3400);
	i8 v8507 = *(i8*)(intptr_t)v8506;
	*(i8*)(intptr_t)(ws+3600) = v8507;
	i8 v8508 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v8508)();

}
	void f308_yy_stack_overflow(void);
	void f310_CopyMinor(void);

// Reducer workspace at ws+3392 length ws+0
void f312_Reducer(void) {

}
	void f150_MidReturn(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);

// reduce_0 workspace at ws+3392 length ws+8
void f313_reduce_0(void) {

	i8 v8553 = (i8)(intptr_t)(f150_MidReturn);

	((void(*)(void))(intptr_t)v8553)();

	i8 v8554 = *(i8*)(intptr_t)(ws+3400);
	i8 v8555 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8555 = v8554;

	i8 v8556 = (i8)(intptr_t)(ws+3392);
	i8 v8557 = *(i8*)(intptr_t)v8556;
	*(i8*)(intptr_t)(ws+3496) = v8557;
	i8 v8558 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8558)();

	i1 v8559 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8559;
	i8 v8560 = (i8)(intptr_t)(ws+3312);
	i8 v8561 = (i8)+8;
	i8 v8562 = (0U+v8561)*(i8)(+0);
	i8 v8563 = (0U+v8560)+v8562;
	*(i8*)(intptr_t)(ws+3512) = v8563;
	i8 v8564 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8564)();

}
	void f262_InitVariable(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_1 workspace at ws+3392 length ws+0
void f314_reduce_1(void) {

	i8 v8565 = (i8)(intptr_t)(ws+48);
	i8 v8566 = *(i8*)(intptr_t)v8565;
	*(i8*)(intptr_t)(ws+3496) = v8566;
	i8 v8567 = (i8)(intptr_t)(ws+3312);
	i8 v8568 = (i8)+8;
	i8 v8569 = (0U+v8568)*(i8)(+3);
	i8 v8570 = (0U+v8567)+v8569;
	i8 v8571 = *(i8*)(intptr_t)v8570;
	*(i8*)(intptr_t)(ws+3504) = v8571;
	i8 v8572 = (i8)(intptr_t)(ws+3312);
	i8 v8573 = (i8)+8;
	i8 v8574 = (0U+v8573)*(i8)(+1);
	i8 v8575 = (0U+v8572)+v8574;
	i8 v8576 = *(i8*)(intptr_t)v8575;
	*(i8*)(intptr_t)(ws+3512) = v8576;
	i8 v8577 = (i8)(intptr_t)(f262_InitVariable);

	((void(*)(void))(intptr_t)v8577)();

	i1 v8578 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8578;
	i8 v8579 = (i8)(intptr_t)(ws+3312);
	i8 v8580 = (i8)+8;
	i8 v8581 = (0U+v8580)*(i8)(+2);
	i8 v8582 = (0U+v8579)+v8581;
	*(i8*)(intptr_t)(ws+3512) = v8582;
	i8 v8583 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8583)();

	i1 v8584 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8584;
	i8 v8585 = (i8)(intptr_t)(ws+3312);
	i8 v8586 = (i8)+8;
	i8 v8587 = (0U+v8586)*(i8)(+0);
	i8 v8588 = (0U+v8585)+v8587;
	*(i8*)(intptr_t)(ws+3512) = v8588;
	i8 v8589 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8589)();

}
	void f262_InitVariable(void);
	void f271_CheckExpressionType(void);
	void f135_MidAddress(void);
	void f157_MidDeref(void);
	void f115_MidStore(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_2 workspace at ws+3392 length ws+32
void f315_reduce_2(void) {

	i8 v8590 = (i8)(intptr_t)(ws+48);
	i8 v8591 = *(i8*)(intptr_t)v8590;
	*(i8*)(intptr_t)(ws+3496) = v8591;
	i8 v8592 = (i8)(intptr_t)(ws+3312);
	i8 v8593 = (i8)+8;
	i8 v8594 = (0U+v8593)*(i8)(+5);
	i8 v8595 = (0U+v8592)+v8594;
	i8 v8596 = *(i8*)(intptr_t)v8595;
	*(i8*)(intptr_t)(ws+3504) = v8596;
	i8 v8597 = (i8)(intptr_t)(ws+3312);
	i8 v8598 = (i8)+8;
	i8 v8599 = (0U+v8598)*(i8)(+3);
	i8 v8600 = (0U+v8597)+v8599;
	i8 v8601 = *(i8*)(intptr_t)v8600;
	*(i8*)(intptr_t)(ws+3512) = v8601;
	i8 v8602 = (i8)(intptr_t)(f262_InitVariable);

	((void(*)(void))(intptr_t)v8602)();

	i8 v8603 = (i8)(intptr_t)(ws+3312);
	i8 v8604 = (i8)+8;
	i8 v8605 = (0U+v8604)*(i8)(+1);
	i8 v8606 = (0U+v8603)+v8605;
	i8 v8607 = *(i8*)(intptr_t)v8606;
	*(i8*)(intptr_t)(ws+3504) = v8607;
	i8 v8608 = (i8)(intptr_t)(ws+3312);
	i8 v8609 = (i8)+8;
	i8 v8610 = (0U+v8609)*(i8)(+5);
	i8 v8611 = (0U+v8608)+v8610;
	i8 v8612 = *(i8*)(intptr_t)v8611;
	i8 v8613 = *(i8*)(intptr_t)v8612;
	i8 v8614 = *(i8*)(intptr_t)v8613;
	*(i8*)(intptr_t)(ws+3512) = v8614;
	i8 v8615 = (i8)(intptr_t)(f271_CheckExpressionType);

	((void(*)(void))(intptr_t)v8615)();

	i8 v8616 = (i8)(intptr_t)(ws+3312);
	i8 v8617 = (i8)+8;
	i8 v8618 = (0U+v8617)*(i8)(+1);
	i8 v8619 = (0U+v8616)+v8618;
	i8 v8620 = *(i8*)(intptr_t)v8619;
	i8 v8621 = (0U+v8620)+(i8)(+24);
	i8 v8622 = *(i8*)(intptr_t)v8621;
	i8 v8623 = (0U+v8622)+(i8)(+48);
	i2 v8624 = *(i2*)(intptr_t)v8623;
	i1 v8625 = v8624;
	i8 v8626 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v8626 = v8625;

	i8 v8627 = (i8)(intptr_t)(ws+3312);
	i8 v8628 = (i8)+8;
	i8 v8629 = (0U+v8628)*(i8)(+5);
	i8 v8630 = (0U+v8627)+v8629;
	i8 v8631 = *(i8*)(intptr_t)v8630;
	*(i8*)(intptr_t)(ws+3496) = v8631;
	i2 v8632 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8632;
	i8 v8633 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v8633)();

	i8 v8634 = *(i8*)(intptr_t)(ws+3512);
	i8 v8635 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8635 = v8634;

	i8 v8636 = (i8)(intptr_t)(ws+3392);
	i1 v8637 = *(i1*)(intptr_t)v8636;
	*(i1*)(intptr_t)(ws+3552) = v8637;
	i8 v8638 = (i8)(intptr_t)(ws+3400);
	i8 v8639 = *(i8*)(intptr_t)v8638;
	*(i8*)(intptr_t)(ws+3560) = v8639;
	i8 v8640 = (i8)(intptr_t)(f157_MidDeref);

	((void(*)(void))(intptr_t)v8640)();

	i8 v8641 = *(i8*)(intptr_t)(ws+3568);
	i8 v8642 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8642 = v8641;

	i8 v8643 = (i8)(intptr_t)(ws+3392);
	i1 v8644 = *(i1*)(intptr_t)v8643;
	*(i1*)(intptr_t)(ws+3496) = v8644;
	i8 v8645 = (i8)(intptr_t)(ws+3312);
	i8 v8646 = (i8)+8;
	i8 v8647 = (0U+v8646)*(i8)(+1);
	i8 v8648 = (0U+v8645)+v8647;
	i8 v8649 = *(i8*)(intptr_t)v8648;
	*(i8*)(intptr_t)(ws+3504) = v8649;
	i8 v8650 = (i8)(intptr_t)(ws+3408);
	i8 v8651 = *(i8*)(intptr_t)v8650;
	*(i8*)(intptr_t)(ws+3512) = v8651;
	i8 v8652 = (i8)(intptr_t)(f115_MidStore);

	((void(*)(void))(intptr_t)v8652)();

	i8 v8653 = *(i8*)(intptr_t)(ws+3520);
	i8 v8654 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8654 = v8653;

	i8 v8655 = (i8)(intptr_t)(ws+3416);
	i8 v8656 = *(i8*)(intptr_t)v8655;
	*(i8*)(intptr_t)(ws+3496) = v8656;
	i8 v8657 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8657)();

	i1 v8658 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8658;
	i8 v8659 = (i8)(intptr_t)(ws+3312);
	i8 v8660 = (i8)+8;
	i8 v8661 = (0U+v8660)*(i8)(+4);
	i8 v8662 = (0U+v8659)+v8661;
	*(i8*)(intptr_t)(ws+3512) = v8662;
	i8 v8663 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8663)();

	i1 v8664 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8664;
	i8 v8665 = (i8)(intptr_t)(ws+3312);
	i8 v8666 = (i8)+8;
	i8 v8667 = (0U+v8666)*(i8)(+2);
	i8 v8668 = (0U+v8665)+v8667;
	*(i8*)(intptr_t)(ws+3512) = v8668;
	i8 v8669 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8669)();

	i1 v8670 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8670;
	i8 v8671 = (i8)(intptr_t)(ws+3312);
	i8 v8672 = (i8)+8;
	i8 v8673 = (0U+v8672)*(i8)(+0);
	i8 v8674 = (0U+v8671)+v8673;
	*(i8*)(intptr_t)(ws+3512) = v8674;
	i8 v8675 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8675)();

}
const i1 c01_s0173[] = { 0x74,0x79,0x70,0x65,0x73,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x69,0x6e,0x66,0x65,0x72,0x72,0x65,0x64,0x20,0x66,0x6f,0x72,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f232_IsScalar(void);
const i1 c01_s0174[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f262_InitVariable(void);
	void f271_CheckExpressionType(void);
	void f135_MidAddress(void);
	void f157_MidDeref(void);
	void f115_MidStore(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_3 workspace at ws+3392 length ws+40
void f316_reduce_3(void) {

	i8 v8676 = (i8)(intptr_t)(ws+3312);
	i8 v8677 = (i8)+8;
	i8 v8678 = (0U+v8677)*(i8)(+1);
	i8 v8679 = (0U+v8676)+v8678;
	i8 v8680 = *(i8*)(intptr_t)v8679;
	i8 v8681 = (0U+v8680)+(i8)(+24);
	i8 v8682 = *(i8*)(intptr_t)v8681;
	i8 v8683 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8683 = v8682;

	i8 v8684 = (i8)(intptr_t)(ws+3392);
	i8 v8685 = *(i8*)(intptr_t)v8684;
	i8 v8686 = (i8)+0;
	if (v8685==v8686) goto c01_0713; else goto c01_0714;

c01_0713:;

	i8 v8687 = (i8)(intptr_t)c01_s0173;
	*(i8*)(intptr_t)(ws+3680) = v8687;
	i8 v8688 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8688)();

c01_0714:;

c01_0710:;

	i8 v8689 = (i8)(intptr_t)(ws+3392);
	i8 v8690 = *(i8*)(intptr_t)v8689;
	*(i8*)(intptr_t)(ws+3552) = v8690;
	i8 v8691 = (i8)(intptr_t)(f232_IsScalar);

	((void(*)(void))(intptr_t)v8691)();

	i1 v8692 = *(i1*)(intptr_t)(ws+3560);
	i8 v8693 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8693 = v8692;

	i8 v8694 = (i8)(intptr_t)(ws+3400);
	i1 v8695 = *(i1*)(intptr_t)v8694;
	i1 v8696 = (i1)+0;
	if (v8695==v8696) goto c01_0718; else goto c01_0719;

c01_0718:;

	i8 v8697 = (i8)(intptr_t)c01_s0174;
	*(i8*)(intptr_t)(ws+3680) = v8697;
	i8 v8698 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8698)();

c01_0719:;

c01_0715:;

	i8 v8699 = (i8)(intptr_t)(ws+48);
	i8 v8700 = *(i8*)(intptr_t)v8699;
	*(i8*)(intptr_t)(ws+3496) = v8700;
	i8 v8701 = (i8)(intptr_t)(ws+3312);
	i8 v8702 = (i8)+8;
	i8 v8703 = (0U+v8702)*(i8)(+3);
	i8 v8704 = (0U+v8701)+v8703;
	i8 v8705 = *(i8*)(intptr_t)v8704;
	*(i8*)(intptr_t)(ws+3504) = v8705;
	i8 v8706 = (i8)(intptr_t)(ws+3392);
	i8 v8707 = *(i8*)(intptr_t)v8706;
	*(i8*)(intptr_t)(ws+3512) = v8707;
	i8 v8708 = (i8)(intptr_t)(f262_InitVariable);

	((void(*)(void))(intptr_t)v8708)();

	i8 v8709 = (i8)(intptr_t)(ws+3312);
	i8 v8710 = (i8)+8;
	i8 v8711 = (0U+v8710)*(i8)(+1);
	i8 v8712 = (0U+v8709)+v8711;
	i8 v8713 = *(i8*)(intptr_t)v8712;
	*(i8*)(intptr_t)(ws+3504) = v8713;
	i8 v8714 = (i8)(intptr_t)(ws+3312);
	i8 v8715 = (i8)+8;
	i8 v8716 = (0U+v8715)*(i8)(+3);
	i8 v8717 = (0U+v8714)+v8716;
	i8 v8718 = *(i8*)(intptr_t)v8717;
	i8 v8719 = *(i8*)(intptr_t)v8718;
	i8 v8720 = *(i8*)(intptr_t)v8719;
	*(i8*)(intptr_t)(ws+3512) = v8720;
	i8 v8721 = (i8)(intptr_t)(f271_CheckExpressionType);

	((void(*)(void))(intptr_t)v8721)();

	i8 v8722 = (i8)(intptr_t)(ws+3312);
	i8 v8723 = (i8)+8;
	i8 v8724 = (0U+v8723)*(i8)(+1);
	i8 v8725 = (0U+v8722)+v8724;
	i8 v8726 = *(i8*)(intptr_t)v8725;
	i8 v8727 = (0U+v8726)+(i8)(+24);
	i8 v8728 = *(i8*)(intptr_t)v8727;
	i8 v8729 = (0U+v8728)+(i8)(+48);
	i2 v8730 = *(i2*)(intptr_t)v8729;
	i1 v8731 = v8730;
	i8 v8732 = (i8)(intptr_t)(ws+3401);
	*(i1*)(intptr_t)v8732 = v8731;

	i8 v8733 = (i8)(intptr_t)(ws+3312);
	i8 v8734 = (i8)+8;
	i8 v8735 = (0U+v8734)*(i8)(+3);
	i8 v8736 = (0U+v8733)+v8735;
	i8 v8737 = *(i8*)(intptr_t)v8736;
	*(i8*)(intptr_t)(ws+3496) = v8737;
	i2 v8738 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8738;
	i8 v8739 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v8739)();

	i8 v8740 = *(i8*)(intptr_t)(ws+3512);
	i8 v8741 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8741 = v8740;

	i8 v8742 = (i8)(intptr_t)(ws+3401);
	i1 v8743 = *(i1*)(intptr_t)v8742;
	*(i1*)(intptr_t)(ws+3552) = v8743;
	i8 v8744 = (i8)(intptr_t)(ws+3408);
	i8 v8745 = *(i8*)(intptr_t)v8744;
	*(i8*)(intptr_t)(ws+3560) = v8745;
	i8 v8746 = (i8)(intptr_t)(f157_MidDeref);

	((void(*)(void))(intptr_t)v8746)();

	i8 v8747 = *(i8*)(intptr_t)(ws+3568);
	i8 v8748 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8748 = v8747;

	i8 v8749 = (i8)(intptr_t)(ws+3401);
	i1 v8750 = *(i1*)(intptr_t)v8749;
	*(i1*)(intptr_t)(ws+3496) = v8750;
	i8 v8751 = (i8)(intptr_t)(ws+3312);
	i8 v8752 = (i8)+8;
	i8 v8753 = (0U+v8752)*(i8)(+1);
	i8 v8754 = (0U+v8751)+v8753;
	i8 v8755 = *(i8*)(intptr_t)v8754;
	*(i8*)(intptr_t)(ws+3504) = v8755;
	i8 v8756 = (i8)(intptr_t)(ws+3416);
	i8 v8757 = *(i8*)(intptr_t)v8756;
	*(i8*)(intptr_t)(ws+3512) = v8757;
	i8 v8758 = (i8)(intptr_t)(f115_MidStore);

	((void(*)(void))(intptr_t)v8758)();

	i8 v8759 = *(i8*)(intptr_t)(ws+3520);
	i8 v8760 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8760 = v8759;

	i8 v8761 = (i8)(intptr_t)(ws+3424);
	i8 v8762 = *(i8*)(intptr_t)v8761;
	*(i8*)(intptr_t)(ws+3496) = v8762;
	i8 v8763 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8763)();

	i1 v8764 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8764;
	i8 v8765 = (i8)(intptr_t)(ws+3312);
	i8 v8766 = (i8)+8;
	i8 v8767 = (0U+v8766)*(i8)(+2);
	i8 v8768 = (0U+v8765)+v8767;
	*(i8*)(intptr_t)(ws+3512) = v8768;
	i8 v8769 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8769)();

	i1 v8770 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8770;
	i8 v8771 = (i8)(intptr_t)(ws+3312);
	i8 v8772 = (i8)+8;
	i8 v8773 = (0U+v8772)*(i8)(+0);
	i8 v8774 = (0U+v8771)+v8773;
	*(i8*)(intptr_t)(ws+3512) = v8774;
	i8 v8775 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8775)();

}
	void f235_UndoLValue(void);
	void f271_CheckExpressionType(void);
	void f157_MidDeref(void);
	void f115_MidStore(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_4 workspace at ws+3392 length ws+48
void f317_reduce_4(void) {

	i8 v8776 = (i8)(intptr_t)(ws+3312);
	i8 v8777 = (i8)+8;
	i8 v8778 = (0U+v8777)*(i8)(+3);
	i8 v8779 = (0U+v8776)+v8778;
	i8 v8780 = *(i8*)(intptr_t)v8779;
	i8 v8781 = (0U+v8780)+(i8)(+24);
	i8 v8782 = *(i8*)(intptr_t)v8781;
	i8 v8783 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8783 = v8782;

	i8 v8784 = (i8)(intptr_t)(ws+3312);
	i8 v8785 = (i8)+8;
	i8 v8786 = (0U+v8785)*(i8)(+3);
	i8 v8787 = (0U+v8784)+v8786;
	i8 v8788 = *(i8*)(intptr_t)v8787;
	*(i8*)(intptr_t)(ws+3440) = v8788;
	i8 v8789 = (i8)(intptr_t)(f235_UndoLValue);

	((void(*)(void))(intptr_t)v8789)();

	i8 v8790 = *(i8*)(intptr_t)(ws+3448);
	i8 v8791 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8791 = v8790;

	i8 v8792 = (i8)(intptr_t)(ws+3400);
	i8 v8793 = *(i8*)(intptr_t)v8792;
	i8 v8794 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8794 = v8793;

	i8 v8795 = (i8)(intptr_t)(ws+3312);
	i8 v8796 = (i8)+8;
	i8 v8797 = (0U+v8796)*(i8)(+1);
	i8 v8798 = (0U+v8795)+v8797;
	i8 v8799 = *(i8*)(intptr_t)v8798;
	*(i8*)(intptr_t)(ws+3504) = v8799;
	i8 v8800 = (i8)(intptr_t)(ws+3392);
	i8 v8801 = *(i8*)(intptr_t)v8800;
	*(i8*)(intptr_t)(ws+3512) = v8801;
	i8 v8802 = (i8)(intptr_t)(f271_CheckExpressionType);

	((void(*)(void))(intptr_t)v8802)();

	i8 v8803 = (i8)(intptr_t)(ws+3392);
	i8 v8804 = *(i8*)(intptr_t)v8803;
	i8 v8805 = (0U+v8804)+(i8)(+48);
	i2 v8806 = *(i2*)(intptr_t)v8805;
	i1 v8807 = v8806;
	i8 v8808 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v8808 = v8807;

	i8 v8809 = (i8)(intptr_t)(ws+3416);
	i1 v8810 = *(i1*)(intptr_t)v8809;
	*(i1*)(intptr_t)(ws+3552) = v8810;
	i8 v8811 = (i8)(intptr_t)(ws+3408);
	i8 v8812 = *(i8*)(intptr_t)v8811;
	*(i8*)(intptr_t)(ws+3560) = v8812;
	i8 v8813 = (i8)(intptr_t)(f157_MidDeref);

	((void(*)(void))(intptr_t)v8813)();

	i8 v8814 = *(i8*)(intptr_t)(ws+3568);
	i8 v8815 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8815 = v8814;

	i8 v8816 = (i8)(intptr_t)(ws+3416);
	i1 v8817 = *(i1*)(intptr_t)v8816;
	*(i1*)(intptr_t)(ws+3496) = v8817;
	i8 v8818 = (i8)(intptr_t)(ws+3312);
	i8 v8819 = (i8)+8;
	i8 v8820 = (0U+v8819)*(i8)(+1);
	i8 v8821 = (0U+v8818)+v8820;
	i8 v8822 = *(i8*)(intptr_t)v8821;
	*(i8*)(intptr_t)(ws+3504) = v8822;
	i8 v8823 = (i8)(intptr_t)(ws+3424);
	i8 v8824 = *(i8*)(intptr_t)v8823;
	*(i8*)(intptr_t)(ws+3512) = v8824;
	i8 v8825 = (i8)(intptr_t)(f115_MidStore);

	((void(*)(void))(intptr_t)v8825)();

	i8 v8826 = *(i8*)(intptr_t)(ws+3520);
	i8 v8827 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8827 = v8826;

	i8 v8828 = (i8)(intptr_t)(ws+3432);
	i8 v8829 = *(i8*)(intptr_t)v8828;
	*(i8*)(intptr_t)(ws+3496) = v8829;
	i8 v8830 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8830)();

	i1 v8831 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8831;
	i8 v8832 = (i8)(intptr_t)(ws+3312);
	i8 v8833 = (i8)+8;
	i8 v8834 = (0U+v8833)*(i8)(+2);
	i8 v8835 = (0U+v8832)+v8834;
	*(i8*)(intptr_t)(ws+3512) = v8835;
	i8 v8836 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8836)();

	i1 v8837 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8837;
	i8 v8838 = (i8)(intptr_t)(ws+3312);
	i8 v8839 = (i8)+8;
	i8 v8840 = (0U+v8839)*(i8)(+0);
	i8 v8841 = (0U+v8838)+v8840;
	*(i8*)(intptr_t)(ws+3512) = v8841;
	i8 v8842 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8842)();

}
	void f289_TerminateNormalLoop(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_5 workspace at ws+3392 length ws+0
void f318_reduce_5(void) {

	i8 v8843 = (i8)(intptr_t)(ws+3312);
	i8 v8844 = (i8)+8;
	i8 v8845 = (0U+v8844)*(i8)(+3);
	i8 v8846 = (0U+v8843)+v8845;
	i8 v8847 = *(i8*)(intptr_t)v8846;
	*(i8*)(intptr_t)(ws+3392) = v8847;
	i8 v8848 = (i8)(intptr_t)(f289_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v8848)();

	i1 v8849 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v8849;
	i8 v8850 = (i8)(intptr_t)(ws+3312);
	i8 v8851 = (i8)+8;
	i8 v8852 = (0U+v8851)*(i8)(+1);
	i8 v8853 = (0U+v8850)+v8852;
	*(i8*)(intptr_t)(ws+3512) = v8853;
	i8 v8854 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8854)();

	i1 v8855 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v8855;
	i8 v8856 = (i8)(intptr_t)(ws+3312);
	i8 v8857 = (i8)+8;
	i8 v8858 = (0U+v8857)*(i8)(+0);
	i8 v8859 = (0U+v8856)+v8858;
	*(i8*)(intptr_t)(ws+3512) = v8859;
	i8 v8860 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8860)();

}
	void f288_BeginNormalLoop(void);
	void f122_MidLabel(void);
	void f259_Generate(void);

// reduce_6 workspace at ws+3392 length ws+16
void f319_reduce_6(void) {

	i8 v8861 = (i8)(intptr_t)(f288_BeginNormalLoop);

	((void(*)(void))(intptr_t)v8861)();

	i8 v8862 = *(i8*)(intptr_t)(ws+3408);
	i8 v8863 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8863 = v8862;

	i8 v8864 = (i8)(intptr_t)(ws+3392);
	i8 v8865 = *(i8*)(intptr_t)v8864;
	i8 v8866 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8866 = v8865;

	i8 v8867 = (i8)(intptr_t)(ws+62);
	i2 v8868 = *(i2*)(intptr_t)v8867;
	*(i2*)(intptr_t)(ws+3480) = v8868;
	i8 v8869 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v8869)();

	i8 v8870 = *(i8*)(intptr_t)(ws+3488);
	i8 v8871 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8871 = v8870;

	i8 v8872 = (i8)(intptr_t)(ws+3400);
	i8 v8873 = *(i8*)(intptr_t)v8872;
	*(i8*)(intptr_t)(ws+3496) = v8873;
	i8 v8874 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8874)();

}
	void f289_TerminateNormalLoop(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_7 workspace at ws+3392 length ws+0
void f320_reduce_7(void) {

	i8 v8875 = (i8)(intptr_t)(ws+3312);
	i8 v8876 = (i8)+8;
	i8 v8877 = (0U+v8876)*(i8)(+3);
	i8 v8878 = (0U+v8875)+v8877;
	i8 v8879 = *(i8*)(intptr_t)v8878;
	*(i8*)(intptr_t)(ws+3392) = v8879;
	i8 v8880 = (i8)(intptr_t)(f289_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v8880)();

	i1 v8881 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v8881;
	i8 v8882 = (i8)(intptr_t)(ws+3312);
	i8 v8883 = (i8)+8;
	i8 v8884 = (0U+v8883)*(i8)(+1);
	i8 v8885 = (0U+v8882)+v8884;
	*(i8*)(intptr_t)(ws+3512) = v8885;
	i8 v8886 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8886)();

	i1 v8887 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v8887;
	i8 v8888 = (i8)(intptr_t)(ws+3312);
	i8 v8889 = (i8)+8;
	i8 v8890 = (0U+v8889)*(i8)(+0);
	i8 v8891 = (0U+v8888)+v8890;
	*(i8*)(intptr_t)(ws+3512) = v8891;
	i8 v8892 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8892)();

}
	void f288_BeginNormalLoop(void);
	void f122_MidLabel(void);
	void f259_Generate(void);

// reduce_8 workspace at ws+3392 length ws+16
void f321_reduce_8(void) {

	i8 v8893 = (i8)(intptr_t)(f288_BeginNormalLoop);

	((void(*)(void))(intptr_t)v8893)();

	i8 v8894 = *(i8*)(intptr_t)(ws+3408);
	i8 v8895 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8895 = v8894;

	i8 v8896 = (i8)(intptr_t)(ws+3392);
	i8 v8897 = *(i8*)(intptr_t)v8896;
	i8 v8898 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8898 = v8897;

	i8 v8899 = (i8)(intptr_t)(ws+62);
	i2 v8900 = *(i2*)(intptr_t)v8899;
	*(i2*)(intptr_t)(ws+3480) = v8900;
	i8 v8901 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v8901)();

	i8 v8902 = *(i8*)(intptr_t)(ws+3488);
	i8 v8903 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8903 = v8902;

	i8 v8904 = (i8)(intptr_t)(ws+3400);
	i8 v8905 = *(i8*)(intptr_t)v8904;
	*(i8*)(intptr_t)(ws+3496) = v8905;
	i8 v8906 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8906)();

}
	void f238_AllocLabel(void);
	void f238_AllocLabel(void);
	void f260_GenerateConditional(void);
	void f304_yy_destructor(void);

// reduce_9 workspace at ws+3392 length ws+6
void f322_reduce_9(void) {

	i8 v8907 = (i8)(intptr_t)(ws+3312);
	i8 v8908 = (i8)+8;
	i8 v8909 = (0U+v8908)*(i8)(+2);
	i8 v8910 = (0U+v8907)+v8909;
	i8 v8911 = *(i8*)(intptr_t)v8910;
	i8 v8912 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8912 = v8911;

	i8 v8913 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v8913)();

	i2 v8914 = *(i2*)(intptr_t)(ws+3480);
	i8 v8915 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v8915 = v8914;

	i8 v8916 = (i8)(intptr_t)(ws+3392);
	i2 v8917 = *(i2*)(intptr_t)v8916;
	i8 v8918 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v8918 = v8917;

	i8 v8919 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v8919)();

	i2 v8920 = *(i2*)(intptr_t)(ws+3480);
	i8 v8921 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v8921 = v8920;

	i8 v8922 = (i8)(intptr_t)(ws+3396);
	i2 v8923 = *(i2*)(intptr_t)v8922;
	i8 v8924 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8924 = v8923;

	i8 v8925 = (i8)(intptr_t)(ws+3394);
	i2 v8926 = *(i2*)(intptr_t)v8925;
	i8 v8927 = (i8)(intptr_t)(ws+3312);
	i8 v8928 = (i8)+8;
	i8 v8929 = (0U+v8928)*(i8)(+1);
	i8 v8930 = (0U+v8927)+v8929;
	i8 v8931 = *(i8*)(intptr_t)v8930;
	*(i2*)(intptr_t)v8931 = v8926;

	i8 v8932 = (i8)(intptr_t)(ws+60);
	i2 v8933 = *(i2*)(intptr_t)v8932;
	i8 v8934 = (i8)(intptr_t)(ws+3312);
	i8 v8935 = (i8)+8;
	i8 v8936 = (0U+v8935)*(i8)(+1);
	i8 v8937 = (0U+v8934)+v8936;
	i8 v8938 = *(i8*)(intptr_t)v8937;
	i8 v8939 = (0U+v8938)+(i8)(+2);
	*(i2*)(intptr_t)v8939 = v8933;

	i8 v8940 = (i8)(intptr_t)(ws+3394);
	i2 v8941 = *(i2*)(intptr_t)v8940;
	i8 v8942 = (i8)(intptr_t)(ws+3312);
	i8 v8943 = (i8)+8;
	i8 v8944 = (0U+v8943)*(i8)(+1);
	i8 v8945 = (0U+v8942)+v8944;
	i8 v8946 = *(i8*)(intptr_t)v8945;
	i8 v8947 = (0U+v8946)+(i8)(+4);
	*(i2*)(intptr_t)v8947 = v8941;

	i8 v8948 = (i8)(intptr_t)(ws+3312);
	i8 v8949 = (i8)+8;
	i8 v8950 = (0U+v8949)*(i8)(+1);
	i8 v8951 = (0U+v8948)+v8950;
	i8 v8952 = *(i8*)(intptr_t)v8951;
	*(i8*)(intptr_t)(ws+3400) = v8952;
	i8 v8953 = (i8)(intptr_t)(f260_GenerateConditional);

	((void(*)(void))(intptr_t)v8953)();

	i8 v8954 = (i8)(intptr_t)(ws+60);
	i2 v8955 = *(i2*)(intptr_t)v8954;
	i8 v8956 = (i8)(intptr_t)(ws+3304);
	i8 v8957 = *(i8*)(intptr_t)v8956;
	i8 v8958 = (0U+v8957)+(i8)(+2);
	*(i2*)(intptr_t)v8958 = v8955;

	i1 v8959 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v8959;
	i8 v8960 = (i8)(intptr_t)(ws+3312);
	i8 v8961 = (i8)+8;
	i8 v8962 = (0U+v8961)*(i8)(+0);
	i8 v8963 = (0U+v8960)+v8962;
	*(i8*)(intptr_t)(ws+3512) = v8963;
	i8 v8964 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8964)();

}
const i1 c01_s0175[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x62,0x72,0x65,0x61,0x6b,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f113_MidJump(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);

// reduce_10 workspace at ws+3392 length ws+8
void f323_reduce_10(void) {

	i8 v8965 = (i8)(intptr_t)(ws+60);
	i2 v8966 = *(i2*)(intptr_t)v8965;
	i2 v8967 = (i2)+0;
	if (v8966==v8967) goto c01_071d; else goto c01_071e;

c01_071d:;

	i8 v8968 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+3680) = v8968;
	i8 v8969 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8969)();

c01_071e:;

c01_071a:;

	i8 v8970 = (i8)(intptr_t)(ws+60);
	i2 v8971 = *(i2*)(intptr_t)v8970;
	*(i2*)(intptr_t)(ws+3424) = v8971;
	i8 v8972 = (i8)(intptr_t)(f113_MidJump);

	((void(*)(void))(intptr_t)v8972)();

	i8 v8973 = *(i8*)(intptr_t)(ws+3432);
	i8 v8974 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8974 = v8973;

	i8 v8975 = (i8)(intptr_t)(ws+3392);
	i8 v8976 = *(i8*)(intptr_t)v8975;
	*(i8*)(intptr_t)(ws+3496) = v8976;
	i8 v8977 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8977)();

	i1 v8978 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8978;
	i8 v8979 = (i8)(intptr_t)(ws+3312);
	i8 v8980 = (i8)+8;
	i8 v8981 = (0U+v8980)*(i8)(+0);
	i8 v8982 = (0U+v8979)+v8981;
	*(i8*)(intptr_t)(ws+3512) = v8982;
	i8 v8983 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v8983)();

}
const i1 c01_s0176[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x63,0x6f,0x6e,0x74,0x69,0x6e,0x75,0x65,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f113_MidJump(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);

// reduce_11 workspace at ws+3392 length ws+8
void f324_reduce_11(void) {

	i8 v8984 = (i8)(intptr_t)(ws+62);
	i2 v8985 = *(i2*)(intptr_t)v8984;
	i2 v8986 = (i2)+0;
	if (v8985==v8986) goto c01_0722; else goto c01_0723;

c01_0722:;

	i8 v8987 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+3680) = v8987;
	i8 v8988 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8988)();

c01_0723:;

c01_071f:;

	i8 v8989 = (i8)(intptr_t)(ws+62);
	i2 v8990 = *(i2*)(intptr_t)v8989;
	*(i2*)(intptr_t)(ws+3424) = v8990;
	i8 v8991 = (i8)(intptr_t)(f113_MidJump);

	((void(*)(void))(intptr_t)v8991)();

	i8 v8992 = *(i8*)(intptr_t)(ws+3432);
	i8 v8993 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8993 = v8992;

	i8 v8994 = (i8)(intptr_t)(ws+3392);
	i8 v8995 = *(i8*)(intptr_t)v8994;
	*(i8*)(intptr_t)(ws+3496) = v8995;
	i8 v8996 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v8996)();

	i1 v8997 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8997;
	i8 v8998 = (i8)(intptr_t)(ws+3312);
	i8 v8999 = (i8)+8;
	i8 v9000 = (0U+v8999)*(i8)(+0);
	i8 v9001 = (0U+v8998)+v9000;
	*(i8*)(intptr_t)(ws+3512) = v9001;
	i8 v9002 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9002)();

}
	void f122_MidLabel(void);
	void f259_Generate(void);
	void f37_Free(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_12 workspace at ws+3392 length ws+16
void f325_reduce_12(void) {

	i8 v9003 = (i8)(intptr_t)(ws+64);
	i8 v9004 = *(i8*)(intptr_t)v9003;
	i2 v9005 = *(i2*)(intptr_t)v9004;
	*(i2*)(intptr_t)(ws+3480) = v9005;
	i8 v9006 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v9006)();

	i8 v9007 = *(i8*)(intptr_t)(ws+3488);
	i8 v9008 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9008 = v9007;

	i8 v9009 = (i8)(intptr_t)(ws+3392);
	i8 v9010 = *(i8*)(intptr_t)v9009;
	*(i8*)(intptr_t)(ws+3496) = v9010;
	i8 v9011 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9011)();

	i8 v9012 = (i8)(intptr_t)(ws+64);
	i8 v9013 = *(i8*)(intptr_t)v9012;
	i8 v9014 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9014 = v9013;

	i8 v9015 = (i8)(intptr_t)(ws+64);
	i8 v9016 = *(i8*)(intptr_t)v9015;
	i8 v9017 = (0U+v9016)+(i8)(+8);
	i8 v9018 = *(i8*)(intptr_t)v9017;
	i8 v9019 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9019 = v9018;

	i8 v9020 = (i8)(intptr_t)(ws+3400);
	i8 v9021 = *(i8*)(intptr_t)v9020;
	*(i8*)(intptr_t)(ws+3712) = v9021;
	i8 v9022 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9022)();

	i1 v9023 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v9023;
	i8 v9024 = (i8)(intptr_t)(ws+3312);
	i8 v9025 = (i8)+8;
	i8 v9026 = (0U+v9025)*(i8)(+4);
	i8 v9027 = (0U+v9024)+v9026;
	*(i8*)(intptr_t)(ws+3512) = v9027;
	i8 v9028 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9028)();

	i1 v9029 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9029;
	i8 v9030 = (i8)(intptr_t)(ws+3312);
	i8 v9031 = (i8)+8;
	i8 v9032 = (0U+v9031)*(i8)(+1);
	i8 v9033 = (0U+v9030)+v9032;
	*(i8*)(intptr_t)(ws+3512) = v9033;
	i8 v9034 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9034)();

	i1 v9035 = (i1)+12;
	*(i1*)(intptr_t)(ws+3504) = v9035;
	i8 v9036 = (i8)(intptr_t)(ws+3312);
	i8 v9037 = (i8)+8;
	i8 v9038 = (0U+v9037)*(i8)(+0);
	i8 v9039 = (0U+v9036)+v9038;
	*(i8*)(intptr_t)(ws+3512) = v9039;
	i8 v9040 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9040)();

}
	void f70_InternalAlloc(void);
	void f238_AllocLabel(void);

// reduce_13 workspace at ws+3392 length ws+18
void f326_reduce_13(void) {

	i8 v9041 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v9041;
	i8 v9042 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9042)();

	i8 v9043 = *(i8*)(intptr_t)(ws+3680);
	i8 v9044 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9044 = v9043;

	i8 v9045 = (i8)(intptr_t)(ws+3392);
	i8 v9046 = *(i8*)(intptr_t)v9045;
	i8 v9047 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9047 = v9046;

	i8 v9048 = (i8)(intptr_t)(ws+64);
	i8 v9049 = *(i8*)(intptr_t)v9048;
	i8 v9050 = (i8)(intptr_t)(ws+3400);
	i8 v9051 = *(i8*)(intptr_t)v9050;
	i8 v9052 = (0U+v9051)+(i8)(+8);
	*(i8*)(intptr_t)v9052 = v9049;

	i8 v9053 = (i8)(intptr_t)(ws+3400);
	i8 v9054 = *(i8*)(intptr_t)v9053;
	i8 v9055 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9055 = v9054;

	i8 v9056 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v9056)();

	i2 v9057 = *(i2*)(intptr_t)(ws+3480);
	i8 v9058 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9058 = v9057;

	i8 v9059 = (i8)(intptr_t)(ws+3408);
	i2 v9060 = *(i2*)(intptr_t)v9059;
	i8 v9061 = (i8)(intptr_t)(ws+64);
	i8 v9062 = *(i8*)(intptr_t)v9061;
	*(i2*)(intptr_t)v9062 = v9060;

}
	void f238_AllocLabel(void);
	void f238_AllocLabel(void);
	void f260_GenerateConditional(void);

// reduce_14 workspace at ws+3392 length ws+8
void f327_reduce_14(void) {

	i8 v9063 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v9063)();

	i2 v9064 = *(i2*)(intptr_t)(ws+3480);
	i8 v9065 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v9065 = v9064;

	i8 v9066 = (i8)(intptr_t)(ws+3392);
	i2 v9067 = *(i2*)(intptr_t)v9066;
	i8 v9068 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v9068 = v9067;

	i8 v9069 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v9069)();

	i2 v9070 = *(i2*)(intptr_t)(ws+3480);
	i8 v9071 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v9071 = v9070;

	i8 v9072 = (i8)(intptr_t)(ws+3396);
	i2 v9073 = *(i2*)(intptr_t)v9072;
	i8 v9074 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v9074 = v9073;

	i8 v9075 = (i8)(intptr_t)(ws+3394);
	i2 v9076 = *(i2*)(intptr_t)v9075;
	i8 v9077 = (i8)(intptr_t)(ws+64);
	i8 v9078 = *(i8*)(intptr_t)v9077;
	i8 v9079 = (0U+v9078)+(i8)(+2);
	*(i2*)(intptr_t)v9079 = v9076;

	i8 v9080 = (i8)(intptr_t)(ws+3398);
	i2 v9081 = *(i2*)(intptr_t)v9080;
	i8 v9082 = (i8)(intptr_t)(ws+64);
	i8 v9083 = *(i8*)(intptr_t)v9082;
	i8 v9084 = (0U+v9083)+(i8)(+4);
	*(i2*)(intptr_t)v9084 = v9081;

	i8 v9085 = (i8)(intptr_t)(ws+3394);
	i2 v9086 = *(i2*)(intptr_t)v9085;
	i8 v9087 = (i8)(intptr_t)(ws+3312);
	i8 v9088 = (i8)+8;
	i8 v9089 = (0U+v9088)*(i8)(+0);
	i8 v9090 = (0U+v9087)+v9089;
	i8 v9091 = *(i8*)(intptr_t)v9090;
	*(i2*)(intptr_t)v9091 = v9086;

	i8 v9092 = (i8)(intptr_t)(ws+3398);
	i2 v9093 = *(i2*)(intptr_t)v9092;
	i8 v9094 = (i8)(intptr_t)(ws+3312);
	i8 v9095 = (i8)+8;
	i8 v9096 = (0U+v9095)*(i8)(+0);
	i8 v9097 = (0U+v9094)+v9096;
	i8 v9098 = *(i8*)(intptr_t)v9097;
	i8 v9099 = (0U+v9098)+(i8)(+2);
	*(i2*)(intptr_t)v9099 = v9093;

	i8 v9100 = (i8)(intptr_t)(ws+3394);
	i2 v9101 = *(i2*)(intptr_t)v9100;
	i8 v9102 = (i8)(intptr_t)(ws+3312);
	i8 v9103 = (i8)+8;
	i8 v9104 = (0U+v9103)*(i8)(+0);
	i8 v9105 = (0U+v9102)+v9104;
	i8 v9106 = *(i8*)(intptr_t)v9105;
	i8 v9107 = (0U+v9106)+(i8)(+4);
	*(i2*)(intptr_t)v9107 = v9101;

	i8 v9108 = (i8)(intptr_t)(ws+3312);
	i8 v9109 = (i8)+8;
	i8 v9110 = (0U+v9109)*(i8)(+0);
	i8 v9111 = (0U+v9108)+v9110;
	i8 v9112 = *(i8*)(intptr_t)v9111;
	*(i8*)(intptr_t)(ws+3400) = v9112;
	i8 v9113 = (i8)(intptr_t)(f260_GenerateConditional);

	((void(*)(void))(intptr_t)v9113)();

}
	void f122_MidLabel(void);
	void f259_Generate(void);

// reduce_15 workspace at ws+3392 length ws+8
void f328_reduce_15(void) {

	i8 v9114 = (i8)(intptr_t)(ws+64);
	i8 v9115 = *(i8*)(intptr_t)v9114;
	i8 v9116 = (0U+v9115)+(i8)(+4);
	i2 v9117 = *(i2*)(intptr_t)v9116;
	*(i2*)(intptr_t)(ws+3480) = v9117;
	i8 v9118 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v9118)();

	i8 v9119 = *(i8*)(intptr_t)(ws+3488);
	i8 v9120 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9120 = v9119;

	i8 v9121 = (i8)(intptr_t)(ws+3392);
	i8 v9122 = *(i8*)(intptr_t)v9121;
	*(i8*)(intptr_t)(ws+3496) = v9122;
	i8 v9123 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9123)();

}
	void f113_MidJump(void);
	void f259_Generate(void);
	void f122_MidLabel(void);
	void f259_Generate(void);

// reduce_16 workspace at ws+3392 length ws+16
void f329_reduce_16(void) {

	i8 v9124 = (i8)(intptr_t)(ws+64);
	i8 v9125 = *(i8*)(intptr_t)v9124;
	i2 v9126 = *(i2*)(intptr_t)v9125;
	*(i2*)(intptr_t)(ws+3424) = v9126;
	i8 v9127 = (i8)(intptr_t)(f113_MidJump);

	((void(*)(void))(intptr_t)v9127)();

	i8 v9128 = *(i8*)(intptr_t)(ws+3432);
	i8 v9129 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9129 = v9128;

	i8 v9130 = (i8)(intptr_t)(ws+3392);
	i8 v9131 = *(i8*)(intptr_t)v9130;
	*(i8*)(intptr_t)(ws+3496) = v9131;
	i8 v9132 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9132)();

	i8 v9133 = (i8)(intptr_t)(ws+64);
	i8 v9134 = *(i8*)(intptr_t)v9133;
	i8 v9135 = (0U+v9134)+(i8)(+4);
	i2 v9136 = *(i2*)(intptr_t)v9135;
	*(i2*)(intptr_t)(ws+3480) = v9136;
	i8 v9137 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v9137)();

	i8 v9138 = *(i8*)(intptr_t)(ws+3488);
	i8 v9139 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9139 = v9138;

	i8 v9140 = (i8)(intptr_t)(ws+3400);
	i8 v9141 = *(i8*)(intptr_t)v9140;
	*(i8*)(intptr_t)(ws+3496) = v9141;
	i8 v9142 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9142)();

}
	void f113_MidJump(void);
	void f259_Generate(void);
	void f122_MidLabel(void);
	void f259_Generate(void);

// reduce_17 workspace at ws+3392 length ws+16
void f330_reduce_17(void) {

	i8 v9143 = (i8)(intptr_t)(ws+64);
	i8 v9144 = *(i8*)(intptr_t)v9143;
	i2 v9145 = *(i2*)(intptr_t)v9144;
	*(i2*)(intptr_t)(ws+3424) = v9145;
	i8 v9146 = (i8)(intptr_t)(f113_MidJump);

	((void(*)(void))(intptr_t)v9146)();

	i8 v9147 = *(i8*)(intptr_t)(ws+3432);
	i8 v9148 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9148 = v9147;

	i8 v9149 = (i8)(intptr_t)(ws+3392);
	i8 v9150 = *(i8*)(intptr_t)v9149;
	*(i8*)(intptr_t)(ws+3496) = v9150;
	i8 v9151 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9151)();

	i8 v9152 = (i8)(intptr_t)(ws+64);
	i8 v9153 = *(i8*)(intptr_t)v9152;
	i8 v9154 = (0U+v9153)+(i8)(+4);
	i2 v9155 = *(i2*)(intptr_t)v9154;
	*(i2*)(intptr_t)(ws+3480) = v9155;
	i8 v9156 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v9156)();

	i8 v9157 = *(i8*)(intptr_t)(ws+3488);
	i8 v9158 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9158 = v9157;

	i8 v9159 = (i8)(intptr_t)(ws+3400);
	i8 v9160 = *(i8*)(intptr_t)v9159;
	*(i8*)(intptr_t)(ws+3496) = v9160;
	i8 v9161 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9161)();

}
	void f122_MidLabel(void);
	void f259_Generate(void);
	void f122_MidLabel(void);
	void f259_Generate(void);
	void f120_MidEndcase(void);
	void f259_Generate(void);
	void f37_Free(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_18 workspace at ws+3392 length ws+32
void f331_reduce_18(void) {

	i8 v9162 = (i8)(intptr_t)(ws+72);
	i8 v9163 = *(i8*)(intptr_t)v9162;
	i8 v9164 = (0U+v9163)+(i8)(+17);
	i1 v9165 = *(i1*)(intptr_t)v9164;
	i1 v9166 = (i1)+0;
	if (v9165==v9166) goto c01_072b; else goto c01_072a;

c01_072b:;

	i8 v9167 = (i8)(intptr_t)(ws+72);
	i8 v9168 = *(i8*)(intptr_t)v9167;
	i2 v9169 = *(i2*)(intptr_t)v9168;
	i2 v9170 = (i2)+0;
	if (v9169==v9170) goto c01_072a; else goto c01_0729;

c01_0729:;

	i8 v9171 = (i8)(intptr_t)(ws+72);
	i8 v9172 = *(i8*)(intptr_t)v9171;
	i2 v9173 = *(i2*)(intptr_t)v9172;
	*(i2*)(intptr_t)(ws+3480) = v9173;
	i8 v9174 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v9174)();

	i8 v9175 = *(i8*)(intptr_t)(ws+3488);
	i8 v9176 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9176 = v9175;

	i8 v9177 = (i8)(intptr_t)(ws+3392);
	i8 v9178 = *(i8*)(intptr_t)v9177;
	*(i8*)(intptr_t)(ws+3496) = v9178;
	i8 v9179 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9179)();

c01_072a:;

c01_0724:;

	i8 v9180 = (i8)(intptr_t)(ws+72);
	i8 v9181 = *(i8*)(intptr_t)v9180;
	i8 v9182 = (0U+v9181)+(i8)(+2);
	i2 v9183 = *(i2*)(intptr_t)v9182;
	*(i2*)(intptr_t)(ws+3480) = v9183;
	i8 v9184 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v9184)();

	i8 v9185 = *(i8*)(intptr_t)(ws+3488);
	i8 v9186 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9186 = v9185;

	i8 v9187 = (i8)(intptr_t)(ws+3400);
	i8 v9188 = *(i8*)(intptr_t)v9187;
	*(i8*)(intptr_t)(ws+3496) = v9188;
	i8 v9189 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9189)();

	i8 v9190 = (i8)(intptr_t)(ws+72);
	i8 v9191 = *(i8*)(intptr_t)v9190;
	i8 v9192 = (0U+v9191)+(i8)(+16);
	i1 v9193 = *(i1*)(intptr_t)v9192;
	*(i1*)(intptr_t)(ws+3424) = v9193;
	i8 v9194 = (i8)(intptr_t)(f120_MidEndcase);

	((void(*)(void))(intptr_t)v9194)();

	i8 v9195 = *(i8*)(intptr_t)(ws+3432);
	i8 v9196 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9196 = v9195;

	i8 v9197 = (i8)(intptr_t)(ws+3408);
	i8 v9198 = *(i8*)(intptr_t)v9197;
	*(i8*)(intptr_t)(ws+3496) = v9198;
	i8 v9199 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9199)();

	i8 v9200 = (i8)(intptr_t)(ws+72);
	i8 v9201 = *(i8*)(intptr_t)v9200;
	i8 v9202 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9202 = v9201;

	i8 v9203 = (i8)(intptr_t)(ws+3416);
	i8 v9204 = *(i8*)(intptr_t)v9203;
	i8 v9205 = (0U+v9204)+(i8)(+8);
	i8 v9206 = *(i8*)(intptr_t)v9205;
	i8 v9207 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9207 = v9206;

	i8 v9208 = (i8)(intptr_t)(ws+3416);
	i8 v9209 = *(i8*)(intptr_t)v9208;
	*(i8*)(intptr_t)(ws+3712) = v9209;
	i8 v9210 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9210)();

	i1 v9211 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9211;
	i8 v9212 = (i8)(intptr_t)(ws+3312);
	i8 v9213 = (i8)+8;
	i8 v9214 = (0U+v9213)*(i8)(+2);
	i8 v9215 = (0U+v9212)+v9214;
	*(i8*)(intptr_t)(ws+3512) = v9215;
	i8 v9216 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9216)();

	i1 v9217 = (i1)+65;
	*(i1*)(intptr_t)(ws+3504) = v9217;
	i8 v9218 = (i8)(intptr_t)(ws+3312);
	i8 v9219 = (i8)+8;
	i8 v9220 = (0U+v9219)*(i8)(+1);
	i8 v9221 = (0U+v9218)+v9220;
	*(i8*)(intptr_t)(ws+3512) = v9221;
	i8 v9222 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9222)();

	i1 v9223 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9223;
	i8 v9224 = (i8)(intptr_t)(ws+3312);
	i8 v9225 = (i8)+8;
	i8 v9226 = (0U+v9225)*(i8)(+0);
	i8 v9227 = (0U+v9224)+v9226;
	*(i8*)(intptr_t)(ws+3512) = v9227;
	i8 v9228 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9228)();

}
	void f70_InternalAlloc(void);
	void f238_AllocLabel(void);
	void f230_IsNum(void);
const i1 c01_s0177[] = { 0x63,0x61,0x73,0x65,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x73,0x20,0x6f,0x6e,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f167_NodeWidth(void);
	void f158_MidStartcase(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);

// reduce_19 workspace at ws+3392 length ws+32
void f332_reduce_19(void) {

	i8 v9229 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v9229;
	i8 v9230 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9230)();

	i8 v9231 = *(i8*)(intptr_t)(ws+3680);
	i8 v9232 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9232 = v9231;

	i8 v9233 = (i8)(intptr_t)(ws+3392);
	i8 v9234 = *(i8*)(intptr_t)v9233;
	i8 v9235 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9235 = v9234;

	i8 v9236 = (i8)(intptr_t)(ws+72);
	i8 v9237 = *(i8*)(intptr_t)v9236;
	i8 v9238 = (i8)(intptr_t)(ws+3400);
	i8 v9239 = *(i8*)(intptr_t)v9238;
	i8 v9240 = (0U+v9239)+(i8)(+8);
	*(i8*)(intptr_t)v9240 = v9237;

	i8 v9241 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v9241)();

	i2 v9242 = *(i2*)(intptr_t)(ws+3480);
	i8 v9243 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9243 = v9242;

	i8 v9244 = (i8)(intptr_t)(ws+3408);
	i2 v9245 = *(i2*)(intptr_t)v9244;
	i8 v9246 = (i8)(intptr_t)(ws+3400);
	i8 v9247 = *(i8*)(intptr_t)v9246;
	i8 v9248 = (0U+v9247)+(i8)(+2);
	*(i2*)(intptr_t)v9248 = v9245;

	i8 v9249 = (i8)(intptr_t)(ws+3400);
	i8 v9250 = *(i8*)(intptr_t)v9249;
	i8 v9251 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9251 = v9250;

	i8 v9252 = (i8)(intptr_t)(ws+3312);
	i8 v9253 = (i8)+8;
	i8 v9254 = (0U+v9253)*(i8)(+1);
	i8 v9255 = (0U+v9252)+v9254;
	i8 v9256 = *(i8*)(intptr_t)v9255;
	i8 v9257 = (0U+v9256)+(i8)(+24);
	i8 v9258 = *(i8*)(intptr_t)v9257;
	*(i8*)(intptr_t)(ws+3568) = v9258;
	i8 v9259 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v9259)();

	i1 v9260 = *(i1*)(intptr_t)(ws+3576);
	i8 v9261 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v9261 = v9260;

	i8 v9262 = (i8)(intptr_t)(ws+3410);
	i1 v9263 = *(i1*)(intptr_t)v9262;
	i1 v9264 = (i1)+0;
	if (v9263==v9264) goto c01_072f; else goto c01_0730;

c01_072f:;

	i8 v9265 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+3680) = v9265;
	i8 v9266 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9266)();

c01_0730:;

c01_072c:;

	i8 v9267 = (i8)(intptr_t)(ws+3312);
	i8 v9268 = (i8)+8;
	i8 v9269 = (0U+v9268)*(i8)(+1);
	i8 v9270 = (0U+v9267)+v9269;
	i8 v9271 = *(i8*)(intptr_t)v9270;
	*(i8*)(intptr_t)(ws+3480) = v9271;
	i8 v9272 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v9272)();

	i1 v9273 = *(i1*)(intptr_t)(ws+3488);
	i8 v9274 = (i8)(intptr_t)(ws+3411);
	*(i1*)(intptr_t)v9274 = v9273;

	i8 v9275 = (i8)(intptr_t)(ws+3411);
	i1 v9276 = *(i1*)(intptr_t)v9275;
	i8 v9277 = (i8)(intptr_t)(ws+3400);
	i8 v9278 = *(i8*)(intptr_t)v9277;
	i8 v9279 = (0U+v9278)+(i8)(+16);
	*(i1*)(intptr_t)v9279 = v9276;

	i8 v9280 = (i8)(intptr_t)(ws+3400);
	i8 v9281 = *(i8*)(intptr_t)v9280;
	i8 v9282 = (0U+v9281)+(i8)(+16);
	i1 v9283 = *(i1*)(intptr_t)v9282;
	*(i1*)(intptr_t)(ws+3424) = v9283;
	i8 v9284 = (i8)(intptr_t)(ws+3312);
	i8 v9285 = (i8)+8;
	i8 v9286 = (0U+v9285)*(i8)(+1);
	i8 v9287 = (0U+v9284)+v9286;
	i8 v9288 = *(i8*)(intptr_t)v9287;
	*(i8*)(intptr_t)(ws+3432) = v9288;
	i8 v9289 = (i8)(intptr_t)(f158_MidStartcase);

	((void(*)(void))(intptr_t)v9289)();

	i8 v9290 = *(i8*)(intptr_t)(ws+3440);
	i8 v9291 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9291 = v9290;

	i8 v9292 = (i8)(intptr_t)(ws+3416);
	i8 v9293 = *(i8*)(intptr_t)v9292;
	*(i8*)(intptr_t)(ws+3496) = v9293;
	i8 v9294 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9294)();

	i1 v9295 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v9295;
	i8 v9296 = (i8)(intptr_t)(ws+3312);
	i8 v9297 = (i8)+8;
	i8 v9298 = (0U+v9297)*(i8)(+0);
	i8 v9299 = (0U+v9296)+v9298;
	*(i8*)(intptr_t)(ws+3512) = v9299;
	i8 v9300 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9300)();

}
const i1 c01_s0178[] = { 0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x6d,0x75,0x73,0x74,0x20,0x67,0x6f,0x20,0x6c,0x61,0x73,0x74,0 };
	void f77_SimpleError(void);
	void f113_MidJump(void);
	void f259_Generate(void);
	void f122_MidLabel(void);
	void f259_Generate(void);
	void f238_AllocLabel(void);
	void f156_MidWhencase(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);

// reduce_20 workspace at ws+3392 length ws+32
void f333_reduce_20(void) {

	i8 v9301 = (i8)(intptr_t)(ws+72);
	i8 v9302 = *(i8*)(intptr_t)v9301;
	i8 v9303 = (0U+v9302)+(i8)(+17);
	i1 v9304 = *(i1*)(intptr_t)v9303;
	i1 v9305 = (i1)+0;
	if (v9304==v9305) goto c01_0735; else goto c01_0734;

c01_0734:;

	i8 v9306 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+3680) = v9306;
	i8 v9307 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9307)();

c01_0735:;

c01_0731:;

	i8 v9308 = (i8)(intptr_t)(ws+72);
	i8 v9309 = *(i8*)(intptr_t)v9308;
	i2 v9310 = *(i2*)(intptr_t)v9309;
	i2 v9311 = (i2)+0;
	if (v9310==v9311) goto c01_073a; else goto c01_0739;

c01_0739:;

	i8 v9312 = (i8)(intptr_t)(ws+72);
	i8 v9313 = *(i8*)(intptr_t)v9312;
	i8 v9314 = (0U+v9313)+(i8)(+2);
	i2 v9315 = *(i2*)(intptr_t)v9314;
	*(i2*)(intptr_t)(ws+3424) = v9315;
	i8 v9316 = (i8)(intptr_t)(f113_MidJump);

	((void(*)(void))(intptr_t)v9316)();

	i8 v9317 = *(i8*)(intptr_t)(ws+3432);
	i8 v9318 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9318 = v9317;

	i8 v9319 = (i8)(intptr_t)(ws+3392);
	i8 v9320 = *(i8*)(intptr_t)v9319;
	*(i8*)(intptr_t)(ws+3496) = v9320;
	i8 v9321 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9321)();

	i8 v9322 = (i8)(intptr_t)(ws+72);
	i8 v9323 = *(i8*)(intptr_t)v9322;
	i2 v9324 = *(i2*)(intptr_t)v9323;
	*(i2*)(intptr_t)(ws+3480) = v9324;
	i8 v9325 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v9325)();

	i8 v9326 = *(i8*)(intptr_t)(ws+3488);
	i8 v9327 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9327 = v9326;

	i8 v9328 = (i8)(intptr_t)(ws+3400);
	i8 v9329 = *(i8*)(intptr_t)v9328;
	*(i8*)(intptr_t)(ws+3496) = v9329;
	i8 v9330 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9330)();

c01_073a:;

c01_0736:;

	i8 v9331 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v9331)();

	i2 v9332 = *(i2*)(intptr_t)(ws+3480);
	i8 v9333 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9333 = v9332;

	i8 v9334 = (i8)(intptr_t)(ws+3408);
	i2 v9335 = *(i2*)(intptr_t)v9334;
	i8 v9336 = (i8)(intptr_t)(ws+72);
	i8 v9337 = *(i8*)(intptr_t)v9336;
	*(i2*)(intptr_t)v9337 = v9335;

	i8 v9338 = (i8)(intptr_t)(ws+72);
	i8 v9339 = *(i8*)(intptr_t)v9338;
	i8 v9340 = (0U+v9339)+(i8)(+16);
	i1 v9341 = *(i1*)(intptr_t)v9340;
	*(i1*)(intptr_t)(ws+3424) = v9341;
	i8 v9342 = (i8)(intptr_t)(ws+3312);
	i8 v9343 = (i8)+8;
	i8 v9344 = (0U+v9343)*(i8)(+1);
	i8 v9345 = (0U+v9342)+v9344;
	i4 v9346 = *(i4*)(intptr_t)v9345;
	*(i4*)(intptr_t)(ws+3428) = v9346;
	i8 v9347 = (i8)(intptr_t)(ws+72);
	i8 v9348 = *(i8*)(intptr_t)v9347;
	i2 v9349 = *(i2*)(intptr_t)v9348;
	*(i2*)(intptr_t)(ws+3432) = v9349;
	i8 v9350 = (i8)(intptr_t)(f156_MidWhencase);

	((void(*)(void))(intptr_t)v9350)();

	i8 v9351 = *(i8*)(intptr_t)(ws+3440);
	i8 v9352 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9352 = v9351;

	i8 v9353 = (i8)(intptr_t)(ws+3416);
	i8 v9354 = *(i8*)(intptr_t)v9353;
	*(i8*)(intptr_t)(ws+3496) = v9354;
	i8 v9355 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9355)();

	i1 v9356 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9356;
	i8 v9357 = (i8)(intptr_t)(ws+3312);
	i8 v9358 = (i8)+8;
	i8 v9359 = (0U+v9358)*(i8)(+0);
	i8 v9360 = (0U+v9357)+v9359;
	*(i8*)(intptr_t)(ws+3512) = v9360;
	i8 v9361 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9361)();

}
const i1 c01_s0179[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f113_MidJump(void);
	void f259_Generate(void);
	void f122_MidLabel(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_21 workspace at ws+3392 length ws+16
void f334_reduce_21(void) {

	i8 v9362 = (i8)(intptr_t)(ws+72);
	i8 v9363 = *(i8*)(intptr_t)v9362;
	i8 v9364 = (0U+v9363)+(i8)(+17);
	i1 v9365 = *(i1*)(intptr_t)v9364;
	i1 v9366 = (i1)+0;
	if (v9365==v9366) goto c01_073f; else goto c01_073e;

c01_073e:;

	i8 v9367 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+3680) = v9367;
	i8 v9368 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9368)();

c01_073f:;

c01_073b:;

	i8 v9369 = (i8)(intptr_t)(ws+72);
	i8 v9370 = *(i8*)(intptr_t)v9369;
	i2 v9371 = *(i2*)(intptr_t)v9370;
	i2 v9372 = (i2)+0;
	if (v9371==v9372) goto c01_0744; else goto c01_0743;

c01_0743:;

	i8 v9373 = (i8)(intptr_t)(ws+72);
	i8 v9374 = *(i8*)(intptr_t)v9373;
	i8 v9375 = (0U+v9374)+(i8)(+2);
	i2 v9376 = *(i2*)(intptr_t)v9375;
	*(i2*)(intptr_t)(ws+3424) = v9376;
	i8 v9377 = (i8)(intptr_t)(f113_MidJump);

	((void(*)(void))(intptr_t)v9377)();

	i8 v9378 = *(i8*)(intptr_t)(ws+3432);
	i8 v9379 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9379 = v9378;

	i8 v9380 = (i8)(intptr_t)(ws+3392);
	i8 v9381 = *(i8*)(intptr_t)v9380;
	*(i8*)(intptr_t)(ws+3496) = v9381;
	i8 v9382 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9382)();

	i8 v9383 = (i8)(intptr_t)(ws+72);
	i8 v9384 = *(i8*)(intptr_t)v9383;
	i2 v9385 = *(i2*)(intptr_t)v9384;
	*(i2*)(intptr_t)(ws+3480) = v9385;
	i8 v9386 = (i8)(intptr_t)(f122_MidLabel);

	((void(*)(void))(intptr_t)v9386)();

	i8 v9387 = *(i8*)(intptr_t)(ws+3488);
	i8 v9388 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9388 = v9387;

	i8 v9389 = (i8)(intptr_t)(ws+3400);
	i8 v9390 = *(i8*)(intptr_t)v9389;
	*(i8*)(intptr_t)(ws+3496) = v9390;
	i8 v9391 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v9391)();

c01_0744:;

c01_0740:;

	i2 v9392 = (i2)+0;
	i8 v9393 = (i8)(intptr_t)(ws+72);
	i8 v9394 = *(i8*)(intptr_t)v9393;
	*(i2*)(intptr_t)v9394 = v9392;

	i1 v9395 = (i1)+1;
	i8 v9396 = (i8)(intptr_t)(ws+72);
	i8 v9397 = *(i8*)(intptr_t)v9396;
	i8 v9398 = (0U+v9397)+(i8)(+17);
	*(i1*)(intptr_t)v9398 = v9395;

	i1 v9399 = (i1)+9;
	*(i1*)(intptr_t)(ws+3504) = v9399;
	i8 v9400 = (i8)(intptr_t)(ws+3312);
	i8 v9401 = (i8)+8;
	i8 v9402 = (0U+v9401)*(i8)(+1);
	i8 v9403 = (0U+v9400)+v9402;
	*(i8*)(intptr_t)(ws+3512) = v9403;
	i8 v9404 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9404)();

	i1 v9405 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9405;
	i8 v9406 = (i8)(intptr_t)(ws+3312);
	i8 v9407 = (i8)+8;
	i8 v9408 = (0U+v9407)*(i8)(+0);
	i8 v9409 = (0U+v9406)+v9408;
	*(i8*)(intptr_t)(ws+3512) = v9409;
	i8 v9410 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9410)();

}
	void f304_yy_destructor(void);

// reduce_22 workspace at ws+3392 length ws+0
void f335_reduce_22(void) {

	i8 v9411 = (i8)(intptr_t)(ws+3312);
	i8 v9412 = (i8)+8;
	i8 v9413 = (0U+v9412)*(i8)(+1);
	i8 v9414 = (0U+v9411)+v9413;
	i8 v9415 = *(i8*)(intptr_t)v9414;
	i8 v9416 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9416 = v9415;

	i1 v9417 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9417;
	i8 v9418 = (i8)(intptr_t)(ws+3312);
	i8 v9419 = (i8)+8;
	i8 v9420 = (0U+v9419)*(i8)(+0);
	i8 v9421 = (0U+v9418)+v9420;
	*(i8*)(intptr_t)(ws+3512) = v9421;
	i8 v9422 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9422)();

}
	void f290_Negate(void);

// reduce_23 workspace at ws+3392 length ws+0
void f336_reduce_23(void) {

	i8 v9423 = (i8)(intptr_t)(ws+3312);
	i8 v9424 = (i8)+8;
	i8 v9425 = (0U+v9424)*(i8)(+0);
	i8 v9426 = (0U+v9423)+v9425;
	i8 v9427 = *(i8*)(intptr_t)v9426;
	i8 v9428 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9428 = v9427;

	i8 v9429 = (i8)(intptr_t)(ws+3312);
	i8 v9430 = (i8)+8;
	i8 v9431 = (0U+v9430)*(i8)(+0);
	i8 v9432 = (0U+v9429)+v9431;
	i8 v9433 = *(i8*)(intptr_t)v9432;
	*(i8*)(intptr_t)(ws+3392) = v9433;
	i8 v9434 = (i8)(intptr_t)(f290_Negate);

	((void(*)(void))(intptr_t)v9434)();

}
	void f118_MidBand(void);
	void f304_yy_destructor(void);

// reduce_24 workspace at ws+3392 length ws+8
void f337_reduce_24(void) {

	i8 v9435 = (i8)(intptr_t)(ws+3312);
	i8 v9436 = (i8)+8;
	i8 v9437 = (0U+v9436)*(i8)(+2);
	i8 v9438 = (0U+v9435)+v9437;
	i8 v9439 = *(i8*)(intptr_t)v9438;
	*(i8*)(intptr_t)(ws+3400) = v9439;
	i8 v9440 = (i8)(intptr_t)(ws+3312);
	i8 v9441 = (i8)+8;
	i8 v9442 = (0U+v9441)*(i8)(+0);
	i8 v9443 = (0U+v9440)+v9442;
	i8 v9444 = *(i8*)(intptr_t)v9443;
	*(i8*)(intptr_t)(ws+3408) = v9444;
	i2 v9445 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9445;
	i2 v9446 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9446;
	i2 v9447 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9447;
	i1 v9448 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9448;
	i8 v9449 = (i8)(intptr_t)(f118_MidBand);

	((void(*)(void))(intptr_t)v9449)();

	i8 v9450 = *(i8*)(intptr_t)(ws+3424);
	i8 v9451 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9451 = v9450;

	i8 v9452 = (i8)(intptr_t)(ws+3392);
	i8 v9453 = *(i8*)(intptr_t)v9452;
	i8 v9454 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9454 = v9453;

	i1 v9455 = (i1)+47;
	*(i1*)(intptr_t)(ws+3504) = v9455;
	i8 v9456 = (i8)(intptr_t)(ws+3312);
	i8 v9457 = (i8)+8;
	i8 v9458 = (0U+v9457)*(i8)(+1);
	i8 v9459 = (0U+v9456)+v9458;
	*(i8*)(intptr_t)(ws+3512) = v9459;
	i8 v9460 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9460)();

}
	void f129_MidBor(void);
	void f304_yy_destructor(void);

// reduce_25 workspace at ws+3392 length ws+8
void f338_reduce_25(void) {

	i8 v9461 = (i8)(intptr_t)(ws+3312);
	i8 v9462 = (i8)+8;
	i8 v9463 = (0U+v9462)*(i8)(+2);
	i8 v9464 = (0U+v9461)+v9463;
	i8 v9465 = *(i8*)(intptr_t)v9464;
	*(i8*)(intptr_t)(ws+3400) = v9465;
	i8 v9466 = (i8)(intptr_t)(ws+3312);
	i8 v9467 = (i8)+8;
	i8 v9468 = (0U+v9467)*(i8)(+0);
	i8 v9469 = (0U+v9466)+v9468;
	i8 v9470 = *(i8*)(intptr_t)v9469;
	*(i8*)(intptr_t)(ws+3408) = v9470;
	i2 v9471 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9471;
	i2 v9472 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9472;
	i2 v9473 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9473;
	i1 v9474 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9474;
	i8 v9475 = (i8)(intptr_t)(f129_MidBor);

	((void(*)(void))(intptr_t)v9475)();

	i8 v9476 = *(i8*)(intptr_t)(ws+3424);
	i8 v9477 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9477 = v9476;

	i8 v9478 = (i8)(intptr_t)(ws+3392);
	i8 v9479 = *(i8*)(intptr_t)v9478;
	i8 v9480 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9480 = v9479;

	i1 v9481 = (i1)+48;
	*(i1*)(intptr_t)(ws+3504) = v9481;
	i8 v9482 = (i8)(intptr_t)(ws+3312);
	i8 v9483 = (i8)+8;
	i8 v9484 = (0U+v9483)*(i8)(+1);
	i8 v9485 = (0U+v9482)+v9484;
	*(i8*)(intptr_t)(ws+3512) = v9485;
	i8 v9486 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9486)();

}
	void f291_ConditionalEq(void);
	void f304_yy_destructor(void);

// reduce_26 workspace at ws+3392 length ws+8
void f339_reduce_26(void) {

	i8 v9487 = (i8)(intptr_t)(ws+3312);
	i8 v9488 = (i8)+8;
	i8 v9489 = (0U+v9488)*(i8)(+2);
	i8 v9490 = (0U+v9487)+v9489;
	i8 v9491 = *(i8*)(intptr_t)v9490;
	*(i8*)(intptr_t)(ws+3400) = v9491;
	i8 v9492 = (i8)(intptr_t)(ws+3312);
	i8 v9493 = (i8)+8;
	i8 v9494 = (0U+v9493)*(i8)(+0);
	i8 v9495 = (0U+v9492)+v9494;
	i8 v9496 = *(i8*)(intptr_t)v9495;
	*(i8*)(intptr_t)(ws+3408) = v9496;
	i1 v9497 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9497;
	i8 v9498 = (i8)(intptr_t)(f291_ConditionalEq);

	((void(*)(void))(intptr_t)v9498)();

	i8 v9499 = *(i8*)(intptr_t)(ws+3424);
	i8 v9500 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9500 = v9499;

	i8 v9501 = (i8)(intptr_t)(ws+3392);
	i8 v9502 = *(i8*)(intptr_t)v9501;
	i8 v9503 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9503 = v9502;

	i1 v9504 = (i1)+55;
	*(i1*)(intptr_t)(ws+3504) = v9504;
	i8 v9505 = (i8)(intptr_t)(ws+3312);
	i8 v9506 = (i8)+8;
	i8 v9507 = (0U+v9506)*(i8)(+1);
	i8 v9508 = (0U+v9505)+v9507;
	*(i8*)(intptr_t)(ws+3512) = v9508;
	i8 v9509 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9509)();

}
	void f291_ConditionalEq(void);
	void f304_yy_destructor(void);

// reduce_27 workspace at ws+3392 length ws+8
void f340_reduce_27(void) {

	i8 v9510 = (i8)(intptr_t)(ws+3312);
	i8 v9511 = (i8)+8;
	i8 v9512 = (0U+v9511)*(i8)(+2);
	i8 v9513 = (0U+v9510)+v9512;
	i8 v9514 = *(i8*)(intptr_t)v9513;
	*(i8*)(intptr_t)(ws+3400) = v9514;
	i8 v9515 = (i8)(intptr_t)(ws+3312);
	i8 v9516 = (i8)+8;
	i8 v9517 = (0U+v9516)*(i8)(+0);
	i8 v9518 = (0U+v9515)+v9517;
	i8 v9519 = *(i8*)(intptr_t)v9518;
	*(i8*)(intptr_t)(ws+3408) = v9519;
	i1 v9520 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9520;
	i8 v9521 = (i8)(intptr_t)(f291_ConditionalEq);

	((void(*)(void))(intptr_t)v9521)();

	i8 v9522 = *(i8*)(intptr_t)(ws+3424);
	i8 v9523 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9523 = v9522;

	i8 v9524 = (i8)(intptr_t)(ws+3392);
	i8 v9525 = *(i8*)(intptr_t)v9524;
	i8 v9526 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9526 = v9525;

	i1 v9527 = (i1)+56;
	*(i1*)(intptr_t)(ws+3504) = v9527;
	i8 v9528 = (i8)(intptr_t)(ws+3312);
	i8 v9529 = (i8)+8;
	i8 v9530 = (0U+v9529)*(i8)(+1);
	i8 v9531 = (0U+v9528)+v9530;
	*(i8*)(intptr_t)(ws+3512) = v9531;
	i8 v9532 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9532)();

}
	void f292_ConditionalLt(void);
	void f304_yy_destructor(void);

// reduce_28 workspace at ws+3392 length ws+8
void f341_reduce_28(void) {

	i8 v9533 = (i8)(intptr_t)(ws+3312);
	i8 v9534 = (i8)+8;
	i8 v9535 = (0U+v9534)*(i8)(+2);
	i8 v9536 = (0U+v9533)+v9535;
	i8 v9537 = *(i8*)(intptr_t)v9536;
	*(i8*)(intptr_t)(ws+3400) = v9537;
	i8 v9538 = (i8)(intptr_t)(ws+3312);
	i8 v9539 = (i8)+8;
	i8 v9540 = (0U+v9539)*(i8)(+0);
	i8 v9541 = (0U+v9538)+v9540;
	i8 v9542 = *(i8*)(intptr_t)v9541;
	*(i8*)(intptr_t)(ws+3408) = v9542;
	i1 v9543 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9543;
	i8 v9544 = (i8)(intptr_t)(f292_ConditionalLt);

	((void(*)(void))(intptr_t)v9544)();

	i8 v9545 = *(i8*)(intptr_t)(ws+3424);
	i8 v9546 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9546 = v9545;

	i8 v9547 = (i8)(intptr_t)(ws+3392);
	i8 v9548 = *(i8*)(intptr_t)v9547;
	i8 v9549 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9549 = v9548;

	i1 v9550 = (i1)+51;
	*(i1*)(intptr_t)(ws+3504) = v9550;
	i8 v9551 = (i8)(intptr_t)(ws+3312);
	i8 v9552 = (i8)+8;
	i8 v9553 = (0U+v9552)*(i8)(+1);
	i8 v9554 = (0U+v9551)+v9553;
	*(i8*)(intptr_t)(ws+3512) = v9554;
	i8 v9555 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9555)();

}
	void f292_ConditionalLt(void);
	void f304_yy_destructor(void);

// reduce_29 workspace at ws+3392 length ws+8
void f342_reduce_29(void) {

	i8 v9556 = (i8)(intptr_t)(ws+3312);
	i8 v9557 = (i8)+8;
	i8 v9558 = (0U+v9557)*(i8)(+2);
	i8 v9559 = (0U+v9556)+v9558;
	i8 v9560 = *(i8*)(intptr_t)v9559;
	*(i8*)(intptr_t)(ws+3400) = v9560;
	i8 v9561 = (i8)(intptr_t)(ws+3312);
	i8 v9562 = (i8)+8;
	i8 v9563 = (0U+v9562)*(i8)(+0);
	i8 v9564 = (0U+v9561)+v9563;
	i8 v9565 = *(i8*)(intptr_t)v9564;
	*(i8*)(intptr_t)(ws+3408) = v9565;
	i1 v9566 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9566;
	i8 v9567 = (i8)(intptr_t)(f292_ConditionalLt);

	((void(*)(void))(intptr_t)v9567)();

	i8 v9568 = *(i8*)(intptr_t)(ws+3424);
	i8 v9569 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9569 = v9568;

	i8 v9570 = (i8)(intptr_t)(ws+3392);
	i8 v9571 = *(i8*)(intptr_t)v9570;
	i8 v9572 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9572 = v9571;

	i1 v9573 = (i1)+54;
	*(i1*)(intptr_t)(ws+3504) = v9573;
	i8 v9574 = (i8)(intptr_t)(ws+3312);
	i8 v9575 = (i8)+8;
	i8 v9576 = (0U+v9575)*(i8)(+1);
	i8 v9577 = (0U+v9574)+v9576;
	*(i8*)(intptr_t)(ws+3512) = v9577;
	i8 v9578 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9578)();

}
	void f292_ConditionalLt(void);
	void f304_yy_destructor(void);

// reduce_30 workspace at ws+3392 length ws+8
void f343_reduce_30(void) {

	i8 v9579 = (i8)(intptr_t)(ws+3312);
	i8 v9580 = (i8)+8;
	i8 v9581 = (0U+v9580)*(i8)(+0);
	i8 v9582 = (0U+v9579)+v9581;
	i8 v9583 = *(i8*)(intptr_t)v9582;
	*(i8*)(intptr_t)(ws+3400) = v9583;
	i8 v9584 = (i8)(intptr_t)(ws+3312);
	i8 v9585 = (i8)+8;
	i8 v9586 = (0U+v9585)*(i8)(+2);
	i8 v9587 = (0U+v9584)+v9586;
	i8 v9588 = *(i8*)(intptr_t)v9587;
	*(i8*)(intptr_t)(ws+3408) = v9588;
	i1 v9589 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9589;
	i8 v9590 = (i8)(intptr_t)(f292_ConditionalLt);

	((void(*)(void))(intptr_t)v9590)();

	i8 v9591 = *(i8*)(intptr_t)(ws+3424);
	i8 v9592 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9592 = v9591;

	i8 v9593 = (i8)(intptr_t)(ws+3392);
	i8 v9594 = *(i8*)(intptr_t)v9593;
	i8 v9595 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9595 = v9594;

	i1 v9596 = (i1)+53;
	*(i1*)(intptr_t)(ws+3504) = v9596;
	i8 v9597 = (i8)(intptr_t)(ws+3312);
	i8 v9598 = (i8)+8;
	i8 v9599 = (0U+v9598)*(i8)(+1);
	i8 v9600 = (0U+v9597)+v9599;
	*(i8*)(intptr_t)(ws+3512) = v9600;
	i8 v9601 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9601)();

}
	void f292_ConditionalLt(void);
	void f304_yy_destructor(void);

// reduce_31 workspace at ws+3392 length ws+8
void f344_reduce_31(void) {

	i8 v9602 = (i8)(intptr_t)(ws+3312);
	i8 v9603 = (i8)+8;
	i8 v9604 = (0U+v9603)*(i8)(+0);
	i8 v9605 = (0U+v9602)+v9604;
	i8 v9606 = *(i8*)(intptr_t)v9605;
	*(i8*)(intptr_t)(ws+3400) = v9606;
	i8 v9607 = (i8)(intptr_t)(ws+3312);
	i8 v9608 = (i8)+8;
	i8 v9609 = (0U+v9608)*(i8)(+2);
	i8 v9610 = (0U+v9607)+v9609;
	i8 v9611 = *(i8*)(intptr_t)v9610;
	*(i8*)(intptr_t)(ws+3408) = v9611;
	i1 v9612 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9612;
	i8 v9613 = (i8)(intptr_t)(f292_ConditionalLt);

	((void(*)(void))(intptr_t)v9613)();

	i8 v9614 = *(i8*)(intptr_t)(ws+3424);
	i8 v9615 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9615 = v9614;

	i8 v9616 = (i8)(intptr_t)(ws+3392);
	i8 v9617 = *(i8*)(intptr_t)v9616;
	i8 v9618 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9618 = v9617;

	i1 v9619 = (i1)+52;
	*(i1*)(intptr_t)(ws+3504) = v9619;
	i8 v9620 = (i8)(intptr_t)(ws+3312);
	i8 v9621 = (i8)+8;
	i8 v9622 = (0U+v9621)*(i8)(+1);
	i8 v9623 = (0U+v9620)+v9622;
	*(i8*)(intptr_t)(ws+3512) = v9623;
	i8 v9624 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9624)();

}
	void f147_MidConstant(void);

// reduce_32 workspace at ws+3392 length ws+8
void f345_reduce_32(void) {

	i8 v9625 = (i8)(intptr_t)(ws+3312);
	i8 v9626 = (i8)+8;
	i8 v9627 = (0U+v9626)*(i8)(+0);
	i8 v9628 = (0U+v9625)+v9627;
	i4 v9629 = *(i4*)(intptr_t)v9628;
	*(i4*)(intptr_t)(ws+3624) = v9629;
	i8 v9630 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v9630)();

	i8 v9631 = *(i8*)(intptr_t)(ws+3632);
	i8 v9632 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9632 = v9631;

	i8 v9633 = (i8)(intptr_t)(ws+3392);
	i8 v9634 = *(i8*)(intptr_t)v9633;
	i8 v9635 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9635 = v9634;

}
	void f304_yy_destructor(void);

// reduce_33 workspace at ws+3392 length ws+0
void f346_reduce_33(void) {

	i8 v9636 = (i8)(intptr_t)(ws+3312);
	i8 v9637 = (i8)+8;
	i8 v9638 = (0U+v9637)*(i8)(+1);
	i8 v9639 = (0U+v9636)+v9638;
	i8 v9640 = *(i8*)(intptr_t)v9639;
	i8 v9641 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9641 = v9640;

	i1 v9642 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9642;
	i8 v9643 = (i8)(intptr_t)(ws+3312);
	i8 v9644 = (i8)+8;
	i8 v9645 = (0U+v9644)*(i8)(+0);
	i8 v9646 = (0U+v9643)+v9645;
	*(i8*)(intptr_t)(ws+3512) = v9646;
	i8 v9647 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9647)();

}
	void f147_MidConstant(void);

// reduce_34 workspace at ws+3392 length ws+8
void f347_reduce_34(void) {

	i4 v9648 = (i4)+0;
	*(i4*)(intptr_t)(ws+3624) = v9648;
	i8 v9649 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v9649)();

	i8 v9650 = *(i8*)(intptr_t)(ws+3632);
	i8 v9651 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9651 = v9650;

	i8 v9652 = (i8)(intptr_t)(ws+3392);
	i8 v9653 = *(i8*)(intptr_t)v9652;
	i8 v9654 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9654 = v9653;

}

// reduce_35 workspace at ws+3392 length ws+0
void f348_reduce_35(void) {

	i8 v9655 = (i8)(intptr_t)(ws+3312);
	i8 v9656 = (i8)+8;
	i8 v9657 = (0U+v9656)*(i8)(+0);
	i8 v9658 = (0U+v9655)+v9657;
	i8 v9659 = *(i8*)(intptr_t)v9658;
	i8 v9660 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9660 = v9659;

}
	void f279_Expr1Simple(void);

// reduce_36 workspace at ws+3392 length ws+8
void f349_reduce_36(void) {

	i1 v9661 = (i1)+111;
	*(i1*)(intptr_t)(ws+3400) = v9661;
	i8 v9662 = (i8)(intptr_t)(ws+3312);
	i8 v9663 = (i8)+8;
	i8 v9664 = (0U+v9663)*(i8)(+0);
	i8 v9665 = (0U+v9662)+v9664;
	i8 v9666 = *(i8*)(intptr_t)v9665;
	*(i8*)(intptr_t)(ws+3408) = v9666;
	i8 v9667 = (i8)(intptr_t)(f279_Expr1Simple);

	((void(*)(void))(intptr_t)v9667)();

	i8 v9668 = *(i8*)(intptr_t)(ws+3416);
	i8 v9669 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9669 = v9668;

	i8 v9670 = (i8)(intptr_t)(ws+3392);
	i8 v9671 = *(i8*)(intptr_t)v9670;
	i8 v9672 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9672 = v9671;

}
	void f279_Expr1Simple(void);

// reduce_37 workspace at ws+3392 length ws+8
void f350_reduce_37(void) {

	i1 v9673 = (i1)+106;
	*(i1*)(intptr_t)(ws+3400) = v9673;
	i8 v9674 = (i8)(intptr_t)(ws+3312);
	i8 v9675 = (i8)+8;
	i8 v9676 = (0U+v9675)*(i8)(+0);
	i8 v9677 = (0U+v9674)+v9676;
	i8 v9678 = *(i8*)(intptr_t)v9677;
	*(i8*)(intptr_t)(ws+3408) = v9678;
	i8 v9679 = (i8)(intptr_t)(f279_Expr1Simple);

	((void(*)(void))(intptr_t)v9679)();

	i8 v9680 = *(i8*)(intptr_t)(ws+3416);
	i8 v9681 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9681 = v9680;

	i8 v9682 = (i8)(intptr_t)(ws+3392);
	i8 v9683 = *(i8*)(intptr_t)v9682;
	i8 v9684 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9684 = v9683;

}
	void f280_ExprAdd(void);
	void f304_yy_destructor(void);

// reduce_38 workspace at ws+3392 length ws+8
void f351_reduce_38(void) {

	i8 v9685 = (i8)(intptr_t)(ws+3312);
	i8 v9686 = (i8)+8;
	i8 v9687 = (0U+v9686)*(i8)(+2);
	i8 v9688 = (0U+v9685)+v9687;
	i8 v9689 = *(i8*)(intptr_t)v9688;
	*(i8*)(intptr_t)(ws+3400) = v9689;
	i8 v9690 = (i8)(intptr_t)(ws+3312);
	i8 v9691 = (i8)+8;
	i8 v9692 = (0U+v9691)*(i8)(+0);
	i8 v9693 = (0U+v9690)+v9692;
	i8 v9694 = *(i8*)(intptr_t)v9693;
	*(i8*)(intptr_t)(ws+3408) = v9694;
	i8 v9695 = (i8)(intptr_t)(f280_ExprAdd);

	((void(*)(void))(intptr_t)v9695)();

	i8 v9696 = *(i8*)(intptr_t)(ws+3416);
	i8 v9697 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9697 = v9696;

	i8 v9698 = (i8)(intptr_t)(ws+3392);
	i8 v9699 = *(i8*)(intptr_t)v9698;
	i8 v9700 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9700 = v9699;

	i1 v9701 = (i1)+19;
	*(i1*)(intptr_t)(ws+3504) = v9701;
	i8 v9702 = (i8)(intptr_t)(ws+3312);
	i8 v9703 = (i8)+8;
	i8 v9704 = (0U+v9703)*(i8)(+1);
	i8 v9705 = (0U+v9702)+v9704;
	*(i8*)(intptr_t)(ws+3512) = v9705;
	i8 v9706 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9706)();

}
	void f282_ExprSub(void);
	void f304_yy_destructor(void);

// reduce_39 workspace at ws+3392 length ws+8
void f352_reduce_39(void) {

	i8 v9707 = (i8)(intptr_t)(ws+3312);
	i8 v9708 = (i8)+8;
	i8 v9709 = (0U+v9708)*(i8)(+2);
	i8 v9710 = (0U+v9707)+v9709;
	i8 v9711 = *(i8*)(intptr_t)v9710;
	*(i8*)(intptr_t)(ws+3400) = v9711;
	i8 v9712 = (i8)(intptr_t)(ws+3312);
	i8 v9713 = (i8)+8;
	i8 v9714 = (0U+v9713)*(i8)(+0);
	i8 v9715 = (0U+v9712)+v9714;
	i8 v9716 = *(i8*)(intptr_t)v9715;
	*(i8*)(intptr_t)(ws+3408) = v9716;
	i8 v9717 = (i8)(intptr_t)(f282_ExprSub);

	((void(*)(void))(intptr_t)v9717)();

	i8 v9718 = *(i8*)(intptr_t)(ws+3416);
	i8 v9719 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9719 = v9718;

	i8 v9720 = (i8)(intptr_t)(ws+3392);
	i8 v9721 = *(i8*)(intptr_t)v9720;
	i8 v9722 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9722 = v9721;

	i1 v9723 = (i1)+14;
	*(i1*)(intptr_t)(ws+3504) = v9723;
	i8 v9724 = (i8)(intptr_t)(ws+3312);
	i8 v9725 = (i8)+8;
	i8 v9726 = (0U+v9725)*(i8)(+1);
	i8 v9727 = (0U+v9724)+v9726;
	*(i8*)(intptr_t)(ws+3512) = v9727;
	i8 v9728 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9728)();

}
	void f284_Expr2Simple(void);
	void f304_yy_destructor(void);

// reduce_40 workspace at ws+3392 length ws+8
void f353_reduce_40(void) {

	i1 v9729 = (i1)+161;
	*(i1*)(intptr_t)(ws+3400) = v9729;
	i1 v9730 = (i1)+161;
	*(i1*)(intptr_t)(ws+3401) = v9730;
	i8 v9731 = (i8)(intptr_t)(ws+3312);
	i8 v9732 = (i8)+8;
	i8 v9733 = (0U+v9732)*(i8)(+2);
	i8 v9734 = (0U+v9731)+v9733;
	i8 v9735 = *(i8*)(intptr_t)v9734;
	*(i8*)(intptr_t)(ws+3408) = v9735;
	i8 v9736 = (i8)(intptr_t)(ws+3312);
	i8 v9737 = (i8)+8;
	i8 v9738 = (0U+v9737)*(i8)(+0);
	i8 v9739 = (0U+v9736)+v9738;
	i8 v9740 = *(i8*)(intptr_t)v9739;
	*(i8*)(intptr_t)(ws+3416) = v9740;
	i8 v9741 = (i8)(intptr_t)(f284_Expr2Simple);

	((void(*)(void))(intptr_t)v9741)();

	i8 v9742 = *(i8*)(intptr_t)(ws+3424);
	i8 v9743 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9743 = v9742;

	i8 v9744 = (i8)(intptr_t)(ws+3392);
	i8 v9745 = *(i8*)(intptr_t)v9744;
	i8 v9746 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9746 = v9745;

	i1 v9747 = (i1)+24;
	*(i1*)(intptr_t)(ws+3504) = v9747;
	i8 v9748 = (i8)(intptr_t)(ws+3312);
	i8 v9749 = (i8)+8;
	i8 v9750 = (0U+v9749)*(i8)(+1);
	i8 v9751 = (0U+v9748)+v9750;
	*(i8*)(intptr_t)(ws+3512) = v9751;
	i8 v9752 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9752)();

}
	void f284_Expr2Simple(void);
	void f304_yy_destructor(void);

// reduce_41 workspace at ws+3392 length ws+8
void f354_reduce_41(void) {

	i1 v9753 = (i1)+141;
	*(i1*)(intptr_t)(ws+3400) = v9753;
	i1 v9754 = (i1)+136;
	*(i1*)(intptr_t)(ws+3401) = v9754;
	i8 v9755 = (i8)(intptr_t)(ws+3312);
	i8 v9756 = (i8)+8;
	i8 v9757 = (0U+v9756)*(i8)(+2);
	i8 v9758 = (0U+v9755)+v9757;
	i8 v9759 = *(i8*)(intptr_t)v9758;
	*(i8*)(intptr_t)(ws+3408) = v9759;
	i8 v9760 = (i8)(intptr_t)(ws+3312);
	i8 v9761 = (i8)+8;
	i8 v9762 = (0U+v9761)*(i8)(+0);
	i8 v9763 = (0U+v9760)+v9762;
	i8 v9764 = *(i8*)(intptr_t)v9763;
	*(i8*)(intptr_t)(ws+3416) = v9764;
	i8 v9765 = (i8)(intptr_t)(f284_Expr2Simple);

	((void(*)(void))(intptr_t)v9765)();

	i8 v9766 = *(i8*)(intptr_t)(ws+3424);
	i8 v9767 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9767 = v9766;

	i8 v9768 = (i8)(intptr_t)(ws+3392);
	i8 v9769 = *(i8*)(intptr_t)v9768;
	i8 v9770 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9770 = v9769;

	i1 v9771 = (i1)+23;
	*(i1*)(intptr_t)(ws+3504) = v9771;
	i8 v9772 = (i8)(intptr_t)(ws+3312);
	i8 v9773 = (i8)+8;
	i8 v9774 = (0U+v9773)*(i8)(+1);
	i8 v9775 = (0U+v9772)+v9774;
	*(i8*)(intptr_t)(ws+3512) = v9775;
	i8 v9776 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9776)();

}
	void f284_Expr2Simple(void);
	void f304_yy_destructor(void);

// reduce_42 workspace at ws+3392 length ws+8
void f355_reduce_42(void) {

	i1 v9777 = (i1)+151;
	*(i1*)(intptr_t)(ws+3400) = v9777;
	i1 v9778 = (i1)+146;
	*(i1*)(intptr_t)(ws+3401) = v9778;
	i8 v9779 = (i8)(intptr_t)(ws+3312);
	i8 v9780 = (i8)+8;
	i8 v9781 = (0U+v9780)*(i8)(+2);
	i8 v9782 = (0U+v9779)+v9781;
	i8 v9783 = *(i8*)(intptr_t)v9782;
	*(i8*)(intptr_t)(ws+3408) = v9783;
	i8 v9784 = (i8)(intptr_t)(ws+3312);
	i8 v9785 = (i8)+8;
	i8 v9786 = (0U+v9785)*(i8)(+0);
	i8 v9787 = (0U+v9784)+v9786;
	i8 v9788 = *(i8*)(intptr_t)v9787;
	*(i8*)(intptr_t)(ws+3416) = v9788;
	i8 v9789 = (i8)(intptr_t)(f284_Expr2Simple);

	((void(*)(void))(intptr_t)v9789)();

	i8 v9790 = *(i8*)(intptr_t)(ws+3424);
	i8 v9791 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9791 = v9790;

	i8 v9792 = (i8)(intptr_t)(ws+3392);
	i8 v9793 = *(i8*)(intptr_t)v9792;
	i8 v9794 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9794 = v9793;

	i1 v9795 = (i1)+18;
	*(i1*)(intptr_t)(ws+3504) = v9795;
	i8 v9796 = (i8)(intptr_t)(ws+3312);
	i8 v9797 = (i8)+8;
	i8 v9798 = (0U+v9797)*(i8)(+1);
	i8 v9799 = (0U+v9796)+v9798;
	*(i8*)(intptr_t)(ws+3512) = v9799;
	i8 v9800 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9800)();

}
	void f284_Expr2Simple(void);
	void f304_yy_destructor(void);

// reduce_43 workspace at ws+3392 length ws+8
void f356_reduce_43(void) {

	i1 v9801 = (i1)+176;
	*(i1*)(intptr_t)(ws+3400) = v9801;
	i1 v9802 = (i1)+176;
	*(i1*)(intptr_t)(ws+3401) = v9802;
	i8 v9803 = (i8)(intptr_t)(ws+3312);
	i8 v9804 = (i8)+8;
	i8 v9805 = (0U+v9804)*(i8)(+2);
	i8 v9806 = (0U+v9803)+v9805;
	i8 v9807 = *(i8*)(intptr_t)v9806;
	*(i8*)(intptr_t)(ws+3408) = v9807;
	i8 v9808 = (i8)(intptr_t)(ws+3312);
	i8 v9809 = (i8)+8;
	i8 v9810 = (0U+v9809)*(i8)(+0);
	i8 v9811 = (0U+v9808)+v9810;
	i8 v9812 = *(i8*)(intptr_t)v9811;
	*(i8*)(intptr_t)(ws+3416) = v9812;
	i8 v9813 = (i8)(intptr_t)(f284_Expr2Simple);

	((void(*)(void))(intptr_t)v9813)();

	i8 v9814 = *(i8*)(intptr_t)(ws+3424);
	i8 v9815 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9815 = v9814;

	i8 v9816 = (i8)(intptr_t)(ws+3392);
	i8 v9817 = *(i8*)(intptr_t)v9816;
	i8 v9818 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9818 = v9817;

	i1 v9819 = (i1)+50;
	*(i1*)(intptr_t)(ws+3504) = v9819;
	i8 v9820 = (i8)(intptr_t)(ws+3312);
	i8 v9821 = (i8)+8;
	i8 v9822 = (0U+v9821)*(i8)(+1);
	i8 v9823 = (0U+v9820)+v9822;
	*(i8*)(intptr_t)(ws+3512) = v9823;
	i8 v9824 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9824)();

}
	void f284_Expr2Simple(void);
	void f304_yy_destructor(void);

// reduce_44 workspace at ws+3392 length ws+8
void f357_reduce_44(void) {

	i1 v9825 = (i1)+166;
	*(i1*)(intptr_t)(ws+3400) = v9825;
	i1 v9826 = (i1)+166;
	*(i1*)(intptr_t)(ws+3401) = v9826;
	i8 v9827 = (i8)(intptr_t)(ws+3312);
	i8 v9828 = (i8)+8;
	i8 v9829 = (0U+v9828)*(i8)(+2);
	i8 v9830 = (0U+v9827)+v9829;
	i8 v9831 = *(i8*)(intptr_t)v9830;
	*(i8*)(intptr_t)(ws+3408) = v9831;
	i8 v9832 = (i8)(intptr_t)(ws+3312);
	i8 v9833 = (i8)+8;
	i8 v9834 = (0U+v9833)*(i8)(+0);
	i8 v9835 = (0U+v9832)+v9834;
	i8 v9836 = *(i8*)(intptr_t)v9835;
	*(i8*)(intptr_t)(ws+3416) = v9836;
	i8 v9837 = (i8)(intptr_t)(f284_Expr2Simple);

	((void(*)(void))(intptr_t)v9837)();

	i8 v9838 = *(i8*)(intptr_t)(ws+3424);
	i8 v9839 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9839 = v9838;

	i8 v9840 = (i8)(intptr_t)(ws+3392);
	i8 v9841 = *(i8*)(intptr_t)v9840;
	i8 v9842 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9842 = v9841;

	i1 v9843 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9843;
	i8 v9844 = (i8)(intptr_t)(ws+3312);
	i8 v9845 = (i8)+8;
	i8 v9846 = (0U+v9845)*(i8)(+1);
	i8 v9847 = (0U+v9844)+v9846;
	*(i8*)(intptr_t)(ws+3512) = v9847;
	i8 v9848 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9848)();

}
	void f284_Expr2Simple(void);
	void f304_yy_destructor(void);

// reduce_45 workspace at ws+3392 length ws+8
void f358_reduce_45(void) {

	i1 v9849 = (i1)+171;
	*(i1*)(intptr_t)(ws+3400) = v9849;
	i1 v9850 = (i1)+171;
	*(i1*)(intptr_t)(ws+3401) = v9850;
	i8 v9851 = (i8)(intptr_t)(ws+3312);
	i8 v9852 = (i8)+8;
	i8 v9853 = (0U+v9852)*(i8)(+2);
	i8 v9854 = (0U+v9851)+v9853;
	i8 v9855 = *(i8*)(intptr_t)v9854;
	*(i8*)(intptr_t)(ws+3408) = v9855;
	i8 v9856 = (i8)(intptr_t)(ws+3312);
	i8 v9857 = (i8)+8;
	i8 v9858 = (0U+v9857)*(i8)(+0);
	i8 v9859 = (0U+v9856)+v9858;
	i8 v9860 = *(i8*)(intptr_t)v9859;
	*(i8*)(intptr_t)(ws+3416) = v9860;
	i8 v9861 = (i8)(intptr_t)(f284_Expr2Simple);

	((void(*)(void))(intptr_t)v9861)();

	i8 v9862 = *(i8*)(intptr_t)(ws+3424);
	i8 v9863 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9863 = v9862;

	i8 v9864 = (i8)(intptr_t)(ws+3392);
	i8 v9865 = *(i8*)(intptr_t)v9864;
	i8 v9866 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9866 = v9865;

	i1 v9867 = (i1)+49;
	*(i1*)(intptr_t)(ws+3504) = v9867;
	i8 v9868 = (i8)(intptr_t)(ws+3312);
	i8 v9869 = (i8)+8;
	i8 v9870 = (0U+v9869)*(i8)(+1);
	i8 v9871 = (0U+v9868)+v9870;
	*(i8*)(intptr_t)(ws+3512) = v9871;
	i8 v9872 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9872)();

}
	void f287_ExprShift(void);
	void f304_yy_destructor(void);

// reduce_46 workspace at ws+3392 length ws+8
void f359_reduce_46(void) {

	i1 v9873 = (i1)+116;
	*(i1*)(intptr_t)(ws+3400) = v9873;
	i1 v9874 = (i1)+116;
	*(i1*)(intptr_t)(ws+3401) = v9874;
	i8 v9875 = (i8)(intptr_t)(ws+3312);
	i8 v9876 = (i8)+8;
	i8 v9877 = (0U+v9876)*(i8)(+2);
	i8 v9878 = (0U+v9875)+v9877;
	i8 v9879 = *(i8*)(intptr_t)v9878;
	*(i8*)(intptr_t)(ws+3408) = v9879;
	i8 v9880 = (i8)(intptr_t)(ws+3312);
	i8 v9881 = (i8)+8;
	i8 v9882 = (0U+v9881)*(i8)(+0);
	i8 v9883 = (0U+v9880)+v9882;
	i8 v9884 = *(i8*)(intptr_t)v9883;
	*(i8*)(intptr_t)(ws+3416) = v9884;
	i8 v9885 = (i8)(intptr_t)(f287_ExprShift);

	((void(*)(void))(intptr_t)v9885)();

	i8 v9886 = *(i8*)(intptr_t)(ws+3424);
	i8 v9887 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9887 = v9886;

	i8 v9888 = (i8)(intptr_t)(ws+3392);
	i8 v9889 = *(i8*)(intptr_t)v9888;
	i8 v9890 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9890 = v9889;

	i1 v9891 = (i1)+57;
	*(i1*)(intptr_t)(ws+3504) = v9891;
	i8 v9892 = (i8)(intptr_t)(ws+3312);
	i8 v9893 = (i8)+8;
	i8 v9894 = (0U+v9893)*(i8)(+1);
	i8 v9895 = (0U+v9892)+v9894;
	*(i8*)(intptr_t)(ws+3512) = v9895;
	i8 v9896 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9896)();

}
	void f287_ExprShift(void);
	void f304_yy_destructor(void);

// reduce_47 workspace at ws+3392 length ws+8
void f360_reduce_47(void) {

	i1 v9897 = (i1)+126;
	*(i1*)(intptr_t)(ws+3400) = v9897;
	i1 v9898 = (i1)+121;
	*(i1*)(intptr_t)(ws+3401) = v9898;
	i8 v9899 = (i8)(intptr_t)(ws+3312);
	i8 v9900 = (i8)+8;
	i8 v9901 = (0U+v9900)*(i8)(+2);
	i8 v9902 = (0U+v9899)+v9901;
	i8 v9903 = *(i8*)(intptr_t)v9902;
	*(i8*)(intptr_t)(ws+3408) = v9903;
	i8 v9904 = (i8)(intptr_t)(ws+3312);
	i8 v9905 = (i8)+8;
	i8 v9906 = (0U+v9905)*(i8)(+0);
	i8 v9907 = (0U+v9904)+v9906;
	i8 v9908 = *(i8*)(intptr_t)v9907;
	*(i8*)(intptr_t)(ws+3416) = v9908;
	i8 v9909 = (i8)(intptr_t)(f287_ExprShift);

	((void(*)(void))(intptr_t)v9909)();

	i8 v9910 = *(i8*)(intptr_t)(ws+3424);
	i8 v9911 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9911 = v9910;

	i8 v9912 = (i8)(intptr_t)(ws+3392);
	i8 v9913 = *(i8*)(intptr_t)v9912;
	i8 v9914 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9914 = v9913;

	i1 v9915 = (i1)+58;
	*(i1*)(intptr_t)(ws+3504) = v9915;
	i8 v9916 = (i8)(intptr_t)(ws+3312);
	i8 v9917 = (i8)+8;
	i8 v9918 = (0U+v9917)*(i8)(+1);
	i8 v9919 = (0U+v9916)+v9918;
	*(i8*)(intptr_t)(ws+3512) = v9919;
	i8 v9920 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v9920)();

}
	void f224_CheckNotPartialType(void);
	void f69_IsPtr(void);
	void f69_IsPtr(void);
const i1 c01_s017a[] = { 0x63,0x61,0x73,0x74,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x61,0x6e,0x64,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x66,0x20,0x64,0x69,0x66,0x66,0x65,0x72,0x65,0x6e,0x74,0x20,0x73,0x69,0x7a,0x65,0 };
	void f77_SimpleError(void);
	void f231_IsSNum(void);
	void f175_MidCCast(void);
	void f168_NarrowConstant(void);
	void f304_yy_destructor(void);

// reduce_48 workspace at ws+3392 length ws+20
void f361_reduce_48(void) {

	i8 v9921 = (i8)(intptr_t)(ws+3312);
	i8 v9922 = (i8)+8;
	i8 v9923 = (0U+v9922)*(i8)(+0);
	i8 v9924 = (0U+v9921)+v9923;
	i8 v9925 = *(i8*)(intptr_t)v9924;
	*(i8*)(intptr_t)(ws+3544) = v9925;
	i8 v9926 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v9926)();

	i8 v9927 = (i8)(intptr_t)(ws+3312);
	i8 v9928 = (i8)+8;
	i8 v9929 = (0U+v9928)*(i8)(+2);
	i8 v9930 = (0U+v9927)+v9929;
	i8 v9931 = *(i8*)(intptr_t)v9930;
	i8 v9932 = (0U+v9931)+(i8)(+24);
	i8 v9933 = *(i8*)(intptr_t)v9932;
	i8 v9934 = (i8)+0;
	if (v9933==v9934) goto c01_074b; else goto c01_074c;

c01_074c:;

	i8 v9935 = (i8)(intptr_t)(ws+3312);
	i8 v9936 = (i8)+8;
	i8 v9937 = (0U+v9936)*(i8)(+2);
	i8 v9938 = (0U+v9935)+v9937;
	i8 v9939 = *(i8*)(intptr_t)v9938;
	i8 v9940 = (0U+v9939)+(i8)(+24);
	i8 v9941 = *(i8*)(intptr_t)v9940;
	i8 v9942 = (0U+v9941)+(i8)(+48);
	i2 v9943 = *(i2*)(intptr_t)v9942;
	i8 v9944 = (i8)(intptr_t)(ws+3312);
	i8 v9945 = (i8)+8;
	i8 v9946 = (0U+v9945)*(i8)(+0);
	i8 v9947 = (0U+v9944)+v9946;
	i8 v9948 = *(i8*)(intptr_t)v9947;
	i8 v9949 = (0U+v9948)+(i8)(+48);
	i2 v9950 = *(i2*)(intptr_t)v9949;
	if (v9943==v9950) goto c01_074b; else goto c01_074a;

c01_074a:;

	i8 v9951 = (i8)(intptr_t)(ws+3312);
	i8 v9952 = (i8)+8;
	i8 v9953 = (0U+v9952)*(i8)(+2);
	i8 v9954 = (0U+v9951)+v9953;
	i8 v9955 = *(i8*)(intptr_t)v9954;
	i8 v9956 = (0U+v9955)+(i8)(+24);
	i8 v9957 = *(i8*)(intptr_t)v9956;
	*(i8*)(intptr_t)(ws+3568) = v9957;
	i8 v9958 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9958)();

	i1 v9959 = *(i1*)(intptr_t)(ws+3576);
	i8 v9960 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9960 = v9959;

	i8 v9961 = (i8)(intptr_t)(ws+3312);
	i8 v9962 = (i8)+8;
	i8 v9963 = (0U+v9962)*(i8)(+0);
	i8 v9964 = (0U+v9961)+v9963;
	i8 v9965 = *(i8*)(intptr_t)v9964;
	*(i8*)(intptr_t)(ws+3568) = v9965;
	i8 v9966 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9966)();

	i1 v9967 = *(i1*)(intptr_t)(ws+3576);
	i8 v9968 = (i8)(intptr_t)(ws+3393);
	*(i1*)(intptr_t)v9968 = v9967;

	i8 v9969 = (i8)(intptr_t)(ws+3312);
	i8 v9970 = (i8)+8;
	i8 v9971 = (0U+v9970)*(i8)(+2);
	i8 v9972 = (0U+v9969)+v9971;
	i8 v9973 = *(i8*)(intptr_t)v9972;
	i8 v9974 = (0U+v9973)+(i8)(+48);
	i1 v9975 = *(i1*)(intptr_t)v9974;
	i1 v9976 = (i1)+40;
	if (v9975==v9976) goto c01_0755; else goto c01_0756;

c01_0756:;

	i8 v9977 = (i8)(intptr_t)(ws+3392);
	i1 v9978 = *(i1*)(intptr_t)v9977;
	i1 v9979 = (i1)+0;
	if (v9978==v9979) goto c01_0757; else goto c01_0754;

c01_0757:;

	i8 v9980 = (i8)(intptr_t)(ws+3393);
	i1 v9981 = *(i1*)(intptr_t)v9980;
	i1 v9982 = (i1)+0;
	if (v9981==v9982) goto c01_0755; else goto c01_0754;

c01_0754:;

	i8 v9983 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+3680) = v9983;
	i8 v9984 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9984)();

c01_0755:;

c01_074d:;

	i8 v9985 = (i8)(intptr_t)(ws+3312);
	i8 v9986 = (i8)+8;
	i8 v9987 = (0U+v9986)*(i8)(+2);
	i8 v9988 = (0U+v9985)+v9987;
	i8 v9989 = *(i8*)(intptr_t)v9988;
	i8 v9990 = (0U+v9989)+(i8)(+24);
	i8 v9991 = *(i8*)(intptr_t)v9990;
	*(i8*)(intptr_t)(ws+3480) = v9991;
	i8 v9992 = (i8)(intptr_t)(f231_IsSNum);

	((void(*)(void))(intptr_t)v9992)();

	i1 v9993 = *(i1*)(intptr_t)(ws+3488);
	i8 v9994 = (i8)(intptr_t)(ws+3394);
	*(i1*)(intptr_t)v9994 = v9993;

	i8 v9995 = (i8)(intptr_t)(ws+3312);
	i8 v9996 = (i8)+8;
	i8 v9997 = (0U+v9996)*(i8)(+0);
	i8 v9998 = (0U+v9995)+v9997;
	i8 v9999 = *(i8*)(intptr_t)v9998;
	i8 v10000 = (0U+v9999)+(i8)(+48);
	i2 v10001 = *(i2*)(intptr_t)v10000;
	i1 v10002 = v10001;
	*(i1*)(intptr_t)(ws+3504) = v10002;
	i8 v10003 = (i8)(intptr_t)(ws+3312);
	i8 v10004 = (i8)+8;
	i8 v10005 = (0U+v10004)*(i8)(+2);
	i8 v10006 = (0U+v10003)+v10005;
	i8 v10007 = *(i8*)(intptr_t)v10006;
	*(i8*)(intptr_t)(ws+3512) = v10007;
	i8 v10008 = (i8)(intptr_t)(ws+3394);
	i1 v10009 = *(i1*)(intptr_t)v10008;
	*(i1*)(intptr_t)(ws+3520) = v10009;
	i8 v10010 = (i8)(intptr_t)(f175_MidCCast);

	((void(*)(void))(intptr_t)v10010)();

	i8 v10011 = *(i8*)(intptr_t)(ws+3528);
	i8 v10012 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10012 = v10011;

	i8 v10013 = (i8)(intptr_t)(ws+3400);
	i8 v10014 = *(i8*)(intptr_t)v10013;
	i8 v10015 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10015 = v10014;

	goto c01_0745;

c01_074b:;

	i8 v10016 = (i8)(intptr_t)(ws+3312);
	i8 v10017 = (i8)+8;
	i8 v10018 = (0U+v10017)*(i8)(+2);
	i8 v10019 = (0U+v10016)+v10018;
	i8 v10020 = *(i8*)(intptr_t)v10019;
	i8 v10021 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10021 = v10020;

c01_0745:;

	i8 v10022 = (i8)(intptr_t)(ws+3312);
	i8 v10023 = (i8)+8;
	i8 v10024 = (0U+v10023)*(i8)(+0);
	i8 v10025 = (0U+v10022)+v10024;
	i8 v10026 = *(i8*)(intptr_t)v10025;
	i8 v10027 = (i8)(intptr_t)(ws+3304);
	i8 v10028 = *(i8*)(intptr_t)v10027;
	i8 v10029 = (0U+v10028)+(i8)(+24);
	*(i8*)(intptr_t)v10029 = v10026;

	i8 v10030 = (i8)(intptr_t)(ws+3304);
	i8 v10031 = *(i8*)(intptr_t)v10030;
	i8 v10032 = (0U+v10031)+(i8)(+48);
	i1 v10033 = *(i1*)(intptr_t)v10032;
	i1 v10034 = (i1)+40;
	if (v10033==v10034) goto c01_075b; else goto c01_075c;

c01_075b:;

	i8 v10035 = (i8)(intptr_t)(ws+3304);
	i8 v10036 = *(i8*)(intptr_t)v10035;
	i4 v10037 = *(i4*)(intptr_t)v10036;
	*(i4*)(intptr_t)(ws+3672) = v10037;
	i8 v10038 = (i8)(intptr_t)(ws+3312);
	i8 v10039 = (i8)+8;
	i8 v10040 = (0U+v10039)*(i8)(+0);
	i8 v10041 = (0U+v10038)+v10040;
	i8 v10042 = *(i8*)(intptr_t)v10041;
	*(i8*)(intptr_t)(ws+3680) = v10042;
	i8 v10043 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v10043)();

	i4 v10044 = *(i4*)(intptr_t)(ws+3688);
	i8 v10045 = (i8)(intptr_t)(ws+3408);
	*(i4*)(intptr_t)v10045 = v10044;

	i8 v10046 = (i8)(intptr_t)(ws+3408);
	i4 v10047 = *(i4*)(intptr_t)v10046;
	i8 v10048 = (i8)(intptr_t)(ws+3304);
	i8 v10049 = *(i8*)(intptr_t)v10048;
	*(i4*)(intptr_t)v10049 = v10047;

c01_075c:;

c01_0758:;

	i1 v10050 = (i1)+59;
	*(i1*)(intptr_t)(ws+3504) = v10050;
	i8 v10051 = (i8)(intptr_t)(ws+3312);
	i8 v10052 = (i8)+8;
	i8 v10053 = (0U+v10052)*(i8)(+1);
	i8 v10054 = (0U+v10051)+v10053;
	*(i8*)(intptr_t)(ws+3512) = v10054;
	i8 v10055 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10055)();

}
	void f235_UndoLValue(void);
	void f232_IsScalar(void);
const i1 c01_s017b[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x74,0x61,0x6b,0x65,0x20,0x74,0x68,0x65,0x20,0x61,0x64,0x64,0x72,0x65,0x73,0x73,0x20,0x6f,0x66,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0 };
	void f77_SimpleError(void);

// reduce_49 workspace at ws+3392 length ws+17
void f362_reduce_49(void) {

	i8 v10056 = (i8)(intptr_t)(ws+3312);
	i8 v10057 = (i8)+8;
	i8 v10058 = (0U+v10057)*(i8)(+0);
	i8 v10059 = (0U+v10056)+v10058;
	i8 v10060 = *(i8*)(intptr_t)v10059;
	*(i8*)(intptr_t)(ws+3440) = v10060;
	i8 v10061 = (i8)(intptr_t)(f235_UndoLValue);

	((void(*)(void))(intptr_t)v10061)();

	i8 v10062 = *(i8*)(intptr_t)(ws+3448);
	i8 v10063 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10063 = v10062;

	i8 v10064 = (i8)(intptr_t)(ws+3392);
	i8 v10065 = *(i8*)(intptr_t)v10064;
	i8 v10066 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10066 = v10065;

	i8 v10067 = (i8)(intptr_t)(ws+3304);
	i8 v10068 = *(i8*)(intptr_t)v10067;
	i8 v10069 = (0U+v10068)+(i8)(+48);
	i1 v10070 = *(i1*)(intptr_t)v10069;
	i1 v10071 = (i1)+42;
	if (v10070==v10071) goto c01_0760; else goto c01_0761;

c01_0760:;

	i8 v10072 = (i8)(intptr_t)(ws+3304);
	i8 v10073 = *(i8*)(intptr_t)v10072;
	i8 v10074 = *(i8*)(intptr_t)v10073;
	i8 v10075 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10075 = v10074;

	i8 v10076 = (i8)(intptr_t)(ws+3400);
	i8 v10077 = *(i8*)(intptr_t)v10076;
	i8 v10078 = *(i8*)(intptr_t)v10077;
	i8 v10079 = *(i8*)(intptr_t)v10078;
	*(i8*)(intptr_t)(ws+3552) = v10079;
	i8 v10080 = (i8)(intptr_t)(f232_IsScalar);

	((void(*)(void))(intptr_t)v10080)();

	i1 v10081 = *(i1*)(intptr_t)(ws+3560);
	i8 v10082 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10082 = v10081;

	i8 v10083 = (i8)(intptr_t)(ws+3408);
	i1 v10084 = *(i1*)(intptr_t)v10083;
	i1 v10085 = (i1)+0;
	if (v10084==v10085) goto c01_0766; else goto c01_0765;

c01_0765:;

	i8 v10086 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+3680) = v10086;
	i8 v10087 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10087)();

c01_0766:;

c01_0762:;

c01_0761:;

c01_075d:;

}
	void f235_UndoLValue(void);
	void f304_yy_destructor(void);

// reduce_50 workspace at ws+3392 length ws+8
void f363_reduce_50(void) {

	i8 v10088 = (i8)(intptr_t)(ws+3312);
	i8 v10089 = (i8)+8;
	i8 v10090 = (0U+v10089)*(i8)(+0);
	i8 v10091 = (0U+v10088)+v10090;
	i8 v10092 = *(i8*)(intptr_t)v10091;
	*(i8*)(intptr_t)(ws+3440) = v10092;
	i8 v10093 = (i8)(intptr_t)(f235_UndoLValue);

	((void(*)(void))(intptr_t)v10093)();

	i8 v10094 = *(i8*)(intptr_t)(ws+3448);
	i8 v10095 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10095 = v10094;

	i8 v10096 = (i8)(intptr_t)(ws+3392);
	i8 v10097 = *(i8*)(intptr_t)v10096;
	i8 v10098 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10098 = v10097;

	i1 v10099 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v10099;
	i8 v10100 = (i8)(intptr_t)(ws+3312);
	i8 v10101 = (i8)+8;
	i8 v10102 = (0U+v10101)*(i8)(+1);
	i8 v10103 = (0U+v10100)+v10102;
	*(i8*)(intptr_t)(ws+3512) = v10103;
	i8 v10104 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10104)();

}
	void f69_IsPtr(void);
	void f293_parser_i_bad_next_prev(void);
	void f147_MidConstant(void);
	void f174_MidC2Op(void);

// reduce_51 workspace at ws+3392 length ws+24
void f364_reduce_51(void) {

	i8 v10105 = (i8)(intptr_t)(ws+3312);
	i8 v10106 = (i8)+8;
	i8 v10107 = (0U+v10106)*(i8)(+0);
	i8 v10108 = (0U+v10105)+v10107;
	i8 v10109 = *(i8*)(intptr_t)v10108;
	i8 v10110 = (0U+v10109)+(i8)(+24);
	i8 v10111 = *(i8*)(intptr_t)v10110;
	*(i8*)(intptr_t)(ws+3568) = v10111;
	i8 v10112 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10112)();

	i1 v10113 = *(i1*)(intptr_t)(ws+3576);
	i8 v10114 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10114 = v10113;

	i8 v10115 = (i8)(intptr_t)(ws+3392);
	i1 v10116 = *(i1*)(intptr_t)v10115;
	i1 v10117 = (i1)+0;
	if (v10116==v10117) goto c01_076a; else goto c01_076b;

c01_076a:;

	i8 v10118 = (i8)(intptr_t)(f293_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v10118)();

c01_076b:;

c01_0767:;

	i8 v10119 = (i8)(intptr_t)(ws+3312);
	i8 v10120 = (i8)+8;
	i8 v10121 = (0U+v10120)*(i8)(+0);
	i8 v10122 = (0U+v10119)+v10121;
	i8 v10123 = *(i8*)(intptr_t)v10122;
	i8 v10124 = (0U+v10123)+(i8)(+24);
	i8 v10125 = *(i8*)(intptr_t)v10124;
	i8 v10126 = *(i8*)(intptr_t)v10125;
	i8 v10127 = (0U+v10126)+(i8)(+50);
	i2 v10128 = *(i2*)(intptr_t)v10127;
	i4 v10129 = v10128;
	*(i4*)(intptr_t)(ws+3624) = v10129;
	i8 v10130 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v10130)();

	i8 v10131 = *(i8*)(intptr_t)(ws+3632);
	i8 v10132 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10132 = v10131;

	i1 v10133 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10133;
	i8 v10134 = (i8)(intptr_t)(ws+1536);
	i8 v10135 = *(i8*)(intptr_t)v10134;
	i8 v10136 = (0U+v10135)+(i8)(+48);
	i2 v10137 = *(i2*)(intptr_t)v10136;
	i1 v10138 = v10137;
	*(i1*)(intptr_t)(ws+3505) = v10138;
	i8 v10139 = (i8)(intptr_t)(ws+3312);
	i8 v10140 = (i8)+8;
	i8 v10141 = (0U+v10140)*(i8)(+0);
	i8 v10142 = (0U+v10139)+v10141;
	i8 v10143 = *(i8*)(intptr_t)v10142;
	*(i8*)(intptr_t)(ws+3512) = v10143;
	i8 v10144 = (i8)(intptr_t)(ws+3400);
	i8 v10145 = *(i8*)(intptr_t)v10144;
	*(i8*)(intptr_t)(ws+3520) = v10145;
	i8 v10146 = (i8)(intptr_t)(f174_MidC2Op);

	((void(*)(void))(intptr_t)v10146)();

	i8 v10147 = *(i8*)(intptr_t)(ws+3528);
	i8 v10148 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10148 = v10147;

	i8 v10149 = (i8)(intptr_t)(ws+3408);
	i8 v10150 = *(i8*)(intptr_t)v10149;
	i8 v10151 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10151 = v10150;

	i8 v10152 = (i8)(intptr_t)(ws+3312);
	i8 v10153 = (i8)+8;
	i8 v10154 = (0U+v10153)*(i8)(+0);
	i8 v10155 = (0U+v10152)+v10154;
	i8 v10156 = *(i8*)(intptr_t)v10155;
	i8 v10157 = (0U+v10156)+(i8)(+24);
	i8 v10158 = *(i8*)(intptr_t)v10157;
	i8 v10159 = (i8)(intptr_t)(ws+3304);
	i8 v10160 = *(i8*)(intptr_t)v10159;
	i8 v10161 = (0U+v10160)+(i8)(+24);
	*(i8*)(intptr_t)v10161 = v10158;

}
	void f69_IsPtr(void);
	void f293_parser_i_bad_next_prev(void);
	void f147_MidConstant(void);
	void f174_MidC2Op(void);

// reduce_52 workspace at ws+3392 length ws+24
void f365_reduce_52(void) {

	i8 v10162 = (i8)(intptr_t)(ws+3312);
	i8 v10163 = (i8)+8;
	i8 v10164 = (0U+v10163)*(i8)(+0);
	i8 v10165 = (0U+v10162)+v10164;
	i8 v10166 = *(i8*)(intptr_t)v10165;
	i8 v10167 = (0U+v10166)+(i8)(+24);
	i8 v10168 = *(i8*)(intptr_t)v10167;
	*(i8*)(intptr_t)(ws+3568) = v10168;
	i8 v10169 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10169)();

	i1 v10170 = *(i1*)(intptr_t)(ws+3576);
	i8 v10171 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10171 = v10170;

	i8 v10172 = (i8)(intptr_t)(ws+3392);
	i1 v10173 = *(i1*)(intptr_t)v10172;
	i1 v10174 = (i1)+0;
	if (v10173==v10174) goto c01_076f; else goto c01_0770;

c01_076f:;

	i8 v10175 = (i8)(intptr_t)(f293_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v10175)();

c01_0770:;

c01_076c:;

	i8 v10176 = (i8)(intptr_t)(ws+3312);
	i8 v10177 = (i8)+8;
	i8 v10178 = (0U+v10177)*(i8)(+0);
	i8 v10179 = (0U+v10176)+v10178;
	i8 v10180 = *(i8*)(intptr_t)v10179;
	i8 v10181 = (0U+v10180)+(i8)(+24);
	i8 v10182 = *(i8*)(intptr_t)v10181;
	i8 v10183 = *(i8*)(intptr_t)v10182;
	i8 v10184 = (0U+v10183)+(i8)(+50);
	i2 v10185 = *(i2*)(intptr_t)v10184;
	i4 v10186 = v10185;
	*(i4*)(intptr_t)(ws+3624) = v10186;
	i8 v10187 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v10187)();

	i8 v10188 = *(i8*)(intptr_t)(ws+3632);
	i8 v10189 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10189 = v10188;

	i1 v10190 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v10190;
	i8 v10191 = (i8)(intptr_t)(ws+1536);
	i8 v10192 = *(i8*)(intptr_t)v10191;
	i8 v10193 = (0U+v10192)+(i8)(+48);
	i2 v10194 = *(i2*)(intptr_t)v10193;
	i1 v10195 = v10194;
	*(i1*)(intptr_t)(ws+3505) = v10195;
	i8 v10196 = (i8)(intptr_t)(ws+3312);
	i8 v10197 = (i8)+8;
	i8 v10198 = (0U+v10197)*(i8)(+0);
	i8 v10199 = (0U+v10196)+v10198;
	i8 v10200 = *(i8*)(intptr_t)v10199;
	*(i8*)(intptr_t)(ws+3512) = v10200;
	i8 v10201 = (i8)(intptr_t)(ws+3400);
	i8 v10202 = *(i8*)(intptr_t)v10201;
	*(i8*)(intptr_t)(ws+3520) = v10202;
	i8 v10203 = (i8)(intptr_t)(f174_MidC2Op);

	((void(*)(void))(intptr_t)v10203)();

	i8 v10204 = *(i8*)(intptr_t)(ws+3528);
	i8 v10205 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10205 = v10204;

	i8 v10206 = (i8)(intptr_t)(ws+3408);
	i8 v10207 = *(i8*)(intptr_t)v10206;
	i8 v10208 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10208 = v10207;

	i8 v10209 = (i8)(intptr_t)(ws+3312);
	i8 v10210 = (i8)+8;
	i8 v10211 = (0U+v10210)*(i8)(+0);
	i8 v10212 = (0U+v10209)+v10211;
	i8 v10213 = *(i8*)(intptr_t)v10212;
	i8 v10214 = (0U+v10213)+(i8)(+24);
	i8 v10215 = *(i8*)(intptr_t)v10214;
	i8 v10216 = (i8)(intptr_t)(ws+3304);
	i8 v10217 = *(i8*)(intptr_t)v10216;
	i8 v10218 = (0U+v10217)+(i8)(+24);
	*(i8*)(intptr_t)v10218 = v10215;

}
	void f147_MidConstant(void);

// reduce_53 workspace at ws+3392 length ws+8
void f366_reduce_53(void) {

	i8 v10219 = (i8)(intptr_t)(ws+3312);
	i8 v10220 = (i8)+8;
	i8 v10221 = (0U+v10220)*(i8)(+0);
	i8 v10222 = (0U+v10219)+v10221;
	i8 v10223 = *(i8*)(intptr_t)v10222;
	i8 v10224 = (0U+v10223)+(i8)(+48);
	i2 v10225 = *(i2*)(intptr_t)v10224;
	i4 v10226 = v10225;
	*(i4*)(intptr_t)(ws+3624) = v10226;
	i8 v10227 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v10227)();

	i8 v10228 = *(i8*)(intptr_t)(ws+3632);
	i8 v10229 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10229 = v10228;

	i8 v10230 = (i8)(intptr_t)(ws+3392);
	i8 v10231 = *(i8*)(intptr_t)v10230;
	i8 v10232 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10232 = v10231;

}
	void f228_IsArray(void);
const i1 c01_s017c[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f147_MidConstant(void);

// reduce_54 workspace at ws+3392 length ws+16
void f367_reduce_54(void) {

	i8 v10233 = (i8)(intptr_t)(ws+3312);
	i8 v10234 = (i8)+8;
	i8 v10235 = (0U+v10234)*(i8)(+0);
	i8 v10236 = (0U+v10233)+v10235;
	i8 v10237 = *(i8*)(intptr_t)v10236;
	*(i8*)(intptr_t)(ws+3504) = v10237;
	i8 v10238 = (i8)(intptr_t)(f228_IsArray);

	((void(*)(void))(intptr_t)v10238)();

	i1 v10239 = *(i1*)(intptr_t)(ws+3512);
	i8 v10240 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10240 = v10239;

	i8 v10241 = (i8)(intptr_t)(ws+3392);
	i1 v10242 = *(i1*)(intptr_t)v10241;
	i1 v10243 = (i1)+0;
	if (v10242==v10243) goto c01_0774; else goto c01_0775;

c01_0774:;

	i8 v10244 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+3680) = v10244;
	i8 v10245 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10245)();

c01_0775:;

c01_0771:;

	i8 v10246 = (i8)(intptr_t)(ws+3312);
	i8 v10247 = (i8)+8;
	i8 v10248 = (0U+v10247)*(i8)(+0);
	i8 v10249 = (0U+v10246)+v10248;
	i8 v10250 = *(i8*)(intptr_t)v10249;
	i8 v10251 = (0U+v10250)+(i8)(+8);
	i2 v10252 = *(i2*)(intptr_t)v10251;
	i4 v10253 = v10252;
	*(i4*)(intptr_t)(ws+3624) = v10253;
	i8 v10254 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v10254)();

	i8 v10255 = *(i8*)(intptr_t)(ws+3632);
	i8 v10256 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10256 = v10255;

	i8 v10257 = (i8)(intptr_t)(ws+3400);
	i8 v10258 = *(i8*)(intptr_t)v10257;
	i8 v10259 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10259 = v10258;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s017d[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x76,0x61,0x6c,0x75,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// not_a_value workspace at ws+3432 length ws+0
void f369_not_a_value(void) {

	i8 v10260 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10260)();

	i8 v10261 = (i8)(intptr_t)(ws+3312);
	i8 v10262 = (i8)+8;
	i8 v10263 = (0U+v10262)*(i8)(+0);
	i8 v10264 = (0U+v10261)+v10263;
	i8 v10265 = *(i8*)(intptr_t)v10264;
	i8 v10266 = (0U+v10265)+(i8)(+8);
	i8 v10267 = *(i8*)(intptr_t)v10266;
	*(i8*)(intptr_t)(ws+3728) = v10267;
	i8 v10268 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10268)();

	i8 v10269 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+3728) = v10269;
	i8 v10270 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10270)();

	i8 v10271 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10271)();

}
	void f147_MidConstant(void);
	void f135_MidAddress(void);
	void f263_MakePointerType(void);
	void f234_MakeLValue(void);
	void f138_MidSubref(void);
	void f369_not_a_value(void);
	void f369_not_a_value(void);

// reduce_55 workspace at ws+3392 length ws+40
void f368_reduce_55(void) {


	i8 v10272 = (i8)(intptr_t)(ws+3312);
	i8 v10273 = (i8)+8;
	i8 v10274 = (0U+v10273)*(i8)(+0);
	i8 v10275 = (0U+v10272)+v10274;
	i8 v10276 = *(i8*)(intptr_t)v10275;
	i8 v10277 = (0U+v10276)+(i8)(+32);
	i1 v10278 = *(i1*)(intptr_t)v10277;

	if (v10278 != +7) goto c01_0777;

	i8 v10279 = (i8)(intptr_t)(ws+3312);
	i8 v10280 = (i8)+8;
	i8 v10281 = (0U+v10280)*(i8)(+0);
	i8 v10282 = (0U+v10279)+v10281;
	i8 v10283 = *(i8*)(intptr_t)v10282;
	i4 v10284 = *(i4*)(intptr_t)v10283;
	*(i4*)(intptr_t)(ws+3624) = v10284;
	i8 v10285 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v10285)();

	i8 v10286 = *(i8*)(intptr_t)(ws+3632);
	i8 v10287 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10287 = v10286;

	i8 v10288 = (i8)(intptr_t)(ws+3392);
	i8 v10289 = *(i8*)(intptr_t)v10288;
	i8 v10290 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10290 = v10289;

	goto c01_0776;

c01_0777:;

	if (v10278 != +28) goto c01_0778;

	i8 v10291 = (i8)(intptr_t)(ws+3312);
	i8 v10292 = (i8)+8;
	i8 v10293 = (0U+v10292)*(i8)(+0);
	i8 v10294 = (0U+v10291)+v10293;
	i8 v10295 = *(i8*)(intptr_t)v10294;
	*(i8*)(intptr_t)(ws+3496) = v10295;
	i2 v10296 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10296;
	i8 v10297 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v10297)();

	i8 v10298 = *(i8*)(intptr_t)(ws+3512);
	i8 v10299 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10299 = v10298;

	i8 v10300 = (i8)(intptr_t)(ws+3400);
	i8 v10301 = *(i8*)(intptr_t)v10300;
	i8 v10302 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10302 = v10301;

	i8 v10303 = (i8)(intptr_t)(ws+3312);
	i8 v10304 = (i8)+8;
	i8 v10305 = (0U+v10304)*(i8)(+0);
	i8 v10306 = (0U+v10303)+v10305;
	i8 v10307 = *(i8*)(intptr_t)v10306;
	i8 v10308 = *(i8*)(intptr_t)v10307;
	i8 v10309 = *(i8*)(intptr_t)v10308;
	*(i8*)(intptr_t)(ws+3504) = v10309;
	i8 v10310 = (i8)(intptr_t)(f263_MakePointerType);

	((void(*)(void))(intptr_t)v10310)();

	i8 v10311 = *(i8*)(intptr_t)(ws+3512);
	i8 v10312 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10312 = v10311;

	i8 v10313 = (i8)(intptr_t)(ws+3408);
	i8 v10314 = *(i8*)(intptr_t)v10313;
	i8 v10315 = (i8)(intptr_t)(ws+3304);
	i8 v10316 = *(i8*)(intptr_t)v10315;
	i8 v10317 = (0U+v10316)+(i8)(+24);
	*(i8*)(intptr_t)v10317 = v10314;

	i8 v10318 = (i8)(intptr_t)(ws+3304);
	i8 v10319 = *(i8*)(intptr_t)v10318;
	*(i8*)(intptr_t)(ws+3504) = v10319;
	i8 v10320 = (i8)(intptr_t)(f234_MakeLValue);

	((void(*)(void))(intptr_t)v10320)();

	i8 v10321 = *(i8*)(intptr_t)(ws+3512);
	i8 v10322 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10322 = v10321;

	i8 v10323 = (i8)(intptr_t)(ws+3416);
	i8 v10324 = *(i8*)(intptr_t)v10323;
	i8 v10325 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10325 = v10324;

	goto c01_0776;

c01_0778:;

	if (v10278 != +30) goto c01_0779;

	i8 v10326 = (i8)(intptr_t)(ws+3312);
	i8 v10327 = (i8)+8;
	i8 v10328 = (0U+v10327)*(i8)(+0);
	i8 v10329 = (0U+v10326)+v10328;
	i8 v10330 = *(i8*)(intptr_t)v10329;
	i8 v10331 = *(i8*)(intptr_t)v10330;
	i8 v10332 = (0U+v10331)+(i8)(+52);
	i1 v10333 = *(i1*)(intptr_t)v10332;
	i1 v10334 = (i1)+6;
	if (v10333==v10334) goto c01_077d; else goto c01_077e;

c01_077d:;

	i8 v10335 = (i8)(intptr_t)(ws+3312);
	i8 v10336 = (i8)+8;
	i8 v10337 = (0U+v10336)*(i8)(+0);
	i8 v10338 = (0U+v10335)+v10337;
	i8 v10339 = *(i8*)(intptr_t)v10338;
	i8 v10340 = *(i8*)(intptr_t)v10339;
	i8 v10341 = *(i8*)(intptr_t)v10340;
	*(i8*)(intptr_t)(ws+3432) = v10341;
	i8 v10342 = (i8)(intptr_t)(f138_MidSubref);

	((void(*)(void))(intptr_t)v10342)();

	i8 v10343 = *(i8*)(intptr_t)(ws+3440);
	i8 v10344 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10344 = v10343;

	i8 v10345 = (i8)(intptr_t)(ws+3424);
	i8 v10346 = *(i8*)(intptr_t)v10345;
	i8 v10347 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10347 = v10346;

	i8 v10348 = (i8)(intptr_t)(ws+3312);
	i8 v10349 = (i8)+8;
	i8 v10350 = (0U+v10349)*(i8)(+0);
	i8 v10351 = (0U+v10348)+v10350;
	i8 v10352 = *(i8*)(intptr_t)v10351;
	i8 v10353 = *(i8*)(intptr_t)v10352;
	i8 v10354 = *(i8*)(intptr_t)v10353;
	i8 v10355 = (0U+v10354)+(i8)(+48);
	i8 v10356 = *(i8*)(intptr_t)v10355;
	i8 v10357 = (0U+v10356)+(i8)(+40);
	i8 v10358 = *(i8*)(intptr_t)v10357;
	i8 v10359 = (i8)(intptr_t)(ws+3304);
	i8 v10360 = *(i8*)(intptr_t)v10359;
	i8 v10361 = (0U+v10360)+(i8)(+24);
	*(i8*)(intptr_t)v10361 = v10358;

	goto c01_077a;

c01_077e:;

	i8 v10362 = (i8)(intptr_t)(f369_not_a_value);

	((void(*)(void))(intptr_t)v10362)();

c01_077a:;

	goto c01_0776;

c01_0779:;

	i8 v10363 = (i8)(intptr_t)(f369_not_a_value);

	((void(*)(void))(intptr_t)v10363)();

c01_0776:;


}
	void f69_IsPtr(void);
const i1 c01_s017e[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x64,0x65,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f234_MakeLValue(void);
	void f304_yy_destructor(void);

// reduce_56 workspace at ws+3392 length ws+16
void f370_reduce_56(void) {

	i8 v10364 = (i8)(intptr_t)(ws+3312);
	i8 v10365 = (i8)+8;
	i8 v10366 = (0U+v10365)*(i8)(+1);
	i8 v10367 = (0U+v10364)+v10366;
	i8 v10368 = *(i8*)(intptr_t)v10367;
	i8 v10369 = (0U+v10368)+(i8)(+24);
	i8 v10370 = *(i8*)(intptr_t)v10369;
	*(i8*)(intptr_t)(ws+3568) = v10370;
	i8 v10371 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10371)();

	i1 v10372 = *(i1*)(intptr_t)(ws+3576);
	i8 v10373 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10373 = v10372;

	i8 v10374 = (i8)(intptr_t)(ws+3392);
	i1 v10375 = *(i1*)(intptr_t)v10374;
	i1 v10376 = (i1)+0;
	if (v10375==v10376) goto c01_0782; else goto c01_0783;

c01_0782:;

	i8 v10377 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+3680) = v10377;
	i8 v10378 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10378)();

c01_0783:;

c01_077f:;

	i8 v10379 = (i8)(intptr_t)(ws+3312);
	i8 v10380 = (i8)+8;
	i8 v10381 = (0U+v10380)*(i8)(+1);
	i8 v10382 = (0U+v10379)+v10381;
	i8 v10383 = *(i8*)(intptr_t)v10382;
	*(i8*)(intptr_t)(ws+3504) = v10383;
	i8 v10384 = (i8)(intptr_t)(f234_MakeLValue);

	((void(*)(void))(intptr_t)v10384)();

	i8 v10385 = *(i8*)(intptr_t)(ws+3512);
	i8 v10386 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10386 = v10385;

	i8 v10387 = (i8)(intptr_t)(ws+3400);
	i8 v10388 = *(i8*)(intptr_t)v10387;
	i8 v10389 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10389 = v10388;

	i1 v10390 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10390;
	i8 v10391 = (i8)(intptr_t)(ws+3312);
	i8 v10392 = (i8)+8;
	i8 v10393 = (0U+v10392)*(i8)(+0);
	i8 v10394 = (0U+v10391)+v10393;
	*(i8*)(intptr_t)(ws+3512) = v10394;
	i8 v10395 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10395)();

}
	void f237_MaybeUndoLValue(void);
	void f228_IsArray(void);
	void f75_StartError(void);
const i1 c01_s017f[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x64,0x65,0x78,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x2c,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f271_CheckExpressionType(void);
	void f230_IsNum(void);
const i1 c01_s0180[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x69,0x6e,0x64,0x69,0x63,0x65,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f175_MidCCast(void);
	void f147_MidConstant(void);
	void f174_MidC2Op(void);
	void f174_MidC2Op(void);
	void f263_MakePointerType(void);
	void f234_MakeLValue(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_57 workspace at ws+3392 length ws+112
void f371_reduce_57(void) {

	i8 v10396 = (i8)(intptr_t)(ws+3312);
	i8 v10397 = (i8)+8;
	i8 v10398 = (0U+v10397)*(i8)(+3);
	i8 v10399 = (0U+v10396)+v10398;
	i8 v10400 = *(i8*)(intptr_t)v10399;
	i8 v10401 = (0U+v10400)+(i8)(+24);
	i8 v10402 = *(i8*)(intptr_t)v10401;
	i8 v10403 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10403 = v10402;

	i8 v10404 = (i8)(intptr_t)(ws+3312);
	i8 v10405 = (i8)+8;
	i8 v10406 = (0U+v10405)*(i8)(+3);
	i8 v10407 = (0U+v10404)+v10406;
	i8 v10408 = *(i8*)(intptr_t)v10407;
	*(i8*)(intptr_t)(ws+3504) = v10408;
	i8 v10409 = (i8)(intptr_t)(f237_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10409)();

	i8 v10410 = *(i8*)(intptr_t)(ws+3512);
	i8 v10411 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10411 = v10410;

	i8 v10412 = (i8)(intptr_t)(ws+3400);
	i8 v10413 = *(i8*)(intptr_t)v10412;
	i8 v10414 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10414 = v10413;

	i8 v10415 = (i8)(intptr_t)(ws+3392);
	i8 v10416 = *(i8*)(intptr_t)v10415;
	*(i8*)(intptr_t)(ws+3504) = v10416;
	i8 v10417 = (i8)(intptr_t)(f228_IsArray);

	((void(*)(void))(intptr_t)v10417)();

	i1 v10418 = *(i1*)(intptr_t)(ws+3512);
	i8 v10419 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10419 = v10418;

	i8 v10420 = (i8)(intptr_t)(ws+3416);
	i1 v10421 = *(i1*)(intptr_t)v10420;
	i1 v10422 = (i1)+0;
	if (v10421==v10422) goto c01_0787; else goto c01_0788;

c01_0787:;

	i8 v10423 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10423)();

	i8 v10424 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+3728) = v10424;
	i8 v10425 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10425)();

	i8 v10426 = (i8)(intptr_t)(ws+3392);
	i8 v10427 = *(i8*)(intptr_t)v10426;
	i8 v10428 = (0U+v10427)+(i8)(+32);
	i8 v10429 = *(i8*)(intptr_t)v10428;
	i8 v10430 = (0U+v10429)+(i8)(+8);
	i8 v10431 = *(i8*)(intptr_t)v10430;
	*(i8*)(intptr_t)(ws+3728) = v10431;
	i8 v10432 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10432)();

	i8 v10433 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10433)();

c01_0788:;

c01_0784:;

	i8 v10434 = (i8)(intptr_t)(ws+3312);
	i8 v10435 = (i8)+8;
	i8 v10436 = (0U+v10435)*(i8)(+1);
	i8 v10437 = (0U+v10434)+v10436;
	i8 v10438 = *(i8*)(intptr_t)v10437;
	*(i8*)(intptr_t)(ws+3504) = v10438;
	i8 v10439 = (i8)(intptr_t)(ws+3392);
	i8 v10440 = *(i8*)(intptr_t)v10439;
	i8 v10441 = (0U+v10440)+(i8)(+16);
	i8 v10442 = *(i8*)(intptr_t)v10441;
	*(i8*)(intptr_t)(ws+3512) = v10442;
	i8 v10443 = (i8)(intptr_t)(f271_CheckExpressionType);

	((void(*)(void))(intptr_t)v10443)();

	i8 v10444 = (i8)(intptr_t)(ws+3312);
	i8 v10445 = (i8)+8;
	i8 v10446 = (0U+v10445)*(i8)(+1);
	i8 v10447 = (0U+v10444)+v10446;
	i8 v10448 = *(i8*)(intptr_t)v10447;
	i8 v10449 = (0U+v10448)+(i8)(+24);
	i8 v10450 = *(i8*)(intptr_t)v10449;
	*(i8*)(intptr_t)(ws+3568) = v10450;
	i8 v10451 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v10451)();

	i1 v10452 = *(i1*)(intptr_t)(ws+3576);
	i8 v10453 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v10453 = v10452;

	i8 v10454 = (i8)(intptr_t)(ws+3417);
	i1 v10455 = *(i1*)(intptr_t)v10454;
	i1 v10456 = (i1)+0;
	if (v10455==v10456) goto c01_078c; else goto c01_078d;

c01_078c:;

	i8 v10457 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+3680) = v10457;
	i8 v10458 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10458)();

c01_078d:;

c01_0789:;

	i8 v10459 = (i8)(intptr_t)(ws+3392);
	i8 v10460 = *(i8*)(intptr_t)v10459;
	i8 v10461 = *(i8*)(intptr_t)v10460;
	i8 v10462 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10462 = v10461;

	i8 v10463 = (i8)(intptr_t)(ws+1536);
	i8 v10464 = *(i8*)(intptr_t)v10463;
	i8 v10465 = (0U+v10464)+(i8)(+48);
	i2 v10466 = *(i2*)(intptr_t)v10465;
	i1 v10467 = v10466;
	i8 v10468 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v10468 = v10467;

	i8 v10469 = (i8)(intptr_t)(ws+3432);
	i1 v10470 = *(i1*)(intptr_t)v10469;
	*(i1*)(intptr_t)(ws+3504) = v10470;
	i8 v10471 = (i8)(intptr_t)(ws+3312);
	i8 v10472 = (i8)+8;
	i8 v10473 = (0U+v10472)*(i8)(+1);
	i8 v10474 = (0U+v10471)+v10473;
	i8 v10475 = *(i8*)(intptr_t)v10474;
	*(i8*)(intptr_t)(ws+3512) = v10475;
	i1 v10476 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10476;
	i8 v10477 = (i8)(intptr_t)(f175_MidCCast);

	((void(*)(void))(intptr_t)v10477)();

	i8 v10478 = *(i8*)(intptr_t)(ws+3528);
	i8 v10479 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10479 = v10478;

	i8 v10480 = (i8)(intptr_t)(ws+3424);
	i8 v10481 = *(i8*)(intptr_t)v10480;
	i8 v10482 = (0U+v10481)+(i8)(+50);
	i2 v10483 = *(i2*)(intptr_t)v10482;
	i4 v10484 = v10483;
	*(i4*)(intptr_t)(ws+3624) = v10484;
	i8 v10485 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v10485)();

	i8 v10486 = *(i8*)(intptr_t)(ws+3632);
	i8 v10487 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10487 = v10486;

	i1 v10488 = (i1)+161;
	*(i1*)(intptr_t)(ws+3504) = v10488;
	i8 v10489 = (i8)(intptr_t)(ws+3432);
	i1 v10490 = *(i1*)(intptr_t)v10489;
	*(i1*)(intptr_t)(ws+3505) = v10490;
	i8 v10491 = (i8)(intptr_t)(ws+3440);
	i8 v10492 = *(i8*)(intptr_t)v10491;
	*(i8*)(intptr_t)(ws+3512) = v10492;
	i8 v10493 = (i8)(intptr_t)(ws+3448);
	i8 v10494 = *(i8*)(intptr_t)v10493;
	*(i8*)(intptr_t)(ws+3520) = v10494;
	i8 v10495 = (i8)(intptr_t)(f174_MidC2Op);

	((void(*)(void))(intptr_t)v10495)();

	i8 v10496 = *(i8*)(intptr_t)(ws+3528);
	i8 v10497 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10497 = v10496;

	i8 v10498 = (i8)(intptr_t)(ws+3456);
	i8 v10499 = *(i8*)(intptr_t)v10498;
	i8 v10500 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10500 = v10499;

	i8 v10501 = (i8)(intptr_t)(ws+1536);
	i8 v10502 = *(i8*)(intptr_t)v10501;
	i8 v10503 = (i8)(intptr_t)(ws+3464);
	i8 v10504 = *(i8*)(intptr_t)v10503;
	i8 v10505 = (0U+v10504)+(i8)(+24);
	*(i8*)(intptr_t)v10505 = v10502;

	i1 v10506 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10506;
	i8 v10507 = (i8)(intptr_t)(ws+3432);
	i1 v10508 = *(i1*)(intptr_t)v10507;
	*(i1*)(intptr_t)(ws+3505) = v10508;
	i8 v10509 = (i8)(intptr_t)(ws+3408);
	i8 v10510 = *(i8*)(intptr_t)v10509;
	*(i8*)(intptr_t)(ws+3512) = v10510;
	i8 v10511 = (i8)(intptr_t)(ws+3464);
	i8 v10512 = *(i8*)(intptr_t)v10511;
	*(i8*)(intptr_t)(ws+3520) = v10512;
	i8 v10513 = (i8)(intptr_t)(f174_MidC2Op);

	((void(*)(void))(intptr_t)v10513)();

	i8 v10514 = *(i8*)(intptr_t)(ws+3528);
	i8 v10515 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10515 = v10514;

	i8 v10516 = (i8)(intptr_t)(ws+3472);
	i8 v10517 = *(i8*)(intptr_t)v10516;
	i8 v10518 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10518 = v10517;

	i8 v10519 = (i8)(intptr_t)(ws+3424);
	i8 v10520 = *(i8*)(intptr_t)v10519;
	*(i8*)(intptr_t)(ws+3504) = v10520;
	i8 v10521 = (i8)(intptr_t)(f263_MakePointerType);

	((void(*)(void))(intptr_t)v10521)();

	i8 v10522 = *(i8*)(intptr_t)(ws+3512);
	i8 v10523 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10523 = v10522;

	i8 v10524 = (i8)(intptr_t)(ws+3488);
	i8 v10525 = *(i8*)(intptr_t)v10524;
	i8 v10526 = (i8)(intptr_t)(ws+3480);
	i8 v10527 = *(i8*)(intptr_t)v10526;
	i8 v10528 = (0U+v10527)+(i8)(+24);
	*(i8*)(intptr_t)v10528 = v10525;

	i8 v10529 = (i8)(intptr_t)(ws+3480);
	i8 v10530 = *(i8*)(intptr_t)v10529;
	*(i8*)(intptr_t)(ws+3504) = v10530;
	i8 v10531 = (i8)(intptr_t)(f234_MakeLValue);

	((void(*)(void))(intptr_t)v10531)();

	i8 v10532 = *(i8*)(intptr_t)(ws+3512);
	i8 v10533 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v10533 = v10532;

	i8 v10534 = (i8)(intptr_t)(ws+3496);
	i8 v10535 = *(i8*)(intptr_t)v10534;
	i8 v10536 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10536 = v10535;

	i1 v10537 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10537;
	i8 v10538 = (i8)(intptr_t)(ws+3312);
	i8 v10539 = (i8)+8;
	i8 v10540 = (0U+v10539)*(i8)(+2);
	i8 v10541 = (0U+v10538)+v10540;
	*(i8*)(intptr_t)(ws+3512) = v10541;
	i8 v10542 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10542)();

	i1 v10543 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10543;
	i8 v10544 = (i8)(intptr_t)(ws+3312);
	i8 v10545 = (i8)+8;
	i8 v10546 = (0U+v10545)*(i8)(+0);
	i8 v10547 = (0U+v10544)+v10546;
	*(i8*)(intptr_t)(ws+3512) = v10547;
	i8 v10548 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10548)();

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0181[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x74,0x6f,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);

// BadType workspace at ws+3496 length ws+0
void f373_BadType(void) {

	i8 v10563 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10563)();

	i8 v10564 = (i8)(intptr_t)(ws+3392);
	i8 v10565 = *(i8*)(intptr_t)v10564;
	i8 v10566 = (0U+v10565)+(i8)(+32);
	i8 v10567 = *(i8*)(intptr_t)v10566;
	i8 v10568 = (0U+v10567)+(i8)(+8);
	i8 v10569 = *(i8*)(intptr_t)v10568;
	*(i8*)(intptr_t)(ws+3728) = v10569;
	i8 v10570 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10570)();

	i8 v10571 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+3728) = v10571;
	i8 v10572 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10572)();

	i8 v10573 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10573)();

}
	void f236_IsLValue(void);
	void f237_MaybeUndoLValue(void);
	void f69_IsPtr(void);
	void f224_CheckNotPartialType(void);
	void f157_MidDeref(void);
	void f69_IsPtr(void);
	void f373_BadType(void);
	void f224_CheckNotPartialType(void);
	void f233_IsRecord(void);
	void f373_BadType(void);
	void f219_LookupSymbol(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0182[] = { 0x20,0x64,0x6f,0x65,0x73,0x20,0x6e,0x6f,0x74,0x20,0x63,0x6f,0x6e,0x74,0x61,0x69,0x6e,0x20,0x61,0x20,0x6d,0x65,0x6d,0x62,0x65,0x72,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0183[] = { 0x27,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);
	void f147_MidConstant(void);
	void f174_MidC2Op(void);
	void f263_MakePointerType(void);
	void f234_MakeLValue(void);
	void f304_yy_destructor(void);

// reduce_58 workspace at ws+3392 length ws+104
void f372_reduce_58(void) {

	i8 v10549 = (i8)(intptr_t)(ws+3312);
	i8 v10550 = (i8)+8;
	i8 v10551 = (0U+v10550)*(i8)(+2);
	i8 v10552 = (0U+v10549)+v10551;
	i8 v10553 = *(i8*)(intptr_t)v10552;
	i8 v10554 = (0U+v10553)+(i8)(+24);
	i8 v10555 = *(i8*)(intptr_t)v10554;
	i8 v10556 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10556 = v10555;

	i8 v10557 = (i8)(intptr_t)(ws+3312);
	i8 v10558 = (i8)+8;
	i8 v10559 = (0U+v10558)*(i8)(+2);
	i8 v10560 = (0U+v10557)+v10559;
	i8 v10561 = *(i8*)(intptr_t)v10560;
	i8 v10562 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10562 = v10561;


	i8 v10574 = (i8)(intptr_t)(ws+3400);
	i8 v10575 = *(i8*)(intptr_t)v10574;
	*(i8*)(intptr_t)(ws+3496) = v10575;
	i8 v10576 = (i8)(intptr_t)(f236_IsLValue);

	((void(*)(void))(intptr_t)v10576)();

	i1 v10577 = *(i1*)(intptr_t)(ws+3504);
	i8 v10578 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10578 = v10577;

	i8 v10579 = (i8)(intptr_t)(ws+3408);
	i1 v10580 = *(i1*)(intptr_t)v10579;
	i1 v10581 = (i1)+0;
	if (v10580==v10581) goto c01_0792; else goto c01_0791;

c01_0791:;

	i8 v10582 = (i8)(intptr_t)(ws+3312);
	i8 v10583 = (i8)+8;
	i8 v10584 = (0U+v10583)*(i8)(+2);
	i8 v10585 = (0U+v10582)+v10584;
	i8 v10586 = *(i8*)(intptr_t)v10585;
	*(i8*)(intptr_t)(ws+3504) = v10586;
	i8 v10587 = (i8)(intptr_t)(f237_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10587)();

	i8 v10588 = *(i8*)(intptr_t)(ws+3512);
	i8 v10589 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10589 = v10588;

	i8 v10590 = (i8)(intptr_t)(ws+3416);
	i8 v10591 = *(i8*)(intptr_t)v10590;
	i8 v10592 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10592 = v10591;

c01_0793:;

	i8 v10593 = (i8)(intptr_t)(ws+3392);
	i8 v10594 = *(i8*)(intptr_t)v10593;
	*(i8*)(intptr_t)(ws+3568) = v10594;
	i8 v10595 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10595)();

	i1 v10596 = *(i1*)(intptr_t)(ws+3576);
	i8 v10597 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v10597 = v10596;

	i8 v10598 = (i8)(intptr_t)(ws+3424);
	i1 v10599 = *(i1*)(intptr_t)v10598;
	i1 v10600 = (i1)+0;
	if (v10599==v10600) goto c01_0798; else goto c01_0797;

c01_0797:;

	i8 v10601 = (i8)(intptr_t)(ws+3392);
	i8 v10602 = *(i8*)(intptr_t)v10601;
	i8 v10603 = *(i8*)(intptr_t)v10602;
	i8 v10604 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10604 = v10603;

	i8 v10605 = (i8)(intptr_t)(ws+3392);
	i8 v10606 = *(i8*)(intptr_t)v10605;
	*(i8*)(intptr_t)(ws+3544) = v10606;
	i8 v10607 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10607)();

	i8 v10608 = (i8)(intptr_t)(ws+1536);
	i8 v10609 = *(i8*)(intptr_t)v10608;
	i8 v10610 = (0U+v10609)+(i8)(+48);
	i2 v10611 = *(i2*)(intptr_t)v10610;
	i1 v10612 = v10611;
	*(i1*)(intptr_t)(ws+3552) = v10612;
	i8 v10613 = (i8)(intptr_t)(ws+3400);
	i8 v10614 = *(i8*)(intptr_t)v10613;
	*(i8*)(intptr_t)(ws+3560) = v10614;
	i8 v10615 = (i8)(intptr_t)(f157_MidDeref);

	((void(*)(void))(intptr_t)v10615)();

	i8 v10616 = *(i8*)(intptr_t)(ws+3568);
	i8 v10617 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10617 = v10616;

	i8 v10618 = (i8)(intptr_t)(ws+3432);
	i8 v10619 = *(i8*)(intptr_t)v10618;
	i8 v10620 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10620 = v10619;

	goto c01_0793;

c01_0798:;

	goto c01_078e;

c01_0792:;

	i8 v10621 = (i8)(intptr_t)(ws+3392);
	i8 v10622 = *(i8*)(intptr_t)v10621;
	*(i8*)(intptr_t)(ws+3568) = v10622;
	i8 v10623 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10623)();

	i1 v10624 = *(i1*)(intptr_t)(ws+3576);
	i8 v10625 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v10625 = v10624;

	i8 v10626 = (i8)(intptr_t)(ws+3440);
	i1 v10627 = *(i1*)(intptr_t)v10626;
	i1 v10628 = (i1)+0;
	if (v10627==v10628) goto c01_079c; else goto c01_079b;

c01_079b:;

	i8 v10629 = (i8)(intptr_t)(ws+3392);
	i8 v10630 = *(i8*)(intptr_t)v10629;
	i8 v10631 = *(i8*)(intptr_t)v10630;
	i8 v10632 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10632 = v10631;

	goto c01_078e;

c01_079c:;

	i8 v10633 = (i8)(intptr_t)(f373_BadType);

	((void(*)(void))(intptr_t)v10633)();

c01_078e:;

	i8 v10634 = (i8)(intptr_t)(ws+3392);
	i8 v10635 = *(i8*)(intptr_t)v10634;
	*(i8*)(intptr_t)(ws+3544) = v10635;
	i8 v10636 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10636)();

	i8 v10637 = (i8)(intptr_t)(ws+3392);
	i8 v10638 = *(i8*)(intptr_t)v10637;
	*(i8*)(intptr_t)(ws+3496) = v10638;
	i8 v10639 = (i8)(intptr_t)(f233_IsRecord);

	((void(*)(void))(intptr_t)v10639)();

	i1 v10640 = *(i1*)(intptr_t)(ws+3504);
	i8 v10641 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v10641 = v10640;

	i8 v10642 = (i8)(intptr_t)(ws+3441);
	i1 v10643 = *(i1*)(intptr_t)v10642;
	i1 v10644 = (i1)+0;
	if (v10643==v10644) goto c01_07a0; else goto c01_07a1;

c01_07a0:;

	i8 v10645 = (i8)(intptr_t)(f373_BadType);

	((void(*)(void))(intptr_t)v10645)();

c01_07a1:;

c01_079d:;

	i8 v10646 = (i8)(intptr_t)(ws+3392);
	i8 v10647 = *(i8*)(intptr_t)v10646;
	*(i8*)(intptr_t)(ws+3496) = v10647;
	i8 v10648 = (i8)(intptr_t)(ws+3312);
	i8 v10649 = (i8)+8;
	i8 v10650 = (0U+v10649)*(i8)(+0);
	i8 v10651 = (0U+v10648)+v10650;
	i8 v10652 = *(i8*)(intptr_t)v10651;
	*(i8*)(intptr_t)(ws+3504) = v10652;
	i8 v10653 = (i8)(intptr_t)(f219_LookupSymbol);

	((void(*)(void))(intptr_t)v10653)();

	i8 v10654 = *(i8*)(intptr_t)(ws+3512);
	i8 v10655 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10655 = v10654;

	i8 v10656 = (i8)(intptr_t)(ws+3448);
	i8 v10657 = *(i8*)(intptr_t)v10656;
	i8 v10658 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10658 = v10657;

	i8 v10659 = (i8)(intptr_t)(ws+3456);
	i8 v10660 = *(i8*)(intptr_t)v10659;
	i8 v10661 = (i8)+0;
	if (v10660==v10661) goto c01_07a5; else goto c01_07a6;

c01_07a5:;

	i8 v10662 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10662)();

	i8 v10663 = (i8)(intptr_t)(ws+3392);
	i8 v10664 = *(i8*)(intptr_t)v10663;
	i8 v10665 = (0U+v10664)+(i8)(+32);
	i8 v10666 = *(i8*)(intptr_t)v10665;
	i8 v10667 = (0U+v10666)+(i8)(+8);
	i8 v10668 = *(i8*)(intptr_t)v10667;
	*(i8*)(intptr_t)(ws+3728) = v10668;
	i8 v10669 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10669)();

	i8 v10670 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+3728) = v10670;
	i8 v10671 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10671)();

	i8 v10672 = (i8)(intptr_t)(ws+3312);
	i8 v10673 = (i8)+8;
	i8 v10674 = (0U+v10673)*(i8)(+0);
	i8 v10675 = (0U+v10672)+v10674;
	i8 v10676 = *(i8*)(intptr_t)v10675;
	*(i8*)(intptr_t)(ws+3728) = v10676;
	i8 v10677 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10677)();

	i8 v10678 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+3728) = v10678;
	i8 v10679 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10679)();

	i8 v10680 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10680)();

c01_07a6:;

c01_07a2:;

	i8 v10681 = (i8)(intptr_t)(ws+3312);
	i8 v10682 = (i8)+8;
	i8 v10683 = (0U+v10682)*(i8)(+0);
	i8 v10684 = (0U+v10681)+v10683;
	i8 v10685 = *(i8*)(intptr_t)v10684;
	*(i8*)(intptr_t)(ws+3712) = v10685;
	i8 v10686 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10686)();

	i8 v10687 = (i8)(intptr_t)(ws+3456);
	i8 v10688 = *(i8*)(intptr_t)v10687;
	i8 v10689 = *(i8*)(intptr_t)v10688;
	i8 v10690 = (0U+v10689)+(i8)(+24);
	i2 v10691 = *(i2*)(intptr_t)v10690;
	i4 v10692 = v10691;
	*(i4*)(intptr_t)(ws+3624) = v10692;
	i8 v10693 = (i8)(intptr_t)(f147_MidConstant);

	((void(*)(void))(intptr_t)v10693)();

	i8 v10694 = *(i8*)(intptr_t)(ws+3632);
	i8 v10695 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10695 = v10694;

	i1 v10696 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10696;
	i8 v10697 = (i8)(intptr_t)(ws+1536);
	i8 v10698 = *(i8*)(intptr_t)v10697;
	i8 v10699 = (0U+v10698)+(i8)(+48);
	i2 v10700 = *(i2*)(intptr_t)v10699;
	i1 v10701 = v10700;
	*(i1*)(intptr_t)(ws+3505) = v10701;
	i8 v10702 = (i8)(intptr_t)(ws+3400);
	i8 v10703 = *(i8*)(intptr_t)v10702;
	*(i8*)(intptr_t)(ws+3512) = v10703;
	i8 v10704 = (i8)(intptr_t)(ws+3464);
	i8 v10705 = *(i8*)(intptr_t)v10704;
	*(i8*)(intptr_t)(ws+3520) = v10705;
	i8 v10706 = (i8)(intptr_t)(f174_MidC2Op);

	((void(*)(void))(intptr_t)v10706)();

	i8 v10707 = *(i8*)(intptr_t)(ws+3528);
	i8 v10708 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10708 = v10707;

	i8 v10709 = (i8)(intptr_t)(ws+3472);
	i8 v10710 = *(i8*)(intptr_t)v10709;
	i8 v10711 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10711 = v10710;

	i8 v10712 = (i8)(intptr_t)(ws+3456);
	i8 v10713 = *(i8*)(intptr_t)v10712;
	i8 v10714 = *(i8*)(intptr_t)v10713;
	i8 v10715 = *(i8*)(intptr_t)v10714;
	*(i8*)(intptr_t)(ws+3504) = v10715;
	i8 v10716 = (i8)(intptr_t)(f263_MakePointerType);

	((void(*)(void))(intptr_t)v10716)();

	i8 v10717 = *(i8*)(intptr_t)(ws+3512);
	i8 v10718 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10718 = v10717;

	i8 v10719 = (i8)(intptr_t)(ws+3480);
	i8 v10720 = *(i8*)(intptr_t)v10719;
	i8 v10721 = (i8)(intptr_t)(ws+3304);
	i8 v10722 = *(i8*)(intptr_t)v10721;
	i8 v10723 = (0U+v10722)+(i8)(+24);
	*(i8*)(intptr_t)v10723 = v10720;

	i8 v10724 = (i8)(intptr_t)(ws+3304);
	i8 v10725 = *(i8*)(intptr_t)v10724;
	*(i8*)(intptr_t)(ws+3504) = v10725;
	i8 v10726 = (i8)(intptr_t)(f234_MakeLValue);

	((void(*)(void))(intptr_t)v10726)();

	i8 v10727 = *(i8*)(intptr_t)(ws+3512);
	i8 v10728 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10728 = v10727;

	i8 v10729 = (i8)(intptr_t)(ws+3488);
	i8 v10730 = *(i8*)(intptr_t)v10729;
	i8 v10731 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10731 = v10730;

	i1 v10732 = (i1)+8;
	*(i1*)(intptr_t)(ws+3504) = v10732;
	i8 v10733 = (i8)(intptr_t)(ws+3312);
	i8 v10734 = (i8)+8;
	i8 v10735 = (0U+v10734)*(i8)(+1);
	i8 v10736 = (0U+v10733)+v10735;
	*(i8*)(intptr_t)(ws+3512) = v10736;
	i8 v10737 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10737)();

}
	void f143_MidString(void);
	void f263_MakePointerType(void);

// reduce_59 workspace at ws+3392 length ws+16
void f374_reduce_59(void) {

	i8 v10738 = (i8)(intptr_t)(ws+3312);
	i8 v10739 = (i8)+8;
	i8 v10740 = (0U+v10739)*(i8)(+0);
	i8 v10741 = (0U+v10738)+v10740;
	i8 v10742 = *(i8*)(intptr_t)v10741;
	*(i8*)(intptr_t)(ws+3408) = v10742;
	i8 v10743 = (i8)(intptr_t)(f143_MidString);

	((void(*)(void))(intptr_t)v10743)();

	i8 v10744 = *(i8*)(intptr_t)(ws+3416);
	i8 v10745 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10745 = v10744;

	i8 v10746 = (i8)(intptr_t)(ws+3392);
	i8 v10747 = *(i8*)(intptr_t)v10746;
	i8 v10748 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10748 = v10747;

	i8 v10749 = (i8)(intptr_t)(ws+1520);
	i8 v10750 = *(i8*)(intptr_t)v10749;
	*(i8*)(intptr_t)(ws+3504) = v10750;
	i8 v10751 = (i8)(intptr_t)(f263_MakePointerType);

	((void(*)(void))(intptr_t)v10751)();

	i8 v10752 = *(i8*)(intptr_t)(ws+3512);
	i8 v10753 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10753 = v10752;

	i8 v10754 = (i8)(intptr_t)(ws+3400);
	i8 v10755 = *(i8*)(intptr_t)v10754;
	i8 v10756 = (i8)(intptr_t)(ws+3304);
	i8 v10757 = *(i8*)(intptr_t)v10756;
	i8 v10758 = (0U+v10757)+(i8)(+24);
	*(i8*)(intptr_t)v10758 = v10755;

}
	void f294_parser_i_constant_error(void);
	void f64_Discard(void);

// reduce_60 workspace at ws+3392 length ws+0
void f375_reduce_60(void) {

	i8 v10759 = (i8)(intptr_t)(ws+3312);
	i8 v10760 = (i8)+8;
	i8 v10761 = (0U+v10760)*(i8)(+0);
	i8 v10762 = (0U+v10759)+v10761;
	i8 v10763 = *(i8*)(intptr_t)v10762;
	i8 v10764 = (0U+v10763)+(i8)(+48);
	i1 v10765 = *(i1*)(intptr_t)v10764;
	i1 v10766 = (i1)+40;
	if (v10765==v10766) goto c01_07ab; else goto c01_07aa;

c01_07aa:;

	i8 v10767 = (i8)(intptr_t)(f294_parser_i_constant_error);

	((void(*)(void))(intptr_t)v10767)();

c01_07ab:;

c01_07a7:;

	i8 v10768 = (i8)(intptr_t)(ws+3312);
	i8 v10769 = (i8)+8;
	i8 v10770 = (0U+v10769)*(i8)(+0);
	i8 v10771 = (0U+v10768)+v10770;
	i8 v10772 = *(i8*)(intptr_t)v10771;
	i4 v10773 = *(i4*)(intptr_t)v10772;
	i8 v10774 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v10774 = v10773;

	i8 v10775 = (i8)(intptr_t)(ws+3312);
	i8 v10776 = (i8)+8;
	i8 v10777 = (0U+v10776)*(i8)(+0);
	i8 v10778 = (0U+v10775)+v10777;
	i8 v10779 = *(i8*)(intptr_t)v10778;
	*(i8*)(intptr_t)(ws+3624) = v10779;
	i8 v10780 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v10780)();

}
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_61 workspace at ws+3392 length ws+0
void f376_reduce_61(void) {

	i1 v10781 = (i1)+7;
	i8 v10782 = (i8)(intptr_t)(ws+3312);
	i8 v10783 = (i8)+8;
	i8 v10784 = (0U+v10783)*(i8)(+3);
	i8 v10785 = (0U+v10782)+v10784;
	i8 v10786 = *(i8*)(intptr_t)v10785;
	i8 v10787 = (0U+v10786)+(i8)(+32);
	*(i1*)(intptr_t)v10787 = v10781;

	i8 v10788 = (i8)(intptr_t)(ws+3312);
	i8 v10789 = (i8)+8;
	i8 v10790 = (0U+v10789)*(i8)(+1);
	i8 v10791 = (0U+v10788)+v10790;
	i4 v10792 = *(i4*)(intptr_t)v10791;
	i8 v10793 = (i8)(intptr_t)(ws+3312);
	i8 v10794 = (i8)+8;
	i8 v10795 = (0U+v10794)*(i8)(+3);
	i8 v10796 = (0U+v10793)+v10795;
	i8 v10797 = *(i8*)(intptr_t)v10796;
	*(i4*)(intptr_t)v10797 = v10792;

	i1 v10798 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v10798;
	i8 v10799 = (i8)(intptr_t)(ws+3312);
	i8 v10800 = (i8)+8;
	i8 v10801 = (0U+v10800)*(i8)(+2);
	i8 v10802 = (0U+v10799)+v10801;
	*(i8*)(intptr_t)(ws+3512) = v10802;
	i8 v10803 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10803)();

	i1 v10804 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10804;
	i8 v10805 = (i8)(intptr_t)(ws+3312);
	i8 v10806 = (i8)+8;
	i8 v10807 = (0U+v10806)*(i8)(+0);
	i8 v10808 = (0U+v10805)+v10807;
	*(i8*)(intptr_t)(ws+3512) = v10808;
	i8 v10809 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10809)();

}
const i1 c01_s0184[] = { 0x69,0x6e,0x76,0x61,0x6c,0x69,0x64,0x20,0x69,0x6e,0x74,0x65,0x67,0x65,0x72,0x20,0x74,0x79,0x70,0x65,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f77_SimpleError(void);
	void f243_ArchGuessIntType(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_62 workspace at ws+3392 length ws+8
void f377_reduce_62(void) {

	i8 v10810 = (i8)(intptr_t)(ws+3312);
	i8 v10811 = (i8)+8;
	i8 v10812 = (0U+v10811)*(i8)(+3);
	i8 v10813 = (0U+v10810)+v10812;
	i4 v10814 = *(i4*)(intptr_t)v10813;
	i8 v10815 = (i8)(intptr_t)(ws+3312);
	i8 v10816 = (i8)+8;
	i8 v10817 = (0U+v10816)*(i8)(+1);
	i8 v10818 = (0U+v10815)+v10817;
	i4 v10819 = *(i4*)(intptr_t)v10818;
	if ((s4)v10814<(s4)v10819) goto c01_07b0; else goto c01_07af;

c01_07af:;

	i8 v10820 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+3680) = v10820;
	i8 v10821 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10821)();

c01_07b0:;

c01_07ac:;

	i8 v10822 = (i8)(intptr_t)(ws+3312);
	i8 v10823 = (i8)+8;
	i8 v10824 = (0U+v10823)*(i8)(+3);
	i8 v10825 = (0U+v10822)+v10824;
	i4 v10826 = *(i4*)(intptr_t)v10825;
	*(i4*)(intptr_t)(ws+3456) = v10826;
	i8 v10827 = (i8)(intptr_t)(ws+3312);
	i8 v10828 = (i8)+8;
	i8 v10829 = (0U+v10828)*(i8)(+1);
	i8 v10830 = (0U+v10827)+v10829;
	i4 v10831 = *(i4*)(intptr_t)v10830;
	*(i4*)(intptr_t)(ws+3460) = v10831;
	i8 v10832 = (i8)(intptr_t)(f243_ArchGuessIntType);

	((void(*)(void))(intptr_t)v10832)();

	i8 v10833 = *(i8*)(intptr_t)(ws+3464);
	i8 v10834 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10834 = v10833;

	i8 v10835 = (i8)(intptr_t)(ws+3392);
	i8 v10836 = *(i8*)(intptr_t)v10835;
	i8 v10837 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10837 = v10836;

	i1 v10838 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v10838;
	i8 v10839 = (i8)(intptr_t)(ws+3312);
	i8 v10840 = (i8)+8;
	i8 v10841 = (0U+v10840)*(i8)(+4);
	i8 v10842 = (0U+v10839)+v10841;
	*(i8*)(intptr_t)(ws+3512) = v10842;
	i8 v10843 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10843)();

	i1 v10844 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v10844;
	i8 v10845 = (i8)(intptr_t)(ws+3312);
	i8 v10846 = (i8)+8;
	i8 v10847 = (0U+v10846)*(i8)(+2);
	i8 v10848 = (0U+v10845)+v10847;
	*(i8*)(intptr_t)(ws+3512) = v10848;
	i8 v10849 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10849)();

	i1 v10850 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10850;
	i8 v10851 = (i8)(intptr_t)(ws+3312);
	i8 v10852 = (i8)+8;
	i8 v10853 = (0U+v10852)*(i8)(+0);
	i8 v10854 = (0U+v10851)+v10853;
	*(i8*)(intptr_t)(ws+3512) = v10854;
	i8 v10855 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10855)();

}
	void f67_AllocNewType(void);
	void f75_StartError(void);
const i1 c01_s0185[] = { 0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0186[] = { 0x20,0x74,0x6f,0x20,0x62,0x65,0x20,0x61,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_63 workspace at ws+3392 length ws+24
void f378_reduce_63(void) {

	i8 v10856 = (i8)(intptr_t)(ws+3312);
	i8 v10857 = (i8)+8;
	i8 v10858 = (0U+v10857)*(i8)(+0);
	i8 v10859 = (0U+v10856)+v10858;
	i8 v10860 = *(i8*)(intptr_t)v10859;
	i8 v10861 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10861 = v10860;

	i8 v10862 = (i8)(intptr_t)(ws+3392);
	i8 v10863 = *(i8*)(intptr_t)v10862;
	i8 v10864 = (0U+v10863)+(i8)(+32);
	i1 v10865 = *(i1*)(intptr_t)v10864;
	i1 v10866 = (i1)+0;
	if (v10865==v10866) goto c01_07b4; else goto c01_07b5;

c01_07b4:;

	i8 v10867 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v10867)();

	i8 v10868 = *(i8*)(intptr_t)(ws+3536);
	i8 v10869 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10869 = v10868;

	i8 v10870 = (i8)(intptr_t)(ws+3400);
	i8 v10871 = *(i8*)(intptr_t)v10870;
	i8 v10872 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10872 = v10871;

	i1 v10873 = (i1)+1;
	i8 v10874 = (i8)(intptr_t)(ws+3408);
	i8 v10875 = *(i8*)(intptr_t)v10874;
	i8 v10876 = (0U+v10875)+(i8)(+52);
	*(i1*)(intptr_t)v10876 = v10873;

	i1 v10877 = (i1)+30;
	i8 v10878 = (i8)(intptr_t)(ws+3392);
	i8 v10879 = *(i8*)(intptr_t)v10878;
	i8 v10880 = (0U+v10879)+(i8)(+32);
	*(i1*)(intptr_t)v10880 = v10877;

	i8 v10881 = (i8)(intptr_t)(ws+3408);
	i8 v10882 = *(i8*)(intptr_t)v10881;
	i8 v10883 = (i8)(intptr_t)(ws+3392);
	i8 v10884 = *(i8*)(intptr_t)v10883;
	*(i8*)(intptr_t)v10884 = v10882;

	i8 v10885 = (i8)(intptr_t)(ws+3392);
	i8 v10886 = *(i8*)(intptr_t)v10885;
	i8 v10887 = (i8)(intptr_t)(ws+3408);
	i8 v10888 = *(i8*)(intptr_t)v10887;
	i8 v10889 = (0U+v10888)+(i8)(+32);
	*(i8*)(intptr_t)v10889 = v10886;

c01_07b5:;

c01_07b1:;

	i8 v10890 = (i8)(intptr_t)(ws+3392);
	i8 v10891 = *(i8*)(intptr_t)v10890;
	i8 v10892 = (0U+v10891)+(i8)(+32);
	i1 v10893 = *(i1*)(intptr_t)v10892;
	i1 v10894 = (i1)+30;
	if (v10893==v10894) goto c01_07ba; else goto c01_07b9;

c01_07b9:;

	i8 v10895 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10895)();

	i8 v10896 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+3728) = v10896;
	i8 v10897 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10897)();

	i8 v10898 = (i8)(intptr_t)(ws+3392);
	i8 v10899 = *(i8*)(intptr_t)v10898;
	i8 v10900 = (0U+v10899)+(i8)(+8);
	i8 v10901 = *(i8*)(intptr_t)v10900;
	*(i8*)(intptr_t)(ws+3728) = v10901;
	i8 v10902 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10902)();

	i8 v10903 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+3728) = v10903;
	i8 v10904 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10904)();

	i8 v10905 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10905)();

c01_07ba:;

c01_07b6:;

	i8 v10906 = (i8)(intptr_t)(ws+3392);
	i8 v10907 = *(i8*)(intptr_t)v10906;
	i8 v10908 = *(i8*)(intptr_t)v10907;
	i8 v10909 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10909 = v10908;

}
	void f263_MakePointerType(void);
	void f304_yy_destructor(void);

// reduce_64 workspace at ws+3392 length ws+8
void f379_reduce_64(void) {

	i8 v10910 = (i8)(intptr_t)(ws+3312);
	i8 v10911 = (i8)+8;
	i8 v10912 = (0U+v10911)*(i8)(+1);
	i8 v10913 = (0U+v10910)+v10912;
	i8 v10914 = *(i8*)(intptr_t)v10913;
	*(i8*)(intptr_t)(ws+3504) = v10914;
	i8 v10915 = (i8)(intptr_t)(f263_MakePointerType);

	((void(*)(void))(intptr_t)v10915)();

	i8 v10916 = *(i8*)(intptr_t)(ws+3512);
	i8 v10917 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10917 = v10916;

	i8 v10918 = (i8)(intptr_t)(ws+3392);
	i8 v10919 = *(i8*)(intptr_t)v10918;
	i8 v10920 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10920 = v10919;

	i1 v10921 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10921;
	i8 v10922 = (i8)(intptr_t)(ws+3312);
	i8 v10923 = (i8)+8;
	i8 v10924 = (0U+v10923)*(i8)(+0);
	i8 v10925 = (0U+v10922)+v10924;
	*(i8*)(intptr_t)(ws+3512) = v10925;
	i8 v10926 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10926)();

}
const i1 c01_s0187[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f264_MakeArrayType(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_65 workspace at ws+3392 length ws+8
void f380_reduce_65(void) {

	i8 v10927 = (i8)(intptr_t)(ws+3312);
	i8 v10928 = (i8)+8;
	i8 v10929 = (0U+v10928)*(i8)(+1);
	i8 v10930 = (0U+v10927)+v10929;
	i4 v10931 = *(i4*)(intptr_t)v10930;
	i4 v10932 = (i4)+0;
	if ((s4)v10931<(s4)v10932) goto c01_07c0; else goto c01_07c2;

c01_07c2:;

	i4 v10933 = (i4)+65535;
	i8 v10934 = (i8)(intptr_t)(ws+3312);
	i8 v10935 = (i8)+8;
	i8 v10936 = (0U+v10935)*(i8)(+1);
	i8 v10937 = (0U+v10934)+v10936;
	i4 v10938 = *(i4*)(intptr_t)v10937;
	if ((s4)v10933<(s4)v10938) goto c01_07c0; else goto c01_07c1;

c01_07c0:;

	i8 v10939 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+3680) = v10939;
	i8 v10940 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10940)();

c01_07c1:;

c01_07bb:;

	i8 v10941 = (i8)(intptr_t)(ws+3312);
	i8 v10942 = (i8)+8;
	i8 v10943 = (0U+v10942)*(i8)(+3);
	i8 v10944 = (0U+v10941)+v10943;
	i8 v10945 = *(i8*)(intptr_t)v10944;
	*(i8*)(intptr_t)(ws+3400) = v10945;
	i8 v10946 = (i8)(intptr_t)(ws+3312);
	i8 v10947 = (i8)+8;
	i8 v10948 = (0U+v10947)*(i8)(+1);
	i8 v10949 = (0U+v10946)+v10948;
	i4 v10950 = *(i4*)(intptr_t)v10949;
	i2 v10951 = (s2)(s4)v10950;
	*(i2*)(intptr_t)(ws+3408) = v10951;
	i8 v10952 = (i8)(intptr_t)(f264_MakeArrayType);

	((void(*)(void))(intptr_t)v10952)();

	i8 v10953 = *(i8*)(intptr_t)(ws+3416);
	i8 v10954 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10954 = v10953;

	i8 v10955 = (i8)(intptr_t)(ws+3392);
	i8 v10956 = *(i8*)(intptr_t)v10955;
	i8 v10957 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10957 = v10956;

	i1 v10958 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10958;
	i8 v10959 = (i8)(intptr_t)(ws+3312);
	i8 v10960 = (i8)+8;
	i8 v10961 = (0U+v10960)*(i8)(+2);
	i8 v10962 = (0U+v10959)+v10961;
	*(i8*)(intptr_t)(ws+3512) = v10962;
	i8 v10963 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10963)();

	i1 v10964 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10964;
	i8 v10965 = (i8)(intptr_t)(ws+3312);
	i8 v10966 = (i8)+8;
	i8 v10967 = (0U+v10966)*(i8)(+0);
	i8 v10968 = (0U+v10965)+v10967;
	*(i8*)(intptr_t)(ws+3512) = v10968;
	i8 v10969 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10969)();

}
	void f264_MakeArrayType(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_66 workspace at ws+3392 length ws+8
void f381_reduce_66(void) {

	i8 v10970 = (i8)(intptr_t)(ws+3312);
	i8 v10971 = (i8)+8;
	i8 v10972 = (0U+v10971)*(i8)(+2);
	i8 v10973 = (0U+v10970)+v10972;
	i8 v10974 = *(i8*)(intptr_t)v10973;
	*(i8*)(intptr_t)(ws+3400) = v10974;
	i2 v10975 = (i2)+0;
	*(i2*)(intptr_t)(ws+3408) = v10975;
	i8 v10976 = (i8)(intptr_t)(f264_MakeArrayType);

	((void(*)(void))(intptr_t)v10976)();

	i8 v10977 = *(i8*)(intptr_t)(ws+3416);
	i8 v10978 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10978 = v10977;

	i8 v10979 = (i8)(intptr_t)(ws+3392);
	i8 v10980 = *(i8*)(intptr_t)v10979;
	i8 v10981 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10981 = v10980;

	i1 v10982 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10982;
	i8 v10983 = (i8)(intptr_t)(ws+3312);
	i8 v10984 = (i8)+8;
	i8 v10985 = (0U+v10984)*(i8)(+1);
	i8 v10986 = (0U+v10983)+v10985;
	*(i8*)(intptr_t)(ws+3512) = v10986;
	i8 v10987 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10987)();

	i1 v10988 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10988;
	i8 v10989 = (i8)(intptr_t)(ws+3312);
	i8 v10990 = (i8)+8;
	i8 v10991 = (0U+v10990)*(i8)(+0);
	i8 v10992 = (0U+v10989)+v10991;
	*(i8*)(intptr_t)(ws+3512) = v10992;
	i8 v10993 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v10993)();

}
	void f228_IsArray(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0188[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_67 workspace at ws+3392 length ws+1
void f382_reduce_67(void) {

	i8 v10994 = (i8)(intptr_t)(ws+3312);
	i8 v10995 = (i8)+8;
	i8 v10996 = (0U+v10995)*(i8)(+0);
	i8 v10997 = (0U+v10994)+v10996;
	i8 v10998 = *(i8*)(intptr_t)v10997;
	*(i8*)(intptr_t)(ws+3504) = v10998;
	i8 v10999 = (i8)(intptr_t)(f228_IsArray);

	((void(*)(void))(intptr_t)v10999)();

	i1 v11000 = *(i1*)(intptr_t)(ws+3512);
	i8 v11001 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11001 = v11000;

	i8 v11002 = (i8)(intptr_t)(ws+3392);
	i1 v11003 = *(i1*)(intptr_t)v11002;
	i1 v11004 = (i1)+0;
	if (v11003==v11004) goto c01_07c6; else goto c01_07c7;

c01_07c6:;

	i8 v11005 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11005)();

	i8 v11006 = (i8)(intptr_t)(ws+3312);
	i8 v11007 = (i8)+8;
	i8 v11008 = (0U+v11007)*(i8)(+0);
	i8 v11009 = (0U+v11006)+v11008;
	i8 v11010 = *(i8*)(intptr_t)v11009;
	i8 v11011 = (0U+v11010)+(i8)(+32);
	i8 v11012 = *(i8*)(intptr_t)v11011;
	i8 v11013 = (0U+v11012)+(i8)(+8);
	i8 v11014 = *(i8*)(intptr_t)v11013;
	*(i8*)(intptr_t)(ws+3728) = v11014;
	i8 v11015 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11015)();

	i8 v11016 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+3728) = v11016;
	i8 v11017 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11017)();

	i8 v11018 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11018)();

c01_07c7:;

c01_07c3:;

	i8 v11019 = (i8)(intptr_t)(ws+3312);
	i8 v11020 = (i8)+8;
	i8 v11021 = (0U+v11020)*(i8)(+0);
	i8 v11022 = (0U+v11019)+v11021;
	i8 v11023 = *(i8*)(intptr_t)v11022;
	i8 v11024 = (0U+v11023)+(i8)(+16);
	i8 v11025 = *(i8*)(intptr_t)v11024;
	i8 v11026 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11026 = v11025;

}
	void f222_AddAlias(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_68 workspace at ws+3392 length ws+16
void f383_reduce_68(void) {

	i8 v11027 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v11027;
	i8 v11028 = (i8)(intptr_t)(ws+3312);
	i8 v11029 = (i8)+8;
	i8 v11030 = (0U+v11029)*(i8)(+3);
	i8 v11031 = (0U+v11028)+v11030;
	i8 v11032 = *(i8*)(intptr_t)v11031;
	*(i8*)(intptr_t)(ws+3416) = v11032;
	i8 v11033 = (i8)(intptr_t)(ws+3312);
	i8 v11034 = (i8)+8;
	i8 v11035 = (0U+v11034)*(i8)(+1);
	i8 v11036 = (0U+v11033)+v11035;
	i8 v11037 = *(i8*)(intptr_t)v11036;
	i8 v11038 = (0U+v11037)+(i8)(+32);
	i8 v11039 = *(i8*)(intptr_t)v11038;
	*(i8*)(intptr_t)(ws+3424) = v11039;
	i8 v11040 = (i8)(intptr_t)(f222_AddAlias);

	((void(*)(void))(intptr_t)v11040)();

	i8 v11041 = *(i8*)(intptr_t)(ws+3432);
	i8 v11042 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11042 = v11041;

	i8 v11043 = (i8)(intptr_t)(ws+3392);
	i8 v11044 = *(i8*)(intptr_t)v11043;
	i8 v11045 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11045 = v11044;

	i1 v11046 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v11046;
	i8 v11047 = (i8)(intptr_t)(ws+3312);
	i8 v11048 = (i8)+8;
	i8 v11049 = (0U+v11048)*(i8)(+2);
	i8 v11050 = (0U+v11047)+v11049;
	*(i8*)(intptr_t)(ws+3512) = v11050;
	i8 v11051 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11051)();

	i1 v11052 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11052;
	i8 v11053 = (i8)(intptr_t)(ws+3312);
	i8 v11054 = (i8)+8;
	i8 v11055 = (0U+v11054)*(i8)(+0);
	i8 v11056 = (0U+v11053)+v11055;
	*(i8*)(intptr_t)(ws+3512) = v11056;
	i8 v11057 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11057)();

}
	void f221_AddSymbol(void);

// reduce_69 workspace at ws+3392 length ws+8
void f384_reduce_69(void) {

	i8 v11058 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v11058;
	i8 v11059 = (i8)(intptr_t)(ws+3312);
	i8 v11060 = (i8)+8;
	i8 v11061 = (0U+v11060)*(i8)(+0);
	i8 v11062 = (0U+v11059)+v11061;
	i8 v11063 = *(i8*)(intptr_t)v11062;
	*(i8*)(intptr_t)(ws+3504) = v11063;
	i8 v11064 = (i8)(intptr_t)(f221_AddSymbol);

	((void(*)(void))(intptr_t)v11064)();

	i8 v11065 = *(i8*)(intptr_t)(ws+3512);
	i8 v11066 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11066 = v11065;

	i8 v11067 = (i8)(intptr_t)(ws+3392);
	i8 v11068 = *(i8*)(intptr_t)v11067;
	i8 v11069 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11069 = v11068;

}
	void f219_LookupSymbol(void);
	void f75_StartError(void);
const i1 c01_s0189[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s018a[] = { 0x27,0x20,0x6e,0x6f,0x74,0x20,0x66,0x6f,0x75,0x6e,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);

// reduce_70 workspace at ws+3392 length ws+24
void f385_reduce_70(void) {

	i8 v11070 = (i8)(intptr_t)(ws+3312);
	i8 v11071 = (i8)+8;
	i8 v11072 = (0U+v11071)*(i8)(+0);
	i8 v11073 = (0U+v11070)+v11072;
	i8 v11074 = *(i8*)(intptr_t)v11073;
	i8 v11075 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11075 = v11074;

	i8 v11076 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v11076;
	i8 v11077 = (i8)(intptr_t)(ws+3392);
	i8 v11078 = *(i8*)(intptr_t)v11077;
	*(i8*)(intptr_t)(ws+3504) = v11078;
	i8 v11079 = (i8)(intptr_t)(f219_LookupSymbol);

	((void(*)(void))(intptr_t)v11079)();

	i8 v11080 = *(i8*)(intptr_t)(ws+3512);
	i8 v11081 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11081 = v11080;

	i8 v11082 = (i8)(intptr_t)(ws+3400);
	i8 v11083 = *(i8*)(intptr_t)v11082;
	i8 v11084 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11084 = v11083;

	i8 v11085 = (i8)(intptr_t)(ws+3408);
	i8 v11086 = *(i8*)(intptr_t)v11085;
	i8 v11087 = (i8)+0;
	if (v11086==v11087) goto c01_07cb; else goto c01_07cc;

c01_07cb:;

	i8 v11088 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11088)();

	i8 v11089 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+3728) = v11089;
	i8 v11090 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11090)();

	i8 v11091 = (i8)(intptr_t)(ws+3392);
	i8 v11092 = *(i8*)(intptr_t)v11091;
	*(i8*)(intptr_t)(ws+3728) = v11092;
	i8 v11093 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11093)();

	i8 v11094 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+3728) = v11094;
	i8 v11095 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11095)();

	i8 v11096 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11096)();

c01_07cc:;

c01_07c8:;

	i8 v11097 = (i8)(intptr_t)(ws+3392);
	i8 v11098 = *(i8*)(intptr_t)v11097;
	*(i8*)(intptr_t)(ws+3712) = v11098;
	i8 v11099 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11099)();

	i8 v11100 = (i8)(intptr_t)(ws+3408);
	i8 v11101 = *(i8*)(intptr_t)v11100;
	i8 v11102 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11102 = v11101;

}
	void f219_LookupSymbol(void);
	void f221_AddSymbol(void);
	void f37_Free(void);

// reduce_71 workspace at ws+3392 length ws+32
void f386_reduce_71(void) {

	i8 v11103 = (i8)(intptr_t)(ws+3312);
	i8 v11104 = (i8)+8;
	i8 v11105 = (0U+v11104)*(i8)(+0);
	i8 v11106 = (0U+v11103)+v11105;
	i8 v11107 = *(i8*)(intptr_t)v11106;
	i8 v11108 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11108 = v11107;

	i8 v11109 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v11109;
	i8 v11110 = (i8)(intptr_t)(ws+3392);
	i8 v11111 = *(i8*)(intptr_t)v11110;
	*(i8*)(intptr_t)(ws+3504) = v11111;
	i8 v11112 = (i8)(intptr_t)(f219_LookupSymbol);

	((void(*)(void))(intptr_t)v11112)();

	i8 v11113 = *(i8*)(intptr_t)(ws+3512);
	i8 v11114 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11114 = v11113;

	i8 v11115 = (i8)(intptr_t)(ws+3400);
	i8 v11116 = *(i8*)(intptr_t)v11115;
	i8 v11117 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11117 = v11116;

	i8 v11118 = (i8)(intptr_t)(ws+3408);
	i8 v11119 = *(i8*)(intptr_t)v11118;
	i8 v11120 = (i8)+0;
	if (v11119==v11120) goto c01_07d0; else goto c01_07d1;

c01_07d0:;

	i8 v11121 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v11121;
	i8 v11122 = (i8)(intptr_t)(ws+3392);
	i8 v11123 = *(i8*)(intptr_t)v11122;
	*(i8*)(intptr_t)(ws+3504) = v11123;
	i8 v11124 = (i8)(intptr_t)(f221_AddSymbol);

	((void(*)(void))(intptr_t)v11124)();

	i8 v11125 = *(i8*)(intptr_t)(ws+3512);
	i8 v11126 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11126 = v11125;

	i8 v11127 = (i8)(intptr_t)(ws+3416);
	i8 v11128 = *(i8*)(intptr_t)v11127;
	i8 v11129 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11129 = v11128;

	goto c01_07cd;

c01_07d1:;

	i8 v11130 = (i8)(intptr_t)(ws+3392);
	i8 v11131 = *(i8*)(intptr_t)v11130;
	*(i8*)(intptr_t)(ws+3712) = v11131;
	i8 v11132 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11132)();

c01_07cd:;

	i8 v11133 = (i8)(intptr_t)(ws+3408);
	i8 v11134 = *(i8*)(intptr_t)v11133;
	i8 v11135 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11135 = v11134;

}
const i1 c01_s018b[] = { 0x73,0x69,0x6d,0x70,0x6c,0x65,0x20,0x74,0x79,0x70,0x65,0x20,0x6f,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x20,0x6e,0x61,0x6d,0x65,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);

// reduce_72 workspace at ws+3392 length ws+0
void f387_reduce_72(void) {

	i8 v11136 = (i8)(intptr_t)(ws+3312);
	i8 v11137 = (i8)+8;
	i8 v11138 = (0U+v11137)*(i8)(+0);
	i8 v11139 = (0U+v11136)+v11138;
	i8 v11140 = *(i8*)(intptr_t)v11139;
	i8 v11141 = (0U+v11140)+(i8)(+32);
	i1 v11142 = *(i1*)(intptr_t)v11141;

	if (v11142 != +28) goto c01_07d3;

	i8 v11143 = (i8)(intptr_t)(ws+3312);
	i8 v11144 = (i8)+8;
	i8 v11145 = (0U+v11144)*(i8)(+0);
	i8 v11146 = (0U+v11143)+v11145;
	i8 v11147 = *(i8*)(intptr_t)v11146;
	i8 v11148 = *(i8*)(intptr_t)v11147;
	i8 v11149 = *(i8*)(intptr_t)v11148;
	i8 v11150 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11150 = v11149;

	goto c01_07d2;

c01_07d3:;

	if (v11142 != +30) goto c01_07d4;

	i8 v11151 = (i8)(intptr_t)(ws+3312);
	i8 v11152 = (i8)+8;
	i8 v11153 = (0U+v11152)*(i8)(+0);
	i8 v11154 = (0U+v11151)+v11153;
	i8 v11155 = *(i8*)(intptr_t)v11154;
	i8 v11156 = *(i8*)(intptr_t)v11155;
	i8 v11157 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11157 = v11156;

	goto c01_07d2;

c01_07d4:;

	i8 v11158 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+3680) = v11158;
	i8 v11159 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11159)();

c01_07d2:;


}
	void f304_yy_destructor(void);

// reduce_73 workspace at ws+3392 length ws+0
void f388_reduce_73(void) {

	i8 v11160 = (i8)(intptr_t)(ws+3312);
	i8 v11161 = (i8)+8;
	i8 v11162 = (0U+v11161)*(i8)(+1);
	i8 v11163 = (0U+v11160)+v11162;
	i8 v11164 = *(i8*)(intptr_t)v11163;
	i8 v11165 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11165 = v11164;

	i1 v11166 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11166;
	i8 v11167 = (i8)(intptr_t)(ws+3312);
	i8 v11168 = (i8)+8;
	i8 v11169 = (0U+v11168)*(i8)(+0);
	i8 v11170 = (0U+v11167)+v11169;
	*(i8*)(intptr_t)(ws+3512) = v11170;
	i8 v11171 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11171)();

}
	void f295_i_check_sub_call_args(void);
const i1 c01_s018c[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x20,0x63,0x61,0x6c,0x6c,0x65,0x64,0x20,0x61,0x73,0x20,0x66,0x75,0x6e,0x63,0x74,0x69,0x6f,0x6e,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x68,0x61,0x76,0x65,0x20,0x65,0x78,0x61,0x63,0x74,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f221_AddSymbol(void);
	void f262_InitVariable(void);
	void f123_MidCall(void);
	void f259_Generate(void);
	void f106_MidPoparg(void);
	void f135_MidAddress(void);
	void f157_MidDeref(void);
	void f115_MidStore(void);
	void f259_Generate(void);
	void f296_i_end_call(void);
	void f135_MidAddress(void);
	void f157_MidDeref(void);

// reduce_74 workspace at ws+3392 length ws+104
void f389_reduce_74(void) {

	i8 v11172 = (i8)(intptr_t)(ws+88);
	i8 v11173 = *(i8*)(intptr_t)v11172;
	i8 v11174 = (0U+v11173)+(i8)(+8);
	i8 v11175 = *(i8*)(intptr_t)v11174;
	i8 v11176 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11176 = v11175;

	i1 v11177 = (i1)+1;
	i8 v11178 = (i8)(intptr_t)(ws+88);
	i8 v11179 = *(i8*)(intptr_t)v11178;
	i8 v11180 = (0U+v11179)+(i8)(+41);
	*(i1*)(intptr_t)v11180 = v11177;

	i8 v11181 = (i8)(intptr_t)(f295_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v11181)();

	i8 v11182 = (i8)(intptr_t)(ws+3392);
	i8 v11183 = *(i8*)(intptr_t)v11182;
	i8 v11184 = (0U+v11183)+(i8)(+81);
	i1 v11185 = *(i1*)(intptr_t)v11184;
	i1 v11186 = (i1)+1;
	if (v11185==v11186) goto c01_07d9; else goto c01_07d8;

c01_07d8:;

	i8 v11187 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+3680) = v11187;
	i8 v11188 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11188)();

c01_07d9:;

c01_07d5:;

	i8 v11189 = (i8)(intptr_t)(ws+3392);
	i8 v11190 = *(i8*)(intptr_t)v11189;
	*(i8*)(intptr_t)(ws+3496) = v11190;
	i1 v11191 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11191;
	i8 v11192 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11192)();

	i8 v11193 = *(i8*)(intptr_t)(ws+3512);
	i8 v11194 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11194 = v11193;

	i8 v11195 = (i8)(intptr_t)(ws+3400);
	i8 v11196 = *(i8*)(intptr_t)v11195;
	i8 v11197 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11197 = v11196;

	i8 v11198 = (i8)(intptr_t)(ws+3408);
	i8 v11199 = *(i8*)(intptr_t)v11198;
	i8 v11200 = *(i8*)(intptr_t)v11199;
	i8 v11201 = *(i8*)(intptr_t)v11200;
	i8 v11202 = (0U+v11201)+(i8)(+48);
	i2 v11203 = *(i2*)(intptr_t)v11202;
	i1 v11204 = v11203;
	i8 v11205 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v11205 = v11204;

	i8 v11206 = (i8)(intptr_t)(ws+48);
	i8 v11207 = *(i8*)(intptr_t)v11206;
	i8 v11208 = (0U+v11207)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v11208;
	i8 v11209 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v11209;
	i8 v11210 = (i8)(intptr_t)(f221_AddSymbol);

	((void(*)(void))(intptr_t)v11210)();

	i8 v11211 = *(i8*)(intptr_t)(ws+3512);
	i8 v11212 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11212 = v11211;

	i8 v11213 = (i8)(intptr_t)(ws+3424);
	i8 v11214 = *(i8*)(intptr_t)v11213;
	i8 v11215 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11215 = v11214;

	i8 v11216 = (i8)(intptr_t)(ws+48);
	i8 v11217 = *(i8*)(intptr_t)v11216;
	*(i8*)(intptr_t)(ws+3496) = v11217;
	i8 v11218 = (i8)(intptr_t)(ws+3432);
	i8 v11219 = *(i8*)(intptr_t)v11218;
	*(i8*)(intptr_t)(ws+3504) = v11219;
	i8 v11220 = (i8)(intptr_t)(ws+3408);
	i8 v11221 = *(i8*)(intptr_t)v11220;
	i8 v11222 = *(i8*)(intptr_t)v11221;
	i8 v11223 = *(i8*)(intptr_t)v11222;
	*(i8*)(intptr_t)(ws+3512) = v11223;
	i8 v11224 = (i8)(intptr_t)(f262_InitVariable);

	((void(*)(void))(intptr_t)v11224)();

	i8 v11225 = (i8)(intptr_t)(ws+3312);
	i8 v11226 = (i8)+8;
	i8 v11227 = (0U+v11226)*(i8)(+0);
	i8 v11228 = (0U+v11225)+v11227;
	i8 v11229 = *(i8*)(intptr_t)v11228;
	*(i8*)(intptr_t)(ws+3496) = v11229;
	i8 v11230 = (i8)(intptr_t)(ws+88);
	i8 v11231 = *(i8*)(intptr_t)v11230;
	i8 v11232 = *(i8*)(intptr_t)v11231;
	*(i8*)(intptr_t)(ws+3504) = v11232;
	i8 v11233 = (i8)(intptr_t)(ws+3392);
	i8 v11234 = *(i8*)(intptr_t)v11233;
	*(i8*)(intptr_t)(ws+3512) = v11234;
	i8 v11235 = (i8)(intptr_t)(f123_MidCall);

	((void(*)(void))(intptr_t)v11235)();

	i8 v11236 = *(i8*)(intptr_t)(ws+3520);
	i8 v11237 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v11237 = v11236;

	i8 v11238 = (i8)(intptr_t)(ws+3440);
	i8 v11239 = *(i8*)(intptr_t)v11238;
	*(i8*)(intptr_t)(ws+3496) = v11239;
	i8 v11240 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v11240)();

	i8 v11241 = (i8)(intptr_t)(ws+3416);
	i1 v11242 = *(i1*)(intptr_t)v11241;
	*(i1*)(intptr_t)(ws+3496) = v11242;
	i8 v11243 = (i8)(intptr_t)(ws+3392);
	i8 v11244 = *(i8*)(intptr_t)v11243;
	*(i8*)(intptr_t)(ws+3504) = v11244;
	i8 v11245 = (i8)(intptr_t)(ws+3408);
	i8 v11246 = *(i8*)(intptr_t)v11245;
	*(i8*)(intptr_t)(ws+3512) = v11246;
	i1 v11247 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v11247;
	i8 v11248 = (i8)(intptr_t)(f106_MidPoparg);

	((void(*)(void))(intptr_t)v11248)();

	i8 v11249 = *(i8*)(intptr_t)(ws+3528);
	i8 v11250 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v11250 = v11249;

	i8 v11251 = (i8)(intptr_t)(ws+3432);
	i8 v11252 = *(i8*)(intptr_t)v11251;
	*(i8*)(intptr_t)(ws+3496) = v11252;
	i2 v11253 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v11253;
	i8 v11254 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v11254)();

	i8 v11255 = *(i8*)(intptr_t)(ws+3512);
	i8 v11256 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v11256 = v11255;

	i8 v11257 = (i8)(intptr_t)(ws+3416);
	i1 v11258 = *(i1*)(intptr_t)v11257;
	*(i1*)(intptr_t)(ws+3552) = v11258;
	i8 v11259 = (i8)(intptr_t)(ws+3456);
	i8 v11260 = *(i8*)(intptr_t)v11259;
	*(i8*)(intptr_t)(ws+3560) = v11260;
	i8 v11261 = (i8)(intptr_t)(f157_MidDeref);

	((void(*)(void))(intptr_t)v11261)();

	i8 v11262 = *(i8*)(intptr_t)(ws+3568);
	i8 v11263 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v11263 = v11262;

	i8 v11264 = (i8)(intptr_t)(ws+3416);
	i1 v11265 = *(i1*)(intptr_t)v11264;
	*(i1*)(intptr_t)(ws+3496) = v11265;
	i8 v11266 = (i8)(intptr_t)(ws+3448);
	i8 v11267 = *(i8*)(intptr_t)v11266;
	*(i8*)(intptr_t)(ws+3504) = v11267;
	i8 v11268 = (i8)(intptr_t)(ws+3464);
	i8 v11269 = *(i8*)(intptr_t)v11268;
	*(i8*)(intptr_t)(ws+3512) = v11269;
	i8 v11270 = (i8)(intptr_t)(f115_MidStore);

	((void(*)(void))(intptr_t)v11270)();

	i8 v11271 = *(i8*)(intptr_t)(ws+3520);
	i8 v11272 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v11272 = v11271;

	i8 v11273 = (i8)(intptr_t)(ws+3472);
	i8 v11274 = *(i8*)(intptr_t)v11273;
	*(i8*)(intptr_t)(ws+3496) = v11274;
	i8 v11275 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v11275)();

	i8 v11276 = (i8)(intptr_t)(f296_i_end_call);

	((void(*)(void))(intptr_t)v11276)();

	i8 v11277 = (i8)(intptr_t)(ws+3432);
	i8 v11278 = *(i8*)(intptr_t)v11277;
	*(i8*)(intptr_t)(ws+3496) = v11278;
	i2 v11279 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v11279;
	i8 v11280 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v11280)();

	i8 v11281 = *(i8*)(intptr_t)(ws+3512);
	i8 v11282 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v11282 = v11281;

	i8 v11283 = (i8)(intptr_t)(ws+3416);
	i1 v11284 = *(i1*)(intptr_t)v11283;
	*(i1*)(intptr_t)(ws+3552) = v11284;
	i8 v11285 = (i8)(intptr_t)(ws+3480);
	i8 v11286 = *(i8*)(intptr_t)v11285;
	*(i8*)(intptr_t)(ws+3560) = v11286;
	i8 v11287 = (i8)(intptr_t)(f157_MidDeref);

	((void(*)(void))(intptr_t)v11287)();

	i8 v11288 = *(i8*)(intptr_t)(ws+3568);
	i8 v11289 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v11289 = v11288;

	i8 v11290 = (i8)(intptr_t)(ws+3488);
	i8 v11291 = *(i8*)(intptr_t)v11290;
	i8 v11292 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11292 = v11291;

	i8 v11293 = (i8)(intptr_t)(ws+3408);
	i8 v11294 = *(i8*)(intptr_t)v11293;
	i8 v11295 = *(i8*)(intptr_t)v11294;
	i8 v11296 = *(i8*)(intptr_t)v11295;
	i8 v11297 = (i8)(intptr_t)(ws+3304);
	i8 v11298 = *(i8*)(intptr_t)v11297;
	i8 v11299 = (0U+v11298)+(i8)(+24);
	*(i8*)(intptr_t)v11299 = v11296;

}
	void f295_i_check_sub_call_args(void);
const i1 c01_s018d[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f123_MidCall(void);
	void f259_Generate(void);
	void f296_i_end_call(void);
	void f304_yy_destructor(void);

// reduce_75 workspace at ws+3392 length ws+16
void f390_reduce_75(void) {

	i8 v11300 = (i8)(intptr_t)(ws+88);
	i8 v11301 = *(i8*)(intptr_t)v11300;
	i8 v11302 = (0U+v11301)+(i8)(+8);
	i8 v11303 = *(i8*)(intptr_t)v11302;
	i8 v11304 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11304 = v11303;

	i8 v11305 = (i8)(intptr_t)(f295_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v11305)();

	i8 v11306 = (i8)(intptr_t)(ws+3392);
	i8 v11307 = *(i8*)(intptr_t)v11306;
	i8 v11308 = (0U+v11307)+(i8)(+81);
	i1 v11309 = *(i1*)(intptr_t)v11308;
	i1 v11310 = (i1)+0;
	if (v11309==v11310) goto c01_07de; else goto c01_07dd;

c01_07dd:;

	i8 v11311 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+3680) = v11311;
	i8 v11312 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11312)();

c01_07de:;

c01_07da:;

	i8 v11313 = (i8)(intptr_t)(ws+3312);
	i8 v11314 = (i8)+8;
	i8 v11315 = (0U+v11314)*(i8)(+1);
	i8 v11316 = (0U+v11313)+v11315;
	i8 v11317 = *(i8*)(intptr_t)v11316;
	*(i8*)(intptr_t)(ws+3496) = v11317;
	i8 v11318 = (i8)(intptr_t)(ws+88);
	i8 v11319 = *(i8*)(intptr_t)v11318;
	i8 v11320 = *(i8*)(intptr_t)v11319;
	*(i8*)(intptr_t)(ws+3504) = v11320;
	i8 v11321 = (i8)(intptr_t)(ws+3392);
	i8 v11322 = *(i8*)(intptr_t)v11321;
	*(i8*)(intptr_t)(ws+3512) = v11322;
	i8 v11323 = (i8)(intptr_t)(f123_MidCall);

	((void(*)(void))(intptr_t)v11323)();

	i8 v11324 = *(i8*)(intptr_t)(ws+3520);
	i8 v11325 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11325 = v11324;

	i8 v11326 = (i8)(intptr_t)(ws+3400);
	i8 v11327 = *(i8*)(intptr_t)v11326;
	*(i8*)(intptr_t)(ws+3496) = v11327;
	i8 v11328 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v11328)();

	i8 v11329 = (i8)(intptr_t)(f296_i_end_call);

	((void(*)(void))(intptr_t)v11329)();

	i1 v11330 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11330;
	i8 v11331 = (i8)(intptr_t)(ws+3312);
	i8 v11332 = (i8)+8;
	i8 v11333 = (0U+v11332)*(i8)(+0);
	i8 v11334 = (0U+v11331)+v11333;
	*(i8*)(intptr_t)(ws+3512) = v11334;
	i8 v11335 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11335)();

}
	void f295_i_check_sub_call_args(void);
	void f123_MidCall(void);
	void f259_Generate(void);
const i1 c01_s018e[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f69_IsPtr(void);
const i1 c01_s018f[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x74,0x6f,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x73,0 };
	void f77_SimpleError(void);
	void f263_MakePointerType(void);
	void f271_CheckExpressionType(void);
	void f224_CheckNotPartialType(void);
	void f224_CheckNotPartialType(void);
	void f106_MidPoparg(void);
	void f157_MidDeref(void);
	void f115_MidStore(void);
	void f259_Generate(void);
	void f64_Discard(void);
const i1 c01_s0190[] = { 0x74,0x6f,0x6f,0x20,0x66,0x65,0x77,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f296_i_end_call(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_76 workspace at ws+3392 length ws+104
void f391_reduce_76(void) {

	i8 v11336 = (i8)(intptr_t)(ws+88);
	i8 v11337 = *(i8*)(intptr_t)v11336;
	i8 v11338 = (0U+v11337)+(i8)(+8);
	i8 v11339 = *(i8*)(intptr_t)v11338;
	i8 v11340 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11340 = v11339;

	i8 v11341 = (i8)(intptr_t)(f295_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v11341)();

	i8 v11342 = (i8)(intptr_t)(ws+3312);
	i8 v11343 = (i8)+8;
	i8 v11344 = (0U+v11343)*(i8)(+1);
	i8 v11345 = (0U+v11342)+v11344;
	i8 v11346 = *(i8*)(intptr_t)v11345;
	*(i8*)(intptr_t)(ws+3496) = v11346;
	i8 v11347 = (i8)(intptr_t)(ws+88);
	i8 v11348 = *(i8*)(intptr_t)v11347;
	i8 v11349 = *(i8*)(intptr_t)v11348;
	*(i8*)(intptr_t)(ws+3504) = v11349;
	i8 v11350 = (i8)(intptr_t)(ws+3392);
	i8 v11351 = *(i8*)(intptr_t)v11350;
	*(i8*)(intptr_t)(ws+3512) = v11351;
	i8 v11352 = (i8)(intptr_t)(f123_MidCall);

	((void(*)(void))(intptr_t)v11352)();

	i8 v11353 = *(i8*)(intptr_t)(ws+3520);
	i8 v11354 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11354 = v11353;

	i8 v11355 = (i8)(intptr_t)(ws+3400);
	i8 v11356 = *(i8*)(intptr_t)v11355;
	*(i8*)(intptr_t)(ws+3496) = v11356;
	i8 v11357 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v11357)();

	i8 v11358 = (i8)(intptr_t)(ws+3392);
	i8 v11359 = *(i8*)(intptr_t)v11358;
	i8 v11360 = (0U+v11359)+(i8)(+81);
	i1 v11361 = *(i1*)(intptr_t)v11360;
	i8 v11362 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v11362 = v11361;

	i1 v11363 = (i1)+0;
	i8 v11364 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v11364 = v11363;

	i8 v11365 = (i8)(intptr_t)(ws+3312);
	i8 v11366 = (i8)+8;
	i8 v11367 = (0U+v11366)*(i8)(+4);
	i8 v11368 = (0U+v11365)+v11367;
	i8 v11369 = *(i8*)(intptr_t)v11368;
	i8 v11370 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11370 = v11369;

c01_07df:;

	i8 v11371 = (i8)(intptr_t)(ws+3416);
	i8 v11372 = *(i8*)(intptr_t)v11371;
	i8 v11373 = (i8)+0;
	if (v11372==v11373) goto c01_07e4; else goto c01_07e3;

c01_07e3:;

	i8 v11374 = (i8)(intptr_t)(ws+3408);
	i1 v11375 = *(i1*)(intptr_t)v11374;
	i1 v11376 = (i1)+0;
	if (v11375==v11376) goto c01_07e8; else goto c01_07e9;

c01_07e8:;

	i8 v11377 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+3680) = v11377;
	i8 v11378 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11378)();

c01_07e9:;

c01_07e5:;

	i8 v11379 = (i8)(intptr_t)(ws+3408);
	i1 v11380 = *(i1*)(intptr_t)v11379;
	i1 v11381 = (0U+v11380)+(i1)(-1);
	i8 v11382 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v11382 = v11381;

	i8 v11383 = (i8)(intptr_t)(ws+3392);
	i8 v11384 = *(i8*)(intptr_t)v11383;
	*(i8*)(intptr_t)(ws+3496) = v11384;
	i8 v11385 = (i8)(intptr_t)(ws+3408);
	i1 v11386 = *(i1*)(intptr_t)v11385;
	*(i1*)(intptr_t)(ws+3504) = v11386;
	i8 v11387 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11387)();

	i8 v11388 = *(i8*)(intptr_t)(ws+3512);
	i8 v11389 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11389 = v11388;

	i8 v11390 = (i8)(intptr_t)(ws+3424);
	i8 v11391 = *(i8*)(intptr_t)v11390;
	i8 v11392 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11392 = v11391;

	i8 v11393 = (i8)(intptr_t)(ws+3416);
	i8 v11394 = *(i8*)(intptr_t)v11393;
	i8 v11395 = (0U+v11394)+(i8)(+32);
	i8 v11396 = *(i8*)(intptr_t)v11395;
	i8 v11397 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v11397 = v11396;

	i8 v11398 = (i8)+0;
	i8 v11399 = (i8)(intptr_t)(ws+3416);
	i8 v11400 = *(i8*)(intptr_t)v11399;
	i8 v11401 = (0U+v11400)+(i8)(+32);
	*(i8*)(intptr_t)v11401 = v11398;

	i8 v11402 = (i8)(intptr_t)(ws+3416);
	i8 v11403 = *(i8*)(intptr_t)v11402;
	i8 v11404 = (0U+v11403)+(i8)(+40);
	i8 v11405 = *(i8*)(intptr_t)v11404;
	i8 v11406 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11406 = v11405;

	i8 v11407 = (i8)(intptr_t)(ws+3440);
	i8 v11408 = *(i8*)(intptr_t)v11407;
	i8 v11409 = (0U+v11408)+(i8)(+24);
	i8 v11410 = *(i8*)(intptr_t)v11409;
	*(i8*)(intptr_t)(ws+3568) = v11410;
	i8 v11411 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v11411)();

	i1 v11412 = *(i1*)(intptr_t)(ws+3576);
	i8 v11413 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v11413 = v11412;

	i8 v11414 = (i8)(intptr_t)(ws+3448);
	i1 v11415 = *(i1*)(intptr_t)v11414;
	i1 v11416 = (i1)+0;
	if (v11415==v11416) goto c01_07ed; else goto c01_07ee;

c01_07ed:;

	i8 v11417 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+3680) = v11417;
	i8 v11418 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11418)();

c01_07ee:;

c01_07ea:;

	i8 v11419 = (i8)(intptr_t)(ws+3432);
	i8 v11420 = *(i8*)(intptr_t)v11419;
	i8 v11421 = *(i8*)(intptr_t)v11420;
	i8 v11422 = *(i8*)(intptr_t)v11421;
	*(i8*)(intptr_t)(ws+3504) = v11422;
	i8 v11423 = (i8)(intptr_t)(f263_MakePointerType);

	((void(*)(void))(intptr_t)v11423)();

	i8 v11424 = *(i8*)(intptr_t)(ws+3512);
	i8 v11425 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v11425 = v11424;

	i8 v11426 = (i8)(intptr_t)(ws+3440);
	i8 v11427 = *(i8*)(intptr_t)v11426;
	*(i8*)(intptr_t)(ws+3504) = v11427;
	i8 v11428 = (i8)(intptr_t)(ws+3456);
	i8 v11429 = *(i8*)(intptr_t)v11428;
	*(i8*)(intptr_t)(ws+3512) = v11429;
	i8 v11430 = (i8)(intptr_t)(f271_CheckExpressionType);

	((void(*)(void))(intptr_t)v11430)();

	i8 v11431 = (i8)(intptr_t)(ws+3432);
	i8 v11432 = *(i8*)(intptr_t)v11431;
	i8 v11433 = *(i8*)(intptr_t)v11432;
	i8 v11434 = *(i8*)(intptr_t)v11433;
	*(i8*)(intptr_t)(ws+3544) = v11434;
	i8 v11435 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11435)();

	i8 v11436 = (i8)(intptr_t)(ws+3440);
	i8 v11437 = *(i8*)(intptr_t)v11436;
	i8 v11438 = (0U+v11437)+(i8)(+24);
	i8 v11439 = *(i8*)(intptr_t)v11438;
	*(i8*)(intptr_t)(ws+3544) = v11439;
	i8 v11440 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11440)();

	i8 v11441 = (i8)(intptr_t)(ws+3432);
	i8 v11442 = *(i8*)(intptr_t)v11441;
	i8 v11443 = *(i8*)(intptr_t)v11442;
	i8 v11444 = *(i8*)(intptr_t)v11443;
	i8 v11445 = (0U+v11444)+(i8)(+48);
	i2 v11446 = *(i2*)(intptr_t)v11445;
	i1 v11447 = v11446;
	i8 v11448 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v11448 = v11447;

	i8 v11449 = (i8)(intptr_t)(ws+3464);
	i1 v11450 = *(i1*)(intptr_t)v11449;
	*(i1*)(intptr_t)(ws+3496) = v11450;
	i8 v11451 = (i8)(intptr_t)(ws+3392);
	i8 v11452 = *(i8*)(intptr_t)v11451;
	*(i8*)(intptr_t)(ws+3504) = v11452;
	i8 v11453 = (i8)(intptr_t)(ws+3432);
	i8 v11454 = *(i8*)(intptr_t)v11453;
	*(i8*)(intptr_t)(ws+3512) = v11454;
	i8 v11455 = (i8)(intptr_t)(ws+3409);
	i1 v11456 = *(i1*)(intptr_t)v11455;
	*(i1*)(intptr_t)(ws+3520) = v11456;
	i8 v11457 = (i8)(intptr_t)(f106_MidPoparg);

	((void(*)(void))(intptr_t)v11457)();

	i8 v11458 = *(i8*)(intptr_t)(ws+3528);
	i8 v11459 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v11459 = v11458;

	i8 v11460 = (i8)(intptr_t)(ws+3464);
	i1 v11461 = *(i1*)(intptr_t)v11460;
	*(i1*)(intptr_t)(ws+3552) = v11461;
	i8 v11462 = (i8)(intptr_t)(ws+3440);
	i8 v11463 = *(i8*)(intptr_t)v11462;
	*(i8*)(intptr_t)(ws+3560) = v11463;
	i8 v11464 = (i8)(intptr_t)(f157_MidDeref);

	((void(*)(void))(intptr_t)v11464)();

	i8 v11465 = *(i8*)(intptr_t)(ws+3568);
	i8 v11466 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v11466 = v11465;

	i8 v11467 = (i8)(intptr_t)(ws+3464);
	i1 v11468 = *(i1*)(intptr_t)v11467;
	*(i1*)(intptr_t)(ws+3496) = v11468;
	i8 v11469 = (i8)(intptr_t)(ws+3472);
	i8 v11470 = *(i8*)(intptr_t)v11469;
	*(i8*)(intptr_t)(ws+3504) = v11470;
	i8 v11471 = (i8)(intptr_t)(ws+3480);
	i8 v11472 = *(i8*)(intptr_t)v11471;
	*(i8*)(intptr_t)(ws+3512) = v11472;
	i8 v11473 = (i8)(intptr_t)(f115_MidStore);

	((void(*)(void))(intptr_t)v11473)();

	i8 v11474 = *(i8*)(intptr_t)(ws+3520);
	i8 v11475 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v11475 = v11474;

	i8 v11476 = (i8)(intptr_t)(ws+3488);
	i8 v11477 = *(i8*)(intptr_t)v11476;
	*(i8*)(intptr_t)(ws+3496) = v11477;
	i8 v11478 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v11478)();

	i8 v11479 = (i8)(intptr_t)(ws+3409);
	i1 v11480 = *(i1*)(intptr_t)v11479;
	i1 v11481 = (0U+v11480)+(i1)(+1);
	i8 v11482 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v11482 = v11481;

	i8 v11483 = (i8)(intptr_t)(ws+3432);
	i8 v11484 = *(i8*)(intptr_t)v11483;
	i8 v11485 = *(i8*)(intptr_t)v11484;
	i8 v11486 = (0U+v11485)+(i8)(+16);
	i8 v11487 = *(i8*)(intptr_t)v11486;
	i8 v11488 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11488 = v11487;

	goto c01_07df;

c01_07e4:;

	i8 v11489 = (i8)(intptr_t)(ws+3312);
	i8 v11490 = (i8)+8;
	i8 v11491 = (0U+v11490)*(i8)(+4);
	i8 v11492 = (0U+v11489)+v11491;
	i8 v11493 = *(i8*)(intptr_t)v11492;
	*(i8*)(intptr_t)(ws+3624) = v11493;
	i8 v11494 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11494)();

	i8 v11495 = (i8)(intptr_t)(ws+3409);
	i1 v11496 = *(i1*)(intptr_t)v11495;
	i8 v11497 = (i8)(intptr_t)(ws+3392);
	i8 v11498 = *(i8*)(intptr_t)v11497;
	i8 v11499 = (0U+v11498)+(i8)(+81);
	i1 v11500 = *(i1*)(intptr_t)v11499;
	if (v11496==v11500) goto c01_07f3; else goto c01_07f2;

c01_07f2:;

	i8 v11501 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+3680) = v11501;
	i8 v11502 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11502)();

c01_07f3:;

c01_07ef:;

	i8 v11503 = (i8)(intptr_t)(f296_i_end_call);

	((void(*)(void))(intptr_t)v11503)();

	i1 v11504 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v11504;
	i8 v11505 = (i8)(intptr_t)(ws+3312);
	i8 v11506 = (i8)+8;
	i8 v11507 = (0U+v11506)*(i8)(+3);
	i8 v11508 = (0U+v11505)+v11507;
	*(i8*)(intptr_t)(ws+3512) = v11508;
	i8 v11509 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11509)();

	i1 v11510 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11510;
	i8 v11511 = (i8)(intptr_t)(ws+3312);
	i8 v11512 = (i8)+8;
	i8 v11513 = (0U+v11512)*(i8)(+0);
	i8 v11514 = (0U+v11511)+v11513;
	*(i8*)(intptr_t)(ws+3512) = v11514;
	i8 v11515 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11515)();

}
	void f229_IsSubroutine(void);
	void f75_StartError(void);
const i1 c01_s0191[] = { 0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0192[] = { 0x20,0x74,0x6f,0x20,0x62,0x65,0x20,0x61,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f70_InternalAlloc(void);
	void f100_GetInputParameter(void);
	void f101_GetOutputParameter(void);

// reduce_77 workspace at ws+3392 length ws+48
void f392_reduce_77(void) {

	i8 v11516 = (i8)(intptr_t)(ws+3312);
	i8 v11517 = (i8)+8;
	i8 v11518 = (0U+v11517)*(i8)(+0);
	i8 v11519 = (0U+v11516)+v11518;
	i8 v11520 = *(i8*)(intptr_t)v11519;
	i8 v11521 = (0U+v11520)+(i8)(+24);
	i8 v11522 = *(i8*)(intptr_t)v11521;
	*(i8*)(intptr_t)(ws+3568) = v11522;
	i8 v11523 = (i8)(intptr_t)(f229_IsSubroutine);

	((void(*)(void))(intptr_t)v11523)();

	i1 v11524 = *(i1*)(intptr_t)(ws+3576);
	i8 v11525 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11525 = v11524;

	i8 v11526 = (i8)(intptr_t)(ws+3392);
	i1 v11527 = *(i1*)(intptr_t)v11526;
	i1 v11528 = (i1)+0;
	if (v11527==v11528) goto c01_07f7; else goto c01_07f8;

c01_07f7:;

	i8 v11529 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11529)();

	i8 v11530 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+3728) = v11530;
	i8 v11531 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11531)();

	i8 v11532 = (i8)(intptr_t)(ws+3312);
	i8 v11533 = (i8)+8;
	i8 v11534 = (0U+v11533)*(i8)(+0);
	i8 v11535 = (0U+v11532)+v11534;
	i8 v11536 = *(i8*)(intptr_t)v11535;
	i8 v11537 = (0U+v11536)+(i8)(+24);
	i8 v11538 = *(i8*)(intptr_t)v11537;
	i8 v11539 = (0U+v11538)+(i8)(+32);
	i8 v11540 = *(i8*)(intptr_t)v11539;
	i8 v11541 = (0U+v11540)+(i8)(+8);
	i8 v11542 = *(i8*)(intptr_t)v11541;
	*(i8*)(intptr_t)(ws+3728) = v11542;
	i8 v11543 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11543)();

	i8 v11544 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+3728) = v11544;
	i8 v11545 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11545)();

	i8 v11546 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11546)();

c01_07f8:;

c01_07f4:;

	i8 v11547 = (i8)+42;
	*(i8*)(intptr_t)(ws+3672) = v11547;
	i8 v11548 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11548)();

	i8 v11549 = *(i8*)(intptr_t)(ws+3680);
	i8 v11550 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11550 = v11549;

	i8 v11551 = (i8)(intptr_t)(ws+3400);
	i8 v11552 = *(i8*)(intptr_t)v11551;
	i8 v11553 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11553 = v11552;

	i8 v11554 = (i8)(intptr_t)(ws+88);
	i8 v11555 = *(i8*)(intptr_t)v11554;
	i8 v11556 = (i8)(intptr_t)(ws+3408);
	i8 v11557 = *(i8*)(intptr_t)v11556;
	i8 v11558 = (0U+v11557)+(i8)(+16);
	*(i8*)(intptr_t)v11558 = v11555;

	i8 v11559 = (i8)(intptr_t)(ws+3312);
	i8 v11560 = (i8)+8;
	i8 v11561 = (0U+v11560)*(i8)(+0);
	i8 v11562 = (0U+v11559)+v11561;
	i8 v11563 = *(i8*)(intptr_t)v11562;
	i8 v11564 = (0U+v11563)+(i8)(+24);
	i8 v11565 = *(i8*)(intptr_t)v11564;
	i8 v11566 = *(i8*)(intptr_t)v11565;
	i8 v11567 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11567 = v11566;

	i8 v11568 = (i8)(intptr_t)(ws+3312);
	i8 v11569 = (i8)+8;
	i8 v11570 = (0U+v11569)*(i8)(+0);
	i8 v11571 = (0U+v11568)+v11570;
	i8 v11572 = *(i8*)(intptr_t)v11571;
	i8 v11573 = (i8)(intptr_t)(ws+3408);
	i8 v11574 = *(i8*)(intptr_t)v11573;
	*(i8*)(intptr_t)v11574 = v11572;

	i8 v11575 = (i8)(intptr_t)(ws+3416);
	i8 v11576 = *(i8*)(intptr_t)v11575;
	i8 v11577 = (i8)(intptr_t)(ws+3408);
	i8 v11578 = *(i8*)(intptr_t)v11577;
	i8 v11579 = (0U+v11578)+(i8)(+8);
	*(i8*)(intptr_t)v11579 = v11576;

	i8 v11580 = (i8)(intptr_t)(ws+3416);
	i8 v11581 = *(i8*)(intptr_t)v11580;
	*(i8*)(intptr_t)(ws+3472) = v11581;
	i1 v11582 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v11582;
	i8 v11583 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v11583)();

	i8 v11584 = *(i8*)(intptr_t)(ws+3488);
	i8 v11585 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11585 = v11584;

	i8 v11586 = (i8)(intptr_t)(ws+3424);
	i8 v11587 = *(i8*)(intptr_t)v11586;
	i8 v11588 = (i8)(intptr_t)(ws+3408);
	i8 v11589 = *(i8*)(intptr_t)v11588;
	i8 v11590 = (0U+v11589)+(i8)(+24);
	*(i8*)(intptr_t)v11590 = v11587;

	i8 v11591 = (i8)(intptr_t)(ws+3416);
	i8 v11592 = *(i8*)(intptr_t)v11591;
	*(i8*)(intptr_t)(ws+3496) = v11592;
	i1 v11593 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11593;
	i8 v11594 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11594)();

	i8 v11595 = *(i8*)(intptr_t)(ws+3512);
	i8 v11596 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11596 = v11595;

	i8 v11597 = (i8)(intptr_t)(ws+3432);
	i8 v11598 = *(i8*)(intptr_t)v11597;
	i8 v11599 = (i8)(intptr_t)(ws+3408);
	i8 v11600 = *(i8*)(intptr_t)v11599;
	i8 v11601 = (0U+v11600)+(i8)(+32);
	*(i8*)(intptr_t)v11601 = v11598;

	i8 v11602 = (i8)(intptr_t)(ws+3408);
	i8 v11603 = *(i8*)(intptr_t)v11602;
	i8 v11604 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v11604 = v11603;

}
	void f304_yy_destructor(void);

// reduce_78 workspace at ws+3392 length ws+0
void f393_reduce_78(void) {

	i8 v11605 = (i8)(intptr_t)(ws+3312);
	i8 v11606 = (i8)+8;
	i8 v11607 = (0U+v11606)*(i8)(+1);
	i8 v11608 = (0U+v11605)+v11607;
	i8 v11609 = *(i8*)(intptr_t)v11608;
	i8 v11610 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11610 = v11609;

	i1 v11611 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11611;
	i8 v11612 = (i8)(intptr_t)(ws+3312);
	i8 v11613 = (i8)+8;
	i8 v11614 = (0U+v11613)*(i8)(+0);
	i8 v11615 = (0U+v11612)+v11614;
	*(i8*)(intptr_t)(ws+3512) = v11615;
	i8 v11616 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11616)();

}
	void f117_MidEnd(void);
	void f304_yy_destructor(void);

// reduce_79 workspace at ws+3392 length ws+8
void f394_reduce_79(void) {

	i8 v11617 = (i8)(intptr_t)(f117_MidEnd);

	((void(*)(void))(intptr_t)v11617)();

	i8 v11618 = *(i8*)(intptr_t)(ws+3424);
	i8 v11619 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11619 = v11618;

	i8 v11620 = (i8)(intptr_t)(ws+3392);
	i8 v11621 = *(i8*)(intptr_t)v11620;
	i8 v11622 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11622 = v11621;

	i1 v11623 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11623;
	i8 v11624 = (i8)(intptr_t)(ws+3312);
	i8 v11625 = (i8)+8;
	i8 v11626 = (0U+v11625)*(i8)(+0);
	i8 v11627 = (0U+v11624)+v11626;
	*(i8*)(intptr_t)(ws+3512) = v11627;
	i8 v11628 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11628)();

}

// reduce_80 workspace at ws+3392 length ws+0
void f395_reduce_80(void) {

	i8 v11629 = (i8)(intptr_t)(ws+3312);
	i8 v11630 = (i8)+8;
	i8 v11631 = (0U+v11630)*(i8)(+0);
	i8 v11632 = (0U+v11629)+v11631;
	i8 v11633 = *(i8*)(intptr_t)v11632;
	i8 v11634 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11634 = v11633;

}
	void f64_Discard(void);
	void f304_yy_destructor(void);

// reduce_81 workspace at ws+3392 length ws+0
void f396_reduce_81(void) {

	i8 v11635 = (i8)(intptr_t)(ws+3312);
	i8 v11636 = (i8)+8;
	i8 v11637 = (0U+v11636)*(i8)(+0);
	i8 v11638 = (0U+v11635)+v11637;
	i8 v11639 = *(i8*)(intptr_t)v11638;
	i8 v11640 = (0U+v11639)+(i8)(+32);
	i8 v11641 = *(i8*)(intptr_t)v11640;
	*(i8*)(intptr_t)(ws+3624) = v11641;
	i8 v11642 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11642)();

	i8 v11643 = (i8)(intptr_t)(ws+3312);
	i8 v11644 = (i8)+8;
	i8 v11645 = (0U+v11644)*(i8)(+2);
	i8 v11646 = (0U+v11643)+v11645;
	i8 v11647 = *(i8*)(intptr_t)v11646;
	i8 v11648 = (i8)(intptr_t)(ws+3312);
	i8 v11649 = (i8)+8;
	i8 v11650 = (0U+v11649)*(i8)(+0);
	i8 v11651 = (0U+v11648)+v11650;
	i8 v11652 = *(i8*)(intptr_t)v11651;
	i8 v11653 = (0U+v11652)+(i8)(+32);
	*(i8*)(intptr_t)v11653 = v11647;

	i8 v11654 = (i8)(intptr_t)(ws+3312);
	i8 v11655 = (i8)+8;
	i8 v11656 = (0U+v11655)*(i8)(+0);
	i8 v11657 = (0U+v11654)+v11656;
	i8 v11658 = *(i8*)(intptr_t)v11657;
	i8 v11659 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11659 = v11658;

	i1 v11660 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11660;
	i8 v11661 = (i8)(intptr_t)(ws+3312);
	i8 v11662 = (i8)+8;
	i8 v11663 = (0U+v11662)*(i8)(+1);
	i8 v11664 = (0U+v11661)+v11663;
	*(i8*)(intptr_t)(ws+3512) = v11664;
	i8 v11665 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11665)();

}
	void f75_StartError(void);
const i1 c01_s0193[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0x73,0x20,0x69,0x6e,0x20,0x63,0x61,0x6c,0x6c,0x20,0x74,0x6f,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f271_CheckExpressionType(void);
	void f224_CheckNotPartialType(void);
	void f224_CheckNotPartialType(void);
	void f167_NodeWidth(void);
	void f117_MidEnd(void);
	void f127_MidArg(void);

// reduce_82 workspace at ws+3392 length ws+32
void f397_reduce_82(void) {

	i8 v11666 = (i8)(intptr_t)(ws+88);
	i8 v11667 = *(i8*)(intptr_t)v11666;
	i8 v11668 = (0U+v11667)+(i8)(+24);
	i8 v11669 = *(i8*)(intptr_t)v11668;
	i8 v11670 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11670 = v11669;

	i8 v11671 = (i8)(intptr_t)(ws+3392);
	i8 v11672 = *(i8*)(intptr_t)v11671;
	i8 v11673 = (i8)+0;
	if (v11672==v11673) goto c01_07fc; else goto c01_07fd;

c01_07fc:;

	i8 v11674 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11674)();

	i8 v11675 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+3728) = v11675;
	i8 v11676 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11676)();

	i8 v11677 = (i8)(intptr_t)(ws+88);
	i8 v11678 = *(i8*)(intptr_t)v11677;
	i8 v11679 = (0U+v11678)+(i8)(+8);
	i8 v11680 = *(i8*)(intptr_t)v11679;
	i8 v11681 = *(i8*)(intptr_t)v11680;
	i8 v11682 = (0U+v11681)+(i8)(+8);
	i8 v11683 = *(i8*)(intptr_t)v11682;
	*(i8*)(intptr_t)(ws+3728) = v11683;
	i8 v11684 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11684)();

	i8 v11685 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11685)();

c01_07fd:;

c01_07f9:;

	i8 v11686 = (i8)(intptr_t)(ws+88);
	i8 v11687 = *(i8*)(intptr_t)v11686;
	i8 v11688 = (0U+v11687)+(i8)(+24);
	i8 v11689 = *(i8*)(intptr_t)v11688;
	i8 v11690 = *(i8*)(intptr_t)v11689;
	i8 v11691 = (0U+v11690)+(i8)(+16);
	i8 v11692 = *(i8*)(intptr_t)v11691;
	i8 v11693 = (i8)(intptr_t)(ws+88);
	i8 v11694 = *(i8*)(intptr_t)v11693;
	i8 v11695 = (0U+v11694)+(i8)(+24);
	*(i8*)(intptr_t)v11695 = v11692;

	i8 v11696 = (i8)(intptr_t)(ws+3312);
	i8 v11697 = (i8)+8;
	i8 v11698 = (0U+v11697)*(i8)(+0);
	i8 v11699 = (0U+v11696)+v11698;
	i8 v11700 = *(i8*)(intptr_t)v11699;
	*(i8*)(intptr_t)(ws+3504) = v11700;
	i8 v11701 = (i8)(intptr_t)(ws+3392);
	i8 v11702 = *(i8*)(intptr_t)v11701;
	i8 v11703 = *(i8*)(intptr_t)v11702;
	i8 v11704 = *(i8*)(intptr_t)v11703;
	*(i8*)(intptr_t)(ws+3512) = v11704;
	i8 v11705 = (i8)(intptr_t)(f271_CheckExpressionType);

	((void(*)(void))(intptr_t)v11705)();

	i8 v11706 = (i8)(intptr_t)(ws+3392);
	i8 v11707 = *(i8*)(intptr_t)v11706;
	i8 v11708 = *(i8*)(intptr_t)v11707;
	i8 v11709 = *(i8*)(intptr_t)v11708;
	*(i8*)(intptr_t)(ws+3544) = v11709;
	i8 v11710 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11710)();

	i8 v11711 = (i8)(intptr_t)(ws+3312);
	i8 v11712 = (i8)+8;
	i8 v11713 = (0U+v11712)*(i8)(+0);
	i8 v11714 = (0U+v11711)+v11713;
	i8 v11715 = *(i8*)(intptr_t)v11714;
	i8 v11716 = (0U+v11715)+(i8)(+24);
	i8 v11717 = *(i8*)(intptr_t)v11716;
	*(i8*)(intptr_t)(ws+3544) = v11717;
	i8 v11718 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11718)();

	i8 v11719 = (i8)(intptr_t)(ws+88);
	i8 v11720 = *(i8*)(intptr_t)v11719;
	i8 v11721 = (0U+v11720)+(i8)(+40);
	i1 v11722 = *(i1*)(intptr_t)v11721;
	i1 v11723 = (0U+v11722)+(i1)(+1);
	i8 v11724 = (i8)(intptr_t)(ws+88);
	i8 v11725 = *(i8*)(intptr_t)v11724;
	i8 v11726 = (0U+v11725)+(i8)(+40);
	*(i1*)(intptr_t)v11726 = v11723;

	i8 v11727 = (i8)(intptr_t)(ws+3312);
	i8 v11728 = (i8)+8;
	i8 v11729 = (0U+v11728)*(i8)(+0);
	i8 v11730 = (0U+v11727)+v11729;
	i8 v11731 = *(i8*)(intptr_t)v11730;
	*(i8*)(intptr_t)(ws+3480) = v11731;
	i8 v11732 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v11732)();

	i1 v11733 = *(i1*)(intptr_t)(ws+3488);
	i8 v11734 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11734 = v11733;

	i8 v11735 = (i8)(intptr_t)(f117_MidEnd);

	((void(*)(void))(intptr_t)v11735)();

	i8 v11736 = *(i8*)(intptr_t)(ws+3424);
	i8 v11737 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11737 = v11736;

	i8 v11738 = (i8)(intptr_t)(ws+3400);
	i1 v11739 = *(i1*)(intptr_t)v11738;
	*(i1*)(intptr_t)(ws+3424) = v11739;
	i8 v11740 = (i8)(intptr_t)(ws+3408);
	i8 v11741 = *(i8*)(intptr_t)v11740;
	*(i8*)(intptr_t)(ws+3432) = v11741;
	i8 v11742 = (i8)(intptr_t)(ws+3312);
	i8 v11743 = (i8)+8;
	i8 v11744 = (0U+v11743)*(i8)(+0);
	i8 v11745 = (0U+v11742)+v11744;
	i8 v11746 = *(i8*)(intptr_t)v11745;
	*(i8*)(intptr_t)(ws+3440) = v11746;
	i8 v11747 = (i8)(intptr_t)(ws+88);
	i8 v11748 = *(i8*)(intptr_t)v11747;
	i8 v11749 = (0U+v11748)+(i8)(+8);
	i8 v11750 = *(i8*)(intptr_t)v11749;
	*(i8*)(intptr_t)(ws+3448) = v11750;
	i8 v11751 = (i8)(intptr_t)(ws+3392);
	i8 v11752 = *(i8*)(intptr_t)v11751;
	*(i8*)(intptr_t)(ws+3456) = v11752;
	i8 v11753 = (i8)(intptr_t)(ws+88);
	i8 v11754 = *(i8*)(intptr_t)v11753;
	i8 v11755 = (0U+v11754)+(i8)(+8);
	i8 v11756 = *(i8*)(intptr_t)v11755;
	i8 v11757 = (0U+v11756)+(i8)(+80);
	i1 v11758 = *(i1*)(intptr_t)v11757;
	i8 v11759 = (i8)(intptr_t)(ws+88);
	i8 v11760 = *(i8*)(intptr_t)v11759;
	i8 v11761 = (0U+v11760)+(i8)(+40);
	i1 v11762 = *(i1*)(intptr_t)v11761;
	i1 v11763 = (0U+v11758)-v11762;
	*(i1*)(intptr_t)(ws+3464) = v11763;
	i8 v11764 = (i8)(intptr_t)(f127_MidArg);

	((void(*)(void))(intptr_t)v11764)();

	i8 v11765 = *(i8*)(intptr_t)(ws+3472);
	i8 v11766 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11766 = v11765;

	i8 v11767 = (i8)(intptr_t)(ws+3416);
	i8 v11768 = *(i8*)(intptr_t)v11767;
	i8 v11769 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11769 = v11768;

}
	void f155_MidPair(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_83 workspace at ws+3392 length ws+8
void f398_reduce_83(void) {

	i8 v11770 = (i8)(intptr_t)(ws+3312);
	i8 v11771 = (i8)+8;
	i8 v11772 = (0U+v11771)*(i8)(+1);
	i8 v11773 = (0U+v11770)+v11772;
	i8 v11774 = *(i8*)(intptr_t)v11773;
	*(i8*)(intptr_t)(ws+3400) = v11774;
	i8 v11775 = (i8)(intptr_t)(ws+3312);
	i8 v11776 = (i8)+8;
	i8 v11777 = (0U+v11776)*(i8)(+3);
	i8 v11778 = (0U+v11775)+v11777;
	i8 v11779 = *(i8*)(intptr_t)v11778;
	*(i8*)(intptr_t)(ws+3408) = v11779;
	i8 v11780 = (i8)(intptr_t)(f155_MidPair);

	((void(*)(void))(intptr_t)v11780)();

	i8 v11781 = *(i8*)(intptr_t)(ws+3416);
	i8 v11782 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11782 = v11781;

	i8 v11783 = (i8)(intptr_t)(ws+3392);
	i8 v11784 = *(i8*)(intptr_t)v11783;
	i8 v11785 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11785 = v11784;

	i1 v11786 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11786;
	i8 v11787 = (i8)(intptr_t)(ws+3312);
	i8 v11788 = (i8)+8;
	i8 v11789 = (0U+v11788)*(i8)(+2);
	i8 v11790 = (0U+v11787)+v11789;
	*(i8*)(intptr_t)(ws+3512) = v11790;
	i8 v11791 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11791)();

	i1 v11792 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11792;
	i8 v11793 = (i8)(intptr_t)(ws+3312);
	i8 v11794 = (i8)+8;
	i8 v11795 = (0U+v11794)*(i8)(+0);
	i8 v11796 = (0U+v11793)+v11795;
	*(i8*)(intptr_t)(ws+3512) = v11796;
	i8 v11797 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11797)();

}
	void f155_MidPair(void);

// reduce_84 workspace at ws+3392 length ws+8
void f399_reduce_84(void) {

	i8 v11798 = (i8)(intptr_t)(ws+3312);
	i8 v11799 = (i8)+8;
	i8 v11800 = (0U+v11799)*(i8)(+0);
	i8 v11801 = (0U+v11798)+v11800;
	i8 v11802 = *(i8*)(intptr_t)v11801;
	*(i8*)(intptr_t)(ws+3400) = v11802;
	i8 v11803 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v11803;
	i8 v11804 = (i8)(intptr_t)(f155_MidPair);

	((void(*)(void))(intptr_t)v11804)();

	i8 v11805 = *(i8*)(intptr_t)(ws+3416);
	i8 v11806 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11806 = v11805;

	i8 v11807 = (i8)(intptr_t)(ws+3392);
	i8 v11808 = *(i8*)(intptr_t)v11807;
	i8 v11809 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11809 = v11808;

}
	void f155_MidPair(void);
	void f304_yy_destructor(void);

// reduce_85 workspace at ws+3392 length ws+8
void f400_reduce_85(void) {

	i8 v11810 = (i8)(intptr_t)(ws+3312);
	i8 v11811 = (i8)+8;
	i8 v11812 = (0U+v11811)*(i8)(+0);
	i8 v11813 = (0U+v11810)+v11812;
	i8 v11814 = *(i8*)(intptr_t)v11813;
	*(i8*)(intptr_t)(ws+3400) = v11814;
	i8 v11815 = (i8)(intptr_t)(ws+3312);
	i8 v11816 = (i8)+8;
	i8 v11817 = (0U+v11816)*(i8)(+2);
	i8 v11818 = (0U+v11815)+v11817;
	i8 v11819 = *(i8*)(intptr_t)v11818;
	*(i8*)(intptr_t)(ws+3408) = v11819;
	i8 v11820 = (i8)(intptr_t)(f155_MidPair);

	((void(*)(void))(intptr_t)v11820)();

	i8 v11821 = *(i8*)(intptr_t)(ws+3416);
	i8 v11822 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11822 = v11821;

	i8 v11823 = (i8)(intptr_t)(ws+3392);
	i8 v11824 = *(i8*)(intptr_t)v11823;
	i8 v11825 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11825 = v11824;

	i1 v11826 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11826;
	i8 v11827 = (i8)(intptr_t)(ws+3312);
	i8 v11828 = (i8)+8;
	i8 v11829 = (0U+v11828)*(i8)(+1);
	i8 v11830 = (0U+v11827)+v11829;
	*(i8*)(intptr_t)(ws+3512) = v11830;
	i8 v11831 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11831)();

}
	void f235_UndoLValue(void);

// reduce_86 workspace at ws+3392 length ws+8
void f401_reduce_86(void) {

	i8 v11832 = (i8)(intptr_t)(ws+3312);
	i8 v11833 = (i8)+8;
	i8 v11834 = (0U+v11833)*(i8)(+0);
	i8 v11835 = (0U+v11832)+v11834;
	i8 v11836 = *(i8*)(intptr_t)v11835;
	*(i8*)(intptr_t)(ws+3440) = v11836;
	i8 v11837 = (i8)(intptr_t)(f235_UndoLValue);

	((void(*)(void))(intptr_t)v11837)();

	i8 v11838 = *(i8*)(intptr_t)(ws+3448);
	i8 v11839 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11839 = v11838;

	i8 v11840 = (i8)(intptr_t)(ws+3392);
	i8 v11841 = *(i8*)(intptr_t)v11840;
	i8 v11842 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11842 = v11841;

}
	void f208_EmitterEmitSubroutineFlags(void);
	void f124_MidStartsub(void);
	void f259_Generate(void);
	void f125_MidEndsub(void);
	void f259_Generate(void);
	void f269_ReportWorkspaces(void);
	void f304_yy_destructor(void);

// reduce_87 workspace at ws+3392 length ws+16
void f402_reduce_87(void) {

	i8 v11843 = (i8)(intptr_t)(ws+1552);
	i8 v11844 = *(i8*)(intptr_t)v11843;
	i8 v11845 = (0U+v11844)+(i8)(+82);
	i1 v11846 = *(i1*)(intptr_t)v11845;
	i1 v11847 = (0U+v11846)|(i1)(+2);
	i8 v11848 = (i8)(intptr_t)(ws+1552);
	i8 v11849 = *(i8*)(intptr_t)v11848;
	i8 v11850 = (0U+v11849)+(i8)(+82);
	*(i1*)(intptr_t)v11850 = v11847;

	i8 v11851 = (i8)(intptr_t)(ws+1552);
	i8 v11852 = *(i8*)(intptr_t)v11851;
	*(i8*)(intptr_t)(ws+3416) = v11852;
	i8 v11853 = (i8)(intptr_t)(f208_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11853)();

	i8 v11854 = (i8)(intptr_t)(ws+1552);
	i8 v11855 = *(i8*)(intptr_t)v11854;
	i8 v11856 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11856 = v11855;

	i8 v11857 = (i8)(intptr_t)(ws+48);
	i8 v11858 = *(i8*)(intptr_t)v11857;
	*(i8*)(intptr_t)(ws+3416) = v11858;
	i8 v11859 = (i8)(intptr_t)(f124_MidStartsub);

	((void(*)(void))(intptr_t)v11859)();

	i8 v11860 = *(i8*)(intptr_t)(ws+3424);
	i8 v11861 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11861 = v11860;

	i8 v11862 = (i8)(intptr_t)(ws+3392);
	i8 v11863 = *(i8*)(intptr_t)v11862;
	*(i8*)(intptr_t)(ws+3496) = v11863;
	i8 v11864 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v11864)();

	i8 v11865 = (i8)(intptr_t)(ws+48);
	i8 v11866 = *(i8*)(intptr_t)v11865;
	*(i8*)(intptr_t)(ws+3416) = v11866;
	i8 v11867 = (i8)(intptr_t)(f125_MidEndsub);

	((void(*)(void))(intptr_t)v11867)();

	i8 v11868 = *(i8*)(intptr_t)(ws+3424);
	i8 v11869 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11869 = v11868;

	i8 v11870 = (i8)(intptr_t)(ws+3400);
	i8 v11871 = *(i8*)(intptr_t)v11870;
	*(i8*)(intptr_t)(ws+3496) = v11871;
	i8 v11872 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v11872)();

	i8 v11873 = (i8)(intptr_t)(ws+48);
	i8 v11874 = *(i8*)(intptr_t)v11873;
	*(i8*)(intptr_t)(ws+3416) = v11874;
	i8 v11875 = (i8)(intptr_t)(f269_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11875)();

	i8 v11876 = (i8)(intptr_t)(ws+48);
	i8 v11877 = *(i8*)(intptr_t)v11876;
	i8 v11878 = (0U+v11877)+(i8)(+8);
	i8 v11879 = *(i8*)(intptr_t)v11878;
	i8 v11880 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11880 = v11879;

	i1 v11881 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11881;
	i8 v11882 = (i8)(intptr_t)(ws+3312);
	i8 v11883 = (i8)+8;
	i8 v11884 = (0U+v11883)*(i8)(+0);
	i8 v11885 = (0U+v11882)+v11884;
	*(i8*)(intptr_t)(ws+3512) = v11885;
	i8 v11886 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v11886)();

}
const i1 c01_s0194[] = { 0x74,0x79,0x70,0x65,0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x69,0x6e,0x74,0x65,0x72,0x66,0x61,0x63,0x65,0 };
	void f77_SimpleError(void);

// not_an_interface workspace at ws+3416 length ws+0
void f404_not_an_interface(void) {

	i8 v11887 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+3680) = v11887;
	i8 v11888 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11888)();

}
	void f229_IsSubroutine(void);
	void f404_not_an_interface(void);
	void f404_not_an_interface(void);
	void f203_EmitterReferenceSubroutine(void);
	void f203_EmitterReferenceSubroutine(void);
	void f267_CopyParameterList(void);
	void f101_GetOutputParameter(void);
	void f267_CopyParameterList(void);
	void f206_EmitterEmitInputParameters(void);
	void f207_EmitterEmitOutputParameters(void);
	void f208_EmitterEmitSubroutineFlags(void);
	void f304_yy_destructor(void);

// reduce_88 workspace at ws+3392 length ws+24
void f403_reduce_88(void) {


	i8 v11889 = (i8)(intptr_t)(ws+3312);
	i8 v11890 = (i8)+8;
	i8 v11891 = (0U+v11890)*(i8)(+0);
	i8 v11892 = (0U+v11889)+v11891;
	i8 v11893 = *(i8*)(intptr_t)v11892;
	*(i8*)(intptr_t)(ws+3568) = v11893;
	i8 v11894 = (i8)(intptr_t)(f229_IsSubroutine);

	((void(*)(void))(intptr_t)v11894)();

	i1 v11895 = *(i1*)(intptr_t)(ws+3576);
	i8 v11896 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11896 = v11895;

	i8 v11897 = (i8)(intptr_t)(ws+3392);
	i1 v11898 = *(i1*)(intptr_t)v11897;
	i1 v11899 = (i1)+0;
	if (v11898==v11899) goto c01_0801; else goto c01_0802;

c01_0801:;

	i8 v11900 = (i8)(intptr_t)(f404_not_an_interface);

	((void(*)(void))(intptr_t)v11900)();

c01_0802:;

c01_07fe:;

	i8 v11901 = (i8)(intptr_t)(ws+3312);
	i8 v11902 = (i8)+8;
	i8 v11903 = (0U+v11902)*(i8)(+0);
	i8 v11904 = (0U+v11901)+v11903;
	i8 v11905 = *(i8*)(intptr_t)v11904;
	i8 v11906 = *(i8*)(intptr_t)v11905;
	i8 v11907 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11907 = v11906;

	i8 v11908 = (i8)(intptr_t)(ws+3400);
	i8 v11909 = *(i8*)(intptr_t)v11908;
	i8 v11910 = (0U+v11909)+(i8)(+82);
	i1 v11911 = *(i1*)(intptr_t)v11910;
	i1 v11912 = (0U+v11911)&(i1)(+2);
	i1 v11913 = (i1)+0;
	if (v11912==v11913) goto c01_0806; else goto c01_0807;

c01_0806:;

	i8 v11914 = (i8)(intptr_t)(f404_not_an_interface);

	((void(*)(void))(intptr_t)v11914)();

c01_0807:;

c01_0803:;

	i8 v11915 = (i8)(intptr_t)(ws+1552);
	i8 v11916 = *(i8*)(intptr_t)v11915;
	i8 v11917 = (0U+v11916)+(i8)(+82);
	i1 v11918 = *(i1*)(intptr_t)v11917;
	i1 v11919 = (0U+v11918)|(i1)(+4);
	i8 v11920 = (i8)(intptr_t)(ws+1552);
	i8 v11921 = *(i8*)(intptr_t)v11920;
	i8 v11922 = (0U+v11921)+(i8)(+82);
	*(i1*)(intptr_t)v11922 = v11919;

	i8 v11923 = (i8)(intptr_t)(ws+3400);
	i8 v11924 = *(i8*)(intptr_t)v11923;
	i8 v11925 = (i8)(intptr_t)(ws+1552);
	i8 v11926 = *(i8*)(intptr_t)v11925;
	i8 v11927 = (0U+v11926)+(i8)(+48);
	*(i8*)(intptr_t)v11927 = v11924;

	i8 v11928 = (i8)(intptr_t)(ws+3312);
	i8 v11929 = (i8)+8;
	i8 v11930 = (0U+v11929)*(i8)(+0);
	i8 v11931 = (0U+v11928)+v11930;
	i8 v11932 = *(i8*)(intptr_t)v11931;
	i8 v11933 = (i8)(intptr_t)(ws+1552);
	i8 v11934 = *(i8*)(intptr_t)v11933;
	i8 v11935 = (0U+v11934)+(i8)(+40);
	*(i8*)(intptr_t)v11935 = v11932;

	i8 v11936 = (i8)(intptr_t)(ws+48);
	i8 v11937 = *(i8*)(intptr_t)v11936;
	*(i8*)(intptr_t)(ws+3504) = v11937;
	i8 v11938 = (i8)(intptr_t)(ws+3400);
	i8 v11939 = *(i8*)(intptr_t)v11938;
	*(i8*)(intptr_t)(ws+3512) = v11939;
	i8 v11940 = (i8)(intptr_t)(f203_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11940)();

	i8 v11941 = (i8)(intptr_t)(ws+3400);
	i8 v11942 = *(i8*)(intptr_t)v11941;
	*(i8*)(intptr_t)(ws+3504) = v11942;
	i8 v11943 = (i8)(intptr_t)(ws+1552);
	i8 v11944 = *(i8*)(intptr_t)v11943;
	*(i8*)(intptr_t)(ws+3512) = v11944;
	i8 v11945 = (i8)(intptr_t)(f203_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11945)();

	i8 v11946 = (i8)(intptr_t)(ws+3400);
	i8 v11947 = *(i8*)(intptr_t)v11946;
	i8 v11948 = (0U+v11947)+(i8)(+80);
	i1 v11949 = *(i1*)(intptr_t)v11948;
	i8 v11950 = (i8)(intptr_t)(ws+1552);
	i8 v11951 = *(i8*)(intptr_t)v11950;
	i8 v11952 = (0U+v11951)+(i8)(+80);
	*(i1*)(intptr_t)v11952 = v11949;

	i8 v11953 = (i8)(intptr_t)(ws+1552);
	i8 v11954 = *(i8*)(intptr_t)v11953;
	i8 v11955 = (0U+v11954)+(i8)(+80);
	i1 v11956 = *(i1*)(intptr_t)v11955;
	i1 v11957 = (i1)+0;
	if (v11956==v11957) goto c01_080c; else goto c01_080b;

c01_080b:;

	i8 v11958 = (i8)(intptr_t)(ws+3400);
	i8 v11959 = *(i8*)(intptr_t)v11958;
	i8 v11960 = (0U+v11959)+(i8)(+16);
	i8 v11961 = *(i8*)(intptr_t)v11960;
	*(i8*)(intptr_t)(ws+3416) = v11961;
	i8 v11962 = (i8)(intptr_t)(ws+1552);
	i8 v11963 = *(i8*)(intptr_t)v11962;
	*(i8*)(intptr_t)(ws+3424) = v11963;
	i8 v11964 = (i8)(intptr_t)(f267_CopyParameterList);

	((void(*)(void))(intptr_t)v11964)();

c01_080c:;

c01_0808:;

	i8 v11965 = (i8)(intptr_t)(ws+3400);
	i8 v11966 = *(i8*)(intptr_t)v11965;
	i8 v11967 = (0U+v11966)+(i8)(+81);
	i1 v11968 = *(i1*)(intptr_t)v11967;
	i8 v11969 = (i8)(intptr_t)(ws+1552);
	i8 v11970 = *(i8*)(intptr_t)v11969;
	i8 v11971 = (0U+v11970)+(i8)(+81);
	*(i1*)(intptr_t)v11971 = v11968;

	i8 v11972 = (i8)(intptr_t)(ws+1552);
	i8 v11973 = *(i8*)(intptr_t)v11972;
	i8 v11974 = (0U+v11973)+(i8)(+81);
	i1 v11975 = *(i1*)(intptr_t)v11974;
	i1 v11976 = (i1)+0;
	if (v11975==v11976) goto c01_0811; else goto c01_0810;

c01_0810:;

	i8 v11977 = (i8)(intptr_t)(ws+3400);
	i8 v11978 = *(i8*)(intptr_t)v11977;
	*(i8*)(intptr_t)(ws+3496) = v11978;
	i1 v11979 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11979;
	i8 v11980 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11980)();

	i8 v11981 = *(i8*)(intptr_t)(ws+3512);
	i8 v11982 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11982 = v11981;

	i8 v11983 = (i8)(intptr_t)(ws+3408);
	i8 v11984 = *(i8*)(intptr_t)v11983;
	*(i8*)(intptr_t)(ws+3416) = v11984;
	i8 v11985 = (i8)(intptr_t)(ws+1552);
	i8 v11986 = *(i8*)(intptr_t)v11985;
	*(i8*)(intptr_t)(ws+3424) = v11986;
	i8 v11987 = (i8)(intptr_t)(f267_CopyParameterList);

	((void(*)(void))(intptr_t)v11987)();

c01_0811:;

c01_080d:;

	i8 v11988 = (i8)(intptr_t)(ws+1552);
	i8 v11989 = *(i8*)(intptr_t)v11988;
	*(i8*)(intptr_t)(ws+3416) = v11989;
	i8 v11990 = (i8)(intptr_t)(f206_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11990)();

	i8 v11991 = (i8)(intptr_t)(ws+1552);
	i8 v11992 = *(i8*)(intptr_t)v11991;
	*(i8*)(intptr_t)(ws+3416) = v11992;
	i8 v11993 = (i8)(intptr_t)(f207_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11993)();

	i8 v11994 = (i8)(intptr_t)(ws+1552);
	i8 v11995 = *(i8*)(intptr_t)v11994;
	*(i8*)(intptr_t)(ws+3416) = v11995;
	i8 v11996 = (i8)(intptr_t)(f208_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11996)();

	i1 v11997 = (i1)+69;
	*(i1*)(intptr_t)(ws+3504) = v11997;
	i8 v11998 = (i8)(intptr_t)(ws+3312);
	i8 v11999 = (i8)+8;
	i8 v12000 = (0U+v11999)*(i8)(+1);
	i8 v12001 = (0U+v11998)+v12000;
	*(i8*)(intptr_t)(ws+3512) = v12001;
	i8 v12002 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12002)();

}
	void f201_EmitterDeclareExternalSubroutine(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_89 workspace at ws+3392 length ws+0
void f405_reduce_89(void) {

	i8 v12003 = (i8)(intptr_t)(ws+1552);
	i8 v12004 = *(i8*)(intptr_t)v12003;
	i8 v12005 = (0U+v12004)+(i8)(+56);
	i2 v12006 = *(i2*)(intptr_t)v12005;
	*(i2*)(intptr_t)(ws+3392) = v12006;
	i8 v12007 = (i8)(intptr_t)(ws+3312);
	i8 v12008 = (i8)+8;
	i8 v12009 = (0U+v12008)*(i8)(+1);
	i8 v12010 = (0U+v12007)+v12009;
	i8 v12011 = *(i8*)(intptr_t)v12010;
	*(i8*)(intptr_t)(ws+3400) = v12011;
	i8 v12012 = (i8)(intptr_t)(f201_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v12012)();

	i1 v12013 = (i1)+11;
	*(i1*)(intptr_t)(ws+3504) = v12013;
	i8 v12014 = (i8)(intptr_t)(ws+3312);
	i8 v12015 = (i8)+8;
	i8 v12016 = (0U+v12015)*(i8)(+3);
	i8 v12017 = (0U+v12014)+v12016;
	*(i8*)(intptr_t)(ws+3512) = v12017;
	i8 v12018 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12018)();

	i1 v12019 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v12019;
	i8 v12020 = (i8)(intptr_t)(ws+3312);
	i8 v12021 = (i8)+8;
	i8 v12022 = (0U+v12021)*(i8)(+2);
	i8 v12023 = (0U+v12020)+v12022;
	*(i8*)(intptr_t)(ws+3512) = v12023;
	i8 v12024 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12024)();

	i1 v12025 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v12025;
	i8 v12026 = (i8)(intptr_t)(ws+3312);
	i8 v12027 = (i8)+8;
	i8 v12028 = (0U+v12027)*(i8)(+0);
	i8 v12029 = (0U+v12026)+v12028;
	*(i8*)(intptr_t)(ws+3512) = v12029;
	i8 v12030 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12030)();

}
	void f70_InternalAlloc(void);
	void f239_AllocSubrId(void);
	void f67_AllocNewType(void);
	void f200_EmitterDeclareSubroutine(void);

// reduce_90 workspace at ws+3392 length ws+32
void f406_reduce_90(void) {

	i8 v12031 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v12031;
	i8 v12032 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12032)();

	i8 v12033 = *(i8*)(intptr_t)(ws+3680);
	i8 v12034 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12034 = v12033;

	i8 v12035 = (i8)(intptr_t)(ws+3392);
	i8 v12036 = *(i8*)(intptr_t)v12035;
	i8 v12037 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v12037 = v12036;

	i8 v12038 = (i8)(intptr_t)(ws+48);
	i8 v12039 = *(i8*)(intptr_t)v12038;
	i8 v12040 = (0U+v12039)+(i8)(+16);
	i8 v12041 = (i8)(intptr_t)(ws+1552);
	i8 v12042 = *(i8*)(intptr_t)v12041;
	i8 v12043 = (0U+v12042)+(i8)(+16);
	i8 v12044 = (0U+v12043)+(i8)(+16);
	*(i8*)(intptr_t)v12044 = v12040;

	i8 v12045 = (i8)(intptr_t)(ws+48);
	i8 v12046 = *(i8*)(intptr_t)v12045;
	i8 v12047 = (i8)(intptr_t)(ws+1552);
	i8 v12048 = *(i8*)(intptr_t)v12047;
	i8 v12049 = (0U+v12048)+(i8)(+8);
	*(i8*)(intptr_t)v12049 = v12046;

	i8 v12050 = (i8)(intptr_t)(f239_AllocSubrId);

	((void(*)(void))(intptr_t)v12050)();

	i2 v12051 = *(i2*)(intptr_t)(ws+3424);
	i8 v12052 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v12052 = v12051;

	i8 v12053 = (i8)(intptr_t)(ws+3400);
	i2 v12054 = *(i2*)(intptr_t)v12053;
	i8 v12055 = (i8)(intptr_t)(ws+1552);
	i8 v12056 = *(i8*)(intptr_t)v12055;
	i8 v12057 = (0U+v12056)+(i8)(+56);
	*(i2*)(intptr_t)v12057 = v12054;

	i8 v12058 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v12058)();

	i8 v12059 = *(i8*)(intptr_t)(ws+3536);
	i8 v12060 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12060 = v12059;

	i8 v12061 = (i8)(intptr_t)(ws+3408);
	i8 v12062 = *(i8*)(intptr_t)v12061;
	i8 v12063 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12063 = v12062;

	i1 v12064 = (i1)+6;
	i8 v12065 = (i8)(intptr_t)(ws+3416);
	i8 v12066 = *(i8*)(intptr_t)v12065;
	i8 v12067 = (0U+v12066)+(i8)(+52);
	*(i1*)(intptr_t)v12067 = v12064;

	i8 v12068 = (i8)(intptr_t)(ws+1536);
	i8 v12069 = *(i8*)(intptr_t)v12068;
	i8 v12070 = (0U+v12069)+(i8)(+48);
	i2 v12071 = *(i2*)(intptr_t)v12070;
	i8 v12072 = (i8)(intptr_t)(ws+3416);
	i8 v12073 = *(i8*)(intptr_t)v12072;
	i8 v12074 = (0U+v12073)+(i8)(+48);
	*(i2*)(intptr_t)v12074 = v12071;

	i8 v12075 = (i8)(intptr_t)(ws+1536);
	i8 v12076 = *(i8*)(intptr_t)v12075;
	i8 v12077 = (0U+v12076)+(i8)(+53);
	i1 v12078 = *(i1*)(intptr_t)v12077;
	i8 v12079 = (i8)(intptr_t)(ws+3416);
	i8 v12080 = *(i8*)(intptr_t)v12079;
	i8 v12081 = (0U+v12080)+(i8)(+53);
	*(i1*)(intptr_t)v12081 = v12078;

	i8 v12082 = (i8)(intptr_t)(ws+1536);
	i8 v12083 = *(i8*)(intptr_t)v12082;
	i8 v12084 = (0U+v12083)+(i8)(+50);
	i2 v12085 = *(i2*)(intptr_t)v12084;
	i8 v12086 = (i8)(intptr_t)(ws+3416);
	i8 v12087 = *(i8*)(intptr_t)v12086;
	i8 v12088 = (0U+v12087)+(i8)(+50);
	*(i2*)(intptr_t)v12088 = v12085;

	i8 v12089 = (i8)(intptr_t)(ws+1552);
	i8 v12090 = *(i8*)(intptr_t)v12089;
	i8 v12091 = (i8)(intptr_t)(ws+3416);
	i8 v12092 = *(i8*)(intptr_t)v12091;
	*(i8*)(intptr_t)v12092 = v12090;

	i8 v12093 = (i8)(intptr_t)(ws+3416);
	i8 v12094 = *(i8*)(intptr_t)v12093;
	i8 v12095 = (i8)(intptr_t)(ws+1552);
	i8 v12096 = *(i8*)(intptr_t)v12095;
	i8 v12097 = (0U+v12096)+(i8)(+40);
	*(i8*)(intptr_t)v12097 = v12094;

	i8 v12098 = (i8)(intptr_t)(ws+1552);
	i8 v12099 = *(i8*)(intptr_t)v12098;
	i8 v12100 = (i8)(intptr_t)(ws+1552);
	i8 v12101 = *(i8*)(intptr_t)v12100;
	i8 v12102 = (0U+v12101)+(i8)(+48);
	*(i8*)(intptr_t)v12102 = v12099;

	i1 v12103 = (i1)+30;
	i8 v12104 = (i8)(intptr_t)(ws+3312);
	i8 v12105 = (i8)+8;
	i8 v12106 = (0U+v12105)*(i8)(+0);
	i8 v12107 = (0U+v12104)+v12106;
	i8 v12108 = *(i8*)(intptr_t)v12107;
	i8 v12109 = (0U+v12108)+(i8)(+32);
	*(i1*)(intptr_t)v12109 = v12103;

	i8 v12110 = (i8)(intptr_t)(ws+3416);
	i8 v12111 = *(i8*)(intptr_t)v12110;
	i8 v12112 = (i8)(intptr_t)(ws+3312);
	i8 v12113 = (i8)+8;
	i8 v12114 = (0U+v12113)*(i8)(+0);
	i8 v12115 = (0U+v12112)+v12114;
	i8 v12116 = *(i8*)(intptr_t)v12115;
	*(i8*)(intptr_t)v12116 = v12111;

	i8 v12117 = (i8)(intptr_t)(ws+3312);
	i8 v12118 = (i8)+8;
	i8 v12119 = (0U+v12118)*(i8)(+0);
	i8 v12120 = (0U+v12117)+v12119;
	i8 v12121 = *(i8*)(intptr_t)v12120;
	i8 v12122 = (i8)(intptr_t)(ws+3416);
	i8 v12123 = *(i8*)(intptr_t)v12122;
	i8 v12124 = (0U+v12123)+(i8)(+32);
	*(i8*)(intptr_t)v12124 = v12121;

	i8 v12125 = (i8)(intptr_t)(ws+3312);
	i8 v12126 = (i8)+8;
	i8 v12127 = (0U+v12126)*(i8)(+0);
	i8 v12128 = (0U+v12125)+v12127;
	i8 v12129 = *(i8*)(intptr_t)v12128;
	i8 v12130 = (i8)(intptr_t)(ws+1552);
	i8 v12131 = *(i8*)(intptr_t)v12130;
	*(i8*)(intptr_t)v12131 = v12129;

	i8 v12132 = (i8)(intptr_t)(ws+1552);
	i8 v12133 = *(i8*)(intptr_t)v12132;
	*(i8*)(intptr_t)(ws+3424) = v12133;
	i8 v12134 = (i8)(intptr_t)(f200_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v12134)();

	i8 v12135 = (i8)(intptr_t)(ws+3312);
	i8 v12136 = (i8)+8;
	i8 v12137 = (0U+v12136)*(i8)(+0);
	i8 v12138 = (0U+v12135)+v12137;
	i8 v12139 = *(i8*)(intptr_t)v12138;
	i8 v12140 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12140 = v12139;

}
	void f229_IsSubroutine(void);
const i1 c01_s0195[] = { 0x6e,0x6f,0x74,0x20,0x61,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0 };
	void f77_SimpleError(void);
const i1 c01_s0196[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
const i1 c01_s0197[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);
	void f304_yy_destructor(void);

// reduce_91 workspace at ws+3392 length ws+1
void f407_reduce_91(void) {

	i8 v12141 = (i8)(intptr_t)(ws+3312);
	i8 v12142 = (i8)+8;
	i8 v12143 = (0U+v12142)*(i8)(+0);
	i8 v12144 = (0U+v12141)+v12143;
	i8 v12145 = *(i8*)(intptr_t)v12144;
	i8 v12146 = *(i8*)(intptr_t)v12145;
	*(i8*)(intptr_t)(ws+3568) = v12146;
	i8 v12147 = (i8)(intptr_t)(f229_IsSubroutine);

	((void(*)(void))(intptr_t)v12147)();

	i1 v12148 = *(i1*)(intptr_t)(ws+3576);
	i8 v12149 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v12149 = v12148;

	i8 v12150 = (i8)(intptr_t)(ws+3312);
	i8 v12151 = (i8)+8;
	i8 v12152 = (0U+v12151)*(i8)(+0);
	i8 v12153 = (0U+v12150)+v12152;
	i8 v12154 = *(i8*)(intptr_t)v12153;
	i8 v12155 = (0U+v12154)+(i8)(+32);
	i1 v12156 = *(i1*)(intptr_t)v12155;
	i1 v12157 = (i1)+30;
	if (v12156==v12157) goto c01_0819; else goto c01_0817;

c01_0819:;

	i8 v12158 = (i8)(intptr_t)(ws+3392);
	i1 v12159 = *(i1*)(intptr_t)v12158;
	i1 v12160 = (i1)+0;
	if (v12159==v12160) goto c01_0817; else goto c01_0818;

c01_0817:;

	i8 v12161 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+3680) = v12161;
	i8 v12162 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12162)();

c01_0818:;

c01_0812:;

	i8 v12163 = (i8)(intptr_t)(ws+3312);
	i8 v12164 = (i8)+8;
	i8 v12165 = (0U+v12164)*(i8)(+0);
	i8 v12166 = (0U+v12163)+v12165;
	i8 v12167 = *(i8*)(intptr_t)v12166;
	i8 v12168 = *(i8*)(intptr_t)v12167;
	i8 v12169 = *(i8*)(intptr_t)v12168;
	i8 v12170 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v12170 = v12169;

	i8 v12171 = (i8)(intptr_t)(ws+1552);
	i8 v12172 = *(i8*)(intptr_t)v12171;
	i8 v12173 = (0U+v12172)+(i8)(+82);
	i1 v12174 = *(i1*)(intptr_t)v12173;
	i1 v12175 = (0U+v12174)&(i1)(+1);
	i1 v12176 = (i1)+0;
	if (v12175==v12176) goto c01_081e; else goto c01_081d;

c01_081d:;

	i8 v12177 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+3680) = v12177;
	i8 v12178 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12178)();

c01_081e:;

c01_081a:;

	i8 v12179 = (i8)(intptr_t)(ws+1552);
	i8 v12180 = *(i8*)(intptr_t)v12179;
	i8 v12181 = (0U+v12180)+(i8)(+8);
	i8 v12182 = *(i8*)(intptr_t)v12181;
	i8 v12183 = (i8)(intptr_t)(ws+48);
	i8 v12184 = *(i8*)(intptr_t)v12183;
	if (v12182==v12184) goto c01_0823; else goto c01_0822;

c01_0822:;

	i8 v12185 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+3680) = v12185;
	i8 v12186 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12186)();

c01_0823:;

c01_081f:;

	i1 v12187 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v12187;
	i8 v12188 = (i8)(intptr_t)(ws+3312);
	i8 v12189 = (i8)+8;
	i8 v12190 = (0U+v12189)*(i8)(+1);
	i8 v12191 = (0U+v12188)+v12190;
	*(i8*)(intptr_t)(ws+3512) = v12191;
	i8 v12192 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12192)();

}
	void f70_InternalAlloc(void);
	void f124_MidStartsub(void);
	void f259_Generate(void);

// reduce_92 workspace at ws+3392 length ws+24
void f408_reduce_92(void) {

	i8 v12193 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v12193;
	i8 v12194 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12194)();

	i8 v12195 = *(i8*)(intptr_t)(ws+3680);
	i8 v12196 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12196 = v12195;

	i8 v12197 = (i8)(intptr_t)(ws+3392);
	i8 v12198 = *(i8*)(intptr_t)v12197;
	i8 v12199 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12199 = v12198;

	i8 v12200 = (i8)(intptr_t)(ws+96);
	i8 v12201 = *(i8*)(intptr_t)v12200;
	i8 v12202 = (i8)(intptr_t)(ws+3400);
	i8 v12203 = *(i8*)(intptr_t)v12202;
	i8 v12204 = (0U+v12203)+(i8)(+8);
	*(i8*)(intptr_t)v12204 = v12201;

	i8 v12205 = (i8)(intptr_t)(ws+60);
	i2 v12206 = *(i2*)(intptr_t)v12205;
	i8 v12207 = (i8)(intptr_t)(ws+3400);
	i8 v12208 = *(i8*)(intptr_t)v12207;
	*(i2*)(intptr_t)v12208 = v12206;

	i2 v12209 = (i2)+0;
	i8 v12210 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v12210 = v12209;

	i8 v12211 = (i8)(intptr_t)(ws+62);
	i2 v12212 = *(i2*)(intptr_t)v12211;
	i8 v12213 = (i8)(intptr_t)(ws+3400);
	i8 v12214 = *(i8*)(intptr_t)v12213;
	i8 v12215 = (0U+v12214)+(i8)(+2);
	*(i2*)(intptr_t)v12215 = v12212;

	i2 v12216 = (i2)+0;
	i8 v12217 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v12217 = v12216;

	i8 v12218 = (i8)(intptr_t)(ws+3400);
	i8 v12219 = *(i8*)(intptr_t)v12218;
	i8 v12220 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v12220 = v12219;

	i8 v12221 = (i8)(intptr_t)(ws+1552);
	i8 v12222 = *(i8*)(intptr_t)v12221;
	i8 v12223 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v12223 = v12222;

	i8 v12224 = (i8)(intptr_t)(ws+48);
	i8 v12225 = *(i8*)(intptr_t)v12224;
	*(i8*)(intptr_t)(ws+3416) = v12225;
	i8 v12226 = (i8)(intptr_t)(f124_MidStartsub);

	((void(*)(void))(intptr_t)v12226)();

	i8 v12227 = *(i8*)(intptr_t)(ws+3424);
	i8 v12228 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12228 = v12227;

	i8 v12229 = (i8)(intptr_t)(ws+3408);
	i8 v12230 = *(i8*)(intptr_t)v12229;
	*(i8*)(intptr_t)(ws+3496) = v12230;
	i8 v12231 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v12231)();

	i8 v12232 = (i8)(intptr_t)(ws+48);
	i8 v12233 = *(i8*)(intptr_t)v12232;
	i8 v12234 = (0U+v12233)+(i8)(+82);
	i1 v12235 = *(i1*)(intptr_t)v12234;
	i1 v12236 = (0U+v12235)|(i1)(+1);
	i8 v12237 = (i8)(intptr_t)(ws+48);
	i8 v12238 = *(i8*)(intptr_t)v12237;
	i8 v12239 = (0U+v12238)+(i8)(+82);
	*(i1*)(intptr_t)v12239 = v12236;

}
	void f125_MidEndsub(void);
	void f259_Generate(void);
	void f269_ReportWorkspaces(void);
	void f37_Free(void);
	void f265_DestructSubroutineContents(void);
	void f304_yy_destructor(void);

// reduce_93 workspace at ws+3392 length ws+24
void f409_reduce_93(void) {

	i8 v12240 = (i8)(intptr_t)(ws+48);
	i8 v12241 = *(i8*)(intptr_t)v12240;
	*(i8*)(intptr_t)(ws+3416) = v12241;
	i8 v12242 = (i8)(intptr_t)(f125_MidEndsub);

	((void(*)(void))(intptr_t)v12242)();

	i8 v12243 = *(i8*)(intptr_t)(ws+3424);
	i8 v12244 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12244 = v12243;

	i8 v12245 = (i8)(intptr_t)(ws+3392);
	i8 v12246 = *(i8*)(intptr_t)v12245;
	*(i8*)(intptr_t)(ws+3496) = v12246;
	i8 v12247 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v12247)();

	i8 v12248 = (i8)(intptr_t)(ws+48);
	i8 v12249 = *(i8*)(intptr_t)v12248;
	*(i8*)(intptr_t)(ws+3416) = v12249;
	i8 v12250 = (i8)(intptr_t)(f269_ReportWorkspaces);

	((void(*)(void))(intptr_t)v12250)();

	i8 v12251 = (i8)(intptr_t)(ws+96);
	i8 v12252 = *(i8*)(intptr_t)v12251;
	i2 v12253 = *(i2*)(intptr_t)v12252;
	i8 v12254 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v12254 = v12253;

	i8 v12255 = (i8)(intptr_t)(ws+96);
	i8 v12256 = *(i8*)(intptr_t)v12255;
	i8 v12257 = (0U+v12256)+(i8)(+2);
	i2 v12258 = *(i2*)(intptr_t)v12257;
	i8 v12259 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v12259 = v12258;

	i8 v12260 = (i8)(intptr_t)(ws+96);
	i8 v12261 = *(i8*)(intptr_t)v12260;
	i8 v12262 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12262 = v12261;

	i8 v12263 = (i8)(intptr_t)(ws+3400);
	i8 v12264 = *(i8*)(intptr_t)v12263;
	i8 v12265 = (0U+v12264)+(i8)(+8);
	i8 v12266 = *(i8*)(intptr_t)v12265;
	i8 v12267 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v12267 = v12266;

	i8 v12268 = (i8)(intptr_t)(ws+3400);
	i8 v12269 = *(i8*)(intptr_t)v12268;
	*(i8*)(intptr_t)(ws+3712) = v12269;
	i8 v12270 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12270)();

	i8 v12271 = (i8)(intptr_t)(ws+48);
	i8 v12272 = *(i8*)(intptr_t)v12271;
	i8 v12273 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12273 = v12272;

	i8 v12274 = (i8)(intptr_t)(ws+3408);
	i8 v12275 = *(i8*)(intptr_t)v12274;
	i8 v12276 = (0U+v12275)+(i8)(+8);
	i8 v12277 = *(i8*)(intptr_t)v12276;
	i8 v12278 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v12278 = v12277;

	i8 v12279 = (i8)(intptr_t)(ws+3408);
	i8 v12280 = *(i8*)(intptr_t)v12279;
	*(i8*)(intptr_t)(ws+3416) = v12280;
	i8 v12281 = (i8)(intptr_t)(f265_DestructSubroutineContents);

	((void(*)(void))(intptr_t)v12281)();

	i1 v12282 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v12282;
	i8 v12283 = (i8)(intptr_t)(ws+3312);
	i8 v12284 = (i8)+8;
	i8 v12285 = (0U+v12284)*(i8)(+0);
	i8 v12286 = (0U+v12283)+v12285;
	*(i8*)(intptr_t)(ws+3512) = v12286;
	i8 v12287 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12287)();

}
	void f206_EmitterEmitInputParameters(void);
	void f207_EmitterEmitOutputParameters(void);

// reduce_94 workspace at ws+3392 length ws+0
void f410_reduce_94(void) {

	i1 v12288 = (i1)+0;
	i8 v12289 = (i8)(intptr_t)(ws+1552);
	i8 v12290 = *(i8*)(intptr_t)v12289;
	i8 v12291 = (0U+v12290)+(i8)(+81);
	*(i1*)(intptr_t)v12291 = v12288;

	i8 v12292 = (i8)(intptr_t)(ws+1552);
	i8 v12293 = *(i8*)(intptr_t)v12292;
	*(i8*)(intptr_t)(ws+3416) = v12293;
	i8 v12294 = (i8)(intptr_t)(f206_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v12294)();

	i8 v12295 = (i8)(intptr_t)(ws+1552);
	i8 v12296 = *(i8*)(intptr_t)v12295;
	*(i8*)(intptr_t)(ws+3416) = v12296;
	i8 v12297 = (i8)(intptr_t)(f207_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v12297)();

}
	void f99_CountParameters(void);
	void f206_EmitterEmitInputParameters(void);
	void f207_EmitterEmitOutputParameters(void);
	void f304_yy_destructor(void);

// reduce_95 workspace at ws+3392 length ws+1
void f411_reduce_95(void) {

	i8 v12298 = (i8)(intptr_t)(ws+3312);
	i8 v12299 = (i8)+8;
	i8 v12300 = (0U+v12299)*(i8)(+0);
	i8 v12301 = (0U+v12298)+v12300;
	i8 v12302 = *(i8*)(intptr_t)v12301;
	*(i8*)(intptr_t)(ws+3400) = v12302;
	i8 v12303 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v12303)();

	i1 v12304 = *(i1*)(intptr_t)(ws+3408);
	i8 v12305 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v12305 = v12304;

	i8 v12306 = (i8)(intptr_t)(ws+3392);
	i1 v12307 = *(i1*)(intptr_t)v12306;
	i8 v12308 = (i8)(intptr_t)(ws+1552);
	i8 v12309 = *(i8*)(intptr_t)v12308;
	i8 v12310 = (0U+v12309)+(i8)(+81);
	*(i1*)(intptr_t)v12310 = v12307;

	i8 v12311 = (i8)(intptr_t)(ws+1552);
	i8 v12312 = *(i8*)(intptr_t)v12311;
	*(i8*)(intptr_t)(ws+3416) = v12312;
	i8 v12313 = (i8)(intptr_t)(f206_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v12313)();

	i8 v12314 = (i8)(intptr_t)(ws+1552);
	i8 v12315 = *(i8*)(intptr_t)v12314;
	*(i8*)(intptr_t)(ws+3416) = v12315;
	i8 v12316 = (i8)(intptr_t)(f207_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v12316)();

	i1 v12317 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12317;
	i8 v12318 = (i8)(intptr_t)(ws+3312);
	i8 v12319 = (i8)+8;
	i8 v12320 = (0U+v12319)*(i8)(+1);
	i8 v12321 = (0U+v12318)+v12320;
	*(i8*)(intptr_t)(ws+3512) = v12321;
	i8 v12322 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12322)();

}
	void f99_CountParameters(void);

// reduce_96 workspace at ws+3392 length ws+1
void f412_reduce_96(void) {

	i8 v12323 = (i8)(intptr_t)(ws+3312);
	i8 v12324 = (i8)+8;
	i8 v12325 = (0U+v12324)*(i8)(+0);
	i8 v12326 = (0U+v12323)+v12325;
	i8 v12327 = *(i8*)(intptr_t)v12326;
	*(i8*)(intptr_t)(ws+3400) = v12327;
	i8 v12328 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v12328)();

	i1 v12329 = *(i1*)(intptr_t)(ws+3408);
	i8 v12330 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v12330 = v12329;

	i8 v12331 = (i8)(intptr_t)(ws+3392);
	i1 v12332 = *(i1*)(intptr_t)v12331;
	i8 v12333 = (i8)(intptr_t)(ws+1552);
	i8 v12334 = *(i8*)(intptr_t)v12333;
	i8 v12335 = (0U+v12334)+(i8)(+80);
	*(i1*)(intptr_t)v12335 = v12332;

}
	void f304_yy_destructor(void);

// reduce_97 workspace at ws+3392 length ws+0
void f413_reduce_97(void) {

	i8 v12336 = (i8)+0;
	i8 v12337 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12337 = v12336;

	i1 v12338 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v12338;
	i8 v12339 = (i8)(intptr_t)(ws+3312);
	i8 v12340 = (i8)+8;
	i8 v12341 = (0U+v12340)*(i8)(+0);
	i8 v12342 = (0U+v12339)+v12341;
	*(i8*)(intptr_t)(ws+3512) = v12342;
	i8 v12343 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12343)();

}
	void f304_yy_destructor(void);

// reduce_98 workspace at ws+3392 length ws+0
void f414_reduce_98(void) {

	i8 v12344 = (i8)(intptr_t)(ws+3312);
	i8 v12345 = (i8)+8;
	i8 v12346 = (0U+v12345)*(i8)(+1);
	i8 v12347 = (0U+v12344)+v12346;
	i8 v12348 = *(i8*)(intptr_t)v12347;
	i8 v12349 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12349 = v12348;

	i1 v12350 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v12350;
	i8 v12351 = (i8)(intptr_t)(ws+3312);
	i8 v12352 = (i8)+8;
	i8 v12353 = (0U+v12352)*(i8)(+0);
	i8 v12354 = (0U+v12351)+v12353;
	*(i8*)(intptr_t)(ws+3512) = v12354;
	i8 v12355 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12355)();

}

// reduce_99 workspace at ws+3392 length ws+0
void f415_reduce_99(void) {

	i8 v12356 = (i8)(intptr_t)(ws+3312);
	i8 v12357 = (i8)+8;
	i8 v12358 = (0U+v12357)*(i8)(+0);
	i8 v12359 = (0U+v12356)+v12358;
	i8 v12360 = *(i8*)(intptr_t)v12359;
	i8 v12361 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12361 = v12360;

}
	void f304_yy_destructor(void);

// reduce_100 workspace at ws+3392 length ws+0
void f416_reduce_100(void) {

	i8 v12362 = (i8)(intptr_t)(ws+3312);
	i8 v12363 = (i8)+8;
	i8 v12364 = (0U+v12363)*(i8)(+0);
	i8 v12365 = (0U+v12362)+v12364;
	i8 v12366 = *(i8*)(intptr_t)v12365;
	i8 v12367 = (i8)(intptr_t)(ws+3312);
	i8 v12368 = (i8)+8;
	i8 v12369 = (0U+v12368)*(i8)(+2);
	i8 v12370 = (0U+v12367)+v12369;
	i8 v12371 = *(i8*)(intptr_t)v12370;
	i8 v12372 = *(i8*)(intptr_t)v12371;
	i8 v12373 = (0U+v12372)+(i8)(+16);
	*(i8*)(intptr_t)v12373 = v12366;

	i8 v12374 = (i8)(intptr_t)(ws+3312);
	i8 v12375 = (i8)+8;
	i8 v12376 = (0U+v12375)*(i8)(+2);
	i8 v12377 = (0U+v12374)+v12376;
	i8 v12378 = *(i8*)(intptr_t)v12377;
	i8 v12379 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12379 = v12378;

	i1 v12380 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v12380;
	i8 v12381 = (i8)(intptr_t)(ws+3312);
	i8 v12382 = (i8)+8;
	i8 v12383 = (0U+v12382)*(i8)(+1);
	i8 v12384 = (0U+v12381)+v12383;
	*(i8*)(intptr_t)(ws+3512) = v12384;
	i8 v12385 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12385)();

}
	void f221_AddSymbol(void);
	void f262_InitVariable(void);
	void f304_yy_destructor(void);

// reduce_101 workspace at ws+3392 length ws+8
void f417_reduce_101(void) {

	i8 v12386 = (i8)(intptr_t)(ws+1552);
	i8 v12387 = *(i8*)(intptr_t)v12386;
	i8 v12388 = (0U+v12387)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v12388;
	i8 v12389 = (i8)(intptr_t)(ws+3312);
	i8 v12390 = (i8)+8;
	i8 v12391 = (0U+v12390)*(i8)(+2);
	i8 v12392 = (0U+v12389)+v12391;
	i8 v12393 = *(i8*)(intptr_t)v12392;
	*(i8*)(intptr_t)(ws+3504) = v12393;
	i8 v12394 = (i8)(intptr_t)(f221_AddSymbol);

	((void(*)(void))(intptr_t)v12394)();

	i8 v12395 = *(i8*)(intptr_t)(ws+3512);
	i8 v12396 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12396 = v12395;

	i8 v12397 = (i8)(intptr_t)(ws+3392);
	i8 v12398 = *(i8*)(intptr_t)v12397;
	i8 v12399 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12399 = v12398;

	i8 v12400 = (i8)(intptr_t)(ws+1552);
	i8 v12401 = *(i8*)(intptr_t)v12400;
	*(i8*)(intptr_t)(ws+3496) = v12401;
	i8 v12402 = (i8)(intptr_t)(ws+3304);
	i8 v12403 = *(i8*)(intptr_t)v12402;
	*(i8*)(intptr_t)(ws+3504) = v12403;
	i8 v12404 = (i8)(intptr_t)(ws+3312);
	i8 v12405 = (i8)+8;
	i8 v12406 = (0U+v12405)*(i8)(+0);
	i8 v12407 = (0U+v12404)+v12406;
	i8 v12408 = *(i8*)(intptr_t)v12407;
	*(i8*)(intptr_t)(ws+3512) = v12408;
	i8 v12409 = (i8)(intptr_t)(f262_InitVariable);

	((void(*)(void))(intptr_t)v12409)();

	i1 v12410 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12410;
	i8 v12411 = (i8)(intptr_t)(ws+3312);
	i8 v12412 = (i8)+8;
	i8 v12413 = (0U+v12412)*(i8)(+1);
	i8 v12414 = (0U+v12411)+v12413;
	*(i8*)(intptr_t)(ws+3512) = v12414;
	i8 v12415 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12415)();

}
	void f241_ArchAlignUp(void);
const i1 c01_s0198[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x72,0x69,0x64,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_102 workspace at ws+3392 length ws+2
void f418_reduce_102(void) {

	i8 v12416 = (i8)(intptr_t)(ws+80);
	i8 v12417 = *(i8*)(intptr_t)v12416;
	i8 v12418 = (0U+v12417)+(i8)(+48);
	i2 v12419 = *(i2*)(intptr_t)v12418;
	*(i2*)(intptr_t)(ws+3568) = v12419;
	i8 v12420 = (i8)(intptr_t)(ws+80);
	i8 v12421 = *(i8*)(intptr_t)v12420;
	i8 v12422 = (0U+v12421)+(i8)(+53);
	i1 v12423 = *(i1*)(intptr_t)v12422;
	*(i1*)(intptr_t)(ws+3570) = v12423;
	i8 v12424 = (i8)(intptr_t)(f241_ArchAlignUp);

	((void(*)(void))(intptr_t)v12424)();

	i2 v12425 = *(i2*)(intptr_t)(ws+3572);
	i8 v12426 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v12426 = v12425;

	i8 v12427 = (i8)(intptr_t)(ws+3392);
	i2 v12428 = *(i2*)(intptr_t)v12427;
	i8 v12429 = (i8)(intptr_t)(ws+80);
	i8 v12430 = *(i8*)(intptr_t)v12429;
	i8 v12431 = (0U+v12430)+(i8)(+50);
	*(i2*)(intptr_t)v12431 = v12428;

	i8 v12432 = (i8)(intptr_t)(ws+80);
	i8 v12433 = *(i8*)(intptr_t)v12432;
	i8 v12434 = (0U+v12433)+(i8)(+50);
	i2 v12435 = *(i2*)(intptr_t)v12434;
	i8 v12436 = (i8)(intptr_t)(ws+80);
	i8 v12437 = *(i8*)(intptr_t)v12436;
	i8 v12438 = (0U+v12437)+(i8)(+48);
	i2 v12439 = *(i2*)(intptr_t)v12438;
	if (v12435<v12439) goto c01_0827; else goto c01_0828;

c01_0827:;

	i8 v12440 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+3680) = v12440;
	i8 v12441 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12441)();

c01_0828:;

c01_0824:;

	i1 v12442 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v12442;
	i8 v12443 = (i8)(intptr_t)(ws+3312);
	i8 v12444 = (i8)+8;
	i8 v12445 = (0U+v12444)*(i8)(+3);
	i8 v12446 = (0U+v12443)+v12445;
	*(i8*)(intptr_t)(ws+3512) = v12446;
	i8 v12447 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12447)();

	i1 v12448 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v12448;
	i8 v12449 = (i8)(intptr_t)(ws+3312);
	i8 v12450 = (i8)+8;
	i8 v12451 = (0U+v12450)*(i8)(+1);
	i8 v12452 = (0U+v12449)+v12451;
	*(i8*)(intptr_t)(ws+3512) = v12452;
	i8 v12453 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12453)();

	i1 v12454 = (i1)+20;
	*(i1*)(intptr_t)(ws+3504) = v12454;
	i8 v12455 = (i8)(intptr_t)(ws+3312);
	i8 v12456 = (i8)+8;
	i8 v12457 = (0U+v12456)*(i8)(+0);
	i8 v12458 = (0U+v12455)+v12457;
	*(i8*)(intptr_t)(ws+3512) = v12458;
	i8 v12459 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12459)();

}
	void f297_SymbolRedeclarationError(void);
	void f67_AllocNewType(void);
	void f297_SymbolRedeclarationError(void);

// reduce_103 workspace at ws+3392 length ws+8
void f419_reduce_103(void) {

	i8 v12460 = (i8)(intptr_t)(ws+3312);
	i8 v12461 = (i8)+8;
	i8 v12462 = (0U+v12461)*(i8)(+0);
	i8 v12463 = (0U+v12460)+v12462;
	i8 v12464 = *(i8*)(intptr_t)v12463;
	i8 v12465 = (0U+v12464)+(i8)(+32);
	i1 v12466 = *(i1*)(intptr_t)v12465;

	if (v12466 != +30) goto c01_082a;

	i8 v12467 = (i8)(intptr_t)(ws+3312);
	i8 v12468 = (i8)+8;
	i8 v12469 = (0U+v12468)*(i8)(+0);
	i8 v12470 = (0U+v12467)+v12469;
	i8 v12471 = *(i8*)(intptr_t)v12470;
	i8 v12472 = *(i8*)(intptr_t)v12471;
	i8 v12473 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12473 = v12472;

	i8 v12474 = (i8)(intptr_t)(ws+80);
	i8 v12475 = *(i8*)(intptr_t)v12474;
	i8 v12476 = (0U+v12475)+(i8)(+52);
	i1 v12477 = *(i1*)(intptr_t)v12476;
	i1 v12478 = (i1)+1;
	if (v12477==v12478) goto c01_082f; else goto c01_082e;

c01_082e:;

	i8 v12479 = (i8)(intptr_t)(f297_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v12479)();

c01_082f:;

c01_082b:;

	goto c01_0829;

c01_082a:;

	if (v12466 != +0) goto c01_0830;

	i8 v12480 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v12480)();

	i8 v12481 = *(i8*)(intptr_t)(ws+3536);
	i8 v12482 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12482 = v12481;

	i8 v12483 = (i8)(intptr_t)(ws+3392);
	i8 v12484 = *(i8*)(intptr_t)v12483;
	i8 v12485 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12485 = v12484;

	i1 v12486 = (i1)+30;
	i8 v12487 = (i8)(intptr_t)(ws+3312);
	i8 v12488 = (i8)+8;
	i8 v12489 = (0U+v12488)*(i8)(+0);
	i8 v12490 = (0U+v12487)+v12489;
	i8 v12491 = *(i8*)(intptr_t)v12490;
	i8 v12492 = (0U+v12491)+(i8)(+32);
	*(i1*)(intptr_t)v12492 = v12486;

	i8 v12493 = (i8)(intptr_t)(ws+80);
	i8 v12494 = *(i8*)(intptr_t)v12493;
	i8 v12495 = (i8)(intptr_t)(ws+3312);
	i8 v12496 = (i8)+8;
	i8 v12497 = (0U+v12496)*(i8)(+0);
	i8 v12498 = (0U+v12495)+v12497;
	i8 v12499 = *(i8*)(intptr_t)v12498;
	*(i8*)(intptr_t)v12499 = v12494;

	i8 v12500 = (i8)(intptr_t)(ws+3312);
	i8 v12501 = (i8)+8;
	i8 v12502 = (0U+v12501)*(i8)(+0);
	i8 v12503 = (0U+v12500)+v12502;
	i8 v12504 = *(i8*)(intptr_t)v12503;
	i8 v12505 = (i8)(intptr_t)(ws+80);
	i8 v12506 = *(i8*)(intptr_t)v12505;
	i8 v12507 = (0U+v12506)+(i8)(+32);
	*(i8*)(intptr_t)v12507 = v12504;

	goto c01_0829;

c01_0830:;

	i8 v12508 = (i8)(intptr_t)(f297_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v12508)();

c01_0829:;


	i1 v12509 = (i1)+5;
	i8 v12510 = (i8)(intptr_t)(ws+80);
	i8 v12511 = *(i8*)(intptr_t)v12510;
	i8 v12512 = (0U+v12511)+(i8)(+52);
	*(i1*)(intptr_t)v12512 = v12509;

}
	void f224_CheckNotPartialType(void);
	void f233_IsRecord(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0199[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_104 workspace at ws+3392 length ws+1
void f420_reduce_104(void) {

	i8 v12513 = (i8)(intptr_t)(ws+3312);
	i8 v12514 = (i8)+8;
	i8 v12515 = (0U+v12514)*(i8)(+0);
	i8 v12516 = (0U+v12513)+v12515;
	i8 v12517 = *(i8*)(intptr_t)v12516;
	*(i8*)(intptr_t)(ws+3544) = v12517;
	i8 v12518 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v12518)();

	i8 v12519 = (i8)(intptr_t)(ws+3312);
	i8 v12520 = (i8)+8;
	i8 v12521 = (0U+v12520)*(i8)(+0);
	i8 v12522 = (0U+v12519)+v12521;
	i8 v12523 = *(i8*)(intptr_t)v12522;
	*(i8*)(intptr_t)(ws+3496) = v12523;
	i8 v12524 = (i8)(intptr_t)(f233_IsRecord);

	((void(*)(void))(intptr_t)v12524)();

	i1 v12525 = *(i1*)(intptr_t)(ws+3504);
	i8 v12526 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v12526 = v12525;

	i8 v12527 = (i8)(intptr_t)(ws+3392);
	i1 v12528 = *(i1*)(intptr_t)v12527;
	i1 v12529 = (i1)+0;
	if (v12528==v12529) goto c01_0834; else goto c01_0835;

c01_0834:;

	i8 v12530 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v12530)();

	i8 v12531 = (i8)(intptr_t)(ws+3312);
	i8 v12532 = (i8)+8;
	i8 v12533 = (0U+v12532)*(i8)(+0);
	i8 v12534 = (0U+v12531)+v12533;
	i8 v12535 = *(i8*)(intptr_t)v12534;
	i8 v12536 = (0U+v12535)+(i8)(+32);
	i8 v12537 = *(i8*)(intptr_t)v12536;
	i8 v12538 = (0U+v12537)+(i8)(+8);
	i8 v12539 = *(i8*)(intptr_t)v12538;
	*(i8*)(intptr_t)(ws+3728) = v12539;
	i8 v12540 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12540)();

	i8 v12541 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+3728) = v12541;
	i8 v12542 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12542)();

	i8 v12543 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v12543)();

c01_0835:;

c01_0831:;

	i8 v12544 = (i8)(intptr_t)(ws+3312);
	i8 v12545 = (i8)+8;
	i8 v12546 = (0U+v12545)*(i8)(+0);
	i8 v12547 = (0U+v12544)+v12546;
	i8 v12548 = *(i8*)(intptr_t)v12547;
	i8 v12549 = (0U+v12548)+(i8)(+53);
	i1 v12550 = *(i1*)(intptr_t)v12549;
	i8 v12551 = (i8)(intptr_t)(ws+80);
	i8 v12552 = *(i8*)(intptr_t)v12551;
	i8 v12553 = (0U+v12552)+(i8)(+53);
	*(i1*)(intptr_t)v12553 = v12550;

	i8 v12554 = (i8)(intptr_t)(ws+3312);
	i8 v12555 = (i8)+8;
	i8 v12556 = (0U+v12555)*(i8)(+0);
	i8 v12557 = (0U+v12554)+v12556;
	i8 v12558 = *(i8*)(intptr_t)v12557;
	i8 v12559 = (0U+v12558)+(i8)(+48);
	i2 v12560 = *(i2*)(intptr_t)v12559;
	i8 v12561 = (i8)(intptr_t)(ws+80);
	i8 v12562 = *(i8*)(intptr_t)v12561;
	i8 v12563 = (0U+v12562)+(i8)(+48);
	*(i2*)(intptr_t)v12563 = v12560;

	i8 v12564 = (i8)(intptr_t)(ws+3312);
	i8 v12565 = (i8)+8;
	i8 v12566 = (0U+v12565)*(i8)(+0);
	i8 v12567 = (0U+v12564)+v12566;
	i8 v12568 = *(i8*)(intptr_t)v12567;
	i8 v12569 = (i8)(intptr_t)(ws+80);
	i8 v12570 = *(i8*)(intptr_t)v12569;
	i8 v12571 = (0U+v12570)+(i8)(+16);
	*(i8*)(intptr_t)v12571 = v12568;

}
	void f224_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f245_ArchInitMember(void);
const i1 c01_s019a[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_105 workspace at ws+3392 length ws+8
void f421_reduce_105(void) {

	i8 v12572 = (i8)(intptr_t)(ws+3312);
	i8 v12573 = (i8)+8;
	i8 v12574 = (0U+v12573)*(i8)(+1);
	i8 v12575 = (0U+v12572)+v12574;
	i8 v12576 = *(i8*)(intptr_t)v12575;
	*(i8*)(intptr_t)(ws+3544) = v12576;
	i8 v12577 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v12577)();

	i8 v12578 = (i8)(intptr_t)(ws+80);
	i8 v12579 = *(i8*)(intptr_t)v12578;
	i8 v12580 = (0U+v12579)+(i8)(+53);
	i1 v12581 = *(i1*)(intptr_t)v12580;
	i8 v12582 = (i8)(intptr_t)(ws+3312);
	i8 v12583 = (i8)+8;
	i8 v12584 = (0U+v12583)*(i8)(+1);
	i8 v12585 = (0U+v12582)+v12584;
	i8 v12586 = *(i8*)(intptr_t)v12585;
	i8 v12587 = (0U+v12586)+(i8)(+53);
	i1 v12588 = *(i1*)(intptr_t)v12587;
	if (v12581<v12588) goto c01_0839; else goto c01_083a;

c01_0839:;

	i8 v12589 = (i8)(intptr_t)(ws+3312);
	i8 v12590 = (i8)+8;
	i8 v12591 = (0U+v12590)*(i8)(+1);
	i8 v12592 = (0U+v12589)+v12591;
	i8 v12593 = *(i8*)(intptr_t)v12592;
	i8 v12594 = (0U+v12593)+(i8)(+53);
	i1 v12595 = *(i1*)(intptr_t)v12594;
	i8 v12596 = (i8)(intptr_t)(ws+80);
	i8 v12597 = *(i8*)(intptr_t)v12596;
	i8 v12598 = (0U+v12597)+(i8)(+53);
	*(i1*)(intptr_t)v12598 = v12595;

c01_083a:;

c01_0836:;

	i1 v12599 = (i1)+28;
	i8 v12600 = (i8)(intptr_t)(ws+3312);
	i8 v12601 = (i8)+8;
	i8 v12602 = (0U+v12601)*(i8)(+4);
	i8 v12603 = (0U+v12600)+v12602;
	i8 v12604 = *(i8*)(intptr_t)v12603;
	i8 v12605 = (0U+v12604)+(i8)(+32);
	*(i1*)(intptr_t)v12605 = v12599;

	i8 v12606 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v12606;
	i8 v12607 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12607)();

	i8 v12608 = *(i8*)(intptr_t)(ws+3680);
	i8 v12609 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12609 = v12608;

	i8 v12610 = (i8)(intptr_t)(ws+3392);
	i8 v12611 = *(i8*)(intptr_t)v12610;
	i8 v12612 = (i8)(intptr_t)(ws+3312);
	i8 v12613 = (i8)+8;
	i8 v12614 = (0U+v12613)*(i8)(+4);
	i8 v12615 = (0U+v12612)+v12614;
	i8 v12616 = *(i8*)(intptr_t)v12615;
	*(i8*)(intptr_t)v12616 = v12611;

	i8 v12617 = (i8)(intptr_t)(ws+3312);
	i8 v12618 = (i8)+8;
	i8 v12619 = (0U+v12618)*(i8)(+1);
	i8 v12620 = (0U+v12617)+v12619;
	i8 v12621 = *(i8*)(intptr_t)v12620;
	i8 v12622 = (i8)(intptr_t)(ws+3312);
	i8 v12623 = (i8)+8;
	i8 v12624 = (0U+v12623)*(i8)(+4);
	i8 v12625 = (0U+v12622)+v12624;
	i8 v12626 = *(i8*)(intptr_t)v12625;
	i8 v12627 = *(i8*)(intptr_t)v12626;
	*(i8*)(intptr_t)v12627 = v12621;

	i8 v12628 = (i8)(intptr_t)(ws+80);
	i8 v12629 = *(i8*)(intptr_t)v12628;
	*(i8*)(intptr_t)(ws+3400) = v12629;
	i8 v12630 = (i8)(intptr_t)(ws+3312);
	i8 v12631 = (i8)+8;
	i8 v12632 = (0U+v12631)*(i8)(+4);
	i8 v12633 = (0U+v12630)+v12632;
	i8 v12634 = *(i8*)(intptr_t)v12633;
	*(i8*)(intptr_t)(ws+3408) = v12634;
	i8 v12635 = (i8)(intptr_t)(ws+3312);
	i8 v12636 = (i8)+8;
	i8 v12637 = (0U+v12636)*(i8)(+3);
	i8 v12638 = (0U+v12635)+v12637;
	i2 v12639 = *(i2*)(intptr_t)v12638;
	*(i2*)(intptr_t)(ws+3416) = v12639;
	i8 v12640 = (i8)(intptr_t)(f245_ArchInitMember);

	((void(*)(void))(intptr_t)v12640)();

	i8 v12641 = (i8)(intptr_t)(ws+3312);
	i8 v12642 = (i8)+8;
	i8 v12643 = (0U+v12642)*(i8)(+4);
	i8 v12644 = (0U+v12641)+v12643;
	i8 v12645 = *(i8*)(intptr_t)v12644;
	i8 v12646 = *(i8*)(intptr_t)v12645;
	i8 v12647 = (0U+v12646)+(i8)(+24);
	i2 v12648 = *(i2*)(intptr_t)v12647;
	i8 v12649 = (i8)(intptr_t)(ws+3312);
	i8 v12650 = (i8)+8;
	i8 v12651 = (0U+v12650)*(i8)(+3);
	i8 v12652 = (0U+v12649)+v12651;
	i2 v12653 = *(i2*)(intptr_t)v12652;
	if (v12648<v12653) goto c01_0840; else goto c01_0842;

c01_0842:;

	i4 v12654 = (i4)+65535;
	i8 v12655 = (i8)(intptr_t)(ws+3312);
	i8 v12656 = (i8)+8;
	i8 v12657 = (0U+v12656)*(i8)(+4);
	i8 v12658 = (0U+v12655)+v12657;
	i8 v12659 = *(i8*)(intptr_t)v12658;
	i8 v12660 = *(i8*)(intptr_t)v12659;
	i8 v12661 = (0U+v12660)+(i8)(+24);
	i2 v12662 = *(i2*)(intptr_t)v12661;
	i4 v12663 = v12662;
	i8 v12664 = (i8)(intptr_t)(ws+3312);
	i8 v12665 = (i8)+8;
	i8 v12666 = (0U+v12665)*(i8)(+1);
	i8 v12667 = (0U+v12664)+v12666;
	i8 v12668 = *(i8*)(intptr_t)v12667;
	i8 v12669 = (0U+v12668)+(i8)(+48);
	i2 v12670 = *(i2*)(intptr_t)v12669;
	i4 v12671 = v12670;
	i4 v12672 = (0U+v12663)+v12671;
	if (v12654<v12672) goto c01_0840; else goto c01_0841;

c01_0840:;

	i8 v12673 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+3680) = v12673;
	i8 v12674 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12674)();

c01_0841:;

c01_083b:;

	i1 v12675 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12675;
	i8 v12676 = (i8)(intptr_t)(ws+3312);
	i8 v12677 = (i8)+8;
	i8 v12678 = (0U+v12677)*(i8)(+2);
	i8 v12679 = (0U+v12676)+v12678;
	*(i8*)(intptr_t)(ws+3512) = v12679;
	i8 v12680 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12680)();

	i1 v12681 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12681;
	i8 v12682 = (i8)(intptr_t)(ws+3312);
	i8 v12683 = (i8)+8;
	i8 v12684 = (0U+v12683)*(i8)(+0);
	i8 v12685 = (0U+v12682)+v12684;
	*(i8*)(intptr_t)(ws+3512) = v12685;
	i8 v12686 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12686)();

}

// reduce_106 workspace at ws+3392 length ws+0
void f422_reduce_106(void) {

	i8 v12687 = (i8)(intptr_t)(ws+80);
	i8 v12688 = *(i8*)(intptr_t)v12687;
	i8 v12689 = (0U+v12688)+(i8)(+48);
	i2 v12690 = *(i2*)(intptr_t)v12689;
	i8 v12691 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v12691 = v12690;

}
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_107 workspace at ws+3392 length ws+0
void f423_reduce_107(void) {

	i8 v12692 = (i8)(intptr_t)(ws+3312);
	i8 v12693 = (i8)+8;
	i8 v12694 = (0U+v12693)*(i8)(+1);
	i8 v12695 = (0U+v12692)+v12694;
	i4 v12696 = *(i4*)(intptr_t)v12695;
	i2 v12697 = (s2)(s4)v12696;
	i8 v12698 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v12698 = v12697;

	i1 v12699 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v12699;
	i8 v12700 = (i8)(intptr_t)(ws+3312);
	i8 v12701 = (i8)+8;
	i8 v12702 = (0U+v12701)*(i8)(+2);
	i8 v12703 = (0U+v12700)+v12702;
	*(i8*)(intptr_t)(ws+3512) = v12703;
	i8 v12704 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12704)();

	i1 v12705 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v12705;
	i8 v12706 = (i8)(intptr_t)(ws+3312);
	i8 v12707 = (i8)+8;
	i8 v12708 = (0U+v12707)*(i8)(+0);
	i8 v12709 = (0U+v12706)+v12708;
	*(i8*)(intptr_t)(ws+3512) = v12709;
	i8 v12710 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12710)();

}
	void f221_AddSymbol(void);

// reduce_108 workspace at ws+3392 length ws+8
void f424_reduce_108(void) {

	i8 v12711 = (i8)(intptr_t)(ws+80);
	i8 v12712 = *(i8*)(intptr_t)v12711;
	*(i8*)(intptr_t)(ws+3496) = v12712;
	i8 v12713 = (i8)(intptr_t)(ws+3312);
	i8 v12714 = (i8)+8;
	i8 v12715 = (0U+v12714)*(i8)(+0);
	i8 v12716 = (0U+v12713)+v12715;
	i8 v12717 = *(i8*)(intptr_t)v12716;
	*(i8*)(intptr_t)(ws+3504) = v12717;
	i8 v12718 = (i8)(intptr_t)(f221_AddSymbol);

	((void(*)(void))(intptr_t)v12718)();

	i8 v12719 = *(i8*)(intptr_t)(ws+3512);
	i8 v12720 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12720 = v12719;

	i8 v12721 = (i8)(intptr_t)(ws+3392);
	i8 v12722 = *(i8*)(intptr_t)v12721;
	i8 v12723 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12723 = v12722;

	i8 v12724 = (i8)(intptr_t)(ws+80);
	i8 v12725 = *(i8*)(intptr_t)v12724;
	i8 v12726 = (0U+v12725)+(i8)(+24);
	i1 v12727 = *(i1*)(intptr_t)v12726;
	i1 v12728 = (0U+v12727)+(i1)(+1);
	i8 v12729 = (i8)(intptr_t)(ws+80);
	i8 v12730 = *(i8*)(intptr_t)v12729;
	i8 v12731 = (0U+v12730)+(i8)(+24);
	*(i1*)(intptr_t)v12731 = v12728;

}
	void f299_CheckEndOfInitialiser(void);
	void f154_MidEndinit(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_109 workspace at ws+3392 length ws+8
void f425_reduce_109(void) {

	i8 v12732 = (i8)(intptr_t)(f299_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12732)();

	i8 v12733 = (i8)(intptr_t)(f154_MidEndinit);

	((void(*)(void))(intptr_t)v12733)();

	i8 v12734 = *(i8*)(intptr_t)(ws+3400);
	i8 v12735 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12735 = v12734;

	i8 v12736 = (i8)(intptr_t)(ws+3392);
	i8 v12737 = *(i8*)(intptr_t)v12736;
	*(i8*)(intptr_t)(ws+3496) = v12737;
	i8 v12738 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v12738)();

	i1 v12739 = (i1)+31;
	*(i1*)(intptr_t)(ws+3504) = v12739;
	i8 v12740 = (i8)(intptr_t)(ws+3312);
	i8 v12741 = (i8)+8;
	i8 v12742 = (0U+v12741)*(i8)(+3);
	i8 v12743 = (0U+v12740)+v12742;
	*(i8*)(intptr_t)(ws+3512) = v12743;
	i8 v12744 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12744)();

	i1 v12745 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v12745;
	i8 v12746 = (i8)(intptr_t)(ws+3312);
	i8 v12747 = (i8)+8;
	i8 v12748 = (0U+v12747)*(i8)(+1);
	i8 v12749 = (0U+v12746)+v12748;
	*(i8*)(intptr_t)(ws+3512) = v12749;
	i8 v12750 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12750)();

	i1 v12751 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12751;
	i8 v12752 = (i8)(intptr_t)(ws+3312);
	i8 v12753 = (i8)+8;
	i8 v12754 = (0U+v12753)*(i8)(+0);
	i8 v12755 = (0U+v12752)+v12754;
	*(i8*)(intptr_t)(ws+3512) = v12755;
	i8 v12756 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12756)();

}
	void f224_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f238_AllocLabel(void);
	void f228_IsArray(void);
	void f233_IsRecord(void);
const i1 c01_s019b[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x73,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);
	void f233_IsRecord(void);
const i1 c01_s019c[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x27,0x74,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x61,0x6c,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x6e,0x20,0x69,0x6e,0x68,0x65,0x72,0x69,0x74,0x65,0x64,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f77_SimpleError(void);
	void f233_IsRecord(void);
	void f134_MidStartinit(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_110 workspace at ws+3392 length ws+24
void f426_reduce_110(void) {

	i8 v12757 = (i8)(intptr_t)(ws+3312);
	i8 v12758 = (i8)+8;
	i8 v12759 = (0U+v12758)*(i8)(+1);
	i8 v12760 = (0U+v12757)+v12759;
	i8 v12761 = *(i8*)(intptr_t)v12760;
	*(i8*)(intptr_t)(ws+3544) = v12761;
	i8 v12762 = (i8)(intptr_t)(f224_CheckNotPartialType);

	((void(*)(void))(intptr_t)v12762)();

	i1 v12763 = (i1)+28;
	i8 v12764 = (i8)(intptr_t)(ws+3312);
	i8 v12765 = (i8)+8;
	i8 v12766 = (0U+v12765)*(i8)(+3);
	i8 v12767 = (0U+v12764)+v12766;
	i8 v12768 = *(i8*)(intptr_t)v12767;
	i8 v12769 = (0U+v12768)+(i8)(+32);
	*(i1*)(intptr_t)v12769 = v12763;

	i8 v12770 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v12770;
	i8 v12771 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12771)();

	i8 v12772 = *(i8*)(intptr_t)(ws+3680);
	i8 v12773 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12773 = v12772;

	i8 v12774 = (i8)(intptr_t)(ws+3392);
	i8 v12775 = *(i8*)(intptr_t)v12774;
	i8 v12776 = (i8)(intptr_t)(ws+3312);
	i8 v12777 = (i8)+8;
	i8 v12778 = (0U+v12777)*(i8)(+3);
	i8 v12779 = (0U+v12776)+v12778;
	i8 v12780 = *(i8*)(intptr_t)v12779;
	*(i8*)(intptr_t)v12780 = v12775;

	i8 v12781 = (i8)(intptr_t)(ws+3312);
	i8 v12782 = (i8)+8;
	i8 v12783 = (0U+v12782)*(i8)(+1);
	i8 v12784 = (0U+v12781)+v12783;
	i8 v12785 = *(i8*)(intptr_t)v12784;
	i8 v12786 = (i8)(intptr_t)(ws+3312);
	i8 v12787 = (i8)+8;
	i8 v12788 = (0U+v12787)*(i8)(+3);
	i8 v12789 = (0U+v12786)+v12788;
	i8 v12790 = *(i8*)(intptr_t)v12789;
	i8 v12791 = *(i8*)(intptr_t)v12790;
	*(i8*)(intptr_t)v12791 = v12785;

	i8 v12792 = (i8)(intptr_t)(ws+48);
	i8 v12793 = *(i8*)(intptr_t)v12792;
	i8 v12794 = (i8)(intptr_t)(ws+3312);
	i8 v12795 = (i8)+8;
	i8 v12796 = (0U+v12795)*(i8)(+3);
	i8 v12797 = (0U+v12794)+v12796;
	i8 v12798 = *(i8*)(intptr_t)v12797;
	i8 v12799 = *(i8*)(intptr_t)v12798;
	i8 v12800 = (0U+v12799)+(i8)(+8);
	*(i8*)(intptr_t)v12800 = v12793;

	i1 v12801 = (i1)+255;
	i8 v12802 = (i8)(intptr_t)(ws+3312);
	i8 v12803 = (i8)+8;
	i8 v12804 = (0U+v12803)*(i8)(+3);
	i8 v12805 = (0U+v12802)+v12804;
	i8 v12806 = *(i8*)(intptr_t)v12805;
	i8 v12807 = *(i8*)(intptr_t)v12806;
	i8 v12808 = (0U+v12807)+(i8)(+26);
	*(i1*)(intptr_t)v12808 = v12801;

	i8 v12809 = (i8)(intptr_t)(f238_AllocLabel);

	((void(*)(void))(intptr_t)v12809)();

	i2 v12810 = *(i2*)(intptr_t)(ws+3480);
	i8 v12811 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v12811 = v12810;

	i8 v12812 = (i8)(intptr_t)(ws+3400);
	i2 v12813 = *(i2*)(intptr_t)v12812;
	i8 v12814 = (i8)(intptr_t)(ws+3312);
	i8 v12815 = (i8)+8;
	i8 v12816 = (0U+v12815)*(i8)(+3);
	i8 v12817 = (0U+v12814)+v12816;
	i8 v12818 = *(i8*)(intptr_t)v12817;
	i8 v12819 = *(i8*)(intptr_t)v12818;
	i8 v12820 = (0U+v12819)+(i8)(+24);
	*(i2*)(intptr_t)v12820 = v12813;

	i8 v12821 = (i8)(intptr_t)(ws+3312);
	i8 v12822 = (i8)+8;
	i8 v12823 = (0U+v12822)*(i8)(+1);
	i8 v12824 = (0U+v12821)+v12823;
	i8 v12825 = *(i8*)(intptr_t)v12824;
	*(i8*)(intptr_t)(ws+3504) = v12825;
	i8 v12826 = (i8)(intptr_t)(f228_IsArray);

	((void(*)(void))(intptr_t)v12826)();

	i1 v12827 = *(i1*)(intptr_t)(ws+3512);
	i8 v12828 = (i8)(intptr_t)(ws+3402);
	*(i1*)(intptr_t)v12828 = v12827;

	i8 v12829 = (i8)(intptr_t)(ws+3312);
	i8 v12830 = (i8)+8;
	i8 v12831 = (0U+v12830)*(i8)(+1);
	i8 v12832 = (0U+v12829)+v12831;
	i8 v12833 = *(i8*)(intptr_t)v12832;
	*(i8*)(intptr_t)(ws+3496) = v12833;
	i8 v12834 = (i8)(intptr_t)(f233_IsRecord);

	((void(*)(void))(intptr_t)v12834)();

	i1 v12835 = *(i1*)(intptr_t)(ws+3504);
	i8 v12836 = (i8)(intptr_t)(ws+3403);
	*(i1*)(intptr_t)v12836 = v12835;

	i8 v12837 = (i8)(intptr_t)(ws+3402);
	i1 v12838 = *(i1*)(intptr_t)v12837;
	i1 v12839 = (i1)+0;
	if (v12838==v12839) goto c01_084a; else goto c01_0849;

c01_084a:;

	i8 v12840 = (i8)(intptr_t)(ws+3403);
	i1 v12841 = *(i1*)(intptr_t)v12840;
	i1 v12842 = (i1)+0;
	if (v12841==v12842) goto c01_0848; else goto c01_0849;

c01_0848:;

	i8 v12843 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+3680) = v12843;
	i8 v12844 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12844)();

c01_0849:;

c01_0843:;

	i8 v12845 = (i8)(intptr_t)(ws+3312);
	i8 v12846 = (i8)+8;
	i8 v12847 = (0U+v12846)*(i8)(+1);
	i8 v12848 = (0U+v12845)+v12847;
	i8 v12849 = *(i8*)(intptr_t)v12848;
	*(i8*)(intptr_t)(ws+3496) = v12849;
	i8 v12850 = (i8)(intptr_t)(f233_IsRecord);

	((void(*)(void))(intptr_t)v12850)();

	i1 v12851 = *(i1*)(intptr_t)(ws+3504);
	i8 v12852 = (i8)(intptr_t)(ws+3404);
	*(i1*)(intptr_t)v12852 = v12851;

	i8 v12853 = (i8)(intptr_t)(ws+3404);
	i1 v12854 = *(i1*)(intptr_t)v12853;
	i1 v12855 = (i1)+0;
	if (v12854==v12855) goto c01_0851; else goto c01_0852;

c01_0852:;

	i8 v12856 = (i8)(intptr_t)(ws+3312);
	i8 v12857 = (i8)+8;
	i8 v12858 = (0U+v12857)*(i8)(+1);
	i8 v12859 = (0U+v12856)+v12858;
	i8 v12860 = *(i8*)(intptr_t)v12859;
	i8 v12861 = (0U+v12860)+(i8)(+16);
	i8 v12862 = *(i8*)(intptr_t)v12861;
	i8 v12863 = (i8)+0;
	if (v12862==v12863) goto c01_0851; else goto c01_0850;

c01_0850:;

	i8 v12864 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+3680) = v12864;
	i8 v12865 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12865)();

c01_0851:;

c01_084b:;

	i8 v12866 = (i8)(intptr_t)(ws+3312);
	i8 v12867 = (i8)+8;
	i8 v12868 = (0U+v12867)*(i8)(+1);
	i8 v12869 = (0U+v12866)+v12868;
	i8 v12870 = *(i8*)(intptr_t)v12869;
	*(i8*)(intptr_t)(ws+3496) = v12870;
	i8 v12871 = (i8)(intptr_t)(f233_IsRecord);

	((void(*)(void))(intptr_t)v12871)();

	i1 v12872 = *(i1*)(intptr_t)(ws+3504);
	i8 v12873 = (i8)(intptr_t)(ws+3405);
	*(i1*)(intptr_t)v12873 = v12872;

	i8 v12874 = (i8)(intptr_t)(ws+3405);
	i1 v12875 = *(i1*)(intptr_t)v12874;
	i1 v12876 = (i1)+0;
	if (v12875==v12876) goto c01_0857; else goto c01_0856;

c01_0856:;

	i8 v12877 = (i8)(intptr_t)(ws+3312);
	i8 v12878 = (i8)+8;
	i8 v12879 = (0U+v12878)*(i8)(+1);
	i8 v12880 = (0U+v12877)+v12879;
	i8 v12881 = *(i8*)(intptr_t)v12880;
	i8 v12882 = *(i8*)(intptr_t)v12881;
	i8 v12883 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12883 = v12882;

c01_0857:;

c01_0853:;

	i8 v12884 = (i8)(intptr_t)(ws+3312);
	i8 v12885 = (i8)+8;
	i8 v12886 = (0U+v12885)*(i8)(+1);
	i8 v12887 = (0U+v12884)+v12886;
	i8 v12888 = *(i8*)(intptr_t)v12887;
	i8 v12889 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12889 = v12888;

	i2 v12890 = (i2)+0;
	i8 v12891 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12891 = v12890;

	i2 v12892 = (i2)+0;
	i8 v12893 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v12893 = v12892;

	i8 v12894 = (i8)(intptr_t)(ws+3312);
	i8 v12895 = (i8)+8;
	i8 v12896 = (0U+v12895)*(i8)(+3);
	i8 v12897 = (0U+v12894)+v12896;
	i8 v12898 = *(i8*)(intptr_t)v12897;
	*(i8*)(intptr_t)(ws+3416) = v12898;
	i8 v12899 = (i8)(intptr_t)(f134_MidStartinit);

	((void(*)(void))(intptr_t)v12899)();

	i8 v12900 = *(i8*)(intptr_t)(ws+3424);
	i8 v12901 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12901 = v12900;

	i8 v12902 = (i8)(intptr_t)(ws+3408);
	i8 v12903 = *(i8*)(intptr_t)v12902;
	*(i8*)(intptr_t)(ws+3496) = v12903;
	i8 v12904 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v12904)();

	i1 v12905 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12905;
	i8 v12906 = (i8)(intptr_t)(ws+3312);
	i8 v12907 = (i8)+8;
	i8 v12908 = (0U+v12907)*(i8)(+2);
	i8 v12909 = (0U+v12906)+v12908;
	*(i8*)(intptr_t)(ws+3512) = v12909;
	i8 v12910 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12910)();

	i1 v12911 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v12911;
	i8 v12912 = (i8)(intptr_t)(ws+3312);
	i8 v12913 = (i8)+8;
	i8 v12914 = (0U+v12913)*(i8)(+0);
	i8 v12915 = (0U+v12912)+v12914;
	*(i8*)(intptr_t)(ws+3512) = v12915;
	i8 v12916 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v12916)();

}
	void f303_GetInitedMemberChecked(void);
	void f301_AlignTo(void);
	void f230_IsNum(void);
const i1 c01_s019d[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f119_MidInit(void);
	void f259_Generate(void);
	void f69_IsPtr(void);
const i1 c01_s019e[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x73,0x74,0x72,0x69,0x6e,0x67,0 };
	void f77_SimpleError(void);
	void f141_MidInitstring(void);
	void f259_Generate(void);
const i1 c01_s019f[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f162_MidInitaddress(void);
	void f259_Generate(void);
const i1 c01_s01a0[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f109_MidInitsubref(void);
	void f259_Generate(void);
	void f294_parser_i_constant_error(void);
	void f64_Discard(void);
const i1 c01_s01a1[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// reduce_111 workspace at ws+3392 length ws+64
void f427_reduce_111(void) {

	i8 v12917 = (i8)(intptr_t)(f303_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12917)();

	i8 v12918 = *(i8*)(intptr_t)(ws+3464);
	i8 v12919 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12919 = v12918;

	i8 v12920 = *(i8*)(intptr_t)(ws+3456);
	i8 v12921 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12921 = v12920;

	i8 v12922 = (i8)(intptr_t)(ws+3400);
	i8 v12923 = *(i8*)(intptr_t)v12922;
	i8 v12924 = (0U+v12923)+(i8)(+53);
	i1 v12925 = *(i1*)(intptr_t)v12924;
	*(i1*)(intptr_t)(ws+3472) = v12925;
	i8 v12926 = (i8)(intptr_t)(f301_AlignTo);

	((void(*)(void))(intptr_t)v12926)();

	i8 v12927 = (i8)(intptr_t)(ws+3400);
	i8 v12928 = *(i8*)(intptr_t)v12927;
	i8 v12929 = (0U+v12928)+(i8)(+48);
	i2 v12930 = *(i2*)(intptr_t)v12929;
	i8 v12931 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v12931 = v12930;

	i8 v12932 = (i8)(intptr_t)(ws+3312);
	i8 v12933 = (i8)+8;
	i8 v12934 = (0U+v12933)*(i8)(+0);
	i8 v12935 = (0U+v12932)+v12934;
	i8 v12936 = *(i8*)(intptr_t)v12935;
	i8 v12937 = (0U+v12936)+(i8)(+48);
	i1 v12938 = *(i1*)(intptr_t)v12937;

	if (v12938 != +40) goto c01_0859;

	i8 v12939 = (i8)(intptr_t)(ws+3400);
	i8 v12940 = *(i8*)(intptr_t)v12939;
	*(i8*)(intptr_t)(ws+3568) = v12940;
	i8 v12941 = (i8)(intptr_t)(f230_IsNum);

	((void(*)(void))(intptr_t)v12941)();

	i1 v12942 = *(i1*)(intptr_t)(ws+3576);
	i8 v12943 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v12943 = v12942;

	i8 v12944 = (i8)(intptr_t)(ws+3410);
	i1 v12945 = *(i1*)(intptr_t)v12944;
	i1 v12946 = (i1)+0;
	if (v12945==v12946) goto c01_085d; else goto c01_085e;

c01_085d:;

	i8 v12947 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+3680) = v12947;
	i8 v12948 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12948)();

c01_085e:;

c01_085a:;

	i8 v12949 = (i8)(intptr_t)(ws+3408);
	i2 v12950 = *(i2*)(intptr_t)v12949;
	i1 v12951 = v12950;
	*(i1*)(intptr_t)(ws+3488) = v12951;
	i8 v12952 = (i8)(intptr_t)(ws+3312);
	i8 v12953 = (i8)+8;
	i8 v12954 = (0U+v12953)*(i8)(+0);
	i8 v12955 = (0U+v12952)+v12954;
	i8 v12956 = *(i8*)(intptr_t)v12955;
	i4 v12957 = *(i4*)(intptr_t)v12956;
	*(i4*)(intptr_t)(ws+3492) = v12957;
	i8 v12958 = (i8)(intptr_t)(f119_MidInit);

	((void(*)(void))(intptr_t)v12958)();

	i8 v12959 = *(i8*)(intptr_t)(ws+3496);
	i8 v12960 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12960 = v12959;

	i8 v12961 = (i8)(intptr_t)(ws+3416);
	i8 v12962 = *(i8*)(intptr_t)v12961;
	*(i8*)(intptr_t)(ws+3496) = v12962;
	i8 v12963 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v12963)();

	goto c01_0858;

c01_0859:;

	if (v12938 != +41) goto c01_085f;

	i8 v12964 = (i8)(intptr_t)(ws+3400);
	i8 v12965 = *(i8*)(intptr_t)v12964;
	*(i8*)(intptr_t)(ws+3568) = v12965;
	i8 v12966 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v12966)();

	i1 v12967 = *(i1*)(intptr_t)(ws+3576);
	i8 v12968 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v12968 = v12967;

	i8 v12969 = (i8)(intptr_t)(ws+3424);
	i1 v12970 = *(i1*)(intptr_t)v12969;
	i1 v12971 = (i1)+0;
	if (v12970==v12971) goto c01_0865; else goto c01_0867;

c01_0867:;

	i8 v12972 = (i8)(intptr_t)(ws+3400);
	i8 v12973 = *(i8*)(intptr_t)v12972;
	i8 v12974 = *(i8*)(intptr_t)v12973;
	i8 v12975 = (i8)(intptr_t)(ws+1520);
	i8 v12976 = *(i8*)(intptr_t)v12975;
	if (v12974==v12976) goto c01_0866; else goto c01_0865;

c01_0865:;

	i8 v12977 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+3680) = v12977;
	i8 v12978 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12978)();

c01_0866:;

c01_0860:;

	i8 v12979 = (i8)(intptr_t)(ws+3312);
	i8 v12980 = (i8)+8;
	i8 v12981 = (0U+v12980)*(i8)(+0);
	i8 v12982 = (0U+v12979)+v12981;
	i8 v12983 = *(i8*)(intptr_t)v12982;
	i8 v12984 = *(i8*)(intptr_t)v12983;
	*(i8*)(intptr_t)(ws+3456) = v12984;
	i8 v12985 = (i8)(intptr_t)(f141_MidInitstring);

	((void(*)(void))(intptr_t)v12985)();

	i8 v12986 = *(i8*)(intptr_t)(ws+3464);
	i8 v12987 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v12987 = v12986;

	i8 v12988 = (i8)(intptr_t)(ws+3432);
	i8 v12989 = *(i8*)(intptr_t)v12988;
	*(i8*)(intptr_t)(ws+3496) = v12989;
	i8 v12990 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v12990)();

	goto c01_0858;

c01_085f:;

	if (v12938 != +42) goto c01_0868;

	i8 v12991 = (i8)(intptr_t)(ws+3400);
	i8 v12992 = *(i8*)(intptr_t)v12991;
	i8 v12993 = (i8)(intptr_t)(ws+3312);
	i8 v12994 = (i8)+8;
	i8 v12995 = (0U+v12994)*(i8)(+0);
	i8 v12996 = (0U+v12993)+v12995;
	i8 v12997 = *(i8*)(intptr_t)v12996;
	i8 v12998 = (0U+v12997)+(i8)(+24);
	i8 v12999 = *(i8*)(intptr_t)v12998;
	if (v12992==v12999) goto c01_086d; else goto c01_086c;

c01_086c:;

	i8 v13000 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+3680) = v13000;
	i8 v13001 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v13001)();

c01_086d:;

c01_0869:;

	i8 v13002 = (i8)(intptr_t)(ws+3312);
	i8 v13003 = (i8)+8;
	i8 v13004 = (0U+v13003)*(i8)(+0);
	i8 v13005 = (0U+v13002)+v13004;
	i8 v13006 = *(i8*)(intptr_t)v13005;
	i8 v13007 = *(i8*)(intptr_t)v13006;
	*(i8*)(intptr_t)(ws+3456) = v13007;
	i8 v13008 = (i8)(intptr_t)(ws+3312);
	i8 v13009 = (i8)+8;
	i8 v13010 = (0U+v13009)*(i8)(+0);
	i8 v13011 = (0U+v13008)+v13010;
	i8 v13012 = *(i8*)(intptr_t)v13011;
	i8 v13013 = (0U+v13012)+(i8)(+8);
	i2 v13014 = *(i2*)(intptr_t)v13013;
	*(i2*)(intptr_t)(ws+3464) = v13014;
	i8 v13015 = (i8)(intptr_t)(f162_MidInitaddress);

	((void(*)(void))(intptr_t)v13015)();

	i8 v13016 = *(i8*)(intptr_t)(ws+3472);
	i8 v13017 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v13017 = v13016;

	i8 v13018 = (i8)(intptr_t)(ws+3440);
	i8 v13019 = *(i8*)(intptr_t)v13018;
	*(i8*)(intptr_t)(ws+3496) = v13019;
	i8 v13020 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13020)();

	goto c01_0858;

c01_0868:;

	if (v12938 != +43) goto c01_086e;

	i8 v13021 = (i8)(intptr_t)(ws+3400);
	i8 v13022 = *(i8*)(intptr_t)v13021;
	i8 v13023 = (i8)(intptr_t)(ws+3312);
	i8 v13024 = (i8)+8;
	i8 v13025 = (0U+v13024)*(i8)(+0);
	i8 v13026 = (0U+v13023)+v13025;
	i8 v13027 = *(i8*)(intptr_t)v13026;
	i8 v13028 = (0U+v13027)+(i8)(+24);
	i8 v13029 = *(i8*)(intptr_t)v13028;
	if (v13022==v13029) goto c01_0873; else goto c01_0872;

c01_0872:;

	i8 v13030 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+3680) = v13030;
	i8 v13031 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v13031)();

c01_0873:;

c01_086f:;

	i8 v13032 = (i8)(intptr_t)(ws+3312);
	i8 v13033 = (i8)+8;
	i8 v13034 = (0U+v13033)*(i8)(+0);
	i8 v13035 = (0U+v13032)+v13034;
	i8 v13036 = *(i8*)(intptr_t)v13035;
	i8 v13037 = *(i8*)(intptr_t)v13036;
	*(i8*)(intptr_t)(ws+3456) = v13037;
	i8 v13038 = (i8)(intptr_t)(f109_MidInitsubref);

	((void(*)(void))(intptr_t)v13038)();

	i8 v13039 = *(i8*)(intptr_t)(ws+3464);
	i8 v13040 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v13040 = v13039;

	i8 v13041 = (i8)(intptr_t)(ws+3448);
	i8 v13042 = *(i8*)(intptr_t)v13041;
	*(i8*)(intptr_t)(ws+3496) = v13042;
	i8 v13043 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13043)();

	goto c01_0858;

c01_086e:;

	i8 v13044 = (i8)(intptr_t)(f294_parser_i_constant_error);

	((void(*)(void))(intptr_t)v13044)();

c01_0858:;


	i8 v13045 = (i8)(intptr_t)(ws+3312);
	i8 v13046 = (i8)+8;
	i8 v13047 = (0U+v13046)*(i8)(+0);
	i8 v13048 = (0U+v13045)+v13047;
	i8 v13049 = *(i8*)(intptr_t)v13048;
	*(i8*)(intptr_t)(ws+3624) = v13049;
	i8 v13050 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v13050)();

	i4 v13051 = (i4)+65535;
	i8 v13052 = (i8)(intptr_t)(ws+1568);
	i2 v13053 = *(i2*)(intptr_t)v13052;
	i4 v13054 = v13053;
	i8 v13055 = (i8)(intptr_t)(ws+3408);
	i2 v13056 = *(i2*)(intptr_t)v13055;
	i4 v13057 = v13056;
	i4 v13058 = (0U+v13054)+v13057;
	if (v13051<v13058) goto c01_0879; else goto c01_087b;

c01_087b:;

	i4 v13059 = (i4)+65535;
	i8 v13060 = (i8)(intptr_t)(ws+1570);
	i2 v13061 = *(i2*)(intptr_t)v13060;
	i4 v13062 = v13061;
	i8 v13063 = (i8)(intptr_t)(ws+3408);
	i2 v13064 = *(i2*)(intptr_t)v13063;
	i4 v13065 = v13064;
	i4 v13066 = (0U+v13062)+v13065;
	if (v13059<v13066) goto c01_0879; else goto c01_087a;

c01_0879:;

	i8 v13067 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+3680) = v13067;
	i8 v13068 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v13068)();

c01_087a:;

c01_0874:;

	i8 v13069 = (i8)(intptr_t)(ws+1568);
	i2 v13070 = *(i2*)(intptr_t)v13069;
	i8 v13071 = (i8)(intptr_t)(ws+3408);
	i2 v13072 = *(i2*)(intptr_t)v13071;
	i2 v13073 = (0U+v13070)+v13072;
	i8 v13074 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v13074 = v13073;

	i8 v13075 = (i8)(intptr_t)(ws+1570);
	i2 v13076 = *(i2*)(intptr_t)v13075;
	i8 v13077 = (i8)(intptr_t)(ws+3408);
	i2 v13078 = *(i2*)(intptr_t)v13077;
	i2 v13079 = (0U+v13076)+v13078;
	i8 v13080 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v13080 = v13079;

}
	void f299_CheckEndOfInitialiser(void);
const i1 c01_s01a2[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f37_Free(void);
	void f304_yy_destructor(void);

// reduce_112 workspace at ws+3392 length ws+0
void f428_reduce_112(void) {

	i8 v13081 = (i8)(intptr_t)(f299_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v13081)();

	i4 v13082 = (i4)+65535;
	i8 v13083 = (i8)(intptr_t)(ws+1568);
	i2 v13084 = *(i2*)(intptr_t)v13083;
	i4 v13085 = v13084;
	i8 v13086 = (i8)(intptr_t)(ws+3312);
	i8 v13087 = (i8)+8;
	i8 v13088 = (0U+v13087)*(i8)(+2);
	i8 v13089 = (0U+v13086)+v13088;
	i8 v13090 = *(i8*)(intptr_t)v13089;
	i8 v13091 = (0U+v13090)+(i8)(+16);
	i2 v13092 = *(i2*)(intptr_t)v13091;
	i4 v13093 = v13092;
	i4 v13094 = (0U+v13085)+v13093;
	if (v13082<v13094) goto c01_087f; else goto c01_0880;

c01_087f:;

	i8 v13095 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+3680) = v13095;
	i8 v13096 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v13096)();

c01_0880:;

c01_087c:;

	i8 v13097 = (i8)(intptr_t)(ws+1568);
	i2 v13098 = *(i2*)(intptr_t)v13097;
	i8 v13099 = (i8)(intptr_t)(ws+3312);
	i8 v13100 = (i8)+8;
	i8 v13101 = (0U+v13100)*(i8)(+2);
	i8 v13102 = (0U+v13099)+v13101;
	i8 v13103 = *(i8*)(intptr_t)v13102;
	i8 v13104 = (0U+v13103)+(i8)(+16);
	i2 v13105 = *(i2*)(intptr_t)v13104;
	i2 v13106 = (0U+v13098)+v13105;
	i8 v13107 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v13107 = v13106;

	i8 v13108 = (i8)(intptr_t)(ws+3312);
	i8 v13109 = (i8)+8;
	i8 v13110 = (0U+v13109)*(i8)(+2);
	i8 v13111 = (0U+v13108)+v13110;
	i8 v13112 = *(i8*)(intptr_t)v13111;
	i8 v13113 = *(i8*)(intptr_t)v13112;
	i8 v13114 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v13114 = v13113;

	i8 v13115 = (i8)(intptr_t)(ws+3312);
	i8 v13116 = (i8)+8;
	i8 v13117 = (0U+v13116)*(i8)(+2);
	i8 v13118 = (0U+v13115)+v13117;
	i8 v13119 = *(i8*)(intptr_t)v13118;
	i8 v13120 = (0U+v13119)+(i8)(+8);
	i8 v13121 = *(i8*)(intptr_t)v13120;
	i8 v13122 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v13122 = v13121;

	i8 v13123 = (i8)(intptr_t)(ws+3312);
	i8 v13124 = (i8)+8;
	i8 v13125 = (0U+v13124)*(i8)(+2);
	i8 v13126 = (0U+v13123)+v13125;
	i8 v13127 = *(i8*)(intptr_t)v13126;
	*(i8*)(intptr_t)(ws+3712) = v13127;
	i8 v13128 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v13128)();

	i1 v13129 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v13129;
	i8 v13130 = (i8)(intptr_t)(ws+3312);
	i8 v13131 = (i8)+8;
	i8 v13132 = (0U+v13131)*(i8)(+0);
	i8 v13133 = (0U+v13130)+v13132;
	*(i8*)(intptr_t)(ws+3512) = v13133;
	i8 v13134 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13134)();

}
	void f303_GetInitedMemberChecked(void);
	void f301_AlignTo(void);
	void f70_InternalAlloc(void);
	void f233_IsRecord(void);
	void f228_IsArray(void);
const i1 c01_s01a3[] = { 0x62,0x72,0x61,0x63,0x65,0x64,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x64,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);

// reduce_113 workspace at ws+3392 length ws+26
void f429_reduce_113(void) {

	i8 v13135 = (i8)(intptr_t)(f303_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v13135)();

	i8 v13136 = *(i8*)(intptr_t)(ws+3464);
	i8 v13137 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v13137 = v13136;

	i8 v13138 = *(i8*)(intptr_t)(ws+3456);
	i8 v13139 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v13139 = v13138;

	i8 v13140 = (i8)(intptr_t)(ws+3400);
	i8 v13141 = *(i8*)(intptr_t)v13140;
	i8 v13142 = (0U+v13141)+(i8)(+53);
	i1 v13143 = *(i1*)(intptr_t)v13142;
	*(i1*)(intptr_t)(ws+3472) = v13143;
	i8 v13144 = (i8)(intptr_t)(f301_AlignTo);

	((void(*)(void))(intptr_t)v13144)();

	i8 v13145 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v13145;
	i8 v13146 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v13146)();

	i8 v13147 = *(i8*)(intptr_t)(ws+3680);
	i8 v13148 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v13148 = v13147;

	i8 v13149 = (i8)(intptr_t)(ws+3408);
	i8 v13150 = *(i8*)(intptr_t)v13149;
	i8 v13151 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v13151 = v13150;

	i8 v13152 = (i8)(intptr_t)(ws+80);
	i8 v13153 = *(i8*)(intptr_t)v13152;
	i8 v13154 = (i8)(intptr_t)(ws+3304);
	i8 v13155 = *(i8*)(intptr_t)v13154;
	*(i8*)(intptr_t)v13155 = v13153;

	i8 v13156 = (i8)(intptr_t)(ws+1560);
	i8 v13157 = *(i8*)(intptr_t)v13156;
	i8 v13158 = (i8)(intptr_t)(ws+3304);
	i8 v13159 = *(i8*)(intptr_t)v13158;
	i8 v13160 = (0U+v13159)+(i8)(+8);
	*(i8*)(intptr_t)v13160 = v13157;

	i8 v13161 = (i8)(intptr_t)(ws+1568);
	i2 v13162 = *(i2*)(intptr_t)v13161;
	i8 v13163 = (i8)(intptr_t)(ws+3304);
	i8 v13164 = *(i8*)(intptr_t)v13163;
	i8 v13165 = (0U+v13164)+(i8)(+16);
	*(i2*)(intptr_t)v13165 = v13162;

	i8 v13166 = (i8)(intptr_t)(ws+3400);
	i8 v13167 = *(i8*)(intptr_t)v13166;
	i8 v13168 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v13168 = v13167;

	i2 v13169 = (i2)+0;
	i8 v13170 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v13170 = v13169;

	i8 v13171 = (i8)(intptr_t)(ws+3400);
	i8 v13172 = *(i8*)(intptr_t)v13171;
	*(i8*)(intptr_t)(ws+3496) = v13172;
	i8 v13173 = (i8)(intptr_t)(f233_IsRecord);

	((void(*)(void))(intptr_t)v13173)();

	i1 v13174 = *(i1*)(intptr_t)(ws+3504);
	i8 v13175 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v13175 = v13174;

	i8 v13176 = (i8)(intptr_t)(ws+3416);
	i1 v13177 = *(i1*)(intptr_t)v13176;
	i1 v13178 = (i1)+0;
	if (v13177==v13178) goto c01_0885; else goto c01_0884;

c01_0884:;

	i8 v13179 = (i8)(intptr_t)(ws+3400);
	i8 v13180 = *(i8*)(intptr_t)v13179;
	i8 v13181 = *(i8*)(intptr_t)v13180;
	i8 v13182 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v13182 = v13181;

	goto c01_0881;

c01_0885:;

	i8 v13183 = (i8)(intptr_t)(ws+3400);
	i8 v13184 = *(i8*)(intptr_t)v13183;
	*(i8*)(intptr_t)(ws+3504) = v13184;
	i8 v13185 = (i8)(intptr_t)(f228_IsArray);

	((void(*)(void))(intptr_t)v13185)();

	i1 v13186 = *(i1*)(intptr_t)(ws+3512);
	i8 v13187 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v13187 = v13186;

	i8 v13188 = (i8)(intptr_t)(ws+3417);
	i1 v13189 = *(i1*)(intptr_t)v13188;
	i1 v13190 = (i1)+0;
	if (v13189==v13190) goto c01_0889; else goto c01_0888;

c01_0888:;

	i8 v13191 = (i8)+0;
	i8 v13192 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v13192 = v13191;

	goto c01_0881;

c01_0889:;

	i8 v13193 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+3680) = v13193;
	i8 v13194 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v13194)();

c01_0881:;

}
	void f136_MidAsmend(void);
	void f259_Generate(void);
	void f304_yy_destructor(void);

// reduce_114 workspace at ws+3392 length ws+8
void f430_reduce_114(void) {

	i8 v13195 = (i8)(intptr_t)(f136_MidAsmend);

	((void(*)(void))(intptr_t)v13195)();

	i8 v13196 = *(i8*)(intptr_t)(ws+3400);
	i8 v13197 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v13197 = v13196;

	i8 v13198 = (i8)(intptr_t)(ws+3392);
	i8 v13199 = *(i8*)(intptr_t)v13198;
	*(i8*)(intptr_t)(ws+3496) = v13199;
	i8 v13200 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13200)();

	i1 v13201 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v13201;
	i8 v13202 = (i8)(intptr_t)(ws+3312);
	i8 v13203 = (i8)+8;
	i8 v13204 = (0U+v13203)*(i8)(+0);
	i8 v13205 = (0U+v13202)+v13204;
	*(i8*)(intptr_t)(ws+3512) = v13205;
	i8 v13206 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13206)();

}
	void f146_MidAsmstart(void);
	void f259_Generate(void);

// reduce_115 workspace at ws+3392 length ws+8
void f431_reduce_115(void) {

	i8 v13207 = (i8)(intptr_t)(f146_MidAsmstart);

	((void(*)(void))(intptr_t)v13207)();

	i8 v13208 = *(i8*)(intptr_t)(ws+3400);
	i8 v13209 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v13209 = v13208;

	i8 v13210 = (i8)(intptr_t)(ws+3392);
	i8 v13211 = *(i8*)(intptr_t)v13210;
	*(i8*)(intptr_t)(ws+3496) = v13211;
	i8 v13212 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13212)();

}
	void f139_MidAsmtext(void);
	void f259_Generate(void);
	void f37_Free(void);

// reduce_116 workspace at ws+3392 length ws+8
void f432_reduce_116(void) {

	i8 v13213 = (i8)(intptr_t)(ws+3312);
	i8 v13214 = (i8)+8;
	i8 v13215 = (0U+v13214)*(i8)(+0);
	i8 v13216 = (0U+v13213)+v13215;
	i8 v13217 = *(i8*)(intptr_t)v13216;
	*(i8*)(intptr_t)(ws+3400) = v13217;
	i8 v13218 = (i8)(intptr_t)(f139_MidAsmtext);

	((void(*)(void))(intptr_t)v13218)();

	i8 v13219 = *(i8*)(intptr_t)(ws+3408);
	i8 v13220 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v13220 = v13219;

	i8 v13221 = (i8)(intptr_t)(ws+3392);
	i8 v13222 = *(i8*)(intptr_t)v13221;
	*(i8*)(intptr_t)(ws+3496) = v13222;
	i8 v13223 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13223)();

	i8 v13224 = (i8)(intptr_t)(ws+3312);
	i8 v13225 = (i8)+8;
	i8 v13226 = (0U+v13225)*(i8)(+0);
	i8 v13227 = (0U+v13224)+v13226;
	i8 v13228 = *(i8*)(intptr_t)v13227;
	*(i8*)(intptr_t)(ws+3712) = v13228;
	i8 v13229 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v13229)();

}
	void f114_MidAsmvalue(void);
	void f259_Generate(void);

// reduce_117 workspace at ws+3392 length ws+8
void f433_reduce_117(void) {

	i8 v13230 = (i8)(intptr_t)(ws+3312);
	i8 v13231 = (i8)+8;
	i8 v13232 = (0U+v13231)*(i8)(+0);
	i8 v13233 = (0U+v13230)+v13232;
	i4 v13234 = *(i4*)(intptr_t)v13233;
	*(i4*)(intptr_t)(ws+3424) = v13234;
	i8 v13235 = (i8)(intptr_t)(f114_MidAsmvalue);

	((void(*)(void))(intptr_t)v13235)();

	i8 v13236 = *(i8*)(intptr_t)(ws+3432);
	i8 v13237 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v13237 = v13236;

	i8 v13238 = (i8)(intptr_t)(ws+3392);
	i8 v13239 = *(i8*)(intptr_t)v13238;
	*(i8*)(intptr_t)(ws+3496) = v13239;
	i8 v13240 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13240)();

}
const i1 c01_s01a4[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x65,0x6d,0x69,0x74,0x20,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x73,0x20,0x74,0x6f,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0x2c,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x2c,0x20,0x6f,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);

// bad_reference workspace at ws+3424 length ws+0
void f435_bad_reference(void) {

	i8 v13241 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+3680) = v13241;
	i8 v13242 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v13242)();

}
	void f229_IsSubroutine(void);
	void f203_EmitterReferenceSubroutine(void);
	void f108_MidAsmsubref(void);
	void f259_Generate(void);
	void f435_bad_reference(void);
	void f121_MidAsmsymbol(void);
	void f259_Generate(void);
	void f114_MidAsmvalue(void);
	void f259_Generate(void);
	void f435_bad_reference(void);

// reduce_118 workspace at ws+3392 length ws+32
void f434_reduce_118(void) {


	i8 v13243 = (i8)(intptr_t)(ws+3312);
	i8 v13244 = (i8)+8;
	i8 v13245 = (0U+v13244)*(i8)(+0);
	i8 v13246 = (0U+v13243)+v13245;
	i8 v13247 = *(i8*)(intptr_t)v13246;
	i8 v13248 = (0U+v13247)+(i8)(+32);
	i1 v13249 = *(i1*)(intptr_t)v13248;

	if (v13249 != +30) goto c01_088b;

	i8 v13250 = (i8)(intptr_t)(ws+3312);
	i8 v13251 = (i8)+8;
	i8 v13252 = (0U+v13251)*(i8)(+0);
	i8 v13253 = (0U+v13250)+v13252;
	i8 v13254 = *(i8*)(intptr_t)v13253;
	i8 v13255 = *(i8*)(intptr_t)v13254;
	*(i8*)(intptr_t)(ws+3568) = v13255;
	i8 v13256 = (i8)(intptr_t)(f229_IsSubroutine);

	((void(*)(void))(intptr_t)v13256)();

	i1 v13257 = *(i1*)(intptr_t)(ws+3576);
	i8 v13258 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v13258 = v13257;

	i8 v13259 = (i8)(intptr_t)(ws+3392);
	i1 v13260 = *(i1*)(intptr_t)v13259;
	i1 v13261 = (i1)+0;
	if (v13260==v13261) goto c01_0890; else goto c01_088f;

c01_088f:;

	i8 v13262 = (i8)(intptr_t)(ws+48);
	i8 v13263 = *(i8*)(intptr_t)v13262;
	*(i8*)(intptr_t)(ws+3504) = v13263;
	i8 v13264 = (i8)(intptr_t)(ws+3312);
	i8 v13265 = (i8)+8;
	i8 v13266 = (0U+v13265)*(i8)(+0);
	i8 v13267 = (0U+v13264)+v13266;
	i8 v13268 = *(i8*)(intptr_t)v13267;
	i8 v13269 = *(i8*)(intptr_t)v13268;
	i8 v13270 = *(i8*)(intptr_t)v13269;
	*(i8*)(intptr_t)(ws+3512) = v13270;
	i8 v13271 = (i8)(intptr_t)(f203_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v13271)();

	i8 v13272 = (i8)(intptr_t)(ws+3312);
	i8 v13273 = (i8)+8;
	i8 v13274 = (0U+v13273)*(i8)(+0);
	i8 v13275 = (0U+v13272)+v13274;
	i8 v13276 = *(i8*)(intptr_t)v13275;
	i8 v13277 = *(i8*)(intptr_t)v13276;
	i8 v13278 = *(i8*)(intptr_t)v13277;
	*(i8*)(intptr_t)(ws+3424) = v13278;
	i8 v13279 = (i8)(intptr_t)(f108_MidAsmsubref);

	((void(*)(void))(intptr_t)v13279)();

	i8 v13280 = *(i8*)(intptr_t)(ws+3432);
	i8 v13281 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v13281 = v13280;

	i8 v13282 = (i8)(intptr_t)(ws+3400);
	i8 v13283 = *(i8*)(intptr_t)v13282;
	*(i8*)(intptr_t)(ws+3496) = v13283;
	i8 v13284 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13284)();

	goto c01_088c;

c01_0890:;

	i8 v13285 = (i8)(intptr_t)(f435_bad_reference);

	((void(*)(void))(intptr_t)v13285)();

c01_088c:;

	goto c01_088a;

c01_088b:;

	if (v13249 != +28) goto c01_0891;

	i8 v13286 = (i8)(intptr_t)(ws+3312);
	i8 v13287 = (i8)+8;
	i8 v13288 = (0U+v13287)*(i8)(+0);
	i8 v13289 = (0U+v13286)+v13288;
	i8 v13290 = *(i8*)(intptr_t)v13289;
	*(i8*)(intptr_t)(ws+3424) = v13290;
	i8 v13291 = (i8)(intptr_t)(f121_MidAsmsymbol);

	((void(*)(void))(intptr_t)v13291)();

	i8 v13292 = *(i8*)(intptr_t)(ws+3432);
	i8 v13293 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v13293 = v13292;

	i8 v13294 = (i8)(intptr_t)(ws+3408);
	i8 v13295 = *(i8*)(intptr_t)v13294;
	*(i8*)(intptr_t)(ws+3496) = v13295;
	i8 v13296 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13296)();

	goto c01_088a;

c01_0891:;

	if (v13249 != +7) goto c01_0892;

	i8 v13297 = (i8)(intptr_t)(ws+3312);
	i8 v13298 = (i8)+8;
	i8 v13299 = (0U+v13298)*(i8)(+0);
	i8 v13300 = (0U+v13297)+v13299;
	i8 v13301 = *(i8*)(intptr_t)v13300;
	i4 v13302 = *(i4*)(intptr_t)v13301;
	*(i4*)(intptr_t)(ws+3424) = v13302;
	i8 v13303 = (i8)(intptr_t)(f114_MidAsmvalue);

	((void(*)(void))(intptr_t)v13303)();

	i8 v13304 = *(i8*)(intptr_t)(ws+3432);
	i8 v13305 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v13305 = v13304;

	i8 v13306 = (i8)(intptr_t)(ws+3416);
	i8 v13307 = *(i8*)(intptr_t)v13306;
	*(i8*)(intptr_t)(ws+3496) = v13307;
	i8 v13308 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13308)();

	goto c01_088a;

c01_0892:;

	i8 v13309 = (i8)(intptr_t)(f435_bad_reference);

	((void(*)(void))(intptr_t)v13309)();

c01_088a:;


}
	void f304_yy_destructor(void);

// reduce_124 workspace at ws+3392 length ws+0
void f436_reduce_124(void) {

	i1 v13310 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v13310;
	i8 v13311 = (i8)(intptr_t)(ws+3312);
	i8 v13312 = (i8)+8;
	i8 v13313 = (0U+v13312)*(i8)(+2);
	i8 v13314 = (0U+v13311)+v13313;
	*(i8*)(intptr_t)(ws+3512) = v13314;
	i8 v13315 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13315)();

}
	void f304_yy_destructor(void);

// reduce_128 workspace at ws+3392 length ws+0
void f437_reduce_128(void) {

	i1 v13316 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v13316;
	i8 v13317 = (i8)(intptr_t)(ws+3312);
	i8 v13318 = (i8)+8;
	i8 v13319 = (0U+v13318)*(i8)(+0);
	i8 v13320 = (0U+v13317)+v13319;
	*(i8*)(intptr_t)(ws+3512) = v13320;
	i8 v13321 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13321)();

}
	void f304_yy_destructor(void);
	void f304_yy_destructor(void);

// reduce_129 workspace at ws+3392 length ws+0
void f438_reduce_129(void) {

	i1 v13322 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v13322;
	i8 v13323 = (i8)(intptr_t)(ws+3312);
	i8 v13324 = (i8)+8;
	i8 v13325 = (0U+v13324)*(i8)(+4);
	i8 v13326 = (0U+v13323)+v13325;
	*(i8*)(intptr_t)(ws+3512) = v13326;
	i8 v13327 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13327)();

	i1 v13328 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v13328;
	i8 v13329 = (i8)(intptr_t)(ws+3312);
	i8 v13330 = (i8)+8;
	i8 v13331 = (0U+v13330)*(i8)(+0);
	i8 v13332 = (0U+v13329)+v13331;
	*(i8*)(intptr_t)(ws+3512) = v13332;
	i8 v13333 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13333)();

}
	void f304_yy_destructor(void);

// reduce_130 workspace at ws+3392 length ws+0
void f439_reduce_130(void) {

	i1 v13334 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v13334;
	i8 v13335 = (i8)(intptr_t)(ws+3312);
	i8 v13336 = (i8)+8;
	i8 v13337 = (0U+v13336)*(i8)(+0);
	i8 v13338 = (0U+v13335)+v13337;
	*(i8*)(intptr_t)(ws+3512) = v13338;
	i8 v13339 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13339)();

}
	void f304_yy_destructor(void);

// reduce_131 workspace at ws+3392 length ws+0
void f440_reduce_131(void) {

	i1 v13340 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v13340;
	i8 v13341 = (i8)(intptr_t)(ws+3312);
	i8 v13342 = (i8)+8;
	i8 v13343 = (0U+v13342)*(i8)(+0);
	i8 v13344 = (0U+v13341)+v13343;
	*(i8*)(intptr_t)(ws+3512) = v13344;
	i8 v13345 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13345)();

}
	void f304_yy_destructor(void);

// reduce_137 workspace at ws+3392 length ws+0
void f441_reduce_137(void) {

	i1 v13346 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v13346;
	i8 v13347 = (i8)(intptr_t)(ws+3312);
	i8 v13348 = (i8)+8;
	i8 v13349 = (0U+v13348)*(i8)(+1);
	i8 v13350 = (0U+v13347)+v13349;
	*(i8*)(intptr_t)(ws+3512) = v13350;
	i8 v13351 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13351)();

}
	void f304_yy_destructor(void);

// reduce_140 workspace at ws+3392 length ws+0
void f442_reduce_140(void) {

	i1 v13352 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v13352;
	i8 v13353 = (i8)(intptr_t)(ws+3312);
	i8 v13354 = (i8)+8;
	i8 v13355 = (0U+v13354)*(i8)(+1);
	i8 v13356 = (0U+v13353)+v13355;
	*(i8*)(intptr_t)(ws+3512) = v13356;
	i8 v13357 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13357)();

}

// reduce_default workspace at ws+3392 length ws+0
void f443_reduce_default(void) {

}
	void f313_reduce_0(void);
	void f314_reduce_1(void);
	void f315_reduce_2(void);
	void f316_reduce_3(void);
	void f317_reduce_4(void);
	void f318_reduce_5(void);
	void f319_reduce_6(void);
	void f320_reduce_7(void);
	void f321_reduce_8(void);
	void f322_reduce_9(void);
	void f323_reduce_10(void);
	void f324_reduce_11(void);
	void f325_reduce_12(void);
	void f326_reduce_13(void);
	void f327_reduce_14(void);
	void f328_reduce_15(void);
	void f329_reduce_16(void);
	void f330_reduce_17(void);
	void f331_reduce_18(void);
	void f332_reduce_19(void);
	void f333_reduce_20(void);
	void f334_reduce_21(void);
	void f335_reduce_22(void);
	void f336_reduce_23(void);
	void f337_reduce_24(void);
	void f338_reduce_25(void);
	void f339_reduce_26(void);
	void f340_reduce_27(void);
	void f341_reduce_28(void);
	void f342_reduce_29(void);
	void f343_reduce_30(void);
	void f344_reduce_31(void);
	void f345_reduce_32(void);
	void f346_reduce_33(void);
	void f347_reduce_34(void);
	void f348_reduce_35(void);
	void f349_reduce_36(void);
	void f350_reduce_37(void);
	void f351_reduce_38(void);
	void f352_reduce_39(void);
	void f353_reduce_40(void);
	void f354_reduce_41(void);
	void f355_reduce_42(void);
	void f356_reduce_43(void);
	void f357_reduce_44(void);
	void f358_reduce_45(void);
	void f359_reduce_46(void);
	void f360_reduce_47(void);
	void f361_reduce_48(void);
	void f362_reduce_49(void);
	void f363_reduce_50(void);
	void f364_reduce_51(void);
	void f365_reduce_52(void);
	void f366_reduce_53(void);
	void f367_reduce_54(void);
	void f368_reduce_55(void);
	void f370_reduce_56(void);
	void f371_reduce_57(void);
	void f372_reduce_58(void);
	void f374_reduce_59(void);
	void f375_reduce_60(void);
	void f376_reduce_61(void);
	void f377_reduce_62(void);
	void f378_reduce_63(void);
	void f379_reduce_64(void);
	void f380_reduce_65(void);
	void f381_reduce_66(void);
	void f382_reduce_67(void);
	void f383_reduce_68(void);
	void f384_reduce_69(void);
	void f385_reduce_70(void);
	void f386_reduce_71(void);
	void f387_reduce_72(void);
	void f388_reduce_73(void);
	void f389_reduce_74(void);
	void f390_reduce_75(void);
	void f391_reduce_76(void);
	void f392_reduce_77(void);
	void f393_reduce_78(void);
	void f394_reduce_79(void);
	void f395_reduce_80(void);
	void f396_reduce_81(void);
	void f397_reduce_82(void);
	void f398_reduce_83(void);
	void f399_reduce_84(void);
	void f400_reduce_85(void);
	void f401_reduce_86(void);
	void f402_reduce_87(void);
	void f403_reduce_88(void);
	void f405_reduce_89(void);
	void f406_reduce_90(void);
	void f407_reduce_91(void);
	void f408_reduce_92(void);
	void f409_reduce_93(void);
	void f410_reduce_94(void);
	void f411_reduce_95(void);
	void f412_reduce_96(void);
	void f413_reduce_97(void);
	void f414_reduce_98(void);
	void f415_reduce_99(void);
	void f416_reduce_100(void);
	void f417_reduce_101(void);
	void f418_reduce_102(void);
	void f419_reduce_103(void);
	void f420_reduce_104(void);
	void f421_reduce_105(void);
	void f422_reduce_106(void);
	void f423_reduce_107(void);
	void f424_reduce_108(void);
	void f425_reduce_109(void);
	void f426_reduce_110(void);
	void f427_reduce_111(void);
	void f428_reduce_112(void);
	void f429_reduce_113(void);
	void f430_reduce_114(void);
	void f431_reduce_115(void);
	void f432_reduce_116(void);
	void f433_reduce_117(void);
	void f434_reduce_118(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f436_reduce_124(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f437_reduce_128(void);
	void f438_reduce_129(void);
	void f439_reduce_130(void);
	void f440_reduce_131(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f441_reduce_137(void);
	void f443_reduce_default(void);
	void f443_reduce_default(void);
	void f442_reduce_140(void);
static data f311_yy_reduce_s0893[] = {

	{ .ptr = (void*)f313_reduce_0 },

	{ .ptr = (void*)f314_reduce_1 },

	{ .ptr = (void*)f315_reduce_2 },

	{ .ptr = (void*)f316_reduce_3 },

	{ .ptr = (void*)f317_reduce_4 },

	{ .ptr = (void*)f318_reduce_5 },

	{ .ptr = (void*)f319_reduce_6 },

	{ .ptr = (void*)f320_reduce_7 },

	{ .ptr = (void*)f321_reduce_8 },

	{ .ptr = (void*)f322_reduce_9 },

	{ .ptr = (void*)f323_reduce_10 },

	{ .ptr = (void*)f324_reduce_11 },

	{ .ptr = (void*)f325_reduce_12 },

	{ .ptr = (void*)f326_reduce_13 },

	{ .ptr = (void*)f327_reduce_14 },

	{ .ptr = (void*)f328_reduce_15 },

	{ .ptr = (void*)f329_reduce_16 },

	{ .ptr = (void*)f330_reduce_17 },

	{ .ptr = (void*)f331_reduce_18 },

	{ .ptr = (void*)f332_reduce_19 },

	{ .ptr = (void*)f333_reduce_20 },

	{ .ptr = (void*)f334_reduce_21 },

	{ .ptr = (void*)f335_reduce_22 },

	{ .ptr = (void*)f336_reduce_23 },

	{ .ptr = (void*)f337_reduce_24 },

	{ .ptr = (void*)f338_reduce_25 },

	{ .ptr = (void*)f339_reduce_26 },

	{ .ptr = (void*)f340_reduce_27 },

	{ .ptr = (void*)f341_reduce_28 },

	{ .ptr = (void*)f342_reduce_29 },

	{ .ptr = (void*)f343_reduce_30 },

	{ .ptr = (void*)f344_reduce_31 },

	{ .ptr = (void*)f345_reduce_32 },

	{ .ptr = (void*)f346_reduce_33 },

	{ .ptr = (void*)f347_reduce_34 },

	{ .ptr = (void*)f348_reduce_35 },

	{ .ptr = (void*)f349_reduce_36 },

	{ .ptr = (void*)f350_reduce_37 },

	{ .ptr = (void*)f351_reduce_38 },

	{ .ptr = (void*)f352_reduce_39 },

	{ .ptr = (void*)f353_reduce_40 },

	{ .ptr = (void*)f354_reduce_41 },

	{ .ptr = (void*)f355_reduce_42 },

	{ .ptr = (void*)f356_reduce_43 },

	{ .ptr = (void*)f357_reduce_44 },

	{ .ptr = (void*)f358_reduce_45 },

	{ .ptr = (void*)f359_reduce_46 },

	{ .ptr = (void*)f360_reduce_47 },

	{ .ptr = (void*)f361_reduce_48 },

	{ .ptr = (void*)f362_reduce_49 },

	{ .ptr = (void*)f363_reduce_50 },

	{ .ptr = (void*)f364_reduce_51 },

	{ .ptr = (void*)f365_reduce_52 },

	{ .ptr = (void*)f366_reduce_53 },

	{ .ptr = (void*)f367_reduce_54 },

	{ .ptr = (void*)f368_reduce_55 },

	{ .ptr = (void*)f370_reduce_56 },

	{ .ptr = (void*)f371_reduce_57 },

	{ .ptr = (void*)f372_reduce_58 },

	{ .ptr = (void*)f374_reduce_59 },

	{ .ptr = (void*)f375_reduce_60 },

	{ .ptr = (void*)f376_reduce_61 },

	{ .ptr = (void*)f377_reduce_62 },

	{ .ptr = (void*)f378_reduce_63 },

	{ .ptr = (void*)f379_reduce_64 },

	{ .ptr = (void*)f380_reduce_65 },

	{ .ptr = (void*)f381_reduce_66 },

	{ .ptr = (void*)f382_reduce_67 },

	{ .ptr = (void*)f383_reduce_68 },

	{ .ptr = (void*)f384_reduce_69 },

	{ .ptr = (void*)f385_reduce_70 },

	{ .ptr = (void*)f386_reduce_71 },

	{ .ptr = (void*)f387_reduce_72 },

	{ .ptr = (void*)f388_reduce_73 },

	{ .ptr = (void*)f389_reduce_74 },

	{ .ptr = (void*)f390_reduce_75 },

	{ .ptr = (void*)f391_reduce_76 },

	{ .ptr = (void*)f392_reduce_77 },

	{ .ptr = (void*)f393_reduce_78 },

	{ .ptr = (void*)f394_reduce_79 },

	{ .ptr = (void*)f395_reduce_80 },

	{ .ptr = (void*)f396_reduce_81 },

	{ .ptr = (void*)f397_reduce_82 },

	{ .ptr = (void*)f398_reduce_83 },

	{ .ptr = (void*)f399_reduce_84 },

	{ .ptr = (void*)f400_reduce_85 },

	{ .ptr = (void*)f401_reduce_86 },

	{ .ptr = (void*)f402_reduce_87 },

	{ .ptr = (void*)f403_reduce_88 },

	{ .ptr = (void*)f405_reduce_89 },

	{ .ptr = (void*)f406_reduce_90 },

	{ .ptr = (void*)f407_reduce_91 },

	{ .ptr = (void*)f408_reduce_92 },

	{ .ptr = (void*)f409_reduce_93 },

	{ .ptr = (void*)f410_reduce_94 },

	{ .ptr = (void*)f411_reduce_95 },

	{ .ptr = (void*)f412_reduce_96 },

	{ .ptr = (void*)f413_reduce_97 },

	{ .ptr = (void*)f414_reduce_98 },

	{ .ptr = (void*)f415_reduce_99 },

	{ .ptr = (void*)f416_reduce_100 },

	{ .ptr = (void*)f417_reduce_101 },

	{ .ptr = (void*)f418_reduce_102 },

	{ .ptr = (void*)f419_reduce_103 },

	{ .ptr = (void*)f420_reduce_104 },

	{ .ptr = (void*)f421_reduce_105 },

	{ .ptr = (void*)f422_reduce_106 },

	{ .ptr = (void*)f423_reduce_107 },

	{ .ptr = (void*)f424_reduce_108 },

	{ .ptr = (void*)f425_reduce_109 },

	{ .ptr = (void*)f426_reduce_110 },

	{ .ptr = (void*)f427_reduce_111 },

	{ .ptr = (void*)f428_reduce_112 },

	{ .ptr = (void*)f429_reduce_113 },

	{ .ptr = (void*)f430_reduce_114 },

	{ .ptr = (void*)f431_reduce_115 },

	{ .ptr = (void*)f432_reduce_116 },

	{ .ptr = (void*)f433_reduce_117 },

	{ .ptr = (void*)f434_reduce_118 },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f436_reduce_124 },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f437_reduce_128 },

	{ .ptr = (void*)f438_reduce_129 },

	{ .ptr = (void*)f439_reduce_130 },

	{ .ptr = (void*)f440_reduce_131 },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f441_reduce_137 },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f443_reduce_default },

	{ .ptr = (void*)f442_reduce_140 },

};
	void f310_CopyMinor(void);

// yy_reduce workspace at ws+3296 length ws+94
void f311_yy_reduce(void) {

	i8 v8509 = (i8)(intptr_t)((i1*)f2___main_s0704);
	i8 v8510 = (i8)(intptr_t)(ws+3296);
	i2 v8511 = *(i2*)(intptr_t)v8510;
	i1 v8512 = v8511;
	i8 v8513 = v8512;
	i8 v8514 = (0U+v8509)+v8513;
	i1 v8515 = *(i1*)(intptr_t)v8514;
	i8 v8516 = (i8)(intptr_t)(ws+3302);
	*(i1*)(intptr_t)v8516 = v8515;

	i8 v8517 = (i8)(intptr_t)(ws+1576);
	i8 v8518 = *(i8*)(intptr_t)v8517;
	i8 v8519 = (i8)(intptr_t)(ws+1584);
	i8 v8520 = (i8)+16;
	i8 v8521 = (0U+v8520)*(i8)(+100);
	i8 v8522 = (0U+v8519)+v8521;
	if (v8518==v8522) goto c01_0708; else goto c01_0709;

c01_0708:;

	i8 v8523 = (i8)(intptr_t)(f308_yy_stack_overflow);

	((void(*)(void))(intptr_t)v8523)();

c01_0709:;

c01_0705:;

	i8 v8524 = (i8)(intptr_t)(ws+3312);
	i8 v8525 = (i8)+8;
	i8 v8526 = (0U+v8525)*(i8)(+0);
	i8 v8527 = (0U+v8524)+v8526;
	i8 v8528 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8528 = v8527;

	i8 v8529 = (i8)(intptr_t)(ws+3302);
	i1 v8530 = *(i1*)(intptr_t)v8529;
	i8 v8531 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8531 = v8530;

c01_070a:;

	i8 v8532 = (i8)(intptr_t)(ws+3384);
	i1 v8533 = *(i1*)(intptr_t)v8532;
	i1 v8534 = (i1)+0;
	if (v8533==v8534) goto c01_070f; else goto c01_070e;

c01_070e:;

	i8 v8535 = (i8)(intptr_t)(ws+1576);
	i8 v8536 = *(i8*)(intptr_t)v8535;
	i8 v8537 = (0U+v8536)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3392) = v8537;
	i8 v8538 = (i8)(intptr_t)(ws+3376);
	i8 v8539 = *(i8*)(intptr_t)v8538;
	*(i8*)(intptr_t)(ws+3400) = v8539;
	i8 v8540 = (i8)(intptr_t)(f310_CopyMinor);

	((void(*)(void))(intptr_t)v8540)();

	i8 v8541 = (i8)(intptr_t)(ws+1576);
	i8 v8542 = *(i8*)(intptr_t)v8541;
	i8 v8543 = (0U+v8542)+(i8)(-16);
	i8 v8544 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8544 = v8543;

	i8 v8545 = (i8)(intptr_t)(ws+3376);
	i8 v8546 = *(i8*)(intptr_t)v8545;
	i8 v8547 = (0U+v8546)+(i8)(+8);
	i8 v8548 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8548 = v8547;

	i8 v8549 = (i8)(intptr_t)(ws+3384);
	i1 v8550 = *(i1*)(intptr_t)v8549;
	i1 v8551 = (0U+v8550)+(i1)(-1);
	i8 v8552 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8552 = v8551;

	goto c01_070a;

c01_070f:;


































































































































	i8 v13358 = (i8)(intptr_t)((i1*)f311_yy_reduce_s0893);
	i8 v13359 = (i8)(intptr_t)(ws+3296);
	i2 v13360 = *(i2*)(intptr_t)v13359;
	i1 v13361 = v13360;
	i8 v13362 = v13361;
	i1 v13363 = (i1)+3;
	i8 v13364 = ((i8)v13362)<<v13363;
	i8 v13365 = (0U+v13358)+v13364;
	i8 v13366 = *(i8*)(intptr_t)v13365;

	((void(*)(void))(intptr_t)v13366)();

	i8 v13367 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)(ws+3392) = v13367;
	i8 v13368 = (i8)(intptr_t)(ws+1576);
	i8 v13369 = *(i8*)(intptr_t)v13368;
	i8 v13370 = (0U+v13369)+(i8)(+16);
	i8 v13371 = (0U+v13370)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3400) = v13371;
	i8 v13372 = (i8)(intptr_t)(f310_CopyMinor);

	((void(*)(void))(intptr_t)v13372)();

	i8 v13373 = (i8)(intptr_t)((i1*)f2___main_s0703);
	i8 v13374 = (i8)(intptr_t)(ws+3296);
	i2 v13375 = *(i2*)(intptr_t)v13374;
	i1 v13376 = v13375;
	i8 v13377 = v13376;
	i8 v13378 = (0U+v13373)+v13377;
	i1 v13379 = *(i1*)(intptr_t)v13378;
	i8 v13380 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v13380 = v13379;

	i8 v13381 = (i8)(intptr_t)(ws+1576);
	i8 v13382 = *(i8*)(intptr_t)v13381;
	i2 v13383 = *(i2*)(intptr_t)v13382;
	i8 v13384 = (i8)(intptr_t)(ws+3386);
	*(i2*)(intptr_t)v13384 = v13383;

	i8 v13385 = (i8)(intptr_t)((i1*)f2___main_s06eb);
	i8 v13386 = (i8)(intptr_t)(ws+3386);
	i2 v13387 = *(i2*)(intptr_t)v13386;
	i1 v13388 = v13387;
	i8 v13389 = v13388;
	i1 v13390 = (i1)+1;
	i8 v13391 = ((i8)v13389)<<v13390;
	i8 v13392 = (0U+v13385)+v13391;
	i2 v13393 = *(i2*)(intptr_t)v13392;
	i8 v13394 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v13394 = v13393;

	i2 v13395 = (i2)+112;
	i8 v13396 = (i8)(intptr_t)(ws+3386);
	i2 v13397 = *(i2*)(intptr_t)v13396;
	if (v13395<v13397) goto c01_0898; else goto c01_0897;

c01_0897:;

	i8 v13398 = (i8)(intptr_t)((i1*)f2___main_s06ea);
	i8 v13399 = (i8)(intptr_t)(ws+3386);
	i2 v13400 = *(i2*)(intptr_t)v13399;
	i1 v13401 = v13400;
	i8 v13402 = v13401;
	i1 v13403 = (i1)+1;
	i8 v13404 = ((i8)v13402)<<v13403;
	i8 v13405 = (0U+v13398)+v13404;
	i2 v13406 = *(i2*)(intptr_t)v13405;
	i8 v13407 = (i8)(intptr_t)(ws+3385);
	i1 v13408 = *(i1*)(intptr_t)v13407;
	i2 v13409 = v13408;
	i2 v13410 = (0U+v13406)+v13409;
	i8 v13411 = (i8)(intptr_t)(ws+3388);
	*(i2*)(intptr_t)v13411 = v13410;

	i8 v13412 = (i8)(intptr_t)(ws+3388);
	i2 v13413 = *(i2*)(intptr_t)v13412;
	i2 v13414 = (i2)+0;
	if (v13413<v13414) goto c01_08a1; else goto c01_08a3;

c01_08a3:;

	i8 v13415 = (i8)(intptr_t)(ws+3388);
	i2 v13416 = *(i2*)(intptr_t)v13415;
	i2 v13417 = (i2)+1291;
	if (v13416<v13417) goto c01_08a2; else goto c01_08a1;

c01_08a2:;

	i8 v13418 = (i8)(intptr_t)((i1*)f2___main_s06e8);
	i8 v13419 = (i8)(intptr_t)(ws+3388);
	i2 v13420 = *(i2*)(intptr_t)v13419;
	i8 v13421 = v13420;
	i8 v13422 = (0U+v13418)+v13421;
	i1 v13423 = *(i1*)(intptr_t)v13422;
	i8 v13424 = (i8)(intptr_t)(ws+3385);
	i1 v13425 = *(i1*)(intptr_t)v13424;
	if (v13423==v13425) goto c01_08a0; else goto c01_08a1;

c01_08a0:;

	i8 v13426 = (i8)(intptr_t)((i1*)f2___main_s06e7);
	i8 v13427 = (i8)(intptr_t)(ws+3388);
	i2 v13428 = *(i2*)(intptr_t)v13427;
	i8 v13429 = v13428;
	i1 v13430 = (i1)+1;
	i8 v13431 = ((i8)v13429)<<v13430;
	i8 v13432 = (0U+v13426)+v13431;
	i2 v13433 = *(i2*)(intptr_t)v13432;
	i8 v13434 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v13434 = v13433;

c01_08a1:;

c01_0899:;

c01_0898:;

c01_0894:;

	i8 v13435 = (i8)(intptr_t)(ws+1576);
	i8 v13436 = *(i8*)(intptr_t)v13435;
	i8 v13437 = (0U+v13436)+(i8)(+16);
	i8 v13438 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v13438 = v13437;

	i8 v13439 = (i8)(intptr_t)(ws+3300);
	i2 v13440 = *(i2*)(intptr_t)v13439;
	i8 v13441 = (i8)(intptr_t)(ws+1576);
	i8 v13442 = *(i8*)(intptr_t)v13441;
	*(i2*)(intptr_t)v13442 = v13440;

	i8 v13443 = (i8)(intptr_t)(ws+3385);
	i1 v13444 = *(i1*)(intptr_t)v13443;
	i8 v13445 = (i8)(intptr_t)(ws+1576);
	i8 v13446 = *(i8*)(intptr_t)v13445;
	i8 v13447 = (0U+v13446)+(i8)(+2);
	*(i1*)(intptr_t)v13447 = v13444;

}
	void f307_yy_pop_all_parser_stack(void);

// yy_parse_failed workspace at ws+3296 length ws+0
void f444_yy_parse_failed(void) {

	i8 v13448 = (i8)(intptr_t)(f307_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v13448)();

}
	void f75_StartError(void);
const i1 c01_s01a5[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// yy_syntax_error workspace at ws+3296 length ws+16
void f445_yy_syntax_error(void) {

	i8 v13449 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v13449)();

	i8 v13450 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+3728) = v13450;
	i8 v13451 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v13451)();

	i8 v13452 = (i8)(intptr_t)((i1*)f2___main_s06ec);
	i8 v13453 = (i8)(intptr_t)(ws+3296);
	i1 v13454 = *(i1*)(intptr_t)v13453;
	i8 v13455 = v13454;
	i1 v13456 = (i1)+3;
	i8 v13457 = ((i8)v13455)<<v13456;
	i8 v13458 = (0U+v13452)+v13457;
	i8 v13459 = *(i8*)(intptr_t)v13458;
	*(i8*)(intptr_t)(ws+3728) = v13459;
	i8 v13460 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v13460)();

	i8 v13461 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v13461)();

}

// yy_accept workspace at ws+3296 length ws+0
void f446_yy_accept(void) {

}

// ParserInit workspace at ws+3272 length ws+0
void f447_ParserInit(void) {

	i1 v13462 = (i1)-1;
	i8 v13463 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v13463 = v13462;

	i8 v13464 = (i8)(intptr_t)(ws+1584);
	i8 v13465 = (i8)+16;
	i8 v13466 = (0U+v13465)*(i8)(+0);
	i8 v13467 = (0U+v13464)+v13466;
	i8 v13468 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v13468 = v13467;

	i2 v13469 = (i2)+0;
	i8 v13470 = (i8)(intptr_t)(ws+1584);
	i8 v13471 = (i8)+16;
	i8 v13472 = (0U+v13471)*(i8)(+0);
	i8 v13473 = (0U+v13470)+v13472;
	*(i2*)(intptr_t)v13473 = v13469;

	i1 v13474 = (i1)+0;
	i8 v13475 = (i8)(intptr_t)(ws+1584);
	i8 v13476 = (i8)+16;
	i8 v13477 = (0U+v13476)*(i8)(+0);
	i8 v13478 = (0U+v13475)+v13477;
	i8 v13479 = (0U+v13478)+(i8)(+2);
	*(i1*)(intptr_t)v13479 = v13474;

}
	void f306_yy_pop_parser_stack(void);

// ParserDeinit workspace at ws+3272 length ws+0
void f448_ParserDeinit(void) {

c01_08a4:;

	i8 v13480 = (i8)(intptr_t)(ws+1576);
	i8 v13481 = *(i8*)(intptr_t)v13480;
	i8 v13482 = (i8)(intptr_t)(ws+1584);
	i8 v13483 = (i8)+16;
	i8 v13484 = (0U+v13483)*(i8)(+0);
	i8 v13485 = (0U+v13482)+v13484;
	if (v13481==v13485) goto c01_08a9; else goto c01_08a8;

c01_08a8:;

	i8 v13486 = (i8)(intptr_t)(f306_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v13486)();

	goto c01_08a4;

c01_08a9:;

}
	void f311_yy_reduce(void);
	void f308_yy_stack_overflow(void);
	void f310_CopyMinor(void);
	void f446_yy_accept(void);
	void f445_yy_syntax_error(void);
	void f304_yy_destructor(void);
	void f444_yy_parse_failed(void);

// ParserFeedToken workspace at ws+3272 length ws+22
void f449_ParserFeedToken(void) {

	i8 v13487 = (i8)(intptr_t)(ws+1576);
	i8 v13488 = *(i8*)(intptr_t)v13487;
	i2 v13489 = *(i2*)(intptr_t)v13488;
	i8 v13490 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v13490 = v13489;

c01_08aa:;

	i2 v13491 = (i2)+220;
	i8 v13492 = (i8)(intptr_t)(ws+3288);
	i2 v13493 = *(i2*)(intptr_t)v13492;
	if (v13491<v13493) goto c01_08b0; else goto c01_08af;

c01_08af:;

	i8 v13494 = (i8)(intptr_t)((i1*)f2___main_s06e9);
	i8 v13495 = (i8)(intptr_t)(ws+3288);
	i2 v13496 = *(i2*)(intptr_t)v13495;
	i1 v13497 = v13496;
	i8 v13498 = v13497;
	i1 v13499 = (i1)+1;
	i8 v13500 = ((i8)v13498)<<v13499;
	i8 v13501 = (0U+v13494)+v13500;
	i2 v13502 = *(i2*)(intptr_t)v13501;
	i8 v13503 = (i8)(intptr_t)(ws+3272);
	i1 v13504 = *(i1*)(intptr_t)v13503;
	i2 v13505 = v13504;
	i2 v13506 = (0U+v13502)+v13505;
	i8 v13507 = (i8)(intptr_t)(ws+3290);
	*(i2*)(intptr_t)v13507 = v13506;

	i8 v13508 = (i8)(intptr_t)((i1*)f2___main_s06e8);
	i8 v13509 = (i8)(intptr_t)(ws+3290);
	i2 v13510 = *(i2*)(intptr_t)v13509;
	i8 v13511 = v13510;
	i8 v13512 = (0U+v13508)+v13511;
	i1 v13513 = *(i1*)(intptr_t)v13512;
	i8 v13514 = (i8)(intptr_t)(ws+3272);
	i1 v13515 = *(i1*)(intptr_t)v13514;
	if (v13513==v13515) goto c01_08b5; else goto c01_08b4;

c01_08b4:;

	i8 v13516 = (i8)(intptr_t)((i1*)f2___main_s06eb);
	i8 v13517 = (i8)(intptr_t)(ws+3288);
	i2 v13518 = *(i2*)(intptr_t)v13517;
	i1 v13519 = v13518;
	i8 v13520 = v13519;
	i1 v13521 = (i1)+1;
	i8 v13522 = ((i8)v13520)<<v13521;
	i8 v13523 = (0U+v13516)+v13522;
	i2 v13524 = *(i2*)(intptr_t)v13523;
	i8 v13525 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v13525 = v13524;

	goto c01_08b1;

c01_08b5:;

	i8 v13526 = (i8)(intptr_t)((i1*)f2___main_s06e7);
	i8 v13527 = (i8)(intptr_t)(ws+3290);
	i2 v13528 = *(i2*)(intptr_t)v13527;
	i8 v13529 = v13528;
	i1 v13530 = (i1)+1;
	i8 v13531 = ((i8)v13529)<<v13530;
	i8 v13532 = (0U+v13526)+v13531;
	i2 v13533 = *(i2*)(intptr_t)v13532;
	i8 v13534 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v13534 = v13533;

c01_08b1:;

c01_08b0:;

c01_08ac:;

	i8 v13535 = (i8)(intptr_t)(ws+3288);
	i2 v13536 = *(i2*)(intptr_t)v13535;
	i2 v13537 = (i2)+456;
	if (v13536<v13537) goto c01_08ba; else goto c01_08b9;

c01_08b9:;

	i8 v13538 = (i8)(intptr_t)(ws+3288);
	i2 v13539 = *(i2*)(intptr_t)v13538;
	i2 v13540 = (0U+v13539)+(i2)(-456);
	*(i2*)(intptr_t)(ws+3296) = v13540;
	i8 v13541 = (i8)(intptr_t)(ws+3272);
	i1 v13542 = *(i1*)(intptr_t)v13541;
	*(i1*)(intptr_t)(ws+3298) = v13542;
	i8 v13543 = (i8)(intptr_t)(f311_yy_reduce);

	((void(*)(void))(intptr_t)v13543)();

	i2 v13544 = *(i2*)(intptr_t)(ws+3300);
	i8 v13545 = (i8)(intptr_t)(ws+3292);
	*(i2*)(intptr_t)v13545 = v13544;

	i8 v13546 = (i8)(intptr_t)(ws+3292);
	i2 v13547 = *(i2*)(intptr_t)v13546;
	i8 v13548 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v13548 = v13547;

	goto c01_08b6;

c01_08ba:;

	i2 v13549 = (i2)+452;
	i8 v13550 = (i8)(intptr_t)(ws+3288);
	i2 v13551 = *(i2*)(intptr_t)v13550;
	if (v13549<v13551) goto c01_08be; else goto c01_08bd;

c01_08bd:;

	i8 v13552 = (i8)(intptr_t)(ws+1576);
	i8 v13553 = *(i8*)(intptr_t)v13552;
	i8 v13554 = (i8)(intptr_t)(ws+1584);
	i8 v13555 = (i8)+16;
	i8 v13556 = (0U+v13555)*(i8)(+100);
	i8 v13557 = (0U+v13554)+v13556;
	if (v13553==v13557) goto c01_08c2; else goto c01_08c3;

c01_08c2:;

	i8 v13558 = (i8)(intptr_t)(f308_yy_stack_overflow);

	((void(*)(void))(intptr_t)v13558)();

	return;

c01_08c3:;

c01_08bf:;

	i8 v13559 = (i8)(intptr_t)(ws+1576);
	i8 v13560 = *(i8*)(intptr_t)v13559;
	i8 v13561 = (0U+v13560)+(i8)(+16);
	i8 v13562 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v13562 = v13561;

	i2 v13563 = (i2)+220;
	i8 v13564 = (i8)(intptr_t)(ws+3288);
	i2 v13565 = *(i2*)(intptr_t)v13564;
	if (v13563<v13565) goto c01_08c7; else goto c01_08c8;

c01_08c7:;

	i8 v13566 = (i8)(intptr_t)(ws+3288);
	i2 v13567 = *(i2*)(intptr_t)v13566;
	i2 v13568 = (0U+v13567)+(i2)(+144);
	i8 v13569 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v13569 = v13568;

c01_08c8:;

c01_08c4:;

	i8 v13570 = (i8)(intptr_t)(ws+3288);
	i2 v13571 = *(i2*)(intptr_t)v13570;
	i8 v13572 = (i8)(intptr_t)(ws+1576);
	i8 v13573 = *(i8*)(intptr_t)v13572;
	*(i2*)(intptr_t)v13573 = v13571;

	i8 v13574 = (i8)(intptr_t)(ws+3272);
	i1 v13575 = *(i1*)(intptr_t)v13574;
	i8 v13576 = (i8)(intptr_t)(ws+1576);
	i8 v13577 = *(i8*)(intptr_t)v13576;
	i8 v13578 = (0U+v13577)+(i8)(+2);
	*(i1*)(intptr_t)v13578 = v13575;

	i8 v13579 = (i8)(intptr_t)(ws+3280);
	i8 v13580 = *(i8*)(intptr_t)v13579;
	*(i8*)(intptr_t)(ws+3392) = v13580;
	i8 v13581 = (i8)(intptr_t)(ws+1576);
	i8 v13582 = *(i8*)(intptr_t)v13581;
	i8 v13583 = (0U+v13582)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3400) = v13583;
	i8 v13584 = (i8)(intptr_t)(f310_CopyMinor);

	((void(*)(void))(intptr_t)v13584)();

	i8 v13585 = (i8)(intptr_t)(ws+3200);
	i1 v13586 = *(i1*)(intptr_t)v13585;
	i1 v13587 = (i1)+0;
	if ((s1)v13586<(s1)v13587) goto c01_08cd; else goto c01_08cc;

c01_08cc:;

	i8 v13588 = (i8)(intptr_t)(ws+3200);
	i1 v13589 = *(i1*)(intptr_t)v13588;
	i1 v13590 = (0U+v13589)+(i1)(-1);
	i8 v13591 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v13591 = v13590;

c01_08cd:;

c01_08c9:;

	goto c01_08ab;

c01_08be:;

	i8 v13592 = (i8)(intptr_t)(ws+3288);
	i2 v13593 = *(i2*)(intptr_t)v13592;
	i2 v13594 = (i2)+454;
	if (v13593==v13594) goto c01_08d0; else goto c01_08d1;

c01_08d0:;

	i8 v13595 = (i8)(intptr_t)(ws+1576);
	i8 v13596 = *(i8*)(intptr_t)v13595;
	i8 v13597 = (0U+v13596)+(i8)(-16);
	i8 v13598 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v13598 = v13597;

	i8 v13599 = (i8)(intptr_t)(f446_yy_accept);

	((void(*)(void))(intptr_t)v13599)();

	goto c01_08ab;

c01_08d1:;

	i1 v13600 = (i1)+0;
	i8 v13601 = (i8)(intptr_t)(ws+3200);
	i1 v13602 = *(i1*)(intptr_t)v13601;
	if ((s1)v13600<(s1)v13602) goto c01_08d6; else goto c01_08d5;

c01_08d5:;

	i8 v13603 = (i8)(intptr_t)(ws+3272);
	i1 v13604 = *(i1*)(intptr_t)v13603;
	*(i1*)(intptr_t)(ws+3296) = v13604;
	i8 v13605 = (i8)(intptr_t)(ws+3280);
	i8 v13606 = *(i8*)(intptr_t)v13605;
	*(i8*)(intptr_t)(ws+3304) = v13606;
	i8 v13607 = (i8)(intptr_t)(f445_yy_syntax_error);

	((void(*)(void))(intptr_t)v13607)();

c01_08d6:;

c01_08d2:;

	i1 v13608 = (i1)+3;
	i8 v13609 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v13609 = v13608;

	i8 v13610 = (i8)(intptr_t)(ws+3272);
	i1 v13611 = *(i1*)(intptr_t)v13610;
	*(i1*)(intptr_t)(ws+3504) = v13611;
	i8 v13612 = (i8)(intptr_t)(ws+3280);
	i8 v13613 = *(i8*)(intptr_t)v13612;
	*(i8*)(intptr_t)(ws+3512) = v13613;
	i8 v13614 = (i8)(intptr_t)(f304_yy_destructor);

	((void(*)(void))(intptr_t)v13614)();

	i8 v13615 = (i8)(intptr_t)(ws+3272);
	i1 v13616 = *(i1*)(intptr_t)v13615;
	i1 v13617 = (i1)+0;
	if (v13616==v13617) goto c01_08da; else goto c01_08db;

c01_08da:;

	i8 v13618 = (i8)(intptr_t)(f444_yy_parse_failed);

	((void(*)(void))(intptr_t)v13618)();

	i1 v13619 = (i1)-1;
	i8 v13620 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v13620 = v13619;

c01_08db:;

c01_08d7:;

	goto c01_08ab;

c01_08b6:;

	i8 v13621 = (i8)(intptr_t)(ws+1576);
	i8 v13622 = *(i8*)(intptr_t)v13621;
	i8 v13623 = (i8)(intptr_t)(ws+1584);
	i8 v13624 = (i8)+16;
	i8 v13625 = (0U+v13624)*(i8)(+0);
	i8 v13626 = (0U+v13623)+v13625;
	if (v13622==v13626) goto c01_08df; else goto c01_08e0;

c01_08df:;

	goto c01_08ab;

c01_08e0:;

c01_08dc:;

	goto c01_08aa;

c01_08ab:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01a6[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3272 length ws+8
void f450_PrintFreeMemory(void) {

	i8 v13627 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v13627)();

	i8 v13628 = *(i8*)(intptr_t)(ws+3280);
	i8 v13629 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v13629 = v13628;

	i8 v13630 = (i8)(intptr_t)(ws+3272);
	i8 v13631 = *(i8*)(intptr_t)v13630;
	i1 v13632 = (i1)+10;
	i8 v13633 = ((i8)v13631)>>v13632;
	i2 v13634 = v13633;
	*(i2*)(intptr_t)(ws+3688) = v13634;
	i8 v13635 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v13635)();

	i8 v13636 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+3728) = v13636;
	i8 v13637 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v13637)();

}
const i1 c01_s01a7[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x66,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+3288 length ws+0
void f451_SyntaxError(void) {

	i8 v13638 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+3728) = v13638;
	i8 v13639 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v13639)();

	i8 v13640 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v13640)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f78_LexerAddIncludePath(void);
	void f451_SyntaxError(void);
	void f451_SyntaxError(void);
	void f451_SyntaxError(void);

// ParseArguments workspace at ws+3272 length ws+16
void f452_ParseArguments(void) {

	i8 v13641 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v13641)();

c01_08e1:;

	i8 v13642 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v13642)();

	i8 v13643 = *(i8*)(intptr_t)(ws+3288);
	i8 v13644 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v13644 = v13643;

	i8 v13645 = (i8)(intptr_t)(ws+3272);
	i8 v13646 = *(i8*)(intptr_t)v13645;
	i8 v13647 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v13647 = v13646;

	i8 v13648 = (i8)(intptr_t)(ws+3280);
	i8 v13649 = *(i8*)(intptr_t)v13648;
	i8 v13650 = (i8)+0;
	if (v13649==v13650) goto c01_08e6; else goto c01_08e7;

c01_08e6:;

	goto c01_08e2;

c01_08e7:;

c01_08e3:;

	i8 v13651 = (i8)(intptr_t)(ws+3280);
	i8 v13652 = *(i8*)(intptr_t)v13651;
	i1 v13653 = *(i1*)(intptr_t)v13652;
	i1 v13654 = (i1)+45;
	if (v13653==v13654) goto c01_08eb; else goto c01_08ec;

c01_08eb:;

	i8 v13655 = (i8)(intptr_t)(ws+3280);
	i8 v13656 = *(i8*)(intptr_t)v13655;
	i8 v13657 = (0U+v13656)+(i8)(+1);
	i8 v13658 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v13658 = v13657;

	i8 v13659 = (i8)(intptr_t)(ws+3280);
	i8 v13660 = *(i8*)(intptr_t)v13659;
	i1 v13661 = *(i1*)(intptr_t)v13660;
	i1 v13662 = (i1)+73;
	if (v13661==v13662) goto c01_08f0; else goto c01_08f1;

c01_08f0:;

	i8 v13663 = (i8)(intptr_t)(ws+3280);
	i8 v13664 = *(i8*)(intptr_t)v13663;
	i8 v13665 = (0U+v13664)+(i8)(+1);
	i8 v13666 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v13666 = v13665;

	i8 v13667 = (i8)(intptr_t)(ws+3280);
	i8 v13668 = *(i8*)(intptr_t)v13667;
	*(i8*)(intptr_t)(ws+3288) = v13668;
	i8 v13669 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v13669)();

	goto c01_08ed;

c01_08f1:;

	i8 v13670 = (i8)(intptr_t)(f451_SyntaxError);

	((void(*)(void))(intptr_t)v13670)();

c01_08ed:;

	goto c01_08e8;

c01_08ec:;

	i8 v13671 = (i8)(intptr_t)(ws+32);
	i8 v13672 = *(i8*)(intptr_t)v13671;
	i8 v13673 = (i8)+0;
	if (v13672==v13673) goto c01_08f5; else goto c01_08f6;

c01_08f5:;

	i8 v13674 = (i8)(intptr_t)(ws+3280);
	i8 v13675 = *(i8*)(intptr_t)v13674;
	i8 v13676 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v13676 = v13675;

	goto c01_08f2;

c01_08f6:;

	i8 v13677 = (i8)(intptr_t)(ws+40);
	i8 v13678 = *(i8*)(intptr_t)v13677;
	i8 v13679 = (i8)+0;
	if (v13678==v13679) goto c01_08f9; else goto c01_08fa;

c01_08f9:;

	i8 v13680 = (i8)(intptr_t)(ws+3280);
	i8 v13681 = *(i8*)(intptr_t)v13680;
	i8 v13682 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v13682 = v13681;

	goto c01_08f2;

c01_08fa:;

	i8 v13683 = (i8)(intptr_t)(f451_SyntaxError);

	((void(*)(void))(intptr_t)v13683)();

c01_08f2:;

c01_08e8:;

	goto c01_08e1;

c01_08e2:;

	i8 v13684 = (i8)(intptr_t)(ws+32);
	i8 v13685 = *(i8*)(intptr_t)v13684;
	i8 v13686 = (i8)+0;
	if (v13685==v13686) goto c01_0900; else goto c01_0902;

c01_0902:;

	i8 v13687 = (i8)(intptr_t)(ws+40);
	i8 v13688 = *(i8*)(intptr_t)v13687;
	i8 v13689 = (i8)+0;
	if (v13688==v13689) goto c01_0900; else goto c01_0901;

c01_0900:;

	i8 v13690 = (i8)(intptr_t)(f451_SyntaxError);

	((void(*)(void))(intptr_t)v13690)();

c01_0901:;

c01_08fb:;

}
const i1 c01_s01a8[] = { 0x43,0x4f,0x57,0x46,0x45,0x3a,0x20,0 };
	void f11_print(void);
	void f450_PrintFreeMemory(void);
	void f452_ParseArguments(void);
const i1 c01_s01a9[] = { 0 };
	void f78_LexerAddIncludePath(void);
	void f82_LexerIncludeFile(void);
	void f268_CreateMainSubroutine(void);
	void f242_ArchInitTypes(void);
	void f198_EmitterOpenfile(void);
	void f200_EmitterDeclareSubroutine(void);
	void f152_MidStartfile(void);
	void f259_Generate(void);
	void f124_MidStartsub(void);
	void f259_Generate(void);
	void f447_ParserInit(void);
	void f83_LexerReadToken(void);
	void f73_InternalStrDup(void);
	void f73_InternalStrDup(void);
	void f449_ParserFeedToken(void);
	void f448_ParserDeinit(void);
	void f125_MidEndsub(void);
	void f259_Generate(void);
	void f269_ReportWorkspaces(void);
	void f107_MidEndfile(void);
	void f259_Generate(void);
	void f199_EmitterClosefile(void);
const i1 c01_s01aa[] = { 0x64,0x6f,0x6e,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f450_PrintFreeMemory(void);

// __main workspace at ws+0 length ws+3272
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
	i8 v1453 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1453 = v1452;

	i2 v1454 = (i2)+1;
	i8 v1455 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1455 = v1454;

	i8 v1456 = (i8)+0;
	i8 v1457 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v1457 = v1456;

	i8 v1458 = (i8)(intptr_t)(ws+104);
	i8 v1459 = (i8)+8;
	i8 v1460 = (0U+v1459)*(i8)(+0);
	i8 v1461 = (0U+v1458)+v1460;
	i8 v1462 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v1462 = v1461;




	i8 v1587 = (i8)+0;
	i8 v1588 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1588 = v1587;



	i8 v1620 = (i8)+0;
	i8 v1621 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1621 = v1620;




	i8 v1707 = (i8)+0;
	i8 v1708 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1708 = v1707;

	i8 v1709 = (i8)+0;
	i8 v1710 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1710 = v1709;

	i1 v1711 = (i1)+0;
	i8 v1712 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1712 = v1711;

	i1 v1713 = (i1)+0;
	i8 v1714 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v1714 = v1713;








	i1 v1762 = (i1)+0;
	i8 v1763 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1763 = v1762;








































































	i8 v3827 = (i8)+0;
	i8 v3828 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3828 = v3827;



































































































	i1 v6380 = (i1)+0;
	i8 v6381 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6381 = v6380;






































































	i8 v13691 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+3728) = v13691;
	i8 v13692 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v13692)();

	i8 v13693 = (i8)(intptr_t)(f450_PrintFreeMemory);

	((void(*)(void))(intptr_t)v13693)();

	i8 v13694 = (i8)(intptr_t)(f452_ParseArguments);

	((void(*)(void))(intptr_t)v13694)();

	i8 v13695 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+3288) = v13695;
	i8 v13696 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v13696)();

	i8 v13697 = (i8)(intptr_t)(ws+32);
	i8 v13698 = *(i8*)(intptr_t)v13697;
	*(i8*)(intptr_t)(ws+3296) = v13698;
	i8 v13699 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v13699)();

	i8 v13700 = (i8)(intptr_t)(f268_CreateMainSubroutine);

	((void(*)(void))(intptr_t)v13700)();

	i8 v13701 = (i8)(intptr_t)(f242_ArchInitTypes);

	((void(*)(void))(intptr_t)v13701)();

	i8 v13702 = (i8)(intptr_t)(ws+40);
	i8 v13703 = *(i8*)(intptr_t)v13702;
	*(i8*)(intptr_t)(ws+3272) = v13703;
	i8 v13704 = (i8)(intptr_t)(f198_EmitterOpenfile);

	((void(*)(void))(intptr_t)v13704)();

	i8 v13705 = (i8)(intptr_t)(ws+48);
	i8 v13706 = *(i8*)(intptr_t)v13705;
	*(i8*)(intptr_t)(ws+3424) = v13706;
	i8 v13707 = (i8)(intptr_t)(f200_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v13707)();

	i8 v13708 = (i8)(intptr_t)(f152_MidStartfile);

	((void(*)(void))(intptr_t)v13708)();

	i8 v13709 = *(i8*)(intptr_t)(ws+3272);
	i8 v13710 = (i8)(intptr_t)(ws+3208);
	*(i8*)(intptr_t)v13710 = v13709;

	i8 v13711 = (i8)(intptr_t)(ws+3208);
	i8 v13712 = *(i8*)(intptr_t)v13711;
	*(i8*)(intptr_t)(ws+3496) = v13712;
	i8 v13713 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13713)();

	i8 v13714 = (i8)(intptr_t)(ws+48);
	i8 v13715 = *(i8*)(intptr_t)v13714;
	*(i8*)(intptr_t)(ws+3416) = v13715;
	i8 v13716 = (i8)(intptr_t)(f124_MidStartsub);

	((void(*)(void))(intptr_t)v13716)();

	i8 v13717 = *(i8*)(intptr_t)(ws+3424);
	i8 v13718 = (i8)(intptr_t)(ws+3216);
	*(i8*)(intptr_t)v13718 = v13717;

	i8 v13719 = (i8)(intptr_t)(ws+3216);
	i8 v13720 = *(i8*)(intptr_t)v13719;
	*(i8*)(intptr_t)(ws+3496) = v13720;
	i8 v13721 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13721)();

	i8 v13722 = (i8)(intptr_t)(f447_ParserInit);

	((void(*)(void))(intptr_t)v13722)();

c01_0903:;

	i8 v13723 = (i8)(intptr_t)(f83_LexerReadToken);

	((void(*)(void))(intptr_t)v13723)();

	i1 v13724 = *(i1*)(intptr_t)(ws+3272);
	i8 v13725 = (i8)(intptr_t)(ws+3224);
	*(i1*)(intptr_t)v13725 = v13724;

	i8 v13726 = (i8)(intptr_t)(ws+3224);
	i1 v13727 = *(i1*)(intptr_t)v13726;
	i8 v13728 = (i8)(intptr_t)(ws+3225);
	*(i1*)(intptr_t)v13728 = v13727;

	i8 v13729 = (i8)(intptr_t)(ws+3225);
	i1 v13730 = *(i1*)(intptr_t)v13729;

	if (v13730 != +34) goto c01_0906;

	i8 v13731 = (i8)(intptr_t)(ws+404);
	i4 v13732 = *(i4*)(intptr_t)v13731;
	i8 v13733 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v13733 = v13732;

	goto c01_0905;

c01_0906:;

	if (v13730 != +33) goto c01_0907;

	i8 v13734 = (i8)(intptr_t)(ws+273);
	i8 v13735 = (i8)+1;
	i8 v13736 = (0U+v13735)*(i8)(+0);
	i8 v13737 = (0U+v13734)+v13736;
	*(i8*)(intptr_t)(ws+3472) = v13737;
	i8 v13738 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v13738)();

	i8 v13739 = *(i8*)(intptr_t)(ws+3480);
	i8 v13740 = (i8)(intptr_t)(ws+3240);
	*(i8*)(intptr_t)v13740 = v13739;

	i8 v13741 = (i8)(intptr_t)(ws+3240);
	i8 v13742 = *(i8*)(intptr_t)v13741;
	i8 v13743 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v13743 = v13742;

	goto c01_0905;

c01_0907:;

	if (v13730 != +41) goto c01_0908;

	i8 v13744 = (i8)(intptr_t)(ws+273);
	i8 v13745 = (i8)+1;
	i8 v13746 = (0U+v13745)*(i8)(+0);
	i8 v13747 = (0U+v13744)+v13746;
	*(i8*)(intptr_t)(ws+3472) = v13747;
	i8 v13748 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v13748)();

	i8 v13749 = *(i8*)(intptr_t)(ws+3480);
	i8 v13750 = (i8)(intptr_t)(ws+3248);
	*(i8*)(intptr_t)v13750 = v13749;

	i8 v13751 = (i8)(intptr_t)(ws+3248);
	i8 v13752 = *(i8*)(intptr_t)v13751;
	i8 v13753 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v13753 = v13752;

	goto c01_0905;

c01_0908:;

	i4 v13754 = (i4)+0;
	i8 v13755 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v13755 = v13754;

c01_0905:;


	i8 v13756 = (i8)(intptr_t)(ws+3225);
	i1 v13757 = *(i1*)(intptr_t)v13756;
	*(i1*)(intptr_t)(ws+3272) = v13757;
	i8 v13758 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)(ws+3280) = v13758;
	i8 v13759 = (i8)(intptr_t)(f449_ParserFeedToken);

	((void(*)(void))(intptr_t)v13759)();

	i8 v13760 = (i8)(intptr_t)(ws+3225);
	i1 v13761 = *(i1*)(intptr_t)v13760;
	i1 v13762 = (i1)+0;
	if (v13761==v13762) goto c01_090c; else goto c01_090d;

c01_090c:;

	goto c01_0904;

c01_090d:;

c01_0909:;

	goto c01_0903;

c01_0904:;

	i8 v13763 = (i8)(intptr_t)(f448_ParserDeinit);

	((void(*)(void))(intptr_t)v13763)();

	i8 v13764 = (i8)(intptr_t)(ws+48);
	i8 v13765 = *(i8*)(intptr_t)v13764;
	*(i8*)(intptr_t)(ws+3416) = v13765;
	i8 v13766 = (i8)(intptr_t)(f125_MidEndsub);

	((void(*)(void))(intptr_t)v13766)();

	i8 v13767 = *(i8*)(intptr_t)(ws+3424);
	i8 v13768 = (i8)(intptr_t)(ws+3256);
	*(i8*)(intptr_t)v13768 = v13767;

	i8 v13769 = (i8)(intptr_t)(ws+3256);
	i8 v13770 = *(i8*)(intptr_t)v13769;
	*(i8*)(intptr_t)(ws+3496) = v13770;
	i8 v13771 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13771)();

	i8 v13772 = (i8)(intptr_t)(ws+48);
	i8 v13773 = *(i8*)(intptr_t)v13772;
	*(i8*)(intptr_t)(ws+3416) = v13773;
	i8 v13774 = (i8)(intptr_t)(f269_ReportWorkspaces);

	((void(*)(void))(intptr_t)v13774)();

	i8 v13775 = (i8)(intptr_t)(f107_MidEndfile);

	((void(*)(void))(intptr_t)v13775)();

	i8 v13776 = *(i8*)(intptr_t)(ws+3272);
	i8 v13777 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v13777 = v13776;

	i8 v13778 = (i8)(intptr_t)(ws+3264);
	i8 v13779 = *(i8*)(intptr_t)v13778;
	*(i8*)(intptr_t)(ws+3496) = v13779;
	i8 v13780 = (i8)(intptr_t)(f259_Generate);

	((void(*)(void))(intptr_t)v13780)();

	i8 v13781 = (i8)(intptr_t)(f199_EmitterClosefile);

	((void(*)(void))(intptr_t)v13781)();

	i8 v13782 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+3728) = v13782;
	i8 v13783 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v13783)();

	i8 v13784 = (i8)(intptr_t)(f450_PrintFreeMemory);

	((void(*)(void))(intptr_t)v13784)();

}
void cmain(void) {
	f2___main();
}
