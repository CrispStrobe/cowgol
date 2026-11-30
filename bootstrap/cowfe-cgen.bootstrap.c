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

// print_char workspace at ws+3760 length ws+1
void f8_print_char(void) {


	
putchar( 
*(i1*)(intptr_t)(ws+3760) 
); 



}
	void f8_print_char(void);

// print workspace at ws+3744 length ws+9
void f11_print(void) {

c01_0001:;

	i8 v18 = (i8)(intptr_t)(ws+3744);
	i8 v19 = *(i8*)(intptr_t)v18;
	i1 v20 = *(i1*)(intptr_t)v19;
	i8 v21 = (i8)(intptr_t)(ws+3752);
	*(i1*)(intptr_t)v21 = v20;

	i8 v22 = (i8)(intptr_t)(ws+3752);
	i1 v23 = *(i1*)(intptr_t)v22;
	i1 v24 = (i1)+0;
	if (v23==v24) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v25 = (i8)(intptr_t)(ws+3752);
	i1 v26 = *(i1*)(intptr_t)v25;
	*(i1*)(intptr_t)(ws+3760) = v26;
	i8 v27 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v27)();

	i8 v28 = (i8)(intptr_t)(ws+3744);
	i8 v29 = *(i8*)(intptr_t)v28;
	i8 v30 = (0U+v29)+(i8)(+1);
	i8 v31 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v31 = v30;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+3704 length ws+0
void f12_print_nl(void) {

	i1 v32 = (i1)+10;
	*(i1*)(intptr_t)(ws+3760) = v32;
	i8 v33 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v33)();

}

// UIToA workspace at ws+3744 length ws+49
void f13_UIToA(void) {

	i8 v34 = (i8)(intptr_t)(ws+3752);
	i8 v35 = *(i8*)(intptr_t)v34;
	i8 v36 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v36 = v35;

c01_0008:;

	i8 v37 = (i8)(intptr_t)(ws+3744);
	i4 v38 = *(i4*)(intptr_t)v37;
	i8 v39 = (i8)(intptr_t)(ws+3748);
	i1 v40 = *(i1*)(intptr_t)v39;
	i4 v41 = v40;
	i4 v42 = (0U+v38)%v41;
	i1 v43 = v42;
	i8 v44 = (i8)(intptr_t)(ws+3768);
	*(i1*)(intptr_t)v44 = v43;

	i8 v45 = (i8)(intptr_t)(ws+3744);
	i4 v46 = *(i4*)(intptr_t)v45;
	i8 v47 = (i8)(intptr_t)(ws+3748);
	i1 v48 = *(i1*)(intptr_t)v47;
	i4 v49 = v48;
	i4 v50 = (0U+v46)/v49;
	i8 v51 = (i8)(intptr_t)(ws+3744);
	*(i4*)(intptr_t)v51 = v50;

	i8 v52 = (i8)(intptr_t)(ws+3768);
	i1 v53 = *(i1*)(intptr_t)v52;
	i1 v54 = (i1)+10;
	if (v53<v54) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v55 = (i8)(intptr_t)(ws+3768);
	i1 v56 = *(i1*)(intptr_t)v55;
	i1 v57 = (0U+v56)+(i1)(+48);
	i8 v58 = (i8)(intptr_t)(ws+3760);
	i8 v59 = *(i8*)(intptr_t)v58;
	*(i1*)(intptr_t)v59 = v57;

	goto c01_000a;

c01_000e:;

	i8 v60 = (i8)(intptr_t)(ws+3768);
	i1 v61 = *(i1*)(intptr_t)v60;
	i1 v62 = (0U+v61)+(i1)(+87);
	i8 v63 = (i8)(intptr_t)(ws+3760);
	i8 v64 = *(i8*)(intptr_t)v63;
	*(i1*)(intptr_t)v64 = v62;

c01_000a:;

	i8 v65 = (i8)(intptr_t)(ws+3760);
	i8 v66 = *(i8*)(intptr_t)v65;
	i8 v67 = (0U+v66)+(i8)(+1);
	i8 v68 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v68 = v67;

	i8 v69 = (i8)(intptr_t)(ws+3744);
	i4 v70 = *(i4*)(intptr_t)v69;
	i4 v71 = (i4)+0;
	if (v70==v71) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v72 = (i8)(intptr_t)(ws+3752);
	i8 v73 = *(i8*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+3776);
	*(i8*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+3760);
	i8 v76 = *(i8*)(intptr_t)v75;
	i8 v77 = (0U+v76)+(i8)(-1);
	i8 v78 = (i8)(intptr_t)(ws+3784);
	*(i8*)(intptr_t)v78 = v77;

c01_0014:;

	i8 v79 = (i8)(intptr_t)(ws+3776);
	i8 v80 = *(i8*)(intptr_t)v79;
	i8 v81 = (i8)(intptr_t)(ws+3784);
	i8 v82 = *(i8*)(intptr_t)v81;
	if (v80<v82) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v83 = (i8)(intptr_t)(ws+3776);
	i8 v84 = *(i8*)(intptr_t)v83;
	i1 v85 = *(i1*)(intptr_t)v84;
	i8 v86 = (i8)(intptr_t)(ws+3792);
	*(i1*)(intptr_t)v86 = v85;

	i8 v87 = (i8)(intptr_t)(ws+3784);
	i8 v88 = *(i8*)(intptr_t)v87;
	i1 v89 = *(i1*)(intptr_t)v88;
	i8 v90 = (i8)(intptr_t)(ws+3776);
	i8 v91 = *(i8*)(intptr_t)v90;
	*(i1*)(intptr_t)v91 = v89;

	i8 v92 = (i8)(intptr_t)(ws+3792);
	i1 v93 = *(i1*)(intptr_t)v92;
	i8 v94 = (i8)(intptr_t)(ws+3784);
	i8 v95 = *(i8*)(intptr_t)v94;
	*(i1*)(intptr_t)v95 = v93;

	i8 v96 = (i8)(intptr_t)(ws+3776);
	i8 v97 = *(i8*)(intptr_t)v96;
	i8 v98 = (0U+v97)+(i8)(+1);
	i8 v99 = (i8)(intptr_t)(ws+3776);
	*(i8*)(intptr_t)v99 = v98;

	i8 v100 = (i8)(intptr_t)(ws+3784);
	i8 v101 = *(i8*)(intptr_t)v100;
	i8 v102 = (0U+v101)+(i8)(-1);
	i8 v103 = (i8)(intptr_t)(ws+3784);
	*(i8*)(intptr_t)v103 = v102;

	goto c01_0014;

c01_0019:;

	i1 v104 = (i1)+0;
	i8 v105 = (i8)(intptr_t)(ws+3760);
	i8 v106 = *(i8*)(intptr_t)v105;
	*(i1*)(intptr_t)v106 = v104;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+3712 length ws+32
void f15_print_i32(void) {

	i8 v133 = (i8)(intptr_t)(ws+3712);
	i4 v134 = *(i4*)(intptr_t)v133;
	*(i4*)(intptr_t)(ws+3744) = v134;
	i1 v135 = (i1)+10;
	*(i1*)(intptr_t)(ws+3748) = v135;
	i8 v136 = (i8)(intptr_t)(ws+3716);
	*(i8*)(intptr_t)(ws+3752) = v136;
	i8 v137 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v137)();

	i8 v138 = *(i8*)(intptr_t)(ws+3760);
	i8 v139 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v139 = v138;

	i8 v140 = (i8)(intptr_t)(ws+3728);
	i8 v141 = *(i8*)(intptr_t)v140;
	i8 v142 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v142 = v141;

	i8 v143 = (i8)(intptr_t)(ws+3716);
	*(i8*)(intptr_t)(ws+3744) = v143;
	i8 v144 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v144)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+3704 length ws+2
void f16_print_i16(void) {

	i8 v145 = (i8)(intptr_t)(ws+3704);
	i2 v146 = *(i2*)(intptr_t)v145;
	i4 v147 = v146;
	*(i4*)(intptr_t)(ws+3712) = v147;
	i8 v148 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v148)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+3504 length ws+1
void f17_print_i8(void) {

	i8 v149 = (i8)(intptr_t)(ws+3504);
	i1 v150 = *(i1*)(intptr_t)v149;
	i4 v151 = v150;
	*(i4*)(intptr_t)(ws+3712) = v151;
	i8 v152 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v152)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+3296 length ws+3
void f18_print_hex_i8(void) {

	i1 v153 = (i1)+2;
	i8 v154 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v154 = v153;

c01_001f:;

	i8 v155 = (i8)(intptr_t)(ws+3296);
	i1 v156 = *(i1*)(intptr_t)v155;
	i1 v157 = (i1)+4;
	i1 v158 = ((i1)v156)>>v157;
	i8 v159 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v159 = v158;

	i8 v160 = (i8)(intptr_t)(ws+3298);
	i1 v161 = *(i1*)(intptr_t)v160;
	i1 v162 = (i1)+10;
	if (v161<v162) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v163 = (i8)(intptr_t)(ws+3298);
	i1 v164 = *(i1*)(intptr_t)v163;
	i1 v165 = (0U+v164)+(i1)(+48);
	i8 v166 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v166 = v165;

	goto c01_0021;

c01_0025:;

	i8 v167 = (i8)(intptr_t)(ws+3298);
	i1 v168 = *(i1*)(intptr_t)v167;
	i1 v169 = (0U+v168)+(i1)(+87);
	i8 v170 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v170 = v169;

c01_0021:;

	i8 v171 = (i8)(intptr_t)(ws+3298);
	i1 v172 = *(i1*)(intptr_t)v171;
	*(i1*)(intptr_t)(ws+3760) = v172;
	i8 v173 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v173)();

	i8 v174 = (i8)(intptr_t)(ws+3296);
	i1 v175 = *(i1*)(intptr_t)v174;
	i1 v176 = (i1)+4;
	i1 v177 = ((i1)v175)<<v176;
	i8 v178 = (i8)(intptr_t)(ws+3296);
	*(i1*)(intptr_t)v178 = v177;

	i8 v179 = (i8)(intptr_t)(ws+3297);
	i1 v180 = *(i1*)(intptr_t)v179;
	i1 v181 = (0U+v180)+(i1)(-1);
	i8 v182 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v182 = v181;

	i8 v183 = (i8)(intptr_t)(ws+3297);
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

// ArgvInit workspace at ws+3288 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v325 = (i8)(intptr_t)(ws+16);
	i8 v326 = *(i8*)(intptr_t)v325;
	i8 v327 = (0U+v326)+(i8)(+8);
	i8 v328 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v328 = v327;

}

// ArgvNext workspace at ws+3288 length ws+8
void f24_ArgvNext(void) {

	i8 v329 = (i8)(intptr_t)(ws+16);
	i8 v330 = *(i8*)(intptr_t)v329;
	i8 v331 = (i8)+0;
	if (v330==v331) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v332 = (i8)+0;
	i8 v333 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v333 = v332;

	return;

c01_0053:;

c01_004f:;

	i8 v334 = (i8)(intptr_t)(ws+16);
	i8 v335 = *(i8*)(intptr_t)v334;
	i8 v336 = *(i8*)(intptr_t)v335;
	i8 v337 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v337 = v336;

	i8 v338 = (i8)(intptr_t)(ws+3288);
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

// StrCmp workspace at ws+3568 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v347 = (i8)(intptr_t)(ws+3568);
	i8 v348 = *(i8*)(intptr_t)v347;
	i1 v349 = *(i1*)(intptr_t)v348;
	i8 v350 = (i8)(intptr_t)(ws+3576);
	i8 v351 = *(i8*)(intptr_t)v350;
	i1 v352 = *(i1*)(intptr_t)v351;
	i1 v353 = (0U+v349)-v352;
	i8 v354 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v354 = v353;

	i8 v355 = (i8)(intptr_t)(ws+3584);
	i1 v356 = *(i1*)(intptr_t)v355;
	i1 v357 = (i1)+0;
	if (v356==v357) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v358 = (i8)(intptr_t)(ws+3568);
	i8 v359 = *(i8*)(intptr_t)v358;
	i1 v360 = *(i1*)(intptr_t)v359;
	i1 v361 = (i1)+0;
	if (v360==v361) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v362 = (i8)(intptr_t)(ws+3568);
	i8 v363 = *(i8*)(intptr_t)v362;
	i8 v364 = (0U+v363)+(i8)(+1);
	i8 v365 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v365 = v364;

	i8 v366 = (i8)(intptr_t)(ws+3576);
	i8 v367 = *(i8*)(intptr_t)v366;
	i8 v368 = (0U+v367)+(i8)(+1);
	i8 v369 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v369 = v368;

	goto c01_0059;

c01_005a:;

}

// ToLower workspace at ws+3320 length ws+2
void f27_ToLower(void) {

	i8 v399 = (i8)(intptr_t)(ws+3320);
	i1 v400 = *(i1*)(intptr_t)v399;
	i1 v401 = (i1)+65;
	if (v400<v401) goto c01_0073; else goto c01_0074;

c01_0074:;

	i1 v402 = (i1)+90;
	i8 v403 = (i8)(intptr_t)(ws+3320);
	i1 v404 = *(i1*)(intptr_t)v403;
	if (v402<v404) goto c01_0073; else goto c01_0072;

c01_0072:;

	i8 v405 = (i8)(intptr_t)(ws+3320);
	i1 v406 = *(i1*)(intptr_t)v405;
	i1 v407 = (0U+v406)|(i1)(+32);
	i8 v408 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v408 = v407;

	goto c01_006d;

c01_0073:;

	i8 v409 = (i8)(intptr_t)(ws+3320);
	i1 v410 = *(i1*)(intptr_t)v409;
	i8 v411 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v411 = v410;

c01_006d:;

}

// StrLen workspace at ws+3592 length ws+25
void f29_StrLen(void) {

	i8 v445 = (i8)(intptr_t)(ws+3592);
	i8 v446 = *(i8*)(intptr_t)v445;
	i8 v447 = (i8)(intptr_t)(ws+3608);
	*(i8*)(intptr_t)v447 = v446;

c01_007f:;

	i8 v448 = (i8)(intptr_t)(ws+3608);
	i8 v449 = *(i8*)(intptr_t)v448;
	i1 v450 = *(i1*)(intptr_t)v449;
	i8 v451 = (i8)(intptr_t)(ws+3616);
	*(i1*)(intptr_t)v451 = v450;

	i8 v452 = (i8)(intptr_t)(ws+3616);
	i1 v453 = *(i1*)(intptr_t)v452;
	i1 v454 = (i1)+0;
	if (v453==v454) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v455 = (i8)(intptr_t)(ws+3608);
	i8 v456 = *(i8*)(intptr_t)v455;
	i8 v457 = (0U+v456)+(i8)(+1);
	i8 v458 = (i8)(intptr_t)(ws+3608);
	*(i8*)(intptr_t)v458 = v457;

	goto c01_007f;

c01_0080:;

	i8 v459 = (i8)(intptr_t)(ws+3608);
	i8 v460 = *(i8*)(intptr_t)v459;
	i8 v461 = (i8)(intptr_t)(ws+3592);
	i8 v462 = *(i8*)(intptr_t)v461;
	i8 v463 = (0U+v460)-v462;
	i8 v464 = (i8)(intptr_t)(ws+3600);
	*(i8*)(intptr_t)v464 = v463;

}

// MemCopy workspace at ws+3584 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v484 = (i8)(intptr_t)(ws+3592);
	i8 v485 = *(i8*)(intptr_t)v484;
	i8 v486 = (i8)+0;
	if (v485==v486) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v487 = (i8)(intptr_t)(ws+3584);
	i8 v488 = *(i8*)(intptr_t)v487;
	i1 v489 = *(i1*)(intptr_t)v488;
	i8 v490 = (i8)(intptr_t)(ws+3600);
	i8 v491 = *(i8*)(intptr_t)v490;
	*(i1*)(intptr_t)v491 = v489;

	i8 v492 = (i8)(intptr_t)(ws+3600);
	i8 v493 = *(i8*)(intptr_t)v492;
	i8 v494 = (0U+v493)+(i8)(+1);
	i8 v495 = (i8)(intptr_t)(ws+3600);
	*(i8*)(intptr_t)v495 = v494;

	i8 v496 = (i8)(intptr_t)(ws+3584);
	i8 v497 = *(i8*)(intptr_t)v496;
	i8 v498 = (0U+v497)+(i8)(+1);
	i8 v499 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v499 = v498;

	i8 v500 = (i8)(intptr_t)(ws+3592);
	i8 v501 = *(i8*)(intptr_t)v500;
	i8 v502 = (0U+v501)+(i8)(-1);
	i8 v503 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v503 = v502;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+3704 length ws+96
void f34_RawAlloc(void) {

	i8 v622 = (i8)(intptr_t)(ws+3704);
	i8 v623 = *(i8*)(intptr_t)v622;
	i8 v624 = (0U+v623)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3800) = v624;
	i8 v625 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v625)();

	i8 v626 = *(i8*)(intptr_t)(ws+3808);
	i8 v627 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v627 = v626;

	i8 v628 = (i8)(intptr_t)(ws+3720);
	i8 v629 = *(i8*)(intptr_t)v628;
	i8 v630 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v630 = v629;

	i8 v631 = (i8)(intptr_t)(ws+3728);
	i8 v632 = *(i8*)(intptr_t)v631;
	i8 v633 = (i8)+16;
	if (v632<v633) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v634 = (i8)+16;
	i8 v635 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v635 = v634;

c01_00ad:;

c01_00a9:;

	i8 v636 = (i8)(intptr_t)(ws+3728);
	i8 v637 = *(i8*)(intptr_t)v636;
	i8 v638 = (0U+v637)+(i8)(+7);
	i8 v639 = (0U+v638)&(i8)(-8);
	i8 v640 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v640 = v639;

	i8 v641 = (i8)(intptr_t)(ws+24);
	i8 v642 = *(i8*)(intptr_t)v641;
	i8 v643 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v643 = v642;

	i8 v644 = (i8)+0;
	i8 v645 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v645 = v644;

	i8 v646 = (i8)+0;
	i8 v647 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v647 = v646;

	i8 v648 = (i8)+0;
	i8 v649 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v649 = v648;

	i8 v650 = (i8)-1;
	i8 v651 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v651 = v650;

c01_00ae:;

	i8 v652 = (i8)(intptr_t)(ws+3736);
	i8 v653 = *(i8*)(intptr_t)v652;
	i8 v654 = (i8)+0;
	if (v653==v654) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v655 = (i8)(intptr_t)(ws+3736);
	i8 v656 = *(i8*)(intptr_t)v655;
	i8 v657 = (0U+v656)+(i8)(+8);
	i8 v658 = *(i8*)(intptr_t)v657;
	i8 v659 = (i8)(intptr_t)(ws+3776);
	*(i8*)(intptr_t)v659 = v658;

	i8 v660 = (i8)(intptr_t)(ws+3776);
	i8 v661 = *(i8*)(intptr_t)v660;
	i8 v662 = (i8)(intptr_t)(ws+3728);
	i8 v663 = *(i8*)(intptr_t)v662;
	if (v661<v663) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v664 = (i8)(intptr_t)(ws+3776);
	i8 v665 = *(i8*)(intptr_t)v664;
	i8 v666 = (i8)(intptr_t)(ws+3768);
	i8 v667 = *(i8*)(intptr_t)v666;
	if (v665<v667) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v668 = (i8)(intptr_t)(ws+3736);
	i8 v669 = *(i8*)(intptr_t)v668;
	i8 v670 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v670 = v669;

	i8 v671 = (i8)(intptr_t)(ws+3776);
	i8 v672 = *(i8*)(intptr_t)v671;
	i8 v673 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v673 = v672;

	i8 v674 = (i8)(intptr_t)(ws+3744);
	i8 v675 = *(i8*)(intptr_t)v674;
	i8 v676 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v676 = v675;

	i8 v677 = (i8)(intptr_t)(ws+3768);
	i8 v678 = *(i8*)(intptr_t)v677;
	i8 v679 = (i8)(intptr_t)(ws+3728);
	i8 v680 = *(i8*)(intptr_t)v679;
	if (v678==v680) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v681 = (i8)(intptr_t)(ws+3736);
	i8 v682 = *(i8*)(intptr_t)v681;
	i8 v683 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v683 = v682;

	i8 v684 = (i8)(intptr_t)(ws+3736);
	i8 v685 = *(i8*)(intptr_t)v684;
	i8 v686 = *(i8*)(intptr_t)v685;
	i8 v687 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v687 = v686;

	goto c01_00ae;

c01_00b3:;

	i8 v688 = (i8)(intptr_t)(ws+3752);
	i8 v689 = *(i8*)(intptr_t)v688;
	i8 v690 = (i8)+0;
	if (v689==v690) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v691 = (i8)+0;
	i8 v692 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v692 = v691;

	return;

c01_00c5:;

c01_00c1:;

	i8 v693 = (i8)(intptr_t)(ws+3768);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = (i8)(intptr_t)(ws+3728);
	i8 v696 = *(i8*)(intptr_t)v695;
	i8 v697 = (0U+v694)-v696;
	i8 v698 = (i8)(intptr_t)(ws+3784);
	*(i8*)(intptr_t)v698 = v697;

	i8 v699 = (i8)(intptr_t)(ws+3784);
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)+16;
	if (v700<v701) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v702 = (i8)(intptr_t)(ws+3760);
	i8 v703 = *(i8*)(intptr_t)v702;
	i8 v704 = (i8)+0;
	if (v703==v704) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v705 = (i8)(intptr_t)(ws+3752);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = *(i8*)(intptr_t)v706;
	i8 v708 = (i8)(intptr_t)(ws+3760);
	i8 v709 = *(i8*)(intptr_t)v708;
	*(i8*)(intptr_t)v709 = v707;

	goto c01_00cb;

c01_00cf:;

	i8 v710 = (i8)(intptr_t)(ws+3752);
	i8 v711 = *(i8*)(intptr_t)v710;
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v713 = v712;

c01_00cb:;

	i8 v714 = (i8)(intptr_t)(ws+3768);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v716 = v715;

	goto c01_00c6;

c01_00ca:;

	i8 v717 = (i8)(intptr_t)(ws+3784);
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = (i8)(intptr_t)(ws+3752);
	i8 v720 = *(i8*)(intptr_t)v719;
	i8 v721 = (0U+v720)+(i8)(+8);
	*(i8*)(intptr_t)v721 = v718;

	i8 v722 = (i8)(intptr_t)(ws+3752);
	i8 v723 = *(i8*)(intptr_t)v722;
	i8 v724 = (i8)(intptr_t)(ws+3752);
	i8 v725 = *(i8*)(intptr_t)v724;
	i8 v726 = (0U+v725)+(i8)(+8);
	i8 v727 = *(i8*)(intptr_t)v726;
	i8 v728 = (0U+v723)+v727;
	i8 v729 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v729 = v728;

c01_00c6:;

	i8 v730 = (i8)(intptr_t)(ws+3752);
	i8 v731 = *(i8*)(intptr_t)v730;
	i8 v732 = (i8)(intptr_t)(ws+3792);
	*(i8*)(intptr_t)v732 = v731;

	i8 v733 = (i8)(intptr_t)(ws+3728);
	i8 v734 = *(i8*)(intptr_t)v733;
	i8 v735 = (i8)(intptr_t)(ws+3792);
	i8 v736 = *(i8*)(intptr_t)v735;
	*(i8*)(intptr_t)v736 = v734;

	i8 v737 = (i8)(intptr_t)(ws+3792);
	i8 v738 = *(i8*)(intptr_t)v737;
	i8 v739 = (0U+v738)+(i8)(+8);
	i8 v740 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v740 = v739;

	i8 v741 = (i8)(intptr_t)(ws+3712);
	i8 v742 = *(i8*)(intptr_t)v741;
	*(i8*)(intptr_t)(ws+3800) = v742;
	i1 v743 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v743;
	i8 v744 = (i8)(intptr_t)(ws+3728);
	i8 v745 = *(i8*)(intptr_t)v744;
	i8 v746 = (0U+v745)+(i8)(-8);
	*(i8*)(intptr_t)(ws+3816) = v746;
	i8 v747 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v747)();

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+3728 length ws+32
void f36_AddFreeBlock(void) {

	i8 v762 = (i8)(intptr_t)(ws+3728);
	i8 v763 = *(i8*)(intptr_t)v762;
	*(i8*)(intptr_t)(ws+3800) = v763;
	i1 v764 = (i1)+170;
	*(i1*)(intptr_t)(ws+3808) = v764;
	i8 v765 = (i8)(intptr_t)(ws+3736);
	i8 v766 = *(i8*)(intptr_t)v765;
	*(i8*)(intptr_t)(ws+3816) = v766;
	i8 v767 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v767)();

	i8 v768 = (i8)(intptr_t)(ws+3728);
	i8 v769 = *(i8*)(intptr_t)v768;
	i8 v770 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v770 = v769;

	i8 v771 = (i8)(intptr_t)(ws+3736);
	i8 v772 = *(i8*)(intptr_t)v771;
	i8 v773 = (i8)(intptr_t)(ws+3744);
	i8 v774 = *(i8*)(intptr_t)v773;
	i8 v775 = (0U+v774)+(i8)(+8);
	*(i8*)(intptr_t)v775 = v772;

	i8 v776 = (i8)(intptr_t)(ws+24);
	i8 v777 = *(i8*)(intptr_t)v776;
	i8 v778 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v778 = v777;

	i8 v779 = (i8)(intptr_t)(ws+3744);
	i8 v780 = *(i8*)(intptr_t)v779;
	i8 v781 = (i8)(intptr_t)(ws+3752);
	i8 v782 = *(i8*)(intptr_t)v781;
	if (v780<v782) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v783 = (i8)(intptr_t)(ws+3744);
	i8 v784 = *(i8*)(intptr_t)v783;
	i8 v785 = (i8)(intptr_t)(ws+3744);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (0U+v786)+(i8)(+8);
	i8 v788 = *(i8*)(intptr_t)v787;
	i8 v789 = (0U+v784)+v788;
	i8 v790 = (i8)(intptr_t)(ws+3752);
	i8 v791 = *(i8*)(intptr_t)v790;
	if (v789==v791) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v792 = (i8)(intptr_t)(ws+3736);
	i8 v793 = *(i8*)(intptr_t)v792;
	i8 v794 = (i8)(intptr_t)(ws+3752);
	i8 v795 = *(i8*)(intptr_t)v794;
	i8 v796 = (0U+v795)+(i8)(+8);
	i8 v797 = *(i8*)(intptr_t)v796;
	i8 v798 = (0U+v793)+v797;
	i8 v799 = (i8)(intptr_t)(ws+3744);
	i8 v800 = *(i8*)(intptr_t)v799;
	i8 v801 = (0U+v800)+(i8)(+8);
	*(i8*)(intptr_t)v801 = v798;

	i8 v802 = (i8)(intptr_t)(ws+3752);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = *(i8*)(intptr_t)v803;
	i8 v805 = (i8)(intptr_t)(ws+3744);
	i8 v806 = *(i8*)(intptr_t)v805;
	*(i8*)(intptr_t)v806 = v804;

	goto c01_00da;

c01_00de:;

	i8 v807 = (i8)(intptr_t)(ws+3752);
	i8 v808 = *(i8*)(intptr_t)v807;
	i8 v809 = (i8)(intptr_t)(ws+3744);
	i8 v810 = *(i8*)(intptr_t)v809;
	*(i8*)(intptr_t)v810 = v808;

c01_00da:;

	i8 v811 = (i8)(intptr_t)(ws+3744);
	i8 v812 = *(i8*)(intptr_t)v811;
	i8 v813 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v813 = v812;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v814 = (i8)(intptr_t)(ws+3752);
	i8 v815 = *(i8*)(intptr_t)v814;
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = (i8)+0;
	if (v816==v817) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v818 = (i8)(intptr_t)(ws+3744);
	i8 v819 = *(i8*)(intptr_t)v818;
	i8 v820 = (i8)(intptr_t)(ws+3752);
	i8 v821 = *(i8*)(intptr_t)v820;
	*(i8*)(intptr_t)v821 = v819;

	i8 v822 = (i8)+0;
	i8 v823 = (i8)(intptr_t)(ws+3744);
	i8 v824 = *(i8*)(intptr_t)v823;
	*(i8*)(intptr_t)v824 = v822;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v825 = (i8)(intptr_t)(ws+3744);
	i8 v826 = *(i8*)(intptr_t)v825;
	i8 v827 = (i8)(intptr_t)(ws+3752);
	i8 v828 = *(i8*)(intptr_t)v827;
	i8 v829 = *(i8*)(intptr_t)v828;
	if (v826<v829) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v830 = (i8)(intptr_t)(ws+3744);
	i8 v831 = *(i8*)(intptr_t)v830;
	i8 v832 = (i8)(intptr_t)(ws+3736);
	i8 v833 = *(i8*)(intptr_t)v832;
	i8 v834 = (0U+v831)+v833;
	i8 v835 = (i8)(intptr_t)(ws+3752);
	i8 v836 = *(i8*)(intptr_t)v835;
	i8 v837 = *(i8*)(intptr_t)v836;
	if (v834==v837) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v838 = (i8)(intptr_t)(ws+3736);
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = (i8)(intptr_t)(ws+3752);
	i8 v841 = *(i8*)(intptr_t)v840;
	i8 v842 = *(i8*)(intptr_t)v841;
	i8 v843 = (0U+v842)+(i8)(+8);
	i8 v844 = *(i8*)(intptr_t)v843;
	i8 v845 = (0U+v839)+v844;
	i8 v846 = (i8)(intptr_t)(ws+3744);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = (0U+v847)+(i8)(+8);
	*(i8*)(intptr_t)v848 = v845;

	i8 v849 = (i8)(intptr_t)(ws+3752);
	i8 v850 = *(i8*)(intptr_t)v849;
	i8 v851 = *(i8*)(intptr_t)v850;
	i8 v852 = *(i8*)(intptr_t)v851;
	i8 v853 = (i8)(intptr_t)(ws+3744);
	i8 v854 = *(i8*)(intptr_t)v853;
	*(i8*)(intptr_t)v854 = v852;

	goto c01_00eb;

c01_00ef:;

	i8 v855 = (i8)(intptr_t)(ws+3752);
	i8 v856 = *(i8*)(intptr_t)v855;
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = (i8)(intptr_t)(ws+3744);
	i8 v859 = *(i8*)(intptr_t)v858;
	*(i8*)(intptr_t)v859 = v857;

c01_00eb:;

	i8 v860 = (i8)(intptr_t)(ws+3744);
	i8 v861 = *(i8*)(intptr_t)v860;
	i8 v862 = (i8)(intptr_t)(ws+3752);
	i8 v863 = *(i8*)(intptr_t)v862;
	*(i8*)(intptr_t)v863 = v861;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v864 = (i8)(intptr_t)(ws+3752);
	i8 v865 = *(i8*)(intptr_t)v864;
	i8 v866 = *(i8*)(intptr_t)v865;
	i8 v867 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v867 = v866;

	goto c01_00df;

c01_00e0:;

	i8 v868 = (i8)(intptr_t)(ws+3752);
	i8 v869 = *(i8*)(intptr_t)v868;
	i8 v870 = (i8)(intptr_t)(ws+3752);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = (0U+v871)+(i8)(+8);
	i8 v873 = *(i8*)(intptr_t)v872;
	i8 v874 = (0U+v869)+v873;
	i8 v875 = (i8)(intptr_t)(ws+3744);
	i8 v876 = *(i8*)(intptr_t)v875;
	if (v874==v876) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v877 = (i8)(intptr_t)(ws+3752);
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = (0U+v878)+(i8)(+8);
	i8 v880 = *(i8*)(intptr_t)v879;
	i8 v881 = (i8)(intptr_t)(ws+3744);
	i8 v882 = *(i8*)(intptr_t)v881;
	i8 v883 = (0U+v882)+(i8)(+8);
	i8 v884 = *(i8*)(intptr_t)v883;
	i8 v885 = (0U+v880)+v884;
	i8 v886 = (i8)(intptr_t)(ws+3752);
	i8 v887 = *(i8*)(intptr_t)v886;
	i8 v888 = (0U+v887)+(i8)(+8);
	*(i8*)(intptr_t)v888 = v885;

	i8 v889 = (i8)(intptr_t)(ws+3744);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = *(i8*)(intptr_t)v890;
	i8 v892 = (i8)(intptr_t)(ws+3752);
	i8 v893 = *(i8*)(intptr_t)v892;
	*(i8*)(intptr_t)v893 = v891;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+3712 length ws+16
void f37_Free(void) {

	i8 v894 = (i8)(intptr_t)(ws+3712);
	i8 v895 = *(i8*)(intptr_t)v894;
	i8 v896 = (i8)+0;
	if (v895==v896) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v897 = (i8)(intptr_t)(ws+3712);
	i8 v898 = *(i8*)(intptr_t)v897;
	i8 v899 = (0U+v898)+(i8)(-8);
	i8 v900 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v900 = v899;

	i8 v901 = (i8)(intptr_t)(ws+3720);
	i8 v902 = *(i8*)(intptr_t)v901;
	*(i8*)(intptr_t)(ws+3728) = v902;
	i8 v903 = (i8)(intptr_t)(ws+3720);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = *(i8*)(intptr_t)v904;
	*(i8*)(intptr_t)(ws+3736) = v905;
	i8 v906 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v906)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+3280 length ws+16
void f38_GetFreeMemory(void) {

	i8 v907 = (i8)+0;
	i8 v908 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v908 = v907;

	i8 v909 = (i8)(intptr_t)(ws+24);
	i8 v910 = *(i8*)(intptr_t)v909;
	i8 v911 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v911 = v910;

c01_00fa:;

	i8 v912 = (i8)(intptr_t)(ws+3288);
	i8 v913 = *(i8*)(intptr_t)v912;
	i8 v914 = (i8)+0;
	if (v913==v914) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v915 = (i8)(intptr_t)(ws+3280);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)(intptr_t)(ws+3288);
	i8 v918 = *(i8*)(intptr_t)v917;
	i8 v919 = (0U+v918)+(i8)(+8);
	i8 v920 = *(i8*)(intptr_t)v919;
	i8 v921 = (0U+v916)+v920;
	i8 v922 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v922 = v921;

	i8 v923 = (i8)(intptr_t)(ws+3288);
	i8 v924 = *(i8*)(intptr_t)v923;
	i8 v925 = *(i8*)(intptr_t)v924;
	i8 v926 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v926 = v925;

	goto c01_00fa;

c01_00ff:;

}

// _fcb_init workspace at ws+3448 length ws+8
void f42__fcb_init(void) {

	i4 v951 = (i4)+0;
	i8 v952 = (i8)(intptr_t)(ws+3448);
	i8 v953 = *(i8*)(intptr_t)v952;
	i8 v954 = (0U+v953)+(i8)(+4);
	*(i4*)(intptr_t)v954 = v951;

	i2 v955 = (i2)+0;
	i8 v956 = (i8)(intptr_t)(ws+3448);
	i8 v957 = *(i8*)(intptr_t)v956;
	i8 v958 = (0U+v957)+(i8)(+8);
	*(i2*)(intptr_t)v958 = v955;

	i2 v959 = (i2)+0;
	i8 v960 = (i8)(intptr_t)(ws+3448);
	i8 v961 = *(i8*)(intptr_t)v960;
	i8 v962 = (0U+v961)+(i8)(+10);
	*(i2*)(intptr_t)v962 = v959;

	i1 v963 = (i1)+0;
	i8 v964 = (i8)(intptr_t)(ws+3448);
	i8 v965 = *(i8*)(intptr_t)v964;
	i8 v966 = (0U+v965)+(i8)(+524);
	*(i1*)(intptr_t)v966 = v963;

	i1 v967 = (i1)+0;
	i8 v968 = (i8)(intptr_t)(ws+3448);
	i8 v969 = *(i8*)(intptr_t)v968;
	i8 v970 = (0U+v969)+(i8)(+525);
	*(i1*)(intptr_t)v970 = v967;

}

// _fcb_advance workspace at ws+3648 length ws+8
void f43__fcb_advance(void) {

	i8 v971 = (i8)(intptr_t)(ws+3648);
	i8 v972 = *(i8*)(intptr_t)v971;
	i8 v973 = (0U+v972)+(i8)(+10);
	i2 v974 = *(i2*)(intptr_t)v973;
	i2 v975 = (0U+v974)+(i2)(+1);
	i8 v976 = (i8)(intptr_t)(ws+3648);
	i8 v977 = *(i8*)(intptr_t)v976;
	i8 v978 = (0U+v977)+(i8)(+10);
	*(i2*)(intptr_t)v978 = v975;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+3360 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v979 = (i8)(intptr_t)(ws+3360);
	i8 v980 = *(i8*)(intptr_t)v979;
	i8 v981 = (0U+v980)+(i8)(+4);
	i4 v982 = *(i4*)(intptr_t)v981;
	i8 v983 = (i8)(intptr_t)(ws+3360);
	i8 v984 = *(i8*)(intptr_t)v983;
	i8 v985 = (0U+v984)+(i8)(+10);
	i2 v986 = *(i2*)(intptr_t)v985;
	i4 v987 = v986;
	i4 v988 = (0U+v982)+v987;
	i8 v989 = (i8)(intptr_t)(ws+3372);
	*(i4*)(intptr_t)v989 = v988;

	i8 v990 = (i8)(intptr_t)(ws+3360);
	i8 v991 = *(i8*)(intptr_t)v990;
	*(i8*)(intptr_t)(ws+3384) = v991;
	i8 v992 = (i8)(intptr_t)(ws+3372);
	i4 v993 = *(i4*)(intptr_t)v992;
	*(i4*)(intptr_t)(ws+3392) = v993;
	i2 v994 = (i2)+512;
	*(i2*)(intptr_t)(ws+3396) = v994;
	i8 v995 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v995)();

	i2 v996 = *(i2*)(intptr_t)(ws+3398);
	i8 v997 = (i8)(intptr_t)(ws+3376);
	*(i2*)(intptr_t)v997 = v996;

	i8 v998 = (i8)(intptr_t)(ws+3376);
	i2 v999 = *(i2*)(intptr_t)v998;
	i8 v1000 = (i8)(intptr_t)(ws+3360);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = (0U+v1001)+(i8)(+8);
	*(i2*)(intptr_t)v1002 = v999;

	i1 v1003 = (i1)+0;
	i8 v1004 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1004 = v1003;

	i8 v1005 = (i8)(intptr_t)(ws+3360);
	i8 v1006 = *(i8*)(intptr_t)v1005;
	i8 v1007 = (0U+v1006)+(i8)(+524);
	i1 v1008 = *(i1*)(intptr_t)v1007;
	i1 v1009 = (0U+v1008)&(i1)(+1);
	i1 v1010 = (i1)+0;
	if (v1009==v1010) goto c01_0104; else goto c01_0103;

c01_0103:;

	return;

c01_0104:;

c01_0100:;

	i1 v1011 = (i1)+2;
	i8 v1012 = (i8)(intptr_t)(ws+3360);
	i8 v1013 = *(i8*)(intptr_t)v1012;
	i8 v1014 = (0U+v1013)+(i8)(+524);
	*(i1*)(intptr_t)v1014 = v1011;

	i8 v1015 = (i8)(intptr_t)(ws+3372);
	i4 v1016 = *(i4*)(intptr_t)v1015;
	i8 v1017 = (i8)(intptr_t)(ws+3360);
	i8 v1018 = *(i8*)(intptr_t)v1017;
	i8 v1019 = (0U+v1018)+(i8)(+4);
	*(i4*)(intptr_t)v1019 = v1016;

	i2 v1020 = (i2)+0;
	i8 v1021 = (i8)(intptr_t)(ws+3360);
	i8 v1022 = *(i8*)(intptr_t)v1021;
	i8 v1023 = (0U+v1022)+(i8)(+10);
	*(i2*)(intptr_t)v1023 = v1020;

	i8 v1024 = (i8)(intptr_t)(ws+3360);
	i8 v1025 = *(i8*)(intptr_t)v1024;
	i8 v1026 = (0U+v1025)+(i8)(+8);
	i2 v1027 = *(i2*)(intptr_t)v1026;
	i2 v1028 = (i2)+0;
	if (v1027==v1028) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1029 = (i8)(intptr_t)(ws+3360);
	i8 v1030 = *(i8*)(intptr_t)v1029;
	i8 v1031 = (0U+v1030)+(i8)(+12);
	i1 v1032 = *(i1*)(intptr_t)v1031;
	i8 v1033 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1033 = v1032;

	i8 v1034 = (i8)(intptr_t)(ws+3360);
	i8 v1035 = *(i8*)(intptr_t)v1034;
	*(i8*)(intptr_t)(ws+3648) = v1035;
	i8 v1036 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1036)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+3648 length ws+8
void f45_FCBFlush(void) {

	i8 v1037 = (i8)(intptr_t)(ws+3648);
	i8 v1038 = *(i8*)(intptr_t)v1037;
	i8 v1039 = (0U+v1038)+(i8)(+524);
	i1 v1040 = *(i1*)(intptr_t)v1039;
	i1 v1041 = (0U+v1040)&(i1)(+4);
	i1 v1042 = (i1)+0;
	if (v1041==v1042) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1043 = (i8)(intptr_t)(ws+3648);
	i8 v1044 = *(i8*)(intptr_t)v1043;
	i8 v1045 = (0U+v1044)+(i8)(+525);
	i1 v1046 = *(i1*)(intptr_t)v1045;
	i1 v1047 = (i1)+0;
	if (v1046==v1047) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1048 = (i8)(intptr_t)(ws+3648);
	i8 v1049 = *(i8*)(intptr_t)v1048;
	i8 v1050 = (0U+v1049)+(i8)(+524);
	i1 v1051 = *(i1*)(intptr_t)v1050;
	i1 v1052 = (0U+v1051)|(i1)(+1);
	i8 v1053 = (i8)(intptr_t)(ws+3648);
	i8 v1054 = *(i8*)(intptr_t)v1053;
	i8 v1055 = (0U+v1054)+(i8)(+524);
	*(i1*)(intptr_t)v1055 = v1052;

	goto c01_010f;

c01_0113:;

	i8 v1056 = (i8)(intptr_t)(ws+3648);
	i8 v1057 = *(i8*)(intptr_t)v1056;
	*(i8*)(intptr_t)(ws+3656) = v1057;
	i8 v1058 = (i8)(intptr_t)(ws+3648);
	i8 v1059 = *(i8*)(intptr_t)v1058;
	i8 v1060 = (0U+v1059)+(i8)(+4);
	i4 v1061 = *(i4*)(intptr_t)v1060;
	*(i4*)(intptr_t)(ws+3664) = v1061;
	i8 v1062 = (i8)(intptr_t)(ws+3648);
	i8 v1063 = *(i8*)(intptr_t)v1062;
	i8 v1064 = (0U+v1063)+(i8)(+10);
	i2 v1065 = *(i2*)(intptr_t)v1064;
	*(i2*)(intptr_t)(ws+3668) = v1065;
	i8 v1066 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1066)();

c01_010f:;

	i8 v1067 = (i8)(intptr_t)(ws+3648);
	i8 v1068 = *(i8*)(intptr_t)v1067;
	i8 v1069 = (0U+v1068)+(i8)(+524);
	i1 v1070 = *(i1*)(intptr_t)v1069;
	i1 v1071 = (0U+v1070)&(i1)(+1);
	i1 v1072 = (i1)+0;
	if (v1071==v1072) goto c01_0118; else goto c01_0117;

c01_0117:;

	return;

c01_0118:;

c01_0114:;

c01_010e:;

c01_010a:;

	i8 v1073 = (i8)(intptr_t)(ws+3648);
	i8 v1074 = *(i8*)(intptr_t)v1073;
	i8 v1075 = (0U+v1074)+(i8)(+4);
	i4 v1076 = *(i4*)(intptr_t)v1075;
	i8 v1077 = (i8)(intptr_t)(ws+3648);
	i8 v1078 = *(i8*)(intptr_t)v1077;
	i8 v1079 = (0U+v1078)+(i8)(+10);
	i2 v1080 = *(i2*)(intptr_t)v1079;
	i4 v1081 = v1080;
	i4 v1082 = (0U+v1076)+v1081;
	i8 v1083 = (i8)(intptr_t)(ws+3648);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = (0U+v1084)+(i8)(+4);
	*(i4*)(intptr_t)v1085 = v1082;

	i1 v1086 = (i1)+0;
	i8 v1087 = (i8)(intptr_t)(ws+3648);
	i8 v1088 = *(i8*)(intptr_t)v1087;
	i8 v1089 = (0U+v1088)+(i8)(+524);
	*(i1*)(intptr_t)v1089 = v1086;

	i2 v1090 = (i2)+0;
	i8 v1091 = (i8)(intptr_t)(ws+3648);
	i8 v1092 = *(i8*)(intptr_t)v1091;
	i8 v1093 = (0U+v1092)+(i8)(+10);
	*(i2*)(intptr_t)v1093 = v1090;

	i2 v1094 = (i2)+0;
	i8 v1095 = (i8)(intptr_t)(ws+3648);
	i8 v1096 = *(i8*)(intptr_t)v1095;
	i8 v1097 = (0U+v1096)+(i8)(+8);
	*(i2*)(intptr_t)v1097 = v1094;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+3632 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1098 = (i8)(intptr_t)(ws+3632);
	i8 v1099 = *(i8*)(intptr_t)v1098;
	*(i8*)(intptr_t)(ws+3648) = v1099;
	i8 v1100 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1100)();

	i8 v1101 = (i8)(intptr_t)(ws+3632);
	i8 v1102 = *(i8*)(intptr_t)v1101;
	i8 v1103 = (0U+v1102)+(i8)(+524);
	i1 v1104 = *(i1*)(intptr_t)v1103;
	i1 v1105 = (0U+v1104)&(i1)(+1);
	i1 v1106 = (i1)+0;
	if (v1105==v1106) goto c01_011d; else goto c01_011c;

c01_011c:;

	return;

c01_011d:;

c01_0119:;

	i1 v1107 = (i1)+4;
	i8 v1108 = (i8)(intptr_t)(ws+3632);
	i8 v1109 = *(i8*)(intptr_t)v1108;
	i8 v1110 = (0U+v1109)+(i8)(+524);
	*(i1*)(intptr_t)v1110 = v1107;

	i8 v1111 = (i8)(intptr_t)(ws+3640);
	i1 v1112 = *(i1*)(intptr_t)v1111;
	i8 v1113 = (i8)(intptr_t)(ws+3632);
	i8 v1114 = *(i8*)(intptr_t)v1113;
	i8 v1115 = (0U+v1114)+(i8)(+12);
	*(i1*)(intptr_t)v1115 = v1112;

	i8 v1116 = (i8)(intptr_t)(ws+3632);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	*(i8*)(intptr_t)(ws+3648) = v1117;
	i8 v1118 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1118)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+3344 length ws+10
void f47_FCBGetChar(void) {

	i8 v1119 = (i8)(intptr_t)(ws+3344);
	i8 v1120 = *(i8*)(intptr_t)v1119;
	i8 v1121 = (0U+v1120)+(i8)(+524);
	i1 v1122 = *(i1*)(intptr_t)v1121;
	i1 v1123 = (0U+v1122)&(i1)(+4);
	i1 v1124 = (i1)+0;
	if (v1123==v1124) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1125 = (i8)(intptr_t)(ws+3344);
	i8 v1126 = *(i8*)(intptr_t)v1125;
	*(i8*)(intptr_t)(ws+3648) = v1126;
	i8 v1127 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1127)();

c01_0122:;

c01_011e:;

	i8 v1128 = (i8)(intptr_t)(ws+3344);
	i8 v1129 = *(i8*)(intptr_t)v1128;
	i8 v1130 = (0U+v1129)+(i8)(+10);
	i2 v1131 = *(i2*)(intptr_t)v1130;
	i8 v1132 = (i8)(intptr_t)(ws+3344);
	i8 v1133 = *(i8*)(intptr_t)v1132;
	i8 v1134 = (0U+v1133)+(i8)(+8);
	i2 v1135 = *(i2*)(intptr_t)v1134;
	if (v1131==v1135) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1136 = (i8)(intptr_t)(ws+3344);
	i8 v1137 = *(i8*)(intptr_t)v1136;
	*(i8*)(intptr_t)(ws+3360) = v1137;
	i8 v1138 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1138)();

	i1 v1139 = *(i1*)(intptr_t)(ws+3368);
	i8 v1140 = (i8)(intptr_t)(ws+3353);
	*(i1*)(intptr_t)v1140 = v1139;

	i8 v1141 = (i8)(intptr_t)(ws+3353);
	i1 v1142 = *(i1*)(intptr_t)v1141;
	i8 v1143 = (i8)(intptr_t)(ws+3352);
	*(i1*)(intptr_t)v1143 = v1142;

	goto c01_0123;

c01_0127:;

	i8 v1144 = (i8)(intptr_t)(ws+3344);
	i8 v1145 = *(i8*)(intptr_t)v1144;
	i8 v1146 = (0U+v1145)+(i8)(+12);
	i8 v1147 = (i8)(intptr_t)(ws+3344);
	i8 v1148 = *(i8*)(intptr_t)v1147;
	i8 v1149 = (0U+v1148)+(i8)(+10);
	i2 v1150 = *(i2*)(intptr_t)v1149;
	i8 v1151 = v1150;
	i8 v1152 = (0U+v1146)+v1151;
	i1 v1153 = *(i1*)(intptr_t)v1152;
	i8 v1154 = (i8)(intptr_t)(ws+3352);
	*(i1*)(intptr_t)v1154 = v1153;

	i8 v1155 = (i8)(intptr_t)(ws+3344);
	i8 v1156 = *(i8*)(intptr_t)v1155;
	*(i8*)(intptr_t)(ws+3648) = v1156;
	i8 v1157 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1157)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+3616 length ws+9
void f48_FCBPutChar(void) {

	i8 v1158 = (i8)(intptr_t)(ws+3616);
	i8 v1159 = *(i8*)(intptr_t)v1158;
	i8 v1160 = (0U+v1159)+(i8)(+524);
	i1 v1161 = *(i1*)(intptr_t)v1160;
	i1 v1162 = (0U+v1161)&(i1)(+2);
	i1 v1163 = (i1)+0;
	if (v1162==v1163) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1164 = (i8)(intptr_t)(ws+3616);
	i8 v1165 = *(i8*)(intptr_t)v1164;
	*(i8*)(intptr_t)(ws+3648) = v1165;
	i8 v1166 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1166)();

c01_012c:;

c01_0128:;

	i8 v1167 = (i8)(intptr_t)(ws+3616);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	i8 v1169 = (0U+v1168)+(i8)(+10);
	i2 v1170 = *(i2*)(intptr_t)v1169;
	i2 v1171 = (i2)+512;
	if (v1170==v1171) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1172 = (i8)(intptr_t)(ws+3616);
	i8 v1173 = *(i8*)(intptr_t)v1172;
	*(i8*)(intptr_t)(ws+3632) = v1173;
	i8 v1174 = (i8)(intptr_t)(ws+3624);
	i1 v1175 = *(i1*)(intptr_t)v1174;
	*(i1*)(intptr_t)(ws+3640) = v1175;
	i8 v1176 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1176)();

	goto c01_012d;

c01_0131:;

	i8 v1177 = (i8)(intptr_t)(ws+3624);
	i1 v1178 = *(i1*)(intptr_t)v1177;
	i8 v1179 = (i8)(intptr_t)(ws+3616);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+12);
	i8 v1182 = (i8)(intptr_t)(ws+3616);
	i8 v1183 = *(i8*)(intptr_t)v1182;
	i8 v1184 = (0U+v1183)+(i8)(+10);
	i2 v1185 = *(i2*)(intptr_t)v1184;
	i8 v1186 = v1185;
	i8 v1187 = (0U+v1181)+v1186;
	*(i1*)(intptr_t)v1187 = v1178;

	i8 v1188 = (i8)(intptr_t)(ws+3616);
	i8 v1189 = *(i8*)(intptr_t)v1188;
	*(i8*)(intptr_t)(ws+3648) = v1189;
	i8 v1190 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1190)();

c01_012d:;

	i8 v1191 = (i8)(intptr_t)(ws+3616);
	i8 v1192 = *(i8*)(intptr_t)v1191;
	i8 v1193 = (0U+v1192)+(i8)(+524);
	i1 v1194 = *(i1*)(intptr_t)v1193;
	i1 v1195 = (0U+v1194)|(i1)(+4);
	i8 v1196 = (i8)(intptr_t)(ws+3616);
	i8 v1197 = *(i8*)(intptr_t)v1196;
	i8 v1198 = (0U+v1197)+(i8)(+524);
	*(i1*)(intptr_t)v1198 = v1195;

}

// FCBPos workspace at ws+3392 length ws+12
void f49_FCBPos(void) {

	i8 v1199 = (i8)(intptr_t)(ws+3392);
	i8 v1200 = *(i8*)(intptr_t)v1199;
	i8 v1201 = (0U+v1200)+(i8)(+4);
	i4 v1202 = *(i4*)(intptr_t)v1201;
	i8 v1203 = (i8)(intptr_t)(ws+3392);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+10);
	i2 v1206 = *(i2*)(intptr_t)v1205;
	i4 v1207 = v1206;
	i4 v1208 = (0U+v1202)+v1207;
	i8 v1209 = (i8)(intptr_t)(ws+3400);
	*(i4*)(intptr_t)v1209 = v1208;

}
	void f45_FCBFlush(void);

// FCBSeek workspace at ws+3392 length ws+16
void f51_FCBSeek(void) {

	i8 v1220 = (i8)(intptr_t)(ws+3400);
	i4 v1221 = *(i4*)(intptr_t)v1220;
	i8 v1222 = (i8)(intptr_t)(ws+3392);
	i8 v1223 = *(i8*)(intptr_t)v1222;
	i8 v1224 = (0U+v1223)+(i8)(+4);
	i4 v1225 = *(i4*)(intptr_t)v1224;
	i4 v1226 = (0U+v1221)-v1225;
	i8 v1227 = (i8)(intptr_t)(ws+3404);
	*(i4*)(intptr_t)v1227 = v1226;

	i8 v1228 = (i8)(intptr_t)(ws+3392);
	i8 v1229 = *(i8*)(intptr_t)v1228;
	i8 v1230 = (0U+v1229)+(i8)(+524);
	i1 v1231 = *(i1*)(intptr_t)v1230;
	i1 v1232 = (0U+v1231)&(i1)(+2);
	i1 v1233 = (i1)+0;
	if (v1232==v1233) goto c01_013b; else goto c01_013a;

c01_013a:;

	i8 v1234 = (i8)(intptr_t)(ws+3404);
	i4 v1235 = *(i4*)(intptr_t)v1234;
	i8 v1236 = (i8)(intptr_t)(ws+3392);
	i8 v1237 = *(i8*)(intptr_t)v1236;
	i8 v1238 = (0U+v1237)+(i8)(+8);
	i2 v1239 = *(i2*)(intptr_t)v1238;
	i4 v1240 = v1239;
	if (v1235<v1240) goto c01_013f; else goto c01_0140;

c01_013f:;

	i8 v1241 = (i8)(intptr_t)(ws+3404);
	i4 v1242 = *(i4*)(intptr_t)v1241;
	i2 v1243 = v1242;
	i8 v1244 = (i8)(intptr_t)(ws+3392);
	i8 v1245 = *(i8*)(intptr_t)v1244;
	i8 v1246 = (0U+v1245)+(i8)(+10);
	*(i2*)(intptr_t)v1246 = v1243;

	return;

c01_0140:;

c01_013c:;

	goto c01_0137;

c01_013b:;

	i8 v1247 = (i8)(intptr_t)(ws+3392);
	i8 v1248 = *(i8*)(intptr_t)v1247;
	i8 v1249 = (0U+v1248)+(i8)(+524);
	i1 v1250 = *(i1*)(intptr_t)v1249;
	i1 v1251 = (0U+v1250)&(i1)(+4);
	i1 v1252 = (i1)+0;
	if (v1251==v1252) goto c01_0144; else goto c01_0143;

c01_0143:;

	i8 v1253 = (i8)(intptr_t)(ws+3392);
	i8 v1254 = *(i8*)(intptr_t)v1253;
	i8 v1255 = (0U+v1254)+(i8)(+10);
	i2 v1256 = *(i2*)(intptr_t)v1255;
	i4 v1257 = v1256;
	i8 v1258 = (i8)(intptr_t)(ws+3404);
	i4 v1259 = *(i4*)(intptr_t)v1258;
	if (v1257<v1259) goto c01_0149; else goto c01_0148;

c01_0148:;

	i8 v1260 = (i8)(intptr_t)(ws+3404);
	i4 v1261 = *(i4*)(intptr_t)v1260;
	i2 v1262 = v1261;
	i8 v1263 = (i8)(intptr_t)(ws+3392);
	i8 v1264 = *(i8*)(intptr_t)v1263;
	i8 v1265 = (0U+v1264)+(i8)(+10);
	*(i2*)(intptr_t)v1265 = v1262;

	return;

c01_0149:;

c01_0145:;

c01_0144:;

c01_0137:;

	i8 v1266 = (i8)(intptr_t)(ws+3392);
	i8 v1267 = *(i8*)(intptr_t)v1266;
	*(i8*)(intptr_t)(ws+3648) = v1267;
	i8 v1268 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1268)();

	i8 v1269 = (i8)(intptr_t)(ws+3400);
	i4 v1270 = *(i4*)(intptr_t)v1269;
	i8 v1271 = (i8)(intptr_t)(ws+3392);
	i8 v1272 = *(i8*)(intptr_t)v1271;
	i8 v1273 = (0U+v1272)+(i8)(+4);
	*(i4*)(intptr_t)v1273 = v1270;

}

// FCBRawRead workspace at ws+3384 length ws+36
void f40_FCBRawRead(void) {

	i8 v1274 = (i8)(intptr_t)(ws+3384);
	i8 v1275 = *(i8*)(intptr_t)v1274;
	i4 v1276 = *(i4*)(intptr_t)v1275;
	i8 v1277 = (i8)(intptr_t)(ws+3400);
	*(i4*)(intptr_t)v1277 = v1276;

	i8 v1278 = (i8)(intptr_t)(ws+3384);
	i8 v1279 = *(i8*)(intptr_t)v1278;
	i8 v1280 = (0U+v1279)+(i8)(+12);
	i8 v1281 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v1281 = v1280;


	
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



	i8 v1282 = (i8)(intptr_t)(ws+3416);
	i4 v1283 = *(i4*)(intptr_t)v1282;
	i4 v1284 = (i4)-1;
	if (v1283==v1284) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1285 = (i2)+0;
	i8 v1286 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v1286 = v1285;

	i8 v1287 = (i8)(intptr_t)(ws+3384);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	i8 v1289 = (0U+v1288)+(i8)(+524);
	i1 v1290 = *(i1*)(intptr_t)v1289;
	i1 v1291 = (0U+v1290)|(i1)(+1);
	i8 v1292 = (i8)(intptr_t)(ws+3384);
	i8 v1293 = *(i8*)(intptr_t)v1292;
	i8 v1294 = (0U+v1293)+(i8)(+524);
	*(i1*)(intptr_t)v1294 = v1291;

	goto c01_014a;

c01_014e:;

	i8 v1295 = (i8)(intptr_t)(ws+3416);
	i4 v1296 = *(i4*)(intptr_t)v1295;
	i2 v1297 = (s2)(s4)v1296;
	i8 v1298 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v1298 = v1297;

c01_014a:;

}

// FCBRawWrite workspace at ws+3656 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1299 = (i8)(intptr_t)(ws+3656);
	i8 v1300 = *(i8*)(intptr_t)v1299;
	i4 v1301 = *(i4*)(intptr_t)v1300;
	i8 v1302 = (i8)(intptr_t)(ws+3672);
	*(i4*)(intptr_t)v1302 = v1301;

	i8 v1303 = (i8)(intptr_t)(ws+3656);
	i8 v1304 = *(i8*)(intptr_t)v1303;
	i8 v1305 = (0U+v1304)+(i8)(+12);
	i8 v1306 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1306 = v1305;


	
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



	i8 v1307 = (i8)(intptr_t)(ws+3688);
	i4 v1308 = *(i4*)(intptr_t)v1307;
	i4 v1309 = (i4)-1;
	if (v1308==v1309) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1310 = (i8)(intptr_t)(ws+3656);
	i8 v1311 = *(i8*)(intptr_t)v1310;
	i8 v1312 = (0U+v1311)+(i8)(+524);
	i1 v1313 = *(i1*)(intptr_t)v1312;
	i1 v1314 = (0U+v1313)|(i1)(+1);
	i8 v1315 = (i8)(intptr_t)(ws+3656);
	i8 v1316 = *(i8*)(intptr_t)v1315;
	i8 v1317 = (0U+v1316)+(i8)(+524);
	*(i1*)(intptr_t)v1317 = v1314;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+3416 length ws+28
void f52_fcb_i_open(void) {

	i8 v1318 = (i8)(intptr_t)(ws+3416);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	*(i8*)(intptr_t)(ws+3448) = v1319;
	i8 v1320 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1320)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+3440) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+3424) 
,  
*(i4*)(intptr_t)(ws+3432) 
,  
(+438)
); 



	i8 v1321 = (i8)(intptr_t)(ws+3440);
	i4 v1322 = *(i4*)(intptr_t)v1321;
	i8 v1323 = (i8)(intptr_t)(ws+3416);
	i8 v1324 = *(i8*)(intptr_t)v1323;
	*(i4*)(intptr_t)v1324 = v1322;

	i8 v1325 = (i8)(intptr_t)(ws+3440);
	i4 v1326 = *(i4*)(intptr_t)v1325;
	i4 v1327 = (i4)+0;
	if ((s4)v1326<(s4)v1327) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+3436) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1328 = (i1)+0;
	i8 v1329 = (i8)(intptr_t)(ws+3436);
	*(i1*)(intptr_t)v1329 = v1328;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+3392 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1330 = (i8)(intptr_t)(ws+3392);
	i8 v1331 = *(i8*)(intptr_t)v1330;
	*(i8*)(intptr_t)(ws+3416) = v1331;
	i8 v1332 = (i8)(intptr_t)(ws+3400);
	i8 v1333 = *(i8*)(intptr_t)v1332;
	*(i8*)(intptr_t)(ws+3424) = v1333;
	i4 v1334 = (i4)+0;
	*(i4*)(intptr_t)(ws+3432) = v1334;
	i8 v1335 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1335)();

	i1 v1336 = *(i1*)(intptr_t)(ws+3436);
	i8 v1337 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v1337 = v1336;

	i8 v1338 = (i8)(intptr_t)(ws+3409);
	i1 v1339 = *(i1*)(intptr_t)v1338;
	i8 v1340 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v1340 = v1339;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+3288 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1352 = (i8)(intptr_t)(ws+3288);
	i8 v1353 = *(i8*)(intptr_t)v1352;
	*(i8*)(intptr_t)(ws+3416) = v1353;
	i8 v1354 = (i8)(intptr_t)(ws+3296);
	i8 v1355 = *(i8*)(intptr_t)v1354;
	*(i8*)(intptr_t)(ws+3424) = v1355;
	i4 v1356 = (i4)+578;
	*(i4*)(intptr_t)(ws+3432) = v1356;
	i8 v1357 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1357)();

	i1 v1358 = *(i1*)(intptr_t)(ws+3436);
	i8 v1359 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v1359 = v1358;

	i8 v1360 = (i8)(intptr_t)(ws+3305);
	i1 v1361 = *(i1*)(intptr_t)v1360;
	i8 v1362 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v1362 = v1361;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+3392 length ws+16
void f56_FCBClose(void) {

	i8 v1363 = (i8)(intptr_t)(ws+3392);
	i8 v1364 = *(i8*)(intptr_t)v1363;
	*(i8*)(intptr_t)(ws+3648) = v1364;
	i8 v1365 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1365)();

	i8 v1366 = (i8)(intptr_t)(ws+3392);
	i8 v1367 = *(i8*)(intptr_t)v1366;
	i4 v1368 = *(i4*)(intptr_t)v1367;
	i8 v1369 = (i8)(intptr_t)(ws+3404);
	*(i4*)(intptr_t)v1369 = v1368;


	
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

	i8 v1442 = (i8)(intptr_t)(ws+3536);
	i8 v1443 = *(i8*)(intptr_t)v1442;
	*(i8*)(intptr_t)(ws+3592) = v1443;
	i8 v1444 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1444)();

	i8 v1445 = *(i8*)(intptr_t)(ws+3600);
	i8 v1446 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v1446 = v1445;

	i8 v1447 = (i8)(intptr_t)(ws+3552);
	i8 v1448 = *(i8*)(intptr_t)v1447;
	i8 v1449 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v1449 = v1448;

	i8 v1450 = (i8)(intptr_t)(ws+3560);
	i8 v1451 = *(i8*)(intptr_t)v1450;
	i8 v1452 = (0U+v1451)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3672) = v1452;
	i8 v1453 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1453)();

	i8 v1454 = *(i8*)(intptr_t)(ws+3680);
	i8 v1455 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v1455 = v1454;

	i8 v1456 = (i8)(intptr_t)(ws+3568);
	i8 v1457 = *(i8*)(intptr_t)v1456;
	i8 v1458 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1458 = v1457;

	i8 v1459 = (i8)(intptr_t)(ws+3544);
	i8 v1460 = *(i8*)(intptr_t)v1459;
	i8 v1461 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1461 = v1460;

	i1 v1462 = (i1)+91;
	i8 v1463 = (i8)(intptr_t)(ws+3576);
	i8 v1464 = *(i8*)(intptr_t)v1463;
	*(i1*)(intptr_t)v1464 = v1462;

	i8 v1465 = (i8)(intptr_t)(ws+3576);
	i8 v1466 = *(i8*)(intptr_t)v1465;
	i8 v1467 = (0U+v1466)+(i8)(+1);
	i8 v1468 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1468 = v1467;

	i8 v1469 = (i8)(intptr_t)(ws+3536);
	i8 v1470 = *(i8*)(intptr_t)v1469;
	*(i8*)(intptr_t)(ws+3584) = v1470;
	i8 v1471 = (i8)(intptr_t)(ws+3560);
	i8 v1472 = *(i8*)(intptr_t)v1471;
	*(i8*)(intptr_t)(ws+3592) = v1472;
	i8 v1473 = (i8)(intptr_t)(ws+3576);
	i8 v1474 = *(i8*)(intptr_t)v1473;
	*(i8*)(intptr_t)(ws+3600) = v1474;
	i8 v1475 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1475)();

	i8 v1476 = (i8)(intptr_t)(ws+3576);
	i8 v1477 = *(i8*)(intptr_t)v1476;
	i8 v1478 = (i8)(intptr_t)(ws+3560);
	i8 v1479 = *(i8*)(intptr_t)v1478;
	i8 v1480 = (0U+v1477)+v1479;
	i8 v1481 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1481 = v1480;

	i1 v1482 = (i1)+93;
	i8 v1483 = (i8)(intptr_t)(ws+3576);
	i8 v1484 = *(i8*)(intptr_t)v1483;
	*(i1*)(intptr_t)v1484 = v1482;

	i8 v1485 = (i8)(intptr_t)(ws+3576);
	i8 v1486 = *(i8*)(intptr_t)v1485;
	i8 v1487 = (0U+v1486)+(i8)(+1);
	i8 v1488 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1488 = v1487;

	i1 v1489 = (i1)+0;
	i8 v1490 = (i8)(intptr_t)(ws+3576);
	i8 v1491 = *(i8*)(intptr_t)v1490;
	*(i1*)(intptr_t)v1491 = v1489;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// StrDupArrayed workspace at ws+3456 length ws+56
void f72_StrDupArrayed(void) {

	i8 v1492 = (i8)(intptr_t)(ws+3456);
	i8 v1493 = *(i8*)(intptr_t)v1492;
	*(i8*)(intptr_t)(ws+3592) = v1493;
	i8 v1494 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1494)();

	i8 v1495 = *(i8*)(intptr_t)(ws+3600);
	i8 v1496 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1496 = v1495;

	i8 v1497 = (i8)(intptr_t)(ws+3480);
	i8 v1498 = *(i8*)(intptr_t)v1497;
	i8 v1499 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1499 = v1498;

	i8 v1500 = (i8)(intptr_t)(ws+3488);
	i8 v1501 = *(i8*)(intptr_t)v1500;
	i8 v1502 = (0U+v1501)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3672) = v1502;
	i8 v1503 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1503)();

	i8 v1504 = *(i8*)(intptr_t)(ws+3680);
	i8 v1505 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1505 = v1504;

	i8 v1506 = (i8)(intptr_t)(ws+3496);
	i8 v1507 = *(i8*)(intptr_t)v1506;
	i8 v1508 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v1508 = v1507;

	i8 v1509 = (i8)(intptr_t)(ws+3472);
	i8 v1510 = *(i8*)(intptr_t)v1509;
	i8 v1511 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1511 = v1510;

	i8 v1512 = (i8)(intptr_t)(ws+3456);
	i8 v1513 = *(i8*)(intptr_t)v1512;
	*(i8*)(intptr_t)(ws+3584) = v1513;
	i8 v1514 = (i8)(intptr_t)(ws+3488);
	i8 v1515 = *(i8*)(intptr_t)v1514;
	*(i8*)(intptr_t)(ws+3592) = v1515;
	i8 v1516 = (i8)(intptr_t)(ws+3504);
	i8 v1517 = *(i8*)(intptr_t)v1516;
	*(i8*)(intptr_t)(ws+3600) = v1517;
	i8 v1518 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1518)();

	i8 v1519 = (i8)(intptr_t)(ws+3504);
	i8 v1520 = *(i8*)(intptr_t)v1519;
	i8 v1521 = (i8)(intptr_t)(ws+3488);
	i8 v1522 = *(i8*)(intptr_t)v1521;
	i8 v1523 = (0U+v1520)+v1522;
	i8 v1524 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1524 = v1523;

	i1 v1525 = (i1)+91;
	i8 v1526 = (i8)(intptr_t)(ws+3504);
	i8 v1527 = *(i8*)(intptr_t)v1526;
	*(i1*)(intptr_t)v1527 = v1525;

	i8 v1528 = (i8)(intptr_t)(ws+3504);
	i8 v1529 = *(i8*)(intptr_t)v1528;
	i8 v1530 = (0U+v1529)+(i8)(+1);
	i8 v1531 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1531 = v1530;

	i1 v1532 = (i1)+93;
	i8 v1533 = (i8)(intptr_t)(ws+3504);
	i8 v1534 = *(i8*)(intptr_t)v1533;
	*(i1*)(intptr_t)v1534 = v1532;

	i8 v1535 = (i8)(intptr_t)(ws+3504);
	i8 v1536 = *(i8*)(intptr_t)v1535;
	i8 v1537 = (0U+v1536)+(i8)(+1);
	i8 v1538 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1538 = v1537;

	i1 v1539 = (i1)+0;
	i8 v1540 = (i8)(intptr_t)(ws+3504);
	i8 v1541 = *(i8*)(intptr_t)v1540;
	*(i1*)(intptr_t)v1541 = v1539;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// InternalStrDup workspace at ws+3472 length ws+40
void f73_InternalStrDup(void) {

	i8 v1542 = (i8)(intptr_t)(ws+3472);
	i8 v1543 = *(i8*)(intptr_t)v1542;
	*(i8*)(intptr_t)(ws+3592) = v1543;
	i8 v1544 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1544)();

	i8 v1545 = *(i8*)(intptr_t)(ws+3600);
	i8 v1546 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1546 = v1545;

	i8 v1547 = (i8)(intptr_t)(ws+3488);
	i8 v1548 = *(i8*)(intptr_t)v1547;
	i8 v1549 = (0U+v1548)+(i8)(+1);
	i8 v1550 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1550 = v1549;

	i8 v1551 = (i8)(intptr_t)(ws+3496);
	i8 v1552 = *(i8*)(intptr_t)v1551;
	*(i8*)(intptr_t)(ws+3672) = v1552;
	i8 v1553 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1553)();

	i8 v1554 = *(i8*)(intptr_t)(ws+3680);
	i8 v1555 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1555 = v1554;

	i8 v1556 = (i8)(intptr_t)(ws+3504);
	i8 v1557 = *(i8*)(intptr_t)v1556;
	i8 v1558 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1558 = v1557;

	i8 v1559 = (i8)(intptr_t)(ws+3472);
	i8 v1560 = *(i8*)(intptr_t)v1559;
	*(i8*)(intptr_t)(ws+3584) = v1560;
	i8 v1561 = (i8)(intptr_t)(ws+3496);
	i8 v1562 = *(i8*)(intptr_t)v1561;
	*(i8*)(intptr_t)(ws+3592) = v1562;
	i8 v1563 = (i8)(intptr_t)(ws+3480);
	i8 v1564 = *(i8*)(intptr_t)v1563;
	*(i8*)(intptr_t)(ws+3600) = v1564;
	i8 v1565 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1565)();

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewSymbol workspace at ws+3576 length ws+16
void f65_AllocNewSymbol(void) {

	i8 v1568 = (i8)(intptr_t)(ws+240);
	i8 v1569 = *(i8*)(intptr_t)v1568;
	i8 v1570 = (i8)+0;
	if (v1569==v1570) goto c01_0170; else goto c01_016f;

c01_016f:;

	i8 v1571 = (i8)(intptr_t)(ws+240);
	i8 v1572 = *(i8*)(intptr_t)v1571;
	i8 v1573 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1573 = v1572;

	i8 v1574 = (i8)(intptr_t)(ws+240);
	i8 v1575 = *(i8*)(intptr_t)v1574;
	i8 v1576 = (0U+v1575)+(i8)(+24);
	i8 v1577 = *(i8*)(intptr_t)v1576;
	i8 v1578 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1578 = v1577;

	i8 v1579 = (i8)(intptr_t)(ws+3576);
	i8 v1580 = *(i8*)(intptr_t)v1579;
	*(i8*)(intptr_t)(ws+3800) = v1580;
	i1 v1581 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v1581;
	i8 v1582 = (i8)+33;
	*(i8*)(intptr_t)(ws+3816) = v1582;
	i8 v1583 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1583)();

	goto c01_016c;

c01_0170:;

	i8 v1584 = (i8)+33;
	*(i8*)(intptr_t)(ws+3672) = v1584;
	i8 v1585 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1585)();

	i8 v1586 = *(i8*)(intptr_t)(ws+3680);
	i8 v1587 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1587 = v1586;

	i8 v1588 = (i8)(intptr_t)(ws+3584);
	i8 v1589 = *(i8*)(intptr_t)v1588;
	i8 v1590 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1590 = v1589;

c01_016c:;

}

// FreeSymbol workspace at ws+3472 length ws+8
void f66_FreeSymbol(void) {

	i8 v1591 = (i8)(intptr_t)(ws+240);
	i8 v1592 = *(i8*)(intptr_t)v1591;
	i8 v1593 = (i8)(intptr_t)(ws+3472);
	i8 v1594 = *(i8*)(intptr_t)v1593;
	i8 v1595 = (0U+v1594)+(i8)(+24);
	*(i8*)(intptr_t)v1595 = v1592;

	i8 v1596 = (i8)(intptr_t)(ws+3472);
	i8 v1597 = *(i8*)(intptr_t)v1596;
	i8 v1598 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1598 = v1597;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewType workspace at ws+3536 length ws+16
void f67_AllocNewType(void) {

	i8 v1601 = (i8)(intptr_t)(ws+248);
	i8 v1602 = *(i8*)(intptr_t)v1601;
	i8 v1603 = (i8)+0;
	if (v1602==v1603) goto c01_0175; else goto c01_0174;

c01_0174:;

	i8 v1604 = (i8)(intptr_t)(ws+248);
	i8 v1605 = *(i8*)(intptr_t)v1604;
	i8 v1606 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1606 = v1605;

	i8 v1607 = (i8)(intptr_t)(ws+248);
	i8 v1608 = *(i8*)(intptr_t)v1607;
	i8 v1609 = (0U+v1608)+(i8)(+40);
	i8 v1610 = *(i8*)(intptr_t)v1609;
	i8 v1611 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1611 = v1610;

	i8 v1612 = (i8)(intptr_t)(ws+3536);
	i8 v1613 = *(i8*)(intptr_t)v1612;
	*(i8*)(intptr_t)(ws+3800) = v1613;
	i1 v1614 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v1614;
	i8 v1615 = (i8)+54;
	*(i8*)(intptr_t)(ws+3816) = v1615;
	i8 v1616 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1616)();

	goto c01_0171;

c01_0175:;

	i8 v1617 = (i8)+54;
	*(i8*)(intptr_t)(ws+3672) = v1617;
	i8 v1618 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1618)();

	i8 v1619 = *(i8*)(intptr_t)(ws+3680);
	i8 v1620 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1620 = v1619;

	i8 v1621 = (i8)(intptr_t)(ws+3544);
	i8 v1622 = *(i8*)(intptr_t)v1621;
	i8 v1623 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1623 = v1622;

c01_0171:;

}

// FreeType workspace at ws+3472 length ws+8
void f68_FreeType(void) {

	i8 v1624 = (i8)(intptr_t)(ws+248);
	i8 v1625 = *(i8*)(intptr_t)v1624;
	i8 v1626 = (i8)(intptr_t)(ws+3472);
	i8 v1627 = *(i8*)(intptr_t)v1626;
	i8 v1628 = (0U+v1627)+(i8)(+40);
	*(i8*)(intptr_t)v1628 = v1625;

	i8 v1629 = (i8)(intptr_t)(ws+3472);
	i8 v1630 = *(i8*)(intptr_t)v1629;
	i8 v1631 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1631 = v1630;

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

	i8 v1632 = (i8)(intptr_t)(ws+3672);
	i8 v1633 = *(i8*)(intptr_t)v1632;
	*(i8*)(intptr_t)(ws+3704) = v1633;
	i8 v1634 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1634)();

	i8 v1635 = *(i8*)(intptr_t)(ws+3712);
	i8 v1636 = (i8)(intptr_t)(ws+3688);
	*(i8*)(intptr_t)v1636 = v1635;

	i8 v1637 = (i8)(intptr_t)(ws+3688);
	i8 v1638 = *(i8*)(intptr_t)v1637;
	i8 v1639 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1639 = v1638;

	i8 v1640 = (i8)(intptr_t)(ws+3680);
	i8 v1641 = *(i8*)(intptr_t)v1640;
	i8 v1642 = (i8)+0;
	if (v1641==v1642) goto c01_0179; else goto c01_017a;

c01_0179:;

c01_017b:;

	i8 v1643 = (i8)(intptr_t)(ws+240);
	i8 v1644 = *(i8*)(intptr_t)v1643;
	i8 v1645 = (i8)+0;
	if (v1644==v1645) goto c01_0180; else goto c01_017f;

c01_017f:;

	i8 v1646 = (i8)(intptr_t)(ws+240);
	i8 v1647 = *(i8*)(intptr_t)v1646;
	i8 v1648 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1648 = v1647;

	i8 v1649 = (i8)(intptr_t)(ws+240);
	i8 v1650 = *(i8*)(intptr_t)v1649;
	i8 v1651 = (0U+v1650)+(i8)(+24);
	i8 v1652 = *(i8*)(intptr_t)v1651;
	i8 v1653 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1653 = v1652;

	i8 v1654 = (i8)(intptr_t)(ws+3680);
	i8 v1655 = *(i8*)(intptr_t)v1654;
	*(i8*)(intptr_t)(ws+3712) = v1655;
	i8 v1656 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1656)();

	goto c01_017b;

c01_0180:;

c01_0181:;

	i8 v1657 = (i8)(intptr_t)(ws+248);
	i8 v1658 = *(i8*)(intptr_t)v1657;
	i8 v1659 = (i8)+0;
	if (v1658==v1659) goto c01_0186; else goto c01_0185;

c01_0185:;

	i8 v1660 = (i8)(intptr_t)(ws+248);
	i8 v1661 = *(i8*)(intptr_t)v1660;
	i8 v1662 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1662 = v1661;

	i8 v1663 = (i8)(intptr_t)(ws+248);
	i8 v1664 = *(i8*)(intptr_t)v1663;
	i8 v1665 = (0U+v1664)+(i8)(+40);
	i8 v1666 = *(i8*)(intptr_t)v1665;
	i8 v1667 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1667 = v1666;

	i8 v1668 = (i8)(intptr_t)(ws+3680);
	i8 v1669 = *(i8*)(intptr_t)v1668;
	*(i8*)(intptr_t)(ws+3712) = v1669;
	i8 v1670 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1670)();

	goto c01_0181;

c01_0186:;

	i8 v1671 = (i8)(intptr_t)(f74_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1671)();

	i8 v1672 = (i8)(intptr_t)(ws+3672);
	i8 v1673 = *(i8*)(intptr_t)v1672;
	*(i8*)(intptr_t)(ws+3704) = v1673;
	i8 v1674 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1674)();

	i8 v1675 = *(i8*)(intptr_t)(ws+3712);
	i8 v1676 = (i8)(intptr_t)(ws+3696);
	*(i8*)(intptr_t)v1676 = v1675;

	i8 v1677 = (i8)(intptr_t)(ws+3696);
	i8 v1678 = *(i8*)(intptr_t)v1677;
	i8 v1679 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1679 = v1678;

	i8 v1680 = (i8)(intptr_t)(ws+3680);
	i8 v1681 = *(i8*)(intptr_t)v1680;
	i8 v1682 = (i8)+0;
	if (v1681==v1682) goto c01_018a; else goto c01_018b;

c01_018a:;

	i8 v1683 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+3744) = v1683;
	i8 v1684 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1684)();

	i8 v1685 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1685)();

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

// StartError workspace at ws+3704 length ws+0
void f75_StartError(void) {

	i8 v1694 = (i8)(intptr_t)c01_s0031;
	*(i8*)(intptr_t)(ws+3744) = v1694;
	i8 v1695 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1695)();

	i8 v1696 = (i8)(intptr_t)(ws+264);
	i8 v1697 = *(i8*)(intptr_t)v1696;
	i8 v1698 = (i8)+0;
	if (v1697==v1698) goto c01_0192; else goto c01_0193;

c01_0192:;

	i8 v1699 = (i8)(intptr_t)c01_s0032;
	*(i8*)(intptr_t)(ws+3744) = v1699;
	i8 v1700 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1700)();

	goto c01_018f;

c01_0193:;

	i8 v1701 = (i8)(intptr_t)(ws+264);
	i8 v1702 = *(i8*)(intptr_t)v1701;
	i8 v1703 = (0U+v1702)+(i8)(+8);
	i8 v1704 = *(i8*)(intptr_t)v1703;
	*(i8*)(intptr_t)(ws+3744) = v1704;
	i8 v1705 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1705)();

	i8 v1706 = (i8)(intptr_t)c01_s0033;
	*(i8*)(intptr_t)(ws+3744) = v1706;
	i8 v1707 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1707)();

	i8 v1708 = (i8)(intptr_t)(ws+264);
	i8 v1709 = *(i8*)(intptr_t)v1708;
	i8 v1710 = (0U+v1709)+(i8)(+16);
	i2 v1711 = *(i2*)(intptr_t)v1710;
	*(i2*)(intptr_t)(ws+3704) = v1711;
	i8 v1712 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1712)();

c01_018f:;

	i8 v1713 = (i8)(intptr_t)c01_s0034;
	*(i8*)(intptr_t)(ws+3744) = v1713;
	i8 v1714 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1714)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+3704 length ws+0
void f76_EndError(void) {

	i8 v1715 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1715)();

	i8 v1716 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1716)();

}
	void f75_StartError(void);
	void f11_print(void);
	void f76_EndError(void);

// SimpleError workspace at ws+3696 length ws+8
void f77_SimpleError(void) {

	i8 v1717 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1717)();

	i8 v1718 = (i8)(intptr_t)(ws+3696);
	i8 v1719 = *(i8*)(intptr_t)v1718;
	*(i8*)(intptr_t)(ws+3744) = v1719;
	i8 v1720 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1720)();

	i8 v1721 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1721)();

}
	void f70_InternalAlloc(void);

// LexerAddIncludePath workspace at ws+3288 length ws+24
void f78_LexerAddIncludePath(void) {

	i8 v1722 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v1722;
	i8 v1723 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1723)();

	i8 v1724 = *(i8*)(intptr_t)(ws+3680);
	i8 v1725 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v1725 = v1724;

	i8 v1726 = (i8)(intptr_t)(ws+3296);
	i8 v1727 = *(i8*)(intptr_t)v1726;
	i8 v1728 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1728 = v1727;

	i8 v1729 = (i8)(intptr_t)(ws+256);
	i8 v1730 = *(i8*)(intptr_t)v1729;
	i8 v1731 = (i8)(intptr_t)(ws+3304);
	i8 v1732 = *(i8*)(intptr_t)v1731;
	*(i8*)(intptr_t)v1732 = v1730;

	i8 v1733 = (i8)(intptr_t)(ws+3288);
	i8 v1734 = *(i8*)(intptr_t)v1733;
	i8 v1735 = (i8)(intptr_t)(ws+3304);
	i8 v1736 = *(i8*)(intptr_t)v1735;
	i8 v1737 = (0U+v1736)+(i8)(+8);
	*(i8*)(intptr_t)v1737 = v1734;

	i8 v1738 = (i8)(intptr_t)(ws+3304);
	i8 v1739 = *(i8*)(intptr_t)v1738;
	i8 v1740 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1740 = v1739;

}
const i1 c01_s0035[] = { 0x20,0x20,0 };
	void f11_print(void);

// LexerPrintSpaces workspace at ws+3376 length ws+1
void f79_LexerPrintSpaces(void) {

	i8 v1743 = (i8)(intptr_t)(ws+934);
	i1 v1744 = *(i1*)(intptr_t)v1743;
	i8 v1745 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1745 = v1744;

c01_0194:;

	i8 v1746 = (i8)(intptr_t)(ws+3376);
	i1 v1747 = *(i1*)(intptr_t)v1746;
	i1 v1748 = (i1)+0;
	if (v1747==v1748) goto c01_0199; else goto c01_0198;

c01_0198:;

	i8 v1749 = (i8)(intptr_t)c01_s0035;
	*(i8*)(intptr_t)(ws+3744) = v1749;
	i8 v1750 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1750)();

	i8 v1751 = (i8)(intptr_t)(ws+3376);
	i1 v1752 = *(i1*)(intptr_t)v1751;
	i1 v1753 = (0U+v1752)+(i1)(-1);
	i8 v1754 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1754 = v1753;

	goto c01_0194;

c01_0199:;

}
	void f53_FCBOpenIn(void);
	void f51_FCBSeek(void);

// lexer_i_open workspace at ws+3376 length ws+10
void f80_lexer_i_open(void) {

	i8 v1755 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1755;
	i8 v1756 = (i8)(intptr_t)(ws+3376);
	i8 v1757 = *(i8*)(intptr_t)v1756;
	i8 v1758 = (0U+v1757)+(i8)(+8);
	i8 v1759 = *(i8*)(intptr_t)v1758;
	*(i8*)(intptr_t)(ws+3400) = v1759;
	i8 v1760 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v1760)();

	i1 v1761 = *(i1*)(intptr_t)(ws+3408);
	i8 v1762 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v1762 = v1761;

	i8 v1763 = (i8)(intptr_t)(ws+3385);
	i1 v1764 = *(i1*)(intptr_t)v1763;
	i1 v1765 = (i1)+0;
	if (v1764==v1765) goto c01_019d; else goto c01_019e;

c01_019d:;

	i8 v1766 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1766;
	i8 v1767 = (i8)(intptr_t)(ws+3376);
	i8 v1768 = *(i8*)(intptr_t)v1767;
	i8 v1769 = (0U+v1768)+(i8)(+20);
	i4 v1770 = *(i4*)(intptr_t)v1769;
	*(i4*)(intptr_t)(ws+3400) = v1770;
	i8 v1771 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v1771)();

	i1 v1772 = (i1)+0;
	i8 v1773 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1773 = v1772;

	goto c01_019a;

c01_019e:;

	i1 v1774 = (i1)+1;
	i8 v1775 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1775 = v1774;

c01_019a:;

}
	void f49_FCBPos(void);
	void f56_FCBClose(void);

// lexer_i_close workspace at ws+3376 length ws+14
void f81_lexer_i_close(void) {

	i8 v1776 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1776;
	i8 v1777 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v1777)();

	i4 v1778 = *(i4*)(intptr_t)(ws+3400);
	i8 v1779 = (i8)(intptr_t)(ws+3384);
	*(i4*)(intptr_t)v1779 = v1778;

	i8 v1780 = (i8)(intptr_t)(ws+3384);
	i4 v1781 = *(i4*)(intptr_t)v1780;
	i8 v1782 = (i8)(intptr_t)(ws+3376);
	i8 v1783 = *(i8*)(intptr_t)v1782;
	i8 v1784 = (0U+v1783)+(i8)(+20);
	*(i4*)(intptr_t)v1784 = v1781;

	i8 v1785 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1785;
	i8 v1786 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1786)();

	i1 v1787 = *(i1*)(intptr_t)(ws+3400);
	i8 v1788 = (i8)(intptr_t)(ws+3388);
	*(i1*)(intptr_t)v1788 = v1787;

	i8 v1789 = (i8)(intptr_t)(ws+3388);
	i1 v1790 = *(i1*)(intptr_t)v1789;
	i8 v1791 = (i8)(intptr_t)(ws+3389);
	*(i1*)(intptr_t)v1791 = v1790;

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

	i8 v1792 = (i8)+24;
	*(i8*)(intptr_t)(ws+3672) = v1792;
	i8 v1793 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1793)();

	i8 v1794 = *(i8*)(intptr_t)(ws+3680);
	i8 v1795 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1795 = v1794;

	i8 v1796 = (i8)(intptr_t)(ws+3304);
	i8 v1797 = *(i8*)(intptr_t)v1796;
	i8 v1798 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1798 = v1797;

	i8 v1799 = (i8)(intptr_t)(ws+264);
	i8 v1800 = *(i8*)(intptr_t)v1799;
	i8 v1801 = (i8)(intptr_t)(ws+3312);
	i8 v1802 = *(i8*)(intptr_t)v1801;
	*(i8*)(intptr_t)v1802 = v1800;

	i2 v1803 = (i2)+1;
	i8 v1804 = (i8)(intptr_t)(ws+3312);
	i8 v1805 = *(i8*)(intptr_t)v1804;
	i8 v1806 = (0U+v1805)+(i8)(+16);
	*(i2*)(intptr_t)v1806 = v1803;

	i8 v1807 = (i8)(intptr_t)(ws+264);
	i8 v1808 = *(i8*)(intptr_t)v1807;
	i8 v1809 = (i8)+0;
	if (v1808==v1809) goto c01_01a3; else goto c01_01a2;

c01_01a2:;

	i8 v1810 = (i8)(intptr_t)(ws+264);
	i8 v1811 = *(i8*)(intptr_t)v1810;
	*(i8*)(intptr_t)(ws+3376) = v1811;
	i8 v1812 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1812)();

c01_01a3:;

c01_019f:;

	i8 v1813 = (i8)(intptr_t)(ws+256);
	i8 v1814 = *(i8*)(intptr_t)v1813;
	i8 v1815 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1815 = v1814;

	i8 v1816 = (i8)(intptr_t)(ws+3296);
	i8 v1817 = *(i8*)(intptr_t)v1816;
	*(i8*)(intptr_t)(ws+3592) = v1817;
	i8 v1818 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1818)();

	i8 v1819 = *(i8*)(intptr_t)(ws+3600);
	i8 v1820 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1820 = v1819;

	i8 v1821 = (i8)(intptr_t)(ws+3328);
	i8 v1822 = *(i8*)(intptr_t)v1821;
	i8 v1823 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v1823 = v1822;

c01_01a4:;

	i8 v1824 = (i8)(intptr_t)(ws+3320);
	i8 v1825 = *(i8*)(intptr_t)v1824;
	i8 v1826 = (i8)+0;
	if (v1825==v1826) goto c01_01a9; else goto c01_01a8;

c01_01a8:;

	i8 v1827 = (i8)(intptr_t)(ws+3320);
	i8 v1828 = *(i8*)(intptr_t)v1827;
	i8 v1829 = (0U+v1828)+(i8)(+8);
	i8 v1830 = *(i8*)(intptr_t)v1829;
	*(i8*)(intptr_t)(ws+3592) = v1830;
	i8 v1831 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1831)();

	i8 v1832 = *(i8*)(intptr_t)(ws+3600);
	i8 v1833 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v1833 = v1832;

	i8 v1834 = (i8)(intptr_t)(ws+3344);
	i8 v1835 = *(i8*)(intptr_t)v1834;
	i8 v1836 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)v1836 = v1835;

	i8 v1837 = (i8)(intptr_t)(ws+3336);
	i8 v1838 = *(i8*)(intptr_t)v1837;
	i8 v1839 = (i8)(intptr_t)(ws+3352);
	i8 v1840 = *(i8*)(intptr_t)v1839;
	i8 v1841 = (0U+v1838)+v1840;
	i8 v1842 = (0U+v1841)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3672) = v1842;
	i8 v1843 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1843)();

	i8 v1844 = *(i8*)(intptr_t)(ws+3680);
	i8 v1845 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v1845 = v1844;

	i8 v1846 = (i8)(intptr_t)(ws+3360);
	i8 v1847 = *(i8*)(intptr_t)v1846;
	i8 v1848 = (i8)(intptr_t)(ws+3312);
	i8 v1849 = *(i8*)(intptr_t)v1848;
	i8 v1850 = (0U+v1849)+(i8)(+8);
	*(i8*)(intptr_t)v1850 = v1847;

	i8 v1851 = (i8)(intptr_t)(ws+3320);
	i8 v1852 = *(i8*)(intptr_t)v1851;
	i8 v1853 = (0U+v1852)+(i8)(+8);
	i8 v1854 = *(i8*)(intptr_t)v1853;
	*(i8*)(intptr_t)(ws+3584) = v1854;
	i8 v1855 = (i8)(intptr_t)(ws+3352);
	i8 v1856 = *(i8*)(intptr_t)v1855;
	*(i8*)(intptr_t)(ws+3592) = v1856;
	i8 v1857 = (i8)(intptr_t)(ws+3312);
	i8 v1858 = *(i8*)(intptr_t)v1857;
	i8 v1859 = (0U+v1858)+(i8)(+8);
	i8 v1860 = *(i8*)(intptr_t)v1859;
	*(i8*)(intptr_t)(ws+3600) = v1860;
	i8 v1861 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1861)();

	i8 v1862 = (i8)(intptr_t)(ws+3296);
	i8 v1863 = *(i8*)(intptr_t)v1862;
	*(i8*)(intptr_t)(ws+3584) = v1863;
	i8 v1864 = (i8)(intptr_t)(ws+3336);
	i8 v1865 = *(i8*)(intptr_t)v1864;
	i8 v1866 = (0U+v1865)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3592) = v1866;
	i8 v1867 = (i8)(intptr_t)(ws+3312);
	i8 v1868 = *(i8*)(intptr_t)v1867;
	i8 v1869 = (0U+v1868)+(i8)(+8);
	i8 v1870 = *(i8*)(intptr_t)v1869;
	i8 v1871 = (i8)(intptr_t)(ws+3352);
	i8 v1872 = *(i8*)(intptr_t)v1871;
	i8 v1873 = (0U+v1870)+v1872;
	*(i8*)(intptr_t)(ws+3600) = v1873;
	i8 v1874 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1874)();

	i8 v1875 = (i8)(intptr_t)(ws+3312);
	i8 v1876 = *(i8*)(intptr_t)v1875;
	*(i8*)(intptr_t)(ws+3376) = v1876;
	i8 v1877 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v1877)();

	i1 v1878 = *(i1*)(intptr_t)(ws+3384);
	i8 v1879 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1879 = v1878;

	i8 v1880 = (i8)(intptr_t)(ws+3368);
	i1 v1881 = *(i1*)(intptr_t)v1880;
	i1 v1882 = (i1)+0;
	if (v1881==v1882) goto c01_01ad; else goto c01_01ae;

c01_01ad:;

	i8 v1883 = (i8)(intptr_t)(ws+934);
	i1 v1884 = *(i1*)(intptr_t)v1883;
	i1 v1885 = (0U+v1884)+(i1)(+1);
	i8 v1886 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1886 = v1885;

	i8 v1887 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v1887)();

	i8 v1888 = (i8)(intptr_t)c01_s0036;
	*(i8*)(intptr_t)(ws+3744) = v1888;
	i8 v1889 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1889)();

	i8 v1890 = (i8)(intptr_t)(ws+3312);
	i8 v1891 = *(i8*)(intptr_t)v1890;
	i8 v1892 = (0U+v1891)+(i8)(+8);
	i8 v1893 = *(i8*)(intptr_t)v1892;
	*(i8*)(intptr_t)(ws+3744) = v1893;
	i8 v1894 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1894)();

	i8 v1895 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1895)();

	i8 v1896 = (i8)(intptr_t)(ws+3312);
	i8 v1897 = *(i8*)(intptr_t)v1896;
	i8 v1898 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1898 = v1897;

	return;

c01_01ae:;

c01_01aa:;

	i8 v1899 = (i8)(intptr_t)(ws+3312);
	i8 v1900 = *(i8*)(intptr_t)v1899;
	i8 v1901 = (0U+v1900)+(i8)(+8);
	i8 v1902 = *(i8*)(intptr_t)v1901;
	*(i8*)(intptr_t)(ws+3712) = v1902;
	i8 v1903 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1903)();

	i8 v1904 = (i8)(intptr_t)(ws+3320);
	i8 v1905 = *(i8*)(intptr_t)v1904;
	i8 v1906 = *(i8*)(intptr_t)v1905;
	i8 v1907 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1907 = v1906;

	goto c01_01a4;

c01_01a9:;

	i8 v1908 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1908)();

	i8 v1909 = (i8)(intptr_t)c01_s0037;
	*(i8*)(intptr_t)(ws+3744) = v1909;
	i8 v1910 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1910)();

	i8 v1911 = (i8)(intptr_t)(ws+3296);
	i8 v1912 = *(i8*)(intptr_t)v1911;
	*(i8*)(intptr_t)(ws+3744) = v1912;
	i8 v1913 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1913)();

	i8 v1914 = (i8)(intptr_t)c01_s0038;
	*(i8*)(intptr_t)(ws+3744) = v1914;
	i8 v1915 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1915)();

	i8 v1916 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1916)();

}

// lexer_i_ctype workspace at ws+3320 length ws+3
void f84_lexer_i_ctype(void) {

	i8 v1917 = (i8)(intptr_t)(ws+3320);
	i1 v1918 = *(i1*)(intptr_t)v1917;
	i1 v1919 = (i1)+33;
	if (v1918<v1919) goto c01_01b5; else goto c01_01b6;

c01_01b6:;

	i1 v1920 = (i1)+127;
	i8 v1921 = (i8)(intptr_t)(ws+3320);
	i1 v1922 = *(i1*)(intptr_t)v1921;
	if (v1920<v1922) goto c01_01b5; else goto c01_01b4;

c01_01b4:;

	i8 v1923 = (i8)(intptr_t)((i1*)f2___main_s018c);
	i8 v1924 = (i8)(intptr_t)(ws+3320);
	i1 v1925 = *(i1*)(intptr_t)v1924;
	i1 v1926 = (0U+v1925)+(i1)(-33);
	i8 v1927 = v1926;
	i8 v1928 = (0U+v1923)+v1927;
	i1 v1929 = *(i1*)(intptr_t)v1928;
	i8 v1930 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v1930 = v1929;

	i8 v1931 = (i8)(intptr_t)(ws+3321);
	i1 v1932 = *(i1*)(intptr_t)v1931;
	i1 v1933 = (0U+v1932)&(i1)(+128);
	i1 v1934 = (i1)+0;
	if (v1933==v1934) goto c01_01bb; else goto c01_01ba;

c01_01ba:;

	i8 v1935 = (i8)(intptr_t)(ws+3321);
	i1 v1936 = *(i1*)(intptr_t)v1935;
	i1 v1937 = (0U+v1936)&(i1)(+127);
	i8 v1938 = (i8)(intptr_t)(ws+3322);
	*(i1*)(intptr_t)v1938 = v1937;

	i1 v1939 = (i1)+128;
	i8 v1940 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v1940 = v1939;

c01_01bb:;

c01_01b7:;

	goto c01_01af;

c01_01b5:;

	i1 v1941 = (i1)+0;
	i8 v1942 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v1942 = v1941;

	i1 v1943 = (i1)+0;
	i8 v1944 = (i8)(intptr_t)(ws+3322);
	*(i1*)(intptr_t)v1944 = v1943;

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

	i8 v1945 = (i8)(intptr_t)(ws+272);
	i1 v1946 = *(i1*)(intptr_t)v1945;
	i1 v1947 = (i1)+0;
	if (v1946==v1947) goto c01_01c0; else goto c01_01bf;

c01_01bf:;

	i8 v1948 = (i8)(intptr_t)(ws+272);
	i1 v1949 = *(i1*)(intptr_t)v1948;
	i8 v1950 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1950 = v1949;

	i1 v1951 = (i1)+0;
	i8 v1952 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1952 = v1951;

	return;

c01_01c0:;

c01_01bc:;

c01_01c1:;

	i8 v1953 = (i8)(intptr_t)(ws+264);
	i8 v1954 = *(i8*)(intptr_t)v1953;
	i8 v1955 = (i8)+0;
	if (v1954==v1955) goto c01_01c6; else goto c01_01c7;

c01_01c6:;

	i1 v1956 = (i1)+0;
	i8 v1957 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1957 = v1956;

	goto c01_01c2;

c01_01c7:;

c01_01c3:;

	i8 v1958 = (i8)(intptr_t)(ws+264);
	i8 v1959 = *(i8*)(intptr_t)v1958;
	i8 v1960 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1960 = v1959;

	i8 v1961 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3344) = v1961;
	i8 v1962 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1962)();

	i1 v1963 = *(i1*)(intptr_t)(ws+3352);
	i8 v1964 = (i8)(intptr_t)(ws+3336);
	*(i1*)(intptr_t)v1964 = v1963;

	i8 v1965 = (i8)(intptr_t)(ws+3336);
	i1 v1966 = *(i1*)(intptr_t)v1965;
	i8 v1967 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1967 = v1966;

	i8 v1968 = (i8)(intptr_t)(ws+3320);
	i1 v1969 = *(i1*)(intptr_t)v1968;
	i1 v1970 = (i1)+26;
	if (v1969==v1970) goto c01_01cb; else goto c01_01cc;

c01_01cb:;

	i1 v1971 = (i1)+0;
	i8 v1972 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v1972 = v1971;

c01_01cc:;

c01_01c8:;

	i8 v1973 = (i8)(intptr_t)(ws+3320);
	i1 v1974 = *(i1*)(intptr_t)v1973;
	i1 v1975 = (i1)+0;
	if (v1974==v1975) goto c01_01d1; else goto c01_01d0;

c01_01d0:;

	goto c01_01c2;

c01_01d1:;

c01_01cd:;

	i8 v1976 = (i8)(intptr_t)(ws+3328);
	i8 v1977 = *(i8*)(intptr_t)v1976;
	i8 v1978 = *(i8*)(intptr_t)v1977;
	i8 v1979 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1979 = v1978;

	i8 v1980 = (i8)(intptr_t)(ws+3328);
	i8 v1981 = *(i8*)(intptr_t)v1980;
	*(i8*)(intptr_t)(ws+3376) = v1981;
	i8 v1982 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1982)();

	i8 v1983 = (i8)(intptr_t)(ws+3328);
	i8 v1984 = *(i8*)(intptr_t)v1983;
	*(i8*)(intptr_t)(ws+3712) = v1984;
	i8 v1985 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1985)();

	i8 v1986 = (i8)(intptr_t)(ws+264);
	i8 v1987 = *(i8*)(intptr_t)v1986;
	i8 v1988 = (i8)+0;
	if (v1987==v1988) goto c01_01d6; else goto c01_01d5;

c01_01d5:;

	i8 v1989 = (i8)(intptr_t)(ws+934);
	i1 v1990 = *(i1*)(intptr_t)v1989;
	i1 v1991 = (0U+v1990)+(i1)(-1);
	i8 v1992 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1992 = v1991;

	i8 v1993 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v1993)();

	i8 v1994 = (i8)(intptr_t)c01_s0039;
	*(i8*)(intptr_t)(ws+3744) = v1994;
	i8 v1995 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1995)();

	i8 v1996 = (i8)(intptr_t)(ws+264);
	i8 v1997 = *(i8*)(intptr_t)v1996;
	i8 v1998 = (0U+v1997)+(i8)(+8);
	i8 v1999 = *(i8*)(intptr_t)v1998;
	*(i8*)(intptr_t)(ws+3744) = v1999;
	i8 v2000 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2000)();

	i8 v2001 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2001)();

	i8 v2002 = (i8)(intptr_t)(ws+264);
	i8 v2003 = *(i8*)(intptr_t)v2002;
	*(i8*)(intptr_t)(ws+3376) = v2003;
	i8 v2004 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v2004)();

	i1 v2005 = *(i1*)(intptr_t)(ws+3384);
	i8 v2006 = (i8)(intptr_t)(ws+3337);
	*(i1*)(intptr_t)v2006 = v2005;

	i8 v2007 = (i8)(intptr_t)(ws+3337);
	i1 v2008 = *(i1*)(intptr_t)v2007;
	i1 v2009 = (i1)+0;
	if (v2008==v2009) goto c01_01db; else goto c01_01da;

c01_01da:;

	i8 v2010 = (i8)(intptr_t)c01_s003a;
	*(i8*)(intptr_t)(ws+3696) = v2010;
	i8 v2011 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2011)();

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

	i8 v2012 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2012)();

	i8 v2013 = (i8)(intptr_t)c01_s003b;
	*(i8*)(intptr_t)(ws+3744) = v2013;
	i8 v2014 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2014)();

	i8 v2015 = (i8)(intptr_t)(ws+3288);
	i1 v2016 = *(i1*)(intptr_t)v2015;
	*(i1*)(intptr_t)(ws+3296) = v2016;
	i8 v2017 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v2017)();

	i8 v2018 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2018)();

}
	void f85_lexer_i_getchar(void);

// lexer_i_skipwhitespace workspace at ws+3304 length ws+2
void f87_lexer_i_skipwhitespace(void) {

c01_01dc:;

	i8 v2019 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2019)();

	i1 v2020 = *(i1*)(intptr_t)(ws+3320);
	i8 v2021 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2021 = v2020;

	i8 v2022 = (i8)(intptr_t)(ws+3304);
	i1 v2023 = *(i1*)(intptr_t)v2022;
	i8 v2024 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2024 = v2023;

	i8 v2025 = (i8)(intptr_t)(ws+3305);
	i1 v2026 = *(i1*)(intptr_t)v2025;

	if (v2026 != (i1)(+32)) goto c01_01df;

	goto c01_01de;

c01_01df:;

	if (v2026 != (i1)(+13)) goto c01_01e0;

	goto c01_01de;

c01_01e0:;

	if (v2026 != (i1)(+10)) goto c01_01e1;

	i8 v2027 = (i8)(intptr_t)(ws+264);
	i8 v2028 = *(i8*)(intptr_t)v2027;
	i8 v2029 = (0U+v2028)+(i8)(+16);
	i2 v2030 = *(i2*)(intptr_t)v2029;
	i2 v2031 = (0U+v2030)+(i2)(+1);
	i8 v2032 = (i8)(intptr_t)(ws+264);
	i8 v2033 = *(i8*)(intptr_t)v2032;
	i8 v2034 = (0U+v2033)+(i8)(+16);
	*(i2*)(intptr_t)v2034 = v2031;

	goto c01_01de;

c01_01e1:;

	if (v2026 != (i1)(+9)) goto c01_01e2;

	goto c01_01de;

c01_01e2:;

	goto c01_01dd;

c01_01de:;


	goto c01_01dc;

c01_01dd:;

	i8 v2035 = (i8)(intptr_t)(ws+3305);
	i1 v2036 = *(i1*)(intptr_t)v2035;
	i8 v2037 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2037 = v2036;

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

	i8 v2038 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2038)();

	i1 v2039 = *(i1*)(intptr_t)(ws+3320);
	i8 v2040 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2040 = v2039;

	i8 v2041 = (i8)(intptr_t)(ws+3288);
	i1 v2042 = *(i1*)(intptr_t)v2041;
	i8 v2043 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2043 = v2042;

	i8 v2044 = (i8)(intptr_t)(ws+3289);
	i1 v2045 = *(i1*)(intptr_t)v2044;
	*(i1*)(intptr_t)(ws+3320) = v2045;
	i8 v2046 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2046)();

	i1 v2047 = *(i1*)(intptr_t)(ws+3322);
	i8 v2048 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2048 = v2047;

	i1 v2049 = *(i1*)(intptr_t)(ws+3321);
	i8 v2050 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2050 = v2049;

	i8 v2051 = (i8)(intptr_t)(ws+3290);
	i1 v2052 = *(i1*)(intptr_t)v2051;
	i1 v2053 = (0U+v2052)&(i1)(+32);
	i1 v2054 = (i1)+0;
	if (v2053==v2054) goto c01_01e9; else goto c01_01e8;

c01_01e8:;

	i8 v2055 = (i8)(intptr_t)(ws+3289);
	i1 v2056 = *(i1*)(intptr_t)v2055;
	i8 v2057 = (i8)(intptr_t)(ws+273);
	i8 v2058 = (i8)(intptr_t)(ws+401);
	i1 v2059 = *(i1*)(intptr_t)v2058;
	i8 v2060 = v2059;
	i8 v2061 = (0U+v2057)+v2060;
	*(i1*)(intptr_t)v2061 = v2056;

	i8 v2062 = (i8)(intptr_t)(ws+401);
	i1 v2063 = *(i1*)(intptr_t)v2062;
	i1 v2064 = (0U+v2063)+(i1)(+1);
	i8 v2065 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2065 = v2064;

	i8 v2066 = (i8)(intptr_t)(ws+401);
	i1 v2067 = *(i1*)(intptr_t)v2066;
	i1 v2068 = (i1)+128;
	if (v2067==v2068) goto c01_01ed; else goto c01_01ee;

c01_01ed:;

	i8 v2069 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2069)();

	i8 v2070 = (i8)(intptr_t)c01_s003c;
	*(i8*)(intptr_t)(ws+3744) = v2070;
	i8 v2071 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2071)();

	i8 v2072 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2072)();

c01_01ee:;

c01_01ea:;

	goto c01_01e5;

c01_01e9:;

	i8 v2073 = (i8)(intptr_t)(ws+3289);
	i1 v2074 = *(i1*)(intptr_t)v2073;
	i8 v2075 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2075 = v2074;

	goto c01_01e4;

c01_01e5:;

	goto c01_01e3;

c01_01e4:;

	i1 v2076 = (i1)+0;
	i8 v2077 = (i8)(intptr_t)(ws+273);
	i8 v2078 = (i8)(intptr_t)(ws+401);
	i1 v2079 = *(i1*)(intptr_t)v2078;
	i8 v2080 = v2079;
	i8 v2081 = (0U+v2077)+v2080;
	*(i1*)(intptr_t)v2081 = v2076;

}
	void f25_StrCmp(void);

// lexer_i_match_keyword workspace at ws+3288 length ws+3
void f89_lexer_i_match_keyword(void) {

	i1 v2082 = (i1)+0;
	i8 v2083 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2083 = v2082;

c01_01ef:;

	i8 v2084 = (i8)(intptr_t)(ws+3289);
	i1 v2085 = *(i1*)(intptr_t)v2084;
	i1 v2086 = (i1)+39;
	if (v2085==v2086) goto c01_01f4; else goto c01_01f3;

c01_01f3:;

	i8 v2087 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3568) = v2087;
	i8 v2088 = (i8)(intptr_t)((i1*)f2___main_s018d);
	i8 v2089 = (i8)(intptr_t)(ws+3289);
	i1 v2090 = *(i1*)(intptr_t)v2089;
	i8 v2091 = v2090;
	i1 v2092 = (i1)+3;
	i8 v2093 = ((i8)v2091)<<v2092;
	i8 v2094 = (0U+v2088)+v2093;
	i8 v2095 = *(i8*)(intptr_t)v2094;
	*(i8*)(intptr_t)(ws+3576) = v2095;
	i8 v2096 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2096)();

	i1 v2097 = *(i1*)(intptr_t)(ws+3584);
	i8 v2098 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2098 = v2097;

	i8 v2099 = (i8)(intptr_t)(ws+3290);
	i1 v2100 = *(i1*)(intptr_t)v2099;
	i1 v2101 = (i1)+0;
	if (v2100==v2101) goto c01_01f8; else goto c01_01f9;

c01_01f8:;

	i8 v2102 = (i8)(intptr_t)((i1*)f2___main_s018e);
	i8 v2103 = (i8)(intptr_t)(ws+3289);
	i1 v2104 = *(i1*)(intptr_t)v2103;
	i8 v2105 = v2104;
	i8 v2106 = (0U+v2102)+v2105;
	i1 v2107 = *(i1*)(intptr_t)v2106;
	i8 v2108 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2108 = v2107;

	return;

c01_01f9:;

c01_01f5:;

	i8 v2109 = (i8)(intptr_t)(ws+3289);
	i1 v2110 = *(i1*)(intptr_t)v2109;
	i1 v2111 = (0U+v2110)+(i1)(+1);
	i8 v2112 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2112 = v2111;

	goto c01_01ef;

c01_01f4:;

	i1 v2113 = (i1)+33;
	i8 v2114 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2114 = v2113;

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

	i4 v2115 = (i4)+0;
	i8 v2116 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2116 = v2115;

	i4 v2117 = (i4)+10;
	i8 v2118 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2118 = v2117;

	i8 v2119 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2119)();

	i1 v2120 = *(i1*)(intptr_t)(ws+3320);
	i8 v2121 = (i8)(intptr_t)(ws+3310);
	*(i1*)(intptr_t)v2121 = v2120;

	i8 v2122 = (i8)(intptr_t)(ws+3310);
	i1 v2123 = *(i1*)(intptr_t)v2122;
	i8 v2124 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2124 = v2123;

	i8 v2125 = (i8)(intptr_t)(ws+3311);
	i1 v2126 = *(i1*)(intptr_t)v2125;
	i1 v2127 = (i1)+48;
	if (v2126==v2127) goto c01_01fd; else goto c01_01fe;

c01_01fd:;

	i8 v2128 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2128)();

	i1 v2129 = *(i1*)(intptr_t)(ws+3320);
	i8 v2130 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2130 = v2129;

	i8 v2131 = (i8)(intptr_t)(ws+3312);
	i1 v2132 = *(i1*)(intptr_t)v2131;
	i8 v2133 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2133 = v2132;

	i8 v2134 = (i8)(intptr_t)(ws+3311);
	i1 v2135 = *(i1*)(intptr_t)v2134;

	if (v2135 != (i1)(+98)) goto c01_0200;

	i4 v2136 = (i4)+2;
	i8 v2137 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2137 = v2136;

	goto c01_01ff;

c01_0200:;

	if (v2135 != (i1)(+111)) goto c01_0201;

	i4 v2138 = (i4)+8;
	i8 v2139 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2139 = v2138;

	goto c01_01ff;

c01_0201:;

	if (v2135 != (i1)(+100)) goto c01_0202;

	i4 v2140 = (i4)+10;
	i8 v2141 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2141 = v2140;

	goto c01_01ff;

c01_0202:;

	if (v2135 != (i1)(+120)) goto c01_0203;

	i4 v2142 = (i4)+16;
	i8 v2143 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2143 = v2142;

	goto c01_01ff;

c01_0203:;

	i8 v2144 = (i8)(intptr_t)(ws+3311);
	i1 v2145 = *(i1*)(intptr_t)v2144;
	i8 v2146 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2146 = v2145;

	i8 v2147 = (i8)(intptr_t)(ws+3311);
	i1 v2148 = *(i1*)(intptr_t)v2147;
	*(i1*)(intptr_t)(ws+3320) = v2148;
	i8 v2149 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2149)();

	i1 v2150 = *(i1*)(intptr_t)(ws+3322);
	i8 v2151 = (i8)(intptr_t)(ws+3309);
	*(i1*)(intptr_t)v2151 = v2150;

	i1 v2152 = *(i1*)(intptr_t)(ws+3321);
	i8 v2153 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2153 = v2152;

	i8 v2154 = (i8)(intptr_t)(ws+3308);
	i1 v2155 = *(i1*)(intptr_t)v2154;
	i1 v2156 = (0U+v2155)&(i1)(+32);
	i1 v2157 = (i1)+0;
	if (v2156==v2157) goto c01_0207; else goto c01_0208;

c01_0207:;

	return;

c01_0208:;

c01_0204:;

c01_01ff:;


	goto c01_01fa;

c01_01fe:;

	i8 v2158 = (i8)(intptr_t)(ws+3311);
	i1 v2159 = *(i1*)(intptr_t)v2158;
	i8 v2160 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2160 = v2159;

c01_01fa:;

c01_0209:;

	i8 v2161 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2161)();

	i1 v2162 = *(i1*)(intptr_t)(ws+3320);
	i8 v2163 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2163 = v2162;

	i8 v2164 = (i8)(intptr_t)(ws+3313);
	i1 v2165 = *(i1*)(intptr_t)v2164;
	*(i1*)(intptr_t)(ws+3320) = v2165;
	i8 v2166 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v2166)();

	i1 v2167 = *(i1*)(intptr_t)(ws+3321);
	i8 v2168 = (i8)(intptr_t)(ws+3314);
	*(i1*)(intptr_t)v2168 = v2167;

	i8 v2169 = (i8)(intptr_t)(ws+3314);
	i1 v2170 = *(i1*)(intptr_t)v2169;
	i8 v2171 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2171 = v2170;

	i8 v2172 = (i8)(intptr_t)(ws+3311);
	i1 v2173 = *(i1*)(intptr_t)v2172;
	i1 v2174 = (i1)+95;
	if (v2173==v2174) goto c01_020e; else goto c01_020f;

c01_020e:;

	goto c01_0209;

c01_020f:;

c01_020b:;

	i8 v2175 = (i8)(intptr_t)(ws+3311);
	i1 v2176 = *(i1*)(intptr_t)v2175;
	*(i1*)(intptr_t)(ws+3320) = v2176;
	i8 v2177 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2177)();

	i1 v2178 = *(i1*)(intptr_t)(ws+3322);
	i8 v2179 = (i8)(intptr_t)(ws+3309);
	*(i1*)(intptr_t)v2179 = v2178;

	i1 v2180 = *(i1*)(intptr_t)(ws+3321);
	i8 v2181 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2181 = v2180;

	i8 v2182 = (i8)(intptr_t)(ws+3308);
	i1 v2183 = *(i1*)(intptr_t)v2182;
	i1 v2184 = (0U+v2183)&(i1)(+32);
	i1 v2185 = (i1)+0;
	if (v2184==v2185) goto c01_0213; else goto c01_0214;

c01_0213:;

	i8 v2186 = (i8)(intptr_t)(ws+3311);
	i1 v2187 = *(i1*)(intptr_t)v2186;
	i8 v2188 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2188 = v2187;

	goto c01_020a;

c01_0214:;

c01_0210:;

	i8 v2189 = (i8)(intptr_t)(ws+3311);
	i1 v2190 = *(i1*)(intptr_t)v2189;
	i1 v2191 = (i1)+97;
	if (v2190<v2191) goto c01_0219; else goto c01_0218;

c01_0218:;

	i8 v2192 = (i8)(intptr_t)(ws+3311);
	i1 v2193 = *(i1*)(intptr_t)v2192;
	i1 v2194 = (0U+v2193)+(i1)(-87);
	i8 v2195 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2195 = v2194;

	goto c01_0215;

c01_0219:;

	i8 v2196 = (i8)(intptr_t)(ws+3311);
	i1 v2197 = *(i1*)(intptr_t)v2196;
	i1 v2198 = (0U+v2197)+(i1)(-48);
	i8 v2199 = (i8)(intptr_t)(ws+3311);
	*(i1*)(intptr_t)v2199 = v2198;

c01_0215:;

	i8 v2200 = (i8)(intptr_t)(ws+3311);
	i1 v2201 = *(i1*)(intptr_t)v2200;
	i8 v2202 = (i8)(intptr_t)(ws+3304);
	i4 v2203 = *(i4*)(intptr_t)v2202;
	i1 v2204 = (s1)(s4)v2203;
	if (v2201<v2204) goto c01_021e; else goto c01_021d;

c01_021d:;

	i8 v2205 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2205)();

	i8 v2206 = (i8)(intptr_t)c01_s003d;
	*(i8*)(intptr_t)(ws+3744) = v2206;
	i8 v2207 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2207)();

	i8 v2208 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2208)();

c01_021e:;

c01_021a:;

	i8 v2209 = (i8)(intptr_t)(ws+404);
	i4 v2210 = *(i4*)(intptr_t)v2209;
	i8 v2211 = (i8)(intptr_t)(ws+3304);
	i4 v2212 = *(i4*)(intptr_t)v2211;
	i4 v2213 = (0U+v2210)*v2212;
	i8 v2214 = (i8)(intptr_t)(ws+3311);
	i1 v2215 = *(i1*)(intptr_t)v2214;
	i4 v2216 = v2215;
	i4 v2217 = (0U+v2213)+v2216;
	i8 v2218 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2218 = v2217;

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

	i8 v2219 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2219)();

	i8 v2220 = (i8)(intptr_t)c01_s003e;
	*(i8*)(intptr_t)(ws+3744) = v2220;
	i8 v2221 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2221)();

	i8 v2222 = (i8)(intptr_t)(ws+3320);
	i8 v2223 = *(i8*)(intptr_t)v2222;
	*(i8*)(intptr_t)(ws+3744) = v2223;
	i8 v2224 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2224)();

	i8 v2225 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2225)();

}
	void f85_lexer_i_getchar(void);
const i1 c01_s003f[] = { 0x65,0x73,0x63,0x61,0x70,0x65,0 };
	void f91_lexer_i_malformed(void);

// lexer_i_get_escaped workspace at ws+3312 length ws+2
void f92_lexer_i_get_escaped(void) {

	i8 v2226 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2226)();

	i1 v2227 = *(i1*)(intptr_t)(ws+3320);
	i8 v2228 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2228 = v2227;

	i8 v2229 = (i8)(intptr_t)(ws+3313);
	i1 v2230 = *(i1*)(intptr_t)v2229;
	i8 v2231 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2231 = v2230;

	i8 v2232 = (i8)(intptr_t)(ws+3312);
	i1 v2233 = *(i1*)(intptr_t)v2232;

	if (v2233 != (i1)(+110)) goto c01_0220;

	i1 v2234 = (i1)+10;
	i8 v2235 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2235 = v2234;

	goto c01_021f;

c01_0220:;

	if (v2233 != (i1)(+114)) goto c01_0221;

	i1 v2236 = (i1)+13;
	i8 v2237 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2237 = v2236;

	goto c01_021f;

c01_0221:;

	if (v2233 != (i1)(+116)) goto c01_0222;

	i1 v2238 = (i1)+9;
	i8 v2239 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2239 = v2238;

	goto c01_021f;

c01_0222:;

	if (v2233 != (i1)(+101)) goto c01_0223;

	i1 v2240 = (i1)+27;
	i8 v2241 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2241 = v2240;

	goto c01_021f;

c01_0223:;

	if (v2233 != (i1)(+92)) goto c01_0224;

	i1 v2242 = (i1)+92;
	i8 v2243 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2243 = v2242;

	goto c01_021f;

c01_0224:;

	if (v2233 != (i1)(+39)) goto c01_0225;

	i1 v2244 = (i1)+39;
	i8 v2245 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2245 = v2244;

	goto c01_021f;

c01_0225:;

	if (v2233 != (i1)(+34)) goto c01_0226;

	i1 v2246 = (i1)+34;
	i8 v2247 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2247 = v2246;

	goto c01_021f;

c01_0226:;

	if (v2233 != (i1)(+48)) goto c01_0227;

	i1 v2248 = (i1)+0;
	i8 v2249 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2249 = v2248;

	goto c01_021f;

c01_0227:;

	i8 v2250 = (i8)(intptr_t)c01_s003f;
	*(i8*)(intptr_t)(ws+3320) = v2250;
	i8 v2251 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2251)();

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

	i1 v2252 = (i1)+0;
	i8 v2253 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2253 = v2252;

c01_0228:;

	i8 v2254 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2254)();

	i1 v2255 = *(i1*)(intptr_t)(ws+3320);
	i8 v2256 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2256 = v2255;

	i8 v2257 = (i8)(intptr_t)(ws+3304);
	i1 v2258 = *(i1*)(intptr_t)v2257;
	i8 v2259 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2259 = v2258;

	i8 v2260 = (i8)(intptr_t)(ws+3305);
	i1 v2261 = *(i1*)(intptr_t)v2260;
	i1 v2262 = (i1)+32;
	if (v2261<v2262) goto c01_022d; else goto c01_022e;

c01_022d:;

	i8 v2263 = (i8)(intptr_t)c01_s0040;
	*(i8*)(intptr_t)(ws+3320) = v2263;
	i8 v2264 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2264)();

c01_022e:;

c01_022a:;

	i8 v2265 = (i8)(intptr_t)(ws+3305);
	i1 v2266 = *(i1*)(intptr_t)v2265;

	if (v2266 != (i1)(+34)) goto c01_0230;

	goto c01_0229;

c01_0230:;

	if (v2266 != (i1)(+92)) goto c01_0231;

	i8 v2267 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2267)();

	i1 v2268 = *(i1*)(intptr_t)(ws+3312);
	i8 v2269 = (i8)(intptr_t)(ws+3306);
	*(i1*)(intptr_t)v2269 = v2268;

	i8 v2270 = (i8)(intptr_t)(ws+3306);
	i1 v2271 = *(i1*)(intptr_t)v2270;
	i8 v2272 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2272 = v2271;

c01_0231:;

c01_022f:;


	i8 v2273 = (i8)(intptr_t)(ws+3305);
	i1 v2274 = *(i1*)(intptr_t)v2273;
	i8 v2275 = (i8)(intptr_t)(ws+273);
	i8 v2276 = (i8)(intptr_t)(ws+401);
	i1 v2277 = *(i1*)(intptr_t)v2276;
	i8 v2278 = v2277;
	i8 v2279 = (0U+v2275)+v2278;
	*(i1*)(intptr_t)v2279 = v2274;

	i8 v2280 = (i8)(intptr_t)(ws+401);
	i1 v2281 = *(i1*)(intptr_t)v2280;
	i1 v2282 = (0U+v2281)+(i1)(+1);
	i8 v2283 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2283 = v2282;

	i8 v2284 = (i8)(intptr_t)(ws+401);
	i1 v2285 = *(i1*)(intptr_t)v2284;
	i1 v2286 = (i1)+128;
	if (v2285==v2286) goto c01_0235; else goto c01_0236;

c01_0235:;

	i8 v2287 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2287)();

	i8 v2288 = (i8)(intptr_t)c01_s0041;
	*(i8*)(intptr_t)(ws+3744) = v2288;
	i8 v2289 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2289)();

	i8 v2290 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2290)();

c01_0236:;

c01_0232:;

	goto c01_0228;

c01_0229:;

	i1 v2291 = (i1)+0;
	i8 v2292 = (i8)(intptr_t)(ws+273);
	i8 v2293 = (i8)(intptr_t)(ws+401);
	i1 v2294 = *(i1*)(intptr_t)v2293;
	i8 v2295 = v2294;
	i8 v2296 = (0U+v2292)+v2295;
	*(i1*)(intptr_t)v2296 = v2291;

}
const i1 c01_s0042[] = { 0x63,0x68,0x61,0x72,0x61,0x63,0x74,0x65,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f91_lexer_i_malformed(void);

// malformed workspace at ws+3296 length ws+0
void f95_malformed(void) {

	i8 v2297 = (i8)(intptr_t)c01_s0042;
	*(i8*)(intptr_t)(ws+3320) = v2297;
	i8 v2298 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2298)();

}
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);
	void f92_lexer_i_get_escaped(void);
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);

// lexer_i_read_char workspace at ws+3288 length ws+4
void f94_lexer_i_read_char(void) {


	i8 v2299 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2299)();

	i1 v2300 = *(i1*)(intptr_t)(ws+3320);
	i8 v2301 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2301 = v2300;

	i8 v2302 = (i8)(intptr_t)(ws+3288);
	i1 v2303 = *(i1*)(intptr_t)v2302;
	i8 v2304 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2304 = v2303;

	i8 v2305 = (i8)(intptr_t)(ws+3289);
	i1 v2306 = *(i1*)(intptr_t)v2305;
	i1 v2307 = (i1)+32;
	if (v2306<v2307) goto c01_023c; else goto c01_023e;

c01_023e:;

	i8 v2308 = (i8)(intptr_t)(ws+3289);
	i1 v2309 = *(i1*)(intptr_t)v2308;
	i1 v2310 = (i1)+39;
	if (v2309==v2310) goto c01_023c; else goto c01_023d;

c01_023c:;

	i8 v2311 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2311)();

c01_023d:;

c01_0237:;

	i8 v2312 = (i8)(intptr_t)(ws+3289);
	i1 v2313 = *(i1*)(intptr_t)v2312;
	i1 v2314 = (i1)+92;
	if (v2313==v2314) goto c01_0242; else goto c01_0243;

c01_0242:;

	i8 v2315 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2315)();

	i1 v2316 = *(i1*)(intptr_t)(ws+3312);
	i8 v2317 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2317 = v2316;

	i8 v2318 = (i8)(intptr_t)(ws+3290);
	i1 v2319 = *(i1*)(intptr_t)v2318;
	i8 v2320 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2320 = v2319;

c01_0243:;

c01_023f:;

	i8 v2321 = (i8)(intptr_t)(ws+3289);
	i1 v2322 = *(i1*)(intptr_t)v2321;
	i4 v2323 = v2322;
	i8 v2324 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2324 = v2323;

	i8 v2325 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2325)();

	i1 v2326 = *(i1*)(intptr_t)(ws+3320);
	i8 v2327 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2327 = v2326;

	i8 v2328 = (i8)(intptr_t)(ws+3291);
	i1 v2329 = *(i1*)(intptr_t)v2328;
	i8 v2330 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2330 = v2329;

	i8 v2331 = (i8)(intptr_t)(ws+3289);
	i1 v2332 = *(i1*)(intptr_t)v2331;
	i1 v2333 = (i1)+39;
	if (v2332==v2333) goto c01_0248; else goto c01_0247;

c01_0247:;

	i8 v2334 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2334)();

c01_0248:;

c01_0244:;

}
const i1 c01_s0043[] = { 0x69,0x6e,0x63,0x6c,0x75,0x64,0x65,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f91_lexer_i_malformed(void);

// malformed_include workspace at ws+3296 length ws+0
void f97_malformed_include(void) {

	i8 v2335 = (i8)(intptr_t)c01_s0043;
	*(i8*)(intptr_t)(ws+3320) = v2335;
	i8 v2336 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2336)();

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


	i8 v2337 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2337)();

	i8 v2338 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2338)();

	i1 v2339 = *(i1*)(intptr_t)(ws+3320);
	i8 v2340 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2340 = v2339;

	i8 v2341 = (i8)(intptr_t)(ws+3288);
	i1 v2342 = *(i1*)(intptr_t)v2341;
	i8 v2343 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2343 = v2342;

	i8 v2344 = (i8)(intptr_t)(ws+3289);
	i1 v2345 = *(i1*)(intptr_t)v2344;
	i1 v2346 = (i1)+34;
	if (v2345==v2346) goto c01_024d; else goto c01_024c;

c01_024c:;

	i8 v2347 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2347)();

c01_024d:;

c01_0249:;

	i8 v2348 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2348)();

	i8 v2349 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2349)();

	i8 v2350 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2350)();

	i1 v2351 = *(i1*)(intptr_t)(ws+3320);
	i8 v2352 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2352 = v2351;

	i8 v2353 = (i8)(intptr_t)(ws+3290);
	i1 v2354 = *(i1*)(intptr_t)v2353;
	i8 v2355 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2355 = v2354;

	i8 v2356 = (i8)(intptr_t)(ws+3289);
	i1 v2357 = *(i1*)(intptr_t)v2356;
	i1 v2358 = (i1)+59;
	if (v2357==v2358) goto c01_0252; else goto c01_0251;

c01_0251:;

	i8 v2359 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2359)();

c01_0252:;

c01_024e:;

	i8 v2360 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3296) = v2360;
	i8 v2361 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v2361)();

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

	i8 v2362 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2362)();

	i8 v2363 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2363)();

	i8 v2364 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2364)();

	i8 v2365 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2365)();

	i1 v2366 = *(i1*)(intptr_t)(ws+3320);
	i8 v2367 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2367 = v2366;

	i8 v2368 = (i8)(intptr_t)(ws+3288);
	i1 v2369 = *(i1*)(intptr_t)v2368;
	i8 v2370 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2370 = v2369;

	i8 v2371 = (i8)(intptr_t)(ws+3289);
	i1 v2372 = *(i1*)(intptr_t)v2371;
	i1 v2373 = (i1)+34;
	if (v2372==v2373) goto c01_0257; else goto c01_0256;

c01_0256:;

	i8 v2374 = (i8)(intptr_t)c01_s0044;
	*(i8*)(intptr_t)(ws+3320) = v2374;
	i8 v2375 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2375)();

c01_0257:;

c01_0253:;

	i8 v2376 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2376)();

	i8 v2377 = (i8)(intptr_t)(ws+404);
	i4 v2378 = *(i4*)(intptr_t)v2377;
	i2 v2379 = (s2)(s4)v2378;
	i8 v2380 = (i8)(intptr_t)(ws+264);
	i8 v2381 = *(i8*)(intptr_t)v2380;
	i8 v2382 = (0U+v2381)+(i8)(+16);
	*(i2*)(intptr_t)v2382 = v2379;

	i8 v2383 = (i8)(intptr_t)(ws+264);
	i8 v2384 = *(i8*)(intptr_t)v2383;
	i8 v2385 = (0U+v2384)+(i8)(+8);
	i8 v2386 = *(i8*)(intptr_t)v2385;
	*(i8*)(intptr_t)(ws+3712) = v2386;
	i8 v2387 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2387)();

	i8 v2388 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v2388;
	i8 v2389 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v2389)();

	i8 v2390 = *(i8*)(intptr_t)(ws+3480);
	i8 v2391 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v2391 = v2390;

	i8 v2392 = (i8)(intptr_t)(ws+3296);
	i8 v2393 = *(i8*)(intptr_t)v2392;
	i8 v2394 = (i8)(intptr_t)(ws+264);
	i8 v2395 = *(i8*)(intptr_t)v2394;
	i8 v2396 = (0U+v2395)+(i8)(+8);
	*(i8*)(intptr_t)v2396 = v2393;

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

	i8 v2397 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2397)();

	i8 v2398 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2398)();

	i1 v2399 = *(i1*)(intptr_t)(ws+3320);
	i8 v2400 = (i8)(intptr_t)(ws+3273);
	*(i1*)(intptr_t)v2400 = v2399;

	i8 v2401 = (i8)(intptr_t)(ws+3273);
	i1 v2402 = *(i1*)(intptr_t)v2401;
	i8 v2403 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2403 = v2402;

	i8 v2404 = (i8)(intptr_t)(ws+3274);
	i1 v2405 = *(i1*)(intptr_t)v2404;
	i1 v2406 = (i1)+35;
	if (v2405==v2406) goto c01_025d; else goto c01_025e;

c01_025d:;

	i1 v2407 = (i1)+0;
	i8 v2408 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2408 = v2407;

	i8 v2409 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2409)();

	i8 v2410 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3568) = v2410;
	i8 v2411 = (i8)(intptr_t)c01_s0045;
	*(i8*)(intptr_t)(ws+3576) = v2411;
	i8 v2412 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2412)();

	i1 v2413 = *(i1*)(intptr_t)(ws+3584);
	i8 v2414 = (i8)(intptr_t)(ws+3275);
	*(i1*)(intptr_t)v2414 = v2413;

	i8 v2415 = (i8)(intptr_t)(ws+3275);
	i1 v2416 = *(i1*)(intptr_t)v2415;
	i1 v2417 = (i1)+0;
	if (v2416==v2417) goto c01_0262; else goto c01_0263;

c01_0262:;

	i8 v2418 = (i8)(intptr_t)(f98_lexer_i_line_directive);

	((void(*)(void))(intptr_t)v2418)();

c01_0263:;

c01_025f:;

c01_0264:;

	i8 v2419 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2419)();

	i1 v2420 = *(i1*)(intptr_t)(ws+3320);
	i8 v2421 = (i8)(intptr_t)(ws+3276);
	*(i1*)(intptr_t)v2421 = v2420;

	i8 v2422 = (i8)(intptr_t)(ws+3276);
	i1 v2423 = *(i1*)(intptr_t)v2422;
	i8 v2424 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2424 = v2423;

	i8 v2425 = (i8)(intptr_t)(ws+3274);
	i1 v2426 = *(i1*)(intptr_t)v2425;
	i1 v2427 = (i1)+10;
	if (v2426==v2427) goto c01_026d; else goto c01_0270;

c01_0270:;

	i8 v2428 = (i8)(intptr_t)(ws+3274);
	i1 v2429 = *(i1*)(intptr_t)v2428;
	i1 v2430 = (i1)+13;
	if (v2429==v2430) goto c01_026d; else goto c01_026f;

c01_026f:;

	i8 v2431 = (i8)(intptr_t)(ws+3274);
	i1 v2432 = *(i1*)(intptr_t)v2431;
	i1 v2433 = (i1)+0;
	if (v2432==v2433) goto c01_026d; else goto c01_026e;

c01_026d:;

	i8 v2434 = (i8)(intptr_t)(ws+3274);
	i1 v2435 = *(i1*)(intptr_t)v2434;
	i8 v2436 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2436 = v2435;

	goto c01_0265;

c01_026e:;

c01_0266:;

	goto c01_0264;

c01_0265:;

	goto c01_0258;

c01_025e:;

c01_025a:;

	i8 v2437 = (i8)(intptr_t)(ws+3274);
	i1 v2438 = *(i1*)(intptr_t)v2437;

	if (v2438 != (i1)(+0)) goto c01_0272;

	i1 v2439 = (i1)+0;
	i8 v2440 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2440 = v2439;

	goto c01_0271;

c01_0272:;

	if (v2438 != (i1)(+58)) goto c01_0273;

	i8 v2441 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2441)();

	i1 v2442 = *(i1*)(intptr_t)(ws+3320);
	i8 v2443 = (i8)(intptr_t)(ws+3277);
	*(i1*)(intptr_t)v2443 = v2442;

	i8 v2444 = (i8)(intptr_t)(ws+3277);
	i1 v2445 = *(i1*)(intptr_t)v2444;
	i8 v2446 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2446 = v2445;

	i8 v2447 = (i8)(intptr_t)(ws+3274);
	i1 v2448 = *(i1*)(intptr_t)v2447;
	i1 v2449 = (i1)+61;
	if (v2448==v2449) goto c01_0277; else goto c01_0278;

c01_0277:;

	i1 v2450 = (i1)+2;
	i8 v2451 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2451 = v2450;

	goto c01_0274;

c01_0278:;

	i8 v2452 = (i8)(intptr_t)(ws+3274);
	i1 v2453 = *(i1*)(intptr_t)v2452;
	i8 v2454 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2454 = v2453;

	i1 v2455 = (i1)+6;
	i8 v2456 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2456 = v2455;

c01_0274:;

	goto c01_0271;

c01_0273:;

	if (v2438 != (i1)(+60)) goto c01_0279;

	i8 v2457 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2457)();

	i1 v2458 = *(i1*)(intptr_t)(ws+3320);
	i8 v2459 = (i8)(intptr_t)(ws+3278);
	*(i1*)(intptr_t)v2459 = v2458;

	i8 v2460 = (i8)(intptr_t)(ws+3278);
	i1 v2461 = *(i1*)(intptr_t)v2460;
	i8 v2462 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2462 = v2461;

	i8 v2463 = (i8)(intptr_t)(ws+3274);
	i1 v2464 = *(i1*)(intptr_t)v2463;

	if (v2464 != (i1)(+60)) goto c01_027b;

	i1 v2465 = (i1)+57;
	i8 v2466 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2466 = v2465;

	goto c01_027a;

c01_027b:;

	if (v2464 != (i1)(+61)) goto c01_027c;

	i1 v2467 = (i1)+52;
	i8 v2468 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2468 = v2467;

	goto c01_027a;

c01_027c:;

	i8 v2469 = (i8)(intptr_t)(ws+3274);
	i1 v2470 = *(i1*)(intptr_t)v2469;
	i8 v2471 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2471 = v2470;

	i1 v2472 = (i1)+51;
	i8 v2473 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2473 = v2472;

c01_027a:;


	goto c01_0271;

c01_0279:;

	if (v2438 != (i1)(+61)) goto c01_027d;

	i8 v2474 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2474)();

	i1 v2475 = *(i1*)(intptr_t)(ws+3320);
	i8 v2476 = (i8)(intptr_t)(ws+3279);
	*(i1*)(intptr_t)v2476 = v2475;

	i8 v2477 = (i8)(intptr_t)(ws+3279);
	i1 v2478 = *(i1*)(intptr_t)v2477;
	i8 v2479 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2479 = v2478;

	i8 v2480 = (i8)(intptr_t)(ws+3274);
	i1 v2481 = *(i1*)(intptr_t)v2480;
	i1 v2482 = (i1)+61;
	if (v2481==v2482) goto c01_0281; else goto c01_0282;

c01_0281:;

	i1 v2483 = (i1)+55;
	i8 v2484 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2484 = v2483;

	goto c01_027e;

c01_0282:;

	i8 v2485 = (i8)(intptr_t)(ws+3274);
	i1 v2486 = *(i1*)(intptr_t)v2485;
	*(i1*)(intptr_t)(ws+3288) = v2486;
	i8 v2487 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2487)();

c01_027e:;

	goto c01_0271;

c01_027d:;

	if (v2438 != (i1)(+33)) goto c01_0283;

	i8 v2488 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2488)();

	i1 v2489 = *(i1*)(intptr_t)(ws+3320);
	i8 v2490 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2490 = v2489;

	i8 v2491 = (i8)(intptr_t)(ws+3280);
	i1 v2492 = *(i1*)(intptr_t)v2491;
	i8 v2493 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2493 = v2492;

	i8 v2494 = (i8)(intptr_t)(ws+3274);
	i1 v2495 = *(i1*)(intptr_t)v2494;
	i1 v2496 = (i1)+61;
	if (v2495==v2496) goto c01_0287; else goto c01_0288;

c01_0287:;

	i1 v2497 = (i1)+56;
	i8 v2498 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2498 = v2497;

	goto c01_0284;

c01_0288:;

	i8 v2499 = (i8)(intptr_t)(ws+3274);
	i1 v2500 = *(i1*)(intptr_t)v2499;
	*(i1*)(intptr_t)(ws+3288) = v2500;
	i8 v2501 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2501)();

c01_0284:;

	goto c01_0271;

c01_0283:;

	if (v2438 != (i1)(+62)) goto c01_0289;

	i8 v2502 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2502)();

	i1 v2503 = *(i1*)(intptr_t)(ws+3320);
	i8 v2504 = (i8)(intptr_t)(ws+3281);
	*(i1*)(intptr_t)v2504 = v2503;

	i8 v2505 = (i8)(intptr_t)(ws+3281);
	i1 v2506 = *(i1*)(intptr_t)v2505;
	i8 v2507 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2507 = v2506;

	i8 v2508 = (i8)(intptr_t)(ws+3274);
	i1 v2509 = *(i1*)(intptr_t)v2508;

	if (v2509 != (i1)(+62)) goto c01_028b;

	i1 v2510 = (i1)+58;
	i8 v2511 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2511 = v2510;

	goto c01_028a;

c01_028b:;

	if (v2509 != (i1)(+61)) goto c01_028c;

	i1 v2512 = (i1)+54;
	i8 v2513 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2513 = v2512;

	goto c01_028a;

c01_028c:;

	i8 v2514 = (i8)(intptr_t)(ws+3274);
	i1 v2515 = *(i1*)(intptr_t)v2514;
	i8 v2516 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2516 = v2515;

	i1 v2517 = (i1)+53;
	i8 v2518 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2518 = v2517;

c01_028a:;


	goto c01_0271;

c01_0289:;

	if (v2438 != (i1)(+34)) goto c01_028d;

	i8 v2519 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2519)();

	i1 v2520 = (i1)+41;
	i8 v2521 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2521 = v2520;

	goto c01_0271;

c01_028d:;

	if (v2438 != (i1)(+39)) goto c01_028e;

	i8 v2522 = (i8)(intptr_t)(f94_lexer_i_read_char);

	((void(*)(void))(intptr_t)v2522)();

	i1 v2523 = (i1)+34;
	i8 v2524 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2524 = v2523;

	goto c01_0271;

c01_028e:;

	i8 v2525 = (i8)(intptr_t)(ws+3274);
	i1 v2526 = *(i1*)(intptr_t)v2525;
	*(i1*)(intptr_t)(ws+3320) = v2526;
	i8 v2527 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2527)();

	i1 v2528 = *(i1*)(intptr_t)(ws+3322);
	i8 v2529 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2529 = v2528;

	i1 v2530 = *(i1*)(intptr_t)(ws+3321);
	i8 v2531 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2531 = v2530;

	i8 v2532 = (i8)(intptr_t)(ws+3282);
	i1 v2533 = *(i1*)(intptr_t)v2532;
	i1 v2534 = (0U+v2533)&(i1)(+128);
	i1 v2535 = (i1)+0;
	if (v2534==v2535) goto c01_0293; else goto c01_0292;

c01_0292:;

	goto c01_028f;

c01_0293:;

	i8 v2536 = (i8)(intptr_t)(ws+3282);
	i1 v2537 = *(i1*)(intptr_t)v2536;
	i1 v2538 = (0U+v2537)&(i1)(+1);
	i1 v2539 = (i1)+0;
	if (v2538==v2539) goto c01_0297; else goto c01_0296;

c01_0296:;

	i8 v2540 = (i8)(intptr_t)(ws+3274);
	i1 v2541 = *(i1*)(intptr_t)v2540;
	i8 v2542 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2542 = v2541;

	i8 v2543 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2543)();

	i1 v2544 = (i1)+34;
	i8 v2545 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2545 = v2544;

	goto c01_028f;

c01_0297:;

	i8 v2546 = (i8)(intptr_t)(ws+3282);
	i1 v2547 = *(i1*)(intptr_t)v2546;
	i1 v2548 = (0U+v2547)&(i1)(+16);
	i1 v2549 = (i1)+0;
	if (v2548==v2549) goto c01_029b; else goto c01_029a;

c01_029a:;

	i1 v2550 = (i1)+1;
	i8 v2551 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2551 = v2550;

	i8 v2552 = (i8)(intptr_t)(ws+3274);
	i1 v2553 = *(i1*)(intptr_t)v2552;
	i8 v2554 = (i8)(intptr_t)(ws+273);
	*(i1*)(intptr_t)v2554 = v2553;

	i8 v2555 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2555)();

	i8 v2556 = (i8)(intptr_t)(f89_lexer_i_match_keyword);

	((void(*)(void))(intptr_t)v2556)();

	i1 v2557 = *(i1*)(intptr_t)(ws+3288);
	i8 v2558 = (i8)(intptr_t)(ws+3283);
	*(i1*)(intptr_t)v2558 = v2557;

	i8 v2559 = (i8)(intptr_t)(ws+3283);
	i1 v2560 = *(i1*)(intptr_t)v2559;
	i8 v2561 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2561 = v2560;

	goto c01_028f;

c01_029b:;

	i8 v2562 = (i8)(intptr_t)(ws+3274);
	i1 v2563 = *(i1*)(intptr_t)v2562;
	*(i1*)(intptr_t)(ws+3288) = v2563;
	i8 v2564 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2564)();

c01_028f:;

c01_0271:;


	i8 v2565 = (i8)(intptr_t)(ws+3272);
	i1 v2566 = *(i1*)(intptr_t)v2565;
	i1 v2567 = (i1)+255;
	if (v2566==v2567) goto c01_029f; else goto c01_02a0;

c01_029f:;

	i8 v2568 = (i8)(intptr_t)(f96_lexer_i_include);

	((void(*)(void))(intptr_t)v2568)();

	goto c01_029c;

c01_02a0:;

	goto c01_0259;

c01_029c:;

	goto c01_0258;

c01_0259:;

}

// CountParameters workspace at ws+3400 length ws+9
void f99_CountParameters(void) {

	i1 v2569 = (i1)+0;
	i8 v2570 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2570 = v2569;

c01_02a1:;

	i8 v2571 = (i8)(intptr_t)(ws+3400);
	i8 v2572 = *(i8*)(intptr_t)v2571;
	i8 v2573 = (i8)+0;
	if (v2572==v2573) goto c01_02a6; else goto c01_02a5;

c01_02a5:;

	i8 v2574 = (i8)(intptr_t)(ws+3408);
	i1 v2575 = *(i1*)(intptr_t)v2574;
	i1 v2576 = (0U+v2575)+(i1)(+1);
	i8 v2577 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2577 = v2576;

	i8 v2578 = (i8)(intptr_t)(ws+3400);
	i8 v2579 = *(i8*)(intptr_t)v2578;
	i8 v2580 = *(i8*)(intptr_t)v2579;
	i8 v2581 = (0U+v2580)+(i8)(+16);
	i8 v2582 = *(i8*)(intptr_t)v2581;
	i8 v2583 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2583 = v2582;

	goto c01_02a1;

c01_02a6:;

}

// GetInputParameter workspace at ws+3472 length ws+24
void f100_GetInputParameter(void) {

	i8 v2584 = (i8)(intptr_t)(ws+3472);
	i8 v2585 = *(i8*)(intptr_t)v2584;
	i8 v2586 = (0U+v2585)+(i8)(+80);
	i1 v2587 = *(i1*)(intptr_t)v2586;
	i1 v2588 = (i1)+0;
	if (v2587==v2588) goto c01_02ab; else goto c01_02aa;

c01_02aa:;

	i8 v2589 = (i8)(intptr_t)(ws+3472);
	i8 v2590 = *(i8*)(intptr_t)v2589;
	i8 v2591 = (0U+v2590)+(i8)(+16);
	i8 v2592 = *(i8*)(intptr_t)v2591;
	i8 v2593 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2593 = v2592;

c01_02ac:;

	i8 v2594 = (i8)(intptr_t)(ws+3480);
	i1 v2595 = *(i1*)(intptr_t)v2594;
	i1 v2596 = (i1)+0;
	if (v2595==v2596) goto c01_02b1; else goto c01_02b0;

c01_02b0:;

	i8 v2597 = (i8)(intptr_t)(ws+3488);
	i8 v2598 = *(i8*)(intptr_t)v2597;
	i8 v2599 = (0U+v2598)+(i8)(+24);
	i8 v2600 = *(i8*)(intptr_t)v2599;
	i8 v2601 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2601 = v2600;

	i8 v2602 = (i8)(intptr_t)(ws+3480);
	i1 v2603 = *(i1*)(intptr_t)v2602;
	i1 v2604 = (0U+v2603)+(i1)(-1);
	i8 v2605 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v2605 = v2604;

	goto c01_02ac;

c01_02b1:;

	goto c01_02a7;

c01_02ab:;

	i8 v2606 = (i8)+0;
	i8 v2607 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2607 = v2606;

c01_02a7:;

}

// GetOutputParameter workspace at ws+3496 length ws+24
void f101_GetOutputParameter(void) {

	i8 v2608 = (i8)(intptr_t)(ws+3496);
	i8 v2609 = *(i8*)(intptr_t)v2608;
	i8 v2610 = (0U+v2609)+(i8)(+81);
	i1 v2611 = *(i1*)(intptr_t)v2610;
	i1 v2612 = (i1)+0;
	if (v2611==v2612) goto c01_02b6; else goto c01_02b5;

c01_02b5:;

	i8 v2613 = (i8)(intptr_t)(ws+3504);
	i1 v2614 = *(i1*)(intptr_t)v2613;
	i8 v2615 = (i8)(intptr_t)(ws+3496);
	i8 v2616 = *(i8*)(intptr_t)v2615;
	i8 v2617 = (0U+v2616)+(i8)(+80);
	i1 v2618 = *(i1*)(intptr_t)v2617;
	i1 v2619 = (0U+v2614)+v2618;
	i8 v2620 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2620 = v2619;

	i8 v2621 = (i8)(intptr_t)(ws+3496);
	i8 v2622 = *(i8*)(intptr_t)v2621;
	i8 v2623 = (0U+v2622)+(i8)(+16);
	i8 v2624 = *(i8*)(intptr_t)v2623;
	i8 v2625 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2625 = v2624;

c01_02b7:;

	i8 v2626 = (i8)(intptr_t)(ws+3504);
	i1 v2627 = *(i1*)(intptr_t)v2626;
	i1 v2628 = (i1)+0;
	if (v2627==v2628) goto c01_02bc; else goto c01_02bb;

c01_02bb:;

	i8 v2629 = (i8)(intptr_t)(ws+3512);
	i8 v2630 = *(i8*)(intptr_t)v2629;
	i8 v2631 = (0U+v2630)+(i8)(+24);
	i8 v2632 = *(i8*)(intptr_t)v2631;
	i8 v2633 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2633 = v2632;

	i8 v2634 = (i8)(intptr_t)(ws+3504);
	i1 v2635 = *(i1*)(intptr_t)v2634;
	i1 v2636 = (0U+v2635)+(i1)(-1);
	i8 v2637 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2637 = v2636;

	goto c01_02b7;

c01_02bc:;

	goto c01_02b2;

c01_02b6:;

	i8 v2638 = (i8)+0;
	i8 v2639 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2639 = v2638;

c01_02b2:;

}

// WidthToIndex workspace at ws+3624 length ws+2
void f103_WidthToIndex(void) {

	i8 v2647 = (i8)(intptr_t)(ws+3624);
	i1 v2648 = *(i1*)(intptr_t)v2647;

	if (v2648 != (i1)(+4)) goto c01_02be;

	i1 v2649 = (i1)+3;
	i8 v2650 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2650 = v2649;

	goto c01_02bd;

c01_02be:;

	if (v2648 != (i1)(+8)) goto c01_02bf;

	i1 v2651 = (i1)+4;
	i8 v2652 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2652 = v2651;

	goto c01_02bd;

c01_02bf:;

	i8 v2653 = (i8)(intptr_t)(ws+3624);
	i1 v2654 = *(i1*)(intptr_t)v2653;
	i8 v2655 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2655 = v2654;

c01_02bd:;


}
	void f104_AllocateNewNode(void);

// MidAsmgroupend workspace at ws+3528 length ws+16
void f105_MidAsmgroupend(void) {

	i1 v2656 = (i1)+17;
	*(i1*)(intptr_t)(ws+3648) = v2656;
	i8 v2657 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2657)();

	i8 v2658 = *(i8*)(intptr_t)(ws+3656);
	i8 v2659 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v2659 = v2658;

	i8 v2660 = (i8)(intptr_t)(ws+3536);
	i8 v2661 = *(i8*)(intptr_t)v2660;
	i8 v2662 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2662 = v2661;

}
	void f104_AllocateNewNode(void);

// MidEndfile workspace at ws+3272 length ws+16
void f106_MidEndfile(void) {

	i1 v2663 = (i1)+3;
	*(i1*)(intptr_t)(ws+3648) = v2663;
	i8 v2664 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2664)();

	i8 v2665 = *(i8*)(intptr_t)(ws+3656);
	i8 v2666 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v2666 = v2665;

	i8 v2667 = (i8)(intptr_t)(ws+3280);
	i8 v2668 = *(i8*)(intptr_t)v2667;
	i8 v2669 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v2669 = v2668;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidWhencase workspace at ws+3424 length ws+40
void f108_MidWhencase(void) {

	i8 v2694 = (i8)(intptr_t)(ws+3424);
	i1 v2695 = *(i1*)(intptr_t)v2694;
	*(i1*)(intptr_t)(ws+3624) = v2695;
	i8 v2696 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2696)();

	i1 v2697 = *(i1*)(intptr_t)(ws+3625);
	i8 v2698 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v2698 = v2697;

	i8 v2699 = (i8)(intptr_t)(ws+3448);
	i1 v2700 = *(i1*)(intptr_t)v2699;
	i1 v2701 = (0U+v2700)+(i1)(+76);
	*(i1*)(intptr_t)(ws+3648) = v2701;
	i8 v2702 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2702)();

	i8 v2703 = *(i8*)(intptr_t)(ws+3656);
	i8 v2704 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v2704 = v2703;

	i8 v2705 = (i8)(intptr_t)(ws+3456);
	i8 v2706 = *(i8*)(intptr_t)v2705;
	i8 v2707 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2707 = v2706;

	i8 v2708 = (i8)(intptr_t)(ws+3428);
	i4 v2709 = *(i4*)(intptr_t)v2708;
	i8 v2710 = (i8)(intptr_t)(ws+3440);
	i8 v2711 = *(i8*)(intptr_t)v2710;
	*(i4*)(intptr_t)v2711 = v2709;

	i8 v2712 = (i8)(intptr_t)(ws+3432);
	i2 v2713 = *(i2*)(intptr_t)v2712;
	i8 v2714 = (i8)(intptr_t)(ws+3440);
	i8 v2715 = *(i8*)(intptr_t)v2714;
	i8 v2716 = (0U+v2715)+(i8)(+4);
	*(i2*)(intptr_t)v2716 = v2713;

}
	void f104_AllocateNewNode(void);

// MidAsmvalue workspace at ws+3424 length ws+24
void f110_MidAsmvalue(void) {

	i1 v2740 = (i1)+22;
	*(i1*)(intptr_t)(ws+3648) = v2740;
	i8 v2741 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2741)();

	i8 v2742 = *(i8*)(intptr_t)(ws+3656);
	i8 v2743 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2743 = v2742;

	i8 v2744 = (i8)(intptr_t)(ws+3440);
	i8 v2745 = *(i8*)(intptr_t)v2744;
	i8 v2746 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2746 = v2745;

	i8 v2747 = (i8)(intptr_t)(ws+3424);
	i4 v2748 = *(i4*)(intptr_t)v2747;
	i8 v2749 = (i8)(intptr_t)(ws+3432);
	i8 v2750 = *(i8*)(intptr_t)v2749;
	*(i4*)(intptr_t)v2750 = v2748;

}
	void f104_AllocateNewNode(void);

// MidBor workspace at ws+3400 length ws+40
void f111_MidBor(void) {

	i1 v2751 = (i1)+55;
	*(i1*)(intptr_t)(ws+3648) = v2751;
	i8 v2752 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2752)();

	i8 v2753 = *(i8*)(intptr_t)(ws+3656);
	i8 v2754 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2754 = v2753;

	i8 v2755 = (i8)(intptr_t)(ws+3432);
	i8 v2756 = *(i8*)(intptr_t)v2755;
	i8 v2757 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2757 = v2756;

	i8 v2758 = (i8)(intptr_t)(ws+3400);
	i8 v2759 = *(i8*)(intptr_t)v2758;
	i8 v2760 = (i8)(intptr_t)(ws+3424);
	i8 v2761 = *(i8*)(intptr_t)v2760;
	i8 v2762 = (0U+v2761)+(i8)(+32);
	*(i8*)(intptr_t)v2762 = v2759;

	i8 v2763 = (i8)(intptr_t)(ws+3408);
	i8 v2764 = *(i8*)(intptr_t)v2763;
	i8 v2765 = (i8)(intptr_t)(ws+3424);
	i8 v2766 = *(i8*)(intptr_t)v2765;
	i8 v2767 = (0U+v2766)+(i8)(+40);
	*(i8*)(intptr_t)v2767 = v2764;

	i8 v2768 = (i8)(intptr_t)(ws+3416);
	i2 v2769 = *(i2*)(intptr_t)v2768;
	i8 v2770 = (i8)(intptr_t)(ws+3424);
	i8 v2771 = *(i8*)(intptr_t)v2770;
	*(i2*)(intptr_t)v2771 = v2769;

	i8 v2772 = (i8)(intptr_t)(ws+3418);
	i2 v2773 = *(i2*)(intptr_t)v2772;
	i8 v2774 = (i8)(intptr_t)(ws+3424);
	i8 v2775 = *(i8*)(intptr_t)v2774;
	i8 v2776 = (0U+v2775)+(i8)(+2);
	*(i2*)(intptr_t)v2776 = v2773;

	i8 v2777 = (i8)(intptr_t)(ws+3420);
	i2 v2778 = *(i2*)(intptr_t)v2777;
	i8 v2779 = (i8)(intptr_t)(ws+3424);
	i8 v2780 = *(i8*)(intptr_t)v2779;
	i8 v2781 = (0U+v2780)+(i8)(+4);
	*(i2*)(intptr_t)v2781 = v2778;

	i8 v2782 = (i8)(intptr_t)(ws+3422);
	i1 v2783 = *(i1*)(intptr_t)v2782;
	i8 v2784 = (i8)(intptr_t)(ws+3424);
	i8 v2785 = *(i8*)(intptr_t)v2784;
	i8 v2786 = (0U+v2785)+(i8)(+6);
	*(i1*)(intptr_t)v2786 = v2783;

}
	void f104_AllocateNewNode(void);

// MidEnd workspace at ws+3424 length ws+16
void f113_MidEnd(void) {

	i1 v2811 = (i1)+1;
	*(i1*)(intptr_t)(ws+3648) = v2811;
	i8 v2812 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2812)();

	i8 v2813 = *(i8*)(intptr_t)(ws+3656);
	i8 v2814 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2814 = v2813;

	i8 v2815 = (i8)(intptr_t)(ws+3432);
	i8 v2816 = *(i8*)(intptr_t)v2815;
	i8 v2817 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2817 = v2816;

}
	void f104_AllocateNewNode(void);

// MidAsmsymbol workspace at ws+3424 length ws+24
void f114_MidAsmsymbol(void) {

	i1 v2818 = (i1)+20;
	*(i1*)(intptr_t)(ws+3648) = v2818;
	i8 v2819 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2819)();

	i8 v2820 = *(i8*)(intptr_t)(ws+3656);
	i8 v2821 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2821 = v2820;

	i8 v2822 = (i8)(intptr_t)(ws+3440);
	i8 v2823 = *(i8*)(intptr_t)v2822;
	i8 v2824 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2824 = v2823;

	i8 v2825 = (i8)(intptr_t)(ws+3424);
	i8 v2826 = *(i8*)(intptr_t)v2825;
	i8 v2827 = (i8)(intptr_t)(ws+3432);
	i8 v2828 = *(i8*)(intptr_t)v2827;
	*(i8*)(intptr_t)v2828 = v2826;

}
	void f104_AllocateNewNode(void);

// MidAsmsubref workspace at ws+3424 length ws+24
void f116_MidAsmsubref(void) {

	i1 v2853 = (i1)+21;
	*(i1*)(intptr_t)(ws+3648) = v2853;
	i8 v2854 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2854)();

	i8 v2855 = *(i8*)(intptr_t)(ws+3656);
	i8 v2856 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2856 = v2855;

	i8 v2857 = (i8)(intptr_t)(ws+3440);
	i8 v2858 = *(i8*)(intptr_t)v2857;
	i8 v2859 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2859 = v2858;

	i8 v2860 = (i8)(intptr_t)(ws+3424);
	i8 v2861 = *(i8*)(intptr_t)v2860;
	i8 v2862 = (i8)(intptr_t)(ws+3432);
	i8 v2863 = *(i8*)(intptr_t)v2862;
	*(i8*)(intptr_t)v2863 = v2861;

}
	void f104_AllocateNewNode(void);

// MidPair workspace at ws+3400 length ws+32
void f119_MidPair(void) {

	i1 v2911 = (i1)+25;
	*(i1*)(intptr_t)(ws+3648) = v2911;
	i8 v2912 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2912)();

	i8 v2913 = *(i8*)(intptr_t)(ws+3656);
	i8 v2914 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2914 = v2913;

	i8 v2915 = (i8)(intptr_t)(ws+3424);
	i8 v2916 = *(i8*)(intptr_t)v2915;
	i8 v2917 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2917 = v2916;

	i8 v2918 = (i8)(intptr_t)(ws+3400);
	i8 v2919 = *(i8*)(intptr_t)v2918;
	i8 v2920 = (i8)(intptr_t)(ws+3416);
	i8 v2921 = *(i8*)(intptr_t)v2920;
	i8 v2922 = (0U+v2921)+(i8)(+32);
	*(i8*)(intptr_t)v2922 = v2919;

	i8 v2923 = (i8)(intptr_t)(ws+3408);
	i8 v2924 = *(i8*)(intptr_t)v2923;
	i8 v2925 = (i8)(intptr_t)(ws+3416);
	i8 v2926 = *(i8*)(intptr_t)v2925;
	i8 v2927 = (0U+v2926)+(i8)(+40);
	*(i8*)(intptr_t)v2927 = v2924;

}
	void f104_AllocateNewNode(void);

// MidCall workspace at ws+3496 length ws+40
void f120_MidCall(void) {

	i1 v2928 = (i1)+29;
	*(i1*)(intptr_t)(ws+3648) = v2928;
	i8 v2929 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2929)();

	i8 v2930 = *(i8*)(intptr_t)(ws+3656);
	i8 v2931 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2931 = v2930;

	i8 v2932 = (i8)(intptr_t)(ws+3528);
	i8 v2933 = *(i8*)(intptr_t)v2932;
	i8 v2934 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2934 = v2933;

	i8 v2935 = (i8)(intptr_t)(ws+3496);
	i8 v2936 = *(i8*)(intptr_t)v2935;
	i8 v2937 = (i8)(intptr_t)(ws+3520);
	i8 v2938 = *(i8*)(intptr_t)v2937;
	i8 v2939 = (0U+v2938)+(i8)(+32);
	*(i8*)(intptr_t)v2939 = v2936;

	i8 v2940 = (i8)(intptr_t)(ws+3504);
	i8 v2941 = *(i8*)(intptr_t)v2940;
	i8 v2942 = (i8)(intptr_t)(ws+3520);
	i8 v2943 = *(i8*)(intptr_t)v2942;
	i8 v2944 = (0U+v2943)+(i8)(+40);
	*(i8*)(intptr_t)v2944 = v2941;

	i8 v2945 = (i8)(intptr_t)(ws+3512);
	i8 v2946 = *(i8*)(intptr_t)v2945;
	i8 v2947 = (i8)(intptr_t)(ws+3520);
	i8 v2948 = *(i8*)(intptr_t)v2947;
	*(i8*)(intptr_t)v2948 = v2946;

}
	void f104_AllocateNewNode(void);

// MidSubref workspace at ws+3432 length ws+24
void f121_MidSubref(void) {

	i1 v2949 = (i1)+43;
	*(i1*)(intptr_t)(ws+3648) = v2949;
	i8 v2950 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2950)();

	i8 v2951 = *(i8*)(intptr_t)(ws+3656);
	i8 v2952 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v2952 = v2951;

	i8 v2953 = (i8)(intptr_t)(ws+3448);
	i8 v2954 = *(i8*)(intptr_t)v2953;
	i8 v2955 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2955 = v2954;

	i8 v2956 = (i8)(intptr_t)(ws+3432);
	i8 v2957 = *(i8*)(intptr_t)v2956;
	i8 v2958 = (i8)(intptr_t)(ws+3440);
	i8 v2959 = *(i8*)(intptr_t)v2958;
	*(i8*)(intptr_t)v2959 = v2957;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidPoparg workspace at ws+3496 length ws+56
void f122_MidPoparg(void) {

	i8 v2960 = (i8)(intptr_t)(ws+3496);
	i1 v2961 = *(i1*)(intptr_t)v2960;
	*(i1*)(intptr_t)(ws+3624) = v2961;
	i8 v2962 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2962)();

	i1 v2963 = *(i1*)(intptr_t)(ws+3625);
	i8 v2964 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v2964 = v2963;

	i8 v2965 = (i8)(intptr_t)(ws+3536);
	i1 v2966 = *(i1*)(intptr_t)v2965;
	i1 v2967 = (0U+v2966)+(i1)(+35);
	*(i1*)(intptr_t)(ws+3648) = v2967;
	i8 v2968 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2968)();

	i8 v2969 = *(i8*)(intptr_t)(ws+3656);
	i8 v2970 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v2970 = v2969;

	i8 v2971 = (i8)(intptr_t)(ws+3544);
	i8 v2972 = *(i8*)(intptr_t)v2971;
	i8 v2973 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2973 = v2972;

	i8 v2974 = (i8)(intptr_t)(ws+3504);
	i8 v2975 = *(i8*)(intptr_t)v2974;
	i8 v2976 = (i8)(intptr_t)(ws+3528);
	i8 v2977 = *(i8*)(intptr_t)v2976;
	*(i8*)(intptr_t)v2977 = v2975;

	i8 v2978 = (i8)(intptr_t)(ws+3512);
	i8 v2979 = *(i8*)(intptr_t)v2978;
	i8 v2980 = (i8)(intptr_t)(ws+3528);
	i8 v2981 = *(i8*)(intptr_t)v2980;
	i8 v2982 = (0U+v2981)+(i8)(+8);
	*(i8*)(intptr_t)v2982 = v2979;

	i8 v2983 = (i8)(intptr_t)(ws+3520);
	i1 v2984 = *(i1*)(intptr_t)v2983;
	i8 v2985 = (i8)(intptr_t)(ws+3528);
	i8 v2986 = *(i8*)(intptr_t)v2985;
	i8 v2987 = (0U+v2986)+(i8)(+16);
	*(i1*)(intptr_t)v2987 = v2984;

}
	void f104_AllocateNewNode(void);

// MidString workspace at ws+3408 length ws+24
void f123_MidString(void) {

	i1 v2988 = (i1)+41;
	*(i1*)(intptr_t)(ws+3648) = v2988;
	i8 v2989 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2989)();

	i8 v2990 = *(i8*)(intptr_t)(ws+3656);
	i8 v2991 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2991 = v2990;

	i8 v2992 = (i8)(intptr_t)(ws+3424);
	i8 v2993 = *(i8*)(intptr_t)v2992;
	i8 v2994 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2994 = v2993;

	i8 v2995 = (i8)(intptr_t)(ws+3408);
	i8 v2996 = *(i8*)(intptr_t)v2995;
	i8 v2997 = (i8)(intptr_t)(ws+3416);
	i8 v2998 = *(i8*)(intptr_t)v2997;
	*(i8*)(intptr_t)v2998 = v2996;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupstart workspace at ws+3528 length ws+16
void f124_MidAsmgroupstart(void) {

	i1 v2999 = (i1)+16;
	*(i1*)(intptr_t)(ws+3648) = v2999;
	i8 v3000 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3000)();

	i8 v3001 = *(i8*)(intptr_t)(ws+3656);
	i8 v3002 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3002 = v3001;

	i8 v3003 = (i8)(intptr_t)(ws+3536);
	i8 v3004 = *(i8*)(intptr_t)v3003;
	i8 v3005 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3005 = v3004;

}
	void f104_AllocateNewNode(void);

// MidAsmstart workspace at ws+3400 length ws+16
void f126_MidAsmstart(void) {

	i1 v3018 = (i1)+18;
	*(i1*)(intptr_t)(ws+3648) = v3018;
	i8 v3019 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3019)();

	i8 v3020 = *(i8*)(intptr_t)(ws+3656);
	i8 v3021 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3021 = v3020;

	i8 v3022 = (i8)(intptr_t)(ws+3408);
	i8 v3023 = *(i8*)(intptr_t)v3022;
	i8 v3024 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3024 = v3023;

}
	void f104_AllocateNewNode(void);

// MidStartinit workspace at ws+3416 length ws+24
void f127_MidStartinit(void) {

	i1 v3025 = (i1)+6;
	*(i1*)(intptr_t)(ws+3648) = v3025;
	i8 v3026 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3026)();

	i8 v3027 = *(i8*)(intptr_t)(ws+3656);
	i8 v3028 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3028 = v3027;

	i8 v3029 = (i8)(intptr_t)(ws+3432);
	i8 v3030 = *(i8*)(intptr_t)v3029;
	i8 v3031 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3031 = v3030;

	i8 v3032 = (i8)(intptr_t)(ws+3416);
	i8 v3033 = *(i8*)(intptr_t)v3032;
	i8 v3034 = (i8)(intptr_t)(ws+3424);
	i8 v3035 = *(i8*)(intptr_t)v3034;
	*(i8*)(intptr_t)v3035 = v3033;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBlts workspace at ws+3464 length ws+56
void f128_MidBlts(void) {

	i8 v3036 = (i8)(intptr_t)(ws+3464);
	i1 v3037 = *(i1*)(intptr_t)v3036;
	*(i1*)(intptr_t)(ws+3624) = v3037;
	i8 v3038 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3038)();

	i1 v3039 = *(i1*)(intptr_t)(ws+3625);
	i8 v3040 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v3040 = v3039;

	i8 v3041 = (i8)(intptr_t)(ws+3504);
	i1 v3042 = *(i1*)(intptr_t)v3041;
	i1 v3043 = (0U+v3042)+(i1)(+61);
	*(i1*)(intptr_t)(ws+3648) = v3043;
	i8 v3044 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3044)();

	i8 v3045 = *(i8*)(intptr_t)(ws+3656);
	i8 v3046 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3046 = v3045;

	i8 v3047 = (i8)(intptr_t)(ws+3512);
	i8 v3048 = *(i8*)(intptr_t)v3047;
	i8 v3049 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3049 = v3048;

	i8 v3050 = (i8)(intptr_t)(ws+3472);
	i8 v3051 = *(i8*)(intptr_t)v3050;
	i8 v3052 = (i8)(intptr_t)(ws+3496);
	i8 v3053 = *(i8*)(intptr_t)v3052;
	i8 v3054 = (0U+v3053)+(i8)(+32);
	*(i8*)(intptr_t)v3054 = v3051;

	i8 v3055 = (i8)(intptr_t)(ws+3480);
	i8 v3056 = *(i8*)(intptr_t)v3055;
	i8 v3057 = (i8)(intptr_t)(ws+3496);
	i8 v3058 = *(i8*)(intptr_t)v3057;
	i8 v3059 = (0U+v3058)+(i8)(+40);
	*(i8*)(intptr_t)v3059 = v3056;

	i8 v3060 = (i8)(intptr_t)(ws+3488);
	i2 v3061 = *(i2*)(intptr_t)v3060;
	i8 v3062 = (i8)(intptr_t)(ws+3496);
	i8 v3063 = *(i8*)(intptr_t)v3062;
	*(i2*)(intptr_t)v3063 = v3061;

	i8 v3064 = (i8)(intptr_t)(ws+3490);
	i2 v3065 = *(i2*)(intptr_t)v3064;
	i8 v3066 = (i8)(intptr_t)(ws+3496);
	i8 v3067 = *(i8*)(intptr_t)v3066;
	i8 v3068 = (0U+v3067)+(i8)(+2);
	*(i2*)(intptr_t)v3068 = v3065;

	i8 v3069 = (i8)(intptr_t)(ws+3492);
	i2 v3070 = *(i2*)(intptr_t)v3069;
	i8 v3071 = (i8)(intptr_t)(ws+3496);
	i8 v3072 = *(i8*)(intptr_t)v3071;
	i8 v3073 = (0U+v3072)+(i8)(+4);
	*(i2*)(intptr_t)v3073 = v3070;

	i8 v3074 = (i8)(intptr_t)(ws+3494);
	i1 v3075 = *(i1*)(intptr_t)v3074;
	i8 v3076 = (i8)(intptr_t)(ws+3496);
	i8 v3077 = *(i8*)(intptr_t)v3076;
	i8 v3078 = (0U+v3077)+(i8)(+6);
	*(i1*)(intptr_t)v3078 = v3075;

}
	void f104_AllocateNewNode(void);

// MidStartsub workspace at ws+3416 length ws+24
void f130_MidStartsub(void) {

	i1 v3103 = (i1)+4;
	*(i1*)(intptr_t)(ws+3648) = v3103;
	i8 v3104 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3104)();

	i8 v3105 = *(i8*)(intptr_t)(ws+3656);
	i8 v3106 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3106 = v3105;

	i8 v3107 = (i8)(intptr_t)(ws+3432);
	i8 v3108 = *(i8*)(intptr_t)v3107;
	i8 v3109 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3109 = v3108;

	i8 v3110 = (i8)(intptr_t)(ws+3416);
	i8 v3111 = *(i8*)(intptr_t)v3110;
	i8 v3112 = (i8)(intptr_t)(ws+3424);
	i8 v3113 = *(i8*)(intptr_t)v3112;
	*(i8*)(intptr_t)v3113 = v3111;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidInit workspace at ws+3488 length ws+32
void f133_MidInit(void) {

	i8 v3161 = (i8)(intptr_t)(ws+3488);
	i1 v3162 = *(i1*)(intptr_t)v3161;
	*(i1*)(intptr_t)(ws+3624) = v3162;
	i8 v3163 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3163)();

	i1 v3164 = *(i1*)(intptr_t)(ws+3625);
	i8 v3165 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v3165 = v3164;

	i8 v3166 = (i8)(intptr_t)(ws+3504);
	i1 v3167 = *(i1*)(intptr_t)v3166;
	i1 v3168 = (0U+v3167)+(i1)(+7);
	*(i1*)(intptr_t)(ws+3648) = v3168;
	i8 v3169 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3169)();

	i8 v3170 = *(i8*)(intptr_t)(ws+3656);
	i8 v3171 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3171 = v3170;

	i8 v3172 = (i8)(intptr_t)(ws+3512);
	i8 v3173 = *(i8*)(intptr_t)v3172;
	i8 v3174 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3174 = v3173;

	i8 v3175 = (i8)(intptr_t)(ws+3492);
	i4 v3176 = *(i4*)(intptr_t)v3175;
	i8 v3177 = (i8)(intptr_t)(ws+3496);
	i8 v3178 = *(i8*)(intptr_t)v3177;
	*(i4*)(intptr_t)v3178 = v3176;

}
	void f104_AllocateNewNode(void);

// MidJump workspace at ws+3424 length ws+24
void f134_MidJump(void) {

	i1 v3179 = (i1)+27;
	*(i1*)(intptr_t)(ws+3648) = v3179;
	i8 v3180 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3180)();

	i8 v3181 = *(i8*)(intptr_t)(ws+3656);
	i8 v3182 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3182 = v3181;

	i8 v3183 = (i8)(intptr_t)(ws+3440);
	i8 v3184 = *(i8*)(intptr_t)v3183;
	i8 v3185 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3185 = v3184;

	i8 v3186 = (i8)(intptr_t)(ws+3424);
	i2 v3187 = *(i2*)(intptr_t)v3186;
	i8 v3188 = (i8)(intptr_t)(ws+3432);
	i8 v3189 = *(i8*)(intptr_t)v3188;
	*(i2*)(intptr_t)v3189 = v3187;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidDeref workspace at ws+3552 length ws+40
void f135_MidDeref(void) {

	i8 v3190 = (i8)(intptr_t)(ws+3552);
	i1 v3191 = *(i1*)(intptr_t)v3190;
	*(i1*)(intptr_t)(ws+3624) = v3191;
	i8 v3192 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3192)();

	i1 v3193 = *(i1*)(intptr_t)(ws+3625);
	i8 v3194 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v3194 = v3193;

	i8 v3195 = (i8)(intptr_t)(ws+3576);
	i1 v3196 = *(i1*)(intptr_t)v3195;
	i1 v3197 = (0U+v3196)+(i1)(+44);
	*(i1*)(intptr_t)(ws+3648) = v3197;
	i8 v3198 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3198)();

	i8 v3199 = *(i8*)(intptr_t)(ws+3656);
	i8 v3200 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v3200 = v3199;

	i8 v3201 = (i8)(intptr_t)(ws+3584);
	i8 v3202 = *(i8*)(intptr_t)v3201;
	i8 v3203 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v3203 = v3202;

	i8 v3204 = (i8)(intptr_t)(ws+3560);
	i8 v3205 = *(i8*)(intptr_t)v3204;
	i8 v3206 = (i8)(intptr_t)(ws+3568);
	i8 v3207 = *(i8*)(intptr_t)v3206;
	i8 v3208 = (0U+v3207)+(i8)(+32);
	*(i8*)(intptr_t)v3208 = v3205;

}
	void f104_AllocateNewNode(void);

// MidAsmend workspace at ws+3400 length ws+16
void f136_MidAsmend(void) {

	i1 v3209 = (i1)+23;
	*(i1*)(intptr_t)(ws+3648) = v3209;
	i8 v3210 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3210)();

	i8 v3211 = *(i8*)(intptr_t)(ws+3656);
	i8 v3212 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3212 = v3211;

	i8 v3213 = (i8)(intptr_t)(ws+3408);
	i8 v3214 = *(i8*)(intptr_t)v3213;
	i8 v3215 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3215 = v3214;

}
	void f104_AllocateNewNode(void);

// MidLabel workspace at ws+3480 length ws+24
void f137_MidLabel(void) {

	i1 v3216 = (i1)+26;
	*(i1*)(intptr_t)(ws+3648) = v3216;
	i8 v3217 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3217)();

	i8 v3218 = *(i8*)(intptr_t)(ws+3656);
	i8 v3219 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3219 = v3218;

	i8 v3220 = (i8)(intptr_t)(ws+3496);
	i8 v3221 = *(i8*)(intptr_t)v3220;
	i8 v3222 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3222 = v3221;

	i8 v3223 = (i8)(intptr_t)(ws+3480);
	i2 v3224 = *(i2*)(intptr_t)v3223;
	i8 v3225 = (i8)(intptr_t)(ws+3488);
	i8 v3226 = *(i8*)(intptr_t)v3225;
	*(i2*)(intptr_t)v3226 = v3224;

}
	void f104_AllocateNewNode(void);

// MidEndsub workspace at ws+3416 length ws+24
void f142_MidEndsub(void) {

	i1 v3317 = (i1)+5;
	*(i1*)(intptr_t)(ws+3648) = v3317;
	i8 v3318 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3318)();

	i8 v3319 = *(i8*)(intptr_t)(ws+3656);
	i8 v3320 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3320 = v3319;

	i8 v3321 = (i8)(intptr_t)(ws+3432);
	i8 v3322 = *(i8*)(intptr_t)v3321;
	i8 v3323 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3323 = v3322;

	i8 v3324 = (i8)(intptr_t)(ws+3416);
	i8 v3325 = *(i8*)(intptr_t)v3324;
	i8 v3326 = (i8)(intptr_t)(ws+3424);
	i8 v3327 = *(i8*)(intptr_t)v3326;
	*(i8*)(intptr_t)v3327 = v3325;

}
	void f104_AllocateNewNode(void);

// MidInitsubref workspace at ws+3456 length ws+24
void f143_MidInitsubref(void) {

	i1 v3328 = (i1)+14;
	*(i1*)(intptr_t)(ws+3648) = v3328;
	i8 v3329 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3329)();

	i8 v3330 = *(i8*)(intptr_t)(ws+3656);
	i8 v3331 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3331 = v3330;

	i8 v3332 = (i8)(intptr_t)(ws+3472);
	i8 v3333 = *(i8*)(intptr_t)v3332;
	i8 v3334 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v3334 = v3333;

	i8 v3335 = (i8)(intptr_t)(ws+3456);
	i8 v3336 = *(i8*)(intptr_t)v3335;
	i8 v3337 = (i8)(intptr_t)(ws+3464);
	i8 v3338 = *(i8*)(intptr_t)v3337;
	*(i8*)(intptr_t)v3338 = v3336;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBltu workspace at ws+3464 length ws+56
void f146_MidBltu(void) {

	i8 v3387 = (i8)(intptr_t)(ws+3464);
	i1 v3388 = *(i1*)(intptr_t)v3387;
	*(i1*)(intptr_t)(ws+3624) = v3388;
	i8 v3389 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3389)();

	i1 v3390 = *(i1*)(intptr_t)(ws+3625);
	i8 v3391 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v3391 = v3390;

	i8 v3392 = (i8)(intptr_t)(ws+3504);
	i1 v3393 = *(i1*)(intptr_t)v3392;
	i1 v3394 = (0U+v3393)+(i1)(+66);
	*(i1*)(intptr_t)(ws+3648) = v3394;
	i8 v3395 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3395)();

	i8 v3396 = *(i8*)(intptr_t)(ws+3656);
	i8 v3397 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3397 = v3396;

	i8 v3398 = (i8)(intptr_t)(ws+3512);
	i8 v3399 = *(i8*)(intptr_t)v3398;
	i8 v3400 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3400 = v3399;

	i8 v3401 = (i8)(intptr_t)(ws+3472);
	i8 v3402 = *(i8*)(intptr_t)v3401;
	i8 v3403 = (i8)(intptr_t)(ws+3496);
	i8 v3404 = *(i8*)(intptr_t)v3403;
	i8 v3405 = (0U+v3404)+(i8)(+32);
	*(i8*)(intptr_t)v3405 = v3402;

	i8 v3406 = (i8)(intptr_t)(ws+3480);
	i8 v3407 = *(i8*)(intptr_t)v3406;
	i8 v3408 = (i8)(intptr_t)(ws+3496);
	i8 v3409 = *(i8*)(intptr_t)v3408;
	i8 v3410 = (0U+v3409)+(i8)(+40);
	*(i8*)(intptr_t)v3410 = v3407;

	i8 v3411 = (i8)(intptr_t)(ws+3488);
	i2 v3412 = *(i2*)(intptr_t)v3411;
	i8 v3413 = (i8)(intptr_t)(ws+3496);
	i8 v3414 = *(i8*)(intptr_t)v3413;
	*(i2*)(intptr_t)v3414 = v3412;

	i8 v3415 = (i8)(intptr_t)(ws+3490);
	i2 v3416 = *(i2*)(intptr_t)v3415;
	i8 v3417 = (i8)(intptr_t)(ws+3496);
	i8 v3418 = *(i8*)(intptr_t)v3417;
	i8 v3419 = (0U+v3418)+(i8)(+2);
	*(i2*)(intptr_t)v3419 = v3416;

	i8 v3420 = (i8)(intptr_t)(ws+3492);
	i2 v3421 = *(i2*)(intptr_t)v3420;
	i8 v3422 = (i8)(intptr_t)(ws+3496);
	i8 v3423 = *(i8*)(intptr_t)v3422;
	i8 v3424 = (0U+v3423)+(i8)(+4);
	*(i2*)(intptr_t)v3424 = v3421;

	i8 v3425 = (i8)(intptr_t)(ws+3494);
	i1 v3426 = *(i1*)(intptr_t)v3425;
	i8 v3427 = (i8)(intptr_t)(ws+3496);
	i8 v3428 = *(i8*)(intptr_t)v3427;
	i8 v3429 = (0U+v3428)+(i8)(+6);
	*(i1*)(intptr_t)v3429 = v3426;

}
	void f104_AllocateNewNode(void);

// MidReturn workspace at ws+3400 length ws+16
void f147_MidReturn(void) {

	i1 v3430 = (i1)+28;
	*(i1*)(intptr_t)(ws+3648) = v3430;
	i8 v3431 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3431)();

	i8 v3432 = *(i8*)(intptr_t)(ws+3656);
	i8 v3433 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3433 = v3432;

	i8 v3434 = (i8)(intptr_t)(ws+3408);
	i8 v3435 = *(i8*)(intptr_t)v3434;
	i8 v3436 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3436 = v3435;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidEndcase workspace at ws+3424 length ws+32
void f149_MidEndcase(void) {

	i8 v3461 = (i8)(intptr_t)(ws+3424);
	i1 v3462 = *(i1*)(intptr_t)v3461;
	*(i1*)(intptr_t)(ws+3624) = v3462;
	i8 v3463 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3463)();

	i1 v3464 = *(i1*)(intptr_t)(ws+3625);
	i8 v3465 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v3465 = v3464;

	i8 v3466 = (i8)(intptr_t)(ws+3440);
	i1 v3467 = *(i1*)(intptr_t)v3466;
	i1 v3468 = (0U+v3467)+(i1)(+81);
	*(i1*)(intptr_t)(ws+3648) = v3468;
	i8 v3469 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3469)();

	i8 v3470 = *(i8*)(intptr_t)(ws+3656);
	i8 v3471 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3471 = v3470;

	i8 v3472 = (i8)(intptr_t)(ws+3448);
	i8 v3473 = *(i8*)(intptr_t)v3472;
	i8 v3474 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3474 = v3473;

}
	void f104_AllocateNewNode(void);

// MidInitstring workspace at ws+3456 length ws+24
void f151_MidInitstring(void) {

	i1 v3494 = (i1)+12;
	*(i1*)(intptr_t)(ws+3648) = v3494;
	i8 v3495 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3495)();

	i8 v3496 = *(i8*)(intptr_t)(ws+3656);
	i8 v3497 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3497 = v3496;

	i8 v3498 = (i8)(intptr_t)(ws+3472);
	i8 v3499 = *(i8*)(intptr_t)v3498;
	i8 v3500 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v3500 = v3499;

	i8 v3501 = (i8)(intptr_t)(ws+3456);
	i8 v3502 = *(i8*)(intptr_t)v3501;
	i8 v3503 = (i8)(intptr_t)(ws+3464);
	i8 v3504 = *(i8*)(intptr_t)v3503;
	*(i8*)(intptr_t)v3504 = v3502;

}
	void f104_AllocateNewNode(void);

// MidConstant workspace at ws+3624 length ws+24
void f152_MidConstant(void) {

	i1 v3505 = (i1)+40;
	*(i1*)(intptr_t)(ws+3648) = v3505;
	i8 v3506 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3506)();

	i8 v3507 = *(i8*)(intptr_t)(ws+3656);
	i8 v3508 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v3508 = v3507;

	i8 v3509 = (i8)(intptr_t)(ws+3640);
	i8 v3510 = *(i8*)(intptr_t)v3509;
	i8 v3511 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v3511 = v3510;

	i8 v3512 = (i8)(intptr_t)(ws+3624);
	i4 v3513 = *(i4*)(intptr_t)v3512;
	i8 v3514 = (i8)(intptr_t)(ws+3632);
	i8 v3515 = *(i8*)(intptr_t)v3514;
	*(i4*)(intptr_t)v3515 = v3513;

}
	void f104_AllocateNewNode(void);

// MidBand workspace at ws+3400 length ws+40
void f153_MidBand(void) {

	i1 v3516 = (i1)+54;
	*(i1*)(intptr_t)(ws+3648) = v3516;
	i8 v3517 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3517)();

	i8 v3518 = *(i8*)(intptr_t)(ws+3656);
	i8 v3519 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3519 = v3518;

	i8 v3520 = (i8)(intptr_t)(ws+3432);
	i8 v3521 = *(i8*)(intptr_t)v3520;
	i8 v3522 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3522 = v3521;

	i8 v3523 = (i8)(intptr_t)(ws+3400);
	i8 v3524 = *(i8*)(intptr_t)v3523;
	i8 v3525 = (i8)(intptr_t)(ws+3424);
	i8 v3526 = *(i8*)(intptr_t)v3525;
	i8 v3527 = (0U+v3526)+(i8)(+32);
	*(i8*)(intptr_t)v3527 = v3524;

	i8 v3528 = (i8)(intptr_t)(ws+3408);
	i8 v3529 = *(i8*)(intptr_t)v3528;
	i8 v3530 = (i8)(intptr_t)(ws+3424);
	i8 v3531 = *(i8*)(intptr_t)v3530;
	i8 v3532 = (0U+v3531)+(i8)(+40);
	*(i8*)(intptr_t)v3532 = v3529;

	i8 v3533 = (i8)(intptr_t)(ws+3416);
	i2 v3534 = *(i2*)(intptr_t)v3533;
	i8 v3535 = (i8)(intptr_t)(ws+3424);
	i8 v3536 = *(i8*)(intptr_t)v3535;
	*(i2*)(intptr_t)v3536 = v3534;

	i8 v3537 = (i8)(intptr_t)(ws+3418);
	i2 v3538 = *(i2*)(intptr_t)v3537;
	i8 v3539 = (i8)(intptr_t)(ws+3424);
	i8 v3540 = *(i8*)(intptr_t)v3539;
	i8 v3541 = (0U+v3540)+(i8)(+2);
	*(i2*)(intptr_t)v3541 = v3538;

	i8 v3542 = (i8)(intptr_t)(ws+3420);
	i2 v3543 = *(i2*)(intptr_t)v3542;
	i8 v3544 = (i8)(intptr_t)(ws+3424);
	i8 v3545 = *(i8*)(intptr_t)v3544;
	i8 v3546 = (0U+v3545)+(i8)(+4);
	*(i2*)(intptr_t)v3546 = v3543;

	i8 v3547 = (i8)(intptr_t)(ws+3422);
	i1 v3548 = *(i1*)(intptr_t)v3547;
	i8 v3549 = (i8)(intptr_t)(ws+3424);
	i8 v3550 = *(i8*)(intptr_t)v3549;
	i8 v3551 = (0U+v3550)+(i8)(+6);
	*(i1*)(intptr_t)v3551 = v3548;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStartcase workspace at ws+3424 length ws+40
void f154_MidStartcase(void) {

	i8 v3552 = (i8)(intptr_t)(ws+3424);
	i1 v3553 = *(i1*)(intptr_t)v3552;
	*(i1*)(intptr_t)(ws+3624) = v3553;
	i8 v3554 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3554)();

	i1 v3555 = *(i1*)(intptr_t)(ws+3625);
	i8 v3556 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3556 = v3555;

	i8 v3557 = (i8)(intptr_t)(ws+3448);
	i1 v3558 = *(i1*)(intptr_t)v3557;
	i1 v3559 = (0U+v3558)+(i1)(+71);
	*(i1*)(intptr_t)(ws+3648) = v3559;
	i8 v3560 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3560)();

	i8 v3561 = *(i8*)(intptr_t)(ws+3656);
	i8 v3562 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3562 = v3561;

	i8 v3563 = (i8)(intptr_t)(ws+3456);
	i8 v3564 = *(i8*)(intptr_t)v3563;
	i8 v3565 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3565 = v3564;

	i8 v3566 = (i8)(intptr_t)(ws+3432);
	i8 v3567 = *(i8*)(intptr_t)v3566;
	i8 v3568 = (i8)(intptr_t)(ws+3440);
	i8 v3569 = *(i8*)(intptr_t)v3568;
	i8 v3570 = (0U+v3569)+(i8)(+32);
	*(i8*)(intptr_t)v3570 = v3567;

}
	void f104_AllocateNewNode(void);

// MidAsmtext workspace at ws+3400 length ws+24
void f155_MidAsmtext(void) {

	i1 v3571 = (i1)+19;
	*(i1*)(intptr_t)(ws+3648) = v3571;
	i8 v3572 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3572)();

	i8 v3573 = *(i8*)(intptr_t)(ws+3656);
	i8 v3574 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3574 = v3573;

	i8 v3575 = (i8)(intptr_t)(ws+3416);
	i8 v3576 = *(i8*)(intptr_t)v3575;
	i8 v3577 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3577 = v3576;

	i8 v3578 = (i8)(intptr_t)(ws+3400);
	i8 v3579 = *(i8*)(intptr_t)v3578;
	i8 v3580 = (i8)(intptr_t)(ws+3408);
	i8 v3581 = *(i8*)(intptr_t)v3580;
	*(i8*)(intptr_t)v3581 = v3579;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidArg workspace at ws+3424 length ws+72
void f156_MidArg(void) {

	i8 v3582 = (i8)(intptr_t)(ws+3424);
	i1 v3583 = *(i1*)(intptr_t)v3582;
	*(i1*)(intptr_t)(ws+3624) = v3583;
	i8 v3584 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3584)();

	i1 v3585 = *(i1*)(intptr_t)(ws+3625);
	i8 v3586 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v3586 = v3585;

	i8 v3587 = (i8)(intptr_t)(ws+3480);
	i1 v3588 = *(i1*)(intptr_t)v3587;
	i1 v3589 = (0U+v3588)+(i1)(+30);
	*(i1*)(intptr_t)(ws+3648) = v3589;
	i8 v3590 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3590)();

	i8 v3591 = *(i8*)(intptr_t)(ws+3656);
	i8 v3592 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3592 = v3591;

	i8 v3593 = (i8)(intptr_t)(ws+3488);
	i8 v3594 = *(i8*)(intptr_t)v3593;
	i8 v3595 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3595 = v3594;

	i8 v3596 = (i8)(intptr_t)(ws+3432);
	i8 v3597 = *(i8*)(intptr_t)v3596;
	i8 v3598 = (i8)(intptr_t)(ws+3472);
	i8 v3599 = *(i8*)(intptr_t)v3598;
	i8 v3600 = (0U+v3599)+(i8)(+32);
	*(i8*)(intptr_t)v3600 = v3597;

	i8 v3601 = (i8)(intptr_t)(ws+3440);
	i8 v3602 = *(i8*)(intptr_t)v3601;
	i8 v3603 = (i8)(intptr_t)(ws+3472);
	i8 v3604 = *(i8*)(intptr_t)v3603;
	i8 v3605 = (0U+v3604)+(i8)(+40);
	*(i8*)(intptr_t)v3605 = v3602;

	i8 v3606 = (i8)(intptr_t)(ws+3448);
	i8 v3607 = *(i8*)(intptr_t)v3606;
	i8 v3608 = (i8)(intptr_t)(ws+3472);
	i8 v3609 = *(i8*)(intptr_t)v3608;
	*(i8*)(intptr_t)v3609 = v3607;

	i8 v3610 = (i8)(intptr_t)(ws+3456);
	i8 v3611 = *(i8*)(intptr_t)v3610;
	i8 v3612 = (i8)(intptr_t)(ws+3472);
	i8 v3613 = *(i8*)(intptr_t)v3612;
	i8 v3614 = (0U+v3613)+(i8)(+8);
	*(i8*)(intptr_t)v3614 = v3611;

	i8 v3615 = (i8)(intptr_t)(ws+3464);
	i1 v3616 = *(i1*)(intptr_t)v3615;
	i8 v3617 = (i8)(intptr_t)(ws+3472);
	i8 v3618 = *(i8*)(intptr_t)v3617;
	i8 v3619 = (0U+v3618)+(i8)(+16);
	*(i1*)(intptr_t)v3619 = v3616;

}
	void f104_AllocateNewNode(void);

// MidStartfile workspace at ws+3272 length ws+16
void f158_MidStartfile(void) {

	i1 v3644 = (i1)+2;
	*(i1*)(intptr_t)(ws+3648) = v3644;
	i8 v3645 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3645)();

	i8 v3646 = *(i8*)(intptr_t)(ws+3656);
	i8 v3647 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3647 = v3646;

	i8 v3648 = (i8)(intptr_t)(ws+3280);
	i8 v3649 = *(i8*)(intptr_t)v3648;
	i8 v3650 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v3650 = v3649;

}
	void f104_AllocateNewNode(void);

// MidEndinit workspace at ws+3400 length ws+16
void f159_MidEndinit(void) {

	i1 v3651 = (i1)+15;
	*(i1*)(intptr_t)(ws+3648) = v3651;
	i8 v3652 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3652)();

	i8 v3653 = *(i8*)(intptr_t)(ws+3656);
	i8 v3654 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3654 = v3653;

	i8 v3655 = (i8)(intptr_t)(ws+3408);
	i8 v3656 = *(i8*)(intptr_t)v3655;
	i8 v3657 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3657 = v3656;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBeq workspace at ws+3456 length ws+56
void f161_MidBeq(void) {

	i8 v3682 = (i8)(intptr_t)(ws+3456);
	i1 v3683 = *(i1*)(intptr_t)v3682;
	*(i1*)(intptr_t)(ws+3624) = v3683;
	i8 v3684 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3684)();

	i1 v3685 = *(i1*)(intptr_t)(ws+3625);
	i8 v3686 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v3686 = v3685;

	i8 v3687 = (i8)(intptr_t)(ws+3496);
	i1 v3688 = *(i1*)(intptr_t)v3687;
	i1 v3689 = (0U+v3688)+(i1)(+56);
	*(i1*)(intptr_t)(ws+3648) = v3689;
	i8 v3690 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3690)();

	i8 v3691 = *(i8*)(intptr_t)(ws+3656);
	i8 v3692 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v3692 = v3691;

	i8 v3693 = (i8)(intptr_t)(ws+3504);
	i8 v3694 = *(i8*)(intptr_t)v3693;
	i8 v3695 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3695 = v3694;

	i8 v3696 = (i8)(intptr_t)(ws+3464);
	i8 v3697 = *(i8*)(intptr_t)v3696;
	i8 v3698 = (i8)(intptr_t)(ws+3488);
	i8 v3699 = *(i8*)(intptr_t)v3698;
	i8 v3700 = (0U+v3699)+(i8)(+32);
	*(i8*)(intptr_t)v3700 = v3697;

	i8 v3701 = (i8)(intptr_t)(ws+3472);
	i8 v3702 = *(i8*)(intptr_t)v3701;
	i8 v3703 = (i8)(intptr_t)(ws+3488);
	i8 v3704 = *(i8*)(intptr_t)v3703;
	i8 v3705 = (0U+v3704)+(i8)(+40);
	*(i8*)(intptr_t)v3705 = v3702;

	i8 v3706 = (i8)(intptr_t)(ws+3480);
	i2 v3707 = *(i2*)(intptr_t)v3706;
	i8 v3708 = (i8)(intptr_t)(ws+3488);
	i8 v3709 = *(i8*)(intptr_t)v3708;
	*(i2*)(intptr_t)v3709 = v3707;

	i8 v3710 = (i8)(intptr_t)(ws+3482);
	i2 v3711 = *(i2*)(intptr_t)v3710;
	i8 v3712 = (i8)(intptr_t)(ws+3488);
	i8 v3713 = *(i8*)(intptr_t)v3712;
	i8 v3714 = (0U+v3713)+(i8)(+2);
	*(i2*)(intptr_t)v3714 = v3711;

	i8 v3715 = (i8)(intptr_t)(ws+3484);
	i2 v3716 = *(i2*)(intptr_t)v3715;
	i8 v3717 = (i8)(intptr_t)(ws+3488);
	i8 v3718 = *(i8*)(intptr_t)v3717;
	i8 v3719 = (0U+v3718)+(i8)(+4);
	*(i2*)(intptr_t)v3719 = v3716;

	i8 v3720 = (i8)(intptr_t)(ws+3486);
	i1 v3721 = *(i1*)(intptr_t)v3720;
	i8 v3722 = (i8)(intptr_t)(ws+3488);
	i8 v3723 = *(i8*)(intptr_t)v3722;
	i8 v3724 = (0U+v3723)+(i8)(+6);
	*(i1*)(intptr_t)v3724 = v3721;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStore workspace at ws+3496 length ws+48
void f162_MidStore(void) {

	i8 v3725 = (i8)(intptr_t)(ws+3496);
	i1 v3726 = *(i1*)(intptr_t)v3725;
	*(i1*)(intptr_t)(ws+3624) = v3726;
	i8 v3727 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3727)();

	i1 v3728 = *(i1*)(intptr_t)(ws+3625);
	i8 v3729 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v3729 = v3728;

	i8 v3730 = (i8)(intptr_t)(ws+3528);
	i1 v3731 = *(i1*)(intptr_t)v3730;
	i1 v3732 = (0U+v3731)+(i1)(+49);
	*(i1*)(intptr_t)(ws+3648) = v3732;
	i8 v3733 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3733)();

	i8 v3734 = *(i8*)(intptr_t)(ws+3656);
	i8 v3735 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3735 = v3734;

	i8 v3736 = (i8)(intptr_t)(ws+3536);
	i8 v3737 = *(i8*)(intptr_t)v3736;
	i8 v3738 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3738 = v3737;

	i8 v3739 = (i8)(intptr_t)(ws+3504);
	i8 v3740 = *(i8*)(intptr_t)v3739;
	i8 v3741 = (i8)(intptr_t)(ws+3520);
	i8 v3742 = *(i8*)(intptr_t)v3741;
	i8 v3743 = (0U+v3742)+(i8)(+32);
	*(i8*)(intptr_t)v3743 = v3740;

	i8 v3744 = (i8)(intptr_t)(ws+3512);
	i8 v3745 = *(i8*)(intptr_t)v3744;
	i8 v3746 = (i8)(intptr_t)(ws+3520);
	i8 v3747 = *(i8*)(intptr_t)v3746;
	i8 v3748 = (0U+v3747)+(i8)(+40);
	*(i8*)(intptr_t)v3748 = v3745;

}
	void f104_AllocateNewNode(void);

// MidInitaddress workspace at ws+3456 length ws+32
void f163_MidInitaddress(void) {

	i1 v3749 = (i1)+13;
	*(i1*)(intptr_t)(ws+3648) = v3749;
	i8 v3750 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3750)();

	i8 v3751 = *(i8*)(intptr_t)(ws+3656);
	i8 v3752 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v3752 = v3751;

	i8 v3753 = (i8)(intptr_t)(ws+3480);
	i8 v3754 = *(i8*)(intptr_t)v3753;
	i8 v3755 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3755 = v3754;

	i8 v3756 = (i8)(intptr_t)(ws+3456);
	i8 v3757 = *(i8*)(intptr_t)v3756;
	i8 v3758 = (i8)(intptr_t)(ws+3472);
	i8 v3759 = *(i8*)(intptr_t)v3758;
	*(i8*)(intptr_t)v3759 = v3757;

	i8 v3760 = (i8)(intptr_t)(ws+3464);
	i2 v3761 = *(i2*)(intptr_t)v3760;
	i8 v3762 = (i8)(intptr_t)(ws+3472);
	i8 v3763 = *(i8*)(intptr_t)v3762;
	i8 v3764 = (0U+v3763)+(i8)(+8);
	*(i2*)(intptr_t)v3764 = v3761;

}
	void f104_AllocateNewNode(void);

// MidAddress workspace at ws+3496 length ws+32
void f164_MidAddress(void) {

	i1 v3765 = (i1)+42;
	*(i1*)(intptr_t)(ws+3648) = v3765;
	i8 v3766 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3766)();

	i8 v3767 = *(i8*)(intptr_t)(ws+3656);
	i8 v3768 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3768 = v3767;

	i8 v3769 = (i8)(intptr_t)(ws+3520);
	i8 v3770 = *(i8*)(intptr_t)v3769;
	i8 v3771 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3771 = v3770;

	i8 v3772 = (i8)(intptr_t)(ws+3496);
	i8 v3773 = *(i8*)(intptr_t)v3772;
	i8 v3774 = (i8)(intptr_t)(ws+3512);
	i8 v3775 = *(i8*)(intptr_t)v3774;
	*(i8*)(intptr_t)v3775 = v3773;

	i8 v3776 = (i8)(intptr_t)(ws+3504);
	i2 v3777 = *(i2*)(intptr_t)v3776;
	i8 v3778 = (i8)(intptr_t)(ws+3512);
	i8 v3779 = *(i8*)(intptr_t)v3778;
	i8 v3780 = (0U+v3779)+(i8)(+8);
	*(i2*)(intptr_t)v3780 = v3777;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocateNewNode workspace at ws+3648 length ws+24
void f104_AllocateNewNode(void) {

	i8 v3793 = (i8)(intptr_t)(ws+936);
	i8 v3794 = *(i8*)(intptr_t)v3793;
	i8 v3795 = (i8)+0;
	if (v3794==v3795) goto c01_02c5; else goto c01_02c4;

c01_02c4:;

	i8 v3796 = (i8)(intptr_t)(ws+936);
	i8 v3797 = *(i8*)(intptr_t)v3796;
	i8 v3798 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3798 = v3797;

	i8 v3799 = (i8)(intptr_t)(ws+936);
	i8 v3800 = *(i8*)(intptr_t)v3799;
	i8 v3801 = (0U+v3800)+(i8)(+32);
	i8 v3802 = *(i8*)(intptr_t)v3801;
	i8 v3803 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3803 = v3802;

	i8 v3804 = (i8)(intptr_t)(ws+3656);
	i8 v3805 = *(i8*)(intptr_t)v3804;
	*(i8*)(intptr_t)(ws+3800) = v3805;
	i1 v3806 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v3806;
	i8 v3807 = (i8)+49;
	*(i8*)(intptr_t)(ws+3816) = v3807;
	i8 v3808 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v3808)();

	goto c01_02c1;

c01_02c5:;

	i8 v3809 = (i8)+49;
	*(i8*)(intptr_t)(ws+3672) = v3809;
	i8 v3810 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v3810)();

	i8 v3811 = *(i8*)(intptr_t)(ws+3680);
	i8 v3812 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v3812 = v3811;

	i8 v3813 = (i8)(intptr_t)(ws+3664);
	i8 v3814 = *(i8*)(intptr_t)v3813;
	i8 v3815 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3815 = v3814;

c01_02c1:;

	i8 v3816 = (i8)(intptr_t)(ws+3648);
	i1 v3817 = *(i1*)(intptr_t)v3816;
	i8 v3818 = (i8)(intptr_t)(ws+3656);
	i8 v3819 = *(i8*)(intptr_t)v3818;
	i8 v3820 = (0U+v3819)+(i8)(+48);
	*(i1*)(intptr_t)v3820 = v3817;

}

// FreeNode workspace at ws+3656 length ws+8
void f166_FreeNode(void) {

	i8 v3821 = (i8)(intptr_t)(ws+936);
	i8 v3822 = *(i8*)(intptr_t)v3821;
	i8 v3823 = (i8)(intptr_t)(ws+3656);
	i8 v3824 = *(i8*)(intptr_t)v3823;
	i8 v3825 = (0U+v3824)+(i8)(+32);
	*(i8*)(intptr_t)v3825 = v3822;

	i8 v3826 = (i8)(intptr_t)(ws+3656);
	i8 v3827 = *(i8*)(intptr_t)v3826;
	i8 v3828 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3828 = v3827;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+3704 length ws+8
void f74_PurgeAllFreeNodes(void) {

c01_02c6:;

	i8 v3829 = (i8)(intptr_t)(ws+936);
	i8 v3830 = *(i8*)(intptr_t)v3829;
	i8 v3831 = (i8)+0;
	if (v3830==v3831) goto c01_02cb; else goto c01_02ca;

c01_02ca:;

	i8 v3832 = (i8)(intptr_t)(ws+936);
	i8 v3833 = *(i8*)(intptr_t)v3832;
	i8 v3834 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v3834 = v3833;

	i8 v3835 = (i8)(intptr_t)(ws+936);
	i8 v3836 = *(i8*)(intptr_t)v3835;
	i8 v3837 = (0U+v3836)+(i8)(+32);
	i8 v3838 = *(i8*)(intptr_t)v3837;
	i8 v3839 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3839 = v3838;

	i8 v3840 = (i8)(intptr_t)(ws+3704);
	i8 v3841 = *(i8*)(intptr_t)v3840;
	*(i8*)(intptr_t)(ws+3712) = v3841;
	i8 v3842 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v3842)();

	goto c01_02c6;

c01_02cb:;

}

// NodeWidth workspace at ws+3696 length ws+9
void f167_NodeWidth(void) {

	i1 v3843 = (i1)+0;
	i8 v3844 = (i8)(intptr_t)(ws+3704);
	*(i1*)(intptr_t)v3844 = v3843;

	i8 v3845 = (i8)(intptr_t)(ws+3696);
	i8 v3846 = *(i8*)(intptr_t)v3845;
	i8 v3847 = (0U+v3846)+(i8)(+24);
	i8 v3848 = *(i8*)(intptr_t)v3847;
	i8 v3849 = (i8)+0;
	if (v3848==v3849) goto c01_02d0; else goto c01_02cf;

c01_02cf:;

	i8 v3850 = (i8)(intptr_t)(ws+3696);
	i8 v3851 = *(i8*)(intptr_t)v3850;
	i8 v3852 = (0U+v3851)+(i8)(+24);
	i8 v3853 = *(i8*)(intptr_t)v3852;
	i8 v3854 = (0U+v3853)+(i8)(+48);
	i2 v3855 = *(i2*)(intptr_t)v3854;
	i1 v3856 = v3855;
	i8 v3857 = (i8)(intptr_t)(ws+3704);
	*(i1*)(intptr_t)v3857 = v3856;

c01_02d0:;

c01_02cc:;

}

// NarrowConstant workspace at ws+3696 length ws+20
void f168_NarrowConstant(void) {

	i8 v3858 = (i8)(intptr_t)(ws+3696);
	i4 v3859 = *(i4*)(intptr_t)v3858;
	i8 v3860 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3860 = v3859;

	i8 v3861 = (i8)(intptr_t)(ws+3704);
	i8 v3862 = *(i8*)(intptr_t)v3861;
	i8 v3863 = (i8)+0;
	if (v3862==v3863) goto c01_02d6; else goto c01_02d8;

c01_02d8:;

	i8 v3864 = (i8)(intptr_t)(ws+3704);
	i8 v3865 = *(i8*)(intptr_t)v3864;
	i8 v3866 = (0U+v3865)+(i8)(+52);
	i1 v3867 = *(i1*)(intptr_t)v3866;
	i1 v3868 = (i1)+2;
	if (v3867==v3868) goto c01_02d7; else goto c01_02d6;

c01_02d6:;

	return;

c01_02d7:;

c01_02d1:;

	i8 v3869 = (i8)(intptr_t)(ws+3704);
	i8 v3870 = *(i8*)(intptr_t)v3869;
	i8 v3871 = (0U+v3870)+(i8)(+48);
	i2 v3872 = *(i2*)(intptr_t)v3871;

	if (v3872 != (i2)(+1)) goto c01_02da;

	i8 v3873 = (i8)(intptr_t)(ws+3704);
	i8 v3874 = *(i8*)(intptr_t)v3873;
	i1 v3875 = *(i1*)(intptr_t)v3874;
	i1 v3876 = (i1)+0;
	if (v3875==v3876) goto c01_02df; else goto c01_02de;

c01_02de:;

	i8 v3877 = (i8)(intptr_t)(ws+3696);
	i4 v3878 = *(i4*)(intptr_t)v3877;
	i1 v3879 = (s1)(s4)v3878;
	i4 v3880 = (s4)(s1)v3879;
	i8 v3881 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3881 = v3880;

	goto c01_02db;

c01_02df:;

	i8 v3882 = (i8)(intptr_t)(ws+3696);
	i4 v3883 = *(i4*)(intptr_t)v3882;
	i1 v3884 = (s1)(s4)v3883;
	i4 v3885 = v3884;
	i8 v3886 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3886 = v3885;

c01_02db:;

	goto c01_02d9;

c01_02da:;

	if (v3872 != (i2)(+2)) goto c01_02e0;

	i8 v3887 = (i8)(intptr_t)(ws+3704);
	i8 v3888 = *(i8*)(intptr_t)v3887;
	i1 v3889 = *(i1*)(intptr_t)v3888;
	i1 v3890 = (i1)+0;
	if (v3889==v3890) goto c01_02e5; else goto c01_02e4;

c01_02e4:;

	i8 v3891 = (i8)(intptr_t)(ws+3696);
	i4 v3892 = *(i4*)(intptr_t)v3891;
	i2 v3893 = (s2)(s4)v3892;
	i4 v3894 = (s4)(s2)v3893;
	i8 v3895 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3895 = v3894;

	goto c01_02e1;

c01_02e5:;

	i8 v3896 = (i8)(intptr_t)(ws+3696);
	i4 v3897 = *(i4*)(intptr_t)v3896;
	i2 v3898 = (s2)(s4)v3897;
	i4 v3899 = v3898;
	i8 v3900 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3900 = v3899;

c01_02e1:;

c01_02e0:;

c01_02d9:;


}
const i1 c01_s00fb[] = { 0x62,0x61,0x64,0x20,0x66,0x6f,0x6c,0x64,0 };
	void f77_SimpleError(void);

// midcodec_i_bad_fold workspace at ws+3696 length ws+0
void f169_midcodec_i_bad_fold(void) {

	i8 v3901 = (i8)(intptr_t)c01_s00fb;
	*(i8*)(intptr_t)(ws+3696) = v3901;
	i8 v3902 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v3902)();

}
	void f168_NarrowConstant(void);
	void f169_midcodec_i_bad_fold(void);
	void f168_NarrowConstant(void);

// FoldConstant1 workspace at ws+3480 length ws+32
void f170_FoldConstant1(void) {

	i8 v3903 = (i8)(intptr_t)(ws+3488);
	i8 v3904 = *(i8*)(intptr_t)v3903;
	i4 v3905 = *(i4*)(intptr_t)v3904;
	*(i4*)(intptr_t)(ws+3696) = v3905;
	i8 v3906 = (i8)(intptr_t)(ws+3488);
	i8 v3907 = *(i8*)(intptr_t)v3906;
	i8 v3908 = (0U+v3907)+(i8)(+24);
	i8 v3909 = *(i8*)(intptr_t)v3908;
	*(i8*)(intptr_t)(ws+3704) = v3909;
	i8 v3910 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3910)();

	i4 v3911 = *(i4*)(intptr_t)(ws+3712);
	i8 v3912 = (i8)(intptr_t)(ws+3500);
	*(i4*)(intptr_t)v3912 = v3911;

	i8 v3913 = (i8)(intptr_t)(ws+3500);
	i4 v3914 = *(i4*)(intptr_t)v3913;
	i8 v3915 = (i8)(intptr_t)(ws+3504);
	*(i4*)(intptr_t)v3915 = v3914;

	i8 v3916 = (i8)(intptr_t)(ws+3480);
	i1 v3917 = *(i1*)(intptr_t)v3916;

	if (v3917 != (i1)(+106)) goto c01_02e7;

	i8 v3918 = (i8)(intptr_t)(ws+3504);
	i4 v3919 = *(i4*)(intptr_t)v3918;
	i4 v3920 = ~v3919;
	i8 v3921 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3921 = v3920;

	goto c01_02e6;

c01_02e7:;

	if (v3917 != (i1)(+111)) goto c01_02e8;

	i8 v3922 = (i8)(intptr_t)(ws+3504);
	i4 v3923 = *(i4*)(intptr_t)v3922;
	i4 v3924 = -v3923;
	i8 v3925 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3925 = v3924;

	goto c01_02e6;

c01_02e8:;

	i8 v3926 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v3926)();

c01_02e6:;


	i8 v3927 = (i8)(intptr_t)(ws+3496);
	i4 v3928 = *(i4*)(intptr_t)v3927;
	*(i4*)(intptr_t)(ws+3696) = v3928;
	i8 v3929 = (i8)(intptr_t)(ws+3488);
	i8 v3930 = *(i8*)(intptr_t)v3929;
	i8 v3931 = (0U+v3930)+(i8)(+24);
	i8 v3932 = *(i8*)(intptr_t)v3931;
	*(i8*)(intptr_t)(ws+3704) = v3932;
	i8 v3933 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3933)();

	i4 v3934 = *(i4*)(intptr_t)(ws+3712);
	i8 v3935 = (i8)(intptr_t)(ws+3508);
	*(i4*)(intptr_t)v3935 = v3934;

	i8 v3936 = (i8)(intptr_t)(ws+3508);
	i4 v3937 = *(i4*)(intptr_t)v3936;
	i8 v3938 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3938 = v3937;

}

// CanFoldConstant2 workspace at ws+3624 length ws+41
void f171_CanFoldConstant2(void) {

	i1 v3939 = (i1)+1;
	i8 v3940 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v3940 = v3939;

	i8 v3941 = (i8)(intptr_t)(ws+3625);
	i1 v3942 = *(i1*)(intptr_t)v3941;
	i1 v3943 = (i1)+8;
	if (v3942==v3943) goto c01_02ed; else goto c01_02ec;

c01_02ec:;

	return;

c01_02ed:;

c01_02e9:;

	i8 v3944 = (i8)(intptr_t)(ws+3632);
	i8 v3945 = *(i8*)(intptr_t)v3944;
	i4 v3946 = *(i4*)(intptr_t)v3945;
	i8 v3947 = (i8)(intptr_t)(ws+3652);
	*(i4*)(intptr_t)v3947 = v3946;

	i8 v3948 = (i8)(intptr_t)(ws+3640);
	i8 v3949 = *(i8*)(intptr_t)v3948;
	i4 v3950 = *(i4*)(intptr_t)v3949;
	i8 v3951 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v3951 = v3950;

	i8 v3952 = (i8)(intptr_t)(ws+3656);
	i4 v3953 = *(i4*)(intptr_t)v3952;
	i1 v3954 = (s1)(s4)v3953;
	i8 v3955 = (i8)(intptr_t)(ws+3664);
	*(i1*)(intptr_t)v3955 = v3954;

	i8 v3956 = (i8)(intptr_t)(ws+3624);
	i1 v3957 = *(i1*)(intptr_t)v3956;

	if (v3957 != (i1)(+156)) goto c01_02ef;

	i8 v3958 = (i8)(intptr_t)(ws+3652);
	i4 v3959 = *(i4*)(intptr_t)v3958;
	i8 v3960 = (i8)(intptr_t)(ws+3656);
	i4 v3961 = *(i4*)(intptr_t)v3960;
	i4 v3962 = (0U+v3959)+v3961;
	i8 v3963 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v3963 = v3962;

	i8 v3964 = (i8)(intptr_t)(ws+3652);
	i4 v3965 = *(i4*)(intptr_t)v3964;
	i8 v3966 = (i8)(intptr_t)(ws+3660);
	i4 v3967 = *(i4*)(intptr_t)v3966;
	i4 v3968 = (0U+v3965)^v3967;
	i8 v3969 = (i8)(intptr_t)(ws+3656);
	i4 v3970 = *(i4*)(intptr_t)v3969;
	i8 v3971 = (i8)(intptr_t)(ws+3660);
	i4 v3972 = *(i4*)(intptr_t)v3971;
	i4 v3973 = (0U+v3970)^v3972;
	i4 v3974 = (0U+v3968)&v3973;
	i4 v3975 = (i4)+0;
	if ((s4)v3974<(s4)v3975) goto c01_02f3; else goto c01_02f4;

c01_02f3:;

	i1 v3976 = (i1)+0;
	i8 v3977 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v3977 = v3976;

c01_02f4:;

c01_02f0:;

	goto c01_02ee;

c01_02ef:;

	if (v3957 != (i1)(+131)) goto c01_02f5;

	i8 v3978 = (i8)(intptr_t)(ws+3652);
	i4 v3979 = *(i4*)(intptr_t)v3978;
	i8 v3980 = (i8)(intptr_t)(ws+3656);
	i4 v3981 = *(i4*)(intptr_t)v3980;
	i4 v3982 = (0U+v3979)-v3981;
	i8 v3983 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v3983 = v3982;

	i8 v3984 = (i8)(intptr_t)(ws+3652);
	i4 v3985 = *(i4*)(intptr_t)v3984;
	i8 v3986 = (i8)(intptr_t)(ws+3656);
	i4 v3987 = *(i4*)(intptr_t)v3986;
	i4 v3988 = (0U+v3985)^v3987;
	i8 v3989 = (i8)(intptr_t)(ws+3652);
	i4 v3990 = *(i4*)(intptr_t)v3989;
	i8 v3991 = (i8)(intptr_t)(ws+3660);
	i4 v3992 = *(i4*)(intptr_t)v3991;
	i4 v3993 = (0U+v3990)^v3992;
	i4 v3994 = (0U+v3988)&v3993;
	i4 v3995 = (i4)+0;
	if ((s4)v3994<(s4)v3995) goto c01_02f9; else goto c01_02fa;

c01_02f9:;

	i1 v3996 = (i1)+0;
	i8 v3997 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v3997 = v3996;

c01_02fa:;

c01_02f6:;

	goto c01_02ee;

c01_02f5:;

	if (v3957 != (i1)(+161)) goto c01_02fb;

	i8 v3998 = (i8)(intptr_t)(ws+3656);
	i4 v3999 = *(i4*)(intptr_t)v3998;
	i4 v4000 = (i4)+0;
	if (v3999==v4000) goto c01_0300; else goto c01_02ff;

c01_02ff:;

	i8 v4001 = (i8)(intptr_t)(ws+3652);
	i4 v4002 = *(i4*)(intptr_t)v4001;
	i4 v4003 = (i4)-2147483648;
	if (v4002==v4003) goto c01_0308; else goto c01_0307;

c01_0308:;

	i8 v4004 = (i8)(intptr_t)(ws+3656);
	i4 v4005 = *(i4*)(intptr_t)v4004;
	i4 v4006 = (i4)-1;
	if (v4005==v4006) goto c01_0306; else goto c01_0307;

c01_0306:;

	i1 v4007 = (i1)+0;
	i8 v4008 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4008 = v4007;

	goto c01_0301;

c01_0307:;

	i8 v4009 = (i8)(intptr_t)(ws+3652);
	i4 v4010 = *(i4*)(intptr_t)v4009;
	i8 v4011 = (i8)(intptr_t)(ws+3656);
	i4 v4012 = *(i4*)(intptr_t)v4011;
	i4 v4013 = (0U+v4010)*v4012;
	i8 v4014 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4014 = v4013;

	i8 v4015 = (i8)(intptr_t)(ws+3660);
	i4 v4016 = *(i4*)(intptr_t)v4015;
	i8 v4017 = (i8)(intptr_t)(ws+3656);
	i4 v4018 = *(i4*)(intptr_t)v4017;
	i4 v4019 = ((s4)v4018 == -1) ? (0U-v4016) : (s4)v4016/(s4)v4018;
	i8 v4020 = (i8)(intptr_t)(ws+3652);
	i4 v4021 = *(i4*)(intptr_t)v4020;
	if (v4019==v4021) goto c01_030d; else goto c01_030c;

c01_030c:;

	i1 v4022 = (i1)+0;
	i8 v4023 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4023 = v4022;

c01_030d:;

c01_0309:;

c01_0301:;

c01_0300:;

c01_02fc:;

	goto c01_02ee;

c01_02fb:;

	if (v3957 != (i1)(+141)) goto c01_030e;

	i8 v4024 = (i8)(intptr_t)(ws+3652);
	i4 v4025 = *(i4*)(intptr_t)v4024;
	i4 v4026 = (i4)-2147483648;
	if (v4025==v4026) goto c01_0316; else goto c01_0315;

c01_0316:;

	i8 v4027 = (i8)(intptr_t)(ws+3656);
	i4 v4028 = *(i4*)(intptr_t)v4027;
	i4 v4029 = (i4)-1;
	if (v4028==v4029) goto c01_0314; else goto c01_0315;

c01_0314:;

	i1 v4030 = (i1)+0;
	i8 v4031 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4031 = v4030;

c01_0315:;

c01_030f:;

	goto c01_02ee;

c01_030e:;

	if (v3957 != (i1)(+136)) goto c01_0317;

	i8 v4032 = (i8)(intptr_t)(ws+3652);
	i4 v4033 = *(i4*)(intptr_t)v4032;
	i4 v4034 = (i4)+0;
	if ((s4)v4033<(s4)v4034) goto c01_031f; else goto c01_031e;

c01_031f:;

	i4 v4035 = (i4)+1;
	i8 v4036 = (i8)(intptr_t)(ws+3656);
	i4 v4037 = *(i4*)(intptr_t)v4036;
	if ((s4)v4035<(s4)v4037) goto c01_031d; else goto c01_031e;

c01_031d:;

	i1 v4038 = (i1)+0;
	i8 v4039 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4039 = v4038;

c01_031e:;

c01_0318:;

	goto c01_02ee;

c01_0317:;

	if (v3957 != (i1)(+151)) goto c01_0320;

	i1 v4040 = (i1)+1;
	i8 v4041 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4041 = v4040;

	goto c01_02ee;

c01_0320:;

	if (v3957 != (i1)(+146)) goto c01_0321;

	i1 v4042 = (i1)+1;
	i8 v4043 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4043 = v4042;

	goto c01_02ee;

c01_0321:;

	if (v3957 != (i1)(+166)) goto c01_0322;

	i1 v4044 = (i1)+1;
	i8 v4045 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4045 = v4044;

	goto c01_02ee;

c01_0322:;

	if (v3957 != (i1)(+171)) goto c01_0323;

	i1 v4046 = (i1)+1;
	i8 v4047 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4047 = v4046;

	goto c01_02ee;

c01_0323:;

	if (v3957 != (i1)(+176)) goto c01_0324;

	i1 v4048 = (i1)+1;
	i8 v4049 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4049 = v4048;

	goto c01_02ee;

c01_0324:;

	if (v3957 != (i1)(+116)) goto c01_0325;

	i8 v4050 = (i8)(intptr_t)(ws+3664);
	i1 v4051 = *(i1*)(intptr_t)v4050;
	i1 v4052 = (i1)+64;
	if (v4051<v4052) goto c01_032a; else goto c01_0329;

c01_0329:;

	i1 v4053 = (i1)+0;
	i8 v4054 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4054 = v4053;

	goto c01_0326;

c01_032a:;

	i8 v4055 = (i8)(intptr_t)(ws+3664);
	i1 v4056 = *(i1*)(intptr_t)v4055;
	i1 v4057 = (i1)+32;
	if (v4056<v4057) goto c01_032e; else goto c01_032d;

c01_032d:;

	i8 v4058 = (i8)(intptr_t)(ws+3652);
	i4 v4059 = *(i4*)(intptr_t)v4058;
	i8 v4060 = (i8)(intptr_t)(ws+3664);
	i1 v4061 = *(i1*)(intptr_t)v4060;
	i1 v4062 = (0U+v4061)+(i1)(-32);
	i4 v4063 = ((i4)v4059)<<v4062;
	i4 v4064 = (i4)+0;
	if (v4063==v4064) goto c01_0333; else goto c01_0332;

c01_0332:;

	i1 v4065 = (i1)+0;
	i8 v4066 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4066 = v4065;

c01_0333:;

c01_032f:;

	goto c01_0326;

c01_032e:;

	i8 v4067 = (i8)(intptr_t)(ws+3652);
	i4 v4068 = *(i4*)(intptr_t)v4067;
	i8 v4069 = (i8)(intptr_t)(ws+3664);
	i1 v4070 = *(i1*)(intptr_t)v4069;
	i4 v4071 = ((i4)v4068)<<v4070;
	i8 v4072 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4072 = v4071;

	i8 v4073 = (i8)(intptr_t)(ws+3660);
	i4 v4074 = *(i4*)(intptr_t)v4073;
	i8 v4075 = (i8)(intptr_t)(ws+3664);
	i1 v4076 = *(i1*)(intptr_t)v4075;
	i4 v4077 = ((s4)v4074)>>v4076;
	i8 v4078 = (i8)(intptr_t)(ws+3652);
	i4 v4079 = *(i4*)(intptr_t)v4078;
	if (v4077==v4079) goto c01_0338; else goto c01_0337;

c01_0337:;

	i1 v4080 = (i1)+0;
	i8 v4081 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4081 = v4080;

c01_0338:;

c01_0334:;

c01_0326:;

	goto c01_02ee;

c01_0325:;

	if (v3957 != (i1)(+126)) goto c01_0339;

	i8 v4082 = (i8)(intptr_t)(ws+3664);
	i1 v4083 = *(i1*)(intptr_t)v4082;
	i1 v4084 = (i1)+64;
	if (v4083<v4084) goto c01_033e; else goto c01_033d;

c01_033d:;

	i1 v4085 = (i1)+0;
	i8 v4086 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4086 = v4085;

c01_033e:;

c01_033a:;

	goto c01_02ee;

c01_0339:;

	if (v3957 != (i1)(+121)) goto c01_033f;

	i8 v4087 = (i8)(intptr_t)(ws+3664);
	i1 v4088 = *(i1*)(intptr_t)v4087;
	i1 v4089 = (i1)+64;
	if (v4088<v4089) goto c01_034b; else goto c01_0349;

c01_034b:;

	i8 v4090 = (i8)(intptr_t)(ws+3652);
	i4 v4091 = *(i4*)(intptr_t)v4090;
	i4 v4092 = (i4)+0;
	if ((s4)v4091<(s4)v4092) goto c01_034d; else goto c01_034a;

c01_034d:;

	i8 v4093 = (i8)(intptr_t)(ws+3664);
	i1 v4094 = *(i1*)(intptr_t)v4093;
	i1 v4095 = (i1)+0;
	if (v4094==v4095) goto c01_034a; else goto c01_034c;

c01_034c:;

	i1 v4096 = (i1)+32;
	i8 v4097 = (i8)(intptr_t)(ws+3664);
	i1 v4098 = *(i1*)(intptr_t)v4097;
	if (v4096<v4098) goto c01_034a; else goto c01_0349;

c01_0349:;

	i1 v4099 = (i1)+0;
	i8 v4100 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4100 = v4099;

c01_034a:;

c01_0340:;

	goto c01_02ee;

c01_033f:;

	i1 v4101 = (i1)+0;
	i8 v4102 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4102 = v4101;

c01_02ee:;


}
	void f168_NarrowConstant(void);
	void f168_NarrowConstant(void);
	void f167_NodeWidth(void);
const i1 c01_s00fc[] = { 0x64,0x69,0x76,0x69,0x73,0x69,0x6f,0x6e,0x20,0x62,0x79,0x20,0x7a,0x65,0x72,0x6f,0x20,0x69,0x6e,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x65,0x78,0x70,0x72,0x65,0x73,0x73,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);
	void f169_midcodec_i_bad_fold(void);
	void f168_NarrowConstant(void);

// FoldConstant2 workspace at ws+3624 length ws+72
void f172_FoldConstant2(void) {

	i8 v4103 = (i8)(intptr_t)(ws+3632);
	i8 v4104 = *(i8*)(intptr_t)v4103;
	i4 v4105 = *(i4*)(intptr_t)v4104;
	*(i4*)(intptr_t)(ws+3696) = v4105;
	i8 v4106 = (i8)(intptr_t)(ws+3632);
	i8 v4107 = *(i8*)(intptr_t)v4106;
	i8 v4108 = (0U+v4107)+(i8)(+24);
	i8 v4109 = *(i8*)(intptr_t)v4108;
	*(i8*)(intptr_t)(ws+3704) = v4109;
	i8 v4110 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4110)();

	i4 v4111 = *(i4*)(intptr_t)(ws+3712);
	i8 v4112 = (i8)(intptr_t)(ws+3652);
	*(i4*)(intptr_t)v4112 = v4111;

	i8 v4113 = (i8)(intptr_t)(ws+3652);
	i4 v4114 = *(i4*)(intptr_t)v4113;
	i8 v4115 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4115 = v4114;

	i8 v4116 = (i8)(intptr_t)(ws+3640);
	i8 v4117 = *(i8*)(intptr_t)v4116;
	i4 v4118 = *(i4*)(intptr_t)v4117;
	*(i4*)(intptr_t)(ws+3696) = v4118;
	i8 v4119 = (i8)(intptr_t)(ws+3640);
	i8 v4120 = *(i8*)(intptr_t)v4119;
	i8 v4121 = (0U+v4120)+(i8)(+24);
	i8 v4122 = *(i8*)(intptr_t)v4121;
	*(i8*)(intptr_t)(ws+3704) = v4122;
	i8 v4123 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4123)();

	i4 v4124 = *(i4*)(intptr_t)(ws+3712);
	i8 v4125 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4125 = v4124;

	i8 v4126 = (i8)(intptr_t)(ws+3660);
	i4 v4127 = *(i4*)(intptr_t)v4126;
	i8 v4128 = (i8)(intptr_t)(ws+3664);
	*(i4*)(intptr_t)v4128 = v4127;

	i8 v4129 = (i8)(intptr_t)(ws+3632);
	i8 v4130 = *(i8*)(intptr_t)v4129;
	*(i8*)(intptr_t)(ws+3696) = v4130;
	i8 v4131 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v4131)();

	i1 v4132 = *(i1*)(intptr_t)(ws+3704);
	i8 v4133 = (i8)(intptr_t)(ws+3668);
	*(i1*)(intptr_t)v4133 = v4132;

	i8 v4134 = (i8)(intptr_t)(ws+3668);
	i1 v4135 = *(i1*)(intptr_t)v4134;
	i8 v4136 = (i8)(intptr_t)(ws+3669);
	*(i1*)(intptr_t)v4136 = v4135;

	i8 v4137 = (i8)(intptr_t)(ws+3664);
	i4 v4138 = *(i4*)(intptr_t)v4137;
	i1 v4139 = (s1)(s4)v4138;
	i8 v4140 = (i8)(intptr_t)(ws+3670);
	*(i1*)(intptr_t)v4140 = v4139;

	i8 v4141 = (i8)(intptr_t)(ws+3664);
	i4 v4142 = *(i4*)(intptr_t)v4141;
	i4 v4143 = (i4)+0;
	if (v4142==v4143) goto c01_035b; else goto c01_035a;

c01_035b:;

	i8 v4144 = (i8)(intptr_t)(ws+3624);
	i1 v4145 = *(i1*)(intptr_t)v4144;
	i1 v4146 = (i1)+136;
	if (v4145==v4146) goto c01_0359; else goto c01_035e;

c01_035e:;

	i8 v4147 = (i8)(intptr_t)(ws+3624);
	i1 v4148 = *(i1*)(intptr_t)v4147;
	i1 v4149 = (i1)+141;
	if (v4148==v4149) goto c01_0359; else goto c01_035d;

c01_035d:;

	i8 v4150 = (i8)(intptr_t)(ws+3624);
	i1 v4151 = *(i1*)(intptr_t)v4150;
	i1 v4152 = (i1)+146;
	if (v4151==v4152) goto c01_0359; else goto c01_035c;

c01_035c:;

	i8 v4153 = (i8)(intptr_t)(ws+3624);
	i1 v4154 = *(i1*)(intptr_t)v4153;
	i1 v4155 = (i1)+151;
	if (v4154==v4155) goto c01_0359; else goto c01_035a;

c01_0359:;

	i8 v4156 = (i8)(intptr_t)c01_s00fc;
	*(i8*)(intptr_t)(ws+3696) = v4156;
	i8 v4157 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4157)();

c01_035a:;

c01_034e:;

	i8 v4158 = (i8)(intptr_t)(ws+3624);
	i1 v4159 = *(i1*)(intptr_t)v4158;

	if (v4159 != (i1)(+156)) goto c01_0360;

	i8 v4160 = (i8)(intptr_t)(ws+3656);
	i4 v4161 = *(i4*)(intptr_t)v4160;
	i8 v4162 = (i8)(intptr_t)(ws+3664);
	i4 v4163 = *(i4*)(intptr_t)v4162;
	i4 v4164 = (0U+v4161)+v4163;
	i8 v4165 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4165 = v4164;

	goto c01_035f;

c01_0360:;

	if (v4159 != (i1)(+131)) goto c01_0361;

	i8 v4166 = (i8)(intptr_t)(ws+3656);
	i4 v4167 = *(i4*)(intptr_t)v4166;
	i8 v4168 = (i8)(intptr_t)(ws+3664);
	i4 v4169 = *(i4*)(intptr_t)v4168;
	i4 v4170 = (0U+v4167)-v4169;
	i8 v4171 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4171 = v4170;

	goto c01_035f;

c01_0361:;

	if (v4159 != (i1)(+161)) goto c01_0362;

	i8 v4172 = (i8)(intptr_t)(ws+3656);
	i4 v4173 = *(i4*)(intptr_t)v4172;
	i8 v4174 = (i8)(intptr_t)(ws+3664);
	i4 v4175 = *(i4*)(intptr_t)v4174;
	i4 v4176 = (0U+v4173)*v4175;
	i8 v4177 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4177 = v4176;

	goto c01_035f;

c01_0362:;

	if (v4159 != (i1)(+136)) goto c01_0363;

	i8 v4178 = (i8)(intptr_t)(ws+3656);
	i4 v4179 = *(i4*)(intptr_t)v4178;
	i8 v4180 = (i8)(intptr_t)(ws+3664);
	i4 v4181 = *(i4*)(intptr_t)v4180;
	i4 v4182 = (0U+v4179)/v4181;
	i8 v4183 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4183 = v4182;

	goto c01_035f;

c01_0363:;

	if (v4159 != (i1)(+141)) goto c01_0364;

	i8 v4184 = (i8)(intptr_t)(ws+3664);
	i4 v4185 = *(i4*)(intptr_t)v4184;
	i4 v4186 = (i4)-1;
	if (v4185==v4186) goto c01_0368; else goto c01_0369;

c01_0368:;

	i8 v4187 = (i8)(intptr_t)(ws+3656);
	i4 v4188 = *(i4*)(intptr_t)v4187;
	i4 v4189 = -v4188;
	i8 v4190 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4190 = v4189;

	goto c01_0365;

c01_0369:;

	i8 v4191 = (i8)(intptr_t)(ws+3656);
	i4 v4192 = *(i4*)(intptr_t)v4191;
	i8 v4193 = (i8)(intptr_t)(ws+3664);
	i4 v4194 = *(i4*)(intptr_t)v4193;
	i4 v4195 = ((s4)v4194 == -1) ? (0U-v4192) : (s4)v4192/(s4)v4194;
	i8 v4196 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4196 = v4195;

c01_0365:;

	goto c01_035f;

c01_0364:;

	if (v4159 != (i1)(+146)) goto c01_036a;

	i8 v4197 = (i8)(intptr_t)(ws+3669);
	i1 v4198 = *(i1*)(intptr_t)v4197;
	i1 v4199 = (i1)+8;
	if (v4198==v4199) goto c01_0375; else goto c01_0373;

c01_0375:;

	i8 v4200 = (i8)(intptr_t)(ws+3656);
	i4 v4201 = *(i4*)(intptr_t)v4200;
	i4 v4202 = (i4)+0;
	if ((s4)v4201<(s4)v4202) goto c01_0374; else goto c01_0373;

c01_0374:;

	i4 v4203 = (i4)+0;
	i8 v4204 = (i8)(intptr_t)(ws+3664);
	i4 v4205 = *(i4*)(intptr_t)v4204;
	if ((s4)v4203<(s4)v4205) goto c01_0372; else goto c01_0373;

c01_0372:;

	i8 v4206 = (i8)(intptr_t)(ws+3664);
	i4 v4207 = *(i4*)(intptr_t)v4206;
	i8 v4208 = (i8)(intptr_t)(ws+3672);
	*(i4*)(intptr_t)v4208 = v4207;

	i4 v4209 = (i4)-1;
	i8 v4210 = (i8)(intptr_t)(ws+3672);
	i4 v4211 = *(i4*)(intptr_t)v4210;
	i4 v4212 = (0U+v4209)%v4211;
	i8 v4213 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4213 = v4212;

	i8 v4214 = (i8)(intptr_t)(ws+3656);
	i4 v4215 = *(i4*)(intptr_t)v4214;
	i8 v4216 = (i8)(intptr_t)(ws+3680);
	*(i4*)(intptr_t)v4216 = v4215;

	i1 v4217 = (i1)+32;
	i8 v4218 = (i8)(intptr_t)(ws+3684);
	*(i1*)(intptr_t)v4218 = v4217;

c01_0376:;

	i8 v4219 = (i8)(intptr_t)(ws+3684);
	i1 v4220 = *(i1*)(intptr_t)v4219;
	i1 v4221 = (i1)+0;
	if (v4220==v4221) goto c01_037b; else goto c01_037a;

c01_037a:;

	i8 v4222 = (i8)(intptr_t)(ws+3676);
	i4 v4223 = *(i4*)(intptr_t)v4222;
	i1 v4224 = (i1)+1;
	i4 v4225 = ((i4)v4223)<<v4224;
	i8 v4226 = (i8)(intptr_t)(ws+3680);
	i4 v4227 = *(i4*)(intptr_t)v4226;
	i1 v4228 = (i1)+31;
	i4 v4229 = ((i4)v4227)>>v4228;
	i4 v4230 = (0U+v4225)|v4229;
	i8 v4231 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4231 = v4230;

	i8 v4232 = (i8)(intptr_t)(ws+3676);
	i4 v4233 = *(i4*)(intptr_t)v4232;
	i8 v4234 = (i8)(intptr_t)(ws+3672);
	i4 v4235 = *(i4*)(intptr_t)v4234;
	if (v4233<v4235) goto c01_0380; else goto c01_037f;

c01_037f:;

	i8 v4236 = (i8)(intptr_t)(ws+3676);
	i4 v4237 = *(i4*)(intptr_t)v4236;
	i8 v4238 = (i8)(intptr_t)(ws+3672);
	i4 v4239 = *(i4*)(intptr_t)v4238;
	i4 v4240 = (0U+v4237)-v4239;
	i8 v4241 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4241 = v4240;

c01_0380:;

c01_037c:;

	i8 v4242 = (i8)(intptr_t)(ws+3680);
	i4 v4243 = *(i4*)(intptr_t)v4242;
	i1 v4244 = (i1)+1;
	i4 v4245 = ((i4)v4243)<<v4244;
	i8 v4246 = (i8)(intptr_t)(ws+3680);
	*(i4*)(intptr_t)v4246 = v4245;

	i8 v4247 = (i8)(intptr_t)(ws+3684);
	i1 v4248 = *(i1*)(intptr_t)v4247;
	i1 v4249 = (0U+v4248)+(i1)(-1);
	i8 v4250 = (i8)(intptr_t)(ws+3684);
	*(i1*)(intptr_t)v4250 = v4249;

	goto c01_0376;

c01_037b:;

	i8 v4251 = (i8)(intptr_t)(ws+3676);
	i4 v4252 = *(i4*)(intptr_t)v4251;
	i8 v4253 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4253 = v4252;

	goto c01_036b;

c01_0373:;

	i8 v4254 = (i8)(intptr_t)(ws+3656);
	i4 v4255 = *(i4*)(intptr_t)v4254;
	i8 v4256 = (i8)(intptr_t)(ws+3664);
	i4 v4257 = *(i4*)(intptr_t)v4256;
	i4 v4258 = (0U+v4255)%v4257;
	i8 v4259 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4259 = v4258;

c01_036b:;

	goto c01_035f;

c01_036a:;

	if (v4159 != (i1)(+151)) goto c01_0381;

	i8 v4260 = (i8)(intptr_t)(ws+3664);
	i4 v4261 = *(i4*)(intptr_t)v4260;
	i4 v4262 = (i4)-1;
	if (v4261==v4262) goto c01_0385; else goto c01_0386;

c01_0385:;

	i4 v4263 = (i4)+0;
	i8 v4264 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4264 = v4263;

	goto c01_0382;

c01_0386:;

	i8 v4265 = (i8)(intptr_t)(ws+3656);
	i4 v4266 = *(i4*)(intptr_t)v4265;
	i8 v4267 = (i8)(intptr_t)(ws+3664);
	i4 v4268 = *(i4*)(intptr_t)v4267;
	i4 v4269 = ((s4)v4268 == -1) ? 0 : (s4)v4266%(s4)v4268;
	i8 v4270 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4270 = v4269;

c01_0382:;

	goto c01_035f;

c01_0381:;

	if (v4159 != (i1)(+166)) goto c01_0387;

	i8 v4271 = (i8)(intptr_t)(ws+3656);
	i4 v4272 = *(i4*)(intptr_t)v4271;
	i8 v4273 = (i8)(intptr_t)(ws+3664);
	i4 v4274 = *(i4*)(intptr_t)v4273;
	i4 v4275 = (0U+v4272)&v4274;
	i8 v4276 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4276 = v4275;

	goto c01_035f;

c01_0387:;

	if (v4159 != (i1)(+171)) goto c01_0388;

	i8 v4277 = (i8)(intptr_t)(ws+3656);
	i4 v4278 = *(i4*)(intptr_t)v4277;
	i8 v4279 = (i8)(intptr_t)(ws+3664);
	i4 v4280 = *(i4*)(intptr_t)v4279;
	i4 v4281 = (0U+v4278)|v4280;
	i8 v4282 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4282 = v4281;

	goto c01_035f;

c01_0388:;

	if (v4159 != (i1)(+176)) goto c01_0389;

	i8 v4283 = (i8)(intptr_t)(ws+3656);
	i4 v4284 = *(i4*)(intptr_t)v4283;
	i8 v4285 = (i8)(intptr_t)(ws+3664);
	i4 v4286 = *(i4*)(intptr_t)v4285;
	i4 v4287 = (0U+v4284)^v4286;
	i8 v4288 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4288 = v4287;

	goto c01_035f;

c01_0389:;

	if (v4159 != (i1)(+116)) goto c01_038a;

	i8 v4289 = (i8)(intptr_t)(ws+3669);
	i1 v4290 = *(i1*)(intptr_t)v4289;
	i1 v4291 = (i1)+8;
	if (v4290==v4291) goto c01_0392; else goto c01_0391;

c01_0392:;

	i8 v4292 = (i8)(intptr_t)(ws+3670);
	i1 v4293 = *(i1*)(intptr_t)v4292;
	i1 v4294 = (i1)+32;
	if (v4293<v4294) goto c01_0391; else goto c01_0390;

c01_0390:;

	i4 v4295 = (i4)+0;
	i8 v4296 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4296 = v4295;

	goto c01_038b;

c01_0391:;

	i8 v4297 = (i8)(intptr_t)(ws+3656);
	i4 v4298 = *(i4*)(intptr_t)v4297;
	i8 v4299 = (i8)(intptr_t)(ws+3670);
	i1 v4300 = *(i1*)(intptr_t)v4299;
	i4 v4301 = ((i4)v4298)<<v4300;
	i8 v4302 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4302 = v4301;

c01_038b:;

	goto c01_035f;

c01_038a:;

	if (v4159 != (i1)(+121)) goto c01_0393;

	i8 v4303 = (i8)(intptr_t)(ws+3669);
	i1 v4304 = *(i1*)(intptr_t)v4303;
	i1 v4305 = (i1)+8;
	if (v4304==v4305) goto c01_039b; else goto c01_039a;

c01_039b:;

	i8 v4306 = (i8)(intptr_t)(ws+3670);
	i1 v4307 = *(i1*)(intptr_t)v4306;
	i1 v4308 = (i1)+32;
	if (v4307<v4308) goto c01_039a; else goto c01_0399;

c01_0399:;

	i4 v4309 = (i4)+0;
	i8 v4310 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4310 = v4309;

	i8 v4311 = (i8)(intptr_t)(ws+3656);
	i4 v4312 = *(i4*)(intptr_t)v4311;
	i4 v4313 = (i4)+0;
	if ((s4)v4312<(s4)v4313) goto c01_039f; else goto c01_03a0;

c01_039f:;

	i4 v4314 = (i4)-1;
	i8 v4315 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v4315 = v4314;

	i8 v4316 = (i8)(intptr_t)(ws+3688);
	i4 v4317 = *(i4*)(intptr_t)v4316;
	i8 v4318 = (i8)(intptr_t)(ws+3670);
	i1 v4319 = *(i1*)(intptr_t)v4318;
	i1 v4320 = (0U+v4319)+(i1)(-32);
	i4 v4321 = ((i4)v4317)>>v4320;
	i8 v4322 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4322 = v4321;

c01_03a0:;

c01_039c:;

	goto c01_0394;

c01_039a:;

	i8 v4323 = (i8)(intptr_t)(ws+3656);
	i4 v4324 = *(i4*)(intptr_t)v4323;
	i8 v4325 = (i8)(intptr_t)(ws+3670);
	i1 v4326 = *(i1*)(intptr_t)v4325;
	i4 v4327 = ((i4)v4324)>>v4326;
	i8 v4328 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4328 = v4327;

c01_0394:;

	goto c01_035f;

c01_0393:;

	if (v4159 != (i1)(+126)) goto c01_03a1;

	i8 v4329 = (i8)(intptr_t)(ws+3669);
	i1 v4330 = *(i1*)(intptr_t)v4329;
	i1 v4331 = (i1)+8;
	if (v4330==v4331) goto c01_03a9; else goto c01_03a8;

c01_03a9:;

	i8 v4332 = (i8)(intptr_t)(ws+3670);
	i1 v4333 = *(i1*)(intptr_t)v4332;
	i1 v4334 = (i1)+32;
	if (v4333<v4334) goto c01_03a8; else goto c01_03a7;

c01_03a7:;

	i4 v4335 = (i4)+0;
	i8 v4336 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4336 = v4335;

	i8 v4337 = (i8)(intptr_t)(ws+3656);
	i4 v4338 = *(i4*)(intptr_t)v4337;
	i4 v4339 = (i4)+0;
	if ((s4)v4338<(s4)v4339) goto c01_03ad; else goto c01_03ae;

c01_03ad:;

	i4 v4340 = (i4)-1;
	i8 v4341 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4341 = v4340;

c01_03ae:;

c01_03aa:;

	goto c01_03a2;

c01_03a8:;

	i8 v4342 = (i8)(intptr_t)(ws+3656);
	i4 v4343 = *(i4*)(intptr_t)v4342;
	i8 v4344 = (i8)(intptr_t)(ws+3670);
	i1 v4345 = *(i1*)(intptr_t)v4344;
	i4 v4346 = ((s4)v4343)>>v4345;
	i8 v4347 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4347 = v4346;

c01_03a2:;

	goto c01_035f;

c01_03a1:;

	i8 v4348 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v4348)();

c01_035f:;


	i8 v4349 = (i8)(intptr_t)(ws+3648);
	i4 v4350 = *(i4*)(intptr_t)v4349;
	*(i4*)(intptr_t)(ws+3696) = v4350;
	i8 v4351 = (i8)(intptr_t)(ws+3632);
	i8 v4352 = *(i8*)(intptr_t)v4351;
	i8 v4353 = (0U+v4352)+(i8)(+24);
	i8 v4354 = *(i8*)(intptr_t)v4353;
	*(i8*)(intptr_t)(ws+3704) = v4354;
	i8 v4355 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4355)();

	i4 v4356 = *(i4*)(intptr_t)(ws+3712);
	i8 v4357 = (i8)(intptr_t)(ws+3692);
	*(i4*)(intptr_t)v4357 = v4356;

	i8 v4358 = (i8)(intptr_t)(ws+3692);
	i4 v4359 = *(i4*)(intptr_t)v4358;
	i8 v4360 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4360 = v4359;

}
	void f170_FoldConstant1(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC1Op workspace at ws+3440 length ws+40
void f173_MidC1Op(void) {

	i8 v4361 = (i8)(intptr_t)(ws+3448);
	i8 v4362 = *(i8*)(intptr_t)v4361;
	i8 v4363 = (0U+v4362)+(i8)(+48);
	i1 v4364 = *(i1*)(intptr_t)v4363;
	i1 v4365 = (i1)+40;
	if (v4364==v4365) goto c01_03ba; else goto c01_03b9;

c01_03ba:;

	i8 v4366 = (i8)(intptr_t)(ws+3441);
	i1 v4367 = *(i1*)(intptr_t)v4366;
	i1 v4368 = (i1)+8;
	if (v4367==v4368) goto c01_03bc; else goto c01_03b8;

c01_03bc:;

	i8 v4369 = (i8)(intptr_t)(ws+3440);
	i1 v4370 = *(i1*)(intptr_t)v4369;
	i1 v4371 = (i1)+111;
	if (v4370==v4371) goto c01_03bb; else goto c01_03b8;

c01_03bb:;

	i8 v4372 = (i8)(intptr_t)(ws+3448);
	i8 v4373 = *(i8*)(intptr_t)v4372;
	i4 v4374 = *(i4*)(intptr_t)v4373;
	i4 v4375 = (i4)-2147483648;
	if (v4374==v4375) goto c01_03b9; else goto c01_03b8;

c01_03b8:;

	i8 v4376 = (i8)(intptr_t)(ws+3440);
	i1 v4377 = *(i1*)(intptr_t)v4376;
	*(i1*)(intptr_t)(ws+3480) = v4377;
	i8 v4378 = (i8)(intptr_t)(ws+3448);
	i8 v4379 = *(i8*)(intptr_t)v4378;
	*(i8*)(intptr_t)(ws+3488) = v4379;
	i8 v4380 = (i8)(intptr_t)(f170_FoldConstant1);

	((void(*)(void))(intptr_t)v4380)();

	i4 v4381 = *(i4*)(intptr_t)(ws+3496);
	i8 v4382 = (i8)(intptr_t)(ws+3464);
	*(i4*)(intptr_t)v4382 = v4381;

	i8 v4383 = (i8)(intptr_t)(ws+3464);
	i4 v4384 = *(i4*)(intptr_t)v4383;
	i8 v4385 = (i8)(intptr_t)(ws+3448);
	i8 v4386 = *(i8*)(intptr_t)v4385;
	*(i4*)(intptr_t)v4386 = v4384;

	i8 v4387 = (i8)(intptr_t)(ws+3448);
	i8 v4388 = *(i8*)(intptr_t)v4387;
	i8 v4389 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4389 = v4388;

	goto c01_03af;

c01_03b9:;

	i8 v4390 = (i8)(intptr_t)(ws+3441);
	i1 v4391 = *(i1*)(intptr_t)v4390;
	*(i1*)(intptr_t)(ws+3624) = v4391;
	i8 v4392 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4392)();

	i1 v4393 = *(i1*)(intptr_t)(ws+3625);
	i8 v4394 = (i8)(intptr_t)(ws+3468);
	*(i1*)(intptr_t)v4394 = v4393;

	i8 v4395 = (i8)(intptr_t)(ws+3440);
	i1 v4396 = *(i1*)(intptr_t)v4395;
	i8 v4397 = (i8)(intptr_t)(ws+3468);
	i1 v4398 = *(i1*)(intptr_t)v4397;
	i1 v4399 = (0U+v4396)+v4398;
	*(i1*)(intptr_t)(ws+3648) = v4399;
	i8 v4400 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4400)();

	i8 v4401 = *(i8*)(intptr_t)(ws+3656);
	i8 v4402 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v4402 = v4401;

	i8 v4403 = (i8)(intptr_t)(ws+3472);
	i8 v4404 = *(i8*)(intptr_t)v4403;
	i8 v4405 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4405 = v4404;

	i8 v4406 = (i8)(intptr_t)(ws+3448);
	i8 v4407 = *(i8*)(intptr_t)v4406;
	i8 v4408 = (i8)(intptr_t)(ws+3456);
	i8 v4409 = *(i8*)(intptr_t)v4408;
	i8 v4410 = (0U+v4409)+(i8)(+32);
	*(i8*)(intptr_t)v4410 = v4407;

c01_03af:;

}

// GetPowerOfTwo workspace at ws+3624 length ws+5
void f174_GetPowerOfTwo(void) {

	i1 v4411 = (i1)+0;
	i8 v4412 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4412 = v4411;

	i4 v4413 = (i4)+0;
	i8 v4414 = (i8)(intptr_t)(ws+3624);
	i4 v4415 = *(i4*)(intptr_t)v4414;
	if ((s4)v4413<(s4)v4415) goto c01_03c4; else goto c01_03c3;

c01_03c4:;

	i8 v4416 = (i8)(intptr_t)(ws+3624);
	i4 v4417 = *(i4*)(intptr_t)v4416;
	i8 v4418 = (i8)(intptr_t)(ws+3624);
	i4 v4419 = *(i4*)(intptr_t)v4418;
	i4 v4420 = (0U+v4419)+(i4)(-1);
	i4 v4421 = (0U+v4417)&v4420;
	i4 v4422 = (i4)+0;
	if (v4421==v4422) goto c01_03c2; else goto c01_03c3;

c01_03c2:;

c01_03c5:;

	i8 v4423 = (i8)(intptr_t)(ws+3624);
	i4 v4424 = *(i4*)(intptr_t)v4423;
	i4 v4425 = (i4)+0;
	if (v4424==v4425) goto c01_03ca; else goto c01_03c9;

c01_03c9:;

	i8 v4426 = (i8)(intptr_t)(ws+3628);
	i1 v4427 = *(i1*)(intptr_t)v4426;
	i1 v4428 = (0U+v4427)+(i1)(+1);
	i8 v4429 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4429 = v4428;

	i8 v4430 = (i8)(intptr_t)(ws+3624);
	i4 v4431 = *(i4*)(intptr_t)v4430;
	i1 v4432 = (i1)+1;
	i4 v4433 = ((s4)v4431)>>v4432;
	i8 v4434 = (i8)(intptr_t)(ws+3624);
	*(i4*)(intptr_t)v4434 = v4433;

	goto c01_03c5;

c01_03ca:;

c01_03c3:;

c01_03bd:;

}
	void f168_NarrowConstant(void);
	void f168_NarrowConstant(void);
	void f171_CanFoldConstant2(void);
	void f172_FoldConstant2(void);
	void f152_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f174_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f152_MidConstant(void);
	void f174_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f152_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f171_CanFoldConstant2(void);
	void f172_FoldConstant2(void);
	void f64_Discard(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC2Op workspace at ws+3504 length ws+120
void f175_MidC2Op(void) {

	i8 v4435 = (i8)(intptr_t)(ws+3512);
	i8 v4436 = *(i8*)(intptr_t)v4435;
	i8 v4437 = (0U+v4436)+(i8)(+48);
	i1 v4438 = *(i1*)(intptr_t)v4437;
	i1 v4439 = (i1)+40;
	if (v4438==v4439) goto c01_03ce; else goto c01_03cf;

c01_03ce:;

	i8 v4440 = (i8)(intptr_t)(ws+3512);
	i8 v4441 = *(i8*)(intptr_t)v4440;
	i4 v4442 = *(i4*)(intptr_t)v4441;
	*(i4*)(intptr_t)(ws+3696) = v4442;
	i8 v4443 = (i8)(intptr_t)(ws+3512);
	i8 v4444 = *(i8*)(intptr_t)v4443;
	i8 v4445 = (0U+v4444)+(i8)(+24);
	i8 v4446 = *(i8*)(intptr_t)v4445;
	*(i8*)(intptr_t)(ws+3704) = v4446;
	i8 v4447 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4447)();

	i4 v4448 = *(i4*)(intptr_t)(ws+3712);
	i8 v4449 = (i8)(intptr_t)(ws+3536);
	*(i4*)(intptr_t)v4449 = v4448;

	i8 v4450 = (i8)(intptr_t)(ws+3536);
	i4 v4451 = *(i4*)(intptr_t)v4450;
	i8 v4452 = (i8)(intptr_t)(ws+3512);
	i8 v4453 = *(i8*)(intptr_t)v4452;
	*(i4*)(intptr_t)v4453 = v4451;

c01_03cf:;

c01_03cb:;

	i8 v4454 = (i8)(intptr_t)(ws+3520);
	i8 v4455 = *(i8*)(intptr_t)v4454;
	i8 v4456 = (0U+v4455)+(i8)(+48);
	i1 v4457 = *(i1*)(intptr_t)v4456;
	i1 v4458 = (i1)+40;
	if (v4457==v4458) goto c01_03d3; else goto c01_03d4;

c01_03d3:;

	i8 v4459 = (i8)(intptr_t)(ws+3520);
	i8 v4460 = *(i8*)(intptr_t)v4459;
	i4 v4461 = *(i4*)(intptr_t)v4460;
	*(i4*)(intptr_t)(ws+3696) = v4461;
	i8 v4462 = (i8)(intptr_t)(ws+3520);
	i8 v4463 = *(i8*)(intptr_t)v4462;
	i8 v4464 = (0U+v4463)+(i8)(+24);
	i8 v4465 = *(i8*)(intptr_t)v4464;
	*(i8*)(intptr_t)(ws+3704) = v4465;
	i8 v4466 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4466)();

	i4 v4467 = *(i4*)(intptr_t)(ws+3712);
	i8 v4468 = (i8)(intptr_t)(ws+3540);
	*(i4*)(intptr_t)v4468 = v4467;

	i8 v4469 = (i8)(intptr_t)(ws+3540);
	i4 v4470 = *(i4*)(intptr_t)v4469;
	i8 v4471 = (i8)(intptr_t)(ws+3520);
	i8 v4472 = *(i8*)(intptr_t)v4471;
	*(i4*)(intptr_t)v4472 = v4470;

c01_03d4:;

c01_03d0:;

	i8 v4473 = (i8)(intptr_t)(ws+3504);
	i1 v4474 = *(i1*)(intptr_t)v4473;
	i1 v4475 = (i1)+131;
	if (v4474==v4475) goto c01_03e1; else goto c01_03df;

c01_03e1:;

	i8 v4476 = (i8)(intptr_t)(ws+3520);
	i8 v4477 = *(i8*)(intptr_t)v4476;
	i8 v4478 = (0U+v4477)+(i8)(+48);
	i1 v4479 = *(i1*)(intptr_t)v4478;
	i1 v4480 = (i1)+40;
	if (v4479==v4480) goto c01_03e0; else goto c01_03df;

c01_03e0:;

	i8 v4481 = (i8)(intptr_t)(ws+3505);
	i1 v4482 = *(i1*)(intptr_t)v4481;
	i1 v4483 = (i1)+8;
	if (v4482==v4483) goto c01_03e2; else goto c01_03de;

c01_03e2:;

	i8 v4484 = (i8)(intptr_t)(ws+3520);
	i8 v4485 = *(i8*)(intptr_t)v4484;
	i4 v4486 = *(i4*)(intptr_t)v4485;
	i4 v4487 = (i4)-2147483648;
	if (v4486==v4487) goto c01_03df; else goto c01_03de;

c01_03de:;

	i8 v4488 = (i8)(intptr_t)(ws+3520);
	i8 v4489 = *(i8*)(intptr_t)v4488;
	i4 v4490 = *(i4*)(intptr_t)v4489;
	i4 v4491 = -v4490;
	i8 v4492 = (i8)(intptr_t)(ws+3520);
	i8 v4493 = *(i8*)(intptr_t)v4492;
	*(i4*)(intptr_t)v4493 = v4491;

	i1 v4494 = (i1)+156;
	i8 v4495 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4495 = v4494;

c01_03df:;

c01_03d5:;

	i8 v4496 = (i8)(intptr_t)(ws+3504);
	i1 v4497 = *(i1*)(intptr_t)v4496;
	i1 v4498 = (i1)+156;
	if (v4497<v4498) goto c01_03e7; else goto c01_03e6;

c01_03e6:;

	i8 v4499 = (i8)(intptr_t)(ws+3512);
	i8 v4500 = *(i8*)(intptr_t)v4499;
	i8 v4501 = (0U+v4500)+(i8)(+48);
	i1 v4502 = *(i1*)(intptr_t)v4501;
	i1 v4503 = (i1)+40;
	if (v4502==v4503) goto c01_03eb; else goto c01_03ec;

c01_03eb:;

	i8 v4504 = (i8)(intptr_t)(ws+3512);
	i8 v4505 = *(i8*)(intptr_t)v4504;
	i8 v4506 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4506 = v4505;

	i8 v4507 = (i8)(intptr_t)(ws+3520);
	i8 v4508 = *(i8*)(intptr_t)v4507;
	i8 v4509 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4509 = v4508;

	i8 v4510 = (i8)(intptr_t)(ws+3544);
	i8 v4511 = *(i8*)(intptr_t)v4510;
	i8 v4512 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4512 = v4511;

c01_03ec:;

c01_03e8:;

	i8 v4513 = (i8)(intptr_t)(ws+3520);
	i8 v4514 = *(i8*)(intptr_t)v4513;
	i8 v4515 = (0U+v4514)+(i8)(+48);
	i1 v4516 = *(i1*)(intptr_t)v4515;
	i1 v4517 = (i1)+40;
	if (v4516==v4517) goto c01_03fa; else goto c01_03f7;

c01_03fa:;

	i8 v4518 = (i8)(intptr_t)(ws+3512);
	i8 v4519 = *(i8*)(intptr_t)v4518;
	i8 v4520 = (0U+v4519)+(i8)(+48);
	i1 v4521 = *(i1*)(intptr_t)v4520;
	i8 v4522 = (i8)(intptr_t)(ws+3504);
	i1 v4523 = *(i1*)(intptr_t)v4522;
	if (v4521<v4523) goto c01_03f7; else goto c01_03f9;

c01_03f9:;

	i8 v4524 = (i8)(intptr_t)(ws+3504);
	i1 v4525 = *(i1*)(intptr_t)v4524;
	i1 v4526 = (0U+v4525)+(i1)(+4);
	i8 v4527 = (i8)(intptr_t)(ws+3512);
	i8 v4528 = *(i8*)(intptr_t)v4527;
	i8 v4529 = (0U+v4528)+(i8)(+48);
	i1 v4530 = *(i1*)(intptr_t)v4529;
	if (v4526<v4530) goto c01_03f7; else goto c01_03f8;

c01_03f8:;

	i8 v4531 = (i8)(intptr_t)(ws+3512);
	i8 v4532 = *(i8*)(intptr_t)v4531;
	i8 v4533 = (0U+v4532)+(i8)(+40);
	i8 v4534 = *(i8*)(intptr_t)v4533;
	i8 v4535 = (0U+v4534)+(i8)(+48);
	i1 v4536 = *(i1*)(intptr_t)v4535;
	i1 v4537 = (i1)+40;
	if (v4536==v4537) goto c01_03f6; else goto c01_03f7;

c01_03f6:;

	i8 v4538 = (i8)(intptr_t)(ws+3504);
	i1 v4539 = *(i1*)(intptr_t)v4538;
	*(i1*)(intptr_t)(ws+3624) = v4539;
	i8 v4540 = (i8)(intptr_t)(ws+3505);
	i1 v4541 = *(i1*)(intptr_t)v4540;
	*(i1*)(intptr_t)(ws+3625) = v4541;
	i8 v4542 = (i8)(intptr_t)(ws+3512);
	i8 v4543 = *(i8*)(intptr_t)v4542;
	i8 v4544 = (0U+v4543)+(i8)(+40);
	i8 v4545 = *(i8*)(intptr_t)v4544;
	*(i8*)(intptr_t)(ws+3632) = v4545;
	i8 v4546 = (i8)(intptr_t)(ws+3520);
	i8 v4547 = *(i8*)(intptr_t)v4546;
	*(i8*)(intptr_t)(ws+3640) = v4547;
	i8 v4548 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4548)();

	i1 v4549 = *(i1*)(intptr_t)(ws+3648);
	i8 v4550 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v4550 = v4549;

	i8 v4551 = (i8)(intptr_t)(ws+3552);
	i1 v4552 = *(i1*)(intptr_t)v4551;
	i1 v4553 = (i1)+0;
	if (v4552==v4553) goto c01_03ff; else goto c01_03fe;

c01_03fe:;

	i8 v4554 = (i8)(intptr_t)(ws+3504);
	i1 v4555 = *(i1*)(intptr_t)v4554;
	*(i1*)(intptr_t)(ws+3624) = v4555;
	i8 v4556 = (i8)(intptr_t)(ws+3512);
	i8 v4557 = *(i8*)(intptr_t)v4556;
	i8 v4558 = (0U+v4557)+(i8)(+40);
	i8 v4559 = *(i8*)(intptr_t)v4558;
	*(i8*)(intptr_t)(ws+3632) = v4559;
	i8 v4560 = (i8)(intptr_t)(ws+3520);
	i8 v4561 = *(i8*)(intptr_t)v4560;
	*(i8*)(intptr_t)(ws+3640) = v4561;
	i8 v4562 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v4562)();

	i4 v4563 = *(i4*)(intptr_t)(ws+3648);
	i8 v4564 = (i8)(intptr_t)(ws+3556);
	*(i4*)(intptr_t)v4564 = v4563;

	i8 v4565 = (i8)(intptr_t)(ws+3556);
	i4 v4566 = *(i4*)(intptr_t)v4565;
	*(i4*)(intptr_t)(ws+3624) = v4566;
	i8 v4567 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v4567)();

	i8 v4568 = *(i8*)(intptr_t)(ws+3632);
	i8 v4569 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v4569 = v4568;

	i8 v4570 = (i8)(intptr_t)(ws+3560);
	i8 v4571 = *(i8*)(intptr_t)v4570;
	i8 v4572 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4572 = v4571;

	i8 v4573 = (i8)(intptr_t)(ws+3520);
	i8 v4574 = *(i8*)(intptr_t)v4573;
	*(i8*)(intptr_t)(ws+3624) = v4574;
	i8 v4575 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4575)();

	i8 v4576 = (i8)(intptr_t)(ws+3544);
	i8 v4577 = *(i8*)(intptr_t)v4576;
	i8 v4578 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4578 = v4577;

	i8 v4579 = (i8)(intptr_t)(ws+3512);
	i8 v4580 = *(i8*)(intptr_t)v4579;
	i8 v4581 = (0U+v4580)+(i8)(+32);
	i8 v4582 = *(i8*)(intptr_t)v4581;
	i8 v4583 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4583 = v4582;

	i8 v4584 = (i8)+0;
	i8 v4585 = (i8)(intptr_t)(ws+3512);
	i8 v4586 = *(i8*)(intptr_t)v4585;
	i8 v4587 = (0U+v4586)+(i8)(+32);
	*(i8*)(intptr_t)v4587 = v4584;

	i8 v4588 = (i8)(intptr_t)(ws+3512);
	i8 v4589 = *(i8*)(intptr_t)v4588;
	*(i8*)(intptr_t)(ws+3624) = v4589;
	i8 v4590 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4590)();

	i8 v4591 = (i8)(intptr_t)(ws+3544);
	i8 v4592 = *(i8*)(intptr_t)v4591;
	i8 v4593 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4593 = v4592;

c01_03ff:;

c01_03fb:;

c01_03f7:;

c01_03ed:;

c01_03e7:;

c01_03e3:;

	i8 v4594 = (i8)(intptr_t)(ws+3512);
	i8 v4595 = *(i8*)(intptr_t)v4594;
	i8 v4596 = (0U+v4595)+(i8)(+48);
	i1 v4597 = *(i1*)(intptr_t)v4596;
	i1 v4598 = (i1)+40;
	if (v4597==v4598) goto c01_0406; else goto c01_0407;

c01_0407:;

	i8 v4599 = (i8)(intptr_t)(ws+3520);
	i8 v4600 = *(i8*)(intptr_t)v4599;
	i8 v4601 = (0U+v4600)+(i8)(+48);
	i1 v4602 = *(i1*)(intptr_t)v4601;
	i1 v4603 = (i1)+40;
	if (v4602==v4603) goto c01_0405; else goto c01_0406;

c01_0405:;

	i8 v4604 = (i8)(intptr_t)(ws+3504);
	i1 v4605 = *(i1*)(intptr_t)v4604;
	i1 v4606 = (i1)+161;
	if (v4605==v4606) goto c01_040d; else goto c01_040f;

c01_040f:;

	i8 v4607 = (i8)(intptr_t)(ws+3504);
	i1 v4608 = *(i1*)(intptr_t)v4607;
	i1 v4609 = (i1)+136;
	if (v4608==v4609) goto c01_040d; else goto c01_040e;

c01_040d:;

	i8 v4610 = (i8)(intptr_t)(ws+3520);
	i8 v4611 = *(i8*)(intptr_t)v4610;
	i4 v4612 = *(i4*)(intptr_t)v4611;
	i8 v4613 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4613 = v4612;

	i8 v4614 = (i8)(intptr_t)(ws+3568);
	i4 v4615 = *(i4*)(intptr_t)v4614;
	*(i4*)(intptr_t)(ws+3624) = v4615;
	i8 v4616 = (i8)(intptr_t)(f174_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4616)();

	i1 v4617 = *(i1*)(intptr_t)(ws+3628);
	i8 v4618 = (i8)(intptr_t)(ws+3572);
	*(i1*)(intptr_t)v4618 = v4617;

	i8 v4619 = (i8)(intptr_t)(ws+3572);
	i1 v4620 = *(i1*)(intptr_t)v4619;
	i8 v4621 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4621 = v4620;

	i8 v4622 = (i8)(intptr_t)(ws+3573);
	i1 v4623 = *(i1*)(intptr_t)v4622;
	i1 v4624 = (i1)+0;
	if (v4623==v4624) goto c01_0414; else goto c01_0413;

c01_0413:;

	i8 v4625 = (i8)(intptr_t)(ws+3520);
	i8 v4626 = *(i8*)(intptr_t)v4625;
	*(i8*)(intptr_t)(ws+3624) = v4626;
	i8 v4627 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4627)();

	i8 v4628 = (i8)(intptr_t)(ws+3573);
	i1 v4629 = *(i1*)(intptr_t)v4628;
	i1 v4630 = (0U+v4629)+(i1)(-1);
	i4 v4631 = v4630;
	*(i4*)(intptr_t)(ws+3624) = v4631;
	i8 v4632 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v4632)();

	i8 v4633 = *(i8*)(intptr_t)(ws+3632);
	i8 v4634 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v4634 = v4633;

	i8 v4635 = (i8)(intptr_t)(ws+3576);
	i8 v4636 = *(i8*)(intptr_t)v4635;
	i8 v4637 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4637 = v4636;

	i8 v4638 = (i8)(intptr_t)(ws+3504);
	i1 v4639 = *(i1*)(intptr_t)v4638;

	if (v4639 != (i1)(+161)) goto c01_0416;

	i1 v4640 = (i1)+116;
	i8 v4641 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4641 = v4640;

	goto c01_0415;

c01_0416:;

	if (v4639 != (i1)(+136)) goto c01_0417;

	i1 v4642 = (i1)+121;
	i8 v4643 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4643 = v4642;

c01_0417:;

c01_0415:;


c01_0414:;

c01_0410:;

c01_040e:;

c01_0408:;

	i8 v4644 = (i8)(intptr_t)(ws+3504);
	i1 v4645 = *(i1*)(intptr_t)v4644;
	i1 v4646 = (i1)+146;
	if (v4645==v4646) goto c01_041b; else goto c01_041c;

c01_041b:;

	i8 v4647 = (i8)(intptr_t)(ws+3520);
	i8 v4648 = *(i8*)(intptr_t)v4647;
	i4 v4649 = *(i4*)(intptr_t)v4648;
	i8 v4650 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4650 = v4649;

	i8 v4651 = (i8)(intptr_t)(ws+3568);
	i4 v4652 = *(i4*)(intptr_t)v4651;
	*(i4*)(intptr_t)(ws+3624) = v4652;
	i8 v4653 = (i8)(intptr_t)(f174_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4653)();

	i1 v4654 = *(i1*)(intptr_t)(ws+3628);
	i8 v4655 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v4655 = v4654;

	i8 v4656 = (i8)(intptr_t)(ws+3584);
	i1 v4657 = *(i1*)(intptr_t)v4656;
	i8 v4658 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4658 = v4657;

	i8 v4659 = (i8)(intptr_t)(ws+3573);
	i1 v4660 = *(i1*)(intptr_t)v4659;
	i1 v4661 = (i1)+0;
	if (v4660==v4661) goto c01_0421; else goto c01_0420;

c01_0420:;

	i8 v4662 = (i8)(intptr_t)(ws+3520);
	i8 v4663 = *(i8*)(intptr_t)v4662;
	*(i8*)(intptr_t)(ws+3624) = v4663;
	i8 v4664 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4664)();

	i8 v4665 = (i8)(intptr_t)(ws+3568);
	i4 v4666 = *(i4*)(intptr_t)v4665;
	i4 v4667 = (0U+v4666)+(i4)(-1);
	*(i4*)(intptr_t)(ws+3624) = v4667;
	i8 v4668 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v4668)();

	i8 v4669 = *(i8*)(intptr_t)(ws+3632);
	i8 v4670 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4670 = v4669;

	i8 v4671 = (i8)(intptr_t)(ws+3592);
	i8 v4672 = *(i8*)(intptr_t)v4671;
	i8 v4673 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4673 = v4672;

	i1 v4674 = (i1)+166;
	i8 v4675 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4675 = v4674;

c01_0421:;

c01_041d:;

c01_041c:;

c01_0418:;

	i8 v4676 = (i8)(intptr_t)(ws+3504);
	i1 v4677 = *(i1*)(intptr_t)v4676;
	i1 v4678 = (i1)+116;
	if (v4677==v4678) goto c01_0429; else goto c01_042c;

c01_042c:;

	i8 v4679 = (i8)(intptr_t)(ws+3504);
	i1 v4680 = *(i1*)(intptr_t)v4679;
	i1 v4681 = (i1)+121;
	if (v4680==v4681) goto c01_0429; else goto c01_042b;

c01_042b:;

	i8 v4682 = (i8)(intptr_t)(ws+3504);
	i1 v4683 = *(i1*)(intptr_t)v4682;
	i1 v4684 = (i1)+126;
	if (v4683==v4684) goto c01_0429; else goto c01_042a;

c01_0429:;

	i8 v4685 = (i8)(intptr_t)(ws+3520);
	i8 v4686 = *(i8*)(intptr_t)v4685;
	i4 v4687 = *(i4*)(intptr_t)v4686;
	i4 v4688 = (i4)+0;
	if (v4687==v4688) goto c01_0430; else goto c01_0431;

c01_0430:;

	i8 v4689 = (i8)(intptr_t)(ws+3520);
	i8 v4690 = *(i8*)(intptr_t)v4689;
	*(i8*)(intptr_t)(ws+3624) = v4690;
	i8 v4691 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4691)();

	i8 v4692 = (i8)(intptr_t)(ws+3512);
	i8 v4693 = *(i8*)(intptr_t)v4692;
	i8 v4694 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4694 = v4693;

	return;

c01_0431:;

c01_042d:;

c01_042a:;

c01_0422:;

	i8 v4695 = (i8)(intptr_t)(ws+3504);
	i1 v4696 = *(i1*)(intptr_t)v4695;
	i1 v4697 = (i1)+156;
	if (v4696==v4697) goto c01_0437; else goto c01_0439;

c01_0439:;

	i8 v4698 = (i8)(intptr_t)(ws+3504);
	i1 v4699 = *(i1*)(intptr_t)v4698;
	i1 v4700 = (i1)+131;
	if (v4699==v4700) goto c01_0437; else goto c01_0438;

c01_0437:;

	i8 v4701 = (i8)(intptr_t)(ws+3520);
	i8 v4702 = *(i8*)(intptr_t)v4701;
	i4 v4703 = *(i4*)(intptr_t)v4702;
	i4 v4704 = (i4)+0;
	if (v4703==v4704) goto c01_043d; else goto c01_043e;

c01_043d:;

	i8 v4705 = (i8)(intptr_t)(ws+3520);
	i8 v4706 = *(i8*)(intptr_t)v4705;
	*(i8*)(intptr_t)(ws+3624) = v4706;
	i8 v4707 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4707)();

	i8 v4708 = (i8)(intptr_t)(ws+3512);
	i8 v4709 = *(i8*)(intptr_t)v4708;
	i8 v4710 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4710 = v4709;

	return;

c01_043e:;

c01_043a:;

	i8 v4711 = (i8)(intptr_t)(ws+3512);
	i8 v4712 = *(i8*)(intptr_t)v4711;
	i8 v4713 = (0U+v4712)+(i8)(+48);
	i1 v4714 = *(i1*)(intptr_t)v4713;
	i1 v4715 = (i1)+42;
	if (v4714==v4715) goto c01_0442; else goto c01_0443;

c01_0442:;

	i8 v4716 = (i8)(intptr_t)(ws+3520);
	i8 v4717 = *(i8*)(intptr_t)v4716;
	i4 v4718 = *(i4*)(intptr_t)v4717;
	i2 v4719 = (s2)(s4)v4718;
	i8 v4720 = (i8)(intptr_t)(ws+3600);
	*(i2*)(intptr_t)v4720 = v4719;

	i8 v4721 = (i8)(intptr_t)(ws+3504);
	i1 v4722 = *(i1*)(intptr_t)v4721;

	if (v4722 != (i1)(+156)) goto c01_0445;

	i8 v4723 = (i8)(intptr_t)(ws+3512);
	i8 v4724 = *(i8*)(intptr_t)v4723;
	i8 v4725 = (0U+v4724)+(i8)(+8);
	i2 v4726 = *(i2*)(intptr_t)v4725;
	i8 v4727 = (i8)(intptr_t)(ws+3600);
	i2 v4728 = *(i2*)(intptr_t)v4727;
	i2 v4729 = (0U+v4726)+v4728;
	i8 v4730 = (i8)(intptr_t)(ws+3512);
	i8 v4731 = *(i8*)(intptr_t)v4730;
	i8 v4732 = (0U+v4731)+(i8)(+8);
	*(i2*)(intptr_t)v4732 = v4729;

	i8 v4733 = (i8)(intptr_t)(ws+3520);
	i8 v4734 = *(i8*)(intptr_t)v4733;
	*(i8*)(intptr_t)(ws+3624) = v4734;
	i8 v4735 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4735)();

	i8 v4736 = (i8)(intptr_t)(ws+3512);
	i8 v4737 = *(i8*)(intptr_t)v4736;
	i8 v4738 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4738 = v4737;

	return;

c01_0445:;

	if (v4722 != (i1)(+131)) goto c01_0446;

	i8 v4739 = (i8)(intptr_t)(ws+3512);
	i8 v4740 = *(i8*)(intptr_t)v4739;
	i8 v4741 = (0U+v4740)+(i8)(+8);
	i2 v4742 = *(i2*)(intptr_t)v4741;
	i8 v4743 = (i8)(intptr_t)(ws+3600);
	i2 v4744 = *(i2*)(intptr_t)v4743;
	i2 v4745 = (0U+v4742)-v4744;
	i8 v4746 = (i8)(intptr_t)(ws+3512);
	i8 v4747 = *(i8*)(intptr_t)v4746;
	i8 v4748 = (0U+v4747)+(i8)(+8);
	*(i2*)(intptr_t)v4748 = v4745;

	i8 v4749 = (i8)(intptr_t)(ws+3520);
	i8 v4750 = *(i8*)(intptr_t)v4749;
	*(i8*)(intptr_t)(ws+3624) = v4750;
	i8 v4751 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4751)();

	i8 v4752 = (i8)(intptr_t)(ws+3512);
	i8 v4753 = *(i8*)(intptr_t)v4752;
	i8 v4754 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4754 = v4753;

	return;

c01_0446:;

c01_0444:;


c01_0443:;

c01_043f:;

c01_0438:;

c01_0432:;

c01_0406:;

c01_0400:;

	i8 v4755 = (i8)(intptr_t)(ws+3512);
	i8 v4756 = *(i8*)(intptr_t)v4755;
	i8 v4757 = (0U+v4756)+(i8)(+48);
	i1 v4758 = *(i1*)(intptr_t)v4757;
	i1 v4759 = (i1)+40;
	if (v4758==v4759) goto c01_044e; else goto c01_044d;

c01_044e:;

	i8 v4760 = (i8)(intptr_t)(ws+3520);
	i8 v4761 = *(i8*)(intptr_t)v4760;
	i8 v4762 = (0U+v4761)+(i8)(+48);
	i1 v4763 = *(i1*)(intptr_t)v4762;
	i1 v4764 = (i1)+40;
	if (v4763==v4764) goto c01_044c; else goto c01_044d;

c01_044c:;

	i8 v4765 = (i8)(intptr_t)(ws+3504);
	i1 v4766 = *(i1*)(intptr_t)v4765;
	*(i1*)(intptr_t)(ws+3624) = v4766;
	i8 v4767 = (i8)(intptr_t)(ws+3505);
	i1 v4768 = *(i1*)(intptr_t)v4767;
	*(i1*)(intptr_t)(ws+3625) = v4768;
	i8 v4769 = (i8)(intptr_t)(ws+3512);
	i8 v4770 = *(i8*)(intptr_t)v4769;
	*(i8*)(intptr_t)(ws+3632) = v4770;
	i8 v4771 = (i8)(intptr_t)(ws+3520);
	i8 v4772 = *(i8*)(intptr_t)v4771;
	*(i8*)(intptr_t)(ws+3640) = v4772;
	i8 v4773 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4773)();

	i1 v4774 = *(i1*)(intptr_t)(ws+3648);
	i8 v4775 = (i8)(intptr_t)(ws+3602);
	*(i1*)(intptr_t)v4775 = v4774;

	i8 v4776 = (i8)(intptr_t)(ws+3602);
	i1 v4777 = *(i1*)(intptr_t)v4776;
	i1 v4778 = (i1)+0;
	if (v4777==v4778) goto c01_0453; else goto c01_0452;

c01_0452:;

	i8 v4779 = (i8)(intptr_t)(ws+3504);
	i1 v4780 = *(i1*)(intptr_t)v4779;
	*(i1*)(intptr_t)(ws+3624) = v4780;
	i8 v4781 = (i8)(intptr_t)(ws+3512);
	i8 v4782 = *(i8*)(intptr_t)v4781;
	*(i8*)(intptr_t)(ws+3632) = v4782;
	i8 v4783 = (i8)(intptr_t)(ws+3520);
	i8 v4784 = *(i8*)(intptr_t)v4783;
	*(i8*)(intptr_t)(ws+3640) = v4784;
	i8 v4785 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v4785)();

	i4 v4786 = *(i4*)(intptr_t)(ws+3648);
	i8 v4787 = (i8)(intptr_t)(ws+3604);
	*(i4*)(intptr_t)v4787 = v4786;

	i8 v4788 = (i8)(intptr_t)(ws+3604);
	i4 v4789 = *(i4*)(intptr_t)v4788;
	i8 v4790 = (i8)(intptr_t)(ws+3512);
	i8 v4791 = *(i8*)(intptr_t)v4790;
	*(i4*)(intptr_t)v4791 = v4789;

	i8 v4792 = (i8)(intptr_t)(ws+3520);
	i8 v4793 = *(i8*)(intptr_t)v4792;
	*(i8*)(intptr_t)(ws+3624) = v4793;
	i8 v4794 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4794)();

	i8 v4795 = (i8)(intptr_t)(ws+3512);
	i8 v4796 = *(i8*)(intptr_t)v4795;
	i8 v4797 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4797 = v4796;

	return;

c01_0453:;

c01_044f:;

c01_044d:;

c01_0447:;

	i8 v4798 = (i8)(intptr_t)(ws+3505);
	i1 v4799 = *(i1*)(intptr_t)v4798;
	*(i1*)(intptr_t)(ws+3624) = v4799;
	i8 v4800 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4800)();

	i1 v4801 = *(i1*)(intptr_t)(ws+3625);
	i8 v4802 = (i8)(intptr_t)(ws+3608);
	*(i1*)(intptr_t)v4802 = v4801;

	i8 v4803 = (i8)(intptr_t)(ws+3504);
	i1 v4804 = *(i1*)(intptr_t)v4803;
	i8 v4805 = (i8)(intptr_t)(ws+3608);
	i1 v4806 = *(i1*)(intptr_t)v4805;
	i1 v4807 = (0U+v4804)+v4806;
	*(i1*)(intptr_t)(ws+3648) = v4807;
	i8 v4808 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4808)();

	i8 v4809 = *(i8*)(intptr_t)(ws+3656);
	i8 v4810 = (i8)(intptr_t)(ws+3616);
	*(i8*)(intptr_t)v4810 = v4809;

	i8 v4811 = (i8)(intptr_t)(ws+3616);
	i8 v4812 = *(i8*)(intptr_t)v4811;
	i8 v4813 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4813 = v4812;

	i8 v4814 = (i8)(intptr_t)(ws+3512);
	i8 v4815 = *(i8*)(intptr_t)v4814;
	i8 v4816 = (i8)(intptr_t)(ws+3528);
	i8 v4817 = *(i8*)(intptr_t)v4816;
	i8 v4818 = (0U+v4817)+(i8)(+32);
	*(i8*)(intptr_t)v4818 = v4815;

	i8 v4819 = (i8)(intptr_t)(ws+3520);
	i8 v4820 = *(i8*)(intptr_t)v4819;
	i8 v4821 = (i8)(intptr_t)(ws+3528);
	i8 v4822 = *(i8*)(intptr_t)v4821;
	i8 v4823 = (0U+v4822)+(i8)(+40);
	*(i8*)(intptr_t)v4823 = v4820;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidCCast workspace at ws+3504 length ws+48
void f176_MidCCast(void) {

	i8 v4824 = (i8)(intptr_t)(ws+3512);
	i8 v4825 = *(i8*)(intptr_t)v4824;
	i8 v4826 = (0U+v4825)+(i8)(+48);
	i1 v4827 = *(i1*)(intptr_t)v4826;
	i1 v4828 = (i1)+40;
	if (v4827==v4828) goto c01_0457; else goto c01_0458;

c01_0457:;

	i8 v4829 = (i8)(intptr_t)(ws+3504);
	i1 v4830 = *(i1*)(intptr_t)v4829;
	i1 v4831 = (i1)+8;
	if (v4830==v4831) goto c01_0463; else goto c01_0460;

c01_0463:;

	i8 v4832 = (i8)(intptr_t)(ws+3520);
	i1 v4833 = *(i1*)(intptr_t)v4832;
	i1 v4834 = (i1)+0;
	if (v4833==v4834) goto c01_0462; else goto c01_0460;

c01_0462:;

	i8 v4835 = (i8)(intptr_t)(ws+3512);
	i8 v4836 = *(i8*)(intptr_t)v4835;
	i8 v4837 = (0U+v4836)+(i8)(+24);
	i8 v4838 = *(i8*)(intptr_t)v4837;
	i8 v4839 = (i8)+0;
	if (v4838==v4839) goto c01_0460; else goto c01_0461;

c01_0460:;

	i8 v4840 = (i8)(intptr_t)(ws+3512);
	i8 v4841 = *(i8*)(intptr_t)v4840;
	i8 v4842 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4842 = v4841;

	return;

c01_0461:;

c01_0459:;

	i8 v4843 = (i8)(intptr_t)(ws+3512);
	i8 v4844 = *(i8*)(intptr_t)v4843;
	i8 v4845 = (0U+v4844)+(i8)(+24);
	i8 v4846 = *(i8*)(intptr_t)v4845;
	i8 v4847 = (0U+v4846)+(i8)(+48);
	i2 v4848 = *(i2*)(intptr_t)v4847;
	i2 v4849 = (i2)+4;
	if (v4848==v4849) goto c01_046b; else goto c01_0469;

c01_046b:;

	i8 v4850 = (i8)(intptr_t)(ws+3512);
	i8 v4851 = *(i8*)(intptr_t)v4850;
	i4 v4852 = *(i4*)(intptr_t)v4851;
	i4 v4853 = (i4)+0;
	if ((s4)v4852<(s4)v4853) goto c01_046a; else goto c01_0469;

c01_0469:;

	i8 v4854 = (i8)(intptr_t)(ws+3512);
	i8 v4855 = *(i8*)(intptr_t)v4854;
	i8 v4856 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4856 = v4855;

	return;

c01_046a:;

c01_0464:;

c01_0458:;

c01_0454:;

	i8 v4857 = (i8)(intptr_t)(ws+3512);
	i8 v4858 = *(i8*)(intptr_t)v4857;
	i8 v4859 = (0U+v4858)+(i8)(+24);
	i8 v4860 = *(i8*)(intptr_t)v4859;
	i8 v4861 = (0U+v4860)+(i8)(+48);
	i2 v4862 = *(i2*)(intptr_t)v4861;
	i1 v4863 = v4862;
	i8 v4864 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v4864 = v4863;

	i8 v4865 = (i8)(intptr_t)(ws+3536);
	i1 v4866 = *(i1*)(intptr_t)v4865;
	i8 v4867 = (i8)(intptr_t)(ws+3504);
	i1 v4868 = *(i1*)(intptr_t)v4867;
	if (v4866==v4868) goto c01_046f; else goto c01_0470;

c01_046f:;

	i8 v4869 = (i8)(intptr_t)(ws+3512);
	i8 v4870 = *(i8*)(intptr_t)v4869;
	i8 v4871 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4871 = v4870;

	goto c01_046c;

c01_0470:;

	i8 v4872 = (i8)(intptr_t)(ws+3536);
	i1 v4873 = *(i1*)(intptr_t)v4872;

	if (v4873 != (i1)(+1)) goto c01_0472;

	i1 v4874 = (i1)+86;
	i8 v4875 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4875 = v4874;

	goto c01_0471;

c01_0472:;

	if (v4873 != (i1)(+2)) goto c01_0473;

	i1 v4876 = (i1)+91;
	i8 v4877 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4877 = v4876;

	goto c01_0471;

c01_0473:;

	if (v4873 != (i1)(+4)) goto c01_0474;

	i1 v4878 = (i1)+96;
	i8 v4879 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4879 = v4878;

	goto c01_0471;

c01_0474:;

	if (v4873 != (i1)(+8)) goto c01_0475;

	i1 v4880 = (i1)+101;
	i8 v4881 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4881 = v4880;

c01_0475:;

c01_0471:;


	i8 v4882 = (i8)(intptr_t)(ws+3504);
	i1 v4883 = *(i1*)(intptr_t)v4882;
	*(i1*)(intptr_t)(ws+3624) = v4883;
	i8 v4884 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4884)();

	i1 v4885 = *(i1*)(intptr_t)(ws+3625);
	i8 v4886 = (i8)(intptr_t)(ws+3538);
	*(i1*)(intptr_t)v4886 = v4885;

	i8 v4887 = (i8)(intptr_t)(ws+3537);
	i1 v4888 = *(i1*)(intptr_t)v4887;
	i8 v4889 = (i8)(intptr_t)(ws+3538);
	i1 v4890 = *(i1*)(intptr_t)v4889;
	i1 v4891 = (0U+v4888)+v4890;
	*(i1*)(intptr_t)(ws+3648) = v4891;
	i8 v4892 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4892)();

	i8 v4893 = *(i8*)(intptr_t)(ws+3656);
	i8 v4894 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4894 = v4893;

	i8 v4895 = (i8)(intptr_t)(ws+3544);
	i8 v4896 = *(i8*)(intptr_t)v4895;
	i8 v4897 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4897 = v4896;

	i8 v4898 = (i8)(intptr_t)(ws+3512);
	i8 v4899 = *(i8*)(intptr_t)v4898;
	i8 v4900 = (i8)(intptr_t)(ws+3528);
	i8 v4901 = *(i8*)(intptr_t)v4900;
	i8 v4902 = (0U+v4901)+(i8)(+32);
	*(i8*)(intptr_t)v4902 = v4899;

	i8 v4903 = (i8)(intptr_t)(ws+3520);
	i1 v4904 = *(i1*)(intptr_t)v4903;
	i8 v4905 = (i8)(intptr_t)(ws+3528);
	i8 v4906 = *(i8*)(intptr_t)v4905;
	*(i1*)(intptr_t)v4906 = v4904;

c01_046c:;

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+3608 length ws+1
void f177_E_b8(void) {

	i8 v4907 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3616) = v4907;
	i8 v4908 = (i8)(intptr_t)(ws+3608);
	i1 v4909 = *(i1*)(intptr_t)v4908;
	*(i1*)(intptr_t)(ws+3624) = v4909;
	i8 v4910 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v4910)();

}
	void f177_E_b8(void);
	void f177_E_b8(void);

// E_b16 workspace at ws+3584 length ws+2
void f178_E_b16(void) {

	i8 v4911 = (i8)(intptr_t)(ws+3584);
	i2 v4912 = *(i2*)(intptr_t)v4911;
	i1 v4913 = v4912;
	*(i1*)(intptr_t)(ws+3608) = v4913;
	i8 v4914 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4914)();

	i8 v4915 = (i8)(intptr_t)(ws+3584);
	i2 v4916 = *(i2*)(intptr_t)v4915;
	i1 v4917 = (i1)+8;
	i2 v4918 = ((i2)v4916)>>v4917;
	i1 v4919 = v4918;
	*(i1*)(intptr_t)(ws+3608) = v4919;
	i8 v4920 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4920)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);

// E_b32 workspace at ws+3576 length ws+4
void f179_E_b32(void) {

	i8 v4921 = (i8)(intptr_t)(ws+3576);
	i4 v4922 = *(i4*)(intptr_t)v4921;
	i2 v4923 = v4922;
	*(i2*)(intptr_t)(ws+3584) = v4923;
	i8 v4924 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4924)();

	i8 v4925 = (i8)(intptr_t)(ws+3576);
	i4 v4926 = *(i4*)(intptr_t)v4925;
	i1 v4927 = (i1)+16;
	i4 v4928 = ((i4)v4926)>>v4927;
	i2 v4929 = v4928;
	*(i2*)(intptr_t)(ws+3584) = v4929;
	i8 v4930 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4930)();

}
	void f178_E_b16(void);

// E_bsize workspace at ws+3576 length ws+2
void f180_E_bsize(void) {

	i8 v4931 = (i8)(intptr_t)(ws+3576);
	i2 v4932 = *(i2*)(intptr_t)v4931;
	*(i2*)(intptr_t)(ws+3584) = v4932;
	i8 v4933 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4933)();

}
	void f177_E_b8(void);

// E workspace at ws+3592 length ws+9
void f187_E(void) {

c01_0476:;

	i8 v4946 = (i8)(intptr_t)(ws+3592);
	i8 v4947 = *(i8*)(intptr_t)v4946;
	i1 v4948 = *(i1*)(intptr_t)v4947;
	i8 v4949 = (i8)(intptr_t)(ws+3600);
	*(i1*)(intptr_t)v4949 = v4948;

	i8 v4950 = (i8)(intptr_t)(ws+3592);
	i8 v4951 = *(i8*)(intptr_t)v4950;
	i8 v4952 = (0U+v4951)+(i8)(+1);
	i8 v4953 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4953 = v4952;

	i8 v4954 = (i8)(intptr_t)(ws+3600);
	i1 v4955 = *(i1*)(intptr_t)v4954;
	i1 v4956 = (i1)+0;
	if (v4955==v4956) goto c01_047b; else goto c01_047c;

c01_047b:;

	goto c01_0477;

c01_047c:;

c01_0478:;

	i8 v4957 = (i8)(intptr_t)(ws+3600);
	i1 v4958 = *(i1*)(intptr_t)v4957;
	*(i1*)(intptr_t)(ws+3608) = v4958;
	i8 v4959 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4959)();

	goto c01_0476;

c01_0477:;

}
	void f29_StrLen(void);
	void f177_E_b8(void);
	void f187_E(void);

// E_countedstring workspace at ws+3576 length ws+16
void f188_E_countedstring(void) {

	i8 v4960 = (i8)(intptr_t)(ws+3576);
	i8 v4961 = *(i8*)(intptr_t)v4960;
	*(i8*)(intptr_t)(ws+3592) = v4961;
	i8 v4962 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v4962)();

	i8 v4963 = *(i8*)(intptr_t)(ws+3600);
	i8 v4964 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v4964 = v4963;

	i8 v4965 = (i8)(intptr_t)(ws+3584);
	i8 v4966 = *(i8*)(intptr_t)v4965;
	i1 v4967 = v4966;
	*(i1*)(intptr_t)(ws+3608) = v4967;
	i8 v4968 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4968)();

	i8 v4969 = (i8)(intptr_t)(ws+3576);
	i8 v4970 = *(i8*)(intptr_t)v4969;
	*(i8*)(intptr_t)(ws+3592) = v4970;
	i8 v4971 = (i8)(intptr_t)(f187_E);

	((void(*)(void))(intptr_t)v4971)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s00fd[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterOpenfile workspace at ws+3272 length ws+9
void f199_EmitterOpenfile(void) {

	i8 v5093 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3288) = v5093;
	i8 v5094 = (i8)(intptr_t)(ws+3272);
	i8 v5095 = *(i8*)(intptr_t)v5094;
	*(i8*)(intptr_t)(ws+3296) = v5095;
	i8 v5096 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v5096)();

	i1 v5097 = *(i1*)(intptr_t)(ws+3304);
	i8 v5098 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v5098 = v5097;

	i8 v5099 = (i8)(intptr_t)(ws+3280);
	i1 v5100 = *(i1*)(intptr_t)v5099;
	i1 v5101 = (i1)+0;
	if (v5100==v5101) goto c01_049d; else goto c01_049c;

c01_049c:;

	i8 v5102 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+3696) = v5102;
	i8 v5103 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5103)();

c01_049d:;

c01_0499:;

}
	void f177_E_b8(void);
	void f56_FCBClose(void);
const i1 c01_s00fe[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterClosefile workspace at ws+3272 length ws+1
void f200_EmitterClosefile(void) {

	i1 v5104 = (i1)+69;
	*(i1*)(intptr_t)(ws+3608) = v5104;
	i8 v5105 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5105)();

	i8 v5106 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3392) = v5106;
	i8 v5107 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v5107)();

	i1 v5108 = *(i1*)(intptr_t)(ws+3400);
	i8 v5109 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v5109 = v5108;

	i8 v5110 = (i8)(intptr_t)(ws+3272);
	i1 v5111 = *(i1*)(intptr_t)v5110;
	i1 v5112 = (i1)+0;
	if (v5111==v5112) goto c01_04a2; else goto c01_04a1;

c01_04a1:;

	i8 v5113 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+3696) = v5113;
	i8 v5114 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5114)();

c01_04a2:;

c01_049e:;

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f188_E_countedstring(void);

// EmitterDeclareSubroutine workspace at ws+3424 length ws+8
void f201_EmitterDeclareSubroutine(void) {

	i1 v5115 = (i1)+78;
	*(i1*)(intptr_t)(ws+3608) = v5115;
	i8 v5116 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5116)();

	i8 v5117 = (i8)(intptr_t)(ws+3424);
	i8 v5118 = *(i8*)(intptr_t)v5117;
	i8 v5119 = (0U+v5118)+(i8)(+56);
	i2 v5120 = *(i2*)(intptr_t)v5119;
	*(i2*)(intptr_t)(ws+3584) = v5120;
	i8 v5121 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5121)();

	i8 v5122 = (i8)(intptr_t)(ws+3424);
	i8 v5123 = *(i8*)(intptr_t)v5122;
	i8 v5124 = *(i8*)(intptr_t)v5123;
	i8 v5125 = (0U+v5124)+(i8)(+8);
	i8 v5126 = *(i8*)(intptr_t)v5125;
	*(i8*)(intptr_t)(ws+3576) = v5126;
	i8 v5127 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5127)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f188_E_countedstring(void);

// EmitterDeclareExternalSubroutine workspace at ws+3392 length ws+16
void f202_EmitterDeclareExternalSubroutine(void) {

	i1 v5128 = (i1)+88;
	*(i1*)(intptr_t)(ws+3608) = v5128;
	i8 v5129 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5129)();

	i8 v5130 = (i8)(intptr_t)(ws+3392);
	i2 v5131 = *(i2*)(intptr_t)v5130;
	*(i2*)(intptr_t)(ws+3584) = v5131;
	i8 v5132 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5132)();

	i8 v5133 = (i8)(intptr_t)(ws+3400);
	i8 v5134 = *(i8*)(intptr_t)v5133;
	*(i8*)(intptr_t)(ws+3576) = v5134;
	i8 v5135 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5135)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f178_E_b16(void);

// EmitterReferenceSubroutineById workspace at ws+3520 length ws+4
void f203_EmitterReferenceSubroutineById(void) {

	i1 v5136 = (i1)+82;
	*(i1*)(intptr_t)(ws+3608) = v5136;
	i8 v5137 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5137)();

	i8 v5138 = (i8)(intptr_t)(ws+3520);
	i2 v5139 = *(i2*)(intptr_t)v5138;
	*(i2*)(intptr_t)(ws+3584) = v5139;
	i8 v5140 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5140)();

	i8 v5141 = (i8)(intptr_t)(ws+3522);
	i2 v5142 = *(i2*)(intptr_t)v5141;
	*(i2*)(intptr_t)(ws+3584) = v5142;
	i8 v5143 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5143)();

}
	void f203_EmitterReferenceSubroutineById(void);

// EmitterReferenceSubroutine workspace at ws+3504 length ws+16
void f204_EmitterReferenceSubroutine(void) {

	i8 v5144 = (i8)(intptr_t)(ws+3504);
	i8 v5145 = *(i8*)(intptr_t)v5144;
	i8 v5146 = (0U+v5145)+(i8)(+56);
	i2 v5147 = *(i2*)(intptr_t)v5146;
	*(i2*)(intptr_t)(ws+3520) = v5147;
	i8 v5148 = (i8)(intptr_t)(ws+3512);
	i8 v5149 = *(i8*)(intptr_t)v5148;
	i8 v5150 = (0U+v5149)+(i8)(+56);
	i2 v5151 = *(i2*)(intptr_t)v5150;
	*(i2*)(intptr_t)(ws+3522) = v5151;
	i8 v5152 = (i8)(intptr_t)(f203_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v5152)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);

// EmitterDeclareWorkspace workspace at ws+3432 length ws+12
void f205_EmitterDeclareWorkspace(void) {

	i1 v5153 = (i1)+87;
	*(i1*)(intptr_t)(ws+3608) = v5153;
	i8 v5154 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5154)();

	i8 v5155 = (i8)(intptr_t)(ws+3432);
	i8 v5156 = *(i8*)(intptr_t)v5155;
	i8 v5157 = (0U+v5156)+(i8)(+56);
	i2 v5158 = *(i2*)(intptr_t)v5157;
	*(i2*)(intptr_t)(ws+3584) = v5158;
	i8 v5159 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5159)();

	i8 v5160 = (i8)(intptr_t)(ws+3440);
	i1 v5161 = *(i1*)(intptr_t)v5160;
	*(i1*)(intptr_t)(ws+3608) = v5161;
	i8 v5162 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5162)();

	i8 v5163 = (i8)(intptr_t)(ws+3442);
	i2 v5164 = *(i2*)(intptr_t)v5163;
	*(i2*)(intptr_t)(ws+3576) = v5164;
	i8 v5165 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v5165)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f188_E_countedstring(void);
	void f177_E_b8(void);

// EmitParameterList workspace at ws+3432 length ws+8
void f206_EmitParameterList(void) {

c01_04a3:;

	i8 v5166 = (i8)(intptr_t)(ws+3432);
	i8 v5167 = *(i8*)(intptr_t)v5166;
	i8 v5168 = (i8)+0;
	if (v5167==v5168) goto c01_04a8; else goto c01_04a7;

c01_04a7:;

	i8 v5169 = (i8)(intptr_t)(ws+3432);
	i8 v5170 = *(i8*)(intptr_t)v5169;
	i8 v5171 = *(i8*)(intptr_t)v5170;
	i8 v5172 = (0U+v5171)+(i8)(+8);
	i8 v5173 = *(i8*)(intptr_t)v5172;
	i8 v5174 = (0U+v5173)+(i8)(+56);
	i2 v5175 = *(i2*)(intptr_t)v5174;
	*(i2*)(intptr_t)(ws+3584) = v5175;
	i8 v5176 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5176)();

	i8 v5177 = (i8)(intptr_t)(ws+3432);
	i8 v5178 = *(i8*)(intptr_t)v5177;
	i8 v5179 = *(i8*)(intptr_t)v5178;
	i8 v5180 = (0U+v5179)+(i8)(+26);
	i1 v5181 = *(i1*)(intptr_t)v5180;
	*(i1*)(intptr_t)(ws+3608) = v5181;
	i8 v5182 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5182)();

	i8 v5183 = (i8)(intptr_t)(ws+3432);
	i8 v5184 = *(i8*)(intptr_t)v5183;
	i8 v5185 = *(i8*)(intptr_t)v5184;
	i8 v5186 = (0U+v5185)+(i8)(+24);
	i2 v5187 = *(i2*)(intptr_t)v5186;
	*(i2*)(intptr_t)(ws+3576) = v5187;
	i8 v5188 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v5188)();

	i8 v5189 = (i8)(intptr_t)(ws+3432);
	i8 v5190 = *(i8*)(intptr_t)v5189;
	i8 v5191 = (0U+v5190)+(i8)(+8);
	i8 v5192 = *(i8*)(intptr_t)v5191;
	*(i8*)(intptr_t)(ws+3576) = v5192;
	i8 v5193 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5193)();

	i8 v5194 = (i8)(intptr_t)(ws+3432);
	i8 v5195 = *(i8*)(intptr_t)v5194;
	i8 v5196 = *(i8*)(intptr_t)v5195;
	i8 v5197 = *(i8*)(intptr_t)v5196;
	i8 v5198 = (0U+v5197)+(i8)(+48);
	i2 v5199 = *(i2*)(intptr_t)v5198;
	i1 v5200 = v5199;
	*(i1*)(intptr_t)(ws+3608) = v5200;
	i8 v5201 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5201)();

	i8 v5202 = (i8)(intptr_t)(ws+3432);
	i8 v5203 = *(i8*)(intptr_t)v5202;
	i8 v5204 = *(i8*)(intptr_t)v5203;
	i8 v5205 = (0U+v5204)+(i8)(+16);
	i8 v5206 = *(i8*)(intptr_t)v5205;
	i8 v5207 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5207 = v5206;

	goto c01_04a3;

c01_04a8:;

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f100_GetInputParameter(void);
	void f206_EmitParameterList(void);

// EmitterEmitInputParameters workspace at ws+3416 length ws+16
void f207_EmitterEmitInputParameters(void) {

	i1 v5208 = (i1)+73;
	*(i1*)(intptr_t)(ws+3608) = v5208;
	i8 v5209 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5209)();

	i8 v5210 = (i8)(intptr_t)(ws+3416);
	i8 v5211 = *(i8*)(intptr_t)v5210;
	i8 v5212 = (0U+v5211)+(i8)(+56);
	i2 v5213 = *(i2*)(intptr_t)v5212;
	*(i2*)(intptr_t)(ws+3584) = v5213;
	i8 v5214 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5214)();

	i8 v5215 = (i8)(intptr_t)(ws+3416);
	i8 v5216 = *(i8*)(intptr_t)v5215;
	i8 v5217 = (0U+v5216)+(i8)(+80);
	i1 v5218 = *(i1*)(intptr_t)v5217;
	*(i1*)(intptr_t)(ws+3608) = v5218;
	i8 v5219 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5219)();

	i8 v5220 = (i8)(intptr_t)(ws+3416);
	i8 v5221 = *(i8*)(intptr_t)v5220;
	*(i8*)(intptr_t)(ws+3472) = v5221;
	i1 v5222 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v5222;
	i8 v5223 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v5223)();

	i8 v5224 = *(i8*)(intptr_t)(ws+3488);
	i8 v5225 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v5225 = v5224;

	i8 v5226 = (i8)(intptr_t)(ws+3424);
	i8 v5227 = *(i8*)(intptr_t)v5226;
	*(i8*)(intptr_t)(ws+3432) = v5227;
	i8 v5228 = (i8)(intptr_t)(f206_EmitParameterList);

	((void(*)(void))(intptr_t)v5228)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f101_GetOutputParameter(void);
	void f206_EmitParameterList(void);

// EmitterEmitOutputParameters workspace at ws+3416 length ws+16
void f208_EmitterEmitOutputParameters(void) {

	i1 v5229 = (i1)+79;
	*(i1*)(intptr_t)(ws+3608) = v5229;
	i8 v5230 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5230)();

	i8 v5231 = (i8)(intptr_t)(ws+3416);
	i8 v5232 = *(i8*)(intptr_t)v5231;
	i8 v5233 = (0U+v5232)+(i8)(+56);
	i2 v5234 = *(i2*)(intptr_t)v5233;
	*(i2*)(intptr_t)(ws+3584) = v5234;
	i8 v5235 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5235)();

	i8 v5236 = (i8)(intptr_t)(ws+3416);
	i8 v5237 = *(i8*)(intptr_t)v5236;
	i8 v5238 = (0U+v5237)+(i8)(+81);
	i1 v5239 = *(i1*)(intptr_t)v5238;
	*(i1*)(intptr_t)(ws+3608) = v5239;
	i8 v5240 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5240)();

	i8 v5241 = (i8)(intptr_t)(ws+3416);
	i8 v5242 = *(i8*)(intptr_t)v5241;
	*(i8*)(intptr_t)(ws+3496) = v5242;
	i1 v5243 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v5243;
	i8 v5244 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v5244)();

	i8 v5245 = *(i8*)(intptr_t)(ws+3512);
	i8 v5246 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v5246 = v5245;

	i8 v5247 = (i8)(intptr_t)(ws+3424);
	i8 v5248 = *(i8*)(intptr_t)v5247;
	*(i8*)(intptr_t)(ws+3432) = v5248;
	i8 v5249 = (i8)(intptr_t)(f206_EmitParameterList);

	((void(*)(void))(intptr_t)v5249)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);

// EmitterEmitSubroutineFlags workspace at ws+3416 length ws+8
void f209_EmitterEmitSubroutineFlags(void) {

	i1 v5250 = (i1)+70;
	*(i1*)(intptr_t)(ws+3608) = v5250;
	i8 v5251 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5251)();

	i8 v5252 = (i8)(intptr_t)(ws+3416);
	i8 v5253 = *(i8*)(intptr_t)v5252;
	i8 v5254 = (0U+v5253)+(i8)(+56);
	i2 v5255 = *(i2*)(intptr_t)v5254;
	*(i2*)(intptr_t)(ws+3584) = v5255;
	i8 v5256 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5256)();

	i8 v5257 = (i8)(intptr_t)(ws+3416);
	i8 v5258 = *(i8*)(intptr_t)v5257;
	i8 v5259 = (0U+v5258)+(i8)(+82);
	i1 v5260 = *(i1*)(intptr_t)v5259;
	*(i1*)(intptr_t)(ws+3608) = v5260;
	i8 v5261 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5261)();

}
	void f25_StrCmp(void);

// LookupSymbolInNamespace workspace at ws+3536 length ws+25
void f219_LookupSymbolInNamespace(void) {

	i8 v5581 = (i8)(intptr_t)(ws+3536);
	i8 v5582 = *(i8*)(intptr_t)v5581;
	i8 v5583 = *(i8*)(intptr_t)v5582;
	i8 v5584 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5584 = v5583;

c01_0531:;

	i8 v5585 = (i8)(intptr_t)(ws+3552);
	i8 v5586 = *(i8*)(intptr_t)v5585;
	i8 v5587 = (i8)+0;
	if (v5586==v5587) goto c01_0536; else goto c01_0535;

c01_0535:;

	i8 v5588 = (i8)(intptr_t)(ws+3552);
	i8 v5589 = *(i8*)(intptr_t)v5588;
	i8 v5590 = (0U+v5589)+(i8)(+8);
	i8 v5591 = *(i8*)(intptr_t)v5590;
	*(i8*)(intptr_t)(ws+3568) = v5591;
	i8 v5592 = (i8)(intptr_t)(ws+3544);
	i8 v5593 = *(i8*)(intptr_t)v5592;
	*(i8*)(intptr_t)(ws+3576) = v5593;
	i8 v5594 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v5594)();

	i1 v5595 = *(i1*)(intptr_t)(ws+3584);
	i8 v5596 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5596 = v5595;

	i8 v5597 = (i8)(intptr_t)(ws+3560);
	i1 v5598 = *(i1*)(intptr_t)v5597;
	i1 v5599 = (i1)+0;
	if (v5598==v5599) goto c01_053a; else goto c01_053b;

c01_053a:;

c01_053c:;

	i8 v5600 = (i8)(intptr_t)(ws+3552);
	i8 v5601 = *(i8*)(intptr_t)v5600;
	i8 v5602 = (0U+v5601)+(i8)(+32);
	i1 v5603 = *(i1*)(intptr_t)v5602;
	i1 v5604 = (i1)+39;
	if (v5603==v5604) goto c01_0540; else goto c01_0541;

c01_0540:;

	i8 v5605 = (i8)(intptr_t)(ws+3552);
	i8 v5606 = *(i8*)(intptr_t)v5605;
	i8 v5607 = *(i8*)(intptr_t)v5606;
	i8 v5608 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5608 = v5607;

	goto c01_053c;

c01_0541:;

	return;

c01_053b:;

c01_0537:;

	i8 v5609 = (i8)(intptr_t)(ws+3552);
	i8 v5610 = *(i8*)(intptr_t)v5609;
	i8 v5611 = (0U+v5610)+(i8)(+24);
	i8 v5612 = *(i8*)(intptr_t)v5611;
	i8 v5613 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5613 = v5612;

	goto c01_0531;

c01_0536:;

	i8 v5614 = (i8)+0;
	i8 v5615 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5615 = v5614;

}
	void f219_LookupSymbolInNamespace(void);

// LookupSymbol workspace at ws+3496 length ws+32
void f220_LookupSymbol(void) {

	i8 v5616 = (i8)(intptr_t)(ws+3496);
	i8 v5617 = *(i8*)(intptr_t)v5616;
	i8 v5618 = (i8)+0;
	if (v5617==v5618) goto c01_0545; else goto c01_0546;

c01_0545:;

	i8 v5619 = (i8)(intptr_t)(ws+48);
	i8 v5620 = *(i8*)(intptr_t)v5619;
	i8 v5621 = (0U+v5620)+(i8)(+16);
	i8 v5622 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5622 = v5621;

c01_0546:;

c01_0542:;

c01_0547:;

	i8 v5623 = (i8)(intptr_t)(ws+3496);
	i8 v5624 = *(i8*)(intptr_t)v5623;
	i8 v5625 = (i8)+0;
	if (v5624==v5625) goto c01_054c; else goto c01_054b;

c01_054b:;

	i8 v5626 = (i8)(intptr_t)(ws+3496);
	i8 v5627 = *(i8*)(intptr_t)v5626;
	*(i8*)(intptr_t)(ws+3536) = v5627;
	i8 v5628 = (i8)(intptr_t)(ws+3504);
	i8 v5629 = *(i8*)(intptr_t)v5628;
	*(i8*)(intptr_t)(ws+3544) = v5629;
	i8 v5630 = (i8)(intptr_t)(f219_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5630)();

	i8 v5631 = *(i8*)(intptr_t)(ws+3552);
	i8 v5632 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5632 = v5631;

	i8 v5633 = (i8)(intptr_t)(ws+3520);
	i8 v5634 = *(i8*)(intptr_t)v5633;
	i8 v5635 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5635 = v5634;

	i8 v5636 = (i8)(intptr_t)(ws+3512);
	i8 v5637 = *(i8*)(intptr_t)v5636;
	i8 v5638 = (i8)+0;
	if (v5637==v5638) goto c01_0551; else goto c01_0550;

c01_0550:;

	return;

c01_0551:;

c01_054d:;

	i8 v5639 = (i8)(intptr_t)(ws+3496);
	i8 v5640 = *(i8*)(intptr_t)v5639;
	i8 v5641 = (0U+v5640)+(i8)(+16);
	i8 v5642 = *(i8*)(intptr_t)v5641;
	i8 v5643 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5643 = v5642;

	goto c01_0547;

c01_054c:;

	i8 v5644 = (i8)+0;
	i8 v5645 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5645 = v5644;

}

// AddToNamespace workspace at ws+3576 length ws+16
void f221_AddToNamespace(void) {

	i8 v5646 = (i8)(intptr_t)(ws+3576);
	i8 v5647 = *(i8*)(intptr_t)v5646;
	i8 v5648 = (0U+v5647)+(i8)(+8);
	i8 v5649 = *(i8*)(intptr_t)v5648;
	i8 v5650 = (i8)+0;
	if (v5649==v5650) goto c01_0555; else goto c01_0556;

c01_0555:;

	i8 v5651 = (i8)(intptr_t)(ws+3584);
	i8 v5652 = *(i8*)(intptr_t)v5651;
	i8 v5653 = (i8)(intptr_t)(ws+3576);
	i8 v5654 = *(i8*)(intptr_t)v5653;
	*(i8*)(intptr_t)v5654 = v5652;

	i8 v5655 = (i8)(intptr_t)(ws+3584);
	i8 v5656 = *(i8*)(intptr_t)v5655;
	i8 v5657 = (i8)(intptr_t)(ws+3576);
	i8 v5658 = *(i8*)(intptr_t)v5657;
	i8 v5659 = (0U+v5658)+(i8)(+8);
	*(i8*)(intptr_t)v5659 = v5656;

	goto c01_0552;

c01_0556:;

	i8 v5660 = (i8)(intptr_t)(ws+3584);
	i8 v5661 = *(i8*)(intptr_t)v5660;
	i8 v5662 = (i8)(intptr_t)(ws+3576);
	i8 v5663 = *(i8*)(intptr_t)v5662;
	i8 v5664 = (0U+v5663)+(i8)(+8);
	i8 v5665 = *(i8*)(intptr_t)v5664;
	i8 v5666 = (0U+v5665)+(i8)(+24);
	*(i8*)(intptr_t)v5666 = v5661;

	i8 v5667 = (i8)(intptr_t)(ws+3584);
	i8 v5668 = *(i8*)(intptr_t)v5667;
	i8 v5669 = (i8)(intptr_t)(ws+3576);
	i8 v5670 = *(i8*)(intptr_t)v5669;
	i8 v5671 = (0U+v5670)+(i8)(+8);
	*(i8*)(intptr_t)v5671 = v5668;

c01_0552:;

	i8 v5672 = (i8)(intptr_t)(ws+3576);
	i8 v5673 = *(i8*)(intptr_t)v5672;
	i8 v5674 = (i8)(intptr_t)(ws+3584);
	i8 v5675 = *(i8*)(intptr_t)v5674;
	i8 v5676 = (0U+v5675)+(i8)(+16);
	*(i8*)(intptr_t)v5676 = v5673;

}
	void f65_AllocNewSymbol(void);
	void f219_LookupSymbolInNamespace(void);
	void f75_StartError(void);
const i1 c01_s00ff[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0100[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x64,0x65,0x66,0x69,0x6e,0x65,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f221_AddToNamespace(void);

// AddSymbol workspace at ws+3496 length ws+40
void f222_AddSymbol(void) {

	i8 v5677 = (i8)(intptr_t)(ws+3496);
	i8 v5678 = *(i8*)(intptr_t)v5677;
	i8 v5679 = (i8)+0;
	if (v5678==v5679) goto c01_055a; else goto c01_055b;

c01_055a:;

	i8 v5680 = (i8)(intptr_t)(ws+48);
	i8 v5681 = *(i8*)(intptr_t)v5680;
	i8 v5682 = (0U+v5681)+(i8)(+16);
	i8 v5683 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5683 = v5682;

c01_055b:;

c01_0557:;

	i8 v5684 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5684)();

	i8 v5685 = *(i8*)(intptr_t)(ws+3576);
	i8 v5686 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5686 = v5685;

	i8 v5687 = (i8)(intptr_t)(ws+3520);
	i8 v5688 = *(i8*)(intptr_t)v5687;
	i8 v5689 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5689 = v5688;

	i8 v5690 = (i8)(intptr_t)(ws+3504);
	i8 v5691 = *(i8*)(intptr_t)v5690;
	i8 v5692 = (i8)+0;
	if (v5691==v5692) goto c01_0560; else goto c01_055f;

c01_055f:;

	i8 v5693 = (i8)(intptr_t)(ws+3496);
	i8 v5694 = *(i8*)(intptr_t)v5693;
	*(i8*)(intptr_t)(ws+3536) = v5694;
	i8 v5695 = (i8)(intptr_t)(ws+3504);
	i8 v5696 = *(i8*)(intptr_t)v5695;
	*(i8*)(intptr_t)(ws+3544) = v5696;
	i8 v5697 = (i8)(intptr_t)(f219_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5697)();

	i8 v5698 = *(i8*)(intptr_t)(ws+3552);
	i8 v5699 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5699 = v5698;

	i8 v5700 = (i8)(intptr_t)(ws+3528);
	i8 v5701 = *(i8*)(intptr_t)v5700;
	i8 v5702 = (i8)+0;
	if (v5701==v5702) goto c01_0565; else goto c01_0564;

c01_0564:;

	i8 v5703 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5703)();

	i8 v5704 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+3744) = v5704;
	i8 v5705 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5705)();

	i8 v5706 = (i8)(intptr_t)(ws+3504);
	i8 v5707 = *(i8*)(intptr_t)v5706;
	*(i8*)(intptr_t)(ws+3744) = v5707;
	i8 v5708 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5708)();

	i8 v5709 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+3744) = v5709;
	i8 v5710 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5710)();

	i8 v5711 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5711)();

c01_0565:;

c01_0561:;

	i8 v5712 = (i8)(intptr_t)(ws+3504);
	i8 v5713 = *(i8*)(intptr_t)v5712;
	i8 v5714 = (i8)(intptr_t)(ws+3512);
	i8 v5715 = *(i8*)(intptr_t)v5714;
	i8 v5716 = (0U+v5715)+(i8)(+8);
	*(i8*)(intptr_t)v5716 = v5713;

	i8 v5717 = (i8)(intptr_t)(ws+3496);
	i8 v5718 = *(i8*)(intptr_t)v5717;
	*(i8*)(intptr_t)(ws+3576) = v5718;
	i8 v5719 = (i8)(intptr_t)(ws+3512);
	i8 v5720 = *(i8*)(intptr_t)v5719;
	*(i8*)(intptr_t)(ws+3584) = v5720;
	i8 v5721 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v5721)();

c01_0560:;

c01_055c:;

}
	void f222_AddSymbol(void);

// AddAlias workspace at ws+3408 length ws+40
void f223_AddAlias(void) {

	i8 v5722 = (i8)(intptr_t)(ws+3408);
	i8 v5723 = *(i8*)(intptr_t)v5722;
	*(i8*)(intptr_t)(ws+3496) = v5723;
	i8 v5724 = (i8)(intptr_t)(ws+3416);
	i8 v5725 = *(i8*)(intptr_t)v5724;
	*(i8*)(intptr_t)(ws+3504) = v5725;
	i8 v5726 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v5726)();

	i8 v5727 = *(i8*)(intptr_t)(ws+3512);
	i8 v5728 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v5728 = v5727;

	i8 v5729 = (i8)(intptr_t)(ws+3440);
	i8 v5730 = *(i8*)(intptr_t)v5729;
	i8 v5731 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5731 = v5730;

	i1 v5732 = (i1)+39;
	i8 v5733 = (i8)(intptr_t)(ws+3432);
	i8 v5734 = *(i8*)(intptr_t)v5733;
	i8 v5735 = (0U+v5734)+(i8)(+32);
	*(i1*)(intptr_t)v5735 = v5732;

	i8 v5736 = (i8)(intptr_t)(ws+3424);
	i8 v5737 = *(i8*)(intptr_t)v5736;
	i8 v5738 = (i8)(intptr_t)(ws+3432);
	i8 v5739 = *(i8*)(intptr_t)v5738;
	*(i8*)(intptr_t)v5739 = v5737;

}
	void f223_AddAlias(void);

// AddAliasString workspace at ws+3344 length ws+32
void f224_AddAliasString(void) {

	i8 v5740 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v5740;
	i8 v5741 = (i8)(intptr_t)(ws+3344);
	i8 v5742 = *(i8*)(intptr_t)v5741;
	*(i8*)(intptr_t)(ws+3416) = v5742;
	i8 v5743 = (i8)(intptr_t)(ws+3352);
	i8 v5744 = *(i8*)(intptr_t)v5743;
	*(i8*)(intptr_t)(ws+3424) = v5744;
	i8 v5745 = (i8)(intptr_t)(f223_AddAlias);

	((void(*)(void))(intptr_t)v5745)();

	i8 v5746 = *(i8*)(intptr_t)(ws+3432);
	i8 v5747 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5747 = v5746;

	i8 v5748 = (i8)(intptr_t)(ws+3360);
	i8 v5749 = *(i8*)(intptr_t)v5748;
	i8 v5750 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5750 = v5749;

}
	void f75_StartError(void);
const i1 c01_s0101[] = { 0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0102[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x20,0x70,0x61,0x72,0x74,0x69,0x61,0x6c,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckNotPartialType workspace at ws+3544 length ws+8
void f225_CheckNotPartialType(void) {

	i8 v5751 = (i8)(intptr_t)(ws+3544);
	i8 v5752 = *(i8*)(intptr_t)v5751;
	i8 v5753 = (0U+v5752)+(i8)(+52);
	i1 v5754 = *(i1*)(intptr_t)v5753;
	i1 v5755 = (i1)+1;
	if (v5754==v5755) goto c01_0569; else goto c01_056a;

c01_0569:;

	i8 v5756 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5756)();

	i8 v5757 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+3744) = v5757;
	i8 v5758 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5758)();

	i8 v5759 = (i8)(intptr_t)(ws+3544);
	i8 v5760 = *(i8*)(intptr_t)v5759;
	i8 v5761 = (0U+v5760)+(i8)(+32);
	i8 v5762 = *(i8*)(intptr_t)v5761;
	i8 v5763 = (0U+v5762)+(i8)(+8);
	i8 v5764 = *(i8*)(intptr_t)v5763;
	*(i8*)(intptr_t)(ws+3744) = v5764;
	i8 v5765 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5765)();

	i8 v5766 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+3744) = v5766;
	i8 v5767 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5767)();

	i8 v5768 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5768)();

c01_056a:;

c01_0566:;

}
	void f65_AllocNewSymbol(void);
	void f221_AddToNamespace(void);

// AddTypeToNamespace workspace at ws+3536 length ws+40
void f226_AddTypeToNamespace(void) {

	i8 v5769 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5769)();

	i8 v5770 = *(i8*)(intptr_t)(ws+3576);
	i8 v5771 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5771 = v5770;

	i8 v5772 = (i8)(intptr_t)(ws+3560);
	i8 v5773 = *(i8*)(intptr_t)v5772;
	i8 v5774 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v5774 = v5773;

	i1 v5775 = (i1)+30;
	i8 v5776 = (i8)(intptr_t)(ws+3568);
	i8 v5777 = *(i8*)(intptr_t)v5776;
	i8 v5778 = (0U+v5777)+(i8)(+32);
	*(i1*)(intptr_t)v5778 = v5775;

	i8 v5779 = (i8)(intptr_t)(ws+3544);
	i8 v5780 = *(i8*)(intptr_t)v5779;
	i8 v5781 = (i8)(intptr_t)(ws+3568);
	i8 v5782 = *(i8*)(intptr_t)v5781;
	*(i8*)(intptr_t)v5782 = v5780;

	i8 v5783 = (i8)(intptr_t)(ws+3552);
	i8 v5784 = *(i8*)(intptr_t)v5783;
	i8 v5785 = (i8)(intptr_t)(ws+3568);
	i8 v5786 = *(i8*)(intptr_t)v5785;
	i8 v5787 = (0U+v5786)+(i8)(+8);
	*(i8*)(intptr_t)v5787 = v5784;

	i8 v5788 = (i8)(intptr_t)(ws+3568);
	i8 v5789 = *(i8*)(intptr_t)v5788;
	i8 v5790 = (i8)(intptr_t)(ws+3544);
	i8 v5791 = *(i8*)(intptr_t)v5790;
	i8 v5792 = (0U+v5791)+(i8)(+32);
	*(i8*)(intptr_t)v5792 = v5789;

	i8 v5793 = (i8)(intptr_t)(ws+3536);
	i8 v5794 = *(i8*)(intptr_t)v5793;
	*(i8*)(intptr_t)(ws+3576) = v5794;
	i8 v5795 = (i8)(intptr_t)(ws+3568);
	i8 v5796 = *(i8*)(intptr_t)v5795;
	*(i8*)(intptr_t)(ws+3584) = v5796;
	i8 v5797 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v5797)();

}
	void f67_AllocNewType(void);
	void f226_AddTypeToNamespace(void);

// MakeNumberType workspace at ws+3344 length ws+32
void f227_MakeNumberType(void) {

	i8 v5798 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v5798)();

	i8 v5799 = *(i8*)(intptr_t)(ws+3536);
	i8 v5800 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5800 = v5799;

	i8 v5801 = (i8)(intptr_t)(ws+3368);
	i8 v5802 = *(i8*)(intptr_t)v5801;
	i8 v5803 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5803 = v5802;

	i1 v5804 = (i1)+2;
	i8 v5805 = (i8)(intptr_t)(ws+3360);
	i8 v5806 = *(i8*)(intptr_t)v5805;
	i8 v5807 = (0U+v5806)+(i8)(+52);
	*(i1*)(intptr_t)v5807 = v5804;

	i8 v5808 = (i8)(intptr_t)(ws+3344);
	i1 v5809 = *(i1*)(intptr_t)v5808;
	i2 v5810 = v5809;
	i8 v5811 = (i8)(intptr_t)(ws+3360);
	i8 v5812 = *(i8*)(intptr_t)v5811;
	i8 v5813 = (0U+v5812)+(i8)(+48);
	*(i2*)(intptr_t)v5813 = v5810;

	i8 v5814 = (i8)(intptr_t)(ws+3344);
	i1 v5815 = *(i1*)(intptr_t)v5814;
	i2 v5816 = v5815;
	i8 v5817 = (i8)(intptr_t)(ws+3360);
	i8 v5818 = *(i8*)(intptr_t)v5817;
	i8 v5819 = (0U+v5818)+(i8)(+50);
	*(i2*)(intptr_t)v5819 = v5816;

	i8 v5820 = (i8)(intptr_t)(ws+3345);
	i1 v5821 = *(i1*)(intptr_t)v5820;
	i8 v5822 = (i8)(intptr_t)(ws+3360);
	i8 v5823 = *(i8*)(intptr_t)v5822;
	i8 v5824 = (0U+v5823)+(i8)(+53);
	*(i1*)(intptr_t)v5824 = v5821;

	i8 v5825 = (i8)(intptr_t)(ws+3346);
	i1 v5826 = *(i1*)(intptr_t)v5825;
	i8 v5827 = (i8)(intptr_t)(ws+3360);
	i8 v5828 = *(i8*)(intptr_t)v5827;
	*(i1*)(intptr_t)v5828 = v5826;

	i8 v5829 = (i8)(intptr_t)(ws+48);
	i8 v5830 = *(i8*)(intptr_t)v5829;
	i8 v5831 = (0U+v5830)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3536) = v5831;
	i8 v5832 = (i8)(intptr_t)(ws+3360);
	i8 v5833 = *(i8*)(intptr_t)v5832;
	*(i8*)(intptr_t)(ws+3544) = v5833;
	i8 v5834 = (i8)(intptr_t)(ws+3352);
	i8 v5835 = *(i8*)(intptr_t)v5834;
	*(i8*)(intptr_t)(ws+3552) = v5835;
	i8 v5836 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v5836)();

}

// IsTypeOfKind workspace at ws+3584 length ws+10
void f228_IsTypeOfKind(void) {

	i1 v5837 = (i1)+0;
	i8 v5838 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5838 = v5837;

	i8 v5839 = (i8)(intptr_t)(ws+3584);
	i8 v5840 = *(i8*)(intptr_t)v5839;
	i8 v5841 = (i8)+0;
	if (v5840==v5841) goto c01_0571; else goto c01_0572;

c01_0572:;

	i8 v5842 = (i8)(intptr_t)(ws+3584);
	i8 v5843 = *(i8*)(intptr_t)v5842;
	i8 v5844 = (0U+v5843)+(i8)(+52);
	i1 v5845 = *(i1*)(intptr_t)v5844;
	i8 v5846 = (i8)(intptr_t)(ws+3592);
	i1 v5847 = *(i1*)(intptr_t)v5846;
	if (v5845==v5847) goto c01_0570; else goto c01_0571;

c01_0570:;

	i1 v5848 = (i1)+1;
	i8 v5849 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5849 = v5848;

c01_0571:;

c01_056b:;

}
	void f228_IsTypeOfKind(void);

// IsArray workspace at ws+3504 length ws+10
void f229_IsArray(void) {

	i8 v5850 = (i8)(intptr_t)(ws+3504);
	i8 v5851 = *(i8*)(intptr_t)v5850;
	*(i8*)(intptr_t)(ws+3584) = v5851;
	i1 v5852 = (i1)+4;
	*(i1*)(intptr_t)(ws+3592) = v5852;
	i8 v5853 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5853)();

	i1 v5854 = *(i1*)(intptr_t)(ws+3593);
	i8 v5855 = (i8)(intptr_t)(ws+3513);
	*(i1*)(intptr_t)v5855 = v5854;

	i8 v5856 = (i8)(intptr_t)(ws+3513);
	i1 v5857 = *(i1*)(intptr_t)v5856;
	i8 v5858 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v5858 = v5857;

}
	void f228_IsTypeOfKind(void);

// IsPtr workspace at ws+3568 length ws+10
void f69_IsPtr(void) {

	i8 v5859 = (i8)(intptr_t)(ws+3568);
	i8 v5860 = *(i8*)(intptr_t)v5859;
	*(i8*)(intptr_t)(ws+3584) = v5860;
	i1 v5861 = (i1)+3;
	*(i1*)(intptr_t)(ws+3592) = v5861;
	i8 v5862 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5862)();

	i1 v5863 = *(i1*)(intptr_t)(ws+3593);
	i8 v5864 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5864 = v5863;

	i8 v5865 = (i8)(intptr_t)(ws+3577);
	i1 v5866 = *(i1*)(intptr_t)v5865;
	i8 v5867 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5867 = v5866;

}
	void f228_IsTypeOfKind(void);

// IsSubroutine workspace at ws+3568 length ws+10
void f230_IsSubroutine(void) {

	i8 v5868 = (i8)(intptr_t)(ws+3568);
	i8 v5869 = *(i8*)(intptr_t)v5868;
	*(i8*)(intptr_t)(ws+3584) = v5869;
	i1 v5870 = (i1)+6;
	*(i1*)(intptr_t)(ws+3592) = v5870;
	i8 v5871 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5871)();

	i1 v5872 = *(i1*)(intptr_t)(ws+3593);
	i8 v5873 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5873 = v5872;

	i8 v5874 = (i8)(intptr_t)(ws+3577);
	i1 v5875 = *(i1*)(intptr_t)v5874;
	i8 v5876 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5876 = v5875;

}
	void f228_IsTypeOfKind(void);

// IsNum workspace at ws+3568 length ws+10
void f231_IsNum(void) {

	i8 v5877 = (i8)(intptr_t)(ws+3568);
	i8 v5878 = *(i8*)(intptr_t)v5877;
	i8 v5879 = (i8)+0;
	if (v5878==v5879) goto c01_0576; else goto c01_0577;

c01_0576:;

	i1 v5880 = (i1)+1;
	i8 v5881 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5881 = v5880;

	goto c01_0573;

c01_0577:;

	i8 v5882 = (i8)(intptr_t)(ws+3568);
	i8 v5883 = *(i8*)(intptr_t)v5882;
	*(i8*)(intptr_t)(ws+3584) = v5883;
	i1 v5884 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5884;
	i8 v5885 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5885)();

	i1 v5886 = *(i1*)(intptr_t)(ws+3593);
	i8 v5887 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5887 = v5886;

	i8 v5888 = (i8)(intptr_t)(ws+3577);
	i1 v5889 = *(i1*)(intptr_t)v5888;
	i8 v5890 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5890 = v5889;

c01_0573:;

}
	void f228_IsTypeOfKind(void);

// IsSNum workspace at ws+3480 length ws+10
void f232_IsSNum(void) {

	i8 v5891 = (i8)(intptr_t)(ws+3480);
	i8 v5892 = *(i8*)(intptr_t)v5891;
	i8 v5893 = (i8)+0;
	if (v5892==v5893) goto c01_057b; else goto c01_057c;

c01_057b:;

	i1 v5894 = (i1)+1;
	i8 v5895 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5895 = v5894;

	goto c01_0578;

c01_057c:;

	i8 v5896 = (i8)(intptr_t)(ws+3480);
	i8 v5897 = *(i8*)(intptr_t)v5896;
	*(i8*)(intptr_t)(ws+3584) = v5897;
	i1 v5898 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5898;
	i8 v5899 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5899)();

	i1 v5900 = *(i1*)(intptr_t)(ws+3593);
	i8 v5901 = (i8)(intptr_t)(ws+3489);
	*(i1*)(intptr_t)v5901 = v5900;

	i8 v5902 = (i8)(intptr_t)(ws+3489);
	i1 v5903 = *(i1*)(intptr_t)v5902;
	i1 v5904 = (i1)+0;
	if (v5903==v5904) goto c01_0582; else goto c01_0583;

c01_0583:;

	i8 v5905 = (i8)(intptr_t)(ws+3480);
	i8 v5906 = *(i8*)(intptr_t)v5905;
	i1 v5907 = *(i1*)(intptr_t)v5906;
	i1 v5908 = (i1)+0;
	if (v5907==v5908) goto c01_0582; else goto c01_0581;

c01_0581:;

	i1 v5909 = (i1)+1;
	i8 v5910 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5910 = v5909;

	goto c01_0578;

c01_0582:;

	i1 v5911 = (i1)+0;
	i8 v5912 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5912 = v5911;

c01_0578:;

}
	void f69_IsPtr(void);
	void f231_IsNum(void);
	void f230_IsSubroutine(void);

// IsScalar workspace at ws+3552 length ws+12
void f233_IsScalar(void) {

	i8 v5913 = (i8)(intptr_t)(ws+3552);
	i8 v5914 = *(i8*)(intptr_t)v5913;
	*(i8*)(intptr_t)(ws+3568) = v5914;
	i8 v5915 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v5915)();

	i1 v5916 = *(i1*)(intptr_t)(ws+3576);
	i8 v5917 = (i8)(intptr_t)(ws+3561);
	*(i1*)(intptr_t)v5917 = v5916;

	i8 v5918 = (i8)(intptr_t)(ws+3552);
	i8 v5919 = *(i8*)(intptr_t)v5918;
	*(i8*)(intptr_t)(ws+3568) = v5919;
	i8 v5920 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v5920)();

	i1 v5921 = *(i1*)(intptr_t)(ws+3576);
	i8 v5922 = (i8)(intptr_t)(ws+3562);
	*(i1*)(intptr_t)v5922 = v5921;

	i8 v5923 = (i8)(intptr_t)(ws+3552);
	i8 v5924 = *(i8*)(intptr_t)v5923;
	*(i8*)(intptr_t)(ws+3568) = v5924;
	i8 v5925 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v5925)();

	i1 v5926 = *(i1*)(intptr_t)(ws+3576);
	i8 v5927 = (i8)(intptr_t)(ws+3563);
	*(i1*)(intptr_t)v5927 = v5926;

	i8 v5928 = (i8)(intptr_t)(ws+3561);
	i1 v5929 = *(i1*)(intptr_t)v5928;
	i1 v5930 = (i1)+0;
	if (v5929==v5930) goto c01_058e; else goto c01_058b;

c01_058e:;

	i8 v5931 = (i8)(intptr_t)(ws+3562);
	i1 v5932 = *(i1*)(intptr_t)v5931;
	i1 v5933 = (i1)+0;
	if (v5932==v5933) goto c01_058d; else goto c01_058b;

c01_058d:;

	i8 v5934 = (i8)(intptr_t)(ws+3563);
	i1 v5935 = *(i1*)(intptr_t)v5934;
	i1 v5936 = (i1)+0;
	if (v5935==v5936) goto c01_058c; else goto c01_058b;

c01_058b:;

	i1 v5937 = (i1)+1;
	i8 v5938 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5938 = v5937;

	goto c01_0584;

c01_058c:;

	i1 v5939 = (i1)+0;
	i8 v5940 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5940 = v5939;

c01_0584:;

}
	void f228_IsTypeOfKind(void);

// IsRecord workspace at ws+3496 length ws+10
void f234_IsRecord(void) {

	i8 v5941 = (i8)(intptr_t)(ws+3496);
	i8 v5942 = *(i8*)(intptr_t)v5941;
	*(i8*)(intptr_t)(ws+3584) = v5942;
	i1 v5943 = (i1)+5;
	*(i1*)(intptr_t)(ws+3592) = v5943;
	i8 v5944 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5944)();

	i1 v5945 = *(i1*)(intptr_t)(ws+3593);
	i8 v5946 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v5946 = v5945;

	i8 v5947 = (i8)(intptr_t)(ws+3505);
	i1 v5948 = *(i1*)(intptr_t)v5947;
	i8 v5949 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v5949 = v5948;

}
	void f233_IsScalar(void);
	void f135_MidDeref(void);

// MakeLValue workspace at ws+3504 length ws+48
void f235_MakeLValue(void) {

	i1 v5950 = (i1)+0;
	i8 v5951 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5951 = v5950;

	i8 v5952 = (i8)(intptr_t)(ws+3504);
	i8 v5953 = *(i8*)(intptr_t)v5952;
	i8 v5954 = (0U+v5953)+(i8)(+24);
	i8 v5955 = *(i8*)(intptr_t)v5954;
	i8 v5956 = *(i8*)(intptr_t)v5955;
	i8 v5957 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5957 = v5956;

	i8 v5958 = (i8)(intptr_t)(ws+3528);
	i8 v5959 = *(i8*)(intptr_t)v5958;
	*(i8*)(intptr_t)(ws+3552) = v5959;
	i8 v5960 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v5960)();

	i1 v5961 = *(i1*)(intptr_t)(ws+3560);
	i8 v5962 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v5962 = v5961;

	i8 v5963 = (i8)(intptr_t)(ws+3536);
	i1 v5964 = *(i1*)(intptr_t)v5963;
	i1 v5965 = (i1)+0;
	if (v5964==v5965) goto c01_0593; else goto c01_0592;

c01_0592:;

	i8 v5966 = (i8)(intptr_t)(ws+3528);
	i8 v5967 = *(i8*)(intptr_t)v5966;
	i8 v5968 = (0U+v5967)+(i8)(+48);
	i2 v5969 = *(i2*)(intptr_t)v5968;
	i1 v5970 = v5969;
	i8 v5971 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5971 = v5970;

c01_0593:;

c01_058f:;

	i8 v5972 = (i8)(intptr_t)(ws+3520);
	i1 v5973 = *(i1*)(intptr_t)v5972;
	*(i1*)(intptr_t)(ws+3552) = v5973;
	i8 v5974 = (i8)(intptr_t)(ws+3504);
	i8 v5975 = *(i8*)(intptr_t)v5974;
	*(i8*)(intptr_t)(ws+3560) = v5975;
	i8 v5976 = (i8)(intptr_t)(f135_MidDeref);

	((void(*)(void))(intptr_t)v5976)();

	i8 v5977 = *(i8*)(intptr_t)(ws+3568);
	i8 v5978 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v5978 = v5977;

	i8 v5979 = (i8)(intptr_t)(ws+3544);
	i8 v5980 = *(i8*)(intptr_t)v5979;
	i8 v5981 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5981 = v5980;

	i8 v5982 = (i8)(intptr_t)(ws+3528);
	i8 v5983 = *(i8*)(intptr_t)v5982;
	i8 v5984 = (i8)(intptr_t)(ws+3512);
	i8 v5985 = *(i8*)(intptr_t)v5984;
	i8 v5986 = (0U+v5985)+(i8)(+24);
	*(i8*)(intptr_t)v5986 = v5983;

}
const i1 c01_s0103[] = { 0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f64_Discard(void);

// UndoLValue workspace at ws+3440 length ws+17
void f236_UndoLValue(void) {

	i8 v5987 = (i8)(intptr_t)(ws+3440);
	i8 v5988 = *(i8*)(intptr_t)v5987;
	i8 v5989 = (0U+v5988)+(i8)(+48);
	i1 v5990 = *(i1*)(intptr_t)v5989;
	i8 v5991 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v5991 = v5990;

	i8 v5992 = (i8)(intptr_t)(ws+3456);
	i1 v5993 = *(i1*)(intptr_t)v5992;
	i1 v5994 = (i1)+44;
	if (v5993<v5994) goto c01_0599; else goto c01_059b;

c01_059b:;

	i1 v5995 = (i1)+48;
	i8 v5996 = (i8)(intptr_t)(ws+3456);
	i1 v5997 = *(i1*)(intptr_t)v5996;
	if (v5995<v5997) goto c01_0599; else goto c01_059a;

c01_0599:;

	i8 v5998 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+3696) = v5998;
	i8 v5999 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5999)();

c01_059a:;

c01_0594:;

	i8 v6000 = (i8)(intptr_t)(ws+3440);
	i8 v6001 = *(i8*)(intptr_t)v6000;
	i8 v6002 = (0U+v6001)+(i8)(+32);
	i8 v6003 = *(i8*)(intptr_t)v6002;
	i8 v6004 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6004 = v6003;

	i8 v6005 = (i8)+0;
	i8 v6006 = (i8)(intptr_t)(ws+3440);
	i8 v6007 = *(i8*)(intptr_t)v6006;
	i8 v6008 = (0U+v6007)+(i8)(+32);
	*(i8*)(intptr_t)v6008 = v6005;

	i8 v6009 = (i8)(intptr_t)(ws+3440);
	i8 v6010 = *(i8*)(intptr_t)v6009;
	*(i8*)(intptr_t)(ws+3624) = v6010;
	i8 v6011 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6011)();

}

// IsLValue workspace at ws+3496 length ws+10
void f237_IsLValue(void) {

	i1 v6012 = (i1)+0;
	i8 v6013 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6013 = v6012;

	i8 v6014 = (i8)(intptr_t)(ws+3496);
	i8 v6015 = *(i8*)(intptr_t)v6014;
	i8 v6016 = (0U+v6015)+(i8)(+48);
	i1 v6017 = *(i1*)(intptr_t)v6016;
	i8 v6018 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v6018 = v6017;

	i8 v6019 = (i8)(intptr_t)(ws+3505);
	i1 v6020 = *(i1*)(intptr_t)v6019;
	i1 v6021 = (i1)+44;
	if (v6020<v6021) goto c01_05a2; else goto c01_05a3;

c01_05a3:;

	i1 v6022 = (i1)+48;
	i8 v6023 = (i8)(intptr_t)(ws+3505);
	i1 v6024 = *(i1*)(intptr_t)v6023;
	if (v6022<v6024) goto c01_05a2; else goto c01_05a1;

c01_05a1:;

	i1 v6025 = (i1)+1;
	i8 v6026 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6026 = v6025;

c01_05a2:;

c01_059c:;

}
	void f69_IsPtr(void);
const i1 c01_s0104[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x72,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// MaybeUndoLValue workspace at ws+3504 length ws+18
void f238_MaybeUndoLValue(void) {

	i8 v6027 = (i8)(intptr_t)(ws+3504);
	i8 v6028 = *(i8*)(intptr_t)v6027;
	i8 v6029 = (0U+v6028)+(i8)(+48);
	i1 v6030 = *(i1*)(intptr_t)v6029;
	i8 v6031 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v6031 = v6030;

	i8 v6032 = (i8)(intptr_t)(ws+3520);
	i1 v6033 = *(i1*)(intptr_t)v6032;
	i1 v6034 = (i1)+44;
	if (v6033<v6034) goto c01_05aa; else goto c01_05ab;

c01_05ab:;

	i1 v6035 = (i1)+48;
	i8 v6036 = (i8)(intptr_t)(ws+3520);
	i1 v6037 = *(i1*)(intptr_t)v6036;
	if (v6035<v6037) goto c01_05aa; else goto c01_05a9;

c01_05a9:;

	i8 v6038 = (i8)(intptr_t)(ws+3504);
	i8 v6039 = *(i8*)(intptr_t)v6038;
	i8 v6040 = (0U+v6039)+(i8)(+32);
	i8 v6041 = *(i8*)(intptr_t)v6040;
	i8 v6042 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6042 = v6041;

	i8 v6043 = (i8)+0;
	i8 v6044 = (i8)(intptr_t)(ws+3504);
	i8 v6045 = *(i8*)(intptr_t)v6044;
	i8 v6046 = (0U+v6045)+(i8)(+32);
	*(i8*)(intptr_t)v6046 = v6043;

	goto c01_05a4;

c01_05aa:;

	i8 v6047 = (i8)(intptr_t)(ws+3504);
	i8 v6048 = *(i8*)(intptr_t)v6047;
	i8 v6049 = (0U+v6048)+(i8)(+24);
	i8 v6050 = *(i8*)(intptr_t)v6049;
	*(i8*)(intptr_t)(ws+3568) = v6050;
	i8 v6051 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v6051)();

	i1 v6052 = *(i1*)(intptr_t)(ws+3576);
	i8 v6053 = (i8)(intptr_t)(ws+3521);
	*(i1*)(intptr_t)v6053 = v6052;

	i8 v6054 = (i8)(intptr_t)(ws+3521);
	i1 v6055 = *(i1*)(intptr_t)v6054;
	i1 v6056 = (i1)+0;
	if (v6055==v6056) goto c01_05af; else goto c01_05ae;

c01_05ae:;

	i8 v6057 = (i8)(intptr_t)(ws+3504);
	i8 v6058 = *(i8*)(intptr_t)v6057;
	i8 v6059 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6059 = v6058;

	goto c01_05a4;

c01_05af:;

	i8 v6060 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+3696) = v6060;
	i8 v6061 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6061)();

c01_05a4:;

}

// AllocLabel workspace at ws+3480 length ws+2
void f239_AllocLabel(void) {

	i8 v6062 = (i8)(intptr_t)(ws+56);
	i2 v6063 = *(i2*)(intptr_t)v6062;
	i8 v6064 = (i8)(intptr_t)(ws+3480);
	*(i2*)(intptr_t)v6064 = v6063;

	i8 v6065 = (i8)(intptr_t)(ws+56);
	i2 v6066 = *(i2*)(intptr_t)v6065;
	i2 v6067 = (0U+v6066)+(i2)(+1);
	i8 v6068 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v6068 = v6067;

}

// AllocSubrId workspace at ws+3424 length ws+2
void f240_AllocSubrId(void) {

	i8 v6069 = (i8)(intptr_t)(ws+58);
	i2 v6070 = *(i2*)(intptr_t)v6069;
	i8 v6071 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v6071 = v6070;

	i8 v6072 = (i8)(intptr_t)(ws+58);
	i2 v6073 = *(i2*)(intptr_t)v6072;
	i2 v6074 = (0U+v6073)+(i2)(+1);
	i8 v6075 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v6075 = v6074;

}

// MidWriter workspace at ws+3568 length ws+8
void f241_MidWriter(void) {

}

// ArchAlignUp workspace at ws+3568 length ws+8
void f242_ArchAlignUp(void) {

	i8 v6076 = (i8)(intptr_t)(ws+3570);
	i1 v6077 = *(i1*)(intptr_t)v6076;
	i1 v6078 = (0U+v6077)+(i1)(-1);
	i2 v6079 = v6078;
	i8 v6080 = (i8)(intptr_t)(ws+3574);
	*(i2*)(intptr_t)v6080 = v6079;

	i8 v6081 = (i8)(intptr_t)(ws+3568);
	i2 v6082 = *(i2*)(intptr_t)v6081;
	i8 v6083 = (i8)(intptr_t)(ws+3574);
	i2 v6084 = *(i2*)(intptr_t)v6083;
	i2 v6085 = (0U+v6082)+v6084;
	i8 v6086 = (i8)(intptr_t)(ws+3574);
	i2 v6087 = *(i2*)(intptr_t)v6086;
	i2 v6088 = ~v6087;
	i2 v6089 = (0U+v6085)&v6088;
	i8 v6090 = (i8)(intptr_t)(ws+3572);
	*(i2*)(intptr_t)v6090 = v6089;

}
const i1 c01_s0105[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f227_MakeNumberType(void);
const i1 c01_s0106[] = { 0x69,0x6e,0x74,0x36,0x34,0 };
	void f227_MakeNumberType(void);
const i1 c01_s0107[] = { 0x75,0x69,0x6e,0x74,0x33,0x32,0 };
	void f227_MakeNumberType(void);
const i1 c01_s0108[] = { 0x69,0x6e,0x74,0x33,0x32,0 };
	void f227_MakeNumberType(void);
const i1 c01_s0109[] = { 0x75,0x69,0x6e,0x74,0x31,0x36,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010a[] = { 0x69,0x6e,0x74,0x31,0x36,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010b[] = { 0x75,0x69,0x6e,0x74,0x38,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010c[] = { 0x69,0x6e,0x74,0x38,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010d[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f220_LookupSymbol(void);
const i1 c01_s010e[] = { 0x69,0x6e,0x74,0x70,0x74,0x72,0 };
	void f224_AddAliasString(void);

// ArchInitTypes workspace at ws+3272 length ws+72
void f243_ArchInitTypes(void) {

	i1 v6091 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v6091;
	i1 v6092 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v6092;
	i1 v6093 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6093;
	i8 v6094 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+3352) = v6094;
	i8 v6095 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6095)();

	i8 v6096 = *(i8*)(intptr_t)(ws+3360);
	i8 v6097 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v6097 = v6096;

	i8 v6098 = (i8)(intptr_t)(ws+3272);
	i8 v6099 = *(i8*)(intptr_t)v6098;
	i8 v6100 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v6100 = v6099;

	i1 v6101 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v6101;
	i1 v6102 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v6102;
	i1 v6103 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6103;
	i8 v6104 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+3352) = v6104;
	i8 v6105 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6105)();

	i8 v6106 = *(i8*)(intptr_t)(ws+3360);
	i8 v6107 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v6107 = v6106;

	i8 v6108 = (i8)(intptr_t)(ws+3280);
	i8 v6109 = *(i8*)(intptr_t)v6108;
	i8 v6110 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v6110 = v6109;

	i1 v6111 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v6111;
	i1 v6112 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v6112;
	i1 v6113 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6113;
	i8 v6114 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+3352) = v6114;
	i8 v6115 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6115)();

	i8 v6116 = *(i8*)(intptr_t)(ws+3360);
	i8 v6117 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v6117 = v6116;

	i8 v6118 = (i8)(intptr_t)(ws+3288);
	i8 v6119 = *(i8*)(intptr_t)v6118;
	i8 v6120 = (i8)(intptr_t)(ws+1488);
	*(i8*)(intptr_t)v6120 = v6119;

	i1 v6121 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v6121;
	i1 v6122 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v6122;
	i1 v6123 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6123;
	i8 v6124 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+3352) = v6124;
	i8 v6125 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6125)();

	i8 v6126 = *(i8*)(intptr_t)(ws+3360);
	i8 v6127 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v6127 = v6126;

	i8 v6128 = (i8)(intptr_t)(ws+3296);
	i8 v6129 = *(i8*)(intptr_t)v6128;
	i8 v6130 = (i8)(intptr_t)(ws+1496);
	*(i8*)(intptr_t)v6130 = v6129;

	i1 v6131 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v6131;
	i1 v6132 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v6132;
	i1 v6133 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6133;
	i8 v6134 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+3352) = v6134;
	i8 v6135 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6135)();

	i8 v6136 = *(i8*)(intptr_t)(ws+3360);
	i8 v6137 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v6137 = v6136;

	i8 v6138 = (i8)(intptr_t)(ws+3304);
	i8 v6139 = *(i8*)(intptr_t)v6138;
	i8 v6140 = (i8)(intptr_t)(ws+1504);
	*(i8*)(intptr_t)v6140 = v6139;

	i1 v6141 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v6141;
	i1 v6142 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v6142;
	i1 v6143 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6143;
	i8 v6144 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+3352) = v6144;
	i8 v6145 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6145)();

	i8 v6146 = *(i8*)(intptr_t)(ws+3360);
	i8 v6147 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v6147 = v6146;

	i8 v6148 = (i8)(intptr_t)(ws+3312);
	i8 v6149 = *(i8*)(intptr_t)v6148;
	i8 v6150 = (i8)(intptr_t)(ws+1512);
	*(i8*)(intptr_t)v6150 = v6149;

	i1 v6151 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v6151;
	i1 v6152 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v6152;
	i1 v6153 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6153;
	i8 v6154 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+3352) = v6154;
	i8 v6155 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6155)();

	i8 v6156 = *(i8*)(intptr_t)(ws+3360);
	i8 v6157 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v6157 = v6156;

	i8 v6158 = (i8)(intptr_t)(ws+3320);
	i8 v6159 = *(i8*)(intptr_t)v6158;
	i8 v6160 = (i8)(intptr_t)(ws+1520);
	*(i8*)(intptr_t)v6160 = v6159;

	i1 v6161 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v6161;
	i1 v6162 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v6162;
	i1 v6163 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6163;
	i8 v6164 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+3352) = v6164;
	i8 v6165 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6165)();

	i8 v6166 = *(i8*)(intptr_t)(ws+3360);
	i8 v6167 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v6167 = v6166;

	i8 v6168 = (i8)(intptr_t)(ws+3328);
	i8 v6169 = *(i8*)(intptr_t)v6168;
	i8 v6170 = (i8)(intptr_t)(ws+1528);
	*(i8*)(intptr_t)v6170 = v6169;

	i8 v6171 = (i8)(intptr_t)(ws+1472);
	i8 v6172 = *(i8*)(intptr_t)v6171;
	i8 v6173 = (i8)(intptr_t)(ws+1536);
	*(i8*)(intptr_t)v6173 = v6172;

	i8 v6174 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v6174;
	i8 v6175 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+3504) = v6175;
	i8 v6176 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v6176)();

	i8 v6177 = *(i8*)(intptr_t)(ws+3512);
	i8 v6178 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v6178 = v6177;

	i8 v6179 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+3344) = v6179;
	i8 v6180 = (i8)(intptr_t)(ws+3336);
	i8 v6181 = *(i8*)(intptr_t)v6180;
	*(i8*)(intptr_t)(ws+3352) = v6181;
	i8 v6182 = (i8)(intptr_t)(f224_AddAliasString);

	((void(*)(void))(intptr_t)v6182)();

}

// ArchGuessIntType workspace at ws+3456 length ws+16
void f244_ArchGuessIntType(void) {

	i8 v6183 = (i8)(intptr_t)(ws+3456);
	i4 v6184 = *(i4*)(intptr_t)v6183;
	i4 v6185 = (i4)+0;
	if ((s4)v6184<(s4)v6185) goto c01_05b6; else goto c01_05b7;

c01_05b7:;

	i4 v6186 = (i4)+255;
	i8 v6187 = (i8)(intptr_t)(ws+3460);
	i4 v6188 = *(i4*)(intptr_t)v6187;
	if ((s4)v6186<(s4)v6188) goto c01_05b6; else goto c01_05b5;

c01_05b5:;

	i8 v6189 = (i8)(intptr_t)(ws+1520);
	i8 v6190 = *(i8*)(intptr_t)v6189;
	i8 v6191 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6191 = v6190;

	goto c01_05b0;

c01_05b6:;

	i8 v6192 = (i8)(intptr_t)(ws+3456);
	i4 v6193 = *(i4*)(intptr_t)v6192;
	i4 v6194 = (i4)-128;
	if ((s4)v6193<(s4)v6194) goto c01_05bd; else goto c01_05be;

c01_05be:;

	i4 v6195 = (i4)+127;
	i8 v6196 = (i8)(intptr_t)(ws+3460);
	i4 v6197 = *(i4*)(intptr_t)v6196;
	if ((s4)v6195<(s4)v6197) goto c01_05bd; else goto c01_05bc;

c01_05bc:;

	i8 v6198 = (i8)(intptr_t)(ws+1528);
	i8 v6199 = *(i8*)(intptr_t)v6198;
	i8 v6200 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6200 = v6199;

	goto c01_05b0;

c01_05bd:;

	i8 v6201 = (i8)(intptr_t)(ws+3456);
	i4 v6202 = *(i4*)(intptr_t)v6201;
	i4 v6203 = (i4)+0;
	if ((s4)v6202<(s4)v6203) goto c01_05c4; else goto c01_05c5;

c01_05c5:;

	i4 v6204 = (i4)+65535;
	i8 v6205 = (i8)(intptr_t)(ws+3460);
	i4 v6206 = *(i4*)(intptr_t)v6205;
	if ((s4)v6204<(s4)v6206) goto c01_05c4; else goto c01_05c3;

c01_05c3:;

	i8 v6207 = (i8)(intptr_t)(ws+1504);
	i8 v6208 = *(i8*)(intptr_t)v6207;
	i8 v6209 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6209 = v6208;

	goto c01_05b0;

c01_05c4:;

	i8 v6210 = (i8)(intptr_t)(ws+3456);
	i4 v6211 = *(i4*)(intptr_t)v6210;
	i4 v6212 = (i4)-32768;
	if ((s4)v6211<(s4)v6212) goto c01_05cb; else goto c01_05cc;

c01_05cc:;

	i4 v6213 = (i4)+32767;
	i8 v6214 = (i8)(intptr_t)(ws+3460);
	i4 v6215 = *(i4*)(intptr_t)v6214;
	if ((s4)v6213<(s4)v6215) goto c01_05cb; else goto c01_05ca;

c01_05ca:;

	i8 v6216 = (i8)(intptr_t)(ws+1512);
	i8 v6217 = *(i8*)(intptr_t)v6216;
	i8 v6218 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6218 = v6217;

	goto c01_05b0;

c01_05cb:;

	i8 v6219 = (i8)(intptr_t)(ws+3456);
	i4 v6220 = *(i4*)(intptr_t)v6219;
	i4 v6221 = (i4)+0;
	if ((s4)v6220<(s4)v6221) goto c01_05d0; else goto c01_05cf;

c01_05cf:;

	i8 v6222 = (i8)(intptr_t)(ws+1488);
	i8 v6223 = *(i8*)(intptr_t)v6222;
	i8 v6224 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6224 = v6223;

	goto c01_05b0;

c01_05d0:;

	i8 v6225 = (i8)(intptr_t)(ws+1496);
	i8 v6226 = *(i8*)(intptr_t)v6225;
	i8 v6227 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6227 = v6226;

c01_05b0:;

}
	void f242_ArchAlignUp(void);

// ArchInitVariable workspace at ws+3544 length ws+20
void f245_ArchInitVariable(void) {

	i8 v6228 = (i8)(intptr_t)(ws+3544);
	i8 v6229 = *(i8*)(intptr_t)v6228;
	i8 v6230 = *(i8*)(intptr_t)v6229;
	i8 v6231 = (0U+v6230)+(i8)(+8);
	i8 v6232 = *(i8*)(intptr_t)v6231;
	i8 v6233 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6233 = v6232;

	i8 v6234 = (i8)(intptr_t)(ws+3552);
	i8 v6235 = *(i8*)(intptr_t)v6234;
	i8 v6236 = (0U+v6235)+(i8)(+58);
	i2 v6237 = *(i2*)(intptr_t)v6236;
	i8 v6238 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6238 = v6237;

	i8 v6239 = (i8)(intptr_t)(ws+3560);
	i2 v6240 = *(i2*)(intptr_t)v6239;
	*(i2*)(intptr_t)(ws+3568) = v6240;
	i8 v6241 = (i8)(intptr_t)(ws+3544);
	i8 v6242 = *(i8*)(intptr_t)v6241;
	i8 v6243 = *(i8*)(intptr_t)v6242;
	i8 v6244 = *(i8*)(intptr_t)v6243;
	i8 v6245 = (0U+v6244)+(i8)(+53);
	i1 v6246 = *(i1*)(intptr_t)v6245;
	*(i1*)(intptr_t)(ws+3570) = v6246;
	i8 v6247 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v6247)();

	i2 v6248 = *(i2*)(intptr_t)(ws+3572);
	i8 v6249 = (i8)(intptr_t)(ws+3562);
	*(i2*)(intptr_t)v6249 = v6248;

	i8 v6250 = (i8)(intptr_t)(ws+3562);
	i2 v6251 = *(i2*)(intptr_t)v6250;
	i8 v6252 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6252 = v6251;

	i8 v6253 = (i8)(intptr_t)(ws+3560);
	i2 v6254 = *(i2*)(intptr_t)v6253;
	i8 v6255 = (i8)(intptr_t)(ws+3544);
	i8 v6256 = *(i8*)(intptr_t)v6255;
	i8 v6257 = *(i8*)(intptr_t)v6256;
	i8 v6258 = (0U+v6257)+(i8)(+24);
	*(i2*)(intptr_t)v6258 = v6254;

	i8 v6259 = (i8)(intptr_t)(ws+3560);
	i2 v6260 = *(i2*)(intptr_t)v6259;
	i8 v6261 = (i8)(intptr_t)(ws+3544);
	i8 v6262 = *(i8*)(intptr_t)v6261;
	i8 v6263 = *(i8*)(intptr_t)v6262;
	i8 v6264 = *(i8*)(intptr_t)v6263;
	i8 v6265 = (0U+v6264)+(i8)(+48);
	i2 v6266 = *(i2*)(intptr_t)v6265;
	i2 v6267 = (0U+v6260)+v6266;
	i8 v6268 = (i8)(intptr_t)(ws+3552);
	i8 v6269 = *(i8*)(intptr_t)v6268;
	i8 v6270 = (0U+v6269)+(i8)(+58);
	*(i2*)(intptr_t)v6270 = v6267;

}
	void f242_ArchAlignUp(void);

// ArchInitMember workspace at ws+3400 length ws+20
void f246_ArchInitMember(void) {

	i8 v6271 = (i8)(intptr_t)(ws+3416);
	i2 v6272 = *(i2*)(intptr_t)v6271;
	*(i2*)(intptr_t)(ws+3568) = v6272;
	i8 v6273 = (i8)(intptr_t)(ws+3408);
	i8 v6274 = *(i8*)(intptr_t)v6273;
	i8 v6275 = *(i8*)(intptr_t)v6274;
	i8 v6276 = *(i8*)(intptr_t)v6275;
	i8 v6277 = (0U+v6276)+(i8)(+53);
	i1 v6278 = *(i1*)(intptr_t)v6277;
	*(i1*)(intptr_t)(ws+3570) = v6278;
	i8 v6279 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v6279)();

	i2 v6280 = *(i2*)(intptr_t)(ws+3572);
	i8 v6281 = (i8)(intptr_t)(ws+3418);
	*(i2*)(intptr_t)v6281 = v6280;

	i8 v6282 = (i8)(intptr_t)(ws+3418);
	i2 v6283 = *(i2*)(intptr_t)v6282;
	i8 v6284 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6284 = v6283;

	i8 v6285 = (i8)(intptr_t)(ws+3416);
	i2 v6286 = *(i2*)(intptr_t)v6285;
	i8 v6287 = (i8)(intptr_t)(ws+3408);
	i8 v6288 = *(i8*)(intptr_t)v6287;
	i8 v6289 = *(i8*)(intptr_t)v6288;
	i8 v6290 = (0U+v6289)+(i8)(+24);
	*(i2*)(intptr_t)v6290 = v6286;

	i8 v6291 = (i8)(intptr_t)(ws+3416);
	i2 v6292 = *(i2*)(intptr_t)v6291;
	i8 v6293 = (i8)(intptr_t)(ws+3408);
	i8 v6294 = *(i8*)(intptr_t)v6293;
	i8 v6295 = *(i8*)(intptr_t)v6294;
	i8 v6296 = *(i8*)(intptr_t)v6295;
	i8 v6297 = (0U+v6296)+(i8)(+48);
	i2 v6298 = *(i2*)(intptr_t)v6297;
	i2 v6299 = (0U+v6292)+v6298;
	i8 v6300 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6300 = v6299;

	i8 v6301 = (i8)(intptr_t)(ws+3400);
	i8 v6302 = *(i8*)(intptr_t)v6301;
	i8 v6303 = (0U+v6302)+(i8)(+48);
	i2 v6304 = *(i2*)(intptr_t)v6303;
	i8 v6305 = (i8)(intptr_t)(ws+3416);
	i2 v6306 = *(i2*)(intptr_t)v6305;
	if (v6304<v6306) goto c01_05d4; else goto c01_05d5;

c01_05d4:;

	i8 v6307 = (i8)(intptr_t)(ws+3416);
	i2 v6308 = *(i2*)(intptr_t)v6307;
	i8 v6309 = (i8)(intptr_t)(ws+3400);
	i8 v6310 = *(i8*)(intptr_t)v6309;
	i8 v6311 = (0U+v6310)+(i8)(+48);
	*(i2*)(intptr_t)v6311 = v6308;

c01_05d5:;

c01_05d1:;

}

// WriteMid1 workspace at ws+3576 length ws+0
void f247_WriteMid1(void) {

}
	void f179_E_b32(void);

// WriteMid2 workspace at ws+3576 length ws+0
void f248_WriteMid2(void) {

	i8 v6312 = (i8)(intptr_t)(ws+3568);
	i8 v6313 = *(i8*)(intptr_t)v6312;
	i4 v6314 = *(i4*)(intptr_t)v6313;
	*(i4*)(intptr_t)(ws+3576) = v6314;
	i8 v6315 = (i8)(intptr_t)(f179_E_b32);

	((void(*)(void))(intptr_t)v6315)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);
	void f177_E_b8(void);

// WriteMid3 workspace at ws+3576 length ws+0
void f249_WriteMid3(void) {

	i8 v6316 = (i8)(intptr_t)(ws+3568);
	i8 v6317 = *(i8*)(intptr_t)v6316;
	i8 v6318 = *(i8*)(intptr_t)v6317;
	i8 v6319 = (0U+v6318)+(i8)(+56);
	i2 v6320 = *(i2*)(intptr_t)v6319;
	*(i2*)(intptr_t)(ws+3584) = v6320;
	i8 v6321 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6321)();

	i8 v6322 = (i8)(intptr_t)(ws+3568);
	i8 v6323 = *(i8*)(intptr_t)v6322;
	i8 v6324 = (0U+v6323)+(i8)(+8);
	i8 v6325 = *(i8*)(intptr_t)v6324;
	i8 v6326 = *(i8*)(intptr_t)v6325;
	i8 v6327 = (0U+v6326)+(i8)(+8);
	i8 v6328 = *(i8*)(intptr_t)v6327;
	i8 v6329 = (0U+v6328)+(i8)(+56);
	i2 v6330 = *(i2*)(intptr_t)v6329;
	*(i2*)(intptr_t)(ws+3584) = v6330;
	i8 v6331 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6331)();

	i8 v6332 = (i8)(intptr_t)(ws+3568);
	i8 v6333 = *(i8*)(intptr_t)v6332;
	i8 v6334 = (0U+v6333)+(i8)(+8);
	i8 v6335 = *(i8*)(intptr_t)v6334;
	i8 v6336 = *(i8*)(intptr_t)v6335;
	i8 v6337 = (0U+v6336)+(i8)(+26);
	i1 v6338 = *(i1*)(intptr_t)v6337;
	*(i1*)(intptr_t)(ws+3608) = v6338;
	i8 v6339 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6339)();

	i8 v6340 = (i8)(intptr_t)(ws+3568);
	i8 v6341 = *(i8*)(intptr_t)v6340;
	i8 v6342 = (0U+v6341)+(i8)(+8);
	i8 v6343 = *(i8*)(intptr_t)v6342;
	i8 v6344 = *(i8*)(intptr_t)v6343;
	i8 v6345 = (0U+v6344)+(i8)(+24);
	i2 v6346 = *(i2*)(intptr_t)v6345;
	*(i2*)(intptr_t)(ws+3576) = v6346;
	i8 v6347 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6347)();

	i8 v6348 = (i8)(intptr_t)(ws+3568);
	i8 v6349 = *(i8*)(intptr_t)v6348;
	i8 v6350 = (0U+v6349)+(i8)(+8);
	i8 v6351 = *(i8*)(intptr_t)v6350;
	i8 v6352 = *(i8*)(intptr_t)v6351;
	i8 v6353 = *(i8*)(intptr_t)v6352;
	i8 v6354 = (0U+v6353)+(i8)(+48);
	i2 v6355 = *(i2*)(intptr_t)v6354;
	i1 v6356 = v6355;
	*(i1*)(intptr_t)(ws+3608) = v6356;
	i8 v6357 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6357)();

	i8 v6358 = (i8)(intptr_t)(ws+3568);
	i8 v6359 = *(i8*)(intptr_t)v6358;
	i8 v6360 = (0U+v6359)+(i8)(+16);
	i1 v6361 = *(i1*)(intptr_t)v6360;
	*(i1*)(intptr_t)(ws+3608) = v6361;
	i8 v6362 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6362)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f177_E_b8(void);

// WriteMid4 workspace at ws+3576 length ws+0
void f250_WriteMid4(void) {

	i8 v6363 = (i8)(intptr_t)(ws+3568);
	i8 v6364 = *(i8*)(intptr_t)v6363;
	i2 v6365 = *(i2*)(intptr_t)v6364;
	*(i2*)(intptr_t)(ws+3584) = v6365;
	i8 v6366 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6366)();

	i8 v6367 = (i8)(intptr_t)(ws+3568);
	i8 v6368 = *(i8*)(intptr_t)v6367;
	i8 v6369 = (0U+v6368)+(i8)(+2);
	i2 v6370 = *(i2*)(intptr_t)v6369;
	*(i2*)(intptr_t)(ws+3584) = v6370;
	i8 v6371 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6371)();

	i8 v6372 = (i8)(intptr_t)(ws+3568);
	i8 v6373 = *(i8*)(intptr_t)v6372;
	i8 v6374 = (0U+v6373)+(i8)(+4);
	i2 v6375 = *(i2*)(intptr_t)v6374;
	*(i2*)(intptr_t)(ws+3584) = v6375;
	i8 v6376 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6376)();

	i8 v6377 = (i8)(intptr_t)(ws+3568);
	i8 v6378 = *(i8*)(intptr_t)v6377;
	i8 v6379 = (0U+v6378)+(i8)(+6);
	i1 v6380 = *(i1*)(intptr_t)v6379;
	*(i1*)(intptr_t)(ws+3608) = v6380;
	i8 v6381 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6381)();

}
	void f177_E_b8(void);

// WriteMid5 workspace at ws+3576 length ws+0
void f251_WriteMid5(void) {

	i8 v6382 = (i8)(intptr_t)(ws+3568);
	i8 v6383 = *(i8*)(intptr_t)v6382;
	i1 v6384 = *(i1*)(intptr_t)v6383;
	*(i1*)(intptr_t)(ws+3608) = v6384;
	i8 v6385 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6385)();

}
	void f179_E_b32(void);
	void f178_E_b16(void);

// WriteMid6 workspace at ws+3576 length ws+0
void f252_WriteMid6(void) {

	i8 v6386 = (i8)(intptr_t)(ws+3568);
	i8 v6387 = *(i8*)(intptr_t)v6386;
	i4 v6388 = *(i4*)(intptr_t)v6387;
	*(i4*)(intptr_t)(ws+3576) = v6388;
	i8 v6389 = (i8)(intptr_t)(f179_E_b32);

	((void(*)(void))(intptr_t)v6389)();

	i8 v6390 = (i8)(intptr_t)(ws+3568);
	i8 v6391 = *(i8*)(intptr_t)v6390;
	i8 v6392 = (0U+v6391)+(i8)(+4);
	i2 v6393 = *(i2*)(intptr_t)v6392;
	*(i2*)(intptr_t)(ws+3584) = v6393;
	i8 v6394 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6394)();

}
	void f178_E_b16(void);

// WriteMid7 workspace at ws+3576 length ws+0
void f253_WriteMid7(void) {

	i8 v6395 = (i8)(intptr_t)(ws+3568);
	i8 v6396 = *(i8*)(intptr_t)v6395;
	i2 v6397 = *(i2*)(intptr_t)v6396;
	*(i2*)(intptr_t)(ws+3584) = v6397;
	i8 v6398 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6398)();

}
	void f188_E_countedstring(void);

// WriteMid8 workspace at ws+3576 length ws+0
void f254_WriteMid8(void) {

	i8 v6399 = (i8)(intptr_t)(ws+3568);
	i8 v6400 = *(i8*)(intptr_t)v6399;
	i8 v6401 = *(i8*)(intptr_t)v6400;
	*(i8*)(intptr_t)(ws+3576) = v6401;
	i8 v6402 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v6402)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);

// WriteMid9 workspace at ws+3576 length ws+0
void f255_WriteMid9(void) {

	i8 v6403 = (i8)(intptr_t)(ws+3568);
	i8 v6404 = *(i8*)(intptr_t)v6403;
	i8 v6405 = *(i8*)(intptr_t)v6404;
	i8 v6406 = *(i8*)(intptr_t)v6405;
	i8 v6407 = (0U+v6406)+(i8)(+8);
	i8 v6408 = *(i8*)(intptr_t)v6407;
	i8 v6409 = (0U+v6408)+(i8)(+56);
	i2 v6410 = *(i2*)(intptr_t)v6409;
	*(i2*)(intptr_t)(ws+3584) = v6410;
	i8 v6411 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6411)();

	i8 v6412 = (i8)(intptr_t)(ws+3568);
	i8 v6413 = *(i8*)(intptr_t)v6412;
	i8 v6414 = *(i8*)(intptr_t)v6413;
	i8 v6415 = *(i8*)(intptr_t)v6414;
	i8 v6416 = (0U+v6415)+(i8)(+26);
	i1 v6417 = *(i1*)(intptr_t)v6416;
	*(i1*)(intptr_t)(ws+3608) = v6417;
	i8 v6418 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6418)();

	i8 v6419 = (i8)(intptr_t)(ws+3568);
	i8 v6420 = *(i8*)(intptr_t)v6419;
	i8 v6421 = *(i8*)(intptr_t)v6420;
	i8 v6422 = *(i8*)(intptr_t)v6421;
	i8 v6423 = (0U+v6422)+(i8)(+24);
	i2 v6424 = *(i2*)(intptr_t)v6423;
	*(i2*)(intptr_t)(ws+3576) = v6424;
	i8 v6425 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6425)();

	i8 v6426 = (i8)(intptr_t)(ws+3568);
	i8 v6427 = *(i8*)(intptr_t)v6426;
	i8 v6428 = *(i8*)(intptr_t)v6427;
	i8 v6429 = *(i8*)(intptr_t)v6428;
	i8 v6430 = *(i8*)(intptr_t)v6429;
	i8 v6431 = (0U+v6430)+(i8)(+48);
	i2 v6432 = *(i2*)(intptr_t)v6431;
	i1 v6433 = v6432;
	*(i1*)(intptr_t)(ws+3608) = v6433;
	i8 v6434 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6434)();

}
	void f178_E_b16(void);

// WriteMid10 workspace at ws+3576 length ws+0
void f256_WriteMid10(void) {

	i8 v6435 = (i8)(intptr_t)(ws+3568);
	i8 v6436 = *(i8*)(intptr_t)v6435;
	i8 v6437 = *(i8*)(intptr_t)v6436;
	i8 v6438 = (0U+v6437)+(i8)(+56);
	i2 v6439 = *(i2*)(intptr_t)v6438;
	*(i2*)(intptr_t)(ws+3584) = v6439;
	i8 v6440 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6440)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);

// WriteMid11 workspace at ws+3576 length ws+0
void f257_WriteMid11(void) {

	i8 v6441 = (i8)(intptr_t)(ws+3568);
	i8 v6442 = *(i8*)(intptr_t)v6441;
	i8 v6443 = *(i8*)(intptr_t)v6442;
	i8 v6444 = *(i8*)(intptr_t)v6443;
	i8 v6445 = (0U+v6444)+(i8)(+8);
	i8 v6446 = *(i8*)(intptr_t)v6445;
	i8 v6447 = (0U+v6446)+(i8)(+56);
	i2 v6448 = *(i2*)(intptr_t)v6447;
	*(i2*)(intptr_t)(ws+3584) = v6448;
	i8 v6449 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6449)();

	i8 v6450 = (i8)(intptr_t)(ws+3568);
	i8 v6451 = *(i8*)(intptr_t)v6450;
	i8 v6452 = *(i8*)(intptr_t)v6451;
	i8 v6453 = *(i8*)(intptr_t)v6452;
	i8 v6454 = (0U+v6453)+(i8)(+26);
	i1 v6455 = *(i1*)(intptr_t)v6454;
	*(i1*)(intptr_t)(ws+3608) = v6455;
	i8 v6456 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6456)();

	i8 v6457 = (i8)(intptr_t)(ws+3568);
	i8 v6458 = *(i8*)(intptr_t)v6457;
	i8 v6459 = *(i8*)(intptr_t)v6458;
	i8 v6460 = *(i8*)(intptr_t)v6459;
	i8 v6461 = (0U+v6460)+(i8)(+24);
	i2 v6462 = *(i2*)(intptr_t)v6461;
	*(i2*)(intptr_t)(ws+3576) = v6462;
	i8 v6463 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6463)();

	i8 v6464 = (i8)(intptr_t)(ws+3568);
	i8 v6465 = *(i8*)(intptr_t)v6464;
	i8 v6466 = *(i8*)(intptr_t)v6465;
	i8 v6467 = *(i8*)(intptr_t)v6466;
	i8 v6468 = *(i8*)(intptr_t)v6467;
	i8 v6469 = (0U+v6468)+(i8)(+48);
	i2 v6470 = *(i2*)(intptr_t)v6469;
	i1 v6471 = v6470;
	*(i1*)(intptr_t)(ws+3608) = v6471;
	i8 v6472 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6472)();

	i8 v6473 = (i8)(intptr_t)(ws+3568);
	i8 v6474 = *(i8*)(intptr_t)v6473;
	i8 v6475 = (0U+v6474)+(i8)(+8);
	i2 v6476 = *(i2*)(intptr_t)v6475;
	*(i2*)(intptr_t)(ws+3576) = v6476;
	i8 v6477 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6477)();

}
	void f247_WriteMid1(void);
	void f248_WriteMid2(void);
	void f249_WriteMid3(void);
	void f250_WriteMid4(void);
	void f251_WriteMid5(void);
	void f252_WriteMid6(void);
	void f253_WriteMid7(void);
	void f254_WriteMid8(void);
	void f255_WriteMid9(void);
	void f256_WriteMid10(void);
	void f257_WriteMid11(void);
static data f2___main_s05d6[] = {

	{ .ptr = (void*)f247_WriteMid1 },

	{ .ptr = (void*)f248_WriteMid2 },

	{ .ptr = (void*)f249_WriteMid3 },

	{ .ptr = (void*)f250_WriteMid4 },

	{ .ptr = (void*)f251_WriteMid5 },

	{ .ptr = (void*)f252_WriteMid6 },

	{ .ptr = (void*)f253_WriteMid7 },

	{ .ptr = (void*)f254_WriteMid8 },

	{ .ptr = (void*)f255_WriteMid9 },

	{ .ptr = (void*)f256_WriteMid10 },

	{ .ptr = (void*)f257_WriteMid11 },

};
static data f2___main_s05d7[] = {








	{ .i1 = { 0x00,0x00,0x00,0x09,0x09,0x08,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x07,0x0a,0x09,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x07,0x08,0x09,0x01,0x00,0x00}},








	{ .i1 = { 0x00,0x06,0x06,0x00,0x09,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x01}},








	{ .i1 = { 0x07,0x0a,0x09,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x03,0x03,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x03,0x03,0x03,0x03,0x03,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x05,0x05,0x05,0x05,0x05}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},





	{ .i1 = { 0x00,0x00,0x00,0x00}},
};
	void f177_E_b8(void);
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f177_E_b8(void);
	void f64_Discard(void);

// ReallyGenerate workspace at ws+3528 length ws+33
void f259_ReallyGenerate(void) {

	i1 v6525 = (i1)+77;
	*(i1*)(intptr_t)(ws+3608) = v6525;
	i8 v6526 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6526)();

	i8 v6527 = (i8)(intptr_t)(ws+232);
	i8 v6528 = *(i8*)(intptr_t)v6527;
	i8 v6529 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v6529 = v6528;

	i8 v6530 = (i8)(intptr_t)(ws+3528);
	i8 v6531 = *(i8*)(intptr_t)v6530;
	*(i8*)(intptr_t)(ws+3672) = v6531;
	i8 v6532 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6532)();

c01_05e3:;

	i8 v6533 = (i8)(intptr_t)(ws+232);
	i8 v6534 = *(i8*)(intptr_t)v6533;
	i8 v6535 = (i8)(intptr_t)(ws+3536);
	i8 v6536 = *(i8*)(intptr_t)v6535;
	if (v6534==v6536) goto c01_05e8; else goto c01_05e7;

c01_05e7:;

	i8 v6537 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v6537)();

	i8 v6538 = *(i8*)(intptr_t)(ws+3656);
	i8 v6539 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v6539 = v6538;

	i8 v6540 = (i8)(intptr_t)(ws+3544);
	i8 v6541 = *(i8*)(intptr_t)v6540;
	i8 v6542 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6542 = v6541;

	i8 v6543 = (i8)(intptr_t)(ws+3552);
	i8 v6544 = *(i8*)(intptr_t)v6543;
	i8 v6545 = (0U+v6544)+(i8)(+48);
	i1 v6546 = *(i1*)(intptr_t)v6545;
	*(i1*)(intptr_t)(ws+3608) = v6546;
	i8 v6547 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6547)();

	i8 v6548 = (i8)(intptr_t)((i1*)f2___main_s05d7);
	i8 v6549 = (i8)(intptr_t)(ws+3552);
	i8 v6550 = *(i8*)(intptr_t)v6549;
	i8 v6551 = (0U+v6550)+(i8)(+48);
	i1 v6552 = *(i1*)(intptr_t)v6551;
	i1 v6553 = (0U+v6552)+(i1)(-1);
	i8 v6554 = v6553;
	i8 v6555 = (0U+v6548)+v6554;
	i1 v6556 = *(i1*)(intptr_t)v6555;
	i8 v6557 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v6557 = v6556;

	i8 v6558 = (i8)(intptr_t)(ws+3552);
	i8 v6559 = *(i8*)(intptr_t)v6558;
	*(i8*)(intptr_t)(ws+3568) = v6559;
	i8 v6560 = (i8)(intptr_t)((i1*)f2___main_s05d6);
	i8 v6561 = (i8)(intptr_t)(ws+3560);
	i1 v6562 = *(i1*)(intptr_t)v6561;
	i8 v6563 = v6562;
	i1 v6564 = (i1)+3;
	i8 v6565 = ((i8)v6563)<<v6564;
	i8 v6566 = (0U+v6560)+v6565;
	i8 v6567 = *(i8*)(intptr_t)v6566;

	((void(*)(void))(intptr_t)v6567)();

	goto c01_05e3;

c01_05e8:;

	i8 v6568 = (i8)(intptr_t)(ws+3528);
	i8 v6569 = *(i8*)(intptr_t)v6568;
	*(i8*)(intptr_t)(ws+3624) = v6569;
	i8 v6570 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6570)();

}
	void f64_Discard(void);
	void f124_MidAsmgroupstart(void);
	void f259_ReallyGenerate(void);
	void f105_MidAsmgroupend(void);
	void f259_ReallyGenerate(void);
	void f259_ReallyGenerate(void);

// Generate workspace at ws+3496 length ws+32
void f260_Generate(void) {

	i8 v6573 = (i8)(intptr_t)(ws+3496);
	i8 v6574 = *(i8*)(intptr_t)v6573;
	i8 v6575 = (0U+v6574)+(i8)(+48);
	i1 v6576 = *(i1*)(intptr_t)v6575;
	i8 v6577 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6577 = v6576;

	i8 v6578 = (i8)(intptr_t)(ws+1544);
	i1 v6579 = *(i1*)(intptr_t)v6578;
	i1 v6580 = (i1)+27;
	if (v6579==v6580) goto c01_05ee; else goto c01_05f0;

c01_05f0:;

	i8 v6581 = (i8)(intptr_t)(ws+1544);
	i1 v6582 = *(i1*)(intptr_t)v6581;
	i1 v6583 = (i1)+28;
	if (v6582==v6583) goto c01_05ee; else goto c01_05ef;

c01_05ee:;

	i8 v6584 = (i8)(intptr_t)(ws+3504);
	i1 v6585 = *(i1*)(intptr_t)v6584;
	i1 v6586 = (i1)+26;
	if (v6585==v6586) goto c01_05f7; else goto c01_05f8;

c01_05f8:;

	i8 v6587 = (i8)(intptr_t)(ws+3504);
	i1 v6588 = *(i1*)(intptr_t)v6587;
	i1 v6589 = (i1)+5;
	if (v6588==v6589) goto c01_05f7; else goto c01_05f6;

c01_05f6:;

	i8 v6590 = (i8)(intptr_t)(ws+3496);
	i8 v6591 = *(i8*)(intptr_t)v6590;
	*(i8*)(intptr_t)(ws+3624) = v6591;
	i8 v6592 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6592)();

	return;

c01_05f7:;

c01_05f1:;

c01_05ef:;

c01_05e9:;

	i8 v6593 = (i8)(intptr_t)(ws+3504);
	i1 v6594 = *(i1*)(intptr_t)v6593;
	i1 v6595 = (i1)+18;
	if (v6594==v6595) goto c01_0600; else goto c01_05ff;

c01_0600:;

	i8 v6596 = (i8)(intptr_t)(ws+1544);
	i1 v6597 = *(i1*)(intptr_t)v6596;
	i1 v6598 = (i1)+23;
	if (v6597==v6598) goto c01_05ff; else goto c01_05fe;

c01_05fe:;

	i8 v6599 = (i8)(intptr_t)(f124_MidAsmgroupstart);

	((void(*)(void))(intptr_t)v6599)();

	i8 v6600 = *(i8*)(intptr_t)(ws+3528);
	i8 v6601 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6601 = v6600;

	i8 v6602 = (i8)(intptr_t)(ws+3512);
	i8 v6603 = *(i8*)(intptr_t)v6602;
	*(i8*)(intptr_t)(ws+3528) = v6603;
	i8 v6604 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6604)();

c01_05ff:;

c01_05f9:;

	i8 v6605 = (i8)(intptr_t)(ws+1544);
	i1 v6606 = *(i1*)(intptr_t)v6605;
	i1 v6607 = (i1)+23;
	if (v6606==v6607) goto c01_0608; else goto c01_0607;

c01_0608:;

	i8 v6608 = (i8)(intptr_t)(ws+3504);
	i1 v6609 = *(i1*)(intptr_t)v6608;
	i1 v6610 = (i1)+18;
	if (v6609==v6610) goto c01_0607; else goto c01_0606;

c01_0606:;

	i8 v6611 = (i8)(intptr_t)(f105_MidAsmgroupend);

	((void(*)(void))(intptr_t)v6611)();

	i8 v6612 = *(i8*)(intptr_t)(ws+3528);
	i8 v6613 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6613 = v6612;

	i8 v6614 = (i8)(intptr_t)(ws+3520);
	i8 v6615 = *(i8*)(intptr_t)v6614;
	*(i8*)(intptr_t)(ws+3528) = v6615;
	i8 v6616 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6616)();

c01_0607:;

c01_0601:;

	i8 v6617 = (i8)(intptr_t)(ws+3504);
	i1 v6618 = *(i1*)(intptr_t)v6617;
	i8 v6619 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6619 = v6618;

	i8 v6620 = (i8)(intptr_t)(ws+3496);
	i8 v6621 = *(i8*)(intptr_t)v6620;
	*(i8*)(intptr_t)(ws+3528) = v6621;
	i8 v6622 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6622)();

}
	void f61_PushNode(void);
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);
	void f64_Discard(void);

// push_and_free workspace at ws+3480 length ws+0
void f262_push_and_free(void) {

	i8 v6682 = (i8)(intptr_t)(ws+3432);
	i2 v6683 = *(i2*)(intptr_t)v6682;
	i8 v6684 = (i8)(intptr_t)(ws+3448);
	i8 v6685 = *(i8*)(intptr_t)v6684;
	*(i2*)(intptr_t)v6685 = v6683;

	i8 v6686 = (i8)(intptr_t)(ws+3434);
	i2 v6687 = *(i2*)(intptr_t)v6686;
	i8 v6688 = (i8)(intptr_t)(ws+3448);
	i8 v6689 = *(i8*)(intptr_t)v6688;
	i8 v6690 = (0U+v6689)+(i8)(+2);
	*(i2*)(intptr_t)v6690 = v6687;

	i8 v6691 = (i8)(intptr_t)(ws+3436);
	i2 v6692 = *(i2*)(intptr_t)v6691;
	i8 v6693 = (i8)(intptr_t)(ws+3448);
	i8 v6694 = *(i8*)(intptr_t)v6693;
	i8 v6695 = (0U+v6694)+(i8)(+4);
	*(i2*)(intptr_t)v6695 = v6692;

	i8 v6696 = (i8)+0;
	i8 v6697 = (i8)(intptr_t)(ws+3424);
	i8 v6698 = *(i8*)(intptr_t)v6697;
	i8 v6699 = (0U+v6698)+(i8)(+32);
	*(i8*)(intptr_t)v6699 = v6696;

	i8 v6700 = (i8)+0;
	i8 v6701 = (i8)(intptr_t)(ws+3424);
	i8 v6702 = *(i8*)(intptr_t)v6701;
	i8 v6703 = (0U+v6702)+(i8)(+40);
	*(i8*)(intptr_t)v6703 = v6700;

	i8 v6704 = (i8)(intptr_t)(ws+3448);
	i8 v6705 = *(i8*)(intptr_t)v6704;
	*(i8*)(intptr_t)(ws+3672) = v6705;
	i8 v6706 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6706)();

	i8 v6707 = (i8)(intptr_t)(ws+3440);
	i8 v6708 = *(i8*)(intptr_t)v6707;
	*(i8*)(intptr_t)(ws+3672) = v6708;
	i8 v6709 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6709)();

	i8 v6710 = (i8)(intptr_t)(ws+3424);
	i8 v6711 = *(i8*)(intptr_t)v6710;
	*(i8*)(intptr_t)(ws+3624) = v6711;
	i8 v6712 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6712)();

}
	void f239_AllocLabel(void);
	void f262_push_and_free(void);
	void f239_AllocLabel(void);
	void f262_push_and_free(void);
	void f260_Generate(void);
	void f137_MidLabel(void);
	void f260_Generate(void);

// GenerateConditional workspace at ws+3400 length ws+80
void f261_GenerateConditional(void) {

	i8 v6623 = (i8)(intptr_t)(ws+232);
	i8 v6624 = *(i8*)(intptr_t)v6623;
	i8 v6625 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v6625 = v6624;

	i8 v6626 = (i8)(intptr_t)(ws+3400);
	i8 v6627 = *(i8*)(intptr_t)v6626;
	*(i8*)(intptr_t)(ws+3672) = v6627;
	i8 v6628 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6628)();

c01_0609:;

	i8 v6629 = (i8)(intptr_t)(ws+232);
	i8 v6630 = *(i8*)(intptr_t)v6629;
	i8 v6631 = (i8)(intptr_t)(ws+3408);
	i8 v6632 = *(i8*)(intptr_t)v6631;
	if (v6630==v6632) goto c01_060e; else goto c01_060d;

c01_060d:;

	i8 v6633 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v6633)();

	i8 v6634 = *(i8*)(intptr_t)(ws+3672);
	i8 v6635 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6635 = v6634;

	i8 v6636 = (i8)(intptr_t)(ws+3416);
	i8 v6637 = *(i8*)(intptr_t)v6636;
	i8 v6638 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6638 = v6637;

	i8 v6639 = (i8)(intptr_t)(ws+3424);
	i8 v6640 = *(i8*)(intptr_t)v6639;
	i2 v6641 = *(i2*)(intptr_t)v6640;
	i8 v6642 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6642 = v6641;

	i8 v6643 = (i8)(intptr_t)(ws+3424);
	i8 v6644 = *(i8*)(intptr_t)v6643;
	i8 v6645 = (0U+v6644)+(i8)(+2);
	i2 v6646 = *(i2*)(intptr_t)v6645;
	i8 v6647 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6647 = v6646;

	i8 v6648 = (i8)(intptr_t)(ws+3424);
	i8 v6649 = *(i8*)(intptr_t)v6648;
	i8 v6650 = (0U+v6649)+(i8)(+4);
	i2 v6651 = *(i2*)(intptr_t)v6650;
	i8 v6652 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v6652 = v6651;

	i8 v6653 = (i8)(intptr_t)(ws+3424);
	i8 v6654 = *(i8*)(intptr_t)v6653;
	i8 v6655 = (0U+v6654)+(i8)(+32);
	i8 v6656 = *(i8*)(intptr_t)v6655;
	i8 v6657 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6657 = v6656;

	i8 v6658 = (i8)(intptr_t)(ws+3424);
	i8 v6659 = *(i8*)(intptr_t)v6658;
	i8 v6660 = (0U+v6659)+(i8)(+40);
	i8 v6661 = *(i8*)(intptr_t)v6660;
	i8 v6662 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6662 = v6661;

	i8 v6663 = (i8)(intptr_t)(ws+3424);
	i8 v6664 = *(i8*)(intptr_t)v6663;
	i8 v6665 = (0U+v6664)+(i8)(+48);
	i1 v6666 = *(i1*)(intptr_t)v6665;
	i8 v6667 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v6667 = v6666;

	i8 v6668 = (i8)(intptr_t)(ws+3424);
	i8 v6669 = *(i8*)(intptr_t)v6668;
	i8 v6670 = (0U+v6669)+(i8)(+6);
	i1 v6671 = *(i1*)(intptr_t)v6670;
	i1 v6672 = (i1)+0;
	if (v6671==v6672) goto c01_0613; else goto c01_0612;

c01_0612:;

	i8 v6673 = (i8)(intptr_t)(ws+3432);
	i2 v6674 = *(i2*)(intptr_t)v6673;
	i8 v6675 = (i8)(intptr_t)(ws+3458);
	*(i2*)(intptr_t)v6675 = v6674;

	i8 v6676 = (i8)(intptr_t)(ws+3434);
	i2 v6677 = *(i2*)(intptr_t)v6676;
	i8 v6678 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6678 = v6677;

	i8 v6679 = (i8)(intptr_t)(ws+3458);
	i2 v6680 = *(i2*)(intptr_t)v6679;
	i8 v6681 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6681 = v6680;

c01_0613:;

c01_060f:;


	i8 v6713 = (i8)(intptr_t)(ws+3456);
	i1 v6714 = *(i1*)(intptr_t)v6713;

	if (v6714 != (i1)(+55)) goto c01_0615;

	i8 v6715 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v6715)();

	i2 v6716 = *(i2*)(intptr_t)(ws+3480);
	i8 v6717 = (i8)(intptr_t)(ws+3462);
	*(i2*)(intptr_t)v6717 = v6716;

	i8 v6718 = (i8)(intptr_t)(ws+3462);
	i2 v6719 = *(i2*)(intptr_t)v6718;
	i8 v6720 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6720 = v6719;

	i8 v6721 = (i8)(intptr_t)(ws+3432);
	i2 v6722 = *(i2*)(intptr_t)v6721;
	i8 v6723 = (i8)(intptr_t)(ws+3440);
	i8 v6724 = *(i8*)(intptr_t)v6723;
	*(i2*)(intptr_t)v6724 = v6722;

	i8 v6725 = (i8)(intptr_t)(ws+3460);
	i2 v6726 = *(i2*)(intptr_t)v6725;
	i8 v6727 = (i8)(intptr_t)(ws+3440);
	i8 v6728 = *(i8*)(intptr_t)v6727;
	i8 v6729 = (0U+v6728)+(i8)(+2);
	*(i2*)(intptr_t)v6729 = v6726;

	i8 v6730 = (i8)(intptr_t)(ws+3460);
	i2 v6731 = *(i2*)(intptr_t)v6730;
	i8 v6732 = (i8)(intptr_t)(ws+3440);
	i8 v6733 = *(i8*)(intptr_t)v6732;
	i8 v6734 = (0U+v6733)+(i8)(+4);
	*(i2*)(intptr_t)v6734 = v6731;

	i8 v6735 = (i8)(intptr_t)(f262_push_and_free);

	((void(*)(void))(intptr_t)v6735)();

	goto c01_0614;

c01_0615:;

	if (v6714 != (i1)(+54)) goto c01_0616;

	i8 v6736 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v6736)();

	i2 v6737 = *(i2*)(intptr_t)(ws+3480);
	i8 v6738 = (i8)(intptr_t)(ws+3464);
	*(i2*)(intptr_t)v6738 = v6737;

	i8 v6739 = (i8)(intptr_t)(ws+3464);
	i2 v6740 = *(i2*)(intptr_t)v6739;
	i8 v6741 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6741 = v6740;

	i8 v6742 = (i8)(intptr_t)(ws+3460);
	i2 v6743 = *(i2*)(intptr_t)v6742;
	i8 v6744 = (i8)(intptr_t)(ws+3440);
	i8 v6745 = *(i8*)(intptr_t)v6744;
	*(i2*)(intptr_t)v6745 = v6743;

	i8 v6746 = (i8)(intptr_t)(ws+3434);
	i2 v6747 = *(i2*)(intptr_t)v6746;
	i8 v6748 = (i8)(intptr_t)(ws+3440);
	i8 v6749 = *(i8*)(intptr_t)v6748;
	i8 v6750 = (0U+v6749)+(i8)(+2);
	*(i2*)(intptr_t)v6750 = v6747;

	i8 v6751 = (i8)(intptr_t)(ws+3460);
	i2 v6752 = *(i2*)(intptr_t)v6751;
	i8 v6753 = (i8)(intptr_t)(ws+3440);
	i8 v6754 = *(i8*)(intptr_t)v6753;
	i8 v6755 = (0U+v6754)+(i8)(+4);
	*(i2*)(intptr_t)v6755 = v6752;

	i8 v6756 = (i8)(intptr_t)(f262_push_and_free);

	((void(*)(void))(intptr_t)v6756)();

	goto c01_0614;

c01_0616:;

	i8 v6757 = (i8)(intptr_t)(ws+3432);
	i2 v6758 = *(i2*)(intptr_t)v6757;
	i8 v6759 = (i8)(intptr_t)(ws+3424);
	i8 v6760 = *(i8*)(intptr_t)v6759;
	*(i2*)(intptr_t)v6760 = v6758;

	i8 v6761 = (i8)(intptr_t)(ws+3434);
	i2 v6762 = *(i2*)(intptr_t)v6761;
	i8 v6763 = (i8)(intptr_t)(ws+3424);
	i8 v6764 = *(i8*)(intptr_t)v6763;
	i8 v6765 = (0U+v6764)+(i8)(+2);
	*(i2*)(intptr_t)v6765 = v6762;

	i8 v6766 = (i8)(intptr_t)(ws+3424);
	i8 v6767 = *(i8*)(intptr_t)v6766;
	*(i8*)(intptr_t)(ws+3496) = v6767;
	i8 v6768 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v6768)();

	i8 v6769 = (i8)(intptr_t)(ws+3436);
	i2 v6770 = *(i2*)(intptr_t)v6769;
	*(i2*)(intptr_t)(ws+3480) = v6770;
	i8 v6771 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v6771)();

	i8 v6772 = *(i8*)(intptr_t)(ws+3488);
	i8 v6773 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6773 = v6772;

	i8 v6774 = (i8)(intptr_t)(ws+3472);
	i8 v6775 = *(i8*)(intptr_t)v6774;
	*(i8*)(intptr_t)(ws+3496) = v6775;
	i8 v6776 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v6776)();

c01_0614:;


	goto c01_0609;

c01_060e:;

}
	void f225_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f245_ArchInitVariable(void);
const i1 c01_s010f[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// InitVariable workspace at ws+3496 length ws+42
void f263_InitVariable(void) {

	i8 v6777 = (i8)(intptr_t)(ws+3512);
	i8 v6778 = *(i8*)(intptr_t)v6777;
	*(i8*)(intptr_t)(ws+3544) = v6778;
	i8 v6779 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6779)();

	i1 v6780 = (i1)+28;
	i8 v6781 = (i8)(intptr_t)(ws+3504);
	i8 v6782 = *(i8*)(intptr_t)v6781;
	i8 v6783 = (0U+v6782)+(i8)(+32);
	*(i1*)(intptr_t)v6783 = v6780;

	i8 v6784 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v6784;
	i8 v6785 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v6785)();

	i8 v6786 = *(i8*)(intptr_t)(ws+3680);
	i8 v6787 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6787 = v6786;

	i8 v6788 = (i8)(intptr_t)(ws+3520);
	i8 v6789 = *(i8*)(intptr_t)v6788;
	i8 v6790 = (i8)(intptr_t)(ws+3504);
	i8 v6791 = *(i8*)(intptr_t)v6790;
	*(i8*)(intptr_t)v6791 = v6789;

	i8 v6792 = (i8)(intptr_t)(ws+3512);
	i8 v6793 = *(i8*)(intptr_t)v6792;
	i8 v6794 = (i8)(intptr_t)(ws+3504);
	i8 v6795 = *(i8*)(intptr_t)v6794;
	i8 v6796 = *(i8*)(intptr_t)v6795;
	*(i8*)(intptr_t)v6796 = v6793;

	i8 v6797 = (i8)(intptr_t)(ws+3496);
	i8 v6798 = *(i8*)(intptr_t)v6797;
	i8 v6799 = (i8)(intptr_t)(ws+3504);
	i8 v6800 = *(i8*)(intptr_t)v6799;
	i8 v6801 = *(i8*)(intptr_t)v6800;
	i8 v6802 = (0U+v6801)+(i8)(+8);
	*(i8*)(intptr_t)v6802 = v6798;

	i1 v6803 = (i1)+0;
	i8 v6804 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6804 = v6803;

c01_0617:;

	i8 v6805 = (i8)(intptr_t)(ws+3536);
	i1 v6806 = *(i1*)(intptr_t)v6805;
	i1 v6807 = (i1)+4;
	if (v6806<v6807) goto c01_061b; else goto c01_061c;

c01_061b:;

	i8 v6808 = (i8)(intptr_t)(ws+3496);
	i8 v6809 = *(i8*)(intptr_t)v6808;
	i8 v6810 = (0U+v6809)+(i8)(+58);
	i8 v6811 = (i8)(intptr_t)(ws+3536);
	i1 v6812 = *(i1*)(intptr_t)v6811;
	i8 v6813 = v6812;
	i1 v6814 = (i1)+1;
	i8 v6815 = ((i8)v6813)<<v6814;
	i8 v6816 = (0U+v6810)+v6815;
	i2 v6817 = *(i2*)(intptr_t)v6816;
	i8 v6818 = (i8)(intptr_t)(ws+3528);
	i8 v6819 = (i8)(intptr_t)(ws+3536);
	i1 v6820 = *(i1*)(intptr_t)v6819;
	i8 v6821 = v6820;
	i1 v6822 = (i1)+1;
	i8 v6823 = ((i8)v6821)<<v6822;
	i8 v6824 = (0U+v6818)+v6823;
	*(i2*)(intptr_t)v6824 = v6817;

	i8 v6825 = (i8)(intptr_t)(ws+3536);
	i1 v6826 = *(i1*)(intptr_t)v6825;
	i1 v6827 = (0U+v6826)+(i1)(+1);
	i8 v6828 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6828 = v6827;

	goto c01_0617;

c01_061c:;

	i8 v6829 = (i8)(intptr_t)(ws+3504);
	i8 v6830 = *(i8*)(intptr_t)v6829;
	*(i8*)(intptr_t)(ws+3544) = v6830;
	i8 v6831 = (i8)(intptr_t)(f245_ArchInitVariable);

	((void(*)(void))(intptr_t)v6831)();

	i8 v6832 = (i8)(intptr_t)(ws+3504);
	i8 v6833 = *(i8*)(intptr_t)v6832;
	i8 v6834 = *(i8*)(intptr_t)v6833;
	i8 v6835 = (0U+v6834)+(i8)(+26);
	i1 v6836 = *(i1*)(intptr_t)v6835;
	i8 v6837 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v6837 = v6836;

	i8 v6838 = (i8)(intptr_t)(ws+3504);
	i8 v6839 = *(i8*)(intptr_t)v6838;
	i8 v6840 = *(i8*)(intptr_t)v6839;
	i8 v6841 = (0U+v6840)+(i8)(+24);
	i2 v6842 = *(i2*)(intptr_t)v6841;
	i8 v6843 = (i8)(intptr_t)(ws+3528);
	i8 v6844 = (i8)(intptr_t)(ws+3537);
	i1 v6845 = *(i1*)(intptr_t)v6844;
	i8 v6846 = v6845;
	i1 v6847 = (i1)+1;
	i8 v6848 = ((i8)v6846)<<v6847;
	i8 v6849 = (0U+v6843)+v6848;
	i2 v6850 = *(i2*)(intptr_t)v6849;
	if (v6842<v6850) goto c01_0622; else goto c01_0624;

c01_0624:;

	i4 v6851 = (i4)+65535;
	i8 v6852 = (i8)(intptr_t)(ws+3504);
	i8 v6853 = *(i8*)(intptr_t)v6852;
	i8 v6854 = *(i8*)(intptr_t)v6853;
	i8 v6855 = (0U+v6854)+(i8)(+24);
	i2 v6856 = *(i2*)(intptr_t)v6855;
	i4 v6857 = v6856;
	i8 v6858 = (i8)(intptr_t)(ws+3512);
	i8 v6859 = *(i8*)(intptr_t)v6858;
	i8 v6860 = (0U+v6859)+(i8)(+48);
	i2 v6861 = *(i2*)(intptr_t)v6860;
	i4 v6862 = v6861;
	i4 v6863 = (0U+v6857)+v6862;
	if (v6851<v6863) goto c01_0622; else goto c01_0623;

c01_0622:;

	i8 v6864 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+3696) = v6864;
	i8 v6865 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6865)();

c01_0623:;

c01_061d:;

}
	void f67_AllocNewType(void);
	void f71_StrDupBraced(void);
	void f226_AddTypeToNamespace(void);

// MakePointerType workspace at ws+3504 length ws+32
void f264_MakePointerType(void) {

	i8 v6866 = (i8)(intptr_t)(ws+3504);
	i8 v6867 = *(i8*)(intptr_t)v6866;
	i8 v6868 = (0U+v6867)+(i8)(+40);
	i8 v6869 = *(i8*)(intptr_t)v6868;
	i8 v6870 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6870 = v6869;

	i8 v6871 = (i8)(intptr_t)(ws+3512);
	i8 v6872 = *(i8*)(intptr_t)v6871;
	i8 v6873 = (i8)+0;
	if (v6872==v6873) goto c01_0628; else goto c01_0629;

c01_0628:;

	i8 v6874 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6874)();

	i8 v6875 = *(i8*)(intptr_t)(ws+3536);
	i8 v6876 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6876 = v6875;

	i8 v6877 = (i8)(intptr_t)(ws+3520);
	i8 v6878 = *(i8*)(intptr_t)v6877;
	i8 v6879 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6879 = v6878;

	i1 v6880 = (i1)+3;
	i8 v6881 = (i8)(intptr_t)(ws+3512);
	i8 v6882 = *(i8*)(intptr_t)v6881;
	i8 v6883 = (0U+v6882)+(i8)(+52);
	*(i1*)(intptr_t)v6883 = v6880;

	i8 v6884 = (i8)(intptr_t)(ws+1536);
	i8 v6885 = *(i8*)(intptr_t)v6884;
	i8 v6886 = (0U+v6885)+(i8)(+48);
	i2 v6887 = *(i2*)(intptr_t)v6886;
	i8 v6888 = (i8)(intptr_t)(ws+3512);
	i8 v6889 = *(i8*)(intptr_t)v6888;
	i8 v6890 = (0U+v6889)+(i8)(+48);
	*(i2*)(intptr_t)v6890 = v6887;

	i8 v6891 = (i8)(intptr_t)(ws+1536);
	i8 v6892 = *(i8*)(intptr_t)v6891;
	i8 v6893 = (0U+v6892)+(i8)(+53);
	i1 v6894 = *(i1*)(intptr_t)v6893;
	i8 v6895 = (i8)(intptr_t)(ws+3512);
	i8 v6896 = *(i8*)(intptr_t)v6895;
	i8 v6897 = (0U+v6896)+(i8)(+53);
	*(i1*)(intptr_t)v6897 = v6894;

	i8 v6898 = (i8)(intptr_t)(ws+1536);
	i8 v6899 = *(i8*)(intptr_t)v6898;
	i8 v6900 = (0U+v6899)+(i8)(+50);
	i2 v6901 = *(i2*)(intptr_t)v6900;
	i8 v6902 = (i8)(intptr_t)(ws+3512);
	i8 v6903 = *(i8*)(intptr_t)v6902;
	i8 v6904 = (0U+v6903)+(i8)(+50);
	*(i2*)(intptr_t)v6904 = v6901;

	i8 v6905 = (i8)(intptr_t)(ws+3504);
	i8 v6906 = *(i8*)(intptr_t)v6905;
	i8 v6907 = (i8)(intptr_t)(ws+3512);
	i8 v6908 = *(i8*)(intptr_t)v6907;
	*(i8*)(intptr_t)v6908 = v6906;

	i8 v6909 = (i8)(intptr_t)(ws+3512);
	i8 v6910 = *(i8*)(intptr_t)v6909;
	i8 v6911 = (i8)(intptr_t)(ws+3504);
	i8 v6912 = *(i8*)(intptr_t)v6911;
	i8 v6913 = (0U+v6912)+(i8)(+40);
	*(i8*)(intptr_t)v6913 = v6910;

	i8 v6914 = (i8)(intptr_t)(ws+3504);
	i8 v6915 = *(i8*)(intptr_t)v6914;
	i8 v6916 = (0U+v6915)+(i8)(+32);
	i8 v6917 = *(i8*)(intptr_t)v6916;
	i8 v6918 = (0U+v6917)+(i8)(+8);
	i8 v6919 = *(i8*)(intptr_t)v6918;
	*(i8*)(intptr_t)(ws+3536) = v6919;
	i8 v6920 = (i8)(intptr_t)(f71_StrDupBraced);

	((void(*)(void))(intptr_t)v6920)();

	i8 v6921 = *(i8*)(intptr_t)(ws+3544);
	i8 v6922 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6922 = v6921;

	i8 v6923 = (i8)(intptr_t)(ws+3504);
	i8 v6924 = *(i8*)(intptr_t)v6923;
	i8 v6925 = (0U+v6924)+(i8)(+32);
	i8 v6926 = *(i8*)(intptr_t)v6925;
	i8 v6927 = (0U+v6926)+(i8)(+16);
	i8 v6928 = *(i8*)(intptr_t)v6927;
	*(i8*)(intptr_t)(ws+3536) = v6928;
	i8 v6929 = (i8)(intptr_t)(ws+3512);
	i8 v6930 = *(i8*)(intptr_t)v6929;
	*(i8*)(intptr_t)(ws+3544) = v6930;
	i8 v6931 = (i8)(intptr_t)(ws+3528);
	i8 v6932 = *(i8*)(intptr_t)v6931;
	*(i8*)(intptr_t)(ws+3552) = v6932;
	i8 v6933 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v6933)();

c01_0629:;

c01_0625:;

}
	void f225_CheckNotPartialType(void);
	void f67_AllocNewType(void);
const i1 c01_s0110[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f244_ArchGuessIntType(void);
	void f72_StrDupArrayed(void);
	void f226_AddTypeToNamespace(void);

// MakeArrayType workspace at ws+3400 length ws+56
void f265_MakeArrayType(void) {

	i8 v6934 = (i8)(intptr_t)(ws+3400);
	i8 v6935 = *(i8*)(intptr_t)v6934;
	*(i8*)(intptr_t)(ws+3544) = v6935;
	i8 v6936 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6936)();

	i8 v6937 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6937)();

	i8 v6938 = *(i8*)(intptr_t)(ws+3536);
	i8 v6939 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6939 = v6938;

	i8 v6940 = (i8)(intptr_t)(ws+3424);
	i8 v6941 = *(i8*)(intptr_t)v6940;
	i8 v6942 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6942 = v6941;

	i1 v6943 = (i1)+4;
	i8 v6944 = (i8)(intptr_t)(ws+3416);
	i8 v6945 = *(i8*)(intptr_t)v6944;
	i8 v6946 = (0U+v6945)+(i8)(+52);
	*(i1*)(intptr_t)v6946 = v6943;

	i2 v6947 = (i2)+0;
	i8 v6948 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6948 = v6947;

	i2 v6949 = (i2)+0;
	i8 v6950 = (i8)(intptr_t)(ws+3408);
	i2 v6951 = *(i2*)(intptr_t)v6950;
	if (v6949<v6951) goto c01_062d; else goto c01_062e;

c01_062d:;

	i4 v6952 = (i4)+65535;
	i8 v6953 = (i8)(intptr_t)(ws+3400);
	i8 v6954 = *(i8*)(intptr_t)v6953;
	i8 v6955 = (0U+v6954)+(i8)(+50);
	i2 v6956 = *(i2*)(intptr_t)v6955;
	i4 v6957 = v6956;
	i8 v6958 = (i8)(intptr_t)(ws+3408);
	i2 v6959 = *(i2*)(intptr_t)v6958;
	i4 v6960 = v6959;
	i4 v6961 = (0U+v6957)*v6960;
	if (v6952<v6961) goto c01_0632; else goto c01_0633;

c01_0632:;

	i8 v6962 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+3696) = v6962;
	i8 v6963 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6963)();

c01_0633:;

c01_062f:;

	i8 v6964 = (i8)(intptr_t)(ws+3400);
	i8 v6965 = *(i8*)(intptr_t)v6964;
	i8 v6966 = (0U+v6965)+(i8)(+50);
	i2 v6967 = *(i2*)(intptr_t)v6966;
	i8 v6968 = (i8)(intptr_t)(ws+3408);
	i2 v6969 = *(i2*)(intptr_t)v6968;
	i2 v6970 = (0U+v6969)+(i2)(-1);
	i2 v6971 = (0U+v6967)*v6970;
	i8 v6972 = (i8)(intptr_t)(ws+3400);
	i8 v6973 = *(i8*)(intptr_t)v6972;
	i8 v6974 = (0U+v6973)+(i8)(+48);
	i2 v6975 = *(i2*)(intptr_t)v6974;
	i2 v6976 = (0U+v6971)+v6975;
	i8 v6977 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6977 = v6976;

c01_062e:;

c01_062a:;

	i8 v6978 = (i8)(intptr_t)(ws+3432);
	i2 v6979 = *(i2*)(intptr_t)v6978;
	i8 v6980 = (i8)(intptr_t)(ws+3416);
	i8 v6981 = *(i8*)(intptr_t)v6980;
	i8 v6982 = (0U+v6981)+(i8)(+48);
	*(i2*)(intptr_t)v6982 = v6979;

	i8 v6983 = (i8)(intptr_t)(ws+3400);
	i8 v6984 = *(i8*)(intptr_t)v6983;
	i8 v6985 = (0U+v6984)+(i8)(+53);
	i1 v6986 = *(i1*)(intptr_t)v6985;
	i8 v6987 = (i8)(intptr_t)(ws+3416);
	i8 v6988 = *(i8*)(intptr_t)v6987;
	i8 v6989 = (0U+v6988)+(i8)(+53);
	*(i1*)(intptr_t)v6989 = v6986;

	i8 v6990 = (i8)(intptr_t)(ws+3400);
	i8 v6991 = *(i8*)(intptr_t)v6990;
	i8 v6992 = (0U+v6991)+(i8)(+50);
	i2 v6993 = *(i2*)(intptr_t)v6992;
	i8 v6994 = (i8)(intptr_t)(ws+3408);
	i2 v6995 = *(i2*)(intptr_t)v6994;
	i2 v6996 = (0U+v6993)*v6995;
	i8 v6997 = (i8)(intptr_t)(ws+3416);
	i8 v6998 = *(i8*)(intptr_t)v6997;
	i8 v6999 = (0U+v6998)+(i8)(+50);
	*(i2*)(intptr_t)v6999 = v6996;

	i8 v7000 = (i8)(intptr_t)(ws+3400);
	i8 v7001 = *(i8*)(intptr_t)v7000;
	i8 v7002 = (i8)(intptr_t)(ws+3416);
	i8 v7003 = *(i8*)(intptr_t)v7002;
	*(i8*)(intptr_t)v7003 = v7001;

	i8 v7004 = (i8)(intptr_t)(ws+3408);
	i2 v7005 = *(i2*)(intptr_t)v7004;
	i8 v7006 = (i8)(intptr_t)(ws+3416);
	i8 v7007 = *(i8*)(intptr_t)v7006;
	i8 v7008 = (0U+v7007)+(i8)(+8);
	*(i2*)(intptr_t)v7008 = v7005;

	i4 v7009 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v7009;
	i8 v7010 = (i8)(intptr_t)(ws+3408);
	i2 v7011 = *(i2*)(intptr_t)v7010;
	i2 v7012 = (0U+v7011)+(i2)(-1);
	i4 v7013 = v7012;
	*(i4*)(intptr_t)(ws+3460) = v7013;
	i8 v7014 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v7014)();

	i8 v7015 = *(i8*)(intptr_t)(ws+3464);
	i8 v7016 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7016 = v7015;

	i8 v7017 = (i8)(intptr_t)(ws+3440);
	i8 v7018 = *(i8*)(intptr_t)v7017;
	i8 v7019 = (i8)(intptr_t)(ws+3416);
	i8 v7020 = *(i8*)(intptr_t)v7019;
	i8 v7021 = (0U+v7020)+(i8)(+16);
	*(i8*)(intptr_t)v7021 = v7018;

	i8 v7022 = (i8)(intptr_t)(ws+3400);
	i8 v7023 = *(i8*)(intptr_t)v7022;
	i8 v7024 = (0U+v7023)+(i8)(+32);
	i8 v7025 = *(i8*)(intptr_t)v7024;
	i8 v7026 = (0U+v7025)+(i8)(+8);
	i8 v7027 = *(i8*)(intptr_t)v7026;
	*(i8*)(intptr_t)(ws+3456) = v7027;
	i8 v7028 = (i8)(intptr_t)(ws+3408);
	i2 v7029 = *(i2*)(intptr_t)v7028;
	*(i2*)(intptr_t)(ws+3464) = v7029;
	i8 v7030 = (i8)(intptr_t)(f72_StrDupArrayed);

	((void(*)(void))(intptr_t)v7030)();

	i8 v7031 = *(i8*)(intptr_t)(ws+3472);
	i8 v7032 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7032 = v7031;

	i8 v7033 = (i8)(intptr_t)(ws+3400);
	i8 v7034 = *(i8*)(intptr_t)v7033;
	i8 v7035 = (0U+v7034)+(i8)(+32);
	i8 v7036 = *(i8*)(intptr_t)v7035;
	i8 v7037 = (0U+v7036)+(i8)(+16);
	i8 v7038 = *(i8*)(intptr_t)v7037;
	*(i8*)(intptr_t)(ws+3536) = v7038;
	i8 v7039 = (i8)(intptr_t)(ws+3416);
	i8 v7040 = *(i8*)(intptr_t)v7039;
	*(i8*)(intptr_t)(ws+3544) = v7040;
	i8 v7041 = (i8)(intptr_t)(ws+3448);
	i8 v7042 = *(i8*)(intptr_t)v7041;
	*(i8*)(intptr_t)(ws+3552) = v7042;
	i8 v7043 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v7043)();

}

// QueueNamespace workspace at ws+3472 length ws+16
void f267_QueueNamespace(void) {

c01_0634:;

	i8 v7046 = (i8)(intptr_t)(ws+3472);
	i8 v7047 = *(i8*)(intptr_t)v7046;
	i8 v7048 = *(i8*)(intptr_t)v7047;
	i8 v7049 = (i8)+0;
	if (v7048==v7049) goto c01_0639; else goto c01_0638;

c01_0638:;

	i8 v7050 = (i8)(intptr_t)(ws+3472);
	i8 v7051 = *(i8*)(intptr_t)v7050;
	i8 v7052 = *(i8*)(intptr_t)v7051;
	i8 v7053 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v7053 = v7052;

	i8 v7054 = (i8)(intptr_t)(ws+3480);
	i8 v7055 = *(i8*)(intptr_t)v7054;
	i8 v7056 = (0U+v7055)+(i8)(+24);
	i8 v7057 = *(i8*)(intptr_t)v7056;
	i8 v7058 = (i8)(intptr_t)(ws+3472);
	i8 v7059 = *(i8*)(intptr_t)v7058;
	*(i8*)(intptr_t)v7059 = v7057;

	i8 v7060 = (i8)(intptr_t)(ws+3424);
	i8 v7061 = *(i8*)(intptr_t)v7060;
	i8 v7062 = (i8)(intptr_t)(ws+3480);
	i8 v7063 = *(i8*)(intptr_t)v7062;
	i8 v7064 = (0U+v7063)+(i8)(+24);
	*(i8*)(intptr_t)v7064 = v7061;

	i8 v7065 = (i8)(intptr_t)(ws+3480);
	i8 v7066 = *(i8*)(intptr_t)v7065;
	i8 v7067 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7067 = v7066;

	goto c01_0634;

c01_0639:;

}
	void f101_GetOutputParameter(void);
	void f100_GetInputParameter(void);
	void f267_QueueNamespace(void);
	void f267_QueueNamespace(void);
	void f37_Free(void);
	void f68_FreeType(void);
	void f37_Free(void);
	void f37_Free(void);
	void f66_FreeSymbol(void);

// DestructSubroutineContents workspace at ws+3416 length ws+56
void f266_DestructSubroutineContents(void) {

	i8 v7044 = (i8)+0;
	i8 v7045 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7045 = v7044;


	i8 v7068 = (i8)(intptr_t)(ws+3416);
	i8 v7069 = *(i8*)(intptr_t)v7068;
	i8 v7070 = (0U+v7069)+(i8)(+81);
	i1 v7071 = *(i1*)(intptr_t)v7070;
	i1 v7072 = (i1)+0;
	if (v7071==v7072) goto c01_063e; else goto c01_063d;

c01_063d:;

	i8 v7073 = (i8)(intptr_t)(ws+3416);
	i8 v7074 = *(i8*)(intptr_t)v7073;
	*(i8*)(intptr_t)(ws+3496) = v7074;
	i8 v7075 = (i8)(intptr_t)(ws+3416);
	i8 v7076 = *(i8*)(intptr_t)v7075;
	i8 v7077 = (0U+v7076)+(i8)(+81);
	i1 v7078 = *(i1*)(intptr_t)v7077;
	i1 v7079 = (0U+v7078)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3504) = v7079;
	i8 v7080 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v7080)();

	i8 v7081 = *(i8*)(intptr_t)(ws+3512);
	i8 v7082 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7082 = v7081;

	i8 v7083 = (i8)(intptr_t)(ws+3440);
	i8 v7084 = *(i8*)(intptr_t)v7083;
	i8 v7085 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7085 = v7084;

	goto c01_063a;

c01_063e:;

	i8 v7086 = (i8)(intptr_t)(ws+3416);
	i8 v7087 = *(i8*)(intptr_t)v7086;
	i8 v7088 = (0U+v7087)+(i8)(+80);
	i1 v7089 = *(i1*)(intptr_t)v7088;
	i1 v7090 = (i1)+0;
	if (v7089==v7090) goto c01_0642; else goto c01_0641;

c01_0641:;

	i8 v7091 = (i8)(intptr_t)(ws+3416);
	i8 v7092 = *(i8*)(intptr_t)v7091;
	*(i8*)(intptr_t)(ws+3472) = v7092;
	i8 v7093 = (i8)(intptr_t)(ws+3416);
	i8 v7094 = *(i8*)(intptr_t)v7093;
	i8 v7095 = (0U+v7094)+(i8)(+80);
	i1 v7096 = *(i1*)(intptr_t)v7095;
	i1 v7097 = (0U+v7096)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3480) = v7097;
	i8 v7098 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v7098)();

	i8 v7099 = *(i8*)(intptr_t)(ws+3488);
	i8 v7100 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7100 = v7099;

	i8 v7101 = (i8)(intptr_t)(ws+3448);
	i8 v7102 = *(i8*)(intptr_t)v7101;
	i8 v7103 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7103 = v7102;

	goto c01_063a;

c01_0642:;

	i8 v7104 = (i8)+0;
	i8 v7105 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7105 = v7104;

c01_063a:;

	i8 v7106 = (i8)(intptr_t)(ws+3416);
	i8 v7107 = *(i8*)(intptr_t)v7106;
	i8 v7108 = (0U+v7107)+(i8)(+16);
	i8 v7109 = *(i8*)(intptr_t)v7108;
	i8 v7110 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7110 = v7109;

	i8 v7111 = (i8)(intptr_t)(ws+3432);
	i8 v7112 = *(i8*)(intptr_t)v7111;
	i8 v7113 = (i8)+0;
	if (v7112==v7113) goto c01_0647; else goto c01_0646;

c01_0646:;

	i8 v7114 = (i8)(intptr_t)(ws+3432);
	i8 v7115 = *(i8*)(intptr_t)v7114;
	i8 v7116 = (0U+v7115)+(i8)(+24);
	i8 v7117 = *(i8*)(intptr_t)v7116;
	i8 v7118 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7118 = v7117;

c01_0647:;

c01_0643:;

c01_0648:;

	i8 v7119 = (i8)(intptr_t)(ws+3424);
	i8 v7120 = *(i8*)(intptr_t)v7119;
	i8 v7121 = (i8)+0;
	if (v7120==v7121) goto c01_064d; else goto c01_064c;

c01_064c:;

	i8 v7122 = (i8)(intptr_t)(ws+3424);
	i8 v7123 = *(i8*)(intptr_t)v7122;
	i8 v7124 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7124 = v7123;

	i8 v7125 = (i8)(intptr_t)(ws+3424);
	i8 v7126 = *(i8*)(intptr_t)v7125;
	i8 v7127 = (0U+v7126)+(i8)(+24);
	i8 v7128 = *(i8*)(intptr_t)v7127;
	i8 v7129 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7129 = v7128;

	i8 v7130 = (i8)(intptr_t)(ws+3456);
	i8 v7131 = *(i8*)(intptr_t)v7130;
	i8 v7132 = (0U+v7131)+(i8)(+32);
	i1 v7133 = *(i1*)(intptr_t)v7132;

	if (v7133 != (i1)(+30)) goto c01_064f;

	i8 v7134 = (i8)(intptr_t)(ws+3456);
	i8 v7135 = *(i8*)(intptr_t)v7134;
	i8 v7136 = *(i8*)(intptr_t)v7135;
	i8 v7137 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7137 = v7136;

	i8 v7138 = (i8)(intptr_t)(ws+3464);
	i8 v7139 = *(i8*)(intptr_t)v7138;
	i8 v7140 = (0U+v7139)+(i8)(+52);
	i1 v7141 = *(i1*)(intptr_t)v7140;

	if (v7141 != (i1)(+5)) goto c01_0651;

	i8 v7142 = (i8)(intptr_t)(ws+3464);
	i8 v7143 = *(i8*)(intptr_t)v7142;
	*(i8*)(intptr_t)(ws+3472) = v7143;
	i8 v7144 = (i8)(intptr_t)(f267_QueueNamespace);

	((void(*)(void))(intptr_t)v7144)();

	goto c01_0650;

c01_0651:;

	if (v7141 != (i1)(+6)) goto c01_0652;

	i8 v7145 = (i8)(intptr_t)(ws+3464);
	i8 v7146 = *(i8*)(intptr_t)v7145;
	i8 v7147 = *(i8*)(intptr_t)v7146;
	i8 v7148 = (0U+v7147)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3472) = v7148;
	i8 v7149 = (i8)(intptr_t)(f267_QueueNamespace);

	((void(*)(void))(intptr_t)v7149)();

	i8 v7150 = (i8)(intptr_t)(ws+3464);
	i8 v7151 = *(i8*)(intptr_t)v7150;
	i8 v7152 = *(i8*)(intptr_t)v7151;
	*(i8*)(intptr_t)(ws+3712) = v7152;
	i8 v7153 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7153)();

c01_0652:;

c01_0650:;


	i8 v7154 = (i8)(intptr_t)(ws+3464);
	i8 v7155 = *(i8*)(intptr_t)v7154;
	*(i8*)(intptr_t)(ws+3472) = v7155;
	i8 v7156 = (i8)(intptr_t)(f68_FreeType);

	((void(*)(void))(intptr_t)v7156)();

	goto c01_064e;

c01_064f:;

	if (v7133 != (i1)(+28)) goto c01_0653;

	i8 v7157 = (i8)(intptr_t)(ws+3456);
	i8 v7158 = *(i8*)(intptr_t)v7157;
	i8 v7159 = *(i8*)(intptr_t)v7158;
	*(i8*)(intptr_t)(ws+3712) = v7159;
	i8 v7160 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7160)();

c01_0653:;

c01_064e:;


	i8 v7161 = (i8)(intptr_t)(ws+3456);
	i8 v7162 = *(i8*)(intptr_t)v7161;
	i8 v7163 = (0U+v7162)+(i8)(+8);
	i8 v7164 = *(i8*)(intptr_t)v7163;
	*(i8*)(intptr_t)(ws+3712) = v7164;
	i8 v7165 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7165)();

	i8 v7166 = (i8)(intptr_t)(ws+3456);
	i8 v7167 = *(i8*)(intptr_t)v7166;
	*(i8*)(intptr_t)(ws+3472) = v7167;
	i8 v7168 = (i8)(intptr_t)(f66_FreeSymbol);

	((void(*)(void))(intptr_t)v7168)();

	goto c01_0648;

c01_064d:;

	i8 v7169 = (i8)(intptr_t)(ws+3432);
	i8 v7170 = *(i8*)(intptr_t)v7169;
	i8 v7171 = (i8)+0;
	if (v7170==v7171) goto c01_0658; else goto c01_0657;

c01_0657:;

	i8 v7172 = (i8)+0;
	i8 v7173 = (i8)(intptr_t)(ws+3432);
	i8 v7174 = *(i8*)(intptr_t)v7173;
	i8 v7175 = (0U+v7174)+(i8)(+24);
	*(i8*)(intptr_t)v7175 = v7172;

	goto c01_0654;

c01_0658:;

	i8 v7176 = (i8)+0;
	i8 v7177 = (i8)(intptr_t)(ws+3416);
	i8 v7178 = *(i8*)(intptr_t)v7177;
	i8 v7179 = (0U+v7178)+(i8)(+16);
	*(i8*)(intptr_t)v7179 = v7176;

c01_0654:;

	i8 v7180 = (i8)(intptr_t)(ws+3432);
	i8 v7181 = *(i8*)(intptr_t)v7180;
	i8 v7182 = (i8)(intptr_t)(ws+3416);
	i8 v7183 = *(i8*)(intptr_t)v7182;
	i8 v7184 = (0U+v7183)+(i8)(+24);
	*(i8*)(intptr_t)v7184 = v7181;

}
	void f73_InternalStrDup(void);
	void f222_AddSymbol(void);
	void f70_InternalAlloc(void);

// CopyParameterList workspace at ws+3416 length ws+56
void f268_CopyParameterList(void) {

	i8 v7185 = (i8)+0;
	i8 v7186 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7186 = v7185;

c01_0659:;

	i8 v7187 = (i8)(intptr_t)(ws+3416);
	i8 v7188 = *(i8*)(intptr_t)v7187;
	i8 v7189 = (i8)+0;
	if (v7188==v7189) goto c01_065e; else goto c01_065d;

c01_065d:;

	i8 v7190 = (i8)(intptr_t)(ws+3416);
	i8 v7191 = *(i8*)(intptr_t)v7190;
	i8 v7192 = (0U+v7191)+(i8)(+8);
	i8 v7193 = *(i8*)(intptr_t)v7192;
	*(i8*)(intptr_t)(ws+3472) = v7193;
	i8 v7194 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v7194)();

	i8 v7195 = *(i8*)(intptr_t)(ws+3480);
	i8 v7196 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7196 = v7195;

	i8 v7197 = (i8)(intptr_t)(ws+3424);
	i8 v7198 = *(i8*)(intptr_t)v7197;
	i8 v7199 = (0U+v7198)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v7199;
	i8 v7200 = (i8)(intptr_t)(ws+3440);
	i8 v7201 = *(i8*)(intptr_t)v7200;
	*(i8*)(intptr_t)(ws+3504) = v7201;
	i8 v7202 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v7202)();

	i8 v7203 = *(i8*)(intptr_t)(ws+3512);
	i8 v7204 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7204 = v7203;

	i8 v7205 = (i8)(intptr_t)(ws+3448);
	i8 v7206 = *(i8*)(intptr_t)v7205;
	i8 v7207 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7207 = v7206;

	i1 v7208 = (i1)+28;
	i8 v7209 = (i8)(intptr_t)(ws+3456);
	i8 v7210 = *(i8*)(intptr_t)v7209;
	i8 v7211 = (0U+v7210)+(i8)(+32);
	*(i1*)(intptr_t)v7211 = v7208;

	i8 v7212 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v7212;
	i8 v7213 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7213)();

	i8 v7214 = *(i8*)(intptr_t)(ws+3680);
	i8 v7215 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7215 = v7214;

	i8 v7216 = (i8)(intptr_t)(ws+3464);
	i8 v7217 = *(i8*)(intptr_t)v7216;
	i8 v7218 = (i8)(intptr_t)(ws+3456);
	i8 v7219 = *(i8*)(intptr_t)v7218;
	*(i8*)(intptr_t)v7219 = v7217;

	i8 v7220 = (i8)(intptr_t)(ws+3416);
	i8 v7221 = *(i8*)(intptr_t)v7220;
	i8 v7222 = *(i8*)(intptr_t)v7221;
	i8 v7223 = *(i8*)(intptr_t)v7222;
	i8 v7224 = (i8)(intptr_t)(ws+3456);
	i8 v7225 = *(i8*)(intptr_t)v7224;
	i8 v7226 = *(i8*)(intptr_t)v7225;
	*(i8*)(intptr_t)v7226 = v7223;

	i8 v7227 = (i8)(intptr_t)(ws+3416);
	i8 v7228 = *(i8*)(intptr_t)v7227;
	i8 v7229 = *(i8*)(intptr_t)v7228;
	i8 v7230 = (0U+v7229)+(i8)(+8);
	i8 v7231 = *(i8*)(intptr_t)v7230;
	i8 v7232 = (i8)(intptr_t)(ws+3456);
	i8 v7233 = *(i8*)(intptr_t)v7232;
	i8 v7234 = *(i8*)(intptr_t)v7233;
	i8 v7235 = (0U+v7234)+(i8)(+8);
	*(i8*)(intptr_t)v7235 = v7231;

	i8 v7236 = (i8)(intptr_t)(ws+3416);
	i8 v7237 = *(i8*)(intptr_t)v7236;
	i8 v7238 = *(i8*)(intptr_t)v7237;
	i8 v7239 = (0U+v7238)+(i8)(+26);
	i1 v7240 = *(i1*)(intptr_t)v7239;
	i8 v7241 = (i8)(intptr_t)(ws+3456);
	i8 v7242 = *(i8*)(intptr_t)v7241;
	i8 v7243 = *(i8*)(intptr_t)v7242;
	i8 v7244 = (0U+v7243)+(i8)(+26);
	*(i1*)(intptr_t)v7244 = v7240;

	i8 v7245 = (i8)(intptr_t)(ws+3416);
	i8 v7246 = *(i8*)(intptr_t)v7245;
	i8 v7247 = *(i8*)(intptr_t)v7246;
	i8 v7248 = (0U+v7247)+(i8)(+24);
	i2 v7249 = *(i2*)(intptr_t)v7248;
	i8 v7250 = (i8)(intptr_t)(ws+3456);
	i8 v7251 = *(i8*)(intptr_t)v7250;
	i8 v7252 = *(i8*)(intptr_t)v7251;
	i8 v7253 = (0U+v7252)+(i8)(+24);
	*(i2*)(intptr_t)v7253 = v7249;

	i8 v7254 = (i8)(intptr_t)(ws+3432);
	i8 v7255 = *(i8*)(intptr_t)v7254;
	i8 v7256 = (i8)+0;
	if (v7255==v7256) goto c01_0663; else goto c01_0662;

c01_0662:;

	i8 v7257 = (i8)(intptr_t)(ws+3456);
	i8 v7258 = *(i8*)(intptr_t)v7257;
	i8 v7259 = (i8)(intptr_t)(ws+3432);
	i8 v7260 = *(i8*)(intptr_t)v7259;
	i8 v7261 = *(i8*)(intptr_t)v7260;
	i8 v7262 = (0U+v7261)+(i8)(+16);
	*(i8*)(intptr_t)v7262 = v7258;

c01_0663:;

c01_065f:;

	i8 v7263 = (i8)(intptr_t)(ws+3456);
	i8 v7264 = *(i8*)(intptr_t)v7263;
	i8 v7265 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7265 = v7264;

	i8 v7266 = (i8)(intptr_t)(ws+3416);
	i8 v7267 = *(i8*)(intptr_t)v7266;
	i8 v7268 = *(i8*)(intptr_t)v7267;
	i8 v7269 = (0U+v7268)+(i8)(+16);
	i8 v7270 = *(i8*)(intptr_t)v7269;
	i8 v7271 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7271 = v7270;

	goto c01_0659;

c01_065e:;

}
	void f67_AllocNewType(void);
	void f65_AllocNewSymbol(void);
const i1 c01_s0111[] = { 0x5f,0x5f,0x6d,0x61,0x69,0x6e,0 };
	void f70_InternalAlloc(void);
	void f221_AddToNamespace(void);

// CreateMainSubroutine workspace at ws+3272 length ws+40
void f269_CreateMainSubroutine(void) {

	i8 v7272 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v7272)();

	i8 v7273 = *(i8*)(intptr_t)(ws+3536);
	i8 v7274 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v7274 = v7273;

	i8 v7275 = (i8)(intptr_t)(ws+3272);
	i8 v7276 = *(i8*)(intptr_t)v7275;
	i8 v7277 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v7277 = v7276;

	i1 v7278 = (i1)+6;
	i8 v7279 = (i8)(intptr_t)(ws+3280);
	i8 v7280 = *(i8*)(intptr_t)v7279;
	i8 v7281 = (0U+v7280)+(i8)(+52);
	*(i1*)(intptr_t)v7281 = v7278;

	i8 v7282 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v7282)();

	i8 v7283 = *(i8*)(intptr_t)(ws+3576);
	i8 v7284 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v7284 = v7283;

	i8 v7285 = (i8)(intptr_t)(ws+3288);
	i8 v7286 = *(i8*)(intptr_t)v7285;
	i8 v7287 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v7287 = v7286;

	i1 v7288 = (i1)+30;
	i8 v7289 = (i8)(intptr_t)(ws+3296);
	i8 v7290 = *(i8*)(intptr_t)v7289;
	i8 v7291 = (0U+v7290)+(i8)(+32);
	*(i1*)(intptr_t)v7291 = v7288;

	i8 v7292 = (i8)(intptr_t)c01_s0111;
	i8 v7293 = (i8)(intptr_t)(ws+3296);
	i8 v7294 = *(i8*)(intptr_t)v7293;
	i8 v7295 = (0U+v7294)+(i8)(+8);
	*(i8*)(intptr_t)v7295 = v7292;

	i8 v7296 = (i8)(intptr_t)(ws+3280);
	i8 v7297 = *(i8*)(intptr_t)v7296;
	i8 v7298 = (i8)(intptr_t)(ws+3296);
	i8 v7299 = *(i8*)(intptr_t)v7298;
	*(i8*)(intptr_t)v7299 = v7297;

	i8 v7300 = (i8)(intptr_t)(ws+3296);
	i8 v7301 = *(i8*)(intptr_t)v7300;
	i8 v7302 = (i8)(intptr_t)(ws+3280);
	i8 v7303 = *(i8*)(intptr_t)v7302;
	i8 v7304 = (0U+v7303)+(i8)(+32);
	*(i8*)(intptr_t)v7304 = v7301;

	i8 v7305 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v7305;
	i8 v7306 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7306)();

	i8 v7307 = *(i8*)(intptr_t)(ws+3680);
	i8 v7308 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v7308 = v7307;

	i8 v7309 = (i8)(intptr_t)(ws+3304);
	i8 v7310 = *(i8*)(intptr_t)v7309;
	i8 v7311 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7311 = v7310;

	i8 v7312 = (i8)(intptr_t)(ws+3296);
	i8 v7313 = *(i8*)(intptr_t)v7312;
	i8 v7314 = (i8)(intptr_t)(ws+48);
	i8 v7315 = *(i8*)(intptr_t)v7314;
	*(i8*)(intptr_t)v7315 = v7313;

	i8 v7316 = (i8)(intptr_t)(ws+3280);
	i8 v7317 = *(i8*)(intptr_t)v7316;
	i8 v7318 = (i8)(intptr_t)(ws+48);
	i8 v7319 = *(i8*)(intptr_t)v7318;
	i8 v7320 = (0U+v7319)+(i8)(+40);
	*(i8*)(intptr_t)v7320 = v7317;

	i8 v7321 = (i8)(intptr_t)(ws+48);
	i8 v7322 = *(i8*)(intptr_t)v7321;
	i8 v7323 = (i8)(intptr_t)(ws+48);
	i8 v7324 = *(i8*)(intptr_t)v7323;
	i8 v7325 = (0U+v7324)+(i8)(+48);
	*(i8*)(intptr_t)v7325 = v7322;

	i8 v7326 = (i8)(intptr_t)(ws+48);
	i8 v7327 = *(i8*)(intptr_t)v7326;
	i8 v7328 = (i8)(intptr_t)(ws+3280);
	i8 v7329 = *(i8*)(intptr_t)v7328;
	*(i8*)(intptr_t)v7329 = v7327;

	i8 v7330 = (i8)(intptr_t)(ws+48);
	i8 v7331 = *(i8*)(intptr_t)v7330;
	i8 v7332 = (0U+v7331)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3576) = v7332;
	i8 v7333 = (i8)(intptr_t)(ws+3296);
	i8 v7334 = *(i8*)(intptr_t)v7333;
	*(i8*)(intptr_t)(ws+3584) = v7334;
	i8 v7335 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v7335)();

}
	void f205_EmitterDeclareWorkspace(void);

// ReportWorkspaces workspace at ws+3416 length ws+12
void f270_ReportWorkspaces(void) {

	i1 v7336 = (i1)+0;
	i8 v7337 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7337 = v7336;

c01_0664:;

	i8 v7338 = (i8)(intptr_t)(ws+3424);
	i1 v7339 = *(i1*)(intptr_t)v7338;
	i1 v7340 = (i1)+4;
	if (v7339==v7340) goto c01_0669; else goto c01_0668;

c01_0668:;

	i8 v7341 = (i8)(intptr_t)(ws+3416);
	i8 v7342 = *(i8*)(intptr_t)v7341;
	i8 v7343 = (0U+v7342)+(i8)(+58);
	i8 v7344 = (i8)(intptr_t)(ws+3424);
	i1 v7345 = *(i1*)(intptr_t)v7344;
	i8 v7346 = v7345;
	i1 v7347 = (i1)+1;
	i8 v7348 = ((i8)v7346)<<v7347;
	i8 v7349 = (0U+v7343)+v7348;
	i2 v7350 = *(i2*)(intptr_t)v7349;
	i8 v7351 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v7351 = v7350;

	i8 v7352 = (i8)(intptr_t)(ws+3426);
	i2 v7353 = *(i2*)(intptr_t)v7352;
	i2 v7354 = (i2)+0;
	if (v7353==v7354) goto c01_066e; else goto c01_066d;

c01_066d:;

	i8 v7355 = (i8)(intptr_t)(ws+3416);
	i8 v7356 = *(i8*)(intptr_t)v7355;
	*(i8*)(intptr_t)(ws+3432) = v7356;
	i8 v7357 = (i8)(intptr_t)(ws+3424);
	i1 v7358 = *(i1*)(intptr_t)v7357;
	*(i1*)(intptr_t)(ws+3440) = v7358;
	i8 v7359 = (i8)(intptr_t)(ws+3426);
	i2 v7360 = *(i2*)(intptr_t)v7359;
	*(i2*)(intptr_t)(ws+3442) = v7360;
	i8 v7361 = (i8)(intptr_t)(f205_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v7361)();

c01_066e:;

c01_066a:;

	i8 v7362 = (i8)(intptr_t)(ws+3424);
	i1 v7363 = *(i1*)(intptr_t)v7362;
	i1 v7364 = (0U+v7363)+(i1)(+1);
	i8 v7365 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7365 = v7364;

	goto c01_0664;

c01_0669:;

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
void f271_expr_i_cant_do_that(void) {

	i8 v7366 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7366)();

	i8 v7367 = (i8)(intptr_t)(ws+3512);
	i8 v7368 = *(i8*)(intptr_t)v7367;
	i8 v7369 = (0U+v7368)+(i8)(+24);
	i8 v7370 = *(i8*)(intptr_t)v7369;
	i8 v7371 = (0U+v7370)+(i8)(+32);
	i8 v7372 = *(i8*)(intptr_t)v7371;
	i8 v7373 = (0U+v7372)+(i8)(+8);
	i8 v7374 = *(i8*)(intptr_t)v7373;
	*(i8*)(intptr_t)(ws+3744) = v7374;
	i8 v7375 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7375)();

	i8 v7376 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+3744) = v7376;
	i8 v7377 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7377)();

	i8 v7378 = (i8)(intptr_t)(ws+3520);
	i8 v7379 = *(i8*)(intptr_t)v7378;
	i8 v7380 = (0U+v7379)+(i8)(+24);
	i8 v7381 = *(i8*)(intptr_t)v7380;
	i8 v7382 = (0U+v7381)+(i8)(+32);
	i8 v7383 = *(i8*)(intptr_t)v7382;
	i8 v7384 = (0U+v7383)+(i8)(+8);
	i8 v7385 = *(i8*)(intptr_t)v7384;
	*(i8*)(intptr_t)(ws+3744) = v7385;
	i8 v7386 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7386)();

	i8 v7387 = (i8)(intptr_t)c01_s0113;
	*(i8*)(intptr_t)(ws+3744) = v7387;
	i8 v7388 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7388)();

	i8 v7389 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7389)();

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
	void f233_IsScalar(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0117[] = { 0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x75,0x73,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckExpressionType workspace at ws+3504 length ws+17
void f272_CheckExpressionType(void) {

	i8 v7390 = (i8)(intptr_t)(ws+3504);
	i8 v7391 = *(i8*)(intptr_t)v7390;
	i8 v7392 = (0U+v7391)+(i8)(+24);
	i8 v7393 = *(i8*)(intptr_t)v7392;
	i8 v7394 = (i8)+0;
	if (v7393==v7394) goto c01_0672; else goto c01_0673;

c01_0672:;

	i8 v7395 = (i8)(intptr_t)(ws+3512);
	i8 v7396 = *(i8*)(intptr_t)v7395;
	i8 v7397 = (i8)(intptr_t)(ws+3504);
	i8 v7398 = *(i8*)(intptr_t)v7397;
	i8 v7399 = (0U+v7398)+(i8)(+24);
	*(i8*)(intptr_t)v7399 = v7396;

c01_0673:;

c01_066f:;

	i8 v7400 = (i8)(intptr_t)(ws+3504);
	i8 v7401 = *(i8*)(intptr_t)v7400;
	i8 v7402 = (0U+v7401)+(i8)(+24);
	i8 v7403 = *(i8*)(intptr_t)v7402;
	i8 v7404 = (i8)(intptr_t)(ws+3512);
	i8 v7405 = *(i8*)(intptr_t)v7404;
	if (v7403==v7405) goto c01_0678; else goto c01_0677;

c01_0677:;

	i8 v7406 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7406)();

	i8 v7407 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+3744) = v7407;
	i8 v7408 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7408)();

	i8 v7409 = (i8)(intptr_t)(ws+3504);
	i8 v7410 = *(i8*)(intptr_t)v7409;
	i8 v7411 = (0U+v7410)+(i8)(+24);
	i8 v7412 = *(i8*)(intptr_t)v7411;
	i8 v7413 = (0U+v7412)+(i8)(+32);
	i8 v7414 = *(i8*)(intptr_t)v7413;
	i8 v7415 = (0U+v7414)+(i8)(+8);
	i8 v7416 = *(i8*)(intptr_t)v7415;
	*(i8*)(intptr_t)(ws+3744) = v7416;
	i8 v7417 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7417)();

	i8 v7418 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+3744) = v7418;
	i8 v7419 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7419)();

	i8 v7420 = (i8)(intptr_t)(ws+3512);
	i8 v7421 = *(i8*)(intptr_t)v7420;
	i8 v7422 = (0U+v7421)+(i8)(+32);
	i8 v7423 = *(i8*)(intptr_t)v7422;
	i8 v7424 = (0U+v7423)+(i8)(+8);
	i8 v7425 = *(i8*)(intptr_t)v7424;
	*(i8*)(intptr_t)(ws+3744) = v7425;
	i8 v7426 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7426)();

	i8 v7427 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+3744) = v7427;
	i8 v7428 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7428)();

	i8 v7429 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7429)();

c01_0678:;

c01_0674:;

	i8 v7430 = (i8)(intptr_t)(ws+3512);
	i8 v7431 = *(i8*)(intptr_t)v7430;
	*(i8*)(intptr_t)(ws+3552) = v7431;
	i8 v7432 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v7432)();

	i1 v7433 = *(i1*)(intptr_t)(ws+3560);
	i8 v7434 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v7434 = v7433;

	i8 v7435 = (i8)(intptr_t)(ws+3520);
	i1 v7436 = *(i1*)(intptr_t)v7435;
	i1 v7437 = (i1)+0;
	if (v7436==v7437) goto c01_067c; else goto c01_067d;

c01_067c:;

	i8 v7438 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7438)();

	i8 v7439 = (i8)(intptr_t)(ws+3512);
	i8 v7440 = *(i8*)(intptr_t)v7439;
	i8 v7441 = (0U+v7440)+(i8)(+32);
	i8 v7442 = *(i8*)(intptr_t)v7441;
	i8 v7443 = (0U+v7442)+(i8)(+8);
	i8 v7444 = *(i8*)(intptr_t)v7443;
	*(i8*)(intptr_t)(ws+3744) = v7444;
	i8 v7445 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7445)();

	i8 v7446 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+3744) = v7446;
	i8 v7447 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7447)();

	i8 v7448 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7448)();

c01_067d:;

c01_0679:;

}
	void f231_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s0118[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x75,0x73,0x65,0x20,0x61,0x6e,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x69,0x6e,0x20,0x74,0x68,0x69,0x73,0x20,0x63,0x6f,0x6e,0x74,0x65,0x78,0x74,0 };
	void f77_SimpleError(void);
	void f231_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s0119[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0x20,0x6d,0x61,0x79,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x70,0x70,0x65,0x61,0x72,0x20,0x6f,0x6e,0x20,0x74,0x68,0x65,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x61,0x6e,0x20,0x61,0x64,0x64,0x69,0x74,0x69,0x6f,0x6e,0x20,0x6f,0x72,0x20,0x73,0x75,0x62,0x74,0x72,0x61,0x63,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// ResolveUntypedConstantsForAddOrSub workspace at ws+3480 length ws+20
void f273_ResolveUntypedConstantsForAddOrSub(void) {

	i8 v7449 = (i8)(intptr_t)(ws+3480);
	i8 v7450 = *(i8*)(intptr_t)v7449;
	i8 v7451 = (0U+v7450)+(i8)(+24);
	i8 v7452 = *(i8*)(intptr_t)v7451;
	i8 v7453 = (i8)+0;
	if (v7452==v7453) goto c01_0684; else goto c01_0685;

c01_0685:;

	i8 v7454 = (i8)(intptr_t)(ws+3488);
	i8 v7455 = *(i8*)(intptr_t)v7454;
	i8 v7456 = (0U+v7455)+(i8)(+24);
	i8 v7457 = *(i8*)(intptr_t)v7456;
	i8 v7458 = (i8)+0;
	if (v7457==v7458) goto c01_0683; else goto c01_0684;

c01_0683:;

	i8 v7459 = (i8)(intptr_t)(ws+3480);
	i8 v7460 = *(i8*)(intptr_t)v7459;
	i8 v7461 = (0U+v7460)+(i8)(+24);
	i8 v7462 = *(i8*)(intptr_t)v7461;
	*(i8*)(intptr_t)(ws+3568) = v7462;
	i8 v7463 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7463)();

	i1 v7464 = *(i1*)(intptr_t)(ws+3576);
	i8 v7465 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v7465 = v7464;

	i8 v7466 = (i8)(intptr_t)(ws+3496);
	i1 v7467 = *(i1*)(intptr_t)v7466;
	i1 v7468 = (i1)+0;
	if (v7467==v7468) goto c01_068a; else goto c01_0689;

c01_0689:;

	i8 v7469 = (i8)(intptr_t)(ws+3480);
	i8 v7470 = *(i8*)(intptr_t)v7469;
	i8 v7471 = (0U+v7470)+(i8)(+24);
	i8 v7472 = *(i8*)(intptr_t)v7471;
	i8 v7473 = (i8)(intptr_t)(ws+3488);
	i8 v7474 = *(i8*)(intptr_t)v7473;
	i8 v7475 = (0U+v7474)+(i8)(+24);
	*(i8*)(intptr_t)v7475 = v7472;

	goto c01_0686;

c01_068a:;

	i8 v7476 = (i8)(intptr_t)(ws+3480);
	i8 v7477 = *(i8*)(intptr_t)v7476;
	i8 v7478 = (0U+v7477)+(i8)(+24);
	i8 v7479 = *(i8*)(intptr_t)v7478;
	*(i8*)(intptr_t)(ws+3568) = v7479;
	i8 v7480 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7480)();

	i1 v7481 = *(i1*)(intptr_t)(ws+3576);
	i8 v7482 = (i8)(intptr_t)(ws+3497);
	*(i1*)(intptr_t)v7482 = v7481;

	i8 v7483 = (i8)(intptr_t)(ws+3497);
	i1 v7484 = *(i1*)(intptr_t)v7483;
	i1 v7485 = (i1)+0;
	if (v7484==v7485) goto c01_068e; else goto c01_068d;

c01_068d:;

	i8 v7486 = (i8)(intptr_t)(ws+1536);
	i8 v7487 = *(i8*)(intptr_t)v7486;
	i8 v7488 = (i8)(intptr_t)(ws+3488);
	i8 v7489 = *(i8*)(intptr_t)v7488;
	i8 v7490 = (0U+v7489)+(i8)(+24);
	*(i8*)(intptr_t)v7490 = v7487;

	goto c01_0686;

c01_068e:;

	i8 v7491 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+3696) = v7491;
	i8 v7492 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7492)();

c01_0686:;

c01_0684:;

c01_067e:;

	i8 v7493 = (i8)(intptr_t)(ws+3480);
	i8 v7494 = *(i8*)(intptr_t)v7493;
	i8 v7495 = (0U+v7494)+(i8)(+24);
	i8 v7496 = *(i8*)(intptr_t)v7495;
	i8 v7497 = (i8)+0;
	if (v7496==v7497) goto c01_0696; else goto c01_0695;

c01_0696:;

	i8 v7498 = (i8)(intptr_t)(ws+3488);
	i8 v7499 = *(i8*)(intptr_t)v7498;
	i8 v7500 = (0U+v7499)+(i8)(+24);
	i8 v7501 = *(i8*)(intptr_t)v7500;
	i8 v7502 = (i8)+0;
	if (v7501==v7502) goto c01_0695; else goto c01_0694;

c01_0694:;

	i8 v7503 = (i8)(intptr_t)(ws+3488);
	i8 v7504 = *(i8*)(intptr_t)v7503;
	i8 v7505 = (0U+v7504)+(i8)(+24);
	i8 v7506 = *(i8*)(intptr_t)v7505;
	*(i8*)(intptr_t)(ws+3568) = v7506;
	i8 v7507 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7507)();

	i1 v7508 = *(i1*)(intptr_t)(ws+3576);
	i8 v7509 = (i8)(intptr_t)(ws+3498);
	*(i1*)(intptr_t)v7509 = v7508;

	i8 v7510 = (i8)(intptr_t)(ws+3498);
	i1 v7511 = *(i1*)(intptr_t)v7510;
	i1 v7512 = (i1)+0;
	if (v7511==v7512) goto c01_069b; else goto c01_069a;

c01_069a:;

	i8 v7513 = (i8)(intptr_t)(ws+3488);
	i8 v7514 = *(i8*)(intptr_t)v7513;
	i8 v7515 = (0U+v7514)+(i8)(+24);
	i8 v7516 = *(i8*)(intptr_t)v7515;
	i8 v7517 = (i8)(intptr_t)(ws+3480);
	i8 v7518 = *(i8*)(intptr_t)v7517;
	i8 v7519 = (0U+v7518)+(i8)(+24);
	*(i8*)(intptr_t)v7519 = v7516;

	goto c01_0697;

c01_069b:;

	i8 v7520 = (i8)(intptr_t)(ws+3488);
	i8 v7521 = *(i8*)(intptr_t)v7520;
	i8 v7522 = (0U+v7521)+(i8)(+24);
	i8 v7523 = *(i8*)(intptr_t)v7522;
	*(i8*)(intptr_t)(ws+3568) = v7523;
	i8 v7524 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7524)();

	i1 v7525 = *(i1*)(intptr_t)(ws+3576);
	i8 v7526 = (i8)(intptr_t)(ws+3499);
	*(i1*)(intptr_t)v7526 = v7525;

	i8 v7527 = (i8)(intptr_t)(ws+3499);
	i1 v7528 = *(i1*)(intptr_t)v7527;
	i1 v7529 = (i1)+0;
	if (v7528==v7529) goto c01_069f; else goto c01_069e;

c01_069e:;

	i8 v7530 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+3696) = v7530;
	i8 v7531 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7531)();

c01_069f:;

c01_0697:;

c01_0695:;

c01_068f:;

}
	void f231_IsNum(void);
const i1 c01_s011a[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumber workspace at ws+3528 length ws+9
void f274_CheckNumber(void) {

	i8 v7532 = (i8)(intptr_t)(ws+3528);
	i8 v7533 = *(i8*)(intptr_t)v7532;
	i8 v7534 = (0U+v7533)+(i8)(+24);
	i8 v7535 = *(i8*)(intptr_t)v7534;
	*(i8*)(intptr_t)(ws+3568) = v7535;
	i8 v7536 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7536)();

	i1 v7537 = *(i1*)(intptr_t)(ws+3576);
	i8 v7538 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v7538 = v7537;

	i8 v7539 = (i8)(intptr_t)(ws+3536);
	i1 v7540 = *(i1*)(intptr_t)v7539;
	i1 v7541 = (i1)+0;
	if (v7540==v7541) goto c01_06a3; else goto c01_06a4;

c01_06a3:;

	i8 v7542 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+3696) = v7542;
	i8 v7543 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7543)();

c01_06a4:;

c01_06a0:;

}
	void f231_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011b[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumberOrPointer workspace at ws+3528 length ws+10
void f275_CheckNumberOrPointer(void) {

	i8 v7544 = (i8)(intptr_t)(ws+3528);
	i8 v7545 = *(i8*)(intptr_t)v7544;
	i8 v7546 = (0U+v7545)+(i8)(+24);
	i8 v7547 = *(i8*)(intptr_t)v7546;
	*(i8*)(intptr_t)(ws+3568) = v7547;
	i8 v7548 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7548)();

	i1 v7549 = *(i1*)(intptr_t)(ws+3576);
	i8 v7550 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v7550 = v7549;

	i8 v7551 = (i8)(intptr_t)(ws+3528);
	i8 v7552 = *(i8*)(intptr_t)v7551;
	i8 v7553 = (0U+v7552)+(i8)(+24);
	i8 v7554 = *(i8*)(intptr_t)v7553;
	*(i8*)(intptr_t)(ws+3568) = v7554;
	i8 v7555 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7555)();

	i1 v7556 = *(i1*)(intptr_t)(ws+3576);
	i8 v7557 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v7557 = v7556;

	i8 v7558 = (i8)(intptr_t)(ws+3536);
	i1 v7559 = *(i1*)(intptr_t)v7558;
	i1 v7560 = (i1)+0;
	if (v7559==v7560) goto c01_06ac; else goto c01_06ab;

c01_06ac:;

	i8 v7561 = (i8)(intptr_t)(ws+3537);
	i1 v7562 = *(i1*)(intptr_t)v7561;
	i1 v7563 = (i1)+0;
	if (v7562==v7563) goto c01_06aa; else goto c01_06ab;

c01_06aa:;

	i8 v7564 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+3696) = v7564;
	i8 v7565 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7565)();

c01_06ab:;

c01_06a5:;

}
	void f275_CheckNumberOrPointer(void);
	void f274_CheckNumber(void);

// CheckNilCompatible workspace at ws+3512 length ws+16
void f276_CheckNilCompatible(void) {

	i8 v7566 = (i8)(intptr_t)(ws+3520);
	i8 v7567 = *(i8*)(intptr_t)v7566;
	i4 v7568 = *(i4*)(intptr_t)v7567;
	i4 v7569 = (i4)+0;
	if (v7568==v7569) goto c01_06b0; else goto c01_06b1;

c01_06b0:;

	i8 v7570 = (i8)(intptr_t)(ws+3512);
	i8 v7571 = *(i8*)(intptr_t)v7570;
	*(i8*)(intptr_t)(ws+3528) = v7571;
	i8 v7572 = (i8)(intptr_t)(f275_CheckNumberOrPointer);

	((void(*)(void))(intptr_t)v7572)();

	goto c01_06ad;

c01_06b1:;

	i8 v7573 = (i8)(intptr_t)(ws+3512);
	i8 v7574 = *(i8*)(intptr_t)v7573;
	*(i8*)(intptr_t)(ws+3528) = v7574;
	i8 v7575 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7575)();

c01_06ad:;

}
	void f276_CheckNilCompatible(void);
	void f276_CheckNilCompatible(void);
	void f271_expr_i_cant_do_that(void);

// ResolveUntypedConstantsSimply workspace at ws+3480 length ws+32
void f277_ResolveUntypedConstantsSimply(void) {

	i8 v7576 = (i8)(intptr_t)(ws+3480);
	i8 v7577 = *(i8*)(intptr_t)v7576;
	i8 v7578 = (0U+v7577)+(i8)(+24);
	i8 v7579 = *(i8*)(intptr_t)v7578;
	i8 v7580 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v7580 = v7579;

	i8 v7581 = (i8)(intptr_t)(ws+3488);
	i8 v7582 = *(i8*)(intptr_t)v7581;
	i8 v7583 = (0U+v7582)+(i8)(+24);
	i8 v7584 = *(i8*)(intptr_t)v7583;
	i8 v7585 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v7585 = v7584;

	i8 v7586 = (i8)(intptr_t)(ws+3496);
	i8 v7587 = *(i8*)(intptr_t)v7586;
	i8 v7588 = (i8)+0;
	if (v7587==v7588) goto c01_06b8; else goto c01_06b9;

c01_06b9:;

	i8 v7589 = (i8)(intptr_t)(ws+3504);
	i8 v7590 = *(i8*)(intptr_t)v7589;
	i8 v7591 = (i8)+0;
	if (v7590==v7591) goto c01_06b7; else goto c01_06b8;

c01_06b7:;

	i8 v7592 = (i8)(intptr_t)(ws+3480);
	i8 v7593 = *(i8*)(intptr_t)v7592;
	*(i8*)(intptr_t)(ws+3512) = v7593;
	i8 v7594 = (i8)(intptr_t)(ws+3488);
	i8 v7595 = *(i8*)(intptr_t)v7594;
	*(i8*)(intptr_t)(ws+3520) = v7595;
	i8 v7596 = (i8)(intptr_t)(f276_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7596)();

	i8 v7597 = (i8)(intptr_t)(ws+3496);
	i8 v7598 = *(i8*)(intptr_t)v7597;
	i8 v7599 = (i8)(intptr_t)(ws+3488);
	i8 v7600 = *(i8*)(intptr_t)v7599;
	i8 v7601 = (0U+v7600)+(i8)(+24);
	*(i8*)(intptr_t)v7601 = v7598;

	goto c01_06b2;

c01_06b8:;

	i8 v7602 = (i8)(intptr_t)(ws+3496);
	i8 v7603 = *(i8*)(intptr_t)v7602;
	i8 v7604 = (i8)+0;
	if (v7603==v7604) goto c01_06c0; else goto c01_06bf;

c01_06c0:;

	i8 v7605 = (i8)(intptr_t)(ws+3504);
	i8 v7606 = *(i8*)(intptr_t)v7605;
	i8 v7607 = (i8)+0;
	if (v7606==v7607) goto c01_06bf; else goto c01_06be;

c01_06be:;

	i8 v7608 = (i8)(intptr_t)(ws+3488);
	i8 v7609 = *(i8*)(intptr_t)v7608;
	*(i8*)(intptr_t)(ws+3512) = v7609;
	i8 v7610 = (i8)(intptr_t)(ws+3480);
	i8 v7611 = *(i8*)(intptr_t)v7610;
	*(i8*)(intptr_t)(ws+3520) = v7611;
	i8 v7612 = (i8)(intptr_t)(f276_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7612)();

	i8 v7613 = (i8)(intptr_t)(ws+3504);
	i8 v7614 = *(i8*)(intptr_t)v7613;
	i8 v7615 = (i8)(intptr_t)(ws+3480);
	i8 v7616 = *(i8*)(intptr_t)v7615;
	i8 v7617 = (0U+v7616)+(i8)(+24);
	*(i8*)(intptr_t)v7617 = v7614;

	goto c01_06b2;

c01_06bf:;

	i8 v7618 = (i8)(intptr_t)(ws+3496);
	i8 v7619 = *(i8*)(intptr_t)v7618;
	i8 v7620 = (i8)(intptr_t)(ws+3504);
	i8 v7621 = *(i8*)(intptr_t)v7620;
	if (v7619==v7621) goto c01_06c4; else goto c01_06c3;

c01_06c3:;

	i8 v7622 = (i8)(intptr_t)(ws+3480);
	i8 v7623 = *(i8*)(intptr_t)v7622;
	*(i8*)(intptr_t)(ws+3512) = v7623;
	i8 v7624 = (i8)(intptr_t)(ws+3488);
	i8 v7625 = *(i8*)(intptr_t)v7624;
	*(i8*)(intptr_t)(ws+3520) = v7625;
	i8 v7626 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7626)();

c01_06c4:;

c01_06b2:;

}
	void f277_ResolveUntypedConstantsSimply(void);
	void f274_CheckNumber(void);
	void f274_CheckNumber(void);

// ResolveUntypedConstantsNeedingNumbers workspace at ws+3464 length ws+16
void f278_ResolveUntypedConstantsNeedingNumbers(void) {

	i8 v7627 = (i8)(intptr_t)(ws+3464);
	i8 v7628 = *(i8*)(intptr_t)v7627;
	*(i8*)(intptr_t)(ws+3480) = v7628;
	i8 v7629 = (i8)(intptr_t)(ws+3472);
	i8 v7630 = *(i8*)(intptr_t)v7629;
	*(i8*)(intptr_t)(ws+3488) = v7630;
	i8 v7631 = (i8)(intptr_t)(f277_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7631)();

	i8 v7632 = (i8)(intptr_t)(ws+3464);
	i8 v7633 = *(i8*)(intptr_t)v7632;
	*(i8*)(intptr_t)(ws+3528) = v7633;
	i8 v7634 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7634)();

	i8 v7635 = (i8)(intptr_t)(ws+3472);
	i8 v7636 = *(i8*)(intptr_t)v7635;
	*(i8*)(intptr_t)(ws+3528) = v7636;
	i8 v7637 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7637)();

}
	void f277_ResolveUntypedConstantsSimply(void);
	void f271_expr_i_cant_do_that(void);

// CondSimple workspace at ws+3464 length ws+16
void f279_CondSimple(void) {

	i8 v7638 = (i8)(intptr_t)(ws+3464);
	i8 v7639 = *(i8*)(intptr_t)v7638;
	*(i8*)(intptr_t)(ws+3480) = v7639;
	i8 v7640 = (i8)(intptr_t)(ws+3472);
	i8 v7641 = *(i8*)(intptr_t)v7640;
	*(i8*)(intptr_t)(ws+3488) = v7641;
	i8 v7642 = (i8)(intptr_t)(f277_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7642)();

	i8 v7643 = (i8)(intptr_t)(ws+3464);
	i8 v7644 = *(i8*)(intptr_t)v7643;
	i8 v7645 = (0U+v7644)+(i8)(+24);
	i8 v7646 = *(i8*)(intptr_t)v7645;
	i8 v7647 = (i8)(intptr_t)(ws+3472);
	i8 v7648 = *(i8*)(intptr_t)v7647;
	i8 v7649 = (0U+v7648)+(i8)(+24);
	i8 v7650 = *(i8*)(intptr_t)v7649;
	if (v7646==v7650) goto c01_06c9; else goto c01_06c8;

c01_06c8:;

	i8 v7651 = (i8)(intptr_t)(ws+3464);
	i8 v7652 = *(i8*)(intptr_t)v7651;
	*(i8*)(intptr_t)(ws+3512) = v7652;
	i8 v7653 = (i8)(intptr_t)(ws+3472);
	i8 v7654 = *(i8*)(intptr_t)v7653;
	*(i8*)(intptr_t)(ws+3520) = v7654;
	i8 v7655 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7655)();

c01_06c9:;

c01_06c5:;

}
	void f167_NodeWidth(void);
	void f173_MidC1Op(void);

// Expr1Simple workspace at ws+3400 length ws+40
void f280_Expr1Simple(void) {

	i8 v7656 = (i8)(intptr_t)(ws+3408);
	i8 v7657 = *(i8*)(intptr_t)v7656;
	*(i8*)(intptr_t)(ws+3696) = v7657;
	i8 v7658 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7658)();

	i1 v7659 = *(i1*)(intptr_t)(ws+3704);
	i8 v7660 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7660 = v7659;

	i8 v7661 = (i8)(intptr_t)(ws+3400);
	i1 v7662 = *(i1*)(intptr_t)v7661;
	*(i1*)(intptr_t)(ws+3440) = v7662;
	i8 v7663 = (i8)(intptr_t)(ws+3424);
	i1 v7664 = *(i1*)(intptr_t)v7663;
	*(i1*)(intptr_t)(ws+3441) = v7664;
	i8 v7665 = (i8)(intptr_t)(ws+3408);
	i8 v7666 = *(i8*)(intptr_t)v7665;
	*(i8*)(intptr_t)(ws+3448) = v7666;
	i8 v7667 = (i8)(intptr_t)(f173_MidC1Op);

	((void(*)(void))(intptr_t)v7667)();

	i8 v7668 = *(i8*)(intptr_t)(ws+3456);
	i8 v7669 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7669 = v7668;

	i8 v7670 = (i8)(intptr_t)(ws+3432);
	i8 v7671 = *(i8*)(intptr_t)v7670;
	i8 v7672 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7672 = v7671;

	i8 v7673 = (i8)(intptr_t)(ws+3408);
	i8 v7674 = *(i8*)(intptr_t)v7673;
	i8 v7675 = (0U+v7674)+(i8)(+24);
	i8 v7676 = *(i8*)(intptr_t)v7675;
	i8 v7677 = (i8)(intptr_t)(ws+3416);
	i8 v7678 = *(i8*)(intptr_t)v7677;
	i8 v7679 = (0U+v7678)+(i8)(+24);
	*(i8*)(intptr_t)v7679 = v7676;

}
	void f273_ResolveUntypedConstantsForAddOrSub(void);
	void f271_expr_i_cant_do_that(void);

// cant_add_that workspace at ws+3472 length ws+0
void f282_cant_add_that(void) {

	i8 v7685 = (i8)(intptr_t)(ws+3400);
	i8 v7686 = *(i8*)(intptr_t)v7685;
	*(i8*)(intptr_t)(ws+3512) = v7686;
	i8 v7687 = (i8)(intptr_t)(ws+3408);
	i8 v7688 = *(i8*)(intptr_t)v7687;
	*(i8*)(intptr_t)(ws+3520) = v7688;
	i8 v7689 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7689)();

}
	void f69_IsPtr(void);
	void f69_IsPtr(void);
	void f231_IsNum(void);
	void f282_cant_add_that(void);
	void f232_IsSNum(void);
	void f176_MidCCast(void);
	void f69_IsPtr(void);
	void f282_cant_add_that(void);
	void f69_IsPtr(void);
	void f282_cant_add_that(void);
	void f167_NodeWidth(void);
	void f175_MidC2Op(void);

// ExprAdd workspace at ws+3400 length ws+72
void f281_ExprAdd(void) {

	i8 v7680 = (i8)(intptr_t)(ws+3400);
	i8 v7681 = *(i8*)(intptr_t)v7680;
	*(i8*)(intptr_t)(ws+3480) = v7681;
	i8 v7682 = (i8)(intptr_t)(ws+3408);
	i8 v7683 = *(i8*)(intptr_t)v7682;
	*(i8*)(intptr_t)(ws+3488) = v7683;
	i8 v7684 = (i8)(intptr_t)(f273_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7684)();


	i8 v7690 = (i8)(intptr_t)(ws+3400);
	i8 v7691 = *(i8*)(intptr_t)v7690;
	i8 v7692 = (0U+v7691)+(i8)(+24);
	i8 v7693 = *(i8*)(intptr_t)v7692;
	i8 v7694 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7694 = v7693;

	i8 v7695 = (i8)(intptr_t)(ws+3408);
	i8 v7696 = *(i8*)(intptr_t)v7695;
	i8 v7697 = (0U+v7696)+(i8)(+24);
	i8 v7698 = *(i8*)(intptr_t)v7697;
	i8 v7699 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7699 = v7698;

	i8 v7700 = (i8)(intptr_t)(ws+3424);
	i8 v7701 = *(i8*)(intptr_t)v7700;
	*(i8*)(intptr_t)(ws+3568) = v7701;
	i8 v7702 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7702)();

	i1 v7703 = *(i1*)(intptr_t)(ws+3576);
	i8 v7704 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7704 = v7703;

	i8 v7705 = (i8)(intptr_t)(ws+3440);
	i1 v7706 = *(i1*)(intptr_t)v7705;
	i1 v7707 = (i1)+0;
	if (v7706==v7707) goto c01_06ce; else goto c01_06cd;

c01_06cd:;

	i8 v7708 = (i8)(intptr_t)(ws+3432);
	i8 v7709 = *(i8*)(intptr_t)v7708;
	*(i8*)(intptr_t)(ws+3568) = v7709;
	i8 v7710 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7710)();

	i1 v7711 = *(i1*)(intptr_t)(ws+3576);
	i8 v7712 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7712 = v7711;

	i8 v7713 = (i8)(intptr_t)(ws+3432);
	i8 v7714 = *(i8*)(intptr_t)v7713;
	*(i8*)(intptr_t)(ws+3568) = v7714;
	i8 v7715 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7715)();

	i1 v7716 = *(i1*)(intptr_t)(ws+3576);
	i8 v7717 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7717 = v7716;

	i8 v7718 = (i8)(intptr_t)(ws+3441);
	i1 v7719 = *(i1*)(intptr_t)v7718;
	i1 v7720 = (i1)+0;
	if (v7719==v7720) goto c01_06d6; else goto c01_06d4;

c01_06d6:;

	i8 v7721 = (i8)(intptr_t)(ws+3442);
	i1 v7722 = *(i1*)(intptr_t)v7721;
	i1 v7723 = (i1)+0;
	if (v7722==v7723) goto c01_06d4; else goto c01_06d5;

c01_06d4:;

	i8 v7724 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7724)();

	goto c01_06cf;

c01_06d5:;

	i8 v7725 = (i8)(intptr_t)(ws+3432);
	i8 v7726 = *(i8*)(intptr_t)v7725;
	i8 v7727 = (i8)(intptr_t)(ws+1536);
	i8 v7728 = *(i8*)(intptr_t)v7727;
	if (v7726==v7728) goto c01_06da; else goto c01_06d9;

c01_06d9:;

	i8 v7729 = (i8)(intptr_t)(ws+3432);
	i8 v7730 = *(i8*)(intptr_t)v7729;
	*(i8*)(intptr_t)(ws+3480) = v7730;
	i8 v7731 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v7731)();

	i1 v7732 = *(i1*)(intptr_t)(ws+3488);
	i8 v7733 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7733 = v7732;

	i8 v7734 = (i8)(intptr_t)(ws+1536);
	i8 v7735 = *(i8*)(intptr_t)v7734;
	i8 v7736 = (0U+v7735)+(i8)(+48);
	i2 v7737 = *(i2*)(intptr_t)v7736;
	i1 v7738 = v7737;
	*(i1*)(intptr_t)(ws+3504) = v7738;
	i8 v7739 = (i8)(intptr_t)(ws+3408);
	i8 v7740 = *(i8*)(intptr_t)v7739;
	*(i8*)(intptr_t)(ws+3512) = v7740;
	i8 v7741 = (i8)(intptr_t)(ws+3443);
	i1 v7742 = *(i1*)(intptr_t)v7741;
	*(i1*)(intptr_t)(ws+3520) = v7742;
	i8 v7743 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v7743)();

	i8 v7744 = *(i8*)(intptr_t)(ws+3528);
	i8 v7745 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7745 = v7744;

	i8 v7746 = (i8)(intptr_t)(ws+3448);
	i8 v7747 = *(i8*)(intptr_t)v7746;
	i8 v7748 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7748 = v7747;

	i8 v7749 = (i8)(intptr_t)(ws+1536);
	i8 v7750 = *(i8*)(intptr_t)v7749;
	i8 v7751 = (i8)(intptr_t)(ws+3408);
	i8 v7752 = *(i8*)(intptr_t)v7751;
	i8 v7753 = (0U+v7752)+(i8)(+24);
	*(i8*)(intptr_t)v7753 = v7750;

c01_06da:;

c01_06cf:;

	goto c01_06ca;

c01_06ce:;

	i8 v7754 = (i8)(intptr_t)(ws+3432);
	i8 v7755 = *(i8*)(intptr_t)v7754;
	*(i8*)(intptr_t)(ws+3568) = v7755;
	i8 v7756 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7756)();

	i1 v7757 = *(i1*)(intptr_t)(ws+3576);
	i8 v7758 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7758 = v7757;

	i8 v7759 = (i8)(intptr_t)(ws+3456);
	i1 v7760 = *(i1*)(intptr_t)v7759;
	i1 v7761 = (i1)+0;
	if (v7760==v7761) goto c01_06de; else goto c01_06dd;

c01_06dd:;

	i8 v7762 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7762)();

	goto c01_06ca;

c01_06de:;

	i8 v7763 = (i8)(intptr_t)(ws+3424);
	i8 v7764 = *(i8*)(intptr_t)v7763;
	*(i8*)(intptr_t)(ws+3568) = v7764;
	i8 v7765 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7765)();

	i1 v7766 = *(i1*)(intptr_t)(ws+3576);
	i8 v7767 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7767 = v7766;

	i8 v7768 = (i8)(intptr_t)(ws+3457);
	i1 v7769 = *(i1*)(intptr_t)v7768;
	i1 v7770 = (i1)+0;
	if (v7769==v7770) goto c01_06e5; else goto c01_06e4;

c01_06e5:;

	i8 v7771 = (i8)(intptr_t)(ws+3424);
	i8 v7772 = *(i8*)(intptr_t)v7771;
	i8 v7773 = (i8)(intptr_t)(ws+3432);
	i8 v7774 = *(i8*)(intptr_t)v7773;
	if (v7772==v7774) goto c01_06e4; else goto c01_06e3;

c01_06e3:;

	i8 v7775 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7775)();

c01_06e4:;

c01_06ca:;

	i8 v7776 = (i8)(intptr_t)(ws+3400);
	i8 v7777 = *(i8*)(intptr_t)v7776;
	*(i8*)(intptr_t)(ws+3696) = v7777;
	i8 v7778 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7778)();

	i1 v7779 = *(i1*)(intptr_t)(ws+3704);
	i8 v7780 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7780 = v7779;

	i1 v7781 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v7781;
	i8 v7782 = (i8)(intptr_t)(ws+3458);
	i1 v7783 = *(i1*)(intptr_t)v7782;
	*(i1*)(intptr_t)(ws+3505) = v7783;
	i8 v7784 = (i8)(intptr_t)(ws+3400);
	i8 v7785 = *(i8*)(intptr_t)v7784;
	*(i8*)(intptr_t)(ws+3512) = v7785;
	i8 v7786 = (i8)(intptr_t)(ws+3408);
	i8 v7787 = *(i8*)(intptr_t)v7786;
	*(i8*)(intptr_t)(ws+3520) = v7787;
	i8 v7788 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v7788)();

	i8 v7789 = *(i8*)(intptr_t)(ws+3528);
	i8 v7790 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7790 = v7789;

	i8 v7791 = (i8)(intptr_t)(ws+3464);
	i8 v7792 = *(i8*)(intptr_t)v7791;
	i8 v7793 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7793 = v7792;

	i8 v7794 = (i8)(intptr_t)(ws+3424);
	i8 v7795 = *(i8*)(intptr_t)v7794;
	i8 v7796 = (i8)(intptr_t)(ws+3416);
	i8 v7797 = *(i8*)(intptr_t)v7796;
	i8 v7798 = (0U+v7797)+(i8)(+24);
	*(i8*)(intptr_t)v7798 = v7795;

}
	void f273_ResolveUntypedConstantsForAddOrSub(void);
	void f271_expr_i_cant_do_that(void);

// cant_sub_that workspace at ws+3480 length ws+0
void f284_cant_sub_that(void) {

	i8 v7804 = (i8)(intptr_t)(ws+3400);
	i8 v7805 = *(i8*)(intptr_t)v7804;
	*(i8*)(intptr_t)(ws+3512) = v7805;
	i8 v7806 = (i8)(intptr_t)(ws+3408);
	i8 v7807 = *(i8*)(intptr_t)v7806;
	*(i8*)(intptr_t)(ws+3520) = v7807;
	i8 v7808 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7808)();

}
	void f69_IsPtr(void);
	void f69_IsPtr(void);
	void f231_IsNum(void);
	void f284_cant_sub_that(void);
	void f232_IsSNum(void);
	void f176_MidCCast(void);
	void f231_IsNum(void);
	void f69_IsPtr(void);
	void f284_cant_sub_that(void);
	void f231_IsNum(void);
	void f231_IsNum(void);
	void f284_cant_sub_that(void);
	void f167_NodeWidth(void);
	void f175_MidC2Op(void);
	void f69_IsPtr(void);

// ExprSub workspace at ws+3400 length ws+73
void f283_ExprSub(void) {

	i8 v7799 = (i8)(intptr_t)(ws+3400);
	i8 v7800 = *(i8*)(intptr_t)v7799;
	*(i8*)(intptr_t)(ws+3480) = v7800;
	i8 v7801 = (i8)(intptr_t)(ws+3408);
	i8 v7802 = *(i8*)(intptr_t)v7801;
	*(i8*)(intptr_t)(ws+3488) = v7802;
	i8 v7803 = (i8)(intptr_t)(f273_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7803)();


	i8 v7809 = (i8)(intptr_t)(ws+3400);
	i8 v7810 = *(i8*)(intptr_t)v7809;
	i8 v7811 = (0U+v7810)+(i8)(+24);
	i8 v7812 = *(i8*)(intptr_t)v7811;
	i8 v7813 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7813 = v7812;

	i8 v7814 = (i8)(intptr_t)(ws+3408);
	i8 v7815 = *(i8*)(intptr_t)v7814;
	i8 v7816 = (0U+v7815)+(i8)(+24);
	i8 v7817 = *(i8*)(intptr_t)v7816;
	i8 v7818 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7818 = v7817;

	i8 v7819 = (i8)(intptr_t)(ws+3424);
	i8 v7820 = *(i8*)(intptr_t)v7819;
	*(i8*)(intptr_t)(ws+3568) = v7820;
	i8 v7821 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7821)();

	i1 v7822 = *(i1*)(intptr_t)(ws+3576);
	i8 v7823 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7823 = v7822;

	i8 v7824 = (i8)(intptr_t)(ws+3432);
	i8 v7825 = *(i8*)(intptr_t)v7824;
	*(i8*)(intptr_t)(ws+3568) = v7825;
	i8 v7826 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7826)();

	i1 v7827 = *(i1*)(intptr_t)(ws+3576);
	i8 v7828 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7828 = v7827;

	i8 v7829 = (i8)(intptr_t)(ws+3440);
	i1 v7830 = *(i1*)(intptr_t)v7829;
	i1 v7831 = (i1)+0;
	if (v7830==v7831) goto c01_06ec; else goto c01_06ed;

c01_06ed:;

	i8 v7832 = (i8)(intptr_t)(ws+3441);
	i1 v7833 = *(i1*)(intptr_t)v7832;
	i1 v7834 = (i1)+0;
	if (v7833==v7834) goto c01_06eb; else goto c01_06ec;

c01_06eb:;

	i8 v7835 = (i8)(intptr_t)(ws+3432);
	i8 v7836 = *(i8*)(intptr_t)v7835;
	*(i8*)(intptr_t)(ws+3568) = v7836;
	i8 v7837 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7837)();

	i1 v7838 = *(i1*)(intptr_t)(ws+3576);
	i8 v7839 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7839 = v7838;

	i8 v7840 = (i8)(intptr_t)(ws+3442);
	i1 v7841 = *(i1*)(intptr_t)v7840;
	i1 v7842 = (i1)+0;
	if (v7841==v7842) goto c01_06f1; else goto c01_06f2;

c01_06f1:;

	i8 v7843 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7843)();

	goto c01_06ee;

c01_06f2:;

	i8 v7844 = (i8)(intptr_t)(ws+3432);
	i8 v7845 = *(i8*)(intptr_t)v7844;
	i8 v7846 = (i8)(intptr_t)(ws+1536);
	i8 v7847 = *(i8*)(intptr_t)v7846;
	if (v7845==v7847) goto c01_06f6; else goto c01_06f5;

c01_06f5:;

	i8 v7848 = (i8)(intptr_t)(ws+3432);
	i8 v7849 = *(i8*)(intptr_t)v7848;
	*(i8*)(intptr_t)(ws+3480) = v7849;
	i8 v7850 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v7850)();

	i1 v7851 = *(i1*)(intptr_t)(ws+3488);
	i8 v7852 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7852 = v7851;

	i8 v7853 = (i8)(intptr_t)(ws+1536);
	i8 v7854 = *(i8*)(intptr_t)v7853;
	i8 v7855 = (0U+v7854)+(i8)(+48);
	i2 v7856 = *(i2*)(intptr_t)v7855;
	i1 v7857 = v7856;
	*(i1*)(intptr_t)(ws+3504) = v7857;
	i8 v7858 = (i8)(intptr_t)(ws+3408);
	i8 v7859 = *(i8*)(intptr_t)v7858;
	*(i8*)(intptr_t)(ws+3512) = v7859;
	i8 v7860 = (i8)(intptr_t)(ws+3443);
	i1 v7861 = *(i1*)(intptr_t)v7860;
	*(i1*)(intptr_t)(ws+3520) = v7861;
	i8 v7862 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v7862)();

	i8 v7863 = *(i8*)(intptr_t)(ws+3528);
	i8 v7864 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7864 = v7863;

	i8 v7865 = (i8)(intptr_t)(ws+3448);
	i8 v7866 = *(i8*)(intptr_t)v7865;
	i8 v7867 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7867 = v7866;

	i8 v7868 = (i8)(intptr_t)(ws+1536);
	i8 v7869 = *(i8*)(intptr_t)v7868;
	i8 v7870 = (i8)(intptr_t)(ws+3408);
	i8 v7871 = *(i8*)(intptr_t)v7870;
	i8 v7872 = (0U+v7871)+(i8)(+24);
	*(i8*)(intptr_t)v7872 = v7869;

	i8 v7873 = (i8)(intptr_t)(ws+1536);
	i8 v7874 = *(i8*)(intptr_t)v7873;
	i8 v7875 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7875 = v7874;

c01_06f6:;

c01_06ee:;

	goto c01_06e6;

c01_06ec:;

	i8 v7876 = (i8)(intptr_t)(ws+3424);
	i8 v7877 = *(i8*)(intptr_t)v7876;
	*(i8*)(intptr_t)(ws+3568) = v7877;
	i8 v7878 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7878)();

	i1 v7879 = *(i1*)(intptr_t)(ws+3576);
	i8 v7880 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7880 = v7879;

	i8 v7881 = (i8)(intptr_t)(ws+3432);
	i8 v7882 = *(i8*)(intptr_t)v7881;
	*(i8*)(intptr_t)(ws+3568) = v7882;
	i8 v7883 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7883)();

	i1 v7884 = *(i1*)(intptr_t)(ws+3576);
	i8 v7885 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7885 = v7884;

	i8 v7886 = (i8)(intptr_t)(ws+3456);
	i1 v7887 = *(i1*)(intptr_t)v7886;
	i1 v7888 = (i1)+0;
	if (v7887==v7888) goto c01_06fc; else goto c01_06fd;

c01_06fd:;

	i8 v7889 = (i8)(intptr_t)(ws+3457);
	i1 v7890 = *(i1*)(intptr_t)v7889;
	i1 v7891 = (i1)+0;
	if (v7890==v7891) goto c01_06fc; else goto c01_06fb;

c01_06fb:;

	i8 v7892 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7892)();

	goto c01_06e6;

c01_06fc:;

	i8 v7893 = (i8)(intptr_t)(ws+3424);
	i8 v7894 = *(i8*)(intptr_t)v7893;
	*(i8*)(intptr_t)(ws+3568) = v7894;
	i8 v7895 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7895)();

	i1 v7896 = *(i1*)(intptr_t)(ws+3576);
	i8 v7897 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7897 = v7896;

	i8 v7898 = (i8)(intptr_t)(ws+3432);
	i8 v7899 = *(i8*)(intptr_t)v7898;
	*(i8*)(intptr_t)(ws+3568) = v7899;
	i8 v7900 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7900)();

	i1 v7901 = *(i1*)(intptr_t)(ws+3576);
	i8 v7902 = (i8)(intptr_t)(ws+3459);
	*(i1*)(intptr_t)v7902 = v7901;

	i8 v7903 = (i8)(intptr_t)(ws+3458);
	i1 v7904 = *(i1*)(intptr_t)v7903;
	i1 v7905 = (i1)+0;
	if (v7904==v7905) goto c01_0705; else goto c01_0707;

c01_0707:;

	i8 v7906 = (i8)(intptr_t)(ws+3459);
	i1 v7907 = *(i1*)(intptr_t)v7906;
	i1 v7908 = (i1)+0;
	if (v7907==v7908) goto c01_0705; else goto c01_0706;

c01_0706:;

	i8 v7909 = (i8)(intptr_t)(ws+3424);
	i8 v7910 = *(i8*)(intptr_t)v7909;
	i8 v7911 = (i8)(intptr_t)(ws+3432);
	i8 v7912 = *(i8*)(intptr_t)v7911;
	if (v7910==v7912) goto c01_0705; else goto c01_0704;

c01_0704:;

	i8 v7913 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7913)();

c01_0705:;

c01_06e6:;

	i8 v7914 = (i8)(intptr_t)(ws+3400);
	i8 v7915 = *(i8*)(intptr_t)v7914;
	*(i8*)(intptr_t)(ws+3696) = v7915;
	i8 v7916 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7916)();

	i1 v7917 = *(i1*)(intptr_t)(ws+3704);
	i8 v7918 = (i8)(intptr_t)(ws+3460);
	*(i1*)(intptr_t)v7918 = v7917;

	i1 v7919 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v7919;
	i8 v7920 = (i8)(intptr_t)(ws+3460);
	i1 v7921 = *(i1*)(intptr_t)v7920;
	*(i1*)(intptr_t)(ws+3505) = v7921;
	i8 v7922 = (i8)(intptr_t)(ws+3400);
	i8 v7923 = *(i8*)(intptr_t)v7922;
	*(i8*)(intptr_t)(ws+3512) = v7923;
	i8 v7924 = (i8)(intptr_t)(ws+3408);
	i8 v7925 = *(i8*)(intptr_t)v7924;
	*(i8*)(intptr_t)(ws+3520) = v7925;
	i8 v7926 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v7926)();

	i8 v7927 = *(i8*)(intptr_t)(ws+3528);
	i8 v7928 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7928 = v7927;

	i8 v7929 = (i8)(intptr_t)(ws+3464);
	i8 v7930 = *(i8*)(intptr_t)v7929;
	i8 v7931 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7931 = v7930;

	i8 v7932 = (i8)(intptr_t)(ws+3424);
	i8 v7933 = *(i8*)(intptr_t)v7932;
	*(i8*)(intptr_t)(ws+3568) = v7933;
	i8 v7934 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7934)();

	i1 v7935 = *(i1*)(intptr_t)(ws+3576);
	i8 v7936 = (i8)(intptr_t)(ws+3472);
	*(i1*)(intptr_t)v7936 = v7935;

	i8 v7937 = (i8)(intptr_t)(ws+3472);
	i1 v7938 = *(i1*)(intptr_t)v7937;
	i1 v7939 = (i1)+0;
	if (v7938==v7939) goto c01_070e; else goto c01_070f;

c01_070f:;

	i8 v7940 = (i8)(intptr_t)(ws+3424);
	i8 v7941 = *(i8*)(intptr_t)v7940;
	i8 v7942 = (i8)(intptr_t)(ws+3432);
	i8 v7943 = *(i8*)(intptr_t)v7942;
	if (v7941==v7943) goto c01_070d; else goto c01_070e;

c01_070d:;

	i8 v7944 = (i8)(intptr_t)(ws+1536);
	i8 v7945 = *(i8*)(intptr_t)v7944;
	i8 v7946 = (i8)(intptr_t)(ws+3416);
	i8 v7947 = *(i8*)(intptr_t)v7946;
	i8 v7948 = (0U+v7947)+(i8)(+24);
	*(i8*)(intptr_t)v7948 = v7945;

	goto c01_0708;

c01_070e:;

	i8 v7949 = (i8)(intptr_t)(ws+3424);
	i8 v7950 = *(i8*)(intptr_t)v7949;
	i8 v7951 = (i8)(intptr_t)(ws+3416);
	i8 v7952 = *(i8*)(intptr_t)v7951;
	i8 v7953 = (0U+v7952)+(i8)(+24);
	*(i8*)(intptr_t)v7953 = v7950;

c01_0708:;

}
	void f278_ResolveUntypedConstantsNeedingNumbers(void);
	void f232_IsSNum(void);
	void f167_NodeWidth(void);
	void f175_MidC2Op(void);

// Expr2Simple workspace at ws+3400 length ws+64
void f285_Expr2Simple(void) {

	i8 v7954 = (i8)(intptr_t)(ws+3408);
	i8 v7955 = *(i8*)(intptr_t)v7954;
	*(i8*)(intptr_t)(ws+3464) = v7955;
	i8 v7956 = (i8)(intptr_t)(ws+3416);
	i8 v7957 = *(i8*)(intptr_t)v7956;
	*(i8*)(intptr_t)(ws+3472) = v7957;
	i8 v7958 = (i8)(intptr_t)(f278_ResolveUntypedConstantsNeedingNumbers);

	((void(*)(void))(intptr_t)v7958)();

	i8 v7959 = (i8)(intptr_t)(ws+3401);
	i1 v7960 = *(i1*)(intptr_t)v7959;
	i8 v7961 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7961 = v7960;

	i8 v7962 = (i8)(intptr_t)(ws+3408);
	i8 v7963 = *(i8*)(intptr_t)v7962;
	i8 v7964 = (0U+v7963)+(i8)(+24);
	i8 v7965 = *(i8*)(intptr_t)v7964;
	*(i8*)(intptr_t)(ws+3480) = v7965;
	i8 v7966 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v7966)();

	i1 v7967 = *(i1*)(intptr_t)(ws+3488);
	i8 v7968 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v7968 = v7967;

	i8 v7969 = (i8)(intptr_t)(ws+3433);
	i1 v7970 = *(i1*)(intptr_t)v7969;
	i1 v7971 = (i1)+0;
	if (v7970==v7971) goto c01_0714; else goto c01_0713;

c01_0713:;

	i8 v7972 = (i8)(intptr_t)(ws+3400);
	i1 v7973 = *(i1*)(intptr_t)v7972;
	i8 v7974 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7974 = v7973;

c01_0714:;

c01_0710:;

	i8 v7975 = (i8)(intptr_t)(ws+3408);
	i8 v7976 = *(i8*)(intptr_t)v7975;
	i8 v7977 = (0U+v7976)+(i8)(+24);
	i8 v7978 = *(i8*)(intptr_t)v7977;
	i8 v7979 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7979 = v7978;

	i8 v7980 = (i8)(intptr_t)(ws+3408);
	i8 v7981 = *(i8*)(intptr_t)v7980;
	*(i8*)(intptr_t)(ws+3696) = v7981;
	i8 v7982 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7982)();

	i1 v7983 = *(i1*)(intptr_t)(ws+3704);
	i8 v7984 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v7984 = v7983;

	i8 v7985 = (i8)(intptr_t)(ws+3432);
	i1 v7986 = *(i1*)(intptr_t)v7985;
	*(i1*)(intptr_t)(ws+3504) = v7986;
	i8 v7987 = (i8)(intptr_t)(ws+3448);
	i1 v7988 = *(i1*)(intptr_t)v7987;
	*(i1*)(intptr_t)(ws+3505) = v7988;
	i8 v7989 = (i8)(intptr_t)(ws+3408);
	i8 v7990 = *(i8*)(intptr_t)v7989;
	*(i8*)(intptr_t)(ws+3512) = v7990;
	i8 v7991 = (i8)(intptr_t)(ws+3416);
	i8 v7992 = *(i8*)(intptr_t)v7991;
	*(i8*)(intptr_t)(ws+3520) = v7992;
	i8 v7993 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v7993)();

	i8 v7994 = *(i8*)(intptr_t)(ws+3528);
	i8 v7995 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7995 = v7994;

	i8 v7996 = (i8)(intptr_t)(ws+3456);
	i8 v7997 = *(i8*)(intptr_t)v7996;
	i8 v7998 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7998 = v7997;

	i8 v7999 = (i8)(intptr_t)(ws+3440);
	i8 v8000 = *(i8*)(intptr_t)v7999;
	i8 v8001 = (i8)(intptr_t)(ws+3424);
	i8 v8002 = *(i8*)(intptr_t)v8001;
	i8 v8003 = (0U+v8002)+(i8)(+24);
	*(i8*)(intptr_t)v8003 = v8000;

}
const i1 c01_s011c[] = { 0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x62,0x65,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x69,0x66,0x20,0x74,0x68,0x65,0x20,0x52,0x48,0x53,0x20,0x69,0x73,0x20,0x61,0x6c,0x73,0x6f,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f77_SimpleError(void);

// expr_i_checkrhsconst workspace at ws+3464 length ws+8
void f286_expr_i_checkrhsconst(void) {

	i8 v8004 = (i8)(intptr_t)(ws+3464);
	i8 v8005 = *(i8*)(intptr_t)v8004;
	i8 v8006 = (0U+v8005)+(i8)(+48);
	i1 v8007 = *(i1*)(intptr_t)v8006;
	i1 v8008 = (i1)+40;
	if (v8007==v8008) goto c01_0719; else goto c01_0718;

c01_0718:;

	i8 v8009 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+3696) = v8009;
	i8 v8010 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8010)();

c01_0719:;

c01_0715:;

}
	void f231_IsNum(void);
const i1 c01_s011d[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0x20,0x6f,0x6e,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0 };
	void f77_SimpleError(void);
	void f272_CheckExpressionType(void);

// expr_i_checkshift workspace at ws+3464 length ws+17
void f287_expr_i_checkshift(void) {

	i8 v8011 = (i8)(intptr_t)(ws+3464);
	i8 v8012 = *(i8*)(intptr_t)v8011;
	i8 v8013 = (0U+v8012)+(i8)(+24);
	i8 v8014 = *(i8*)(intptr_t)v8013;
	*(i8*)(intptr_t)(ws+3568) = v8014;
	i8 v8015 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v8015)();

	i1 v8016 = *(i1*)(intptr_t)(ws+3576);
	i8 v8017 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v8017 = v8016;

	i8 v8018 = (i8)(intptr_t)(ws+3480);
	i1 v8019 = *(i1*)(intptr_t)v8018;
	i1 v8020 = (i1)+0;
	if (v8019==v8020) goto c01_071d; else goto c01_071e;

c01_071d:;

	i8 v8021 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+3696) = v8021;
	i8 v8022 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8022)();

c01_071e:;

c01_071a:;

	i8 v8023 = (i8)(intptr_t)(ws+3472);
	i8 v8024 = *(i8*)(intptr_t)v8023;
	*(i8*)(intptr_t)(ws+3504) = v8024;
	i8 v8025 = (i8)(intptr_t)(ws+1520);
	i8 v8026 = *(i8*)(intptr_t)v8025;
	*(i8*)(intptr_t)(ws+3512) = v8026;
	i8 v8027 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8027)();

}
	void f232_IsSNum(void);
	void f286_expr_i_checkrhsconst(void);
	void f167_NodeWidth(void);
	void f171_CanFoldConstant2(void);
	void f172_FoldConstant2(void);
	void f64_Discard(void);
	void f287_expr_i_checkshift(void);
	void f167_NodeWidth(void);
	void f175_MidC2Op(void);

// ExprShift workspace at ws+3400 length ws+64
void f288_ExprShift(void) {

	i8 v8028 = (i8)(intptr_t)(ws+3401);
	i1 v8029 = *(i1*)(intptr_t)v8028;
	i8 v8030 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8030 = v8029;

	i8 v8031 = (i8)(intptr_t)(ws+3408);
	i8 v8032 = *(i8*)(intptr_t)v8031;
	i8 v8033 = (0U+v8032)+(i8)(+24);
	i8 v8034 = *(i8*)(intptr_t)v8033;
	*(i8*)(intptr_t)(ws+3480) = v8034;
	i8 v8035 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8035)();

	i1 v8036 = *(i1*)(intptr_t)(ws+3488);
	i8 v8037 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v8037 = v8036;

	i8 v8038 = (i8)(intptr_t)(ws+3433);
	i1 v8039 = *(i1*)(intptr_t)v8038;
	i1 v8040 = (i1)+0;
	if (v8039==v8040) goto c01_0723; else goto c01_0722;

c01_0722:;

	i8 v8041 = (i8)(intptr_t)(ws+3400);
	i1 v8042 = *(i1*)(intptr_t)v8041;
	i8 v8043 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8043 = v8042;

c01_0723:;

c01_071f:;

	i8 v8044 = (i8)(intptr_t)(ws+3408);
	i8 v8045 = *(i8*)(intptr_t)v8044;
	i8 v8046 = (0U+v8045)+(i8)(+48);
	i1 v8047 = *(i1*)(intptr_t)v8046;
	i1 v8048 = (i1)+40;
	if (v8047==v8048) goto c01_0727; else goto c01_0728;

c01_0727:;

	i8 v8049 = (i8)(intptr_t)(ws+3416);
	i8 v8050 = *(i8*)(intptr_t)v8049;
	*(i8*)(intptr_t)(ws+3464) = v8050;
	i8 v8051 = (i8)(intptr_t)(f286_expr_i_checkrhsconst);

	((void(*)(void))(intptr_t)v8051)();

	i8 v8052 = (i8)(intptr_t)(ws+3408);
	i8 v8053 = *(i8*)(intptr_t)v8052;
	*(i8*)(intptr_t)(ws+3696) = v8053;
	i8 v8054 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8054)();

	i1 v8055 = *(i1*)(intptr_t)(ws+3704);
	i8 v8056 = (i8)(intptr_t)(ws+3434);
	*(i1*)(intptr_t)v8056 = v8055;

	i8 v8057 = (i8)(intptr_t)(ws+3432);
	i1 v8058 = *(i1*)(intptr_t)v8057;
	*(i1*)(intptr_t)(ws+3624) = v8058;
	i8 v8059 = (i8)(intptr_t)(ws+3434);
	i1 v8060 = *(i1*)(intptr_t)v8059;
	*(i1*)(intptr_t)(ws+3625) = v8060;
	i8 v8061 = (i8)(intptr_t)(ws+3408);
	i8 v8062 = *(i8*)(intptr_t)v8061;
	*(i8*)(intptr_t)(ws+3632) = v8062;
	i8 v8063 = (i8)(intptr_t)(ws+3416);
	i8 v8064 = *(i8*)(intptr_t)v8063;
	*(i8*)(intptr_t)(ws+3640) = v8064;
	i8 v8065 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v8065)();

	i1 v8066 = *(i1*)(intptr_t)(ws+3648);
	i8 v8067 = (i8)(intptr_t)(ws+3435);
	*(i1*)(intptr_t)v8067 = v8066;

	i8 v8068 = (i8)(intptr_t)(ws+3435);
	i1 v8069 = *(i1*)(intptr_t)v8068;
	i1 v8070 = (i1)+0;
	if (v8069==v8070) goto c01_072d; else goto c01_072c;

c01_072c:;

	i8 v8071 = (i8)(intptr_t)(ws+3432);
	i1 v8072 = *(i1*)(intptr_t)v8071;
	*(i1*)(intptr_t)(ws+3624) = v8072;
	i8 v8073 = (i8)(intptr_t)(ws+3408);
	i8 v8074 = *(i8*)(intptr_t)v8073;
	*(i8*)(intptr_t)(ws+3632) = v8074;
	i8 v8075 = (i8)(intptr_t)(ws+3416);
	i8 v8076 = *(i8*)(intptr_t)v8075;
	*(i8*)(intptr_t)(ws+3640) = v8076;
	i8 v8077 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v8077)();

	i4 v8078 = *(i4*)(intptr_t)(ws+3648);
	i8 v8079 = (i8)(intptr_t)(ws+3436);
	*(i4*)(intptr_t)v8079 = v8078;

	i8 v8080 = (i8)(intptr_t)(ws+3436);
	i4 v8081 = *(i4*)(intptr_t)v8080;
	i8 v8082 = (i8)(intptr_t)(ws+3408);
	i8 v8083 = *(i8*)(intptr_t)v8082;
	*(i4*)(intptr_t)v8083 = v8081;

	i8 v8084 = (i8)(intptr_t)(ws+3408);
	i8 v8085 = *(i8*)(intptr_t)v8084;
	i8 v8086 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8086 = v8085;

	i8 v8087 = (i8)(intptr_t)(ws+3416);
	i8 v8088 = *(i8*)(intptr_t)v8087;
	*(i8*)(intptr_t)(ws+3624) = v8088;
	i8 v8089 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v8089)();

	return;

c01_072d:;

c01_0729:;

c01_0728:;

c01_0724:;

	i8 v8090 = (i8)(intptr_t)(ws+3408);
	i8 v8091 = *(i8*)(intptr_t)v8090;
	*(i8*)(intptr_t)(ws+3464) = v8091;
	i8 v8092 = (i8)(intptr_t)(ws+3416);
	i8 v8093 = *(i8*)(intptr_t)v8092;
	*(i8*)(intptr_t)(ws+3472) = v8093;
	i8 v8094 = (i8)(intptr_t)(f287_expr_i_checkshift);

	((void(*)(void))(intptr_t)v8094)();

	i8 v8095 = (i8)(intptr_t)(ws+3408);
	i8 v8096 = *(i8*)(intptr_t)v8095;
	i8 v8097 = (0U+v8096)+(i8)(+24);
	i8 v8098 = *(i8*)(intptr_t)v8097;
	i8 v8099 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v8099 = v8098;

	i8 v8100 = (i8)(intptr_t)(ws+3408);
	i8 v8101 = *(i8*)(intptr_t)v8100;
	*(i8*)(intptr_t)(ws+3696) = v8101;
	i8 v8102 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8102)();

	i1 v8103 = *(i1*)(intptr_t)(ws+3704);
	i8 v8104 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v8104 = v8103;

	i8 v8105 = (i8)(intptr_t)(ws+3432);
	i1 v8106 = *(i1*)(intptr_t)v8105;
	*(i1*)(intptr_t)(ws+3504) = v8106;
	i8 v8107 = (i8)(intptr_t)(ws+3448);
	i1 v8108 = *(i1*)(intptr_t)v8107;
	*(i1*)(intptr_t)(ws+3505) = v8108;
	i8 v8109 = (i8)(intptr_t)(ws+3408);
	i8 v8110 = *(i8*)(intptr_t)v8109;
	*(i8*)(intptr_t)(ws+3512) = v8110;
	i8 v8111 = (i8)(intptr_t)(ws+3416);
	i8 v8112 = *(i8*)(intptr_t)v8111;
	*(i8*)(intptr_t)(ws+3520) = v8112;
	i8 v8113 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v8113)();

	i8 v8114 = *(i8*)(intptr_t)(ws+3528);
	i8 v8115 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8115 = v8114;

	i8 v8116 = (i8)(intptr_t)(ws+3456);
	i8 v8117 = *(i8*)(intptr_t)v8116;
	i8 v8118 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8118 = v8117;

	i8 v8119 = (i8)(intptr_t)(ws+3440);
	i8 v8120 = *(i8*)(intptr_t)v8119;
	i8 v8121 = (i8)(intptr_t)(ws+3424);
	i8 v8122 = *(i8*)(intptr_t)v8121;
	i8 v8123 = (0U+v8122)+(i8)(+24);
	*(i8*)(intptr_t)v8123 = v8120;

}
const i1 c01_s011e[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f77_SimpleError(void);

// PushNode workspace at ws+3672 length ws+8
void f61_PushNode(void) {

	i8 v8124 = (i8)(intptr_t)(ws+3672);
	i8 v8125 = *(i8*)(intptr_t)v8124;
	i8 v8126 = (i8)+0;
	if (v8125==v8126) goto c01_0732; else goto c01_0731;

c01_0731:;

	i8 v8127 = (i8)(intptr_t)(ws+232);
	i8 v8128 = *(i8*)(intptr_t)v8127;
	i8 v8129 = (i8)(intptr_t)(ws+232);
	if (v8128==v8129) goto c01_0736; else goto c01_0737;

c01_0736:;

	i8 v8130 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+3696) = v8130;
	i8 v8131 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8131)();

c01_0737:;

c01_0733:;

	i8 v8132 = (i8)(intptr_t)(ws+3672);
	i8 v8133 = *(i8*)(intptr_t)v8132;
	i8 v8134 = (i8)(intptr_t)(ws+232);
	i8 v8135 = *(i8*)(intptr_t)v8134;
	*(i8*)(intptr_t)v8135 = v8133;

	i8 v8136 = (i8)(intptr_t)(ws+232);
	i8 v8137 = *(i8*)(intptr_t)v8136;
	i8 v8138 = (0U+v8137)+(i8)(+8);
	i8 v8139 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v8139 = v8138;

c01_0732:;

c01_072e:;

}

// PopNode workspace at ws+3672 length ws+8
void f62_PopNode(void) {

	i8 v8140 = (i8)(intptr_t)(ws+232);
	i8 v8141 = *(i8*)(intptr_t)v8140;
	i8 v8142 = (0U+v8141)+(i8)(-8);
	i8 v8143 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v8143 = v8142;

	i8 v8144 = (i8)(intptr_t)(ws+232);
	i8 v8145 = *(i8*)(intptr_t)v8144;
	i8 v8146 = *(i8*)(intptr_t)v8145;
	i8 v8147 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v8147 = v8146;

}
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);

// NextNode workspace at ws+3656 length ws+16
void f63_NextNode(void) {

	i8 v8148 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v8148)();

	i8 v8149 = *(i8*)(intptr_t)(ws+3672);
	i8 v8150 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v8150 = v8149;

	i8 v8151 = (i8)(intptr_t)(ws+3664);
	i8 v8152 = *(i8*)(intptr_t)v8151;
	i8 v8153 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v8153 = v8152;

	i8 v8154 = (i8)(intptr_t)(ws+3656);
	i8 v8155 = *(i8*)(intptr_t)v8154;
	i8 v8156 = (i8)+0;
	if (v8155==v8156) goto c01_073c; else goto c01_073b;

c01_073b:;

	i8 v8157 = (i8)(intptr_t)(ws+3656);
	i8 v8158 = *(i8*)(intptr_t)v8157;
	i8 v8159 = (0U+v8158)+(i8)(+32);
	i8 v8160 = *(i8*)(intptr_t)v8159;
	*(i8*)(intptr_t)(ws+3672) = v8160;
	i8 v8161 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8161)();

	i8 v8162 = (i8)(intptr_t)(ws+3656);
	i8 v8163 = *(i8*)(intptr_t)v8162;
	i8 v8164 = (0U+v8163)+(i8)(+40);
	i8 v8165 = *(i8*)(intptr_t)v8164;
	*(i8*)(intptr_t)(ws+3672) = v8165;
	i8 v8166 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8166)();

c01_073c:;

c01_0738:;

}
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f166_FreeNode(void);

// Discard workspace at ws+3624 length ws+32
void f64_Discard(void) {

	i8 v8167 = (i8)(intptr_t)(ws+232);
	i8 v8168 = *(i8*)(intptr_t)v8167;
	i8 v8169 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v8169 = v8168;

	i8 v8170 = (i8)(intptr_t)(ws+3624);
	i8 v8171 = *(i8*)(intptr_t)v8170;
	*(i8*)(intptr_t)(ws+3672) = v8171;
	i8 v8172 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8172)();

c01_073d:;

	i8 v8173 = (i8)(intptr_t)(ws+232);
	i8 v8174 = *(i8*)(intptr_t)v8173;
	i8 v8175 = (i8)(intptr_t)(ws+3632);
	i8 v8176 = *(i8*)(intptr_t)v8175;
	if (v8174==v8176) goto c01_0742; else goto c01_0741;

c01_0741:;

	i8 v8177 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v8177)();

	i8 v8178 = *(i8*)(intptr_t)(ws+3656);
	i8 v8179 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v8179 = v8178;

	i8 v8180 = (i8)(intptr_t)(ws+3640);
	i8 v8181 = *(i8*)(intptr_t)v8180;
	i8 v8182 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v8182 = v8181;

	i8 v8183 = (i8)(intptr_t)(ws+3648);
	i8 v8184 = *(i8*)(intptr_t)v8183;
	*(i8*)(intptr_t)(ws+3656) = v8184;
	i8 v8185 = (i8)(intptr_t)(f166_FreeNode);

	((void(*)(void))(intptr_t)v8185)();

	goto c01_073d;

c01_0742:;

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);

// BeginNormalLoop workspace at ws+3408 length ws+20
void f289_BeginNormalLoop(void) {

	i8 v8186 = (i8)+8;
	*(i8*)(intptr_t)(ws+3672) = v8186;
	i8 v8187 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v8187)();

	i8 v8188 = *(i8*)(intptr_t)(ws+3680);
	i8 v8189 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8189 = v8188;

	i8 v8190 = (i8)(intptr_t)(ws+3416);
	i8 v8191 = *(i8*)(intptr_t)v8190;
	i8 v8192 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8192 = v8191;

	i8 v8193 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8193)();

	i2 v8194 = *(i2*)(intptr_t)(ws+3480);
	i8 v8195 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v8195 = v8194;

	i8 v8196 = (i8)(intptr_t)(ws+3424);
	i2 v8197 = *(i2*)(intptr_t)v8196;
	i8 v8198 = (i8)(intptr_t)(ws+3408);
	i8 v8199 = *(i8*)(intptr_t)v8198;
	*(i2*)(intptr_t)v8199 = v8197;

	i8 v8200 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8200)();

	i2 v8201 = *(i2*)(intptr_t)(ws+3480);
	i8 v8202 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v8202 = v8201;

	i8 v8203 = (i8)(intptr_t)(ws+3426);
	i2 v8204 = *(i2*)(intptr_t)v8203;
	i8 v8205 = (i8)(intptr_t)(ws+3408);
	i8 v8206 = *(i8*)(intptr_t)v8205;
	i8 v8207 = (0U+v8206)+(i8)(+2);
	*(i2*)(intptr_t)v8207 = v8204;

	i8 v8208 = (i8)(intptr_t)(ws+60);
	i2 v8209 = *(i2*)(intptr_t)v8208;
	i8 v8210 = (i8)(intptr_t)(ws+3408);
	i8 v8211 = *(i8*)(intptr_t)v8210;
	i8 v8212 = (0U+v8211)+(i8)(+4);
	*(i2*)(intptr_t)v8212 = v8209;

	i8 v8213 = (i8)(intptr_t)(ws+62);
	i2 v8214 = *(i2*)(intptr_t)v8213;
	i8 v8215 = (i8)(intptr_t)(ws+3408);
	i8 v8216 = *(i8*)(intptr_t)v8215;
	i8 v8217 = (0U+v8216)+(i8)(+6);
	*(i2*)(intptr_t)v8217 = v8214;

	i8 v8218 = (i8)(intptr_t)(ws+3408);
	i8 v8219 = *(i8*)(intptr_t)v8218;
	i8 v8220 = (0U+v8219)+(i8)(+2);
	i2 v8221 = *(i2*)(intptr_t)v8220;
	i8 v8222 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8222 = v8221;

	i8 v8223 = (i8)(intptr_t)(ws+3408);
	i8 v8224 = *(i8*)(intptr_t)v8223;
	i2 v8225 = *(i2*)(intptr_t)v8224;
	i8 v8226 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8226 = v8225;

}
	void f134_MidJump(void);
	void f260_Generate(void);
	void f137_MidLabel(void);
	void f260_Generate(void);
	void f37_Free(void);

// TerminateNormalLoop workspace at ws+3392 length ws+24
void f290_TerminateNormalLoop(void) {

	i8 v8227 = (i8)(intptr_t)(ws+62);
	i2 v8228 = *(i2*)(intptr_t)v8227;
	*(i2*)(intptr_t)(ws+3424) = v8228;
	i8 v8229 = (i8)(intptr_t)(f134_MidJump);

	((void(*)(void))(intptr_t)v8229)();

	i8 v8230 = *(i8*)(intptr_t)(ws+3432);
	i8 v8231 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8231 = v8230;

	i8 v8232 = (i8)(intptr_t)(ws+3400);
	i8 v8233 = *(i8*)(intptr_t)v8232;
	*(i8*)(intptr_t)(ws+3496) = v8233;
	i8 v8234 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8234)();

	i8 v8235 = (i8)(intptr_t)(ws+60);
	i2 v8236 = *(i2*)(intptr_t)v8235;
	*(i2*)(intptr_t)(ws+3480) = v8236;
	i8 v8237 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v8237)();

	i8 v8238 = *(i8*)(intptr_t)(ws+3488);
	i8 v8239 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8239 = v8238;

	i8 v8240 = (i8)(intptr_t)(ws+3408);
	i8 v8241 = *(i8*)(intptr_t)v8240;
	*(i8*)(intptr_t)(ws+3496) = v8241;
	i8 v8242 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8242)();

	i8 v8243 = (i8)(intptr_t)(ws+3392);
	i8 v8244 = *(i8*)(intptr_t)v8243;
	i8 v8245 = (0U+v8244)+(i8)(+4);
	i2 v8246 = *(i2*)(intptr_t)v8245;
	i8 v8247 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8247 = v8246;

	i8 v8248 = (i8)(intptr_t)(ws+3392);
	i8 v8249 = *(i8*)(intptr_t)v8248;
	i8 v8250 = (0U+v8249)+(i8)(+6);
	i2 v8251 = *(i2*)(intptr_t)v8250;
	i8 v8252 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8252 = v8251;

	i8 v8253 = (i8)(intptr_t)(ws+3392);
	i8 v8254 = *(i8*)(intptr_t)v8253;
	*(i8*)(intptr_t)(ws+3712) = v8254;
	i8 v8255 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8255)();

}

// Negate workspace at ws+3392 length ws+8
void f291_Negate(void) {

	i8 v8256 = (i8)(intptr_t)(ws+3392);
	i8 v8257 = *(i8*)(intptr_t)v8256;
	i8 v8258 = (0U+v8257)+(i8)(+6);
	i1 v8259 = *(i1*)(intptr_t)v8258;
	i1 v8260 = (0U+v8259)^(i1)(+1);
	i8 v8261 = (i8)(intptr_t)(ws+3392);
	i8 v8262 = *(i8*)(intptr_t)v8261;
	i8 v8263 = (0U+v8262)+(i8)(+6);
	*(i1*)(intptr_t)v8263 = v8260;

}
	void f279_CondSimple(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f167_NodeWidth(void);
	void f161_MidBeq(void);

// ConditionalEq workspace at ws+3400 length ws+56
void f292_ConditionalEq(void) {

	i8 v8264 = (i8)(intptr_t)(ws+3400);
	i8 v8265 = *(i8*)(intptr_t)v8264;
	*(i8*)(intptr_t)(ws+3464) = v8265;
	i8 v8266 = (i8)(intptr_t)(ws+3408);
	i8 v8267 = *(i8*)(intptr_t)v8266;
	*(i8*)(intptr_t)(ws+3472) = v8267;
	i8 v8268 = (i8)(intptr_t)(f279_CondSimple);

	((void(*)(void))(intptr_t)v8268)();

	i8 v8269 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8269)();

	i2 v8270 = *(i2*)(intptr_t)(ws+3480);
	i8 v8271 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8271 = v8270;

	i8 v8272 = (i8)(intptr_t)(ws+3432);
	i2 v8273 = *(i2*)(intptr_t)v8272;
	i8 v8274 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8274 = v8273;

	i8 v8275 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8275)();

	i2 v8276 = *(i2*)(intptr_t)(ws+3480);
	i8 v8277 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8277 = v8276;

	i8 v8278 = (i8)(intptr_t)(ws+3436);
	i2 v8279 = *(i2*)(intptr_t)v8278;
	i8 v8280 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8280 = v8279;

	i8 v8281 = (i8)(intptr_t)(ws+3400);
	i8 v8282 = *(i8*)(intptr_t)v8281;
	*(i8*)(intptr_t)(ws+3696) = v8282;
	i8 v8283 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8283)();

	i1 v8284 = *(i1*)(intptr_t)(ws+3704);
	i8 v8285 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8285 = v8284;

	i8 v8286 = (i8)(intptr_t)(ws+3440);
	i1 v8287 = *(i1*)(intptr_t)v8286;
	i8 v8288 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8288 = v8287;

	i8 v8289 = (i8)(intptr_t)(ws+3441);
	i1 v8290 = *(i1*)(intptr_t)v8289;
	*(i1*)(intptr_t)(ws+3456) = v8290;
	i8 v8291 = (i8)(intptr_t)(ws+3400);
	i8 v8292 = *(i8*)(intptr_t)v8291;
	*(i8*)(intptr_t)(ws+3464) = v8292;
	i8 v8293 = (i8)(intptr_t)(ws+3408);
	i8 v8294 = *(i8*)(intptr_t)v8293;
	*(i8*)(intptr_t)(ws+3472) = v8294;
	i8 v8295 = (i8)(intptr_t)(ws+3434);
	i2 v8296 = *(i2*)(intptr_t)v8295;
	*(i2*)(intptr_t)(ws+3480) = v8296;
	i8 v8297 = (i8)(intptr_t)(ws+3438);
	i2 v8298 = *(i2*)(intptr_t)v8297;
	*(i2*)(intptr_t)(ws+3482) = v8298;
	i2 v8299 = (i2)+0;
	*(i2*)(intptr_t)(ws+3484) = v8299;
	i8 v8300 = (i8)(intptr_t)(ws+3416);
	i1 v8301 = *(i1*)(intptr_t)v8300;
	*(i1*)(intptr_t)(ws+3486) = v8301;
	i8 v8302 = (i8)(intptr_t)(f161_MidBeq);

	((void(*)(void))(intptr_t)v8302)();

	i8 v8303 = *(i8*)(intptr_t)(ws+3488);
	i8 v8304 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8304 = v8303;

	i8 v8305 = (i8)(intptr_t)(ws+3448);
	i8 v8306 = *(i8*)(intptr_t)v8305;
	i8 v8307 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8307 = v8306;

}
	void f279_CondSimple(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f167_NodeWidth(void);
	void f232_IsSNum(void);
	void f128_MidBlts(void);
	void f146_MidBltu(void);

// ConditionalLt workspace at ws+3400 length ws+64
void f293_ConditionalLt(void) {

	i8 v8308 = (i8)(intptr_t)(ws+3400);
	i8 v8309 = *(i8*)(intptr_t)v8308;
	*(i8*)(intptr_t)(ws+3464) = v8309;
	i8 v8310 = (i8)(intptr_t)(ws+3408);
	i8 v8311 = *(i8*)(intptr_t)v8310;
	*(i8*)(intptr_t)(ws+3472) = v8311;
	i8 v8312 = (i8)(intptr_t)(f279_CondSimple);

	((void(*)(void))(intptr_t)v8312)();

	i8 v8313 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8313)();

	i2 v8314 = *(i2*)(intptr_t)(ws+3480);
	i8 v8315 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8315 = v8314;

	i8 v8316 = (i8)(intptr_t)(ws+3432);
	i2 v8317 = *(i2*)(intptr_t)v8316;
	i8 v8318 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8318 = v8317;

	i8 v8319 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8319)();

	i2 v8320 = *(i2*)(intptr_t)(ws+3480);
	i8 v8321 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8321 = v8320;

	i8 v8322 = (i8)(intptr_t)(ws+3436);
	i2 v8323 = *(i2*)(intptr_t)v8322;
	i8 v8324 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8324 = v8323;

	i8 v8325 = (i8)(intptr_t)(ws+3400);
	i8 v8326 = *(i8*)(intptr_t)v8325;
	*(i8*)(intptr_t)(ws+3696) = v8326;
	i8 v8327 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8327)();

	i1 v8328 = *(i1*)(intptr_t)(ws+3704);
	i8 v8329 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8329 = v8328;

	i8 v8330 = (i8)(intptr_t)(ws+3440);
	i1 v8331 = *(i1*)(intptr_t)v8330;
	i8 v8332 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8332 = v8331;

	i8 v8333 = (i8)(intptr_t)(ws+3400);
	i8 v8334 = *(i8*)(intptr_t)v8333;
	i8 v8335 = (0U+v8334)+(i8)(+24);
	i8 v8336 = *(i8*)(intptr_t)v8335;
	*(i8*)(intptr_t)(ws+3480) = v8336;
	i8 v8337 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8337)();

	i1 v8338 = *(i1*)(intptr_t)(ws+3488);
	i8 v8339 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v8339 = v8338;

	i8 v8340 = (i8)(intptr_t)(ws+3442);
	i1 v8341 = *(i1*)(intptr_t)v8340;
	i1 v8342 = (i1)+0;
	if (v8341==v8342) goto c01_0747; else goto c01_0746;

c01_0746:;

	i8 v8343 = (i8)(intptr_t)(ws+3441);
	i1 v8344 = *(i1*)(intptr_t)v8343;
	*(i1*)(intptr_t)(ws+3464) = v8344;
	i8 v8345 = (i8)(intptr_t)(ws+3400);
	i8 v8346 = *(i8*)(intptr_t)v8345;
	*(i8*)(intptr_t)(ws+3472) = v8346;
	i8 v8347 = (i8)(intptr_t)(ws+3408);
	i8 v8348 = *(i8*)(intptr_t)v8347;
	*(i8*)(intptr_t)(ws+3480) = v8348;
	i8 v8349 = (i8)(intptr_t)(ws+3434);
	i2 v8350 = *(i2*)(intptr_t)v8349;
	*(i2*)(intptr_t)(ws+3488) = v8350;
	i8 v8351 = (i8)(intptr_t)(ws+3438);
	i2 v8352 = *(i2*)(intptr_t)v8351;
	*(i2*)(intptr_t)(ws+3490) = v8352;
	i2 v8353 = (i2)+0;
	*(i2*)(intptr_t)(ws+3492) = v8353;
	i8 v8354 = (i8)(intptr_t)(ws+3416);
	i1 v8355 = *(i1*)(intptr_t)v8354;
	*(i1*)(intptr_t)(ws+3494) = v8355;
	i8 v8356 = (i8)(intptr_t)(f128_MidBlts);

	((void(*)(void))(intptr_t)v8356)();

	i8 v8357 = *(i8*)(intptr_t)(ws+3496);
	i8 v8358 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8358 = v8357;

	i8 v8359 = (i8)(intptr_t)(ws+3448);
	i8 v8360 = *(i8*)(intptr_t)v8359;
	i8 v8361 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8361 = v8360;

	goto c01_0743;

c01_0747:;

	i8 v8362 = (i8)(intptr_t)(ws+3441);
	i1 v8363 = *(i1*)(intptr_t)v8362;
	*(i1*)(intptr_t)(ws+3464) = v8363;
	i8 v8364 = (i8)(intptr_t)(ws+3400);
	i8 v8365 = *(i8*)(intptr_t)v8364;
	*(i8*)(intptr_t)(ws+3472) = v8365;
	i8 v8366 = (i8)(intptr_t)(ws+3408);
	i8 v8367 = *(i8*)(intptr_t)v8366;
	*(i8*)(intptr_t)(ws+3480) = v8367;
	i8 v8368 = (i8)(intptr_t)(ws+3434);
	i2 v8369 = *(i2*)(intptr_t)v8368;
	*(i2*)(intptr_t)(ws+3488) = v8369;
	i8 v8370 = (i8)(intptr_t)(ws+3438);
	i2 v8371 = *(i2*)(intptr_t)v8370;
	*(i2*)(intptr_t)(ws+3490) = v8371;
	i2 v8372 = (i2)+0;
	*(i2*)(intptr_t)(ws+3492) = v8372;
	i8 v8373 = (i8)(intptr_t)(ws+3416);
	i1 v8374 = *(i1*)(intptr_t)v8373;
	*(i1*)(intptr_t)(ws+3494) = v8374;
	i8 v8375 = (i8)(intptr_t)(f146_MidBltu);

	((void(*)(void))(intptr_t)v8375)();

	i8 v8376 = *(i8*)(intptr_t)(ws+3496);
	i8 v8377 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8377 = v8376;

	i8 v8378 = (i8)(intptr_t)(ws+3456);
	i8 v8379 = *(i8*)(intptr_t)v8378;
	i8 v8380 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8380 = v8379;

c01_0743:;

}
const i1 c01_s011f[] = { 0x40,0x6e,0x65,0x78,0x74,0x20,0x61,0x6e,0x64,0x20,0x40,0x70,0x72,0x65,0x76,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);

// parser_i_bad_next_prev workspace at ws+3416 length ws+0
void f294_parser_i_bad_next_prev(void) {

	i8 v8381 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+3696) = v8381;
	i8 v8382 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8382)();

}
const i1 c01_s0120[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x76,0x61,0x6c,0x75,0x65,0x73,0x20,0x61,0x72,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);

// parser_i_constant_error workspace at ws+3456 length ws+0
void f295_parser_i_constant_error(void) {

	i8 v8383 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+3696) = v8383;
	i8 v8384 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8384)();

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
void f296_i_check_sub_call_args(void) {

	i8 v8385 = (i8)(intptr_t)(ws+88);
	i8 v8386 = *(i8*)(intptr_t)v8385;
	i8 v8387 = (0U+v8386)+(i8)(+8);
	i8 v8388 = *(i8*)(intptr_t)v8387;
	i8 v8389 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8389 = v8388;

	i8 v8390 = (i8)(intptr_t)(ws+88);
	i8 v8391 = *(i8*)(intptr_t)v8390;
	i8 v8392 = (0U+v8391)+(i8)(+40);
	i1 v8393 = *(i1*)(intptr_t)v8392;
	i8 v8394 = (i8)(intptr_t)(ws+3496);
	i8 v8395 = *(i8*)(intptr_t)v8394;
	i8 v8396 = (0U+v8395)+(i8)(+80);
	i1 v8397 = *(i1*)(intptr_t)v8396;
	if (v8393==v8397) goto c01_074c; else goto c01_074b;

c01_074b:;

	i8 v8398 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8398)();

	i8 v8399 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+3744) = v8399;
	i8 v8400 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8400)();

	i8 v8401 = (i8)(intptr_t)(ws+3496);
	i8 v8402 = *(i8*)(intptr_t)v8401;
	i8 v8403 = *(i8*)(intptr_t)v8402;
	i8 v8404 = (0U+v8403)+(i8)(+8);
	i8 v8405 = *(i8*)(intptr_t)v8404;
	*(i8*)(intptr_t)(ws+3744) = v8405;
	i8 v8406 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8406)();

	i8 v8407 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+3744) = v8407;
	i8 v8408 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8408)();

	i8 v8409 = (i8)(intptr_t)(ws+3496);
	i8 v8410 = *(i8*)(intptr_t)v8409;
	i8 v8411 = (0U+v8410)+(i8)(+80);
	i1 v8412 = *(i1*)(intptr_t)v8411;
	*(i1*)(intptr_t)(ws+3504) = v8412;
	i8 v8413 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8413)();

	i8 v8414 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+3744) = v8414;
	i8 v8415 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8415)();

	i8 v8416 = (i8)(intptr_t)(ws+88);
	i8 v8417 = *(i8*)(intptr_t)v8416;
	i8 v8418 = (0U+v8417)+(i8)(+40);
	i1 v8419 = *(i1*)(intptr_t)v8418;
	*(i1*)(intptr_t)(ws+3504) = v8419;
	i8 v8420 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8420)();

	i8 v8421 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8421)();

c01_074c:;

c01_0748:;

}
	void f204_EmitterReferenceSubroutine(void);
	void f37_Free(void);

// i_end_call workspace at ws+3496 length ws+8
void f297_i_end_call(void) {

	i8 v8422 = (i8)(intptr_t)(ws+48);
	i8 v8423 = *(i8*)(intptr_t)v8422;
	*(i8*)(intptr_t)(ws+3504) = v8423;
	i8 v8424 = (i8)(intptr_t)(ws+88);
	i8 v8425 = *(i8*)(intptr_t)v8424;
	i8 v8426 = (0U+v8425)+(i8)(+8);
	i8 v8427 = *(i8*)(intptr_t)v8426;
	*(i8*)(intptr_t)(ws+3512) = v8427;
	i8 v8428 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v8428)();

	i8 v8429 = (i8)(intptr_t)(ws+88);
	i8 v8430 = *(i8*)(intptr_t)v8429;
	i8 v8431 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8431 = v8430;

	i8 v8432 = (i8)(intptr_t)(ws+3496);
	i8 v8433 = *(i8*)(intptr_t)v8432;
	i8 v8434 = (0U+v8433)+(i8)(+16);
	i8 v8435 = *(i8*)(intptr_t)v8434;
	i8 v8436 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v8436 = v8435;

	i8 v8437 = (i8)(intptr_t)(ws+3496);
	i8 v8438 = *(i8*)(intptr_t)v8437;
	*(i8*)(intptr_t)(ws+3712) = v8438;
	i8 v8439 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8439)();

}
	void f75_StartError(void);
const i1 c01_s0124[] = { 0x61,0x74,0x74,0x65,0x6d,0x70,0x74,0x20,0x74,0x6f,0x20,0x72,0x65,0x64,0x65,0x66,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// SymbolRedeclarationError workspace at ws+3400 length ws+0
void f298_SymbolRedeclarationError(void) {

	i8 v8440 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8440)();

	i8 v8441 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+3744) = v8441;
	i8 v8442 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8442)();

	i8 v8443 = (i8)(intptr_t)(ws+80);
	i8 v8444 = *(i8*)(intptr_t)v8443;
	i8 v8445 = (0U+v8444)+(i8)(+32);
	i8 v8446 = *(i8*)(intptr_t)v8445;
	i8 v8447 = (0U+v8446)+(i8)(+8);
	i8 v8448 = *(i8*)(intptr_t)v8447;
	*(i8*)(intptr_t)(ws+3744) = v8448;
	i8 v8449 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8449)();

	i8 v8450 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8450)();

}
	void f75_StartError(void);
const i1 c01_s0125[] = { 0x77,0x72,0x6f,0x6e,0x67,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x66,0x20,0x65,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x73,0x20,0x69,0x6e,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x66,0x6f,0x72,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// WrongNumberOfElementsError workspace at ws+3472 length ws+0
void f299_WrongNumberOfElementsError(void) {

	i8 v8451 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8451)();

	i8 v8452 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+3744) = v8452;
	i8 v8453 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8453)();

	i8 v8454 = (i8)(intptr_t)(ws+80);
	i8 v8455 = *(i8*)(intptr_t)v8454;
	i8 v8456 = (0U+v8455)+(i8)(+32);
	i8 v8457 = *(i8*)(intptr_t)v8456;
	i8 v8458 = (0U+v8457)+(i8)(+8);
	i8 v8459 = *(i8*)(intptr_t)v8458;
	*(i8*)(intptr_t)(ws+3744) = v8459;
	i8 v8460 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8460)();

	i8 v8461 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8461)();

}
	void f229_IsArray(void);
	void f242_ArchAlignUp(void);
	void f244_ArchGuessIntType(void);
	void f299_WrongNumberOfElementsError(void);
	void f299_WrongNumberOfElementsError(void);

// CheckEndOfInitialiser workspace at ws+3400 length ws+16
void f300_CheckEndOfInitialiser(void) {

	i8 v8462 = (i8)(intptr_t)(ws+80);
	i8 v8463 = *(i8*)(intptr_t)v8462;
	*(i8*)(intptr_t)(ws+3504) = v8463;
	i8 v8464 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v8464)();

	i1 v8465 = *(i1*)(intptr_t)(ws+3512);
	i8 v8466 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8466 = v8465;

	i8 v8467 = (i8)(intptr_t)(ws+3400);
	i1 v8468 = *(i1*)(intptr_t)v8467;
	i1 v8469 = (i1)+0;
	if (v8468==v8469) goto c01_0751; else goto c01_0750;

c01_0750:;

	i8 v8470 = (i8)(intptr_t)(ws+80);
	i8 v8471 = *(i8*)(intptr_t)v8470;
	i8 v8472 = *(i8*)(intptr_t)v8471;
	i8 v8473 = (0U+v8472)+(i8)(+50);
	i2 v8474 = *(i2*)(intptr_t)v8473;
	i8 v8475 = (i8)(intptr_t)(ws+3402);
	*(i2*)(intptr_t)v8475 = v8474;

	i8 v8476 = (i8)(intptr_t)(ws+1568);
	i2 v8477 = *(i2*)(intptr_t)v8476;
	*(i2*)(intptr_t)(ws+3568) = v8477;
	i8 v8478 = (i8)(intptr_t)(ws+80);
	i8 v8479 = *(i8*)(intptr_t)v8478;
	i8 v8480 = *(i8*)(intptr_t)v8479;
	i8 v8481 = (0U+v8480)+(i8)(+53);
	i1 v8482 = *(i1*)(intptr_t)v8481;
	*(i1*)(intptr_t)(ws+3570) = v8482;
	i8 v8483 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v8483)();

	i2 v8484 = *(i2*)(intptr_t)(ws+3572);
	i8 v8485 = (i8)(intptr_t)(ws+3404);
	*(i2*)(intptr_t)v8485 = v8484;

	i8 v8486 = (i8)(intptr_t)(ws+3404);
	i2 v8487 = *(i2*)(intptr_t)v8486;
	i8 v8488 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8488 = v8487;

	i8 v8489 = (i8)(intptr_t)(ws+80);
	i8 v8490 = *(i8*)(intptr_t)v8489;
	i8 v8491 = (0U+v8490)+(i8)(+48);
	i2 v8492 = *(i2*)(intptr_t)v8491;
	i2 v8493 = (i2)+0;
	if (v8492==v8493) goto c01_0755; else goto c01_0756;

c01_0755:;

	i8 v8494 = (i8)(intptr_t)(ws+1568);
	i2 v8495 = *(i2*)(intptr_t)v8494;
	i8 v8496 = (i8)(intptr_t)(ws+80);
	i8 v8497 = *(i8*)(intptr_t)v8496;
	i8 v8498 = (0U+v8497)+(i8)(+48);
	*(i2*)(intptr_t)v8498 = v8495;

	i8 v8499 = (i8)(intptr_t)(ws+1568);
	i2 v8500 = *(i2*)(intptr_t)v8499;
	i8 v8501 = (i8)(intptr_t)(ws+3402);
	i2 v8502 = *(i2*)(intptr_t)v8501;
	i2 v8503 = (0U+v8500)/v8502;
	i8 v8504 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v8504 = v8503;

	i8 v8505 = (i8)(intptr_t)(ws+3406);
	i2 v8506 = *(i2*)(intptr_t)v8505;
	i8 v8507 = (i8)(intptr_t)(ws+80);
	i8 v8508 = *(i8*)(intptr_t)v8507;
	i8 v8509 = (0U+v8508)+(i8)(+8);
	*(i2*)(intptr_t)v8509 = v8506;

	i4 v8510 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v8510;
	i8 v8511 = (i8)(intptr_t)(ws+3406);
	i2 v8512 = *(i2*)(intptr_t)v8511;
	i2 v8513 = (0U+v8512)+(i2)(-1);
	i4 v8514 = v8513;
	*(i4*)(intptr_t)(ws+3460) = v8514;
	i8 v8515 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v8515)();

	i8 v8516 = *(i8*)(intptr_t)(ws+3464);
	i8 v8517 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8517 = v8516;

	i8 v8518 = (i8)(intptr_t)(ws+3408);
	i8 v8519 = *(i8*)(intptr_t)v8518;
	i8 v8520 = (i8)(intptr_t)(ws+80);
	i8 v8521 = *(i8*)(intptr_t)v8520;
	i8 v8522 = (0U+v8521)+(i8)(+16);
	*(i8*)(intptr_t)v8522 = v8519;

c01_0756:;

c01_0752:;

	i8 v8523 = (i8)(intptr_t)(ws+1568);
	i2 v8524 = *(i2*)(intptr_t)v8523;
	i8 v8525 = (i8)(intptr_t)(ws+80);
	i8 v8526 = *(i8*)(intptr_t)v8525;
	i8 v8527 = (0U+v8526)+(i8)(+48);
	i2 v8528 = *(i2*)(intptr_t)v8527;
	if (v8524==v8528) goto c01_075b; else goto c01_075a;

c01_075a:;

	i8 v8529 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8529)();

c01_075b:;

c01_0757:;

	goto c01_074d;

c01_0751:;

	i8 v8530 = (i8)(intptr_t)(ws+1560);
	i8 v8531 = *(i8*)(intptr_t)v8530;
	i8 v8532 = (i8)+0;
	if (v8531==v8532) goto c01_0760; else goto c01_075f;

c01_075f:;

	i8 v8533 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8533)();

c01_0760:;

c01_075c:;

c01_074d:;

}
	void f229_IsArray(void);

// GetInitedMember workspace at ws+3472 length ws+17
void f301_GetInitedMember(void) {

	i8 v8534 = (i8)+0;
	i8 v8535 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8535 = v8534;

	i8 v8536 = (i8)(intptr_t)(ws+80);
	i8 v8537 = *(i8*)(intptr_t)v8536;
	*(i8*)(intptr_t)(ws+3504) = v8537;
	i8 v8538 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v8538)();

	i1 v8539 = *(i1*)(intptr_t)(ws+3512);
	i8 v8540 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v8540 = v8539;

	i8 v8541 = (i8)(intptr_t)(ws+3488);
	i1 v8542 = *(i1*)(intptr_t)v8541;
	i1 v8543 = (i1)+0;
	if (v8542==v8543) goto c01_0765; else goto c01_0764;

c01_0764:;

	i8 v8544 = (i8)(intptr_t)(ws+80);
	i8 v8545 = *(i8*)(intptr_t)v8544;
	i8 v8546 = *(i8*)(intptr_t)v8545;
	i8 v8547 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8547 = v8546;

	goto c01_0761;

c01_0765:;

	i8 v8548 = (i8)(intptr_t)(ws+1560);
	i8 v8549 = *(i8*)(intptr_t)v8548;
	i8 v8550 = (i8)+0;
	if (v8549==v8550) goto c01_0769; else goto c01_076a;

c01_0769:;

	i8 v8551 = (i8)+0;
	i8 v8552 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8552 = v8551;

	return;

c01_076a:;

c01_0766:;

	i8 v8553 = (i8)(intptr_t)(ws+1560);
	i8 v8554 = *(i8*)(intptr_t)v8553;
	i8 v8555 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8555 = v8554;

	i8 v8556 = (i8)(intptr_t)(ws+1560);
	i8 v8557 = *(i8*)(intptr_t)v8556;
	i8 v8558 = *(i8*)(intptr_t)v8557;
	i8 v8559 = *(i8*)(intptr_t)v8558;
	i8 v8560 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8560 = v8559;

	i8 v8561 = (i8)(intptr_t)(ws+1560);
	i8 v8562 = *(i8*)(intptr_t)v8561;
	i8 v8563 = (0U+v8562)+(i8)(+24);
	i8 v8564 = *(i8*)(intptr_t)v8563;
	i8 v8565 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v8565 = v8564;

c01_0761:;

}
	void f242_ArchAlignUp(void);
const i1 c01_s0126[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
const i1 c01_s0127[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f133_MidInit(void);
	void f260_Generate(void);

// AlignTo workspace at ws+3472 length ws+16
void f302_AlignTo(void) {

	i8 v8566 = (i8)(intptr_t)(ws+1570);
	i2 v8567 = *(i2*)(intptr_t)v8566;
	*(i2*)(intptr_t)(ws+3568) = v8567;
	i8 v8568 = (i8)(intptr_t)(ws+3472);
	i1 v8569 = *(i1*)(intptr_t)v8568;
	*(i1*)(intptr_t)(ws+3570) = v8569;
	i8 v8570 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v8570)();

	i2 v8571 = *(i2*)(intptr_t)(ws+3572);
	i8 v8572 = (i8)(intptr_t)(ws+3474);
	*(i2*)(intptr_t)v8572 = v8571;

	i8 v8573 = (i8)(intptr_t)(ws+3474);
	i2 v8574 = *(i2*)(intptr_t)v8573;
	i8 v8575 = (i8)(intptr_t)(ws+3476);
	*(i2*)(intptr_t)v8575 = v8574;

	i8 v8576 = (i8)(intptr_t)(ws+3476);
	i2 v8577 = *(i2*)(intptr_t)v8576;
	i8 v8578 = (i8)(intptr_t)(ws+1570);
	i2 v8579 = *(i2*)(intptr_t)v8578;
	if (v8577<v8579) goto c01_076e; else goto c01_076f;

c01_076e:;

	i8 v8580 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+3696) = v8580;
	i8 v8581 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8581)();

c01_076f:;

c01_076b:;

c01_0770:;

	i8 v8582 = (i8)(intptr_t)(ws+1570);
	i2 v8583 = *(i2*)(intptr_t)v8582;
	i8 v8584 = (i8)(intptr_t)(ws+3476);
	i2 v8585 = *(i2*)(intptr_t)v8584;
	if (v8583==v8585) goto c01_0775; else goto c01_0774;

c01_0774:;

	i8 v8586 = (i8)(intptr_t)(ws+1568);
	i2 v8587 = *(i2*)(intptr_t)v8586;
	i2 v8588 = (i2)+65535;
	if (v8587==v8588) goto c01_0779; else goto c01_077a;

c01_0779:;

	i8 v8589 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+3696) = v8589;
	i8 v8590 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8590)();

c01_077a:;

c01_0776:;

	i1 v8591 = (i1)+1;
	*(i1*)(intptr_t)(ws+3488) = v8591;
	i4 v8592 = (i4)+0;
	*(i4*)(intptr_t)(ws+3492) = v8592;
	i8 v8593 = (i8)(intptr_t)(f133_MidInit);

	((void(*)(void))(intptr_t)v8593)();

	i8 v8594 = *(i8*)(intptr_t)(ws+3496);
	i8 v8595 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8595 = v8594;

	i8 v8596 = (i8)(intptr_t)(ws+3480);
	i8 v8597 = *(i8*)(intptr_t)v8596;
	*(i8*)(intptr_t)(ws+3496) = v8597;
	i8 v8598 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8598)();

	i8 v8599 = (i8)(intptr_t)(ws+1568);
	i2 v8600 = *(i2*)(intptr_t)v8599;
	i2 v8601 = (0U+v8600)+(i2)(+1);
	i8 v8602 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8602 = v8601;

	i8 v8603 = (i8)(intptr_t)(ws+1570);
	i2 v8604 = *(i2*)(intptr_t)v8603;
	i2 v8605 = (0U+v8604)+(i2)(+1);
	i8 v8606 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v8606 = v8605;

	goto c01_0770;

c01_0775:;

}
const i1 c01_s0128[] = { 0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6f,0x72,0x64,0x65,0x72,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x61,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// CheckForOverlaps workspace at ws+3472 length ws+8
void f303_CheckForOverlaps(void) {

	i8 v8607 = (i8)(intptr_t)(ws+3472);
	i8 v8608 = *(i8*)(intptr_t)v8607;
	i8 v8609 = (i8)+0;
	if (v8608==v8609) goto c01_077e; else goto c01_077f;

c01_077e:;

	return;

c01_077f:;

c01_077b:;

	i8 v8610 = (i8)(intptr_t)(ws+3472);
	i8 v8611 = *(i8*)(intptr_t)v8610;
	i8 v8612 = *(i8*)(intptr_t)v8611;
	i8 v8613 = (0U+v8612)+(i8)(+24);
	i2 v8614 = *(i2*)(intptr_t)v8613;
	i8 v8615 = (i8)(intptr_t)(ws+1568);
	i2 v8616 = *(i2*)(intptr_t)v8615;
	if (v8614<v8616) goto c01_0783; else goto c01_0784;

c01_0783:;

	i8 v8617 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+3696) = v8617;
	i8 v8618 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8618)();

c01_0784:;

c01_0780:;

}
	void f301_GetInitedMember(void);
	void f299_WrongNumberOfElementsError(void);
	void f302_AlignTo(void);
	void f303_CheckForOverlaps(void);

// GetInitedMemberChecked workspace at ws+3456 length ws+16
void f304_GetInitedMemberChecked(void) {

	i8 v8619 = (i8)(intptr_t)(f301_GetInitedMember);

	((void(*)(void))(intptr_t)v8619)();

	i8 v8620 = *(i8*)(intptr_t)(ws+3480);
	i8 v8621 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8621 = v8620;

	i8 v8622 = *(i8*)(intptr_t)(ws+3472);
	i8 v8623 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8623 = v8622;

	i8 v8624 = (i8)(intptr_t)(ws+3464);
	i8 v8625 = *(i8*)(intptr_t)v8624;
	i8 v8626 = (i8)+0;
	if (v8625==v8626) goto c01_0788; else goto c01_0789;

c01_0788:;

	i8 v8627 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8627)();

c01_0789:;

c01_0785:;

	i8 v8628 = (i8)(intptr_t)(ws+3464);
	i8 v8629 = *(i8*)(intptr_t)v8628;
	i8 v8630 = (0U+v8629)+(i8)(+53);
	i1 v8631 = *(i1*)(intptr_t)v8630;
	*(i1*)(intptr_t)(ws+3472) = v8631;
	i8 v8632 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v8632)();

	i8 v8633 = (i8)(intptr_t)(ws+3456);
	i8 v8634 = *(i8*)(intptr_t)v8633;
	*(i8*)(intptr_t)(ws+3472) = v8634;
	i8 v8635 = (i8)(intptr_t)(f303_CheckForOverlaps);

	((void(*)(void))(intptr_t)v8635)();

}
static data f2___main_s078a[] = {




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
static data f2___main_s078b[] = {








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
static data f2___main_s078c[] = {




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
static data f2___main_s078d[] = {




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
static data f2___main_s078e[] = {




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
static data f2___main_s078f[] = {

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
void f306_token_destructor(void) {

	i8 v8636 = (i8)(intptr_t)(ws+3504);
	i1 v8637 = *(i1*)(intptr_t)v8636;
	i1 v8638 = (i1)+41;
	if (v8637==v8638) goto c01_0795; else goto c01_0797;

c01_0797:;

	i8 v8639 = (i8)(intptr_t)(ws+3504);
	i1 v8640 = *(i1*)(intptr_t)v8639;
	i1 v8641 = (i1)+33;
	if (v8640==v8641) goto c01_0795; else goto c01_0796;

c01_0795:;

	i8 v8642 = (i8)(intptr_t)c01_s016f;
	*(i8*)(intptr_t)(ws+3744) = v8642;
	i8 v8643 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8643)();

	i8 v8644 = (i8)(intptr_t)(ws+3512);
	i8 v8645 = *(i8*)(intptr_t)v8644;
	i8 v8646 = *(i8*)(intptr_t)v8645;
	*(i8*)(intptr_t)(ws+3712) = v8646;
	i8 v8647 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8647)();

c01_0796:;

c01_0790:;

}
	void f306_token_destructor(void);

// yy_destructor workspace at ws+3504 length ws+16
void f305_yy_destructor(void) {


	i8 v8648 = (i8)(intptr_t)(ws+3504);
	i1 v8649 = *(i1*)(intptr_t)v8648;
	i1 v8650 = (i1)+0;
	if (v8649==v8650) goto c01_079e; else goto c01_079f;

c01_079f:;

	i8 v8651 = (i8)(intptr_t)(ws+3504);
	i1 v8652 = *(i1*)(intptr_t)v8651;
	i1 v8653 = (i1)+70;
	if (v8652<v8653) goto c01_079d; else goto c01_079e;

c01_079d:;

	i8 v8654 = (i8)(intptr_t)(f306_token_destructor);

	((void(*)(void))(intptr_t)v8654)();

c01_079e:;

c01_0798:;

}
	void f305_yy_destructor(void);

// yy_pop_parser_stack workspace at ws+3392 length ws+0
void f307_yy_pop_parser_stack(void) {

	i8 v8655 = (i8)(intptr_t)(ws+1576);
	i8 v8656 = *(i8*)(intptr_t)v8655;
	i8 v8657 = (0U+v8656)+(i8)(-16);
	i8 v8658 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8658 = v8657;

	i8 v8659 = (i8)(intptr_t)(ws+1576);
	i8 v8660 = *(i8*)(intptr_t)v8659;
	i8 v8661 = (0U+v8660)+(i8)(+2);
	i1 v8662 = *(i1*)(intptr_t)v8661;
	*(i1*)(intptr_t)(ws+3504) = v8662;
	i8 v8663 = (i8)(intptr_t)(ws+1576);
	i8 v8664 = *(i8*)(intptr_t)v8663;
	i8 v8665 = (0U+v8664)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3512) = v8665;
	i8 v8666 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8666)();

}
	void f307_yy_pop_parser_stack(void);

// yy_pop_all_parser_stack workspace at ws+3392 length ws+0
void f308_yy_pop_all_parser_stack(void) {

c01_07a0:;

	i8 v8667 = (i8)(intptr_t)(ws+1576);
	i8 v8668 = *(i8*)(intptr_t)v8667;
	i8 v8669 = (i8)(intptr_t)(ws+1584);
	if (v8668==v8669) goto c01_07a5; else goto c01_07a4;

c01_07a4:;

	i8 v8670 = (i8)(intptr_t)(f307_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v8670)();

	goto c01_07a0;

c01_07a5:;

}
	void f308_yy_pop_all_parser_stack(void);
	void f75_StartError(void);
const i1 c01_s0170[] = { 0x70,0x61,0x72,0x73,0x65,0x72,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f11_print(void);
	void f76_EndError(void);

// yy_stack_overflow workspace at ws+3392 length ws+0
void f309_yy_stack_overflow(void) {

	i8 v8671 = (i8)(intptr_t)(f308_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v8671)();

	i8 v8672 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8672)();

	i8 v8673 = (i8)(intptr_t)c01_s0170;
	*(i8*)(intptr_t)(ws+3744) = v8673;
	i8 v8674 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8674)();

	i8 v8675 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8675)();

}
static data f2___main_s07a6[] = {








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
static data f2___main_s07a7[] = {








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
void f311_CopyMinor(void) {

	i8 v8698 = (i8)(intptr_t)(ws+3392);
	i8 v8699 = *(i8*)(intptr_t)v8698;
	*(i8*)(intptr_t)(ws+3584) = v8699;
	i8 v8700 = (i8)+8;
	*(i8*)(intptr_t)(ws+3592) = v8700;
	i8 v8701 = (i8)(intptr_t)(ws+3400);
	i8 v8702 = *(i8*)(intptr_t)v8701;
	*(i8*)(intptr_t)(ws+3600) = v8702;
	i8 v8703 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v8703)();

}
	void f309_yy_stack_overflow(void);
	void f311_CopyMinor(void);

// Reducer workspace at ws+3392 length ws+0
void f313_Reducer(void) {

}
	void f147_MidReturn(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_0 workspace at ws+3392 length ws+8
void f314_reduce_0(void) {

	i8 v8742 = (i8)(intptr_t)(f147_MidReturn);

	((void(*)(void))(intptr_t)v8742)();

	i8 v8743 = *(i8*)(intptr_t)(ws+3400);
	i8 v8744 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8744 = v8743;

	i8 v8745 = (i8)(intptr_t)(ws+3392);
	i8 v8746 = *(i8*)(intptr_t)v8745;
	*(i8*)(intptr_t)(ws+3496) = v8746;
	i8 v8747 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8747)();

	i1 v8748 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8748;
	i8 v8749 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8749;
	i8 v8750 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8750)();

}
	void f263_InitVariable(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_1 workspace at ws+3392 length ws+0
void f315_reduce_1(void) {

	i8 v8751 = (i8)(intptr_t)(ws+48);
	i8 v8752 = *(i8*)(intptr_t)v8751;
	*(i8*)(intptr_t)(ws+3496) = v8752;
	i8 v8753 = (i8)(intptr_t)(ws+3336);
	i8 v8754 = *(i8*)(intptr_t)v8753;
	*(i8*)(intptr_t)(ws+3504) = v8754;
	i8 v8755 = (i8)(intptr_t)(ws+3320);
	i8 v8756 = *(i8*)(intptr_t)v8755;
	*(i8*)(intptr_t)(ws+3512) = v8756;
	i8 v8757 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8757)();

	i1 v8758 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8758;
	i8 v8759 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8759;
	i8 v8760 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8760)();

	i1 v8761 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8761;
	i8 v8762 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8762;
	i8 v8763 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8763)();

}
	void f263_InitVariable(void);
	void f272_CheckExpressionType(void);
	void f164_MidAddress(void);
	void f135_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_2 workspace at ws+3392 length ws+32
void f316_reduce_2(void) {

	i8 v8764 = (i8)(intptr_t)(ws+48);
	i8 v8765 = *(i8*)(intptr_t)v8764;
	*(i8*)(intptr_t)(ws+3496) = v8765;
	i8 v8766 = (i8)(intptr_t)(ws+3352);
	i8 v8767 = *(i8*)(intptr_t)v8766;
	*(i8*)(intptr_t)(ws+3504) = v8767;
	i8 v8768 = (i8)(intptr_t)(ws+3336);
	i8 v8769 = *(i8*)(intptr_t)v8768;
	*(i8*)(intptr_t)(ws+3512) = v8769;
	i8 v8770 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8770)();

	i8 v8771 = (i8)(intptr_t)(ws+3320);
	i8 v8772 = *(i8*)(intptr_t)v8771;
	*(i8*)(intptr_t)(ws+3504) = v8772;
	i8 v8773 = (i8)(intptr_t)(ws+3352);
	i8 v8774 = *(i8*)(intptr_t)v8773;
	i8 v8775 = *(i8*)(intptr_t)v8774;
	i8 v8776 = *(i8*)(intptr_t)v8775;
	*(i8*)(intptr_t)(ws+3512) = v8776;
	i8 v8777 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8777)();

	i8 v8778 = (i8)(intptr_t)(ws+3320);
	i8 v8779 = *(i8*)(intptr_t)v8778;
	i8 v8780 = (0U+v8779)+(i8)(+24);
	i8 v8781 = *(i8*)(intptr_t)v8780;
	i8 v8782 = (0U+v8781)+(i8)(+48);
	i2 v8783 = *(i2*)(intptr_t)v8782;
	i1 v8784 = v8783;
	i8 v8785 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v8785 = v8784;

	i8 v8786 = (i8)(intptr_t)(ws+3352);
	i8 v8787 = *(i8*)(intptr_t)v8786;
	*(i8*)(intptr_t)(ws+3496) = v8787;
	i2 v8788 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8788;
	i8 v8789 = (i8)(intptr_t)(f164_MidAddress);

	((void(*)(void))(intptr_t)v8789)();

	i8 v8790 = *(i8*)(intptr_t)(ws+3512);
	i8 v8791 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8791 = v8790;

	i8 v8792 = (i8)(intptr_t)(ws+3392);
	i1 v8793 = *(i1*)(intptr_t)v8792;
	*(i1*)(intptr_t)(ws+3552) = v8793;
	i8 v8794 = (i8)(intptr_t)(ws+3400);
	i8 v8795 = *(i8*)(intptr_t)v8794;
	*(i8*)(intptr_t)(ws+3560) = v8795;
	i8 v8796 = (i8)(intptr_t)(f135_MidDeref);

	((void(*)(void))(intptr_t)v8796)();

	i8 v8797 = *(i8*)(intptr_t)(ws+3568);
	i8 v8798 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8798 = v8797;

	i8 v8799 = (i8)(intptr_t)(ws+3392);
	i1 v8800 = *(i1*)(intptr_t)v8799;
	*(i1*)(intptr_t)(ws+3496) = v8800;
	i8 v8801 = (i8)(intptr_t)(ws+3320);
	i8 v8802 = *(i8*)(intptr_t)v8801;
	*(i8*)(intptr_t)(ws+3504) = v8802;
	i8 v8803 = (i8)(intptr_t)(ws+3408);
	i8 v8804 = *(i8*)(intptr_t)v8803;
	*(i8*)(intptr_t)(ws+3512) = v8804;
	i8 v8805 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v8805)();

	i8 v8806 = *(i8*)(intptr_t)(ws+3520);
	i8 v8807 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8807 = v8806;

	i8 v8808 = (i8)(intptr_t)(ws+3416);
	i8 v8809 = *(i8*)(intptr_t)v8808;
	*(i8*)(intptr_t)(ws+3496) = v8809;
	i8 v8810 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8810)();

	i1 v8811 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8811;
	i8 v8812 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v8812;
	i8 v8813 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8813)();

	i1 v8814 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8814;
	i8 v8815 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8815;
	i8 v8816 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8816)();

	i1 v8817 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8817;
	i8 v8818 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8818;
	i8 v8819 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8819)();

}
const i1 c01_s0173[] = { 0x74,0x79,0x70,0x65,0x73,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x69,0x6e,0x66,0x65,0x72,0x72,0x65,0x64,0x20,0x66,0x6f,0x72,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f233_IsScalar(void);
const i1 c01_s0174[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f263_InitVariable(void);
	void f272_CheckExpressionType(void);
	void f164_MidAddress(void);
	void f135_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_3 workspace at ws+3392 length ws+40
void f317_reduce_3(void) {

	i8 v8820 = (i8)(intptr_t)(ws+3320);
	i8 v8821 = *(i8*)(intptr_t)v8820;
	i8 v8822 = (0U+v8821)+(i8)(+24);
	i8 v8823 = *(i8*)(intptr_t)v8822;
	i8 v8824 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8824 = v8823;

	i8 v8825 = (i8)(intptr_t)(ws+3392);
	i8 v8826 = *(i8*)(intptr_t)v8825;
	i8 v8827 = (i8)+0;
	if (v8826==v8827) goto c01_07b6; else goto c01_07b7;

c01_07b6:;

	i8 v8828 = (i8)(intptr_t)c01_s0173;
	*(i8*)(intptr_t)(ws+3696) = v8828;
	i8 v8829 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8829)();

c01_07b7:;

c01_07b3:;

	i8 v8830 = (i8)(intptr_t)(ws+3392);
	i8 v8831 = *(i8*)(intptr_t)v8830;
	*(i8*)(intptr_t)(ws+3552) = v8831;
	i8 v8832 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v8832)();

	i1 v8833 = *(i1*)(intptr_t)(ws+3560);
	i8 v8834 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8834 = v8833;

	i8 v8835 = (i8)(intptr_t)(ws+3400);
	i1 v8836 = *(i1*)(intptr_t)v8835;
	i1 v8837 = (i1)+0;
	if (v8836==v8837) goto c01_07bb; else goto c01_07bc;

c01_07bb:;

	i8 v8838 = (i8)(intptr_t)c01_s0174;
	*(i8*)(intptr_t)(ws+3696) = v8838;
	i8 v8839 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8839)();

c01_07bc:;

c01_07b8:;

	i8 v8840 = (i8)(intptr_t)(ws+48);
	i8 v8841 = *(i8*)(intptr_t)v8840;
	*(i8*)(intptr_t)(ws+3496) = v8841;
	i8 v8842 = (i8)(intptr_t)(ws+3336);
	i8 v8843 = *(i8*)(intptr_t)v8842;
	*(i8*)(intptr_t)(ws+3504) = v8843;
	i8 v8844 = (i8)(intptr_t)(ws+3392);
	i8 v8845 = *(i8*)(intptr_t)v8844;
	*(i8*)(intptr_t)(ws+3512) = v8845;
	i8 v8846 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8846)();

	i8 v8847 = (i8)(intptr_t)(ws+3320);
	i8 v8848 = *(i8*)(intptr_t)v8847;
	*(i8*)(intptr_t)(ws+3504) = v8848;
	i8 v8849 = (i8)(intptr_t)(ws+3336);
	i8 v8850 = *(i8*)(intptr_t)v8849;
	i8 v8851 = *(i8*)(intptr_t)v8850;
	i8 v8852 = *(i8*)(intptr_t)v8851;
	*(i8*)(intptr_t)(ws+3512) = v8852;
	i8 v8853 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8853)();

	i8 v8854 = (i8)(intptr_t)(ws+3320);
	i8 v8855 = *(i8*)(intptr_t)v8854;
	i8 v8856 = (0U+v8855)+(i8)(+24);
	i8 v8857 = *(i8*)(intptr_t)v8856;
	i8 v8858 = (0U+v8857)+(i8)(+48);
	i2 v8859 = *(i2*)(intptr_t)v8858;
	i1 v8860 = v8859;
	i8 v8861 = (i8)(intptr_t)(ws+3401);
	*(i1*)(intptr_t)v8861 = v8860;

	i8 v8862 = (i8)(intptr_t)(ws+3336);
	i8 v8863 = *(i8*)(intptr_t)v8862;
	*(i8*)(intptr_t)(ws+3496) = v8863;
	i2 v8864 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8864;
	i8 v8865 = (i8)(intptr_t)(f164_MidAddress);

	((void(*)(void))(intptr_t)v8865)();

	i8 v8866 = *(i8*)(intptr_t)(ws+3512);
	i8 v8867 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8867 = v8866;

	i8 v8868 = (i8)(intptr_t)(ws+3401);
	i1 v8869 = *(i1*)(intptr_t)v8868;
	*(i1*)(intptr_t)(ws+3552) = v8869;
	i8 v8870 = (i8)(intptr_t)(ws+3408);
	i8 v8871 = *(i8*)(intptr_t)v8870;
	*(i8*)(intptr_t)(ws+3560) = v8871;
	i8 v8872 = (i8)(intptr_t)(f135_MidDeref);

	((void(*)(void))(intptr_t)v8872)();

	i8 v8873 = *(i8*)(intptr_t)(ws+3568);
	i8 v8874 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8874 = v8873;

	i8 v8875 = (i8)(intptr_t)(ws+3401);
	i1 v8876 = *(i1*)(intptr_t)v8875;
	*(i1*)(intptr_t)(ws+3496) = v8876;
	i8 v8877 = (i8)(intptr_t)(ws+3320);
	i8 v8878 = *(i8*)(intptr_t)v8877;
	*(i8*)(intptr_t)(ws+3504) = v8878;
	i8 v8879 = (i8)(intptr_t)(ws+3416);
	i8 v8880 = *(i8*)(intptr_t)v8879;
	*(i8*)(intptr_t)(ws+3512) = v8880;
	i8 v8881 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v8881)();

	i8 v8882 = *(i8*)(intptr_t)(ws+3520);
	i8 v8883 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8883 = v8882;

	i8 v8884 = (i8)(intptr_t)(ws+3424);
	i8 v8885 = *(i8*)(intptr_t)v8884;
	*(i8*)(intptr_t)(ws+3496) = v8885;
	i8 v8886 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8886)();

	i1 v8887 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8887;
	i8 v8888 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8888;
	i8 v8889 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8889)();

	i1 v8890 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8890;
	i8 v8891 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8891;
	i8 v8892 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8892)();

}
	void f236_UndoLValue(void);
	void f272_CheckExpressionType(void);
	void f135_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_4 workspace at ws+3392 length ws+48
void f318_reduce_4(void) {

	i8 v8893 = (i8)(intptr_t)(ws+3336);
	i8 v8894 = *(i8*)(intptr_t)v8893;
	i8 v8895 = (0U+v8894)+(i8)(+24);
	i8 v8896 = *(i8*)(intptr_t)v8895;
	i8 v8897 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8897 = v8896;

	i8 v8898 = (i8)(intptr_t)(ws+3336);
	i8 v8899 = *(i8*)(intptr_t)v8898;
	*(i8*)(intptr_t)(ws+3440) = v8899;
	i8 v8900 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v8900)();

	i8 v8901 = *(i8*)(intptr_t)(ws+3448);
	i8 v8902 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8902 = v8901;

	i8 v8903 = (i8)(intptr_t)(ws+3400);
	i8 v8904 = *(i8*)(intptr_t)v8903;
	i8 v8905 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8905 = v8904;

	i8 v8906 = (i8)(intptr_t)(ws+3320);
	i8 v8907 = *(i8*)(intptr_t)v8906;
	*(i8*)(intptr_t)(ws+3504) = v8907;
	i8 v8908 = (i8)(intptr_t)(ws+3392);
	i8 v8909 = *(i8*)(intptr_t)v8908;
	*(i8*)(intptr_t)(ws+3512) = v8909;
	i8 v8910 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8910)();

	i8 v8911 = (i8)(intptr_t)(ws+3392);
	i8 v8912 = *(i8*)(intptr_t)v8911;
	i8 v8913 = (0U+v8912)+(i8)(+48);
	i2 v8914 = *(i2*)(intptr_t)v8913;
	i1 v8915 = v8914;
	i8 v8916 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v8916 = v8915;

	i8 v8917 = (i8)(intptr_t)(ws+3416);
	i1 v8918 = *(i1*)(intptr_t)v8917;
	*(i1*)(intptr_t)(ws+3552) = v8918;
	i8 v8919 = (i8)(intptr_t)(ws+3408);
	i8 v8920 = *(i8*)(intptr_t)v8919;
	*(i8*)(intptr_t)(ws+3560) = v8920;
	i8 v8921 = (i8)(intptr_t)(f135_MidDeref);

	((void(*)(void))(intptr_t)v8921)();

	i8 v8922 = *(i8*)(intptr_t)(ws+3568);
	i8 v8923 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8923 = v8922;

	i8 v8924 = (i8)(intptr_t)(ws+3416);
	i1 v8925 = *(i1*)(intptr_t)v8924;
	*(i1*)(intptr_t)(ws+3496) = v8925;
	i8 v8926 = (i8)(intptr_t)(ws+3320);
	i8 v8927 = *(i8*)(intptr_t)v8926;
	*(i8*)(intptr_t)(ws+3504) = v8927;
	i8 v8928 = (i8)(intptr_t)(ws+3424);
	i8 v8929 = *(i8*)(intptr_t)v8928;
	*(i8*)(intptr_t)(ws+3512) = v8929;
	i8 v8930 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v8930)();

	i8 v8931 = *(i8*)(intptr_t)(ws+3520);
	i8 v8932 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8932 = v8931;

	i8 v8933 = (i8)(intptr_t)(ws+3432);
	i8 v8934 = *(i8*)(intptr_t)v8933;
	*(i8*)(intptr_t)(ws+3496) = v8934;
	i8 v8935 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8935)();

	i1 v8936 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8936;
	i8 v8937 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8937;
	i8 v8938 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8938)();

	i1 v8939 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8939;
	i8 v8940 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8940;
	i8 v8941 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8941)();

}
	void f290_TerminateNormalLoop(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_5 workspace at ws+3392 length ws+0
void f319_reduce_5(void) {

	i8 v8942 = (i8)(intptr_t)(ws+3336);
	i8 v8943 = *(i8*)(intptr_t)v8942;
	*(i8*)(intptr_t)(ws+3392) = v8943;
	i8 v8944 = (i8)(intptr_t)(f290_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v8944)();

	i1 v8945 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v8945;
	i8 v8946 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8946;
	i8 v8947 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8947)();

	i1 v8948 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v8948;
	i8 v8949 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8949;
	i8 v8950 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8950)();

}
	void f289_BeginNormalLoop(void);
	void f137_MidLabel(void);
	void f260_Generate(void);

// reduce_6 workspace at ws+3392 length ws+16
void f320_reduce_6(void) {

	i8 v8951 = (i8)(intptr_t)(f289_BeginNormalLoop);

	((void(*)(void))(intptr_t)v8951)();

	i8 v8952 = *(i8*)(intptr_t)(ws+3408);
	i8 v8953 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8953 = v8952;

	i8 v8954 = (i8)(intptr_t)(ws+3392);
	i8 v8955 = *(i8*)(intptr_t)v8954;
	i8 v8956 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8956 = v8955;

	i8 v8957 = (i8)(intptr_t)(ws+62);
	i2 v8958 = *(i2*)(intptr_t)v8957;
	*(i2*)(intptr_t)(ws+3480) = v8958;
	i8 v8959 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v8959)();

	i8 v8960 = *(i8*)(intptr_t)(ws+3488);
	i8 v8961 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8961 = v8960;

	i8 v8962 = (i8)(intptr_t)(ws+3400);
	i8 v8963 = *(i8*)(intptr_t)v8962;
	*(i8*)(intptr_t)(ws+3496) = v8963;
	i8 v8964 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8964)();

}
	void f290_TerminateNormalLoop(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_7 workspace at ws+3392 length ws+0
void f321_reduce_7(void) {

	i8 v8965 = (i8)(intptr_t)(ws+3336);
	i8 v8966 = *(i8*)(intptr_t)v8965;
	*(i8*)(intptr_t)(ws+3392) = v8966;
	i8 v8967 = (i8)(intptr_t)(f290_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v8967)();

	i1 v8968 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v8968;
	i8 v8969 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v8969;
	i8 v8970 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8970)();

	i1 v8971 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v8971;
	i8 v8972 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8972;
	i8 v8973 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8973)();

}
	void f289_BeginNormalLoop(void);
	void f137_MidLabel(void);
	void f260_Generate(void);

// reduce_8 workspace at ws+3392 length ws+16
void f322_reduce_8(void) {

	i8 v8974 = (i8)(intptr_t)(f289_BeginNormalLoop);

	((void(*)(void))(intptr_t)v8974)();

	i8 v8975 = *(i8*)(intptr_t)(ws+3408);
	i8 v8976 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8976 = v8975;

	i8 v8977 = (i8)(intptr_t)(ws+3392);
	i8 v8978 = *(i8*)(intptr_t)v8977;
	i8 v8979 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8979 = v8978;

	i8 v8980 = (i8)(intptr_t)(ws+62);
	i2 v8981 = *(i2*)(intptr_t)v8980;
	*(i2*)(intptr_t)(ws+3480) = v8981;
	i8 v8982 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v8982)();

	i8 v8983 = *(i8*)(intptr_t)(ws+3488);
	i8 v8984 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8984 = v8983;

	i8 v8985 = (i8)(intptr_t)(ws+3400);
	i8 v8986 = *(i8*)(intptr_t)v8985;
	*(i8*)(intptr_t)(ws+3496) = v8986;
	i8 v8987 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8987)();

}
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f261_GenerateConditional(void);
	void f305_yy_destructor(void);

// reduce_9 workspace at ws+3392 length ws+6
void f323_reduce_9(void) {

	i8 v8988 = (i8)(intptr_t)(ws+3328);
	i8 v8989 = *(i8*)(intptr_t)v8988;
	i8 v8990 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v8990 = v8989;

	i8 v8991 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8991)();

	i2 v8992 = *(i2*)(intptr_t)(ws+3480);
	i8 v8993 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v8993 = v8992;

	i8 v8994 = (i8)(intptr_t)(ws+3392);
	i2 v8995 = *(i2*)(intptr_t)v8994;
	i8 v8996 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v8996 = v8995;

	i8 v8997 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8997)();

	i2 v8998 = *(i2*)(intptr_t)(ws+3480);
	i8 v8999 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v8999 = v8998;

	i8 v9000 = (i8)(intptr_t)(ws+3396);
	i2 v9001 = *(i2*)(intptr_t)v9000;
	i8 v9002 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v9002 = v9001;

	i8 v9003 = (i8)(intptr_t)(ws+3394);
	i2 v9004 = *(i2*)(intptr_t)v9003;
	i8 v9005 = (i8)(intptr_t)(ws+3320);
	i8 v9006 = *(i8*)(intptr_t)v9005;
	*(i2*)(intptr_t)v9006 = v9004;

	i8 v9007 = (i8)(intptr_t)(ws+60);
	i2 v9008 = *(i2*)(intptr_t)v9007;
	i8 v9009 = (i8)(intptr_t)(ws+3320);
	i8 v9010 = *(i8*)(intptr_t)v9009;
	i8 v9011 = (0U+v9010)+(i8)(+2);
	*(i2*)(intptr_t)v9011 = v9008;

	i8 v9012 = (i8)(intptr_t)(ws+3394);
	i2 v9013 = *(i2*)(intptr_t)v9012;
	i8 v9014 = (i8)(intptr_t)(ws+3320);
	i8 v9015 = *(i8*)(intptr_t)v9014;
	i8 v9016 = (0U+v9015)+(i8)(+4);
	*(i2*)(intptr_t)v9016 = v9013;

	i8 v9017 = (i8)(intptr_t)(ws+3320);
	i8 v9018 = *(i8*)(intptr_t)v9017;
	*(i8*)(intptr_t)(ws+3400) = v9018;
	i8 v9019 = (i8)(intptr_t)(f261_GenerateConditional);

	((void(*)(void))(intptr_t)v9019)();

	i8 v9020 = (i8)(intptr_t)(ws+60);
	i2 v9021 = *(i2*)(intptr_t)v9020;
	i8 v9022 = (i8)(intptr_t)(ws+3304);
	i8 v9023 = *(i8*)(intptr_t)v9022;
	i8 v9024 = (0U+v9023)+(i8)(+2);
	*(i2*)(intptr_t)v9024 = v9021;

	i1 v9025 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9025;
	i8 v9026 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9026;
	i8 v9027 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9027)();

}
const i1 c01_s0175[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x62,0x72,0x65,0x61,0x6b,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f134_MidJump(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_10 workspace at ws+3392 length ws+8
void f324_reduce_10(void) {

	i8 v9028 = (i8)(intptr_t)(ws+60);
	i2 v9029 = *(i2*)(intptr_t)v9028;
	i2 v9030 = (i2)+0;
	if (v9029==v9030) goto c01_07c0; else goto c01_07c1;

c01_07c0:;

	i8 v9031 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+3696) = v9031;
	i8 v9032 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9032)();

c01_07c1:;

c01_07bd:;

	i8 v9033 = (i8)(intptr_t)(ws+60);
	i2 v9034 = *(i2*)(intptr_t)v9033;
	*(i2*)(intptr_t)(ws+3424) = v9034;
	i8 v9035 = (i8)(intptr_t)(f134_MidJump);

	((void(*)(void))(intptr_t)v9035)();

	i8 v9036 = *(i8*)(intptr_t)(ws+3432);
	i8 v9037 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9037 = v9036;

	i8 v9038 = (i8)(intptr_t)(ws+3392);
	i8 v9039 = *(i8*)(intptr_t)v9038;
	*(i8*)(intptr_t)(ws+3496) = v9039;
	i8 v9040 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9040)();

	i1 v9041 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9041;
	i8 v9042 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9042;
	i8 v9043 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9043)();

}
const i1 c01_s0176[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x63,0x6f,0x6e,0x74,0x69,0x6e,0x75,0x65,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f134_MidJump(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_11 workspace at ws+3392 length ws+8
void f325_reduce_11(void) {

	i8 v9044 = (i8)(intptr_t)(ws+62);
	i2 v9045 = *(i2*)(intptr_t)v9044;
	i2 v9046 = (i2)+0;
	if (v9045==v9046) goto c01_07c5; else goto c01_07c6;

c01_07c5:;

	i8 v9047 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+3696) = v9047;
	i8 v9048 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9048)();

c01_07c6:;

c01_07c2:;

	i8 v9049 = (i8)(intptr_t)(ws+62);
	i2 v9050 = *(i2*)(intptr_t)v9049;
	*(i2*)(intptr_t)(ws+3424) = v9050;
	i8 v9051 = (i8)(intptr_t)(f134_MidJump);

	((void(*)(void))(intptr_t)v9051)();

	i8 v9052 = *(i8*)(intptr_t)(ws+3432);
	i8 v9053 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9053 = v9052;

	i8 v9054 = (i8)(intptr_t)(ws+3392);
	i8 v9055 = *(i8*)(intptr_t)v9054;
	*(i8*)(intptr_t)(ws+3496) = v9055;
	i8 v9056 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9056)();

	i1 v9057 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9057;
	i8 v9058 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9058;
	i8 v9059 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9059)();

}
	void f137_MidLabel(void);
	void f260_Generate(void);
	void f37_Free(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_12 workspace at ws+3392 length ws+16
void f326_reduce_12(void) {

	i8 v9060 = (i8)(intptr_t)(ws+64);
	i8 v9061 = *(i8*)(intptr_t)v9060;
	i2 v9062 = *(i2*)(intptr_t)v9061;
	*(i2*)(intptr_t)(ws+3480) = v9062;
	i8 v9063 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v9063)();

	i8 v9064 = *(i8*)(intptr_t)(ws+3488);
	i8 v9065 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9065 = v9064;

	i8 v9066 = (i8)(intptr_t)(ws+3392);
	i8 v9067 = *(i8*)(intptr_t)v9066;
	*(i8*)(intptr_t)(ws+3496) = v9067;
	i8 v9068 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9068)();

	i8 v9069 = (i8)(intptr_t)(ws+64);
	i8 v9070 = *(i8*)(intptr_t)v9069;
	i8 v9071 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9071 = v9070;

	i8 v9072 = (i8)(intptr_t)(ws+64);
	i8 v9073 = *(i8*)(intptr_t)v9072;
	i8 v9074 = (0U+v9073)+(i8)(+8);
	i8 v9075 = *(i8*)(intptr_t)v9074;
	i8 v9076 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9076 = v9075;

	i8 v9077 = (i8)(intptr_t)(ws+3400);
	i8 v9078 = *(i8*)(intptr_t)v9077;
	*(i8*)(intptr_t)(ws+3712) = v9078;
	i8 v9079 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9079)();

	i1 v9080 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v9080;
	i8 v9081 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v9081;
	i8 v9082 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9082)();

	i1 v9083 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9083;
	i8 v9084 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9084;
	i8 v9085 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9085)();

	i1 v9086 = (i1)+12;
	*(i1*)(intptr_t)(ws+3504) = v9086;
	i8 v9087 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9087;
	i8 v9088 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9088)();

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);

// reduce_13 workspace at ws+3392 length ws+18
void f327_reduce_13(void) {

	i8 v9089 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v9089;
	i8 v9090 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9090)();

	i8 v9091 = *(i8*)(intptr_t)(ws+3680);
	i8 v9092 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9092 = v9091;

	i8 v9093 = (i8)(intptr_t)(ws+3392);
	i8 v9094 = *(i8*)(intptr_t)v9093;
	i8 v9095 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9095 = v9094;

	i8 v9096 = (i8)(intptr_t)(ws+64);
	i8 v9097 = *(i8*)(intptr_t)v9096;
	i8 v9098 = (i8)(intptr_t)(ws+3400);
	i8 v9099 = *(i8*)(intptr_t)v9098;
	i8 v9100 = (0U+v9099)+(i8)(+8);
	*(i8*)(intptr_t)v9100 = v9097;

	i8 v9101 = (i8)(intptr_t)(ws+3400);
	i8 v9102 = *(i8*)(intptr_t)v9101;
	i8 v9103 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9103 = v9102;

	i8 v9104 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9104)();

	i2 v9105 = *(i2*)(intptr_t)(ws+3480);
	i8 v9106 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9106 = v9105;

	i8 v9107 = (i8)(intptr_t)(ws+3408);
	i2 v9108 = *(i2*)(intptr_t)v9107;
	i8 v9109 = (i8)(intptr_t)(ws+64);
	i8 v9110 = *(i8*)(intptr_t)v9109;
	*(i2*)(intptr_t)v9110 = v9108;

}
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f261_GenerateConditional(void);

// reduce_14 workspace at ws+3392 length ws+8
void f328_reduce_14(void) {

	i8 v9111 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9111)();

	i2 v9112 = *(i2*)(intptr_t)(ws+3480);
	i8 v9113 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v9113 = v9112;

	i8 v9114 = (i8)(intptr_t)(ws+3392);
	i2 v9115 = *(i2*)(intptr_t)v9114;
	i8 v9116 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v9116 = v9115;

	i8 v9117 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9117)();

	i2 v9118 = *(i2*)(intptr_t)(ws+3480);
	i8 v9119 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v9119 = v9118;

	i8 v9120 = (i8)(intptr_t)(ws+3396);
	i2 v9121 = *(i2*)(intptr_t)v9120;
	i8 v9122 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v9122 = v9121;

	i8 v9123 = (i8)(intptr_t)(ws+3394);
	i2 v9124 = *(i2*)(intptr_t)v9123;
	i8 v9125 = (i8)(intptr_t)(ws+64);
	i8 v9126 = *(i8*)(intptr_t)v9125;
	i8 v9127 = (0U+v9126)+(i8)(+2);
	*(i2*)(intptr_t)v9127 = v9124;

	i8 v9128 = (i8)(intptr_t)(ws+3398);
	i2 v9129 = *(i2*)(intptr_t)v9128;
	i8 v9130 = (i8)(intptr_t)(ws+64);
	i8 v9131 = *(i8*)(intptr_t)v9130;
	i8 v9132 = (0U+v9131)+(i8)(+4);
	*(i2*)(intptr_t)v9132 = v9129;

	i8 v9133 = (i8)(intptr_t)(ws+3394);
	i2 v9134 = *(i2*)(intptr_t)v9133;
	i8 v9135 = (i8)(intptr_t)(ws+3312);
	i8 v9136 = *(i8*)(intptr_t)v9135;
	*(i2*)(intptr_t)v9136 = v9134;

	i8 v9137 = (i8)(intptr_t)(ws+3398);
	i2 v9138 = *(i2*)(intptr_t)v9137;
	i8 v9139 = (i8)(intptr_t)(ws+3312);
	i8 v9140 = *(i8*)(intptr_t)v9139;
	i8 v9141 = (0U+v9140)+(i8)(+2);
	*(i2*)(intptr_t)v9141 = v9138;

	i8 v9142 = (i8)(intptr_t)(ws+3394);
	i2 v9143 = *(i2*)(intptr_t)v9142;
	i8 v9144 = (i8)(intptr_t)(ws+3312);
	i8 v9145 = *(i8*)(intptr_t)v9144;
	i8 v9146 = (0U+v9145)+(i8)(+4);
	*(i2*)(intptr_t)v9146 = v9143;

	i8 v9147 = (i8)(intptr_t)(ws+3312);
	i8 v9148 = *(i8*)(intptr_t)v9147;
	*(i8*)(intptr_t)(ws+3400) = v9148;
	i8 v9149 = (i8)(intptr_t)(f261_GenerateConditional);

	((void(*)(void))(intptr_t)v9149)();

}
	void f137_MidLabel(void);
	void f260_Generate(void);

// reduce_15 workspace at ws+3392 length ws+8
void f329_reduce_15(void) {

	i8 v9150 = (i8)(intptr_t)(ws+64);
	i8 v9151 = *(i8*)(intptr_t)v9150;
	i8 v9152 = (0U+v9151)+(i8)(+4);
	i2 v9153 = *(i2*)(intptr_t)v9152;
	*(i2*)(intptr_t)(ws+3480) = v9153;
	i8 v9154 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v9154)();

	i8 v9155 = *(i8*)(intptr_t)(ws+3488);
	i8 v9156 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9156 = v9155;

	i8 v9157 = (i8)(intptr_t)(ws+3392);
	i8 v9158 = *(i8*)(intptr_t)v9157;
	*(i8*)(intptr_t)(ws+3496) = v9158;
	i8 v9159 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9159)();

}
	void f134_MidJump(void);
	void f260_Generate(void);
	void f137_MidLabel(void);
	void f260_Generate(void);

// reduce_16 workspace at ws+3392 length ws+16
void f330_reduce_16(void) {

	i8 v9160 = (i8)(intptr_t)(ws+64);
	i8 v9161 = *(i8*)(intptr_t)v9160;
	i2 v9162 = *(i2*)(intptr_t)v9161;
	*(i2*)(intptr_t)(ws+3424) = v9162;
	i8 v9163 = (i8)(intptr_t)(f134_MidJump);

	((void(*)(void))(intptr_t)v9163)();

	i8 v9164 = *(i8*)(intptr_t)(ws+3432);
	i8 v9165 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9165 = v9164;

	i8 v9166 = (i8)(intptr_t)(ws+3392);
	i8 v9167 = *(i8*)(intptr_t)v9166;
	*(i8*)(intptr_t)(ws+3496) = v9167;
	i8 v9168 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9168)();

	i8 v9169 = (i8)(intptr_t)(ws+64);
	i8 v9170 = *(i8*)(intptr_t)v9169;
	i8 v9171 = (0U+v9170)+(i8)(+4);
	i2 v9172 = *(i2*)(intptr_t)v9171;
	*(i2*)(intptr_t)(ws+3480) = v9172;
	i8 v9173 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v9173)();

	i8 v9174 = *(i8*)(intptr_t)(ws+3488);
	i8 v9175 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9175 = v9174;

	i8 v9176 = (i8)(intptr_t)(ws+3400);
	i8 v9177 = *(i8*)(intptr_t)v9176;
	*(i8*)(intptr_t)(ws+3496) = v9177;
	i8 v9178 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9178)();

}
	void f134_MidJump(void);
	void f260_Generate(void);
	void f137_MidLabel(void);
	void f260_Generate(void);

// reduce_17 workspace at ws+3392 length ws+16
void f331_reduce_17(void) {

	i8 v9179 = (i8)(intptr_t)(ws+64);
	i8 v9180 = *(i8*)(intptr_t)v9179;
	i2 v9181 = *(i2*)(intptr_t)v9180;
	*(i2*)(intptr_t)(ws+3424) = v9181;
	i8 v9182 = (i8)(intptr_t)(f134_MidJump);

	((void(*)(void))(intptr_t)v9182)();

	i8 v9183 = *(i8*)(intptr_t)(ws+3432);
	i8 v9184 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9184 = v9183;

	i8 v9185 = (i8)(intptr_t)(ws+3392);
	i8 v9186 = *(i8*)(intptr_t)v9185;
	*(i8*)(intptr_t)(ws+3496) = v9186;
	i8 v9187 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9187)();

	i8 v9188 = (i8)(intptr_t)(ws+64);
	i8 v9189 = *(i8*)(intptr_t)v9188;
	i8 v9190 = (0U+v9189)+(i8)(+4);
	i2 v9191 = *(i2*)(intptr_t)v9190;
	*(i2*)(intptr_t)(ws+3480) = v9191;
	i8 v9192 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v9192)();

	i8 v9193 = *(i8*)(intptr_t)(ws+3488);
	i8 v9194 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9194 = v9193;

	i8 v9195 = (i8)(intptr_t)(ws+3400);
	i8 v9196 = *(i8*)(intptr_t)v9195;
	*(i8*)(intptr_t)(ws+3496) = v9196;
	i8 v9197 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9197)();

}
	void f137_MidLabel(void);
	void f260_Generate(void);
	void f137_MidLabel(void);
	void f260_Generate(void);
	void f149_MidEndcase(void);
	void f260_Generate(void);
	void f37_Free(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_18 workspace at ws+3392 length ws+32
void f332_reduce_18(void) {

	i8 v9198 = (i8)(intptr_t)(ws+72);
	i8 v9199 = *(i8*)(intptr_t)v9198;
	i8 v9200 = (0U+v9199)+(i8)(+17);
	i1 v9201 = *(i1*)(intptr_t)v9200;
	i1 v9202 = (i1)+0;
	if (v9201==v9202) goto c01_07ce; else goto c01_07cd;

c01_07ce:;

	i8 v9203 = (i8)(intptr_t)(ws+72);
	i8 v9204 = *(i8*)(intptr_t)v9203;
	i2 v9205 = *(i2*)(intptr_t)v9204;
	i2 v9206 = (i2)+0;
	if (v9205==v9206) goto c01_07cd; else goto c01_07cc;

c01_07cc:;

	i8 v9207 = (i8)(intptr_t)(ws+72);
	i8 v9208 = *(i8*)(intptr_t)v9207;
	i2 v9209 = *(i2*)(intptr_t)v9208;
	*(i2*)(intptr_t)(ws+3480) = v9209;
	i8 v9210 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v9210)();

	i8 v9211 = *(i8*)(intptr_t)(ws+3488);
	i8 v9212 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9212 = v9211;

	i8 v9213 = (i8)(intptr_t)(ws+3392);
	i8 v9214 = *(i8*)(intptr_t)v9213;
	*(i8*)(intptr_t)(ws+3496) = v9214;
	i8 v9215 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9215)();

c01_07cd:;

c01_07c7:;

	i8 v9216 = (i8)(intptr_t)(ws+72);
	i8 v9217 = *(i8*)(intptr_t)v9216;
	i8 v9218 = (0U+v9217)+(i8)(+2);
	i2 v9219 = *(i2*)(intptr_t)v9218;
	*(i2*)(intptr_t)(ws+3480) = v9219;
	i8 v9220 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v9220)();

	i8 v9221 = *(i8*)(intptr_t)(ws+3488);
	i8 v9222 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9222 = v9221;

	i8 v9223 = (i8)(intptr_t)(ws+3400);
	i8 v9224 = *(i8*)(intptr_t)v9223;
	*(i8*)(intptr_t)(ws+3496) = v9224;
	i8 v9225 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9225)();

	i8 v9226 = (i8)(intptr_t)(ws+72);
	i8 v9227 = *(i8*)(intptr_t)v9226;
	i8 v9228 = (0U+v9227)+(i8)(+16);
	i1 v9229 = *(i1*)(intptr_t)v9228;
	*(i1*)(intptr_t)(ws+3424) = v9229;
	i8 v9230 = (i8)(intptr_t)(f149_MidEndcase);

	((void(*)(void))(intptr_t)v9230)();

	i8 v9231 = *(i8*)(intptr_t)(ws+3432);
	i8 v9232 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9232 = v9231;

	i8 v9233 = (i8)(intptr_t)(ws+3408);
	i8 v9234 = *(i8*)(intptr_t)v9233;
	*(i8*)(intptr_t)(ws+3496) = v9234;
	i8 v9235 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9235)();

	i8 v9236 = (i8)(intptr_t)(ws+72);
	i8 v9237 = *(i8*)(intptr_t)v9236;
	i8 v9238 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9238 = v9237;

	i8 v9239 = (i8)(intptr_t)(ws+3416);
	i8 v9240 = *(i8*)(intptr_t)v9239;
	i8 v9241 = (0U+v9240)+(i8)(+8);
	i8 v9242 = *(i8*)(intptr_t)v9241;
	i8 v9243 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9243 = v9242;

	i8 v9244 = (i8)(intptr_t)(ws+3416);
	i8 v9245 = *(i8*)(intptr_t)v9244;
	*(i8*)(intptr_t)(ws+3712) = v9245;
	i8 v9246 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9246)();

	i1 v9247 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9247;
	i8 v9248 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9248;
	i8 v9249 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9249)();

	i1 v9250 = (i1)+65;
	*(i1*)(intptr_t)(ws+3504) = v9250;
	i8 v9251 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9251;
	i8 v9252 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9252)();

	i1 v9253 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9253;
	i8 v9254 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9254;
	i8 v9255 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9255)();

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);
	void f231_IsNum(void);
const i1 c01_s0177[] = { 0x63,0x61,0x73,0x65,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x73,0x20,0x6f,0x6e,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f167_NodeWidth(void);
	void f154_MidStartcase(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_19 workspace at ws+3392 length ws+32
void f333_reduce_19(void) {

	i8 v9256 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v9256;
	i8 v9257 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9257)();

	i8 v9258 = *(i8*)(intptr_t)(ws+3680);
	i8 v9259 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9259 = v9258;

	i8 v9260 = (i8)(intptr_t)(ws+3392);
	i8 v9261 = *(i8*)(intptr_t)v9260;
	i8 v9262 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9262 = v9261;

	i8 v9263 = (i8)(intptr_t)(ws+72);
	i8 v9264 = *(i8*)(intptr_t)v9263;
	i8 v9265 = (i8)(intptr_t)(ws+3400);
	i8 v9266 = *(i8*)(intptr_t)v9265;
	i8 v9267 = (0U+v9266)+(i8)(+8);
	*(i8*)(intptr_t)v9267 = v9264;

	i8 v9268 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9268)();

	i2 v9269 = *(i2*)(intptr_t)(ws+3480);
	i8 v9270 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9270 = v9269;

	i8 v9271 = (i8)(intptr_t)(ws+3408);
	i2 v9272 = *(i2*)(intptr_t)v9271;
	i8 v9273 = (i8)(intptr_t)(ws+3400);
	i8 v9274 = *(i8*)(intptr_t)v9273;
	i8 v9275 = (0U+v9274)+(i8)(+2);
	*(i2*)(intptr_t)v9275 = v9272;

	i8 v9276 = (i8)(intptr_t)(ws+3400);
	i8 v9277 = *(i8*)(intptr_t)v9276;
	i8 v9278 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9278 = v9277;

	i8 v9279 = (i8)(intptr_t)(ws+3320);
	i8 v9280 = *(i8*)(intptr_t)v9279;
	i8 v9281 = (0U+v9280)+(i8)(+24);
	i8 v9282 = *(i8*)(intptr_t)v9281;
	*(i8*)(intptr_t)(ws+3568) = v9282;
	i8 v9283 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v9283)();

	i1 v9284 = *(i1*)(intptr_t)(ws+3576);
	i8 v9285 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v9285 = v9284;

	i8 v9286 = (i8)(intptr_t)(ws+3410);
	i1 v9287 = *(i1*)(intptr_t)v9286;
	i1 v9288 = (i1)+0;
	if (v9287==v9288) goto c01_07d2; else goto c01_07d3;

c01_07d2:;

	i8 v9289 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+3696) = v9289;
	i8 v9290 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9290)();

c01_07d3:;

c01_07cf:;

	i8 v9291 = (i8)(intptr_t)(ws+3320);
	i8 v9292 = *(i8*)(intptr_t)v9291;
	*(i8*)(intptr_t)(ws+3696) = v9292;
	i8 v9293 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v9293)();

	i1 v9294 = *(i1*)(intptr_t)(ws+3704);
	i8 v9295 = (i8)(intptr_t)(ws+3411);
	*(i1*)(intptr_t)v9295 = v9294;

	i8 v9296 = (i8)(intptr_t)(ws+3411);
	i1 v9297 = *(i1*)(intptr_t)v9296;
	i8 v9298 = (i8)(intptr_t)(ws+3400);
	i8 v9299 = *(i8*)(intptr_t)v9298;
	i8 v9300 = (0U+v9299)+(i8)(+16);
	*(i1*)(intptr_t)v9300 = v9297;

	i8 v9301 = (i8)(intptr_t)(ws+3400);
	i8 v9302 = *(i8*)(intptr_t)v9301;
	i8 v9303 = (0U+v9302)+(i8)(+16);
	i1 v9304 = *(i1*)(intptr_t)v9303;
	*(i1*)(intptr_t)(ws+3424) = v9304;
	i8 v9305 = (i8)(intptr_t)(ws+3320);
	i8 v9306 = *(i8*)(intptr_t)v9305;
	*(i8*)(intptr_t)(ws+3432) = v9306;
	i8 v9307 = (i8)(intptr_t)(f154_MidStartcase);

	((void(*)(void))(intptr_t)v9307)();

	i8 v9308 = *(i8*)(intptr_t)(ws+3440);
	i8 v9309 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9309 = v9308;

	i8 v9310 = (i8)(intptr_t)(ws+3416);
	i8 v9311 = *(i8*)(intptr_t)v9310;
	*(i8*)(intptr_t)(ws+3496) = v9311;
	i8 v9312 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9312)();

	i1 v9313 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v9313;
	i8 v9314 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9314;
	i8 v9315 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9315)();

}
const i1 c01_s0178[] = { 0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x6d,0x75,0x73,0x74,0x20,0x67,0x6f,0x20,0x6c,0x61,0x73,0x74,0 };
	void f77_SimpleError(void);
	void f134_MidJump(void);
	void f260_Generate(void);
	void f137_MidLabel(void);
	void f260_Generate(void);
	void f239_AllocLabel(void);
	void f108_MidWhencase(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_20 workspace at ws+3392 length ws+32
void f334_reduce_20(void) {

	i8 v9316 = (i8)(intptr_t)(ws+72);
	i8 v9317 = *(i8*)(intptr_t)v9316;
	i8 v9318 = (0U+v9317)+(i8)(+17);
	i1 v9319 = *(i1*)(intptr_t)v9318;
	i1 v9320 = (i1)+0;
	if (v9319==v9320) goto c01_07d8; else goto c01_07d7;

c01_07d7:;

	i8 v9321 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+3696) = v9321;
	i8 v9322 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9322)();

c01_07d8:;

c01_07d4:;

	i8 v9323 = (i8)(intptr_t)(ws+72);
	i8 v9324 = *(i8*)(intptr_t)v9323;
	i2 v9325 = *(i2*)(intptr_t)v9324;
	i2 v9326 = (i2)+0;
	if (v9325==v9326) goto c01_07dd; else goto c01_07dc;

c01_07dc:;

	i8 v9327 = (i8)(intptr_t)(ws+72);
	i8 v9328 = *(i8*)(intptr_t)v9327;
	i8 v9329 = (0U+v9328)+(i8)(+2);
	i2 v9330 = *(i2*)(intptr_t)v9329;
	*(i2*)(intptr_t)(ws+3424) = v9330;
	i8 v9331 = (i8)(intptr_t)(f134_MidJump);

	((void(*)(void))(intptr_t)v9331)();

	i8 v9332 = *(i8*)(intptr_t)(ws+3432);
	i8 v9333 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9333 = v9332;

	i8 v9334 = (i8)(intptr_t)(ws+3392);
	i8 v9335 = *(i8*)(intptr_t)v9334;
	*(i8*)(intptr_t)(ws+3496) = v9335;
	i8 v9336 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9336)();

	i8 v9337 = (i8)(intptr_t)(ws+72);
	i8 v9338 = *(i8*)(intptr_t)v9337;
	i2 v9339 = *(i2*)(intptr_t)v9338;
	*(i2*)(intptr_t)(ws+3480) = v9339;
	i8 v9340 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v9340)();

	i8 v9341 = *(i8*)(intptr_t)(ws+3488);
	i8 v9342 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9342 = v9341;

	i8 v9343 = (i8)(intptr_t)(ws+3400);
	i8 v9344 = *(i8*)(intptr_t)v9343;
	*(i8*)(intptr_t)(ws+3496) = v9344;
	i8 v9345 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9345)();

c01_07dd:;

c01_07d9:;

	i8 v9346 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9346)();

	i2 v9347 = *(i2*)(intptr_t)(ws+3480);
	i8 v9348 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9348 = v9347;

	i8 v9349 = (i8)(intptr_t)(ws+3408);
	i2 v9350 = *(i2*)(intptr_t)v9349;
	i8 v9351 = (i8)(intptr_t)(ws+72);
	i8 v9352 = *(i8*)(intptr_t)v9351;
	*(i2*)(intptr_t)v9352 = v9350;

	i8 v9353 = (i8)(intptr_t)(ws+72);
	i8 v9354 = *(i8*)(intptr_t)v9353;
	i8 v9355 = (0U+v9354)+(i8)(+16);
	i1 v9356 = *(i1*)(intptr_t)v9355;
	*(i1*)(intptr_t)(ws+3424) = v9356;
	i8 v9357 = (i8)(intptr_t)(ws+3320);
	i4 v9358 = *(i4*)(intptr_t)v9357;
	*(i4*)(intptr_t)(ws+3428) = v9358;
	i8 v9359 = (i8)(intptr_t)(ws+72);
	i8 v9360 = *(i8*)(intptr_t)v9359;
	i2 v9361 = *(i2*)(intptr_t)v9360;
	*(i2*)(intptr_t)(ws+3432) = v9361;
	i8 v9362 = (i8)(intptr_t)(f108_MidWhencase);

	((void(*)(void))(intptr_t)v9362)();

	i8 v9363 = *(i8*)(intptr_t)(ws+3440);
	i8 v9364 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9364 = v9363;

	i8 v9365 = (i8)(intptr_t)(ws+3416);
	i8 v9366 = *(i8*)(intptr_t)v9365;
	*(i8*)(intptr_t)(ws+3496) = v9366;
	i8 v9367 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9367)();

	i1 v9368 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9368;
	i8 v9369 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9369;
	i8 v9370 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9370)();

}
const i1 c01_s0179[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f134_MidJump(void);
	void f260_Generate(void);
	void f137_MidLabel(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_21 workspace at ws+3392 length ws+16
void f335_reduce_21(void) {

	i8 v9371 = (i8)(intptr_t)(ws+72);
	i8 v9372 = *(i8*)(intptr_t)v9371;
	i8 v9373 = (0U+v9372)+(i8)(+17);
	i1 v9374 = *(i1*)(intptr_t)v9373;
	i1 v9375 = (i1)+0;
	if (v9374==v9375) goto c01_07e2; else goto c01_07e1;

c01_07e1:;

	i8 v9376 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+3696) = v9376;
	i8 v9377 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9377)();

c01_07e2:;

c01_07de:;

	i8 v9378 = (i8)(intptr_t)(ws+72);
	i8 v9379 = *(i8*)(intptr_t)v9378;
	i2 v9380 = *(i2*)(intptr_t)v9379;
	i2 v9381 = (i2)+0;
	if (v9380==v9381) goto c01_07e7; else goto c01_07e6;

c01_07e6:;

	i8 v9382 = (i8)(intptr_t)(ws+72);
	i8 v9383 = *(i8*)(intptr_t)v9382;
	i8 v9384 = (0U+v9383)+(i8)(+2);
	i2 v9385 = *(i2*)(intptr_t)v9384;
	*(i2*)(intptr_t)(ws+3424) = v9385;
	i8 v9386 = (i8)(intptr_t)(f134_MidJump);

	((void(*)(void))(intptr_t)v9386)();

	i8 v9387 = *(i8*)(intptr_t)(ws+3432);
	i8 v9388 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9388 = v9387;

	i8 v9389 = (i8)(intptr_t)(ws+3392);
	i8 v9390 = *(i8*)(intptr_t)v9389;
	*(i8*)(intptr_t)(ws+3496) = v9390;
	i8 v9391 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9391)();

	i8 v9392 = (i8)(intptr_t)(ws+72);
	i8 v9393 = *(i8*)(intptr_t)v9392;
	i2 v9394 = *(i2*)(intptr_t)v9393;
	*(i2*)(intptr_t)(ws+3480) = v9394;
	i8 v9395 = (i8)(intptr_t)(f137_MidLabel);

	((void(*)(void))(intptr_t)v9395)();

	i8 v9396 = *(i8*)(intptr_t)(ws+3488);
	i8 v9397 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9397 = v9396;

	i8 v9398 = (i8)(intptr_t)(ws+3400);
	i8 v9399 = *(i8*)(intptr_t)v9398;
	*(i8*)(intptr_t)(ws+3496) = v9399;
	i8 v9400 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9400)();

c01_07e7:;

c01_07e3:;

	i2 v9401 = (i2)+0;
	i8 v9402 = (i8)(intptr_t)(ws+72);
	i8 v9403 = *(i8*)(intptr_t)v9402;
	*(i2*)(intptr_t)v9403 = v9401;

	i1 v9404 = (i1)+1;
	i8 v9405 = (i8)(intptr_t)(ws+72);
	i8 v9406 = *(i8*)(intptr_t)v9405;
	i8 v9407 = (0U+v9406)+(i8)(+17);
	*(i1*)(intptr_t)v9407 = v9404;

	i1 v9408 = (i1)+9;
	*(i1*)(intptr_t)(ws+3504) = v9408;
	i8 v9409 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9409;
	i8 v9410 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9410)();

	i1 v9411 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9411;
	i8 v9412 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9412;
	i8 v9413 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9413)();

}
	void f305_yy_destructor(void);

// reduce_22 workspace at ws+3392 length ws+0
void f336_reduce_22(void) {

	i8 v9414 = (i8)(intptr_t)(ws+3320);
	i8 v9415 = *(i8*)(intptr_t)v9414;
	i8 v9416 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9416 = v9415;

	i1 v9417 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9417;
	i8 v9418 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9418;
	i8 v9419 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9419)();

}
	void f291_Negate(void);

// reduce_23 workspace at ws+3392 length ws+0
void f337_reduce_23(void) {

	i8 v9420 = (i8)(intptr_t)(ws+3312);
	i8 v9421 = *(i8*)(intptr_t)v9420;
	i8 v9422 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9422 = v9421;

	i8 v9423 = (i8)(intptr_t)(ws+3312);
	i8 v9424 = *(i8*)(intptr_t)v9423;
	*(i8*)(intptr_t)(ws+3392) = v9424;
	i8 v9425 = (i8)(intptr_t)(f291_Negate);

	((void(*)(void))(intptr_t)v9425)();

}
	void f153_MidBand(void);
	void f305_yy_destructor(void);

// reduce_24 workspace at ws+3392 length ws+8
void f338_reduce_24(void) {

	i8 v9426 = (i8)(intptr_t)(ws+3328);
	i8 v9427 = *(i8*)(intptr_t)v9426;
	*(i8*)(intptr_t)(ws+3400) = v9427;
	i8 v9428 = (i8)(intptr_t)(ws+3312);
	i8 v9429 = *(i8*)(intptr_t)v9428;
	*(i8*)(intptr_t)(ws+3408) = v9429;
	i2 v9430 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9430;
	i2 v9431 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9431;
	i2 v9432 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9432;
	i1 v9433 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9433;
	i8 v9434 = (i8)(intptr_t)(f153_MidBand);

	((void(*)(void))(intptr_t)v9434)();

	i8 v9435 = *(i8*)(intptr_t)(ws+3424);
	i8 v9436 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9436 = v9435;

	i8 v9437 = (i8)(intptr_t)(ws+3392);
	i8 v9438 = *(i8*)(intptr_t)v9437;
	i8 v9439 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9439 = v9438;

	i1 v9440 = (i1)+47;
	*(i1*)(intptr_t)(ws+3504) = v9440;
	i8 v9441 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9441;
	i8 v9442 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9442)();

}
	void f111_MidBor(void);
	void f305_yy_destructor(void);

// reduce_25 workspace at ws+3392 length ws+8
void f339_reduce_25(void) {

	i8 v9443 = (i8)(intptr_t)(ws+3328);
	i8 v9444 = *(i8*)(intptr_t)v9443;
	*(i8*)(intptr_t)(ws+3400) = v9444;
	i8 v9445 = (i8)(intptr_t)(ws+3312);
	i8 v9446 = *(i8*)(intptr_t)v9445;
	*(i8*)(intptr_t)(ws+3408) = v9446;
	i2 v9447 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9447;
	i2 v9448 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9448;
	i2 v9449 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9449;
	i1 v9450 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9450;
	i8 v9451 = (i8)(intptr_t)(f111_MidBor);

	((void(*)(void))(intptr_t)v9451)();

	i8 v9452 = *(i8*)(intptr_t)(ws+3424);
	i8 v9453 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9453 = v9452;

	i8 v9454 = (i8)(intptr_t)(ws+3392);
	i8 v9455 = *(i8*)(intptr_t)v9454;
	i8 v9456 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9456 = v9455;

	i1 v9457 = (i1)+48;
	*(i1*)(intptr_t)(ws+3504) = v9457;
	i8 v9458 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9458;
	i8 v9459 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9459)();

}
	void f292_ConditionalEq(void);
	void f305_yy_destructor(void);

// reduce_26 workspace at ws+3392 length ws+8
void f340_reduce_26(void) {

	i8 v9460 = (i8)(intptr_t)(ws+3328);
	i8 v9461 = *(i8*)(intptr_t)v9460;
	*(i8*)(intptr_t)(ws+3400) = v9461;
	i8 v9462 = (i8)(intptr_t)(ws+3312);
	i8 v9463 = *(i8*)(intptr_t)v9462;
	*(i8*)(intptr_t)(ws+3408) = v9463;
	i1 v9464 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9464;
	i8 v9465 = (i8)(intptr_t)(f292_ConditionalEq);

	((void(*)(void))(intptr_t)v9465)();

	i8 v9466 = *(i8*)(intptr_t)(ws+3424);
	i8 v9467 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9467 = v9466;

	i8 v9468 = (i8)(intptr_t)(ws+3392);
	i8 v9469 = *(i8*)(intptr_t)v9468;
	i8 v9470 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9470 = v9469;

	i1 v9471 = (i1)+55;
	*(i1*)(intptr_t)(ws+3504) = v9471;
	i8 v9472 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9472;
	i8 v9473 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9473)();

}
	void f292_ConditionalEq(void);
	void f305_yy_destructor(void);

// reduce_27 workspace at ws+3392 length ws+8
void f341_reduce_27(void) {

	i8 v9474 = (i8)(intptr_t)(ws+3328);
	i8 v9475 = *(i8*)(intptr_t)v9474;
	*(i8*)(intptr_t)(ws+3400) = v9475;
	i8 v9476 = (i8)(intptr_t)(ws+3312);
	i8 v9477 = *(i8*)(intptr_t)v9476;
	*(i8*)(intptr_t)(ws+3408) = v9477;
	i1 v9478 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9478;
	i8 v9479 = (i8)(intptr_t)(f292_ConditionalEq);

	((void(*)(void))(intptr_t)v9479)();

	i8 v9480 = *(i8*)(intptr_t)(ws+3424);
	i8 v9481 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9481 = v9480;

	i8 v9482 = (i8)(intptr_t)(ws+3392);
	i8 v9483 = *(i8*)(intptr_t)v9482;
	i8 v9484 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9484 = v9483;

	i1 v9485 = (i1)+56;
	*(i1*)(intptr_t)(ws+3504) = v9485;
	i8 v9486 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9486;
	i8 v9487 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9487)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_28 workspace at ws+3392 length ws+8
void f342_reduce_28(void) {

	i8 v9488 = (i8)(intptr_t)(ws+3328);
	i8 v9489 = *(i8*)(intptr_t)v9488;
	*(i8*)(intptr_t)(ws+3400) = v9489;
	i8 v9490 = (i8)(intptr_t)(ws+3312);
	i8 v9491 = *(i8*)(intptr_t)v9490;
	*(i8*)(intptr_t)(ws+3408) = v9491;
	i1 v9492 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9492;
	i8 v9493 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9493)();

	i8 v9494 = *(i8*)(intptr_t)(ws+3424);
	i8 v9495 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9495 = v9494;

	i8 v9496 = (i8)(intptr_t)(ws+3392);
	i8 v9497 = *(i8*)(intptr_t)v9496;
	i8 v9498 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9498 = v9497;

	i1 v9499 = (i1)+51;
	*(i1*)(intptr_t)(ws+3504) = v9499;
	i8 v9500 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9500;
	i8 v9501 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9501)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_29 workspace at ws+3392 length ws+8
void f343_reduce_29(void) {

	i8 v9502 = (i8)(intptr_t)(ws+3328);
	i8 v9503 = *(i8*)(intptr_t)v9502;
	*(i8*)(intptr_t)(ws+3400) = v9503;
	i8 v9504 = (i8)(intptr_t)(ws+3312);
	i8 v9505 = *(i8*)(intptr_t)v9504;
	*(i8*)(intptr_t)(ws+3408) = v9505;
	i1 v9506 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9506;
	i8 v9507 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9507)();

	i8 v9508 = *(i8*)(intptr_t)(ws+3424);
	i8 v9509 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9509 = v9508;

	i8 v9510 = (i8)(intptr_t)(ws+3392);
	i8 v9511 = *(i8*)(intptr_t)v9510;
	i8 v9512 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9512 = v9511;

	i1 v9513 = (i1)+54;
	*(i1*)(intptr_t)(ws+3504) = v9513;
	i8 v9514 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9514;
	i8 v9515 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9515)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_30 workspace at ws+3392 length ws+8
void f344_reduce_30(void) {

	i8 v9516 = (i8)(intptr_t)(ws+3312);
	i8 v9517 = *(i8*)(intptr_t)v9516;
	*(i8*)(intptr_t)(ws+3400) = v9517;
	i8 v9518 = (i8)(intptr_t)(ws+3328);
	i8 v9519 = *(i8*)(intptr_t)v9518;
	*(i8*)(intptr_t)(ws+3408) = v9519;
	i1 v9520 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9520;
	i8 v9521 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9521)();

	i8 v9522 = *(i8*)(intptr_t)(ws+3424);
	i8 v9523 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9523 = v9522;

	i8 v9524 = (i8)(intptr_t)(ws+3392);
	i8 v9525 = *(i8*)(intptr_t)v9524;
	i8 v9526 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9526 = v9525;

	i1 v9527 = (i1)+53;
	*(i1*)(intptr_t)(ws+3504) = v9527;
	i8 v9528 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9528;
	i8 v9529 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9529)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_31 workspace at ws+3392 length ws+8
void f345_reduce_31(void) {

	i8 v9530 = (i8)(intptr_t)(ws+3312);
	i8 v9531 = *(i8*)(intptr_t)v9530;
	*(i8*)(intptr_t)(ws+3400) = v9531;
	i8 v9532 = (i8)(intptr_t)(ws+3328);
	i8 v9533 = *(i8*)(intptr_t)v9532;
	*(i8*)(intptr_t)(ws+3408) = v9533;
	i1 v9534 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9534;
	i8 v9535 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9535)();

	i8 v9536 = *(i8*)(intptr_t)(ws+3424);
	i8 v9537 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9537 = v9536;

	i8 v9538 = (i8)(intptr_t)(ws+3392);
	i8 v9539 = *(i8*)(intptr_t)v9538;
	i8 v9540 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9540 = v9539;

	i1 v9541 = (i1)+52;
	*(i1*)(intptr_t)(ws+3504) = v9541;
	i8 v9542 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9542;
	i8 v9543 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9543)();

}
	void f152_MidConstant(void);

// reduce_32 workspace at ws+3392 length ws+8
void f346_reduce_32(void) {

	i8 v9544 = (i8)(intptr_t)(ws+3312);
	i4 v9545 = *(i4*)(intptr_t)v9544;
	*(i4*)(intptr_t)(ws+3624) = v9545;
	i8 v9546 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v9546)();

	i8 v9547 = *(i8*)(intptr_t)(ws+3632);
	i8 v9548 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9548 = v9547;

	i8 v9549 = (i8)(intptr_t)(ws+3392);
	i8 v9550 = *(i8*)(intptr_t)v9549;
	i8 v9551 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9551 = v9550;

}
	void f305_yy_destructor(void);

// reduce_33 workspace at ws+3392 length ws+0
void f347_reduce_33(void) {

	i8 v9552 = (i8)(intptr_t)(ws+3320);
	i8 v9553 = *(i8*)(intptr_t)v9552;
	i8 v9554 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9554 = v9553;

	i1 v9555 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9555;
	i8 v9556 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9556;
	i8 v9557 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9557)();

}
	void f152_MidConstant(void);

// reduce_34 workspace at ws+3392 length ws+8
void f348_reduce_34(void) {

	i4 v9558 = (i4)+0;
	*(i4*)(intptr_t)(ws+3624) = v9558;
	i8 v9559 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v9559)();

	i8 v9560 = *(i8*)(intptr_t)(ws+3632);
	i8 v9561 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9561 = v9560;

	i8 v9562 = (i8)(intptr_t)(ws+3392);
	i8 v9563 = *(i8*)(intptr_t)v9562;
	i8 v9564 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9564 = v9563;

}

// reduce_35 workspace at ws+3392 length ws+0
void f349_reduce_35(void) {

	i8 v9565 = (i8)(intptr_t)(ws+3312);
	i8 v9566 = *(i8*)(intptr_t)v9565;
	i8 v9567 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9567 = v9566;

}
	void f280_Expr1Simple(void);

// reduce_36 workspace at ws+3392 length ws+8
void f350_reduce_36(void) {

	i1 v9568 = (i1)+111;
	*(i1*)(intptr_t)(ws+3400) = v9568;
	i8 v9569 = (i8)(intptr_t)(ws+3312);
	i8 v9570 = *(i8*)(intptr_t)v9569;
	*(i8*)(intptr_t)(ws+3408) = v9570;
	i8 v9571 = (i8)(intptr_t)(f280_Expr1Simple);

	((void(*)(void))(intptr_t)v9571)();

	i8 v9572 = *(i8*)(intptr_t)(ws+3416);
	i8 v9573 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9573 = v9572;

	i8 v9574 = (i8)(intptr_t)(ws+3392);
	i8 v9575 = *(i8*)(intptr_t)v9574;
	i8 v9576 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9576 = v9575;

}
	void f280_Expr1Simple(void);

// reduce_37 workspace at ws+3392 length ws+8
void f351_reduce_37(void) {

	i1 v9577 = (i1)+106;
	*(i1*)(intptr_t)(ws+3400) = v9577;
	i8 v9578 = (i8)(intptr_t)(ws+3312);
	i8 v9579 = *(i8*)(intptr_t)v9578;
	*(i8*)(intptr_t)(ws+3408) = v9579;
	i8 v9580 = (i8)(intptr_t)(f280_Expr1Simple);

	((void(*)(void))(intptr_t)v9580)();

	i8 v9581 = *(i8*)(intptr_t)(ws+3416);
	i8 v9582 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9582 = v9581;

	i8 v9583 = (i8)(intptr_t)(ws+3392);
	i8 v9584 = *(i8*)(intptr_t)v9583;
	i8 v9585 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9585 = v9584;

}
	void f281_ExprAdd(void);
	void f305_yy_destructor(void);

// reduce_38 workspace at ws+3392 length ws+8
void f352_reduce_38(void) {

	i8 v9586 = (i8)(intptr_t)(ws+3328);
	i8 v9587 = *(i8*)(intptr_t)v9586;
	*(i8*)(intptr_t)(ws+3400) = v9587;
	i8 v9588 = (i8)(intptr_t)(ws+3312);
	i8 v9589 = *(i8*)(intptr_t)v9588;
	*(i8*)(intptr_t)(ws+3408) = v9589;
	i8 v9590 = (i8)(intptr_t)(f281_ExprAdd);

	((void(*)(void))(intptr_t)v9590)();

	i8 v9591 = *(i8*)(intptr_t)(ws+3416);
	i8 v9592 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9592 = v9591;

	i8 v9593 = (i8)(intptr_t)(ws+3392);
	i8 v9594 = *(i8*)(intptr_t)v9593;
	i8 v9595 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9595 = v9594;

	i1 v9596 = (i1)+19;
	*(i1*)(intptr_t)(ws+3504) = v9596;
	i8 v9597 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9597;
	i8 v9598 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9598)();

}
	void f283_ExprSub(void);
	void f305_yy_destructor(void);

// reduce_39 workspace at ws+3392 length ws+8
void f353_reduce_39(void) {

	i8 v9599 = (i8)(intptr_t)(ws+3328);
	i8 v9600 = *(i8*)(intptr_t)v9599;
	*(i8*)(intptr_t)(ws+3400) = v9600;
	i8 v9601 = (i8)(intptr_t)(ws+3312);
	i8 v9602 = *(i8*)(intptr_t)v9601;
	*(i8*)(intptr_t)(ws+3408) = v9602;
	i8 v9603 = (i8)(intptr_t)(f283_ExprSub);

	((void(*)(void))(intptr_t)v9603)();

	i8 v9604 = *(i8*)(intptr_t)(ws+3416);
	i8 v9605 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9605 = v9604;

	i8 v9606 = (i8)(intptr_t)(ws+3392);
	i8 v9607 = *(i8*)(intptr_t)v9606;
	i8 v9608 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9608 = v9607;

	i1 v9609 = (i1)+14;
	*(i1*)(intptr_t)(ws+3504) = v9609;
	i8 v9610 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9610;
	i8 v9611 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9611)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_40 workspace at ws+3392 length ws+8
void f354_reduce_40(void) {

	i1 v9612 = (i1)+161;
	*(i1*)(intptr_t)(ws+3400) = v9612;
	i1 v9613 = (i1)+161;
	*(i1*)(intptr_t)(ws+3401) = v9613;
	i8 v9614 = (i8)(intptr_t)(ws+3328);
	i8 v9615 = *(i8*)(intptr_t)v9614;
	*(i8*)(intptr_t)(ws+3408) = v9615;
	i8 v9616 = (i8)(intptr_t)(ws+3312);
	i8 v9617 = *(i8*)(intptr_t)v9616;
	*(i8*)(intptr_t)(ws+3416) = v9617;
	i8 v9618 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9618)();

	i8 v9619 = *(i8*)(intptr_t)(ws+3424);
	i8 v9620 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9620 = v9619;

	i8 v9621 = (i8)(intptr_t)(ws+3392);
	i8 v9622 = *(i8*)(intptr_t)v9621;
	i8 v9623 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9623 = v9622;

	i1 v9624 = (i1)+24;
	*(i1*)(intptr_t)(ws+3504) = v9624;
	i8 v9625 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9625;
	i8 v9626 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9626)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_41 workspace at ws+3392 length ws+8
void f355_reduce_41(void) {

	i1 v9627 = (i1)+141;
	*(i1*)(intptr_t)(ws+3400) = v9627;
	i1 v9628 = (i1)+136;
	*(i1*)(intptr_t)(ws+3401) = v9628;
	i8 v9629 = (i8)(intptr_t)(ws+3328);
	i8 v9630 = *(i8*)(intptr_t)v9629;
	*(i8*)(intptr_t)(ws+3408) = v9630;
	i8 v9631 = (i8)(intptr_t)(ws+3312);
	i8 v9632 = *(i8*)(intptr_t)v9631;
	*(i8*)(intptr_t)(ws+3416) = v9632;
	i8 v9633 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9633)();

	i8 v9634 = *(i8*)(intptr_t)(ws+3424);
	i8 v9635 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9635 = v9634;

	i8 v9636 = (i8)(intptr_t)(ws+3392);
	i8 v9637 = *(i8*)(intptr_t)v9636;
	i8 v9638 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9638 = v9637;

	i1 v9639 = (i1)+23;
	*(i1*)(intptr_t)(ws+3504) = v9639;
	i8 v9640 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9640;
	i8 v9641 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9641)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_42 workspace at ws+3392 length ws+8
void f356_reduce_42(void) {

	i1 v9642 = (i1)+151;
	*(i1*)(intptr_t)(ws+3400) = v9642;
	i1 v9643 = (i1)+146;
	*(i1*)(intptr_t)(ws+3401) = v9643;
	i8 v9644 = (i8)(intptr_t)(ws+3328);
	i8 v9645 = *(i8*)(intptr_t)v9644;
	*(i8*)(intptr_t)(ws+3408) = v9645;
	i8 v9646 = (i8)(intptr_t)(ws+3312);
	i8 v9647 = *(i8*)(intptr_t)v9646;
	*(i8*)(intptr_t)(ws+3416) = v9647;
	i8 v9648 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9648)();

	i8 v9649 = *(i8*)(intptr_t)(ws+3424);
	i8 v9650 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9650 = v9649;

	i8 v9651 = (i8)(intptr_t)(ws+3392);
	i8 v9652 = *(i8*)(intptr_t)v9651;
	i8 v9653 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9653 = v9652;

	i1 v9654 = (i1)+18;
	*(i1*)(intptr_t)(ws+3504) = v9654;
	i8 v9655 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9655;
	i8 v9656 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9656)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_43 workspace at ws+3392 length ws+8
void f357_reduce_43(void) {

	i1 v9657 = (i1)+176;
	*(i1*)(intptr_t)(ws+3400) = v9657;
	i1 v9658 = (i1)+176;
	*(i1*)(intptr_t)(ws+3401) = v9658;
	i8 v9659 = (i8)(intptr_t)(ws+3328);
	i8 v9660 = *(i8*)(intptr_t)v9659;
	*(i8*)(intptr_t)(ws+3408) = v9660;
	i8 v9661 = (i8)(intptr_t)(ws+3312);
	i8 v9662 = *(i8*)(intptr_t)v9661;
	*(i8*)(intptr_t)(ws+3416) = v9662;
	i8 v9663 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9663)();

	i8 v9664 = *(i8*)(intptr_t)(ws+3424);
	i8 v9665 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9665 = v9664;

	i8 v9666 = (i8)(intptr_t)(ws+3392);
	i8 v9667 = *(i8*)(intptr_t)v9666;
	i8 v9668 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9668 = v9667;

	i1 v9669 = (i1)+50;
	*(i1*)(intptr_t)(ws+3504) = v9669;
	i8 v9670 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9670;
	i8 v9671 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9671)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_44 workspace at ws+3392 length ws+8
void f358_reduce_44(void) {

	i1 v9672 = (i1)+166;
	*(i1*)(intptr_t)(ws+3400) = v9672;
	i1 v9673 = (i1)+166;
	*(i1*)(intptr_t)(ws+3401) = v9673;
	i8 v9674 = (i8)(intptr_t)(ws+3328);
	i8 v9675 = *(i8*)(intptr_t)v9674;
	*(i8*)(intptr_t)(ws+3408) = v9675;
	i8 v9676 = (i8)(intptr_t)(ws+3312);
	i8 v9677 = *(i8*)(intptr_t)v9676;
	*(i8*)(intptr_t)(ws+3416) = v9677;
	i8 v9678 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9678)();

	i8 v9679 = *(i8*)(intptr_t)(ws+3424);
	i8 v9680 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9680 = v9679;

	i8 v9681 = (i8)(intptr_t)(ws+3392);
	i8 v9682 = *(i8*)(intptr_t)v9681;
	i8 v9683 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9683 = v9682;

	i1 v9684 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9684;
	i8 v9685 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9685;
	i8 v9686 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9686)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_45 workspace at ws+3392 length ws+8
void f359_reduce_45(void) {

	i1 v9687 = (i1)+171;
	*(i1*)(intptr_t)(ws+3400) = v9687;
	i1 v9688 = (i1)+171;
	*(i1*)(intptr_t)(ws+3401) = v9688;
	i8 v9689 = (i8)(intptr_t)(ws+3328);
	i8 v9690 = *(i8*)(intptr_t)v9689;
	*(i8*)(intptr_t)(ws+3408) = v9690;
	i8 v9691 = (i8)(intptr_t)(ws+3312);
	i8 v9692 = *(i8*)(intptr_t)v9691;
	*(i8*)(intptr_t)(ws+3416) = v9692;
	i8 v9693 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9693)();

	i8 v9694 = *(i8*)(intptr_t)(ws+3424);
	i8 v9695 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9695 = v9694;

	i8 v9696 = (i8)(intptr_t)(ws+3392);
	i8 v9697 = *(i8*)(intptr_t)v9696;
	i8 v9698 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9698 = v9697;

	i1 v9699 = (i1)+49;
	*(i1*)(intptr_t)(ws+3504) = v9699;
	i8 v9700 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9700;
	i8 v9701 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9701)();

}
	void f288_ExprShift(void);
	void f305_yy_destructor(void);

// reduce_46 workspace at ws+3392 length ws+8
void f360_reduce_46(void) {

	i1 v9702 = (i1)+116;
	*(i1*)(intptr_t)(ws+3400) = v9702;
	i1 v9703 = (i1)+116;
	*(i1*)(intptr_t)(ws+3401) = v9703;
	i8 v9704 = (i8)(intptr_t)(ws+3328);
	i8 v9705 = *(i8*)(intptr_t)v9704;
	*(i8*)(intptr_t)(ws+3408) = v9705;
	i8 v9706 = (i8)(intptr_t)(ws+3312);
	i8 v9707 = *(i8*)(intptr_t)v9706;
	*(i8*)(intptr_t)(ws+3416) = v9707;
	i8 v9708 = (i8)(intptr_t)(f288_ExprShift);

	((void(*)(void))(intptr_t)v9708)();

	i8 v9709 = *(i8*)(intptr_t)(ws+3424);
	i8 v9710 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9710 = v9709;

	i8 v9711 = (i8)(intptr_t)(ws+3392);
	i8 v9712 = *(i8*)(intptr_t)v9711;
	i8 v9713 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9713 = v9712;

	i1 v9714 = (i1)+57;
	*(i1*)(intptr_t)(ws+3504) = v9714;
	i8 v9715 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9715;
	i8 v9716 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9716)();

}
	void f288_ExprShift(void);
	void f305_yy_destructor(void);

// reduce_47 workspace at ws+3392 length ws+8
void f361_reduce_47(void) {

	i1 v9717 = (i1)+126;
	*(i1*)(intptr_t)(ws+3400) = v9717;
	i1 v9718 = (i1)+121;
	*(i1*)(intptr_t)(ws+3401) = v9718;
	i8 v9719 = (i8)(intptr_t)(ws+3328);
	i8 v9720 = *(i8*)(intptr_t)v9719;
	*(i8*)(intptr_t)(ws+3408) = v9720;
	i8 v9721 = (i8)(intptr_t)(ws+3312);
	i8 v9722 = *(i8*)(intptr_t)v9721;
	*(i8*)(intptr_t)(ws+3416) = v9722;
	i8 v9723 = (i8)(intptr_t)(f288_ExprShift);

	((void(*)(void))(intptr_t)v9723)();

	i8 v9724 = *(i8*)(intptr_t)(ws+3424);
	i8 v9725 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9725 = v9724;

	i8 v9726 = (i8)(intptr_t)(ws+3392);
	i8 v9727 = *(i8*)(intptr_t)v9726;
	i8 v9728 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9728 = v9727;

	i1 v9729 = (i1)+58;
	*(i1*)(intptr_t)(ws+3504) = v9729;
	i8 v9730 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9730;
	i8 v9731 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9731)();

}
	void f225_CheckNotPartialType(void);
	void f69_IsPtr(void);
	void f69_IsPtr(void);
const i1 c01_s017a[] = { 0x63,0x61,0x73,0x74,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x61,0x6e,0x64,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x66,0x20,0x64,0x69,0x66,0x66,0x65,0x72,0x65,0x6e,0x74,0x20,0x73,0x69,0x7a,0x65,0 };
	void f77_SimpleError(void);
	void f232_IsSNum(void);
	void f176_MidCCast(void);
	void f168_NarrowConstant(void);
	void f305_yy_destructor(void);

// reduce_48 workspace at ws+3392 length ws+20
void f362_reduce_48(void) {

	i8 v9732 = (i8)(intptr_t)(ws+3312);
	i8 v9733 = *(i8*)(intptr_t)v9732;
	*(i8*)(intptr_t)(ws+3544) = v9733;
	i8 v9734 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v9734)();

	i8 v9735 = (i8)(intptr_t)(ws+3328);
	i8 v9736 = *(i8*)(intptr_t)v9735;
	i8 v9737 = (0U+v9736)+(i8)(+24);
	i8 v9738 = *(i8*)(intptr_t)v9737;
	i8 v9739 = (i8)+0;
	if (v9738==v9739) goto c01_07ee; else goto c01_07ef;

c01_07ef:;

	i8 v9740 = (i8)(intptr_t)(ws+3328);
	i8 v9741 = *(i8*)(intptr_t)v9740;
	i8 v9742 = (0U+v9741)+(i8)(+24);
	i8 v9743 = *(i8*)(intptr_t)v9742;
	i8 v9744 = (0U+v9743)+(i8)(+48);
	i2 v9745 = *(i2*)(intptr_t)v9744;
	i8 v9746 = (i8)(intptr_t)(ws+3312);
	i8 v9747 = *(i8*)(intptr_t)v9746;
	i8 v9748 = (0U+v9747)+(i8)(+48);
	i2 v9749 = *(i2*)(intptr_t)v9748;
	if (v9745==v9749) goto c01_07ee; else goto c01_07ed;

c01_07ed:;

	i8 v9750 = (i8)(intptr_t)(ws+3328);
	i8 v9751 = *(i8*)(intptr_t)v9750;
	i8 v9752 = (0U+v9751)+(i8)(+24);
	i8 v9753 = *(i8*)(intptr_t)v9752;
	*(i8*)(intptr_t)(ws+3568) = v9753;
	i8 v9754 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9754)();

	i1 v9755 = *(i1*)(intptr_t)(ws+3576);
	i8 v9756 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9756 = v9755;

	i8 v9757 = (i8)(intptr_t)(ws+3312);
	i8 v9758 = *(i8*)(intptr_t)v9757;
	*(i8*)(intptr_t)(ws+3568) = v9758;
	i8 v9759 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9759)();

	i1 v9760 = *(i1*)(intptr_t)(ws+3576);
	i8 v9761 = (i8)(intptr_t)(ws+3393);
	*(i1*)(intptr_t)v9761 = v9760;

	i8 v9762 = (i8)(intptr_t)(ws+3328);
	i8 v9763 = *(i8*)(intptr_t)v9762;
	i8 v9764 = (0U+v9763)+(i8)(+48);
	i1 v9765 = *(i1*)(intptr_t)v9764;
	i1 v9766 = (i1)+40;
	if (v9765==v9766) goto c01_07f8; else goto c01_07f9;

c01_07f9:;

	i8 v9767 = (i8)(intptr_t)(ws+3392);
	i1 v9768 = *(i1*)(intptr_t)v9767;
	i1 v9769 = (i1)+0;
	if (v9768==v9769) goto c01_07fa; else goto c01_07f7;

c01_07fa:;

	i8 v9770 = (i8)(intptr_t)(ws+3393);
	i1 v9771 = *(i1*)(intptr_t)v9770;
	i1 v9772 = (i1)+0;
	if (v9771==v9772) goto c01_07f8; else goto c01_07f7;

c01_07f7:;

	i8 v9773 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+3696) = v9773;
	i8 v9774 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9774)();

c01_07f8:;

c01_07f0:;

	i8 v9775 = (i8)(intptr_t)(ws+3328);
	i8 v9776 = *(i8*)(intptr_t)v9775;
	i8 v9777 = (0U+v9776)+(i8)(+24);
	i8 v9778 = *(i8*)(intptr_t)v9777;
	*(i8*)(intptr_t)(ws+3480) = v9778;
	i8 v9779 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v9779)();

	i1 v9780 = *(i1*)(intptr_t)(ws+3488);
	i8 v9781 = (i8)(intptr_t)(ws+3394);
	*(i1*)(intptr_t)v9781 = v9780;

	i8 v9782 = (i8)(intptr_t)(ws+3312);
	i8 v9783 = *(i8*)(intptr_t)v9782;
	i8 v9784 = (0U+v9783)+(i8)(+48);
	i2 v9785 = *(i2*)(intptr_t)v9784;
	i1 v9786 = v9785;
	*(i1*)(intptr_t)(ws+3504) = v9786;
	i8 v9787 = (i8)(intptr_t)(ws+3328);
	i8 v9788 = *(i8*)(intptr_t)v9787;
	*(i8*)(intptr_t)(ws+3512) = v9788;
	i8 v9789 = (i8)(intptr_t)(ws+3394);
	i1 v9790 = *(i1*)(intptr_t)v9789;
	*(i1*)(intptr_t)(ws+3520) = v9790;
	i8 v9791 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v9791)();

	i8 v9792 = *(i8*)(intptr_t)(ws+3528);
	i8 v9793 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9793 = v9792;

	i8 v9794 = (i8)(intptr_t)(ws+3400);
	i8 v9795 = *(i8*)(intptr_t)v9794;
	i8 v9796 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9796 = v9795;

	goto c01_07e8;

c01_07ee:;

	i8 v9797 = (i8)(intptr_t)(ws+3328);
	i8 v9798 = *(i8*)(intptr_t)v9797;
	i8 v9799 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9799 = v9798;

c01_07e8:;

	i8 v9800 = (i8)(intptr_t)(ws+3312);
	i8 v9801 = *(i8*)(intptr_t)v9800;
	i8 v9802 = (i8)(intptr_t)(ws+3304);
	i8 v9803 = *(i8*)(intptr_t)v9802;
	i8 v9804 = (0U+v9803)+(i8)(+24);
	*(i8*)(intptr_t)v9804 = v9801;

	i8 v9805 = (i8)(intptr_t)(ws+3304);
	i8 v9806 = *(i8*)(intptr_t)v9805;
	i8 v9807 = (0U+v9806)+(i8)(+48);
	i1 v9808 = *(i1*)(intptr_t)v9807;
	i1 v9809 = (i1)+40;
	if (v9808==v9809) goto c01_07fe; else goto c01_07ff;

c01_07fe:;

	i8 v9810 = (i8)(intptr_t)(ws+3304);
	i8 v9811 = *(i8*)(intptr_t)v9810;
	i4 v9812 = *(i4*)(intptr_t)v9811;
	*(i4*)(intptr_t)(ws+3696) = v9812;
	i8 v9813 = (i8)(intptr_t)(ws+3312);
	i8 v9814 = *(i8*)(intptr_t)v9813;
	*(i8*)(intptr_t)(ws+3704) = v9814;
	i8 v9815 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v9815)();

	i4 v9816 = *(i4*)(intptr_t)(ws+3712);
	i8 v9817 = (i8)(intptr_t)(ws+3408);
	*(i4*)(intptr_t)v9817 = v9816;

	i8 v9818 = (i8)(intptr_t)(ws+3408);
	i4 v9819 = *(i4*)(intptr_t)v9818;
	i8 v9820 = (i8)(intptr_t)(ws+3304);
	i8 v9821 = *(i8*)(intptr_t)v9820;
	*(i4*)(intptr_t)v9821 = v9819;

c01_07ff:;

c01_07fb:;

	i1 v9822 = (i1)+59;
	*(i1*)(intptr_t)(ws+3504) = v9822;
	i8 v9823 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9823;
	i8 v9824 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9824)();

}
	void f236_UndoLValue(void);
	void f233_IsScalar(void);
const i1 c01_s017b[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x74,0x61,0x6b,0x65,0x20,0x74,0x68,0x65,0x20,0x61,0x64,0x64,0x72,0x65,0x73,0x73,0x20,0x6f,0x66,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0 };
	void f77_SimpleError(void);

// reduce_49 workspace at ws+3392 length ws+17
void f363_reduce_49(void) {

	i8 v9825 = (i8)(intptr_t)(ws+3312);
	i8 v9826 = *(i8*)(intptr_t)v9825;
	*(i8*)(intptr_t)(ws+3440) = v9826;
	i8 v9827 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v9827)();

	i8 v9828 = *(i8*)(intptr_t)(ws+3448);
	i8 v9829 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9829 = v9828;

	i8 v9830 = (i8)(intptr_t)(ws+3392);
	i8 v9831 = *(i8*)(intptr_t)v9830;
	i8 v9832 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9832 = v9831;

	i8 v9833 = (i8)(intptr_t)(ws+3304);
	i8 v9834 = *(i8*)(intptr_t)v9833;
	i8 v9835 = (0U+v9834)+(i8)(+48);
	i1 v9836 = *(i1*)(intptr_t)v9835;
	i1 v9837 = (i1)+42;
	if (v9836==v9837) goto c01_0803; else goto c01_0804;

c01_0803:;

	i8 v9838 = (i8)(intptr_t)(ws+3304);
	i8 v9839 = *(i8*)(intptr_t)v9838;
	i8 v9840 = *(i8*)(intptr_t)v9839;
	i8 v9841 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9841 = v9840;

	i8 v9842 = (i8)(intptr_t)(ws+3400);
	i8 v9843 = *(i8*)(intptr_t)v9842;
	i8 v9844 = *(i8*)(intptr_t)v9843;
	i8 v9845 = *(i8*)(intptr_t)v9844;
	*(i8*)(intptr_t)(ws+3552) = v9845;
	i8 v9846 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v9846)();

	i1 v9847 = *(i1*)(intptr_t)(ws+3560);
	i8 v9848 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v9848 = v9847;

	i8 v9849 = (i8)(intptr_t)(ws+3408);
	i1 v9850 = *(i1*)(intptr_t)v9849;
	i1 v9851 = (i1)+0;
	if (v9850==v9851) goto c01_0809; else goto c01_0808;

c01_0808:;

	i8 v9852 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+3696) = v9852;
	i8 v9853 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9853)();

c01_0809:;

c01_0805:;

c01_0804:;

c01_0800:;

}
	void f236_UndoLValue(void);
	void f305_yy_destructor(void);

// reduce_50 workspace at ws+3392 length ws+8
void f364_reduce_50(void) {

	i8 v9854 = (i8)(intptr_t)(ws+3312);
	i8 v9855 = *(i8*)(intptr_t)v9854;
	*(i8*)(intptr_t)(ws+3440) = v9855;
	i8 v9856 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v9856)();

	i8 v9857 = *(i8*)(intptr_t)(ws+3448);
	i8 v9858 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9858 = v9857;

	i8 v9859 = (i8)(intptr_t)(ws+3392);
	i8 v9860 = *(i8*)(intptr_t)v9859;
	i8 v9861 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9861 = v9860;

	i1 v9862 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9862;
	i8 v9863 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9863;
	i8 v9864 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9864)();

}
	void f69_IsPtr(void);
	void f294_parser_i_bad_next_prev(void);
	void f152_MidConstant(void);
	void f175_MidC2Op(void);

// reduce_51 workspace at ws+3392 length ws+24
void f365_reduce_51(void) {

	i8 v9865 = (i8)(intptr_t)(ws+3312);
	i8 v9866 = *(i8*)(intptr_t)v9865;
	i8 v9867 = (0U+v9866)+(i8)(+24);
	i8 v9868 = *(i8*)(intptr_t)v9867;
	*(i8*)(intptr_t)(ws+3568) = v9868;
	i8 v9869 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9869)();

	i1 v9870 = *(i1*)(intptr_t)(ws+3576);
	i8 v9871 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9871 = v9870;

	i8 v9872 = (i8)(intptr_t)(ws+3392);
	i1 v9873 = *(i1*)(intptr_t)v9872;
	i1 v9874 = (i1)+0;
	if (v9873==v9874) goto c01_080d; else goto c01_080e;

c01_080d:;

	i8 v9875 = (i8)(intptr_t)(f294_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v9875)();

c01_080e:;

c01_080a:;

	i8 v9876 = (i8)(intptr_t)(ws+3312);
	i8 v9877 = *(i8*)(intptr_t)v9876;
	i8 v9878 = (0U+v9877)+(i8)(+24);
	i8 v9879 = *(i8*)(intptr_t)v9878;
	i8 v9880 = *(i8*)(intptr_t)v9879;
	i8 v9881 = (0U+v9880)+(i8)(+50);
	i2 v9882 = *(i2*)(intptr_t)v9881;
	i4 v9883 = v9882;
	*(i4*)(intptr_t)(ws+3624) = v9883;
	i8 v9884 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v9884)();

	i8 v9885 = *(i8*)(intptr_t)(ws+3632);
	i8 v9886 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9886 = v9885;

	i1 v9887 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v9887;
	i8 v9888 = (i8)(intptr_t)(ws+1536);
	i8 v9889 = *(i8*)(intptr_t)v9888;
	i8 v9890 = (0U+v9889)+(i8)(+48);
	i2 v9891 = *(i2*)(intptr_t)v9890;
	i1 v9892 = v9891;
	*(i1*)(intptr_t)(ws+3505) = v9892;
	i8 v9893 = (i8)(intptr_t)(ws+3312);
	i8 v9894 = *(i8*)(intptr_t)v9893;
	*(i8*)(intptr_t)(ws+3512) = v9894;
	i8 v9895 = (i8)(intptr_t)(ws+3400);
	i8 v9896 = *(i8*)(intptr_t)v9895;
	*(i8*)(intptr_t)(ws+3520) = v9896;
	i8 v9897 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v9897)();

	i8 v9898 = *(i8*)(intptr_t)(ws+3528);
	i8 v9899 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9899 = v9898;

	i8 v9900 = (i8)(intptr_t)(ws+3408);
	i8 v9901 = *(i8*)(intptr_t)v9900;
	i8 v9902 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9902 = v9901;

	i8 v9903 = (i8)(intptr_t)(ws+3312);
	i8 v9904 = *(i8*)(intptr_t)v9903;
	i8 v9905 = (0U+v9904)+(i8)(+24);
	i8 v9906 = *(i8*)(intptr_t)v9905;
	i8 v9907 = (i8)(intptr_t)(ws+3304);
	i8 v9908 = *(i8*)(intptr_t)v9907;
	i8 v9909 = (0U+v9908)+(i8)(+24);
	*(i8*)(intptr_t)v9909 = v9906;

}
	void f69_IsPtr(void);
	void f294_parser_i_bad_next_prev(void);
	void f152_MidConstant(void);
	void f175_MidC2Op(void);

// reduce_52 workspace at ws+3392 length ws+24
void f366_reduce_52(void) {

	i8 v9910 = (i8)(intptr_t)(ws+3312);
	i8 v9911 = *(i8*)(intptr_t)v9910;
	i8 v9912 = (0U+v9911)+(i8)(+24);
	i8 v9913 = *(i8*)(intptr_t)v9912;
	*(i8*)(intptr_t)(ws+3568) = v9913;
	i8 v9914 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9914)();

	i1 v9915 = *(i1*)(intptr_t)(ws+3576);
	i8 v9916 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9916 = v9915;

	i8 v9917 = (i8)(intptr_t)(ws+3392);
	i1 v9918 = *(i1*)(intptr_t)v9917;
	i1 v9919 = (i1)+0;
	if (v9918==v9919) goto c01_0812; else goto c01_0813;

c01_0812:;

	i8 v9920 = (i8)(intptr_t)(f294_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v9920)();

c01_0813:;

c01_080f:;

	i8 v9921 = (i8)(intptr_t)(ws+3312);
	i8 v9922 = *(i8*)(intptr_t)v9921;
	i8 v9923 = (0U+v9922)+(i8)(+24);
	i8 v9924 = *(i8*)(intptr_t)v9923;
	i8 v9925 = *(i8*)(intptr_t)v9924;
	i8 v9926 = (0U+v9925)+(i8)(+50);
	i2 v9927 = *(i2*)(intptr_t)v9926;
	i4 v9928 = v9927;
	*(i4*)(intptr_t)(ws+3624) = v9928;
	i8 v9929 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v9929)();

	i8 v9930 = *(i8*)(intptr_t)(ws+3632);
	i8 v9931 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9931 = v9930;

	i1 v9932 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v9932;
	i8 v9933 = (i8)(intptr_t)(ws+1536);
	i8 v9934 = *(i8*)(intptr_t)v9933;
	i8 v9935 = (0U+v9934)+(i8)(+48);
	i2 v9936 = *(i2*)(intptr_t)v9935;
	i1 v9937 = v9936;
	*(i1*)(intptr_t)(ws+3505) = v9937;
	i8 v9938 = (i8)(intptr_t)(ws+3312);
	i8 v9939 = *(i8*)(intptr_t)v9938;
	*(i8*)(intptr_t)(ws+3512) = v9939;
	i8 v9940 = (i8)(intptr_t)(ws+3400);
	i8 v9941 = *(i8*)(intptr_t)v9940;
	*(i8*)(intptr_t)(ws+3520) = v9941;
	i8 v9942 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v9942)();

	i8 v9943 = *(i8*)(intptr_t)(ws+3528);
	i8 v9944 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9944 = v9943;

	i8 v9945 = (i8)(intptr_t)(ws+3408);
	i8 v9946 = *(i8*)(intptr_t)v9945;
	i8 v9947 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9947 = v9946;

	i8 v9948 = (i8)(intptr_t)(ws+3312);
	i8 v9949 = *(i8*)(intptr_t)v9948;
	i8 v9950 = (0U+v9949)+(i8)(+24);
	i8 v9951 = *(i8*)(intptr_t)v9950;
	i8 v9952 = (i8)(intptr_t)(ws+3304);
	i8 v9953 = *(i8*)(intptr_t)v9952;
	i8 v9954 = (0U+v9953)+(i8)(+24);
	*(i8*)(intptr_t)v9954 = v9951;

}
	void f152_MidConstant(void);

// reduce_53 workspace at ws+3392 length ws+8
void f367_reduce_53(void) {

	i8 v9955 = (i8)(intptr_t)(ws+3312);
	i8 v9956 = *(i8*)(intptr_t)v9955;
	i8 v9957 = (0U+v9956)+(i8)(+48);
	i2 v9958 = *(i2*)(intptr_t)v9957;
	i4 v9959 = v9958;
	*(i4*)(intptr_t)(ws+3624) = v9959;
	i8 v9960 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v9960)();

	i8 v9961 = *(i8*)(intptr_t)(ws+3632);
	i8 v9962 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9962 = v9961;

	i8 v9963 = (i8)(intptr_t)(ws+3392);
	i8 v9964 = *(i8*)(intptr_t)v9963;
	i8 v9965 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9965 = v9964;

}
	void f229_IsArray(void);
const i1 c01_s017c[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f152_MidConstant(void);

// reduce_54 workspace at ws+3392 length ws+16
void f368_reduce_54(void) {

	i8 v9966 = (i8)(intptr_t)(ws+3312);
	i8 v9967 = *(i8*)(intptr_t)v9966;
	*(i8*)(intptr_t)(ws+3504) = v9967;
	i8 v9968 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v9968)();

	i1 v9969 = *(i1*)(intptr_t)(ws+3512);
	i8 v9970 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9970 = v9969;

	i8 v9971 = (i8)(intptr_t)(ws+3392);
	i1 v9972 = *(i1*)(intptr_t)v9971;
	i1 v9973 = (i1)+0;
	if (v9972==v9973) goto c01_0817; else goto c01_0818;

c01_0817:;

	i8 v9974 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+3696) = v9974;
	i8 v9975 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9975)();

c01_0818:;

c01_0814:;

	i8 v9976 = (i8)(intptr_t)(ws+3312);
	i8 v9977 = *(i8*)(intptr_t)v9976;
	i8 v9978 = (0U+v9977)+(i8)(+8);
	i2 v9979 = *(i2*)(intptr_t)v9978;
	i4 v9980 = v9979;
	*(i4*)(intptr_t)(ws+3624) = v9980;
	i8 v9981 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v9981)();

	i8 v9982 = *(i8*)(intptr_t)(ws+3632);
	i8 v9983 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9983 = v9982;

	i8 v9984 = (i8)(intptr_t)(ws+3400);
	i8 v9985 = *(i8*)(intptr_t)v9984;
	i8 v9986 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9986 = v9985;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s017d[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x76,0x61,0x6c,0x75,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// not_a_value workspace at ws+3432 length ws+0
void f370_not_a_value(void) {

	i8 v9987 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v9987)();

	i8 v9988 = (i8)(intptr_t)(ws+3312);
	i8 v9989 = *(i8*)(intptr_t)v9988;
	i8 v9990 = (0U+v9989)+(i8)(+8);
	i8 v9991 = *(i8*)(intptr_t)v9990;
	*(i8*)(intptr_t)(ws+3744) = v9991;
	i8 v9992 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9992)();

	i8 v9993 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+3744) = v9993;
	i8 v9994 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v9994)();

	i8 v9995 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v9995)();

}
	void f152_MidConstant(void);
	void f164_MidAddress(void);
	void f264_MakePointerType(void);
	void f235_MakeLValue(void);
	void f121_MidSubref(void);
	void f370_not_a_value(void);
	void f370_not_a_value(void);

// reduce_55 workspace at ws+3392 length ws+40
void f369_reduce_55(void) {


	i8 v9996 = (i8)(intptr_t)(ws+3312);
	i8 v9997 = *(i8*)(intptr_t)v9996;
	i8 v9998 = (0U+v9997)+(i8)(+32);
	i1 v9999 = *(i1*)(intptr_t)v9998;

	if (v9999 != (i1)(+7)) goto c01_081a;

	i8 v10000 = (i8)(intptr_t)(ws+3312);
	i8 v10001 = *(i8*)(intptr_t)v10000;
	i4 v10002 = *(i4*)(intptr_t)v10001;
	*(i4*)(intptr_t)(ws+3624) = v10002;
	i8 v10003 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v10003)();

	i8 v10004 = *(i8*)(intptr_t)(ws+3632);
	i8 v10005 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10005 = v10004;

	i8 v10006 = (i8)(intptr_t)(ws+3392);
	i8 v10007 = *(i8*)(intptr_t)v10006;
	i8 v10008 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10008 = v10007;

	goto c01_0819;

c01_081a:;

	if (v9999 != (i1)(+28)) goto c01_081b;

	i8 v10009 = (i8)(intptr_t)(ws+3312);
	i8 v10010 = *(i8*)(intptr_t)v10009;
	*(i8*)(intptr_t)(ws+3496) = v10010;
	i2 v10011 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10011;
	i8 v10012 = (i8)(intptr_t)(f164_MidAddress);

	((void(*)(void))(intptr_t)v10012)();

	i8 v10013 = *(i8*)(intptr_t)(ws+3512);
	i8 v10014 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10014 = v10013;

	i8 v10015 = (i8)(intptr_t)(ws+3400);
	i8 v10016 = *(i8*)(intptr_t)v10015;
	i8 v10017 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10017 = v10016;

	i8 v10018 = (i8)(intptr_t)(ws+3312);
	i8 v10019 = *(i8*)(intptr_t)v10018;
	i8 v10020 = *(i8*)(intptr_t)v10019;
	i8 v10021 = *(i8*)(intptr_t)v10020;
	*(i8*)(intptr_t)(ws+3504) = v10021;
	i8 v10022 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10022)();

	i8 v10023 = *(i8*)(intptr_t)(ws+3512);
	i8 v10024 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10024 = v10023;

	i8 v10025 = (i8)(intptr_t)(ws+3408);
	i8 v10026 = *(i8*)(intptr_t)v10025;
	i8 v10027 = (i8)(intptr_t)(ws+3304);
	i8 v10028 = *(i8*)(intptr_t)v10027;
	i8 v10029 = (0U+v10028)+(i8)(+24);
	*(i8*)(intptr_t)v10029 = v10026;

	i8 v10030 = (i8)(intptr_t)(ws+3304);
	i8 v10031 = *(i8*)(intptr_t)v10030;
	*(i8*)(intptr_t)(ws+3504) = v10031;
	i8 v10032 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10032)();

	i8 v10033 = *(i8*)(intptr_t)(ws+3512);
	i8 v10034 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10034 = v10033;

	i8 v10035 = (i8)(intptr_t)(ws+3416);
	i8 v10036 = *(i8*)(intptr_t)v10035;
	i8 v10037 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10037 = v10036;

	goto c01_0819;

c01_081b:;

	if (v9999 != (i1)(+30)) goto c01_081c;

	i8 v10038 = (i8)(intptr_t)(ws+3312);
	i8 v10039 = *(i8*)(intptr_t)v10038;
	i8 v10040 = *(i8*)(intptr_t)v10039;
	i8 v10041 = (0U+v10040)+(i8)(+52);
	i1 v10042 = *(i1*)(intptr_t)v10041;
	i1 v10043 = (i1)+6;
	if (v10042==v10043) goto c01_0820; else goto c01_0821;

c01_0820:;

	i8 v10044 = (i8)(intptr_t)(ws+3312);
	i8 v10045 = *(i8*)(intptr_t)v10044;
	i8 v10046 = *(i8*)(intptr_t)v10045;
	i8 v10047 = *(i8*)(intptr_t)v10046;
	*(i8*)(intptr_t)(ws+3432) = v10047;
	i8 v10048 = (i8)(intptr_t)(f121_MidSubref);

	((void(*)(void))(intptr_t)v10048)();

	i8 v10049 = *(i8*)(intptr_t)(ws+3440);
	i8 v10050 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10050 = v10049;

	i8 v10051 = (i8)(intptr_t)(ws+3424);
	i8 v10052 = *(i8*)(intptr_t)v10051;
	i8 v10053 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10053 = v10052;

	i8 v10054 = (i8)(intptr_t)(ws+3312);
	i8 v10055 = *(i8*)(intptr_t)v10054;
	i8 v10056 = *(i8*)(intptr_t)v10055;
	i8 v10057 = *(i8*)(intptr_t)v10056;
	i8 v10058 = (0U+v10057)+(i8)(+48);
	i8 v10059 = *(i8*)(intptr_t)v10058;
	i8 v10060 = (0U+v10059)+(i8)(+40);
	i8 v10061 = *(i8*)(intptr_t)v10060;
	i8 v10062 = (i8)(intptr_t)(ws+3304);
	i8 v10063 = *(i8*)(intptr_t)v10062;
	i8 v10064 = (0U+v10063)+(i8)(+24);
	*(i8*)(intptr_t)v10064 = v10061;

	goto c01_081d;

c01_0821:;

	i8 v10065 = (i8)(intptr_t)(f370_not_a_value);

	((void(*)(void))(intptr_t)v10065)();

c01_081d:;

	goto c01_0819;

c01_081c:;

	i8 v10066 = (i8)(intptr_t)(f370_not_a_value);

	((void(*)(void))(intptr_t)v10066)();

c01_0819:;


}
	void f69_IsPtr(void);
const i1 c01_s017e[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x64,0x65,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);

// reduce_56 workspace at ws+3392 length ws+16
void f371_reduce_56(void) {

	i8 v10067 = (i8)(intptr_t)(ws+3320);
	i8 v10068 = *(i8*)(intptr_t)v10067;
	i8 v10069 = (0U+v10068)+(i8)(+24);
	i8 v10070 = *(i8*)(intptr_t)v10069;
	*(i8*)(intptr_t)(ws+3568) = v10070;
	i8 v10071 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10071)();

	i1 v10072 = *(i1*)(intptr_t)(ws+3576);
	i8 v10073 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10073 = v10072;

	i8 v10074 = (i8)(intptr_t)(ws+3392);
	i1 v10075 = *(i1*)(intptr_t)v10074;
	i1 v10076 = (i1)+0;
	if (v10075==v10076) goto c01_0825; else goto c01_0826;

c01_0825:;

	i8 v10077 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+3696) = v10077;
	i8 v10078 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10078)();

c01_0826:;

c01_0822:;

	i8 v10079 = (i8)(intptr_t)(ws+3320);
	i8 v10080 = *(i8*)(intptr_t)v10079;
	*(i8*)(intptr_t)(ws+3504) = v10080;
	i8 v10081 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10081)();

	i8 v10082 = *(i8*)(intptr_t)(ws+3512);
	i8 v10083 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10083 = v10082;

	i8 v10084 = (i8)(intptr_t)(ws+3400);
	i8 v10085 = *(i8*)(intptr_t)v10084;
	i8 v10086 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10086 = v10085;

	i1 v10087 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10087;
	i8 v10088 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10088;
	i8 v10089 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10089)();

}
	void f238_MaybeUndoLValue(void);
	void f229_IsArray(void);
	void f75_StartError(void);
const i1 c01_s017f[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x64,0x65,0x78,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x2c,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f272_CheckExpressionType(void);
	void f231_IsNum(void);
const i1 c01_s0180[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x69,0x6e,0x64,0x69,0x63,0x65,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f176_MidCCast(void);
	void f152_MidConstant(void);
	void f175_MidC2Op(void);
	void f175_MidC2Op(void);
	void f264_MakePointerType(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_57 workspace at ws+3392 length ws+112
void f372_reduce_57(void) {

	i8 v10090 = (i8)(intptr_t)(ws+3336);
	i8 v10091 = *(i8*)(intptr_t)v10090;
	i8 v10092 = (0U+v10091)+(i8)(+24);
	i8 v10093 = *(i8*)(intptr_t)v10092;
	i8 v10094 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10094 = v10093;

	i8 v10095 = (i8)(intptr_t)(ws+3336);
	i8 v10096 = *(i8*)(intptr_t)v10095;
	*(i8*)(intptr_t)(ws+3504) = v10096;
	i8 v10097 = (i8)(intptr_t)(f238_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10097)();

	i8 v10098 = *(i8*)(intptr_t)(ws+3512);
	i8 v10099 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10099 = v10098;

	i8 v10100 = (i8)(intptr_t)(ws+3400);
	i8 v10101 = *(i8*)(intptr_t)v10100;
	i8 v10102 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10102 = v10101;

	i8 v10103 = (i8)(intptr_t)(ws+3392);
	i8 v10104 = *(i8*)(intptr_t)v10103;
	*(i8*)(intptr_t)(ws+3504) = v10104;
	i8 v10105 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10105)();

	i1 v10106 = *(i1*)(intptr_t)(ws+3512);
	i8 v10107 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10107 = v10106;

	i8 v10108 = (i8)(intptr_t)(ws+3416);
	i1 v10109 = *(i1*)(intptr_t)v10108;
	i1 v10110 = (i1)+0;
	if (v10109==v10110) goto c01_082a; else goto c01_082b;

c01_082a:;

	i8 v10111 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10111)();

	i8 v10112 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+3744) = v10112;
	i8 v10113 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10113)();

	i8 v10114 = (i8)(intptr_t)(ws+3392);
	i8 v10115 = *(i8*)(intptr_t)v10114;
	i8 v10116 = (0U+v10115)+(i8)(+32);
	i8 v10117 = *(i8*)(intptr_t)v10116;
	i8 v10118 = (0U+v10117)+(i8)(+8);
	i8 v10119 = *(i8*)(intptr_t)v10118;
	*(i8*)(intptr_t)(ws+3744) = v10119;
	i8 v10120 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10120)();

	i8 v10121 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10121)();

c01_082b:;

c01_0827:;

	i8 v10122 = (i8)(intptr_t)(ws+3320);
	i8 v10123 = *(i8*)(intptr_t)v10122;
	*(i8*)(intptr_t)(ws+3504) = v10123;
	i8 v10124 = (i8)(intptr_t)(ws+3392);
	i8 v10125 = *(i8*)(intptr_t)v10124;
	i8 v10126 = (0U+v10125)+(i8)(+16);
	i8 v10127 = *(i8*)(intptr_t)v10126;
	*(i8*)(intptr_t)(ws+3512) = v10127;
	i8 v10128 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v10128)();

	i8 v10129 = (i8)(intptr_t)(ws+3320);
	i8 v10130 = *(i8*)(intptr_t)v10129;
	i8 v10131 = (0U+v10130)+(i8)(+24);
	i8 v10132 = *(i8*)(intptr_t)v10131;
	*(i8*)(intptr_t)(ws+3568) = v10132;
	i8 v10133 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v10133)();

	i1 v10134 = *(i1*)(intptr_t)(ws+3576);
	i8 v10135 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v10135 = v10134;

	i8 v10136 = (i8)(intptr_t)(ws+3417);
	i1 v10137 = *(i1*)(intptr_t)v10136;
	i1 v10138 = (i1)+0;
	if (v10137==v10138) goto c01_082f; else goto c01_0830;

c01_082f:;

	i8 v10139 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+3696) = v10139;
	i8 v10140 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10140)();

c01_0830:;

c01_082c:;

	i8 v10141 = (i8)(intptr_t)(ws+3392);
	i8 v10142 = *(i8*)(intptr_t)v10141;
	i8 v10143 = *(i8*)(intptr_t)v10142;
	i8 v10144 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10144 = v10143;

	i8 v10145 = (i8)(intptr_t)(ws+1536);
	i8 v10146 = *(i8*)(intptr_t)v10145;
	i8 v10147 = (0U+v10146)+(i8)(+48);
	i2 v10148 = *(i2*)(intptr_t)v10147;
	i1 v10149 = v10148;
	i8 v10150 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v10150 = v10149;

	i8 v10151 = (i8)(intptr_t)(ws+3432);
	i1 v10152 = *(i1*)(intptr_t)v10151;
	*(i1*)(intptr_t)(ws+3504) = v10152;
	i8 v10153 = (i8)(intptr_t)(ws+3320);
	i8 v10154 = *(i8*)(intptr_t)v10153;
	*(i8*)(intptr_t)(ws+3512) = v10154;
	i1 v10155 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10155;
	i8 v10156 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v10156)();

	i8 v10157 = *(i8*)(intptr_t)(ws+3528);
	i8 v10158 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10158 = v10157;

	i8 v10159 = (i8)(intptr_t)(ws+3424);
	i8 v10160 = *(i8*)(intptr_t)v10159;
	i8 v10161 = (0U+v10160)+(i8)(+50);
	i2 v10162 = *(i2*)(intptr_t)v10161;
	i4 v10163 = v10162;
	*(i4*)(intptr_t)(ws+3624) = v10163;
	i8 v10164 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v10164)();

	i8 v10165 = *(i8*)(intptr_t)(ws+3632);
	i8 v10166 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10166 = v10165;

	i1 v10167 = (i1)+161;
	*(i1*)(intptr_t)(ws+3504) = v10167;
	i8 v10168 = (i8)(intptr_t)(ws+3432);
	i1 v10169 = *(i1*)(intptr_t)v10168;
	*(i1*)(intptr_t)(ws+3505) = v10169;
	i8 v10170 = (i8)(intptr_t)(ws+3440);
	i8 v10171 = *(i8*)(intptr_t)v10170;
	*(i8*)(intptr_t)(ws+3512) = v10171;
	i8 v10172 = (i8)(intptr_t)(ws+3448);
	i8 v10173 = *(i8*)(intptr_t)v10172;
	*(i8*)(intptr_t)(ws+3520) = v10173;
	i8 v10174 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10174)();

	i8 v10175 = *(i8*)(intptr_t)(ws+3528);
	i8 v10176 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10176 = v10175;

	i8 v10177 = (i8)(intptr_t)(ws+3456);
	i8 v10178 = *(i8*)(intptr_t)v10177;
	i8 v10179 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10179 = v10178;

	i8 v10180 = (i8)(intptr_t)(ws+1536);
	i8 v10181 = *(i8*)(intptr_t)v10180;
	i8 v10182 = (i8)(intptr_t)(ws+3464);
	i8 v10183 = *(i8*)(intptr_t)v10182;
	i8 v10184 = (0U+v10183)+(i8)(+24);
	*(i8*)(intptr_t)v10184 = v10181;

	i1 v10185 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10185;
	i8 v10186 = (i8)(intptr_t)(ws+3432);
	i1 v10187 = *(i1*)(intptr_t)v10186;
	*(i1*)(intptr_t)(ws+3505) = v10187;
	i8 v10188 = (i8)(intptr_t)(ws+3408);
	i8 v10189 = *(i8*)(intptr_t)v10188;
	*(i8*)(intptr_t)(ws+3512) = v10189;
	i8 v10190 = (i8)(intptr_t)(ws+3464);
	i8 v10191 = *(i8*)(intptr_t)v10190;
	*(i8*)(intptr_t)(ws+3520) = v10191;
	i8 v10192 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10192)();

	i8 v10193 = *(i8*)(intptr_t)(ws+3528);
	i8 v10194 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10194 = v10193;

	i8 v10195 = (i8)(intptr_t)(ws+3472);
	i8 v10196 = *(i8*)(intptr_t)v10195;
	i8 v10197 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10197 = v10196;

	i8 v10198 = (i8)(intptr_t)(ws+3424);
	i8 v10199 = *(i8*)(intptr_t)v10198;
	*(i8*)(intptr_t)(ws+3504) = v10199;
	i8 v10200 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10200)();

	i8 v10201 = *(i8*)(intptr_t)(ws+3512);
	i8 v10202 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10202 = v10201;

	i8 v10203 = (i8)(intptr_t)(ws+3488);
	i8 v10204 = *(i8*)(intptr_t)v10203;
	i8 v10205 = (i8)(intptr_t)(ws+3480);
	i8 v10206 = *(i8*)(intptr_t)v10205;
	i8 v10207 = (0U+v10206)+(i8)(+24);
	*(i8*)(intptr_t)v10207 = v10204;

	i8 v10208 = (i8)(intptr_t)(ws+3480);
	i8 v10209 = *(i8*)(intptr_t)v10208;
	*(i8*)(intptr_t)(ws+3504) = v10209;
	i8 v10210 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10210)();

	i8 v10211 = *(i8*)(intptr_t)(ws+3512);
	i8 v10212 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v10212 = v10211;

	i8 v10213 = (i8)(intptr_t)(ws+3496);
	i8 v10214 = *(i8*)(intptr_t)v10213;
	i8 v10215 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10215 = v10214;

	i1 v10216 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10216;
	i8 v10217 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10217;
	i8 v10218 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10218)();

	i1 v10219 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10219;
	i8 v10220 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10220;
	i8 v10221 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10221)();

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0181[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x74,0x6f,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);

// BadType workspace at ws+3496 length ws+0
void f374_BadType(void) {

	i8 v10230 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10230)();

	i8 v10231 = (i8)(intptr_t)(ws+3392);
	i8 v10232 = *(i8*)(intptr_t)v10231;
	i8 v10233 = (0U+v10232)+(i8)(+32);
	i8 v10234 = *(i8*)(intptr_t)v10233;
	i8 v10235 = (0U+v10234)+(i8)(+8);
	i8 v10236 = *(i8*)(intptr_t)v10235;
	*(i8*)(intptr_t)(ws+3744) = v10236;
	i8 v10237 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10237)();

	i8 v10238 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+3744) = v10238;
	i8 v10239 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10239)();

	i8 v10240 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10240)();

}
	void f237_IsLValue(void);
	void f238_MaybeUndoLValue(void);
	void f69_IsPtr(void);
	void f225_CheckNotPartialType(void);
	void f135_MidDeref(void);
	void f69_IsPtr(void);
	void f374_BadType(void);
	void f225_CheckNotPartialType(void);
	void f234_IsRecord(void);
	void f374_BadType(void);
	void f220_LookupSymbol(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0182[] = { 0x20,0x64,0x6f,0x65,0x73,0x20,0x6e,0x6f,0x74,0x20,0x63,0x6f,0x6e,0x74,0x61,0x69,0x6e,0x20,0x61,0x20,0x6d,0x65,0x6d,0x62,0x65,0x72,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0183[] = { 0x27,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);
	void f152_MidConstant(void);
	void f175_MidC2Op(void);
	void f264_MakePointerType(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);

// reduce_58 workspace at ws+3392 length ws+104
void f373_reduce_58(void) {

	i8 v10222 = (i8)(intptr_t)(ws+3328);
	i8 v10223 = *(i8*)(intptr_t)v10222;
	i8 v10224 = (0U+v10223)+(i8)(+24);
	i8 v10225 = *(i8*)(intptr_t)v10224;
	i8 v10226 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10226 = v10225;

	i8 v10227 = (i8)(intptr_t)(ws+3328);
	i8 v10228 = *(i8*)(intptr_t)v10227;
	i8 v10229 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10229 = v10228;


	i8 v10241 = (i8)(intptr_t)(ws+3400);
	i8 v10242 = *(i8*)(intptr_t)v10241;
	*(i8*)(intptr_t)(ws+3496) = v10242;
	i8 v10243 = (i8)(intptr_t)(f237_IsLValue);

	((void(*)(void))(intptr_t)v10243)();

	i1 v10244 = *(i1*)(intptr_t)(ws+3504);
	i8 v10245 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10245 = v10244;

	i8 v10246 = (i8)(intptr_t)(ws+3408);
	i1 v10247 = *(i1*)(intptr_t)v10246;
	i1 v10248 = (i1)+0;
	if (v10247==v10248) goto c01_0835; else goto c01_0834;

c01_0834:;

	i8 v10249 = (i8)(intptr_t)(ws+3328);
	i8 v10250 = *(i8*)(intptr_t)v10249;
	*(i8*)(intptr_t)(ws+3504) = v10250;
	i8 v10251 = (i8)(intptr_t)(f238_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10251)();

	i8 v10252 = *(i8*)(intptr_t)(ws+3512);
	i8 v10253 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10253 = v10252;

	i8 v10254 = (i8)(intptr_t)(ws+3416);
	i8 v10255 = *(i8*)(intptr_t)v10254;
	i8 v10256 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10256 = v10255;

c01_0836:;

	i8 v10257 = (i8)(intptr_t)(ws+3392);
	i8 v10258 = *(i8*)(intptr_t)v10257;
	*(i8*)(intptr_t)(ws+3568) = v10258;
	i8 v10259 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10259)();

	i1 v10260 = *(i1*)(intptr_t)(ws+3576);
	i8 v10261 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v10261 = v10260;

	i8 v10262 = (i8)(intptr_t)(ws+3424);
	i1 v10263 = *(i1*)(intptr_t)v10262;
	i1 v10264 = (i1)+0;
	if (v10263==v10264) goto c01_083b; else goto c01_083a;

c01_083a:;

	i8 v10265 = (i8)(intptr_t)(ws+3392);
	i8 v10266 = *(i8*)(intptr_t)v10265;
	i8 v10267 = *(i8*)(intptr_t)v10266;
	i8 v10268 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10268 = v10267;

	i8 v10269 = (i8)(intptr_t)(ws+3392);
	i8 v10270 = *(i8*)(intptr_t)v10269;
	*(i8*)(intptr_t)(ws+3544) = v10270;
	i8 v10271 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10271)();

	i8 v10272 = (i8)(intptr_t)(ws+1536);
	i8 v10273 = *(i8*)(intptr_t)v10272;
	i8 v10274 = (0U+v10273)+(i8)(+48);
	i2 v10275 = *(i2*)(intptr_t)v10274;
	i1 v10276 = v10275;
	*(i1*)(intptr_t)(ws+3552) = v10276;
	i8 v10277 = (i8)(intptr_t)(ws+3400);
	i8 v10278 = *(i8*)(intptr_t)v10277;
	*(i8*)(intptr_t)(ws+3560) = v10278;
	i8 v10279 = (i8)(intptr_t)(f135_MidDeref);

	((void(*)(void))(intptr_t)v10279)();

	i8 v10280 = *(i8*)(intptr_t)(ws+3568);
	i8 v10281 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10281 = v10280;

	i8 v10282 = (i8)(intptr_t)(ws+3432);
	i8 v10283 = *(i8*)(intptr_t)v10282;
	i8 v10284 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10284 = v10283;

	goto c01_0836;

c01_083b:;

	goto c01_0831;

c01_0835:;

	i8 v10285 = (i8)(intptr_t)(ws+3392);
	i8 v10286 = *(i8*)(intptr_t)v10285;
	*(i8*)(intptr_t)(ws+3568) = v10286;
	i8 v10287 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10287)();

	i1 v10288 = *(i1*)(intptr_t)(ws+3576);
	i8 v10289 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v10289 = v10288;

	i8 v10290 = (i8)(intptr_t)(ws+3440);
	i1 v10291 = *(i1*)(intptr_t)v10290;
	i1 v10292 = (i1)+0;
	if (v10291==v10292) goto c01_083f; else goto c01_083e;

c01_083e:;

	i8 v10293 = (i8)(intptr_t)(ws+3392);
	i8 v10294 = *(i8*)(intptr_t)v10293;
	i8 v10295 = *(i8*)(intptr_t)v10294;
	i8 v10296 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10296 = v10295;

	goto c01_0831;

c01_083f:;

	i8 v10297 = (i8)(intptr_t)(f374_BadType);

	((void(*)(void))(intptr_t)v10297)();

c01_0831:;

	i8 v10298 = (i8)(intptr_t)(ws+3392);
	i8 v10299 = *(i8*)(intptr_t)v10298;
	*(i8*)(intptr_t)(ws+3544) = v10299;
	i8 v10300 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10300)();

	i8 v10301 = (i8)(intptr_t)(ws+3392);
	i8 v10302 = *(i8*)(intptr_t)v10301;
	*(i8*)(intptr_t)(ws+3496) = v10302;
	i8 v10303 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v10303)();

	i1 v10304 = *(i1*)(intptr_t)(ws+3504);
	i8 v10305 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v10305 = v10304;

	i8 v10306 = (i8)(intptr_t)(ws+3441);
	i1 v10307 = *(i1*)(intptr_t)v10306;
	i1 v10308 = (i1)+0;
	if (v10307==v10308) goto c01_0843; else goto c01_0844;

c01_0843:;

	i8 v10309 = (i8)(intptr_t)(f374_BadType);

	((void(*)(void))(intptr_t)v10309)();

c01_0844:;

c01_0840:;

	i8 v10310 = (i8)(intptr_t)(ws+3392);
	i8 v10311 = *(i8*)(intptr_t)v10310;
	*(i8*)(intptr_t)(ws+3496) = v10311;
	i8 v10312 = (i8)(intptr_t)(ws+3312);
	i8 v10313 = *(i8*)(intptr_t)v10312;
	*(i8*)(intptr_t)(ws+3504) = v10313;
	i8 v10314 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10314)();

	i8 v10315 = *(i8*)(intptr_t)(ws+3512);
	i8 v10316 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10316 = v10315;

	i8 v10317 = (i8)(intptr_t)(ws+3448);
	i8 v10318 = *(i8*)(intptr_t)v10317;
	i8 v10319 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10319 = v10318;

	i8 v10320 = (i8)(intptr_t)(ws+3456);
	i8 v10321 = *(i8*)(intptr_t)v10320;
	i8 v10322 = (i8)+0;
	if (v10321==v10322) goto c01_0848; else goto c01_0849;

c01_0848:;

	i8 v10323 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10323)();

	i8 v10324 = (i8)(intptr_t)(ws+3392);
	i8 v10325 = *(i8*)(intptr_t)v10324;
	i8 v10326 = (0U+v10325)+(i8)(+32);
	i8 v10327 = *(i8*)(intptr_t)v10326;
	i8 v10328 = (0U+v10327)+(i8)(+8);
	i8 v10329 = *(i8*)(intptr_t)v10328;
	*(i8*)(intptr_t)(ws+3744) = v10329;
	i8 v10330 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10330)();

	i8 v10331 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+3744) = v10331;
	i8 v10332 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10332)();

	i8 v10333 = (i8)(intptr_t)(ws+3312);
	i8 v10334 = *(i8*)(intptr_t)v10333;
	*(i8*)(intptr_t)(ws+3744) = v10334;
	i8 v10335 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10335)();

	i8 v10336 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+3744) = v10336;
	i8 v10337 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10337)();

	i8 v10338 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10338)();

c01_0849:;

c01_0845:;

	i8 v10339 = (i8)(intptr_t)(ws+3312);
	i8 v10340 = *(i8*)(intptr_t)v10339;
	*(i8*)(intptr_t)(ws+3712) = v10340;
	i8 v10341 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10341)();

	i8 v10342 = (i8)(intptr_t)(ws+3456);
	i8 v10343 = *(i8*)(intptr_t)v10342;
	i8 v10344 = *(i8*)(intptr_t)v10343;
	i8 v10345 = (0U+v10344)+(i8)(+24);
	i2 v10346 = *(i2*)(intptr_t)v10345;
	i4 v10347 = v10346;
	*(i4*)(intptr_t)(ws+3624) = v10347;
	i8 v10348 = (i8)(intptr_t)(f152_MidConstant);

	((void(*)(void))(intptr_t)v10348)();

	i8 v10349 = *(i8*)(intptr_t)(ws+3632);
	i8 v10350 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10350 = v10349;

	i1 v10351 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10351;
	i8 v10352 = (i8)(intptr_t)(ws+1536);
	i8 v10353 = *(i8*)(intptr_t)v10352;
	i8 v10354 = (0U+v10353)+(i8)(+48);
	i2 v10355 = *(i2*)(intptr_t)v10354;
	i1 v10356 = v10355;
	*(i1*)(intptr_t)(ws+3505) = v10356;
	i8 v10357 = (i8)(intptr_t)(ws+3400);
	i8 v10358 = *(i8*)(intptr_t)v10357;
	*(i8*)(intptr_t)(ws+3512) = v10358;
	i8 v10359 = (i8)(intptr_t)(ws+3464);
	i8 v10360 = *(i8*)(intptr_t)v10359;
	*(i8*)(intptr_t)(ws+3520) = v10360;
	i8 v10361 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10361)();

	i8 v10362 = *(i8*)(intptr_t)(ws+3528);
	i8 v10363 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10363 = v10362;

	i8 v10364 = (i8)(intptr_t)(ws+3472);
	i8 v10365 = *(i8*)(intptr_t)v10364;
	i8 v10366 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10366 = v10365;

	i8 v10367 = (i8)(intptr_t)(ws+3456);
	i8 v10368 = *(i8*)(intptr_t)v10367;
	i8 v10369 = *(i8*)(intptr_t)v10368;
	i8 v10370 = *(i8*)(intptr_t)v10369;
	*(i8*)(intptr_t)(ws+3504) = v10370;
	i8 v10371 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10371)();

	i8 v10372 = *(i8*)(intptr_t)(ws+3512);
	i8 v10373 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10373 = v10372;

	i8 v10374 = (i8)(intptr_t)(ws+3480);
	i8 v10375 = *(i8*)(intptr_t)v10374;
	i8 v10376 = (i8)(intptr_t)(ws+3304);
	i8 v10377 = *(i8*)(intptr_t)v10376;
	i8 v10378 = (0U+v10377)+(i8)(+24);
	*(i8*)(intptr_t)v10378 = v10375;

	i8 v10379 = (i8)(intptr_t)(ws+3304);
	i8 v10380 = *(i8*)(intptr_t)v10379;
	*(i8*)(intptr_t)(ws+3504) = v10380;
	i8 v10381 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10381)();

	i8 v10382 = *(i8*)(intptr_t)(ws+3512);
	i8 v10383 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10383 = v10382;

	i8 v10384 = (i8)(intptr_t)(ws+3488);
	i8 v10385 = *(i8*)(intptr_t)v10384;
	i8 v10386 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10386 = v10385;

	i1 v10387 = (i1)+8;
	*(i1*)(intptr_t)(ws+3504) = v10387;
	i8 v10388 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10388;
	i8 v10389 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10389)();

}
	void f123_MidString(void);
	void f264_MakePointerType(void);

// reduce_59 workspace at ws+3392 length ws+16
void f375_reduce_59(void) {

	i8 v10390 = (i8)(intptr_t)(ws+3312);
	i8 v10391 = *(i8*)(intptr_t)v10390;
	*(i8*)(intptr_t)(ws+3408) = v10391;
	i8 v10392 = (i8)(intptr_t)(f123_MidString);

	((void(*)(void))(intptr_t)v10392)();

	i8 v10393 = *(i8*)(intptr_t)(ws+3416);
	i8 v10394 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10394 = v10393;

	i8 v10395 = (i8)(intptr_t)(ws+3392);
	i8 v10396 = *(i8*)(intptr_t)v10395;
	i8 v10397 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10397 = v10396;

	i8 v10398 = (i8)(intptr_t)(ws+1520);
	i8 v10399 = *(i8*)(intptr_t)v10398;
	*(i8*)(intptr_t)(ws+3504) = v10399;
	i8 v10400 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10400)();

	i8 v10401 = *(i8*)(intptr_t)(ws+3512);
	i8 v10402 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10402 = v10401;

	i8 v10403 = (i8)(intptr_t)(ws+3400);
	i8 v10404 = *(i8*)(intptr_t)v10403;
	i8 v10405 = (i8)(intptr_t)(ws+3304);
	i8 v10406 = *(i8*)(intptr_t)v10405;
	i8 v10407 = (0U+v10406)+(i8)(+24);
	*(i8*)(intptr_t)v10407 = v10404;

}
	void f295_parser_i_constant_error(void);
	void f64_Discard(void);

// reduce_60 workspace at ws+3392 length ws+0
void f376_reduce_60(void) {

	i8 v10408 = (i8)(intptr_t)(ws+3312);
	i8 v10409 = *(i8*)(intptr_t)v10408;
	i8 v10410 = (0U+v10409)+(i8)(+48);
	i1 v10411 = *(i1*)(intptr_t)v10410;
	i1 v10412 = (i1)+40;
	if (v10411==v10412) goto c01_084e; else goto c01_084d;

c01_084d:;

	i8 v10413 = (i8)(intptr_t)(f295_parser_i_constant_error);

	((void(*)(void))(intptr_t)v10413)();

c01_084e:;

c01_084a:;

	i8 v10414 = (i8)(intptr_t)(ws+3312);
	i8 v10415 = *(i8*)(intptr_t)v10414;
	i4 v10416 = *(i4*)(intptr_t)v10415;
	i8 v10417 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v10417 = v10416;

	i8 v10418 = (i8)(intptr_t)(ws+3312);
	i8 v10419 = *(i8*)(intptr_t)v10418;
	*(i8*)(intptr_t)(ws+3624) = v10419;
	i8 v10420 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v10420)();

}
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_61 workspace at ws+3392 length ws+0
void f377_reduce_61(void) {

	i1 v10421 = (i1)+7;
	i8 v10422 = (i8)(intptr_t)(ws+3336);
	i8 v10423 = *(i8*)(intptr_t)v10422;
	i8 v10424 = (0U+v10423)+(i8)(+32);
	*(i1*)(intptr_t)v10424 = v10421;

	i8 v10425 = (i8)(intptr_t)(ws+3320);
	i4 v10426 = *(i4*)(intptr_t)v10425;
	i8 v10427 = (i8)(intptr_t)(ws+3336);
	i8 v10428 = *(i8*)(intptr_t)v10427;
	*(i4*)(intptr_t)v10428 = v10426;

	i1 v10429 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v10429;
	i8 v10430 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10430;
	i8 v10431 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10431)();

	i1 v10432 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10432;
	i8 v10433 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10433;
	i8 v10434 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10434)();

}
const i1 c01_s0184[] = { 0x69,0x6e,0x76,0x61,0x6c,0x69,0x64,0x20,0x69,0x6e,0x74,0x65,0x67,0x65,0x72,0x20,0x74,0x79,0x70,0x65,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f77_SimpleError(void);
	void f244_ArchGuessIntType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_62 workspace at ws+3392 length ws+8
void f378_reduce_62(void) {

	i8 v10435 = (i8)(intptr_t)(ws+3336);
	i4 v10436 = *(i4*)(intptr_t)v10435;
	i8 v10437 = (i8)(intptr_t)(ws+3320);
	i4 v10438 = *(i4*)(intptr_t)v10437;
	if ((s4)v10436<(s4)v10438) goto c01_0853; else goto c01_0852;

c01_0852:;

	i8 v10439 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+3696) = v10439;
	i8 v10440 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10440)();

c01_0853:;

c01_084f:;

	i8 v10441 = (i8)(intptr_t)(ws+3336);
	i4 v10442 = *(i4*)(intptr_t)v10441;
	*(i4*)(intptr_t)(ws+3456) = v10442;
	i8 v10443 = (i8)(intptr_t)(ws+3320);
	i4 v10444 = *(i4*)(intptr_t)v10443;
	*(i4*)(intptr_t)(ws+3460) = v10444;
	i8 v10445 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v10445)();

	i8 v10446 = *(i8*)(intptr_t)(ws+3464);
	i8 v10447 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10447 = v10446;

	i8 v10448 = (i8)(intptr_t)(ws+3392);
	i8 v10449 = *(i8*)(intptr_t)v10448;
	i8 v10450 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10450 = v10449;

	i1 v10451 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v10451;
	i8 v10452 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v10452;
	i8 v10453 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10453)();

	i1 v10454 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v10454;
	i8 v10455 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10455;
	i8 v10456 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10456)();

	i1 v10457 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10457;
	i8 v10458 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10458;
	i8 v10459 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10459)();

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
void f379_reduce_63(void) {

	i8 v10460 = (i8)(intptr_t)(ws+3312);
	i8 v10461 = *(i8*)(intptr_t)v10460;
	i8 v10462 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10462 = v10461;

	i8 v10463 = (i8)(intptr_t)(ws+3392);
	i8 v10464 = *(i8*)(intptr_t)v10463;
	i8 v10465 = (0U+v10464)+(i8)(+32);
	i1 v10466 = *(i1*)(intptr_t)v10465;
	i1 v10467 = (i1)+0;
	if (v10466==v10467) goto c01_0857; else goto c01_0858;

c01_0857:;

	i8 v10468 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v10468)();

	i8 v10469 = *(i8*)(intptr_t)(ws+3536);
	i8 v10470 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10470 = v10469;

	i8 v10471 = (i8)(intptr_t)(ws+3400);
	i8 v10472 = *(i8*)(intptr_t)v10471;
	i8 v10473 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10473 = v10472;

	i1 v10474 = (i1)+1;
	i8 v10475 = (i8)(intptr_t)(ws+3408);
	i8 v10476 = *(i8*)(intptr_t)v10475;
	i8 v10477 = (0U+v10476)+(i8)(+52);
	*(i1*)(intptr_t)v10477 = v10474;

	i1 v10478 = (i1)+30;
	i8 v10479 = (i8)(intptr_t)(ws+3392);
	i8 v10480 = *(i8*)(intptr_t)v10479;
	i8 v10481 = (0U+v10480)+(i8)(+32);
	*(i1*)(intptr_t)v10481 = v10478;

	i8 v10482 = (i8)(intptr_t)(ws+3408);
	i8 v10483 = *(i8*)(intptr_t)v10482;
	i8 v10484 = (i8)(intptr_t)(ws+3392);
	i8 v10485 = *(i8*)(intptr_t)v10484;
	*(i8*)(intptr_t)v10485 = v10483;

	i8 v10486 = (i8)(intptr_t)(ws+3392);
	i8 v10487 = *(i8*)(intptr_t)v10486;
	i8 v10488 = (i8)(intptr_t)(ws+3408);
	i8 v10489 = *(i8*)(intptr_t)v10488;
	i8 v10490 = (0U+v10489)+(i8)(+32);
	*(i8*)(intptr_t)v10490 = v10487;

c01_0858:;

c01_0854:;

	i8 v10491 = (i8)(intptr_t)(ws+3392);
	i8 v10492 = *(i8*)(intptr_t)v10491;
	i8 v10493 = (0U+v10492)+(i8)(+32);
	i1 v10494 = *(i1*)(intptr_t)v10493;
	i1 v10495 = (i1)+30;
	if (v10494==v10495) goto c01_085d; else goto c01_085c;

c01_085c:;

	i8 v10496 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10496)();

	i8 v10497 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+3744) = v10497;
	i8 v10498 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10498)();

	i8 v10499 = (i8)(intptr_t)(ws+3392);
	i8 v10500 = *(i8*)(intptr_t)v10499;
	i8 v10501 = (0U+v10500)+(i8)(+8);
	i8 v10502 = *(i8*)(intptr_t)v10501;
	*(i8*)(intptr_t)(ws+3744) = v10502;
	i8 v10503 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10503)();

	i8 v10504 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+3744) = v10504;
	i8 v10505 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10505)();

	i8 v10506 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10506)();

c01_085d:;

c01_0859:;

	i8 v10507 = (i8)(intptr_t)(ws+3392);
	i8 v10508 = *(i8*)(intptr_t)v10507;
	i8 v10509 = *(i8*)(intptr_t)v10508;
	i8 v10510 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10510 = v10509;

}
	void f264_MakePointerType(void);
	void f305_yy_destructor(void);

// reduce_64 workspace at ws+3392 length ws+8
void f380_reduce_64(void) {

	i8 v10511 = (i8)(intptr_t)(ws+3320);
	i8 v10512 = *(i8*)(intptr_t)v10511;
	*(i8*)(intptr_t)(ws+3504) = v10512;
	i8 v10513 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10513)();

	i8 v10514 = *(i8*)(intptr_t)(ws+3512);
	i8 v10515 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10515 = v10514;

	i8 v10516 = (i8)(intptr_t)(ws+3392);
	i8 v10517 = *(i8*)(intptr_t)v10516;
	i8 v10518 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10518 = v10517;

	i1 v10519 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10519;
	i8 v10520 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10520;
	i8 v10521 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10521)();

}
const i1 c01_s0187[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f265_MakeArrayType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_65 workspace at ws+3392 length ws+8
void f381_reduce_65(void) {

	i8 v10522 = (i8)(intptr_t)(ws+3320);
	i4 v10523 = *(i4*)(intptr_t)v10522;
	i4 v10524 = (i4)+0;
	if ((s4)v10523<(s4)v10524) goto c01_0863; else goto c01_0865;

c01_0865:;

	i4 v10525 = (i4)+65535;
	i8 v10526 = (i8)(intptr_t)(ws+3320);
	i4 v10527 = *(i4*)(intptr_t)v10526;
	if ((s4)v10525<(s4)v10527) goto c01_0863; else goto c01_0864;

c01_0863:;

	i8 v10528 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+3696) = v10528;
	i8 v10529 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10529)();

c01_0864:;

c01_085e:;

	i8 v10530 = (i8)(intptr_t)(ws+3336);
	i8 v10531 = *(i8*)(intptr_t)v10530;
	*(i8*)(intptr_t)(ws+3400) = v10531;
	i8 v10532 = (i8)(intptr_t)(ws+3320);
	i4 v10533 = *(i4*)(intptr_t)v10532;
	i2 v10534 = (s2)(s4)v10533;
	*(i2*)(intptr_t)(ws+3408) = v10534;
	i8 v10535 = (i8)(intptr_t)(f265_MakeArrayType);

	((void(*)(void))(intptr_t)v10535)();

	i8 v10536 = *(i8*)(intptr_t)(ws+3416);
	i8 v10537 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10537 = v10536;

	i8 v10538 = (i8)(intptr_t)(ws+3392);
	i8 v10539 = *(i8*)(intptr_t)v10538;
	i8 v10540 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10540 = v10539;

	i1 v10541 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10541;
	i8 v10542 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10542;
	i8 v10543 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10543)();

	i1 v10544 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10544;
	i8 v10545 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10545;
	i8 v10546 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10546)();

}
	void f265_MakeArrayType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_66 workspace at ws+3392 length ws+8
void f382_reduce_66(void) {

	i8 v10547 = (i8)(intptr_t)(ws+3328);
	i8 v10548 = *(i8*)(intptr_t)v10547;
	*(i8*)(intptr_t)(ws+3400) = v10548;
	i2 v10549 = (i2)+0;
	*(i2*)(intptr_t)(ws+3408) = v10549;
	i8 v10550 = (i8)(intptr_t)(f265_MakeArrayType);

	((void(*)(void))(intptr_t)v10550)();

	i8 v10551 = *(i8*)(intptr_t)(ws+3416);
	i8 v10552 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10552 = v10551;

	i8 v10553 = (i8)(intptr_t)(ws+3392);
	i8 v10554 = *(i8*)(intptr_t)v10553;
	i8 v10555 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10555 = v10554;

	i1 v10556 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10556;
	i8 v10557 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10557;
	i8 v10558 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10558)();

	i1 v10559 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10559;
	i8 v10560 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10560;
	i8 v10561 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10561)();

}
	void f229_IsArray(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0188[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_67 workspace at ws+3392 length ws+1
void f383_reduce_67(void) {

	i8 v10562 = (i8)(intptr_t)(ws+3312);
	i8 v10563 = *(i8*)(intptr_t)v10562;
	*(i8*)(intptr_t)(ws+3504) = v10563;
	i8 v10564 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10564)();

	i1 v10565 = *(i1*)(intptr_t)(ws+3512);
	i8 v10566 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10566 = v10565;

	i8 v10567 = (i8)(intptr_t)(ws+3392);
	i1 v10568 = *(i1*)(intptr_t)v10567;
	i1 v10569 = (i1)+0;
	if (v10568==v10569) goto c01_0869; else goto c01_086a;

c01_0869:;

	i8 v10570 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10570)();

	i8 v10571 = (i8)(intptr_t)(ws+3312);
	i8 v10572 = *(i8*)(intptr_t)v10571;
	i8 v10573 = (0U+v10572)+(i8)(+32);
	i8 v10574 = *(i8*)(intptr_t)v10573;
	i8 v10575 = (0U+v10574)+(i8)(+8);
	i8 v10576 = *(i8*)(intptr_t)v10575;
	*(i8*)(intptr_t)(ws+3744) = v10576;
	i8 v10577 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10577)();

	i8 v10578 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+3744) = v10578;
	i8 v10579 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10579)();

	i8 v10580 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10580)();

c01_086a:;

c01_0866:;

	i8 v10581 = (i8)(intptr_t)(ws+3312);
	i8 v10582 = *(i8*)(intptr_t)v10581;
	i8 v10583 = (0U+v10582)+(i8)(+16);
	i8 v10584 = *(i8*)(intptr_t)v10583;
	i8 v10585 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10585 = v10584;

}
	void f223_AddAlias(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_68 workspace at ws+3392 length ws+16
void f384_reduce_68(void) {

	i8 v10586 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v10586;
	i8 v10587 = (i8)(intptr_t)(ws+3336);
	i8 v10588 = *(i8*)(intptr_t)v10587;
	*(i8*)(intptr_t)(ws+3416) = v10588;
	i8 v10589 = (i8)(intptr_t)(ws+3320);
	i8 v10590 = *(i8*)(intptr_t)v10589;
	i8 v10591 = (0U+v10590)+(i8)(+32);
	i8 v10592 = *(i8*)(intptr_t)v10591;
	*(i8*)(intptr_t)(ws+3424) = v10592;
	i8 v10593 = (i8)(intptr_t)(f223_AddAlias);

	((void(*)(void))(intptr_t)v10593)();

	i8 v10594 = *(i8*)(intptr_t)(ws+3432);
	i8 v10595 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10595 = v10594;

	i8 v10596 = (i8)(intptr_t)(ws+3392);
	i8 v10597 = *(i8*)(intptr_t)v10596;
	i8 v10598 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10598 = v10597;

	i1 v10599 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v10599;
	i8 v10600 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10600;
	i8 v10601 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10601)();

	i1 v10602 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10602;
	i8 v10603 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10603;
	i8 v10604 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10604)();

}
	void f222_AddSymbol(void);

// reduce_69 workspace at ws+3392 length ws+8
void f385_reduce_69(void) {

	i8 v10605 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10605;
	i8 v10606 = (i8)(intptr_t)(ws+3312);
	i8 v10607 = *(i8*)(intptr_t)v10606;
	*(i8*)(intptr_t)(ws+3504) = v10607;
	i8 v10608 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10608)();

	i8 v10609 = *(i8*)(intptr_t)(ws+3512);
	i8 v10610 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10610 = v10609;

	i8 v10611 = (i8)(intptr_t)(ws+3392);
	i8 v10612 = *(i8*)(intptr_t)v10611;
	i8 v10613 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10613 = v10612;

}
	void f220_LookupSymbol(void);
	void f75_StartError(void);
const i1 c01_s0189[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s018a[] = { 0x27,0x20,0x6e,0x6f,0x74,0x20,0x66,0x6f,0x75,0x6e,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);

// reduce_70 workspace at ws+3392 length ws+24
void f386_reduce_70(void) {

	i8 v10614 = (i8)(intptr_t)(ws+3312);
	i8 v10615 = *(i8*)(intptr_t)v10614;
	i8 v10616 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10616 = v10615;

	i8 v10617 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10617;
	i8 v10618 = (i8)(intptr_t)(ws+3392);
	i8 v10619 = *(i8*)(intptr_t)v10618;
	*(i8*)(intptr_t)(ws+3504) = v10619;
	i8 v10620 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10620)();

	i8 v10621 = *(i8*)(intptr_t)(ws+3512);
	i8 v10622 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10622 = v10621;

	i8 v10623 = (i8)(intptr_t)(ws+3400);
	i8 v10624 = *(i8*)(intptr_t)v10623;
	i8 v10625 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10625 = v10624;

	i8 v10626 = (i8)(intptr_t)(ws+3408);
	i8 v10627 = *(i8*)(intptr_t)v10626;
	i8 v10628 = (i8)+0;
	if (v10627==v10628) goto c01_086e; else goto c01_086f;

c01_086e:;

	i8 v10629 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10629)();

	i8 v10630 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+3744) = v10630;
	i8 v10631 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10631)();

	i8 v10632 = (i8)(intptr_t)(ws+3392);
	i8 v10633 = *(i8*)(intptr_t)v10632;
	*(i8*)(intptr_t)(ws+3744) = v10633;
	i8 v10634 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10634)();

	i8 v10635 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+3744) = v10635;
	i8 v10636 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10636)();

	i8 v10637 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10637)();

c01_086f:;

c01_086b:;

	i8 v10638 = (i8)(intptr_t)(ws+3392);
	i8 v10639 = *(i8*)(intptr_t)v10638;
	*(i8*)(intptr_t)(ws+3712) = v10639;
	i8 v10640 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10640)();

	i8 v10641 = (i8)(intptr_t)(ws+3408);
	i8 v10642 = *(i8*)(intptr_t)v10641;
	i8 v10643 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10643 = v10642;

}
	void f220_LookupSymbol(void);
	void f222_AddSymbol(void);
	void f37_Free(void);

// reduce_71 workspace at ws+3392 length ws+32
void f387_reduce_71(void) {

	i8 v10644 = (i8)(intptr_t)(ws+3312);
	i8 v10645 = *(i8*)(intptr_t)v10644;
	i8 v10646 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10646 = v10645;

	i8 v10647 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10647;
	i8 v10648 = (i8)(intptr_t)(ws+3392);
	i8 v10649 = *(i8*)(intptr_t)v10648;
	*(i8*)(intptr_t)(ws+3504) = v10649;
	i8 v10650 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10650)();

	i8 v10651 = *(i8*)(intptr_t)(ws+3512);
	i8 v10652 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10652 = v10651;

	i8 v10653 = (i8)(intptr_t)(ws+3400);
	i8 v10654 = *(i8*)(intptr_t)v10653;
	i8 v10655 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10655 = v10654;

	i8 v10656 = (i8)(intptr_t)(ws+3408);
	i8 v10657 = *(i8*)(intptr_t)v10656;
	i8 v10658 = (i8)+0;
	if (v10657==v10658) goto c01_0873; else goto c01_0874;

c01_0873:;

	i8 v10659 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10659;
	i8 v10660 = (i8)(intptr_t)(ws+3392);
	i8 v10661 = *(i8*)(intptr_t)v10660;
	*(i8*)(intptr_t)(ws+3504) = v10661;
	i8 v10662 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10662)();

	i8 v10663 = *(i8*)(intptr_t)(ws+3512);
	i8 v10664 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10664 = v10663;

	i8 v10665 = (i8)(intptr_t)(ws+3416);
	i8 v10666 = *(i8*)(intptr_t)v10665;
	i8 v10667 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10667 = v10666;

	goto c01_0870;

c01_0874:;

	i8 v10668 = (i8)(intptr_t)(ws+3392);
	i8 v10669 = *(i8*)(intptr_t)v10668;
	*(i8*)(intptr_t)(ws+3712) = v10669;
	i8 v10670 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10670)();

c01_0870:;

	i8 v10671 = (i8)(intptr_t)(ws+3408);
	i8 v10672 = *(i8*)(intptr_t)v10671;
	i8 v10673 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10673 = v10672;

}
const i1 c01_s018b[] = { 0x73,0x69,0x6d,0x70,0x6c,0x65,0x20,0x74,0x79,0x70,0x65,0x20,0x6f,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x20,0x6e,0x61,0x6d,0x65,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);

// reduce_72 workspace at ws+3392 length ws+0
void f388_reduce_72(void) {

	i8 v10674 = (i8)(intptr_t)(ws+3312);
	i8 v10675 = *(i8*)(intptr_t)v10674;
	i8 v10676 = (0U+v10675)+(i8)(+32);
	i1 v10677 = *(i1*)(intptr_t)v10676;

	if (v10677 != (i1)(+28)) goto c01_0876;

	i8 v10678 = (i8)(intptr_t)(ws+3312);
	i8 v10679 = *(i8*)(intptr_t)v10678;
	i8 v10680 = *(i8*)(intptr_t)v10679;
	i8 v10681 = *(i8*)(intptr_t)v10680;
	i8 v10682 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10682 = v10681;

	goto c01_0875;

c01_0876:;

	if (v10677 != (i1)(+30)) goto c01_0877;

	i8 v10683 = (i8)(intptr_t)(ws+3312);
	i8 v10684 = *(i8*)(intptr_t)v10683;
	i8 v10685 = *(i8*)(intptr_t)v10684;
	i8 v10686 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10686 = v10685;

	goto c01_0875;

c01_0877:;

	i8 v10687 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+3696) = v10687;
	i8 v10688 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10688)();

c01_0875:;


}
	void f305_yy_destructor(void);

// reduce_73 workspace at ws+3392 length ws+0
void f389_reduce_73(void) {

	i8 v10689 = (i8)(intptr_t)(ws+3320);
	i8 v10690 = *(i8*)(intptr_t)v10689;
	i8 v10691 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10691 = v10690;

	i1 v10692 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10692;
	i8 v10693 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10693;
	i8 v10694 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10694)();

}
	void f296_i_check_sub_call_args(void);
const i1 c01_s018c[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x20,0x63,0x61,0x6c,0x6c,0x65,0x64,0x20,0x61,0x73,0x20,0x66,0x75,0x6e,0x63,0x74,0x69,0x6f,0x6e,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x68,0x61,0x76,0x65,0x20,0x65,0x78,0x61,0x63,0x74,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f222_AddSymbol(void);
	void f263_InitVariable(void);
	void f120_MidCall(void);
	void f260_Generate(void);
	void f122_MidPoparg(void);
	void f164_MidAddress(void);
	void f135_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f297_i_end_call(void);
	void f164_MidAddress(void);
	void f135_MidDeref(void);

// reduce_74 workspace at ws+3392 length ws+104
void f390_reduce_74(void) {

	i8 v10695 = (i8)(intptr_t)(ws+88);
	i8 v10696 = *(i8*)(intptr_t)v10695;
	i8 v10697 = (0U+v10696)+(i8)(+8);
	i8 v10698 = *(i8*)(intptr_t)v10697;
	i8 v10699 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10699 = v10698;

	i1 v10700 = (i1)+1;
	i8 v10701 = (i8)(intptr_t)(ws+88);
	i8 v10702 = *(i8*)(intptr_t)v10701;
	i8 v10703 = (0U+v10702)+(i8)(+41);
	*(i1*)(intptr_t)v10703 = v10700;

	i8 v10704 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10704)();

	i8 v10705 = (i8)(intptr_t)(ws+3392);
	i8 v10706 = *(i8*)(intptr_t)v10705;
	i8 v10707 = (0U+v10706)+(i8)(+81);
	i1 v10708 = *(i1*)(intptr_t)v10707;
	i1 v10709 = (i1)+1;
	if (v10708==v10709) goto c01_087c; else goto c01_087b;

c01_087b:;

	i8 v10710 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+3696) = v10710;
	i8 v10711 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10711)();

c01_087c:;

c01_0878:;

	i8 v10712 = (i8)(intptr_t)(ws+3392);
	i8 v10713 = *(i8*)(intptr_t)v10712;
	*(i8*)(intptr_t)(ws+3496) = v10713;
	i1 v10714 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v10714;
	i8 v10715 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10715)();

	i8 v10716 = *(i8*)(intptr_t)(ws+3512);
	i8 v10717 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10717 = v10716;

	i8 v10718 = (i8)(intptr_t)(ws+3400);
	i8 v10719 = *(i8*)(intptr_t)v10718;
	i8 v10720 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10720 = v10719;

	i8 v10721 = (i8)(intptr_t)(ws+3408);
	i8 v10722 = *(i8*)(intptr_t)v10721;
	i8 v10723 = *(i8*)(intptr_t)v10722;
	i8 v10724 = *(i8*)(intptr_t)v10723;
	i8 v10725 = (0U+v10724)+(i8)(+48);
	i2 v10726 = *(i2*)(intptr_t)v10725;
	i1 v10727 = v10726;
	i8 v10728 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10728 = v10727;

	i8 v10729 = (i8)(intptr_t)(ws+48);
	i8 v10730 = *(i8*)(intptr_t)v10729;
	i8 v10731 = (0U+v10730)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v10731;
	i8 v10732 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v10732;
	i8 v10733 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10733)();

	i8 v10734 = *(i8*)(intptr_t)(ws+3512);
	i8 v10735 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10735 = v10734;

	i8 v10736 = (i8)(intptr_t)(ws+3424);
	i8 v10737 = *(i8*)(intptr_t)v10736;
	i8 v10738 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10738 = v10737;

	i8 v10739 = (i8)(intptr_t)(ws+48);
	i8 v10740 = *(i8*)(intptr_t)v10739;
	*(i8*)(intptr_t)(ws+3496) = v10740;
	i8 v10741 = (i8)(intptr_t)(ws+3432);
	i8 v10742 = *(i8*)(intptr_t)v10741;
	*(i8*)(intptr_t)(ws+3504) = v10742;
	i8 v10743 = (i8)(intptr_t)(ws+3408);
	i8 v10744 = *(i8*)(intptr_t)v10743;
	i8 v10745 = *(i8*)(intptr_t)v10744;
	i8 v10746 = *(i8*)(intptr_t)v10745;
	*(i8*)(intptr_t)(ws+3512) = v10746;
	i8 v10747 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v10747)();

	i8 v10748 = (i8)(intptr_t)(ws+3312);
	i8 v10749 = *(i8*)(intptr_t)v10748;
	*(i8*)(intptr_t)(ws+3496) = v10749;
	i8 v10750 = (i8)(intptr_t)(ws+88);
	i8 v10751 = *(i8*)(intptr_t)v10750;
	i8 v10752 = *(i8*)(intptr_t)v10751;
	*(i8*)(intptr_t)(ws+3504) = v10752;
	i8 v10753 = (i8)(intptr_t)(ws+3392);
	i8 v10754 = *(i8*)(intptr_t)v10753;
	*(i8*)(intptr_t)(ws+3512) = v10754;
	i8 v10755 = (i8)(intptr_t)(f120_MidCall);

	((void(*)(void))(intptr_t)v10755)();

	i8 v10756 = *(i8*)(intptr_t)(ws+3520);
	i8 v10757 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10757 = v10756;

	i8 v10758 = (i8)(intptr_t)(ws+3440);
	i8 v10759 = *(i8*)(intptr_t)v10758;
	*(i8*)(intptr_t)(ws+3496) = v10759;
	i8 v10760 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10760)();

	i8 v10761 = (i8)(intptr_t)(ws+3416);
	i1 v10762 = *(i1*)(intptr_t)v10761;
	*(i1*)(intptr_t)(ws+3496) = v10762;
	i8 v10763 = (i8)(intptr_t)(ws+3392);
	i8 v10764 = *(i8*)(intptr_t)v10763;
	*(i8*)(intptr_t)(ws+3504) = v10764;
	i8 v10765 = (i8)(intptr_t)(ws+3408);
	i8 v10766 = *(i8*)(intptr_t)v10765;
	*(i8*)(intptr_t)(ws+3512) = v10766;
	i1 v10767 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10767;
	i8 v10768 = (i8)(intptr_t)(f122_MidPoparg);

	((void(*)(void))(intptr_t)v10768)();

	i8 v10769 = *(i8*)(intptr_t)(ws+3528);
	i8 v10770 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10770 = v10769;

	i8 v10771 = (i8)(intptr_t)(ws+3432);
	i8 v10772 = *(i8*)(intptr_t)v10771;
	*(i8*)(intptr_t)(ws+3496) = v10772;
	i2 v10773 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10773;
	i8 v10774 = (i8)(intptr_t)(f164_MidAddress);

	((void(*)(void))(intptr_t)v10774)();

	i8 v10775 = *(i8*)(intptr_t)(ws+3512);
	i8 v10776 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10776 = v10775;

	i8 v10777 = (i8)(intptr_t)(ws+3416);
	i1 v10778 = *(i1*)(intptr_t)v10777;
	*(i1*)(intptr_t)(ws+3552) = v10778;
	i8 v10779 = (i8)(intptr_t)(ws+3456);
	i8 v10780 = *(i8*)(intptr_t)v10779;
	*(i8*)(intptr_t)(ws+3560) = v10780;
	i8 v10781 = (i8)(intptr_t)(f135_MidDeref);

	((void(*)(void))(intptr_t)v10781)();

	i8 v10782 = *(i8*)(intptr_t)(ws+3568);
	i8 v10783 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10783 = v10782;

	i8 v10784 = (i8)(intptr_t)(ws+3416);
	i1 v10785 = *(i1*)(intptr_t)v10784;
	*(i1*)(intptr_t)(ws+3496) = v10785;
	i8 v10786 = (i8)(intptr_t)(ws+3448);
	i8 v10787 = *(i8*)(intptr_t)v10786;
	*(i8*)(intptr_t)(ws+3504) = v10787;
	i8 v10788 = (i8)(intptr_t)(ws+3464);
	i8 v10789 = *(i8*)(intptr_t)v10788;
	*(i8*)(intptr_t)(ws+3512) = v10789;
	i8 v10790 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v10790)();

	i8 v10791 = *(i8*)(intptr_t)(ws+3520);
	i8 v10792 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10792 = v10791;

	i8 v10793 = (i8)(intptr_t)(ws+3472);
	i8 v10794 = *(i8*)(intptr_t)v10793;
	*(i8*)(intptr_t)(ws+3496) = v10794;
	i8 v10795 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10795)();

	i8 v10796 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v10796)();

	i8 v10797 = (i8)(intptr_t)(ws+3432);
	i8 v10798 = *(i8*)(intptr_t)v10797;
	*(i8*)(intptr_t)(ws+3496) = v10798;
	i2 v10799 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10799;
	i8 v10800 = (i8)(intptr_t)(f164_MidAddress);

	((void(*)(void))(intptr_t)v10800)();

	i8 v10801 = *(i8*)(intptr_t)(ws+3512);
	i8 v10802 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10802 = v10801;

	i8 v10803 = (i8)(intptr_t)(ws+3416);
	i1 v10804 = *(i1*)(intptr_t)v10803;
	*(i1*)(intptr_t)(ws+3552) = v10804;
	i8 v10805 = (i8)(intptr_t)(ws+3480);
	i8 v10806 = *(i8*)(intptr_t)v10805;
	*(i8*)(intptr_t)(ws+3560) = v10806;
	i8 v10807 = (i8)(intptr_t)(f135_MidDeref);

	((void(*)(void))(intptr_t)v10807)();

	i8 v10808 = *(i8*)(intptr_t)(ws+3568);
	i8 v10809 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10809 = v10808;

	i8 v10810 = (i8)(intptr_t)(ws+3488);
	i8 v10811 = *(i8*)(intptr_t)v10810;
	i8 v10812 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10812 = v10811;

	i8 v10813 = (i8)(intptr_t)(ws+3408);
	i8 v10814 = *(i8*)(intptr_t)v10813;
	i8 v10815 = *(i8*)(intptr_t)v10814;
	i8 v10816 = *(i8*)(intptr_t)v10815;
	i8 v10817 = (i8)(intptr_t)(ws+3304);
	i8 v10818 = *(i8*)(intptr_t)v10817;
	i8 v10819 = (0U+v10818)+(i8)(+24);
	*(i8*)(intptr_t)v10819 = v10816;

}
	void f296_i_check_sub_call_args(void);
const i1 c01_s018d[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f120_MidCall(void);
	void f260_Generate(void);
	void f297_i_end_call(void);
	void f305_yy_destructor(void);

// reduce_75 workspace at ws+3392 length ws+16
void f391_reduce_75(void) {

	i8 v10820 = (i8)(intptr_t)(ws+88);
	i8 v10821 = *(i8*)(intptr_t)v10820;
	i8 v10822 = (0U+v10821)+(i8)(+8);
	i8 v10823 = *(i8*)(intptr_t)v10822;
	i8 v10824 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10824 = v10823;

	i8 v10825 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10825)();

	i8 v10826 = (i8)(intptr_t)(ws+3392);
	i8 v10827 = *(i8*)(intptr_t)v10826;
	i8 v10828 = (0U+v10827)+(i8)(+81);
	i1 v10829 = *(i1*)(intptr_t)v10828;
	i1 v10830 = (i1)+0;
	if (v10829==v10830) goto c01_0881; else goto c01_0880;

c01_0880:;

	i8 v10831 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+3696) = v10831;
	i8 v10832 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10832)();

c01_0881:;

c01_087d:;

	i8 v10833 = (i8)(intptr_t)(ws+3320);
	i8 v10834 = *(i8*)(intptr_t)v10833;
	*(i8*)(intptr_t)(ws+3496) = v10834;
	i8 v10835 = (i8)(intptr_t)(ws+88);
	i8 v10836 = *(i8*)(intptr_t)v10835;
	i8 v10837 = *(i8*)(intptr_t)v10836;
	*(i8*)(intptr_t)(ws+3504) = v10837;
	i8 v10838 = (i8)(intptr_t)(ws+3392);
	i8 v10839 = *(i8*)(intptr_t)v10838;
	*(i8*)(intptr_t)(ws+3512) = v10839;
	i8 v10840 = (i8)(intptr_t)(f120_MidCall);

	((void(*)(void))(intptr_t)v10840)();

	i8 v10841 = *(i8*)(intptr_t)(ws+3520);
	i8 v10842 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10842 = v10841;

	i8 v10843 = (i8)(intptr_t)(ws+3400);
	i8 v10844 = *(i8*)(intptr_t)v10843;
	*(i8*)(intptr_t)(ws+3496) = v10844;
	i8 v10845 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10845)();

	i8 v10846 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v10846)();

	i1 v10847 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10847;
	i8 v10848 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10848;
	i8 v10849 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10849)();

}
	void f296_i_check_sub_call_args(void);
	void f120_MidCall(void);
	void f260_Generate(void);
const i1 c01_s018e[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f69_IsPtr(void);
const i1 c01_s018f[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x74,0x6f,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x73,0 };
	void f77_SimpleError(void);
	void f264_MakePointerType(void);
	void f272_CheckExpressionType(void);
	void f225_CheckNotPartialType(void);
	void f225_CheckNotPartialType(void);
	void f122_MidPoparg(void);
	void f135_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f64_Discard(void);
const i1 c01_s0190[] = { 0x74,0x6f,0x6f,0x20,0x66,0x65,0x77,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f297_i_end_call(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_76 workspace at ws+3392 length ws+104
void f392_reduce_76(void) {

	i8 v10850 = (i8)(intptr_t)(ws+88);
	i8 v10851 = *(i8*)(intptr_t)v10850;
	i8 v10852 = (0U+v10851)+(i8)(+8);
	i8 v10853 = *(i8*)(intptr_t)v10852;
	i8 v10854 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10854 = v10853;

	i8 v10855 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10855)();

	i8 v10856 = (i8)(intptr_t)(ws+3320);
	i8 v10857 = *(i8*)(intptr_t)v10856;
	*(i8*)(intptr_t)(ws+3496) = v10857;
	i8 v10858 = (i8)(intptr_t)(ws+88);
	i8 v10859 = *(i8*)(intptr_t)v10858;
	i8 v10860 = *(i8*)(intptr_t)v10859;
	*(i8*)(intptr_t)(ws+3504) = v10860;
	i8 v10861 = (i8)(intptr_t)(ws+3392);
	i8 v10862 = *(i8*)(intptr_t)v10861;
	*(i8*)(intptr_t)(ws+3512) = v10862;
	i8 v10863 = (i8)(intptr_t)(f120_MidCall);

	((void(*)(void))(intptr_t)v10863)();

	i8 v10864 = *(i8*)(intptr_t)(ws+3520);
	i8 v10865 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10865 = v10864;

	i8 v10866 = (i8)(intptr_t)(ws+3400);
	i8 v10867 = *(i8*)(intptr_t)v10866;
	*(i8*)(intptr_t)(ws+3496) = v10867;
	i8 v10868 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10868)();

	i8 v10869 = (i8)(intptr_t)(ws+3392);
	i8 v10870 = *(i8*)(intptr_t)v10869;
	i8 v10871 = (0U+v10870)+(i8)(+81);
	i1 v10872 = *(i1*)(intptr_t)v10871;
	i8 v10873 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10873 = v10872;

	i1 v10874 = (i1)+0;
	i8 v10875 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v10875 = v10874;

	i8 v10876 = (i8)(intptr_t)(ws+3344);
	i8 v10877 = *(i8*)(intptr_t)v10876;
	i8 v10878 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10878 = v10877;

c01_0882:;

	i8 v10879 = (i8)(intptr_t)(ws+3416);
	i8 v10880 = *(i8*)(intptr_t)v10879;
	i8 v10881 = (i8)+0;
	if (v10880==v10881) goto c01_0887; else goto c01_0886;

c01_0886:;

	i8 v10882 = (i8)(intptr_t)(ws+3408);
	i1 v10883 = *(i1*)(intptr_t)v10882;
	i1 v10884 = (i1)+0;
	if (v10883==v10884) goto c01_088b; else goto c01_088c;

c01_088b:;

	i8 v10885 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+3696) = v10885;
	i8 v10886 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10886)();

c01_088c:;

c01_0888:;

	i8 v10887 = (i8)(intptr_t)(ws+3408);
	i1 v10888 = *(i1*)(intptr_t)v10887;
	i1 v10889 = (0U+v10888)+(i1)(-1);
	i8 v10890 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10890 = v10889;

	i8 v10891 = (i8)(intptr_t)(ws+3392);
	i8 v10892 = *(i8*)(intptr_t)v10891;
	*(i8*)(intptr_t)(ws+3496) = v10892;
	i8 v10893 = (i8)(intptr_t)(ws+3408);
	i1 v10894 = *(i1*)(intptr_t)v10893;
	*(i1*)(intptr_t)(ws+3504) = v10894;
	i8 v10895 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10895)();

	i8 v10896 = *(i8*)(intptr_t)(ws+3512);
	i8 v10897 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10897 = v10896;

	i8 v10898 = (i8)(intptr_t)(ws+3424);
	i8 v10899 = *(i8*)(intptr_t)v10898;
	i8 v10900 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10900 = v10899;

	i8 v10901 = (i8)(intptr_t)(ws+3416);
	i8 v10902 = *(i8*)(intptr_t)v10901;
	i8 v10903 = (0U+v10902)+(i8)(+32);
	i8 v10904 = *(i8*)(intptr_t)v10903;
	i8 v10905 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10905 = v10904;

	i8 v10906 = (i8)+0;
	i8 v10907 = (i8)(intptr_t)(ws+3416);
	i8 v10908 = *(i8*)(intptr_t)v10907;
	i8 v10909 = (0U+v10908)+(i8)(+32);
	*(i8*)(intptr_t)v10909 = v10906;

	i8 v10910 = (i8)(intptr_t)(ws+3416);
	i8 v10911 = *(i8*)(intptr_t)v10910;
	i8 v10912 = (0U+v10911)+(i8)(+40);
	i8 v10913 = *(i8*)(intptr_t)v10912;
	i8 v10914 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10914 = v10913;

	i8 v10915 = (i8)(intptr_t)(ws+3440);
	i8 v10916 = *(i8*)(intptr_t)v10915;
	i8 v10917 = (0U+v10916)+(i8)(+24);
	i8 v10918 = *(i8*)(intptr_t)v10917;
	*(i8*)(intptr_t)(ws+3568) = v10918;
	i8 v10919 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10919)();

	i1 v10920 = *(i1*)(intptr_t)(ws+3576);
	i8 v10921 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v10921 = v10920;

	i8 v10922 = (i8)(intptr_t)(ws+3448);
	i1 v10923 = *(i1*)(intptr_t)v10922;
	i1 v10924 = (i1)+0;
	if (v10923==v10924) goto c01_0890; else goto c01_0891;

c01_0890:;

	i8 v10925 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+3696) = v10925;
	i8 v10926 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10926)();

c01_0891:;

c01_088d:;

	i8 v10927 = (i8)(intptr_t)(ws+3432);
	i8 v10928 = *(i8*)(intptr_t)v10927;
	i8 v10929 = *(i8*)(intptr_t)v10928;
	i8 v10930 = *(i8*)(intptr_t)v10929;
	*(i8*)(intptr_t)(ws+3504) = v10930;
	i8 v10931 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10931)();

	i8 v10932 = *(i8*)(intptr_t)(ws+3512);
	i8 v10933 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10933 = v10932;

	i8 v10934 = (i8)(intptr_t)(ws+3440);
	i8 v10935 = *(i8*)(intptr_t)v10934;
	*(i8*)(intptr_t)(ws+3504) = v10935;
	i8 v10936 = (i8)(intptr_t)(ws+3456);
	i8 v10937 = *(i8*)(intptr_t)v10936;
	*(i8*)(intptr_t)(ws+3512) = v10937;
	i8 v10938 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v10938)();

	i8 v10939 = (i8)(intptr_t)(ws+3432);
	i8 v10940 = *(i8*)(intptr_t)v10939;
	i8 v10941 = *(i8*)(intptr_t)v10940;
	i8 v10942 = *(i8*)(intptr_t)v10941;
	*(i8*)(intptr_t)(ws+3544) = v10942;
	i8 v10943 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10943)();

	i8 v10944 = (i8)(intptr_t)(ws+3440);
	i8 v10945 = *(i8*)(intptr_t)v10944;
	i8 v10946 = (0U+v10945)+(i8)(+24);
	i8 v10947 = *(i8*)(intptr_t)v10946;
	*(i8*)(intptr_t)(ws+3544) = v10947;
	i8 v10948 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10948)();

	i8 v10949 = (i8)(intptr_t)(ws+3432);
	i8 v10950 = *(i8*)(intptr_t)v10949;
	i8 v10951 = *(i8*)(intptr_t)v10950;
	i8 v10952 = *(i8*)(intptr_t)v10951;
	i8 v10953 = (0U+v10952)+(i8)(+48);
	i2 v10954 = *(i2*)(intptr_t)v10953;
	i1 v10955 = v10954;
	i8 v10956 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v10956 = v10955;

	i8 v10957 = (i8)(intptr_t)(ws+3464);
	i1 v10958 = *(i1*)(intptr_t)v10957;
	*(i1*)(intptr_t)(ws+3496) = v10958;
	i8 v10959 = (i8)(intptr_t)(ws+3392);
	i8 v10960 = *(i8*)(intptr_t)v10959;
	*(i8*)(intptr_t)(ws+3504) = v10960;
	i8 v10961 = (i8)(intptr_t)(ws+3432);
	i8 v10962 = *(i8*)(intptr_t)v10961;
	*(i8*)(intptr_t)(ws+3512) = v10962;
	i8 v10963 = (i8)(intptr_t)(ws+3409);
	i1 v10964 = *(i1*)(intptr_t)v10963;
	*(i1*)(intptr_t)(ws+3520) = v10964;
	i8 v10965 = (i8)(intptr_t)(f122_MidPoparg);

	((void(*)(void))(intptr_t)v10965)();

	i8 v10966 = *(i8*)(intptr_t)(ws+3528);
	i8 v10967 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10967 = v10966;

	i8 v10968 = (i8)(intptr_t)(ws+3464);
	i1 v10969 = *(i1*)(intptr_t)v10968;
	*(i1*)(intptr_t)(ws+3552) = v10969;
	i8 v10970 = (i8)(intptr_t)(ws+3440);
	i8 v10971 = *(i8*)(intptr_t)v10970;
	*(i8*)(intptr_t)(ws+3560) = v10971;
	i8 v10972 = (i8)(intptr_t)(f135_MidDeref);

	((void(*)(void))(intptr_t)v10972)();

	i8 v10973 = *(i8*)(intptr_t)(ws+3568);
	i8 v10974 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10974 = v10973;

	i8 v10975 = (i8)(intptr_t)(ws+3464);
	i1 v10976 = *(i1*)(intptr_t)v10975;
	*(i1*)(intptr_t)(ws+3496) = v10976;
	i8 v10977 = (i8)(intptr_t)(ws+3472);
	i8 v10978 = *(i8*)(intptr_t)v10977;
	*(i8*)(intptr_t)(ws+3504) = v10978;
	i8 v10979 = (i8)(intptr_t)(ws+3480);
	i8 v10980 = *(i8*)(intptr_t)v10979;
	*(i8*)(intptr_t)(ws+3512) = v10980;
	i8 v10981 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v10981)();

	i8 v10982 = *(i8*)(intptr_t)(ws+3520);
	i8 v10983 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10983 = v10982;

	i8 v10984 = (i8)(intptr_t)(ws+3488);
	i8 v10985 = *(i8*)(intptr_t)v10984;
	*(i8*)(intptr_t)(ws+3496) = v10985;
	i8 v10986 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10986)();

	i8 v10987 = (i8)(intptr_t)(ws+3409);
	i1 v10988 = *(i1*)(intptr_t)v10987;
	i1 v10989 = (0U+v10988)+(i1)(+1);
	i8 v10990 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v10990 = v10989;

	i8 v10991 = (i8)(intptr_t)(ws+3432);
	i8 v10992 = *(i8*)(intptr_t)v10991;
	i8 v10993 = *(i8*)(intptr_t)v10992;
	i8 v10994 = (0U+v10993)+(i8)(+16);
	i8 v10995 = *(i8*)(intptr_t)v10994;
	i8 v10996 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10996 = v10995;

	goto c01_0882;

c01_0887:;

	i8 v10997 = (i8)(intptr_t)(ws+3344);
	i8 v10998 = *(i8*)(intptr_t)v10997;
	*(i8*)(intptr_t)(ws+3624) = v10998;
	i8 v10999 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v10999)();

	i8 v11000 = (i8)(intptr_t)(ws+3409);
	i1 v11001 = *(i1*)(intptr_t)v11000;
	i8 v11002 = (i8)(intptr_t)(ws+3392);
	i8 v11003 = *(i8*)(intptr_t)v11002;
	i8 v11004 = (0U+v11003)+(i8)(+81);
	i1 v11005 = *(i1*)(intptr_t)v11004;
	if (v11001==v11005) goto c01_0896; else goto c01_0895;

c01_0895:;

	i8 v11006 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+3696) = v11006;
	i8 v11007 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11007)();

c01_0896:;

c01_0892:;

	i8 v11008 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v11008)();

	i1 v11009 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v11009;
	i8 v11010 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11010;
	i8 v11011 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11011)();

	i1 v11012 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11012;
	i8 v11013 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11013;
	i8 v11014 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11014)();

}
	void f230_IsSubroutine(void);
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
void f393_reduce_77(void) {

	i8 v11015 = (i8)(intptr_t)(ws+3312);
	i8 v11016 = *(i8*)(intptr_t)v11015;
	i8 v11017 = (0U+v11016)+(i8)(+24);
	i8 v11018 = *(i8*)(intptr_t)v11017;
	*(i8*)(intptr_t)(ws+3568) = v11018;
	i8 v11019 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11019)();

	i1 v11020 = *(i1*)(intptr_t)(ws+3576);
	i8 v11021 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11021 = v11020;

	i8 v11022 = (i8)(intptr_t)(ws+3392);
	i1 v11023 = *(i1*)(intptr_t)v11022;
	i1 v11024 = (i1)+0;
	if (v11023==v11024) goto c01_089a; else goto c01_089b;

c01_089a:;

	i8 v11025 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11025)();

	i8 v11026 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+3744) = v11026;
	i8 v11027 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11027)();

	i8 v11028 = (i8)(intptr_t)(ws+3312);
	i8 v11029 = *(i8*)(intptr_t)v11028;
	i8 v11030 = (0U+v11029)+(i8)(+24);
	i8 v11031 = *(i8*)(intptr_t)v11030;
	i8 v11032 = (0U+v11031)+(i8)(+32);
	i8 v11033 = *(i8*)(intptr_t)v11032;
	i8 v11034 = (0U+v11033)+(i8)(+8);
	i8 v11035 = *(i8*)(intptr_t)v11034;
	*(i8*)(intptr_t)(ws+3744) = v11035;
	i8 v11036 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11036)();

	i8 v11037 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+3744) = v11037;
	i8 v11038 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11038)();

	i8 v11039 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11039)();

c01_089b:;

c01_0897:;

	i8 v11040 = (i8)+42;
	*(i8*)(intptr_t)(ws+3672) = v11040;
	i8 v11041 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11041)();

	i8 v11042 = *(i8*)(intptr_t)(ws+3680);
	i8 v11043 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11043 = v11042;

	i8 v11044 = (i8)(intptr_t)(ws+3400);
	i8 v11045 = *(i8*)(intptr_t)v11044;
	i8 v11046 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11046 = v11045;

	i8 v11047 = (i8)(intptr_t)(ws+88);
	i8 v11048 = *(i8*)(intptr_t)v11047;
	i8 v11049 = (i8)(intptr_t)(ws+3408);
	i8 v11050 = *(i8*)(intptr_t)v11049;
	i8 v11051 = (0U+v11050)+(i8)(+16);
	*(i8*)(intptr_t)v11051 = v11048;

	i8 v11052 = (i8)(intptr_t)(ws+3312);
	i8 v11053 = *(i8*)(intptr_t)v11052;
	i8 v11054 = (0U+v11053)+(i8)(+24);
	i8 v11055 = *(i8*)(intptr_t)v11054;
	i8 v11056 = *(i8*)(intptr_t)v11055;
	i8 v11057 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11057 = v11056;

	i8 v11058 = (i8)(intptr_t)(ws+3312);
	i8 v11059 = *(i8*)(intptr_t)v11058;
	i8 v11060 = (i8)(intptr_t)(ws+3408);
	i8 v11061 = *(i8*)(intptr_t)v11060;
	*(i8*)(intptr_t)v11061 = v11059;

	i8 v11062 = (i8)(intptr_t)(ws+3416);
	i8 v11063 = *(i8*)(intptr_t)v11062;
	i8 v11064 = (i8)(intptr_t)(ws+3408);
	i8 v11065 = *(i8*)(intptr_t)v11064;
	i8 v11066 = (0U+v11065)+(i8)(+8);
	*(i8*)(intptr_t)v11066 = v11063;

	i8 v11067 = (i8)(intptr_t)(ws+3416);
	i8 v11068 = *(i8*)(intptr_t)v11067;
	*(i8*)(intptr_t)(ws+3472) = v11068;
	i1 v11069 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v11069;
	i8 v11070 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v11070)();

	i8 v11071 = *(i8*)(intptr_t)(ws+3488);
	i8 v11072 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11072 = v11071;

	i8 v11073 = (i8)(intptr_t)(ws+3424);
	i8 v11074 = *(i8*)(intptr_t)v11073;
	i8 v11075 = (i8)(intptr_t)(ws+3408);
	i8 v11076 = *(i8*)(intptr_t)v11075;
	i8 v11077 = (0U+v11076)+(i8)(+24);
	*(i8*)(intptr_t)v11077 = v11074;

	i8 v11078 = (i8)(intptr_t)(ws+3416);
	i8 v11079 = *(i8*)(intptr_t)v11078;
	*(i8*)(intptr_t)(ws+3496) = v11079;
	i1 v11080 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11080;
	i8 v11081 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11081)();

	i8 v11082 = *(i8*)(intptr_t)(ws+3512);
	i8 v11083 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11083 = v11082;

	i8 v11084 = (i8)(intptr_t)(ws+3432);
	i8 v11085 = *(i8*)(intptr_t)v11084;
	i8 v11086 = (i8)(intptr_t)(ws+3408);
	i8 v11087 = *(i8*)(intptr_t)v11086;
	i8 v11088 = (0U+v11087)+(i8)(+32);
	*(i8*)(intptr_t)v11088 = v11085;

	i8 v11089 = (i8)(intptr_t)(ws+3408);
	i8 v11090 = *(i8*)(intptr_t)v11089;
	i8 v11091 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v11091 = v11090;

}
	void f305_yy_destructor(void);

// reduce_78 workspace at ws+3392 length ws+0
void f394_reduce_78(void) {

	i8 v11092 = (i8)(intptr_t)(ws+3320);
	i8 v11093 = *(i8*)(intptr_t)v11092;
	i8 v11094 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11094 = v11093;

	i1 v11095 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11095;
	i8 v11096 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11096;
	i8 v11097 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11097)();

}
	void f113_MidEnd(void);
	void f305_yy_destructor(void);

// reduce_79 workspace at ws+3392 length ws+8
void f395_reduce_79(void) {

	i8 v11098 = (i8)(intptr_t)(f113_MidEnd);

	((void(*)(void))(intptr_t)v11098)();

	i8 v11099 = *(i8*)(intptr_t)(ws+3424);
	i8 v11100 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11100 = v11099;

	i8 v11101 = (i8)(intptr_t)(ws+3392);
	i8 v11102 = *(i8*)(intptr_t)v11101;
	i8 v11103 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11103 = v11102;

	i1 v11104 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11104;
	i8 v11105 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11105;
	i8 v11106 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11106)();

}

// reduce_80 workspace at ws+3392 length ws+0
void f396_reduce_80(void) {

	i8 v11107 = (i8)(intptr_t)(ws+3312);
	i8 v11108 = *(i8*)(intptr_t)v11107;
	i8 v11109 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11109 = v11108;

}
	void f64_Discard(void);
	void f305_yy_destructor(void);

// reduce_81 workspace at ws+3392 length ws+0
void f397_reduce_81(void) {

	i8 v11110 = (i8)(intptr_t)(ws+3312);
	i8 v11111 = *(i8*)(intptr_t)v11110;
	i8 v11112 = (0U+v11111)+(i8)(+32);
	i8 v11113 = *(i8*)(intptr_t)v11112;
	*(i8*)(intptr_t)(ws+3624) = v11113;
	i8 v11114 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11114)();

	i8 v11115 = (i8)(intptr_t)(ws+3328);
	i8 v11116 = *(i8*)(intptr_t)v11115;
	i8 v11117 = (i8)(intptr_t)(ws+3312);
	i8 v11118 = *(i8*)(intptr_t)v11117;
	i8 v11119 = (0U+v11118)+(i8)(+32);
	*(i8*)(intptr_t)v11119 = v11116;

	i8 v11120 = (i8)(intptr_t)(ws+3312);
	i8 v11121 = *(i8*)(intptr_t)v11120;
	i8 v11122 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11122 = v11121;

	i1 v11123 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11123;
	i8 v11124 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11124;
	i8 v11125 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11125)();

}
	void f75_StartError(void);
const i1 c01_s0193[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0x73,0x20,0x69,0x6e,0x20,0x63,0x61,0x6c,0x6c,0x20,0x74,0x6f,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f272_CheckExpressionType(void);
	void f225_CheckNotPartialType(void);
	void f225_CheckNotPartialType(void);
	void f167_NodeWidth(void);
	void f113_MidEnd(void);
	void f156_MidArg(void);

// reduce_82 workspace at ws+3392 length ws+32
void f398_reduce_82(void) {

	i8 v11126 = (i8)(intptr_t)(ws+88);
	i8 v11127 = *(i8*)(intptr_t)v11126;
	i8 v11128 = (0U+v11127)+(i8)(+24);
	i8 v11129 = *(i8*)(intptr_t)v11128;
	i8 v11130 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11130 = v11129;

	i8 v11131 = (i8)(intptr_t)(ws+3392);
	i8 v11132 = *(i8*)(intptr_t)v11131;
	i8 v11133 = (i8)+0;
	if (v11132==v11133) goto c01_089f; else goto c01_08a0;

c01_089f:;

	i8 v11134 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11134)();

	i8 v11135 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+3744) = v11135;
	i8 v11136 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11136)();

	i8 v11137 = (i8)(intptr_t)(ws+88);
	i8 v11138 = *(i8*)(intptr_t)v11137;
	i8 v11139 = (0U+v11138)+(i8)(+8);
	i8 v11140 = *(i8*)(intptr_t)v11139;
	i8 v11141 = *(i8*)(intptr_t)v11140;
	i8 v11142 = (0U+v11141)+(i8)(+8);
	i8 v11143 = *(i8*)(intptr_t)v11142;
	*(i8*)(intptr_t)(ws+3744) = v11143;
	i8 v11144 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11144)();

	i8 v11145 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11145)();

c01_08a0:;

c01_089c:;

	i8 v11146 = (i8)(intptr_t)(ws+88);
	i8 v11147 = *(i8*)(intptr_t)v11146;
	i8 v11148 = (0U+v11147)+(i8)(+24);
	i8 v11149 = *(i8*)(intptr_t)v11148;
	i8 v11150 = *(i8*)(intptr_t)v11149;
	i8 v11151 = (0U+v11150)+(i8)(+16);
	i8 v11152 = *(i8*)(intptr_t)v11151;
	i8 v11153 = (i8)(intptr_t)(ws+88);
	i8 v11154 = *(i8*)(intptr_t)v11153;
	i8 v11155 = (0U+v11154)+(i8)(+24);
	*(i8*)(intptr_t)v11155 = v11152;

	i8 v11156 = (i8)(intptr_t)(ws+3312);
	i8 v11157 = *(i8*)(intptr_t)v11156;
	*(i8*)(intptr_t)(ws+3504) = v11157;
	i8 v11158 = (i8)(intptr_t)(ws+3392);
	i8 v11159 = *(i8*)(intptr_t)v11158;
	i8 v11160 = *(i8*)(intptr_t)v11159;
	i8 v11161 = *(i8*)(intptr_t)v11160;
	*(i8*)(intptr_t)(ws+3512) = v11161;
	i8 v11162 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v11162)();

	i8 v11163 = (i8)(intptr_t)(ws+3392);
	i8 v11164 = *(i8*)(intptr_t)v11163;
	i8 v11165 = *(i8*)(intptr_t)v11164;
	i8 v11166 = *(i8*)(intptr_t)v11165;
	*(i8*)(intptr_t)(ws+3544) = v11166;
	i8 v11167 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11167)();

	i8 v11168 = (i8)(intptr_t)(ws+3312);
	i8 v11169 = *(i8*)(intptr_t)v11168;
	i8 v11170 = (0U+v11169)+(i8)(+24);
	i8 v11171 = *(i8*)(intptr_t)v11170;
	*(i8*)(intptr_t)(ws+3544) = v11171;
	i8 v11172 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11172)();

	i8 v11173 = (i8)(intptr_t)(ws+88);
	i8 v11174 = *(i8*)(intptr_t)v11173;
	i8 v11175 = (0U+v11174)+(i8)(+40);
	i1 v11176 = *(i1*)(intptr_t)v11175;
	i1 v11177 = (0U+v11176)+(i1)(+1);
	i8 v11178 = (i8)(intptr_t)(ws+88);
	i8 v11179 = *(i8*)(intptr_t)v11178;
	i8 v11180 = (0U+v11179)+(i8)(+40);
	*(i1*)(intptr_t)v11180 = v11177;

	i8 v11181 = (i8)(intptr_t)(ws+3312);
	i8 v11182 = *(i8*)(intptr_t)v11181;
	*(i8*)(intptr_t)(ws+3696) = v11182;
	i8 v11183 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v11183)();

	i1 v11184 = *(i1*)(intptr_t)(ws+3704);
	i8 v11185 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11185 = v11184;

	i8 v11186 = (i8)(intptr_t)(f113_MidEnd);

	((void(*)(void))(intptr_t)v11186)();

	i8 v11187 = *(i8*)(intptr_t)(ws+3424);
	i8 v11188 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11188 = v11187;

	i8 v11189 = (i8)(intptr_t)(ws+3400);
	i1 v11190 = *(i1*)(intptr_t)v11189;
	*(i1*)(intptr_t)(ws+3424) = v11190;
	i8 v11191 = (i8)(intptr_t)(ws+3408);
	i8 v11192 = *(i8*)(intptr_t)v11191;
	*(i8*)(intptr_t)(ws+3432) = v11192;
	i8 v11193 = (i8)(intptr_t)(ws+3312);
	i8 v11194 = *(i8*)(intptr_t)v11193;
	*(i8*)(intptr_t)(ws+3440) = v11194;
	i8 v11195 = (i8)(intptr_t)(ws+88);
	i8 v11196 = *(i8*)(intptr_t)v11195;
	i8 v11197 = (0U+v11196)+(i8)(+8);
	i8 v11198 = *(i8*)(intptr_t)v11197;
	*(i8*)(intptr_t)(ws+3448) = v11198;
	i8 v11199 = (i8)(intptr_t)(ws+3392);
	i8 v11200 = *(i8*)(intptr_t)v11199;
	*(i8*)(intptr_t)(ws+3456) = v11200;
	i8 v11201 = (i8)(intptr_t)(ws+88);
	i8 v11202 = *(i8*)(intptr_t)v11201;
	i8 v11203 = (0U+v11202)+(i8)(+8);
	i8 v11204 = *(i8*)(intptr_t)v11203;
	i8 v11205 = (0U+v11204)+(i8)(+80);
	i1 v11206 = *(i1*)(intptr_t)v11205;
	i8 v11207 = (i8)(intptr_t)(ws+88);
	i8 v11208 = *(i8*)(intptr_t)v11207;
	i8 v11209 = (0U+v11208)+(i8)(+40);
	i1 v11210 = *(i1*)(intptr_t)v11209;
	i1 v11211 = (0U+v11206)-v11210;
	*(i1*)(intptr_t)(ws+3464) = v11211;
	i8 v11212 = (i8)(intptr_t)(f156_MidArg);

	((void(*)(void))(intptr_t)v11212)();

	i8 v11213 = *(i8*)(intptr_t)(ws+3472);
	i8 v11214 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11214 = v11213;

	i8 v11215 = (i8)(intptr_t)(ws+3416);
	i8 v11216 = *(i8*)(intptr_t)v11215;
	i8 v11217 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11217 = v11216;

}
	void f119_MidPair(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_83 workspace at ws+3392 length ws+8
void f399_reduce_83(void) {

	i8 v11218 = (i8)(intptr_t)(ws+3320);
	i8 v11219 = *(i8*)(intptr_t)v11218;
	*(i8*)(intptr_t)(ws+3400) = v11219;
	i8 v11220 = (i8)(intptr_t)(ws+3336);
	i8 v11221 = *(i8*)(intptr_t)v11220;
	*(i8*)(intptr_t)(ws+3408) = v11221;
	i8 v11222 = (i8)(intptr_t)(f119_MidPair);

	((void(*)(void))(intptr_t)v11222)();

	i8 v11223 = *(i8*)(intptr_t)(ws+3416);
	i8 v11224 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11224 = v11223;

	i8 v11225 = (i8)(intptr_t)(ws+3392);
	i8 v11226 = *(i8*)(intptr_t)v11225;
	i8 v11227 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11227 = v11226;

	i1 v11228 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11228;
	i8 v11229 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11229;
	i8 v11230 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11230)();

	i1 v11231 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11231;
	i8 v11232 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11232;
	i8 v11233 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11233)();

}
	void f119_MidPair(void);

// reduce_84 workspace at ws+3392 length ws+8
void f400_reduce_84(void) {

	i8 v11234 = (i8)(intptr_t)(ws+3312);
	i8 v11235 = *(i8*)(intptr_t)v11234;
	*(i8*)(intptr_t)(ws+3400) = v11235;
	i8 v11236 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v11236;
	i8 v11237 = (i8)(intptr_t)(f119_MidPair);

	((void(*)(void))(intptr_t)v11237)();

	i8 v11238 = *(i8*)(intptr_t)(ws+3416);
	i8 v11239 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11239 = v11238;

	i8 v11240 = (i8)(intptr_t)(ws+3392);
	i8 v11241 = *(i8*)(intptr_t)v11240;
	i8 v11242 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11242 = v11241;

}
	void f119_MidPair(void);
	void f305_yy_destructor(void);

// reduce_85 workspace at ws+3392 length ws+8
void f401_reduce_85(void) {

	i8 v11243 = (i8)(intptr_t)(ws+3312);
	i8 v11244 = *(i8*)(intptr_t)v11243;
	*(i8*)(intptr_t)(ws+3400) = v11244;
	i8 v11245 = (i8)(intptr_t)(ws+3328);
	i8 v11246 = *(i8*)(intptr_t)v11245;
	*(i8*)(intptr_t)(ws+3408) = v11246;
	i8 v11247 = (i8)(intptr_t)(f119_MidPair);

	((void(*)(void))(intptr_t)v11247)();

	i8 v11248 = *(i8*)(intptr_t)(ws+3416);
	i8 v11249 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11249 = v11248;

	i8 v11250 = (i8)(intptr_t)(ws+3392);
	i8 v11251 = *(i8*)(intptr_t)v11250;
	i8 v11252 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11252 = v11251;

	i1 v11253 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11253;
	i8 v11254 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11254;
	i8 v11255 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11255)();

}
	void f236_UndoLValue(void);

// reduce_86 workspace at ws+3392 length ws+8
void f402_reduce_86(void) {

	i8 v11256 = (i8)(intptr_t)(ws+3312);
	i8 v11257 = *(i8*)(intptr_t)v11256;
	*(i8*)(intptr_t)(ws+3440) = v11257;
	i8 v11258 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v11258)();

	i8 v11259 = *(i8*)(intptr_t)(ws+3448);
	i8 v11260 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11260 = v11259;

	i8 v11261 = (i8)(intptr_t)(ws+3392);
	i8 v11262 = *(i8*)(intptr_t)v11261;
	i8 v11263 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11263 = v11262;

}
	void f209_EmitterEmitSubroutineFlags(void);
	void f130_MidStartsub(void);
	void f260_Generate(void);
	void f142_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f305_yy_destructor(void);

// reduce_87 workspace at ws+3392 length ws+16
void f403_reduce_87(void) {

	i8 v11264 = (i8)(intptr_t)(ws+1552);
	i8 v11265 = *(i8*)(intptr_t)v11264;
	i8 v11266 = (0U+v11265)+(i8)(+82);
	i1 v11267 = *(i1*)(intptr_t)v11266;
	i1 v11268 = (0U+v11267)|(i1)(+2);
	i8 v11269 = (i8)(intptr_t)(ws+1552);
	i8 v11270 = *(i8*)(intptr_t)v11269;
	i8 v11271 = (0U+v11270)+(i8)(+82);
	*(i1*)(intptr_t)v11271 = v11268;

	i8 v11272 = (i8)(intptr_t)(ws+1552);
	i8 v11273 = *(i8*)(intptr_t)v11272;
	*(i8*)(intptr_t)(ws+3416) = v11273;
	i8 v11274 = (i8)(intptr_t)(f209_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11274)();

	i8 v11275 = (i8)(intptr_t)(ws+1552);
	i8 v11276 = *(i8*)(intptr_t)v11275;
	i8 v11277 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11277 = v11276;

	i8 v11278 = (i8)(intptr_t)(ws+48);
	i8 v11279 = *(i8*)(intptr_t)v11278;
	*(i8*)(intptr_t)(ws+3416) = v11279;
	i8 v11280 = (i8)(intptr_t)(f130_MidStartsub);

	((void(*)(void))(intptr_t)v11280)();

	i8 v11281 = *(i8*)(intptr_t)(ws+3424);
	i8 v11282 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11282 = v11281;

	i8 v11283 = (i8)(intptr_t)(ws+3392);
	i8 v11284 = *(i8*)(intptr_t)v11283;
	*(i8*)(intptr_t)(ws+3496) = v11284;
	i8 v11285 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11285)();

	i8 v11286 = (i8)(intptr_t)(ws+48);
	i8 v11287 = *(i8*)(intptr_t)v11286;
	*(i8*)(intptr_t)(ws+3416) = v11287;
	i8 v11288 = (i8)(intptr_t)(f142_MidEndsub);

	((void(*)(void))(intptr_t)v11288)();

	i8 v11289 = *(i8*)(intptr_t)(ws+3424);
	i8 v11290 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11290 = v11289;

	i8 v11291 = (i8)(intptr_t)(ws+3400);
	i8 v11292 = *(i8*)(intptr_t)v11291;
	*(i8*)(intptr_t)(ws+3496) = v11292;
	i8 v11293 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11293)();

	i8 v11294 = (i8)(intptr_t)(ws+48);
	i8 v11295 = *(i8*)(intptr_t)v11294;
	*(i8*)(intptr_t)(ws+3416) = v11295;
	i8 v11296 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11296)();

	i8 v11297 = (i8)(intptr_t)(ws+48);
	i8 v11298 = *(i8*)(intptr_t)v11297;
	i8 v11299 = (0U+v11298)+(i8)(+8);
	i8 v11300 = *(i8*)(intptr_t)v11299;
	i8 v11301 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11301 = v11300;

	i1 v11302 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11302;
	i8 v11303 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11303;
	i8 v11304 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11304)();

}
const i1 c01_s0194[] = { 0x74,0x79,0x70,0x65,0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x69,0x6e,0x74,0x65,0x72,0x66,0x61,0x63,0x65,0 };
	void f77_SimpleError(void);

// not_an_interface workspace at ws+3416 length ws+0
void f405_not_an_interface(void) {

	i8 v11305 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+3696) = v11305;
	i8 v11306 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11306)();

}
	void f230_IsSubroutine(void);
	void f405_not_an_interface(void);
	void f405_not_an_interface(void);
	void f204_EmitterReferenceSubroutine(void);
	void f204_EmitterReferenceSubroutine(void);
	void f268_CopyParameterList(void);
	void f101_GetOutputParameter(void);
	void f268_CopyParameterList(void);
	void f207_EmitterEmitInputParameters(void);
	void f208_EmitterEmitOutputParameters(void);
	void f209_EmitterEmitSubroutineFlags(void);
	void f305_yy_destructor(void);

// reduce_88 workspace at ws+3392 length ws+24
void f404_reduce_88(void) {


	i8 v11307 = (i8)(intptr_t)(ws+3312);
	i8 v11308 = *(i8*)(intptr_t)v11307;
	*(i8*)(intptr_t)(ws+3568) = v11308;
	i8 v11309 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11309)();

	i1 v11310 = *(i1*)(intptr_t)(ws+3576);
	i8 v11311 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11311 = v11310;

	i8 v11312 = (i8)(intptr_t)(ws+3392);
	i1 v11313 = *(i1*)(intptr_t)v11312;
	i1 v11314 = (i1)+0;
	if (v11313==v11314) goto c01_08a4; else goto c01_08a5;

c01_08a4:;

	i8 v11315 = (i8)(intptr_t)(f405_not_an_interface);

	((void(*)(void))(intptr_t)v11315)();

c01_08a5:;

c01_08a1:;

	i8 v11316 = (i8)(intptr_t)(ws+3312);
	i8 v11317 = *(i8*)(intptr_t)v11316;
	i8 v11318 = *(i8*)(intptr_t)v11317;
	i8 v11319 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11319 = v11318;

	i8 v11320 = (i8)(intptr_t)(ws+3400);
	i8 v11321 = *(i8*)(intptr_t)v11320;
	i8 v11322 = (0U+v11321)+(i8)(+82);
	i1 v11323 = *(i1*)(intptr_t)v11322;
	i1 v11324 = (0U+v11323)&(i1)(+2);
	i1 v11325 = (i1)+0;
	if (v11324==v11325) goto c01_08a9; else goto c01_08aa;

c01_08a9:;

	i8 v11326 = (i8)(intptr_t)(f405_not_an_interface);

	((void(*)(void))(intptr_t)v11326)();

c01_08aa:;

c01_08a6:;

	i8 v11327 = (i8)(intptr_t)(ws+1552);
	i8 v11328 = *(i8*)(intptr_t)v11327;
	i8 v11329 = (0U+v11328)+(i8)(+82);
	i1 v11330 = *(i1*)(intptr_t)v11329;
	i1 v11331 = (0U+v11330)|(i1)(+4);
	i8 v11332 = (i8)(intptr_t)(ws+1552);
	i8 v11333 = *(i8*)(intptr_t)v11332;
	i8 v11334 = (0U+v11333)+(i8)(+82);
	*(i1*)(intptr_t)v11334 = v11331;

	i8 v11335 = (i8)(intptr_t)(ws+3400);
	i8 v11336 = *(i8*)(intptr_t)v11335;
	i8 v11337 = (i8)(intptr_t)(ws+1552);
	i8 v11338 = *(i8*)(intptr_t)v11337;
	i8 v11339 = (0U+v11338)+(i8)(+48);
	*(i8*)(intptr_t)v11339 = v11336;

	i8 v11340 = (i8)(intptr_t)(ws+3312);
	i8 v11341 = *(i8*)(intptr_t)v11340;
	i8 v11342 = (i8)(intptr_t)(ws+1552);
	i8 v11343 = *(i8*)(intptr_t)v11342;
	i8 v11344 = (0U+v11343)+(i8)(+40);
	*(i8*)(intptr_t)v11344 = v11341;

	i8 v11345 = (i8)(intptr_t)(ws+48);
	i8 v11346 = *(i8*)(intptr_t)v11345;
	*(i8*)(intptr_t)(ws+3504) = v11346;
	i8 v11347 = (i8)(intptr_t)(ws+3400);
	i8 v11348 = *(i8*)(intptr_t)v11347;
	*(i8*)(intptr_t)(ws+3512) = v11348;
	i8 v11349 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11349)();

	i8 v11350 = (i8)(intptr_t)(ws+3400);
	i8 v11351 = *(i8*)(intptr_t)v11350;
	*(i8*)(intptr_t)(ws+3504) = v11351;
	i8 v11352 = (i8)(intptr_t)(ws+1552);
	i8 v11353 = *(i8*)(intptr_t)v11352;
	*(i8*)(intptr_t)(ws+3512) = v11353;
	i8 v11354 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11354)();

	i8 v11355 = (i8)(intptr_t)(ws+3400);
	i8 v11356 = *(i8*)(intptr_t)v11355;
	i8 v11357 = (0U+v11356)+(i8)(+80);
	i1 v11358 = *(i1*)(intptr_t)v11357;
	i8 v11359 = (i8)(intptr_t)(ws+1552);
	i8 v11360 = *(i8*)(intptr_t)v11359;
	i8 v11361 = (0U+v11360)+(i8)(+80);
	*(i1*)(intptr_t)v11361 = v11358;

	i8 v11362 = (i8)(intptr_t)(ws+1552);
	i8 v11363 = *(i8*)(intptr_t)v11362;
	i8 v11364 = (0U+v11363)+(i8)(+80);
	i1 v11365 = *(i1*)(intptr_t)v11364;
	i1 v11366 = (i1)+0;
	if (v11365==v11366) goto c01_08af; else goto c01_08ae;

c01_08ae:;

	i8 v11367 = (i8)(intptr_t)(ws+3400);
	i8 v11368 = *(i8*)(intptr_t)v11367;
	i8 v11369 = (0U+v11368)+(i8)(+16);
	i8 v11370 = *(i8*)(intptr_t)v11369;
	*(i8*)(intptr_t)(ws+3416) = v11370;
	i8 v11371 = (i8)(intptr_t)(ws+1552);
	i8 v11372 = *(i8*)(intptr_t)v11371;
	*(i8*)(intptr_t)(ws+3424) = v11372;
	i8 v11373 = (i8)(intptr_t)(f268_CopyParameterList);

	((void(*)(void))(intptr_t)v11373)();

c01_08af:;

c01_08ab:;

	i8 v11374 = (i8)(intptr_t)(ws+3400);
	i8 v11375 = *(i8*)(intptr_t)v11374;
	i8 v11376 = (0U+v11375)+(i8)(+81);
	i1 v11377 = *(i1*)(intptr_t)v11376;
	i8 v11378 = (i8)(intptr_t)(ws+1552);
	i8 v11379 = *(i8*)(intptr_t)v11378;
	i8 v11380 = (0U+v11379)+(i8)(+81);
	*(i1*)(intptr_t)v11380 = v11377;

	i8 v11381 = (i8)(intptr_t)(ws+1552);
	i8 v11382 = *(i8*)(intptr_t)v11381;
	i8 v11383 = (0U+v11382)+(i8)(+81);
	i1 v11384 = *(i1*)(intptr_t)v11383;
	i1 v11385 = (i1)+0;
	if (v11384==v11385) goto c01_08b4; else goto c01_08b3;

c01_08b3:;

	i8 v11386 = (i8)(intptr_t)(ws+3400);
	i8 v11387 = *(i8*)(intptr_t)v11386;
	*(i8*)(intptr_t)(ws+3496) = v11387;
	i1 v11388 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11388;
	i8 v11389 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11389)();

	i8 v11390 = *(i8*)(intptr_t)(ws+3512);
	i8 v11391 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11391 = v11390;

	i8 v11392 = (i8)(intptr_t)(ws+3408);
	i8 v11393 = *(i8*)(intptr_t)v11392;
	*(i8*)(intptr_t)(ws+3416) = v11393;
	i8 v11394 = (i8)(intptr_t)(ws+1552);
	i8 v11395 = *(i8*)(intptr_t)v11394;
	*(i8*)(intptr_t)(ws+3424) = v11395;
	i8 v11396 = (i8)(intptr_t)(f268_CopyParameterList);

	((void(*)(void))(intptr_t)v11396)();

c01_08b4:;

c01_08b0:;

	i8 v11397 = (i8)(intptr_t)(ws+1552);
	i8 v11398 = *(i8*)(intptr_t)v11397;
	*(i8*)(intptr_t)(ws+3416) = v11398;
	i8 v11399 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11399)();

	i8 v11400 = (i8)(intptr_t)(ws+1552);
	i8 v11401 = *(i8*)(intptr_t)v11400;
	*(i8*)(intptr_t)(ws+3416) = v11401;
	i8 v11402 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11402)();

	i8 v11403 = (i8)(intptr_t)(ws+1552);
	i8 v11404 = *(i8*)(intptr_t)v11403;
	*(i8*)(intptr_t)(ws+3416) = v11404;
	i8 v11405 = (i8)(intptr_t)(f209_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11405)();

	i1 v11406 = (i1)+69;
	*(i1*)(intptr_t)(ws+3504) = v11406;
	i8 v11407 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11407;
	i8 v11408 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11408)();

}
	void f202_EmitterDeclareExternalSubroutine(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_89 workspace at ws+3392 length ws+0
void f406_reduce_89(void) {

	i8 v11409 = (i8)(intptr_t)(ws+1552);
	i8 v11410 = *(i8*)(intptr_t)v11409;
	i8 v11411 = (0U+v11410)+(i8)(+56);
	i2 v11412 = *(i2*)(intptr_t)v11411;
	*(i2*)(intptr_t)(ws+3392) = v11412;
	i8 v11413 = (i8)(intptr_t)(ws+3320);
	i8 v11414 = *(i8*)(intptr_t)v11413;
	*(i8*)(intptr_t)(ws+3400) = v11414;
	i8 v11415 = (i8)(intptr_t)(f202_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v11415)();

	i1 v11416 = (i1)+11;
	*(i1*)(intptr_t)(ws+3504) = v11416;
	i8 v11417 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11417;
	i8 v11418 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11418)();

	i1 v11419 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v11419;
	i8 v11420 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11420;
	i8 v11421 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11421)();

	i1 v11422 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11422;
	i8 v11423 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11423;
	i8 v11424 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11424)();

}
	void f70_InternalAlloc(void);
	void f240_AllocSubrId(void);
	void f67_AllocNewType(void);
	void f201_EmitterDeclareSubroutine(void);

// reduce_90 workspace at ws+3392 length ws+32
void f407_reduce_90(void) {

	i8 v11425 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v11425;
	i8 v11426 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11426)();

	i8 v11427 = *(i8*)(intptr_t)(ws+3680);
	i8 v11428 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11428 = v11427;

	i8 v11429 = (i8)(intptr_t)(ws+3392);
	i8 v11430 = *(i8*)(intptr_t)v11429;
	i8 v11431 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v11431 = v11430;

	i8 v11432 = (i8)(intptr_t)(ws+48);
	i8 v11433 = *(i8*)(intptr_t)v11432;
	i8 v11434 = (0U+v11433)+(i8)(+16);
	i8 v11435 = (i8)(intptr_t)(ws+1552);
	i8 v11436 = *(i8*)(intptr_t)v11435;
	i8 v11437 = (0U+v11436)+(i8)(+32);
	*(i8*)(intptr_t)v11437 = v11434;

	i8 v11438 = (i8)(intptr_t)(ws+48);
	i8 v11439 = *(i8*)(intptr_t)v11438;
	i8 v11440 = (i8)(intptr_t)(ws+1552);
	i8 v11441 = *(i8*)(intptr_t)v11440;
	i8 v11442 = (0U+v11441)+(i8)(+8);
	*(i8*)(intptr_t)v11442 = v11439;

	i8 v11443 = (i8)(intptr_t)(f240_AllocSubrId);

	((void(*)(void))(intptr_t)v11443)();

	i2 v11444 = *(i2*)(intptr_t)(ws+3424);
	i8 v11445 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v11445 = v11444;

	i8 v11446 = (i8)(intptr_t)(ws+3400);
	i2 v11447 = *(i2*)(intptr_t)v11446;
	i8 v11448 = (i8)(intptr_t)(ws+1552);
	i8 v11449 = *(i8*)(intptr_t)v11448;
	i8 v11450 = (0U+v11449)+(i8)(+56);
	*(i2*)(intptr_t)v11450 = v11447;

	i8 v11451 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11451)();

	i8 v11452 = *(i8*)(intptr_t)(ws+3536);
	i8 v11453 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11453 = v11452;

	i8 v11454 = (i8)(intptr_t)(ws+3408);
	i8 v11455 = *(i8*)(intptr_t)v11454;
	i8 v11456 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11456 = v11455;

	i1 v11457 = (i1)+6;
	i8 v11458 = (i8)(intptr_t)(ws+3416);
	i8 v11459 = *(i8*)(intptr_t)v11458;
	i8 v11460 = (0U+v11459)+(i8)(+52);
	*(i1*)(intptr_t)v11460 = v11457;

	i8 v11461 = (i8)(intptr_t)(ws+1536);
	i8 v11462 = *(i8*)(intptr_t)v11461;
	i8 v11463 = (0U+v11462)+(i8)(+48);
	i2 v11464 = *(i2*)(intptr_t)v11463;
	i8 v11465 = (i8)(intptr_t)(ws+3416);
	i8 v11466 = *(i8*)(intptr_t)v11465;
	i8 v11467 = (0U+v11466)+(i8)(+48);
	*(i2*)(intptr_t)v11467 = v11464;

	i8 v11468 = (i8)(intptr_t)(ws+1536);
	i8 v11469 = *(i8*)(intptr_t)v11468;
	i8 v11470 = (0U+v11469)+(i8)(+53);
	i1 v11471 = *(i1*)(intptr_t)v11470;
	i8 v11472 = (i8)(intptr_t)(ws+3416);
	i8 v11473 = *(i8*)(intptr_t)v11472;
	i8 v11474 = (0U+v11473)+(i8)(+53);
	*(i1*)(intptr_t)v11474 = v11471;

	i8 v11475 = (i8)(intptr_t)(ws+1536);
	i8 v11476 = *(i8*)(intptr_t)v11475;
	i8 v11477 = (0U+v11476)+(i8)(+50);
	i2 v11478 = *(i2*)(intptr_t)v11477;
	i8 v11479 = (i8)(intptr_t)(ws+3416);
	i8 v11480 = *(i8*)(intptr_t)v11479;
	i8 v11481 = (0U+v11480)+(i8)(+50);
	*(i2*)(intptr_t)v11481 = v11478;

	i8 v11482 = (i8)(intptr_t)(ws+1552);
	i8 v11483 = *(i8*)(intptr_t)v11482;
	i8 v11484 = (i8)(intptr_t)(ws+3416);
	i8 v11485 = *(i8*)(intptr_t)v11484;
	*(i8*)(intptr_t)v11485 = v11483;

	i8 v11486 = (i8)(intptr_t)(ws+3416);
	i8 v11487 = *(i8*)(intptr_t)v11486;
	i8 v11488 = (i8)(intptr_t)(ws+1552);
	i8 v11489 = *(i8*)(intptr_t)v11488;
	i8 v11490 = (0U+v11489)+(i8)(+40);
	*(i8*)(intptr_t)v11490 = v11487;

	i8 v11491 = (i8)(intptr_t)(ws+1552);
	i8 v11492 = *(i8*)(intptr_t)v11491;
	i8 v11493 = (i8)(intptr_t)(ws+1552);
	i8 v11494 = *(i8*)(intptr_t)v11493;
	i8 v11495 = (0U+v11494)+(i8)(+48);
	*(i8*)(intptr_t)v11495 = v11492;

	i1 v11496 = (i1)+30;
	i8 v11497 = (i8)(intptr_t)(ws+3312);
	i8 v11498 = *(i8*)(intptr_t)v11497;
	i8 v11499 = (0U+v11498)+(i8)(+32);
	*(i1*)(intptr_t)v11499 = v11496;

	i8 v11500 = (i8)(intptr_t)(ws+3416);
	i8 v11501 = *(i8*)(intptr_t)v11500;
	i8 v11502 = (i8)(intptr_t)(ws+3312);
	i8 v11503 = *(i8*)(intptr_t)v11502;
	*(i8*)(intptr_t)v11503 = v11501;

	i8 v11504 = (i8)(intptr_t)(ws+3312);
	i8 v11505 = *(i8*)(intptr_t)v11504;
	i8 v11506 = (i8)(intptr_t)(ws+3416);
	i8 v11507 = *(i8*)(intptr_t)v11506;
	i8 v11508 = (0U+v11507)+(i8)(+32);
	*(i8*)(intptr_t)v11508 = v11505;

	i8 v11509 = (i8)(intptr_t)(ws+3312);
	i8 v11510 = *(i8*)(intptr_t)v11509;
	i8 v11511 = (i8)(intptr_t)(ws+1552);
	i8 v11512 = *(i8*)(intptr_t)v11511;
	*(i8*)(intptr_t)v11512 = v11510;

	i8 v11513 = (i8)(intptr_t)(ws+1552);
	i8 v11514 = *(i8*)(intptr_t)v11513;
	*(i8*)(intptr_t)(ws+3424) = v11514;
	i8 v11515 = (i8)(intptr_t)(f201_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v11515)();

	i8 v11516 = (i8)(intptr_t)(ws+3312);
	i8 v11517 = *(i8*)(intptr_t)v11516;
	i8 v11518 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11518 = v11517;

}
	void f230_IsSubroutine(void);
const i1 c01_s0195[] = { 0x6e,0x6f,0x74,0x20,0x61,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0 };
	void f77_SimpleError(void);
const i1 c01_s0196[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
const i1 c01_s0197[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);

// reduce_91 workspace at ws+3392 length ws+1
void f408_reduce_91(void) {

	i8 v11519 = (i8)(intptr_t)(ws+3312);
	i8 v11520 = *(i8*)(intptr_t)v11519;
	i8 v11521 = *(i8*)(intptr_t)v11520;
	*(i8*)(intptr_t)(ws+3568) = v11521;
	i8 v11522 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11522)();

	i1 v11523 = *(i1*)(intptr_t)(ws+3576);
	i8 v11524 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11524 = v11523;

	i8 v11525 = (i8)(intptr_t)(ws+3312);
	i8 v11526 = *(i8*)(intptr_t)v11525;
	i8 v11527 = (0U+v11526)+(i8)(+32);
	i1 v11528 = *(i1*)(intptr_t)v11527;
	i1 v11529 = (i1)+30;
	if (v11528==v11529) goto c01_08bc; else goto c01_08ba;

c01_08bc:;

	i8 v11530 = (i8)(intptr_t)(ws+3392);
	i1 v11531 = *(i1*)(intptr_t)v11530;
	i1 v11532 = (i1)+0;
	if (v11531==v11532) goto c01_08ba; else goto c01_08bb;

c01_08ba:;

	i8 v11533 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+3696) = v11533;
	i8 v11534 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11534)();

c01_08bb:;

c01_08b5:;

	i8 v11535 = (i8)(intptr_t)(ws+3312);
	i8 v11536 = *(i8*)(intptr_t)v11535;
	i8 v11537 = *(i8*)(intptr_t)v11536;
	i8 v11538 = *(i8*)(intptr_t)v11537;
	i8 v11539 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v11539 = v11538;

	i8 v11540 = (i8)(intptr_t)(ws+1552);
	i8 v11541 = *(i8*)(intptr_t)v11540;
	i8 v11542 = (0U+v11541)+(i8)(+82);
	i1 v11543 = *(i1*)(intptr_t)v11542;
	i1 v11544 = (0U+v11543)&(i1)(+1);
	i1 v11545 = (i1)+0;
	if (v11544==v11545) goto c01_08c1; else goto c01_08c0;

c01_08c0:;

	i8 v11546 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+3696) = v11546;
	i8 v11547 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11547)();

c01_08c1:;

c01_08bd:;

	i8 v11548 = (i8)(intptr_t)(ws+1552);
	i8 v11549 = *(i8*)(intptr_t)v11548;
	i8 v11550 = (0U+v11549)+(i8)(+8);
	i8 v11551 = *(i8*)(intptr_t)v11550;
	i8 v11552 = (i8)(intptr_t)(ws+48);
	i8 v11553 = *(i8*)(intptr_t)v11552;
	if (v11551==v11553) goto c01_08c6; else goto c01_08c5;

c01_08c5:;

	i8 v11554 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+3696) = v11554;
	i8 v11555 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11555)();

c01_08c6:;

c01_08c2:;

	i1 v11556 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11556;
	i8 v11557 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11557;
	i8 v11558 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11558)();

}
	void f70_InternalAlloc(void);
	void f130_MidStartsub(void);
	void f260_Generate(void);

// reduce_92 workspace at ws+3392 length ws+24
void f409_reduce_92(void) {

	i8 v11559 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v11559;
	i8 v11560 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11560)();

	i8 v11561 = *(i8*)(intptr_t)(ws+3680);
	i8 v11562 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11562 = v11561;

	i8 v11563 = (i8)(intptr_t)(ws+3392);
	i8 v11564 = *(i8*)(intptr_t)v11563;
	i8 v11565 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11565 = v11564;

	i8 v11566 = (i8)(intptr_t)(ws+96);
	i8 v11567 = *(i8*)(intptr_t)v11566;
	i8 v11568 = (i8)(intptr_t)(ws+3400);
	i8 v11569 = *(i8*)(intptr_t)v11568;
	i8 v11570 = (0U+v11569)+(i8)(+8);
	*(i8*)(intptr_t)v11570 = v11567;

	i8 v11571 = (i8)(intptr_t)(ws+60);
	i2 v11572 = *(i2*)(intptr_t)v11571;
	i8 v11573 = (i8)(intptr_t)(ws+3400);
	i8 v11574 = *(i8*)(intptr_t)v11573;
	*(i2*)(intptr_t)v11574 = v11572;

	i2 v11575 = (i2)+0;
	i8 v11576 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11576 = v11575;

	i8 v11577 = (i8)(intptr_t)(ws+62);
	i2 v11578 = *(i2*)(intptr_t)v11577;
	i8 v11579 = (i8)(intptr_t)(ws+3400);
	i8 v11580 = *(i8*)(intptr_t)v11579;
	i8 v11581 = (0U+v11580)+(i8)(+2);
	*(i2*)(intptr_t)v11581 = v11578;

	i2 v11582 = (i2)+0;
	i8 v11583 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11583 = v11582;

	i8 v11584 = (i8)(intptr_t)(ws+3400);
	i8 v11585 = *(i8*)(intptr_t)v11584;
	i8 v11586 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11586 = v11585;

	i8 v11587 = (i8)(intptr_t)(ws+1552);
	i8 v11588 = *(i8*)(intptr_t)v11587;
	i8 v11589 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11589 = v11588;

	i8 v11590 = (i8)(intptr_t)(ws+48);
	i8 v11591 = *(i8*)(intptr_t)v11590;
	*(i8*)(intptr_t)(ws+3416) = v11591;
	i8 v11592 = (i8)(intptr_t)(f130_MidStartsub);

	((void(*)(void))(intptr_t)v11592)();

	i8 v11593 = *(i8*)(intptr_t)(ws+3424);
	i8 v11594 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11594 = v11593;

	i8 v11595 = (i8)(intptr_t)(ws+3408);
	i8 v11596 = *(i8*)(intptr_t)v11595;
	*(i8*)(intptr_t)(ws+3496) = v11596;
	i8 v11597 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11597)();

	i8 v11598 = (i8)(intptr_t)(ws+48);
	i8 v11599 = *(i8*)(intptr_t)v11598;
	i8 v11600 = (0U+v11599)+(i8)(+82);
	i1 v11601 = *(i1*)(intptr_t)v11600;
	i1 v11602 = (0U+v11601)|(i1)(+1);
	i8 v11603 = (i8)(intptr_t)(ws+48);
	i8 v11604 = *(i8*)(intptr_t)v11603;
	i8 v11605 = (0U+v11604)+(i8)(+82);
	*(i1*)(intptr_t)v11605 = v11602;

}
	void f142_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f37_Free(void);
	void f266_DestructSubroutineContents(void);
	void f305_yy_destructor(void);

// reduce_93 workspace at ws+3392 length ws+24
void f410_reduce_93(void) {

	i8 v11606 = (i8)(intptr_t)(ws+48);
	i8 v11607 = *(i8*)(intptr_t)v11606;
	*(i8*)(intptr_t)(ws+3416) = v11607;
	i8 v11608 = (i8)(intptr_t)(f142_MidEndsub);

	((void(*)(void))(intptr_t)v11608)();

	i8 v11609 = *(i8*)(intptr_t)(ws+3424);
	i8 v11610 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11610 = v11609;

	i8 v11611 = (i8)(intptr_t)(ws+3392);
	i8 v11612 = *(i8*)(intptr_t)v11611;
	*(i8*)(intptr_t)(ws+3496) = v11612;
	i8 v11613 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11613)();

	i8 v11614 = (i8)(intptr_t)(ws+48);
	i8 v11615 = *(i8*)(intptr_t)v11614;
	*(i8*)(intptr_t)(ws+3416) = v11615;
	i8 v11616 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11616)();

	i8 v11617 = (i8)(intptr_t)(ws+96);
	i8 v11618 = *(i8*)(intptr_t)v11617;
	i2 v11619 = *(i2*)(intptr_t)v11618;
	i8 v11620 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11620 = v11619;

	i8 v11621 = (i8)(intptr_t)(ws+96);
	i8 v11622 = *(i8*)(intptr_t)v11621;
	i8 v11623 = (0U+v11622)+(i8)(+2);
	i2 v11624 = *(i2*)(intptr_t)v11623;
	i8 v11625 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11625 = v11624;

	i8 v11626 = (i8)(intptr_t)(ws+96);
	i8 v11627 = *(i8*)(intptr_t)v11626;
	i8 v11628 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11628 = v11627;

	i8 v11629 = (i8)(intptr_t)(ws+3400);
	i8 v11630 = *(i8*)(intptr_t)v11629;
	i8 v11631 = (0U+v11630)+(i8)(+8);
	i8 v11632 = *(i8*)(intptr_t)v11631;
	i8 v11633 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11633 = v11632;

	i8 v11634 = (i8)(intptr_t)(ws+3400);
	i8 v11635 = *(i8*)(intptr_t)v11634;
	*(i8*)(intptr_t)(ws+3712) = v11635;
	i8 v11636 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11636)();

	i8 v11637 = (i8)(intptr_t)(ws+48);
	i8 v11638 = *(i8*)(intptr_t)v11637;
	i8 v11639 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11639 = v11638;

	i8 v11640 = (i8)(intptr_t)(ws+3408);
	i8 v11641 = *(i8*)(intptr_t)v11640;
	i8 v11642 = (0U+v11641)+(i8)(+8);
	i8 v11643 = *(i8*)(intptr_t)v11642;
	i8 v11644 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11644 = v11643;

	i8 v11645 = (i8)(intptr_t)(ws+3408);
	i8 v11646 = *(i8*)(intptr_t)v11645;
	*(i8*)(intptr_t)(ws+3416) = v11646;
	i8 v11647 = (i8)(intptr_t)(f266_DestructSubroutineContents);

	((void(*)(void))(intptr_t)v11647)();

	i1 v11648 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11648;
	i8 v11649 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11649;
	i8 v11650 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11650)();

}
	void f207_EmitterEmitInputParameters(void);
	void f208_EmitterEmitOutputParameters(void);

// reduce_94 workspace at ws+3392 length ws+0
void f411_reduce_94(void) {

	i1 v11651 = (i1)+0;
	i8 v11652 = (i8)(intptr_t)(ws+1552);
	i8 v11653 = *(i8*)(intptr_t)v11652;
	i8 v11654 = (0U+v11653)+(i8)(+81);
	*(i1*)(intptr_t)v11654 = v11651;

	i8 v11655 = (i8)(intptr_t)(ws+1552);
	i8 v11656 = *(i8*)(intptr_t)v11655;
	*(i8*)(intptr_t)(ws+3416) = v11656;
	i8 v11657 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11657)();

	i8 v11658 = (i8)(intptr_t)(ws+1552);
	i8 v11659 = *(i8*)(intptr_t)v11658;
	*(i8*)(intptr_t)(ws+3416) = v11659;
	i8 v11660 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11660)();

}
	void f99_CountParameters(void);
	void f207_EmitterEmitInputParameters(void);
	void f208_EmitterEmitOutputParameters(void);
	void f305_yy_destructor(void);

// reduce_95 workspace at ws+3392 length ws+1
void f412_reduce_95(void) {

	i8 v11661 = (i8)(intptr_t)(ws+3312);
	i8 v11662 = *(i8*)(intptr_t)v11661;
	*(i8*)(intptr_t)(ws+3400) = v11662;
	i8 v11663 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11663)();

	i1 v11664 = *(i1*)(intptr_t)(ws+3408);
	i8 v11665 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11665 = v11664;

	i8 v11666 = (i8)(intptr_t)(ws+3392);
	i1 v11667 = *(i1*)(intptr_t)v11666;
	i8 v11668 = (i8)(intptr_t)(ws+1552);
	i8 v11669 = *(i8*)(intptr_t)v11668;
	i8 v11670 = (0U+v11669)+(i8)(+81);
	*(i1*)(intptr_t)v11670 = v11667;

	i8 v11671 = (i8)(intptr_t)(ws+1552);
	i8 v11672 = *(i8*)(intptr_t)v11671;
	*(i8*)(intptr_t)(ws+3416) = v11672;
	i8 v11673 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11673)();

	i8 v11674 = (i8)(intptr_t)(ws+1552);
	i8 v11675 = *(i8*)(intptr_t)v11674;
	*(i8*)(intptr_t)(ws+3416) = v11675;
	i8 v11676 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11676)();

	i1 v11677 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11677;
	i8 v11678 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11678;
	i8 v11679 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11679)();

}
	void f99_CountParameters(void);

// reduce_96 workspace at ws+3392 length ws+1
void f413_reduce_96(void) {

	i8 v11680 = (i8)(intptr_t)(ws+3312);
	i8 v11681 = *(i8*)(intptr_t)v11680;
	*(i8*)(intptr_t)(ws+3400) = v11681;
	i8 v11682 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11682)();

	i1 v11683 = *(i1*)(intptr_t)(ws+3408);
	i8 v11684 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11684 = v11683;

	i8 v11685 = (i8)(intptr_t)(ws+3392);
	i1 v11686 = *(i1*)(intptr_t)v11685;
	i8 v11687 = (i8)(intptr_t)(ws+1552);
	i8 v11688 = *(i8*)(intptr_t)v11687;
	i8 v11689 = (0U+v11688)+(i8)(+80);
	*(i1*)(intptr_t)v11689 = v11686;

}
	void f305_yy_destructor(void);

// reduce_97 workspace at ws+3392 length ws+0
void f414_reduce_97(void) {

	i8 v11690 = (i8)+0;
	i8 v11691 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11691 = v11690;

	i1 v11692 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11692;
	i8 v11693 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11693;
	i8 v11694 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11694)();

}
	void f305_yy_destructor(void);

// reduce_98 workspace at ws+3392 length ws+0
void f415_reduce_98(void) {

	i8 v11695 = (i8)(intptr_t)(ws+3320);
	i8 v11696 = *(i8*)(intptr_t)v11695;
	i8 v11697 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11697 = v11696;

	i1 v11698 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11698;
	i8 v11699 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11699;
	i8 v11700 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11700)();

}

// reduce_99 workspace at ws+3392 length ws+0
void f416_reduce_99(void) {

	i8 v11701 = (i8)(intptr_t)(ws+3312);
	i8 v11702 = *(i8*)(intptr_t)v11701;
	i8 v11703 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11703 = v11702;

}
	void f305_yy_destructor(void);

// reduce_100 workspace at ws+3392 length ws+0
void f417_reduce_100(void) {

	i8 v11704 = (i8)(intptr_t)(ws+3312);
	i8 v11705 = *(i8*)(intptr_t)v11704;
	i8 v11706 = (i8)(intptr_t)(ws+3328);
	i8 v11707 = *(i8*)(intptr_t)v11706;
	i8 v11708 = *(i8*)(intptr_t)v11707;
	i8 v11709 = (0U+v11708)+(i8)(+16);
	*(i8*)(intptr_t)v11709 = v11705;

	i8 v11710 = (i8)(intptr_t)(ws+3328);
	i8 v11711 = *(i8*)(intptr_t)v11710;
	i8 v11712 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11712 = v11711;

	i1 v11713 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11713;
	i8 v11714 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11714;
	i8 v11715 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11715)();

}
	void f222_AddSymbol(void);
	void f263_InitVariable(void);
	void f305_yy_destructor(void);

// reduce_101 workspace at ws+3392 length ws+8
void f418_reduce_101(void) {

	i8 v11716 = (i8)(intptr_t)(ws+1552);
	i8 v11717 = *(i8*)(intptr_t)v11716;
	i8 v11718 = (0U+v11717)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v11718;
	i8 v11719 = (i8)(intptr_t)(ws+3328);
	i8 v11720 = *(i8*)(intptr_t)v11719;
	*(i8*)(intptr_t)(ws+3504) = v11720;
	i8 v11721 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v11721)();

	i8 v11722 = *(i8*)(intptr_t)(ws+3512);
	i8 v11723 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11723 = v11722;

	i8 v11724 = (i8)(intptr_t)(ws+3392);
	i8 v11725 = *(i8*)(intptr_t)v11724;
	i8 v11726 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11726 = v11725;

	i8 v11727 = (i8)(intptr_t)(ws+1552);
	i8 v11728 = *(i8*)(intptr_t)v11727;
	*(i8*)(intptr_t)(ws+3496) = v11728;
	i8 v11729 = (i8)(intptr_t)(ws+3304);
	i8 v11730 = *(i8*)(intptr_t)v11729;
	*(i8*)(intptr_t)(ws+3504) = v11730;
	i8 v11731 = (i8)(intptr_t)(ws+3312);
	i8 v11732 = *(i8*)(intptr_t)v11731;
	*(i8*)(intptr_t)(ws+3512) = v11732;
	i8 v11733 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v11733)();

	i1 v11734 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11734;
	i8 v11735 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11735;
	i8 v11736 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11736)();

}
	void f242_ArchAlignUp(void);
const i1 c01_s0198[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x72,0x69,0x64,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_102 workspace at ws+3392 length ws+2
void f419_reduce_102(void) {

	i8 v11737 = (i8)(intptr_t)(ws+80);
	i8 v11738 = *(i8*)(intptr_t)v11737;
	i8 v11739 = (0U+v11738)+(i8)(+48);
	i2 v11740 = *(i2*)(intptr_t)v11739;
	*(i2*)(intptr_t)(ws+3568) = v11740;
	i8 v11741 = (i8)(intptr_t)(ws+80);
	i8 v11742 = *(i8*)(intptr_t)v11741;
	i8 v11743 = (0U+v11742)+(i8)(+53);
	i1 v11744 = *(i1*)(intptr_t)v11743;
	*(i1*)(intptr_t)(ws+3570) = v11744;
	i8 v11745 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v11745)();

	i2 v11746 = *(i2*)(intptr_t)(ws+3572);
	i8 v11747 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v11747 = v11746;

	i8 v11748 = (i8)(intptr_t)(ws+3392);
	i2 v11749 = *(i2*)(intptr_t)v11748;
	i8 v11750 = (i8)(intptr_t)(ws+80);
	i8 v11751 = *(i8*)(intptr_t)v11750;
	i8 v11752 = (0U+v11751)+(i8)(+50);
	*(i2*)(intptr_t)v11752 = v11749;

	i8 v11753 = (i8)(intptr_t)(ws+80);
	i8 v11754 = *(i8*)(intptr_t)v11753;
	i8 v11755 = (0U+v11754)+(i8)(+50);
	i2 v11756 = *(i2*)(intptr_t)v11755;
	i8 v11757 = (i8)(intptr_t)(ws+80);
	i8 v11758 = *(i8*)(intptr_t)v11757;
	i8 v11759 = (0U+v11758)+(i8)(+48);
	i2 v11760 = *(i2*)(intptr_t)v11759;
	if (v11756<v11760) goto c01_08ca; else goto c01_08cb;

c01_08ca:;

	i8 v11761 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+3696) = v11761;
	i8 v11762 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11762)();

c01_08cb:;

c01_08c7:;

	i1 v11763 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v11763;
	i8 v11764 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11764;
	i8 v11765 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11765)();

	i1 v11766 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v11766;
	i8 v11767 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11767;
	i8 v11768 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11768)();

	i1 v11769 = (i1)+20;
	*(i1*)(intptr_t)(ws+3504) = v11769;
	i8 v11770 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11770;
	i8 v11771 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11771)();

}
	void f298_SymbolRedeclarationError(void);
	void f67_AllocNewType(void);
	void f298_SymbolRedeclarationError(void);

// reduce_103 workspace at ws+3392 length ws+8
void f420_reduce_103(void) {

	i8 v11772 = (i8)(intptr_t)(ws+3312);
	i8 v11773 = *(i8*)(intptr_t)v11772;
	i8 v11774 = (0U+v11773)+(i8)(+32);
	i1 v11775 = *(i1*)(intptr_t)v11774;

	if (v11775 != (i1)(+30)) goto c01_08cd;

	i8 v11776 = (i8)(intptr_t)(ws+3312);
	i8 v11777 = *(i8*)(intptr_t)v11776;
	i8 v11778 = *(i8*)(intptr_t)v11777;
	i8 v11779 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11779 = v11778;

	i8 v11780 = (i8)(intptr_t)(ws+80);
	i8 v11781 = *(i8*)(intptr_t)v11780;
	i8 v11782 = (0U+v11781)+(i8)(+52);
	i1 v11783 = *(i1*)(intptr_t)v11782;
	i1 v11784 = (i1)+1;
	if (v11783==v11784) goto c01_08d2; else goto c01_08d1;

c01_08d1:;

	i8 v11785 = (i8)(intptr_t)(f298_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11785)();

c01_08d2:;

c01_08ce:;

	goto c01_08cc;

c01_08cd:;

	if (v11775 != (i1)(+0)) goto c01_08d3;

	i8 v11786 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11786)();

	i8 v11787 = *(i8*)(intptr_t)(ws+3536);
	i8 v11788 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11788 = v11787;

	i8 v11789 = (i8)(intptr_t)(ws+3392);
	i8 v11790 = *(i8*)(intptr_t)v11789;
	i8 v11791 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11791 = v11790;

	i1 v11792 = (i1)+30;
	i8 v11793 = (i8)(intptr_t)(ws+3312);
	i8 v11794 = *(i8*)(intptr_t)v11793;
	i8 v11795 = (0U+v11794)+(i8)(+32);
	*(i1*)(intptr_t)v11795 = v11792;

	i8 v11796 = (i8)(intptr_t)(ws+80);
	i8 v11797 = *(i8*)(intptr_t)v11796;
	i8 v11798 = (i8)(intptr_t)(ws+3312);
	i8 v11799 = *(i8*)(intptr_t)v11798;
	*(i8*)(intptr_t)v11799 = v11797;

	i8 v11800 = (i8)(intptr_t)(ws+3312);
	i8 v11801 = *(i8*)(intptr_t)v11800;
	i8 v11802 = (i8)(intptr_t)(ws+80);
	i8 v11803 = *(i8*)(intptr_t)v11802;
	i8 v11804 = (0U+v11803)+(i8)(+32);
	*(i8*)(intptr_t)v11804 = v11801;

	goto c01_08cc;

c01_08d3:;

	i8 v11805 = (i8)(intptr_t)(f298_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11805)();

c01_08cc:;


	i1 v11806 = (i1)+5;
	i8 v11807 = (i8)(intptr_t)(ws+80);
	i8 v11808 = *(i8*)(intptr_t)v11807;
	i8 v11809 = (0U+v11808)+(i8)(+52);
	*(i1*)(intptr_t)v11809 = v11806;

}
	void f225_CheckNotPartialType(void);
	void f234_IsRecord(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0199[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_104 workspace at ws+3392 length ws+1
void f421_reduce_104(void) {

	i8 v11810 = (i8)(intptr_t)(ws+3312);
	i8 v11811 = *(i8*)(intptr_t)v11810;
	*(i8*)(intptr_t)(ws+3544) = v11811;
	i8 v11812 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11812)();

	i8 v11813 = (i8)(intptr_t)(ws+3312);
	i8 v11814 = *(i8*)(intptr_t)v11813;
	*(i8*)(intptr_t)(ws+3496) = v11814;
	i8 v11815 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v11815)();

	i1 v11816 = *(i1*)(intptr_t)(ws+3504);
	i8 v11817 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11817 = v11816;

	i8 v11818 = (i8)(intptr_t)(ws+3392);
	i1 v11819 = *(i1*)(intptr_t)v11818;
	i1 v11820 = (i1)+0;
	if (v11819==v11820) goto c01_08d7; else goto c01_08d8;

c01_08d7:;

	i8 v11821 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11821)();

	i8 v11822 = (i8)(intptr_t)(ws+3312);
	i8 v11823 = *(i8*)(intptr_t)v11822;
	i8 v11824 = (0U+v11823)+(i8)(+32);
	i8 v11825 = *(i8*)(intptr_t)v11824;
	i8 v11826 = (0U+v11825)+(i8)(+8);
	i8 v11827 = *(i8*)(intptr_t)v11826;
	*(i8*)(intptr_t)(ws+3744) = v11827;
	i8 v11828 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11828)();

	i8 v11829 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+3744) = v11829;
	i8 v11830 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11830)();

	i8 v11831 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11831)();

c01_08d8:;

c01_08d4:;

	i8 v11832 = (i8)(intptr_t)(ws+3312);
	i8 v11833 = *(i8*)(intptr_t)v11832;
	i8 v11834 = (0U+v11833)+(i8)(+53);
	i1 v11835 = *(i1*)(intptr_t)v11834;
	i8 v11836 = (i8)(intptr_t)(ws+80);
	i8 v11837 = *(i8*)(intptr_t)v11836;
	i8 v11838 = (0U+v11837)+(i8)(+53);
	*(i1*)(intptr_t)v11838 = v11835;

	i8 v11839 = (i8)(intptr_t)(ws+3312);
	i8 v11840 = *(i8*)(intptr_t)v11839;
	i8 v11841 = (0U+v11840)+(i8)(+48);
	i2 v11842 = *(i2*)(intptr_t)v11841;
	i8 v11843 = (i8)(intptr_t)(ws+80);
	i8 v11844 = *(i8*)(intptr_t)v11843;
	i8 v11845 = (0U+v11844)+(i8)(+48);
	*(i2*)(intptr_t)v11845 = v11842;

	i8 v11846 = (i8)(intptr_t)(ws+3312);
	i8 v11847 = *(i8*)(intptr_t)v11846;
	i8 v11848 = (i8)(intptr_t)(ws+80);
	i8 v11849 = *(i8*)(intptr_t)v11848;
	i8 v11850 = (0U+v11849)+(i8)(+16);
	*(i8*)(intptr_t)v11850 = v11847;

}
	void f225_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f246_ArchInitMember(void);
const i1 c01_s019a[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_105 workspace at ws+3392 length ws+8
void f422_reduce_105(void) {

	i8 v11851 = (i8)(intptr_t)(ws+3320);
	i8 v11852 = *(i8*)(intptr_t)v11851;
	*(i8*)(intptr_t)(ws+3544) = v11852;
	i8 v11853 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11853)();

	i8 v11854 = (i8)(intptr_t)(ws+80);
	i8 v11855 = *(i8*)(intptr_t)v11854;
	i8 v11856 = (0U+v11855)+(i8)(+53);
	i1 v11857 = *(i1*)(intptr_t)v11856;
	i8 v11858 = (i8)(intptr_t)(ws+3320);
	i8 v11859 = *(i8*)(intptr_t)v11858;
	i8 v11860 = (0U+v11859)+(i8)(+53);
	i1 v11861 = *(i1*)(intptr_t)v11860;
	if (v11857<v11861) goto c01_08dc; else goto c01_08dd;

c01_08dc:;

	i8 v11862 = (i8)(intptr_t)(ws+3320);
	i8 v11863 = *(i8*)(intptr_t)v11862;
	i8 v11864 = (0U+v11863)+(i8)(+53);
	i1 v11865 = *(i1*)(intptr_t)v11864;
	i8 v11866 = (i8)(intptr_t)(ws+80);
	i8 v11867 = *(i8*)(intptr_t)v11866;
	i8 v11868 = (0U+v11867)+(i8)(+53);
	*(i1*)(intptr_t)v11868 = v11865;

c01_08dd:;

c01_08d9:;

	i1 v11869 = (i1)+28;
	i8 v11870 = (i8)(intptr_t)(ws+3344);
	i8 v11871 = *(i8*)(intptr_t)v11870;
	i8 v11872 = (0U+v11871)+(i8)(+32);
	*(i1*)(intptr_t)v11872 = v11869;

	i8 v11873 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v11873;
	i8 v11874 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11874)();

	i8 v11875 = *(i8*)(intptr_t)(ws+3680);
	i8 v11876 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11876 = v11875;

	i8 v11877 = (i8)(intptr_t)(ws+3392);
	i8 v11878 = *(i8*)(intptr_t)v11877;
	i8 v11879 = (i8)(intptr_t)(ws+3344);
	i8 v11880 = *(i8*)(intptr_t)v11879;
	*(i8*)(intptr_t)v11880 = v11878;

	i8 v11881 = (i8)(intptr_t)(ws+3320);
	i8 v11882 = *(i8*)(intptr_t)v11881;
	i8 v11883 = (i8)(intptr_t)(ws+3344);
	i8 v11884 = *(i8*)(intptr_t)v11883;
	i8 v11885 = *(i8*)(intptr_t)v11884;
	*(i8*)(intptr_t)v11885 = v11882;

	i8 v11886 = (i8)(intptr_t)(ws+80);
	i8 v11887 = *(i8*)(intptr_t)v11886;
	*(i8*)(intptr_t)(ws+3400) = v11887;
	i8 v11888 = (i8)(intptr_t)(ws+3344);
	i8 v11889 = *(i8*)(intptr_t)v11888;
	*(i8*)(intptr_t)(ws+3408) = v11889;
	i8 v11890 = (i8)(intptr_t)(ws+3336);
	i2 v11891 = *(i2*)(intptr_t)v11890;
	*(i2*)(intptr_t)(ws+3416) = v11891;
	i8 v11892 = (i8)(intptr_t)(f246_ArchInitMember);

	((void(*)(void))(intptr_t)v11892)();

	i8 v11893 = (i8)(intptr_t)(ws+3344);
	i8 v11894 = *(i8*)(intptr_t)v11893;
	i8 v11895 = *(i8*)(intptr_t)v11894;
	i8 v11896 = (0U+v11895)+(i8)(+24);
	i2 v11897 = *(i2*)(intptr_t)v11896;
	i8 v11898 = (i8)(intptr_t)(ws+3336);
	i2 v11899 = *(i2*)(intptr_t)v11898;
	if (v11897<v11899) goto c01_08e3; else goto c01_08e5;

c01_08e5:;

	i4 v11900 = (i4)+65535;
	i8 v11901 = (i8)(intptr_t)(ws+3344);
	i8 v11902 = *(i8*)(intptr_t)v11901;
	i8 v11903 = *(i8*)(intptr_t)v11902;
	i8 v11904 = (0U+v11903)+(i8)(+24);
	i2 v11905 = *(i2*)(intptr_t)v11904;
	i4 v11906 = v11905;
	i8 v11907 = (i8)(intptr_t)(ws+3320);
	i8 v11908 = *(i8*)(intptr_t)v11907;
	i8 v11909 = (0U+v11908)+(i8)(+48);
	i2 v11910 = *(i2*)(intptr_t)v11909;
	i4 v11911 = v11910;
	i4 v11912 = (0U+v11906)+v11911;
	if (v11900<v11912) goto c01_08e3; else goto c01_08e4;

c01_08e3:;

	i8 v11913 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+3696) = v11913;
	i8 v11914 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11914)();

c01_08e4:;

c01_08de:;

	i1 v11915 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11915;
	i8 v11916 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11916;
	i8 v11917 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11917)();

	i1 v11918 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11918;
	i8 v11919 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11919;
	i8 v11920 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11920)();

}

// reduce_106 workspace at ws+3392 length ws+0
void f423_reduce_106(void) {

	i8 v11921 = (i8)(intptr_t)(ws+80);
	i8 v11922 = *(i8*)(intptr_t)v11921;
	i8 v11923 = (0U+v11922)+(i8)(+48);
	i2 v11924 = *(i2*)(intptr_t)v11923;
	i8 v11925 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v11925 = v11924;

}
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_107 workspace at ws+3392 length ws+0
void f424_reduce_107(void) {

	i8 v11926 = (i8)(intptr_t)(ws+3320);
	i4 v11927 = *(i4*)(intptr_t)v11926;
	i2 v11928 = (s2)(s4)v11927;
	i8 v11929 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v11929 = v11928;

	i1 v11930 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v11930;
	i8 v11931 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11931;
	i8 v11932 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11932)();

	i1 v11933 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11933;
	i8 v11934 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11934;
	i8 v11935 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11935)();

}
	void f222_AddSymbol(void);

// reduce_108 workspace at ws+3392 length ws+8
void f425_reduce_108(void) {

	i8 v11936 = (i8)(intptr_t)(ws+80);
	i8 v11937 = *(i8*)(intptr_t)v11936;
	*(i8*)(intptr_t)(ws+3496) = v11937;
	i8 v11938 = (i8)(intptr_t)(ws+3312);
	i8 v11939 = *(i8*)(intptr_t)v11938;
	*(i8*)(intptr_t)(ws+3504) = v11939;
	i8 v11940 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v11940)();

	i8 v11941 = *(i8*)(intptr_t)(ws+3512);
	i8 v11942 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11942 = v11941;

	i8 v11943 = (i8)(intptr_t)(ws+3392);
	i8 v11944 = *(i8*)(intptr_t)v11943;
	i8 v11945 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11945 = v11944;

	i8 v11946 = (i8)(intptr_t)(ws+80);
	i8 v11947 = *(i8*)(intptr_t)v11946;
	i8 v11948 = (0U+v11947)+(i8)(+24);
	i1 v11949 = *(i1*)(intptr_t)v11948;
	i1 v11950 = (0U+v11949)+(i1)(+1);
	i8 v11951 = (i8)(intptr_t)(ws+80);
	i8 v11952 = *(i8*)(intptr_t)v11951;
	i8 v11953 = (0U+v11952)+(i8)(+24);
	*(i1*)(intptr_t)v11953 = v11950;

}
	void f300_CheckEndOfInitialiser(void);
	void f159_MidEndinit(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_109 workspace at ws+3392 length ws+8
void f426_reduce_109(void) {

	i8 v11954 = (i8)(intptr_t)(f300_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v11954)();

	i8 v11955 = (i8)(intptr_t)(f159_MidEndinit);

	((void(*)(void))(intptr_t)v11955)();

	i8 v11956 = *(i8*)(intptr_t)(ws+3400);
	i8 v11957 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11957 = v11956;

	i8 v11958 = (i8)(intptr_t)(ws+3392);
	i8 v11959 = *(i8*)(intptr_t)v11958;
	*(i8*)(intptr_t)(ws+3496) = v11959;
	i8 v11960 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11960)();

	i1 v11961 = (i1)+31;
	*(i1*)(intptr_t)(ws+3504) = v11961;
	i8 v11962 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11962;
	i8 v11963 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11963)();

	i1 v11964 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v11964;
	i8 v11965 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11965;
	i8 v11966 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11966)();

	i1 v11967 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11967;
	i8 v11968 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11968;
	i8 v11969 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11969)();

}
	void f225_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);
	void f229_IsArray(void);
	void f234_IsRecord(void);
const i1 c01_s019b[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x73,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);
	void f234_IsRecord(void);
const i1 c01_s019c[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x27,0x74,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x61,0x6c,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x6e,0x20,0x69,0x6e,0x68,0x65,0x72,0x69,0x74,0x65,0x64,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f77_SimpleError(void);
	void f234_IsRecord(void);
	void f127_MidStartinit(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_110 workspace at ws+3392 length ws+24
void f427_reduce_110(void) {

	i8 v11970 = (i8)(intptr_t)(ws+3320);
	i8 v11971 = *(i8*)(intptr_t)v11970;
	*(i8*)(intptr_t)(ws+3544) = v11971;
	i8 v11972 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11972)();

	i1 v11973 = (i1)+28;
	i8 v11974 = (i8)(intptr_t)(ws+3336);
	i8 v11975 = *(i8*)(intptr_t)v11974;
	i8 v11976 = (0U+v11975)+(i8)(+32);
	*(i1*)(intptr_t)v11976 = v11973;

	i8 v11977 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v11977;
	i8 v11978 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11978)();

	i8 v11979 = *(i8*)(intptr_t)(ws+3680);
	i8 v11980 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11980 = v11979;

	i8 v11981 = (i8)(intptr_t)(ws+3392);
	i8 v11982 = *(i8*)(intptr_t)v11981;
	i8 v11983 = (i8)(intptr_t)(ws+3336);
	i8 v11984 = *(i8*)(intptr_t)v11983;
	*(i8*)(intptr_t)v11984 = v11982;

	i8 v11985 = (i8)(intptr_t)(ws+3320);
	i8 v11986 = *(i8*)(intptr_t)v11985;
	i8 v11987 = (i8)(intptr_t)(ws+3336);
	i8 v11988 = *(i8*)(intptr_t)v11987;
	i8 v11989 = *(i8*)(intptr_t)v11988;
	*(i8*)(intptr_t)v11989 = v11986;

	i8 v11990 = (i8)(intptr_t)(ws+48);
	i8 v11991 = *(i8*)(intptr_t)v11990;
	i8 v11992 = (i8)(intptr_t)(ws+3336);
	i8 v11993 = *(i8*)(intptr_t)v11992;
	i8 v11994 = *(i8*)(intptr_t)v11993;
	i8 v11995 = (0U+v11994)+(i8)(+8);
	*(i8*)(intptr_t)v11995 = v11991;

	i1 v11996 = (i1)+255;
	i8 v11997 = (i8)(intptr_t)(ws+3336);
	i8 v11998 = *(i8*)(intptr_t)v11997;
	i8 v11999 = *(i8*)(intptr_t)v11998;
	i8 v12000 = (0U+v11999)+(i8)(+26);
	*(i1*)(intptr_t)v12000 = v11996;

	i8 v12001 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v12001)();

	i2 v12002 = *(i2*)(intptr_t)(ws+3480);
	i8 v12003 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v12003 = v12002;

	i8 v12004 = (i8)(intptr_t)(ws+3400);
	i2 v12005 = *(i2*)(intptr_t)v12004;
	i8 v12006 = (i8)(intptr_t)(ws+3336);
	i8 v12007 = *(i8*)(intptr_t)v12006;
	i8 v12008 = *(i8*)(intptr_t)v12007;
	i8 v12009 = (0U+v12008)+(i8)(+24);
	*(i2*)(intptr_t)v12009 = v12005;

	i8 v12010 = (i8)(intptr_t)(ws+3320);
	i8 v12011 = *(i8*)(intptr_t)v12010;
	*(i8*)(intptr_t)(ws+3504) = v12011;
	i8 v12012 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v12012)();

	i1 v12013 = *(i1*)(intptr_t)(ws+3512);
	i8 v12014 = (i8)(intptr_t)(ws+3402);
	*(i1*)(intptr_t)v12014 = v12013;

	i8 v12015 = (i8)(intptr_t)(ws+3320);
	i8 v12016 = *(i8*)(intptr_t)v12015;
	*(i8*)(intptr_t)(ws+3496) = v12016;
	i8 v12017 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12017)();

	i1 v12018 = *(i1*)(intptr_t)(ws+3504);
	i8 v12019 = (i8)(intptr_t)(ws+3403);
	*(i1*)(intptr_t)v12019 = v12018;

	i8 v12020 = (i8)(intptr_t)(ws+3402);
	i1 v12021 = *(i1*)(intptr_t)v12020;
	i1 v12022 = (i1)+0;
	if (v12021==v12022) goto c01_08ed; else goto c01_08ec;

c01_08ed:;

	i8 v12023 = (i8)(intptr_t)(ws+3403);
	i1 v12024 = *(i1*)(intptr_t)v12023;
	i1 v12025 = (i1)+0;
	if (v12024==v12025) goto c01_08eb; else goto c01_08ec;

c01_08eb:;

	i8 v12026 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+3696) = v12026;
	i8 v12027 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12027)();

c01_08ec:;

c01_08e6:;

	i8 v12028 = (i8)(intptr_t)(ws+3320);
	i8 v12029 = *(i8*)(intptr_t)v12028;
	*(i8*)(intptr_t)(ws+3496) = v12029;
	i8 v12030 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12030)();

	i1 v12031 = *(i1*)(intptr_t)(ws+3504);
	i8 v12032 = (i8)(intptr_t)(ws+3404);
	*(i1*)(intptr_t)v12032 = v12031;

	i8 v12033 = (i8)(intptr_t)(ws+3404);
	i1 v12034 = *(i1*)(intptr_t)v12033;
	i1 v12035 = (i1)+0;
	if (v12034==v12035) goto c01_08f4; else goto c01_08f5;

c01_08f5:;

	i8 v12036 = (i8)(intptr_t)(ws+3320);
	i8 v12037 = *(i8*)(intptr_t)v12036;
	i8 v12038 = (0U+v12037)+(i8)(+16);
	i8 v12039 = *(i8*)(intptr_t)v12038;
	i8 v12040 = (i8)+0;
	if (v12039==v12040) goto c01_08f4; else goto c01_08f3;

c01_08f3:;

	i8 v12041 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+3696) = v12041;
	i8 v12042 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12042)();

c01_08f4:;

c01_08ee:;

	i8 v12043 = (i8)(intptr_t)(ws+3320);
	i8 v12044 = *(i8*)(intptr_t)v12043;
	*(i8*)(intptr_t)(ws+3496) = v12044;
	i8 v12045 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12045)();

	i1 v12046 = *(i1*)(intptr_t)(ws+3504);
	i8 v12047 = (i8)(intptr_t)(ws+3405);
	*(i1*)(intptr_t)v12047 = v12046;

	i8 v12048 = (i8)(intptr_t)(ws+3405);
	i1 v12049 = *(i1*)(intptr_t)v12048;
	i1 v12050 = (i1)+0;
	if (v12049==v12050) goto c01_08fa; else goto c01_08f9;

c01_08f9:;

	i8 v12051 = (i8)(intptr_t)(ws+3320);
	i8 v12052 = *(i8*)(intptr_t)v12051;
	i8 v12053 = *(i8*)(intptr_t)v12052;
	i8 v12054 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12054 = v12053;

c01_08fa:;

c01_08f6:;

	i8 v12055 = (i8)(intptr_t)(ws+3320);
	i8 v12056 = *(i8*)(intptr_t)v12055;
	i8 v12057 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12057 = v12056;

	i2 v12058 = (i2)+0;
	i8 v12059 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12059 = v12058;

	i2 v12060 = (i2)+0;
	i8 v12061 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v12061 = v12060;

	i8 v12062 = (i8)(intptr_t)(ws+3336);
	i8 v12063 = *(i8*)(intptr_t)v12062;
	*(i8*)(intptr_t)(ws+3416) = v12063;
	i8 v12064 = (i8)(intptr_t)(f127_MidStartinit);

	((void(*)(void))(intptr_t)v12064)();

	i8 v12065 = *(i8*)(intptr_t)(ws+3424);
	i8 v12066 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12066 = v12065;

	i8 v12067 = (i8)(intptr_t)(ws+3408);
	i8 v12068 = *(i8*)(intptr_t)v12067;
	*(i8*)(intptr_t)(ws+3496) = v12068;
	i8 v12069 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12069)();

	i1 v12070 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12070;
	i8 v12071 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12071;
	i8 v12072 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12072)();

	i1 v12073 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v12073;
	i8 v12074 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12074;
	i8 v12075 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12075)();

}
	void f304_GetInitedMemberChecked(void);
	void f302_AlignTo(void);
	void f231_IsNum(void);
const i1 c01_s019d[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f133_MidInit(void);
	void f260_Generate(void);
	void f69_IsPtr(void);
const i1 c01_s019e[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x73,0x74,0x72,0x69,0x6e,0x67,0 };
	void f77_SimpleError(void);
	void f151_MidInitstring(void);
	void f260_Generate(void);
const i1 c01_s019f[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f163_MidInitaddress(void);
	void f260_Generate(void);
const i1 c01_s01a0[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f143_MidInitsubref(void);
	void f260_Generate(void);
	void f295_parser_i_constant_error(void);
	void f64_Discard(void);
const i1 c01_s01a1[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// reduce_111 workspace at ws+3392 length ws+64
void f428_reduce_111(void) {

	i8 v12076 = (i8)(intptr_t)(f304_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12076)();

	i8 v12077 = *(i8*)(intptr_t)(ws+3464);
	i8 v12078 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12078 = v12077;

	i8 v12079 = *(i8*)(intptr_t)(ws+3456);
	i8 v12080 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12080 = v12079;

	i8 v12081 = (i8)(intptr_t)(ws+3400);
	i8 v12082 = *(i8*)(intptr_t)v12081;
	i8 v12083 = (0U+v12082)+(i8)(+53);
	i1 v12084 = *(i1*)(intptr_t)v12083;
	*(i1*)(intptr_t)(ws+3472) = v12084;
	i8 v12085 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v12085)();

	i8 v12086 = (i8)(intptr_t)(ws+3400);
	i8 v12087 = *(i8*)(intptr_t)v12086;
	i8 v12088 = (0U+v12087)+(i8)(+48);
	i2 v12089 = *(i2*)(intptr_t)v12088;
	i8 v12090 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v12090 = v12089;

	i8 v12091 = (i8)(intptr_t)(ws+3312);
	i8 v12092 = *(i8*)(intptr_t)v12091;
	i8 v12093 = (0U+v12092)+(i8)(+48);
	i1 v12094 = *(i1*)(intptr_t)v12093;

	if (v12094 != (i1)(+40)) goto c01_08fc;

	i8 v12095 = (i8)(intptr_t)(ws+3400);
	i8 v12096 = *(i8*)(intptr_t)v12095;
	*(i8*)(intptr_t)(ws+3568) = v12096;
	i8 v12097 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v12097)();

	i1 v12098 = *(i1*)(intptr_t)(ws+3576);
	i8 v12099 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v12099 = v12098;

	i8 v12100 = (i8)(intptr_t)(ws+3410);
	i1 v12101 = *(i1*)(intptr_t)v12100;
	i1 v12102 = (i1)+0;
	if (v12101==v12102) goto c01_0900; else goto c01_0901;

c01_0900:;

	i8 v12103 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+3696) = v12103;
	i8 v12104 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12104)();

c01_0901:;

c01_08fd:;

	i8 v12105 = (i8)(intptr_t)(ws+3408);
	i2 v12106 = *(i2*)(intptr_t)v12105;
	i1 v12107 = v12106;
	*(i1*)(intptr_t)(ws+3488) = v12107;
	i8 v12108 = (i8)(intptr_t)(ws+3312);
	i8 v12109 = *(i8*)(intptr_t)v12108;
	i4 v12110 = *(i4*)(intptr_t)v12109;
	*(i4*)(intptr_t)(ws+3492) = v12110;
	i8 v12111 = (i8)(intptr_t)(f133_MidInit);

	((void(*)(void))(intptr_t)v12111)();

	i8 v12112 = *(i8*)(intptr_t)(ws+3496);
	i8 v12113 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12113 = v12112;

	i8 v12114 = (i8)(intptr_t)(ws+3416);
	i8 v12115 = *(i8*)(intptr_t)v12114;
	*(i8*)(intptr_t)(ws+3496) = v12115;
	i8 v12116 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12116)();

	goto c01_08fb;

c01_08fc:;

	if (v12094 != (i1)(+41)) goto c01_0902;

	i8 v12117 = (i8)(intptr_t)(ws+3400);
	i8 v12118 = *(i8*)(intptr_t)v12117;
	*(i8*)(intptr_t)(ws+3568) = v12118;
	i8 v12119 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v12119)();

	i1 v12120 = *(i1*)(intptr_t)(ws+3576);
	i8 v12121 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v12121 = v12120;

	i8 v12122 = (i8)(intptr_t)(ws+3424);
	i1 v12123 = *(i1*)(intptr_t)v12122;
	i1 v12124 = (i1)+0;
	if (v12123==v12124) goto c01_0908; else goto c01_090a;

c01_090a:;

	i8 v12125 = (i8)(intptr_t)(ws+3400);
	i8 v12126 = *(i8*)(intptr_t)v12125;
	i8 v12127 = *(i8*)(intptr_t)v12126;
	i8 v12128 = (i8)(intptr_t)(ws+1520);
	i8 v12129 = *(i8*)(intptr_t)v12128;
	if (v12127==v12129) goto c01_0909; else goto c01_0908;

c01_0908:;

	i8 v12130 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+3696) = v12130;
	i8 v12131 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12131)();

c01_0909:;

c01_0903:;

	i8 v12132 = (i8)(intptr_t)(ws+3312);
	i8 v12133 = *(i8*)(intptr_t)v12132;
	i8 v12134 = *(i8*)(intptr_t)v12133;
	*(i8*)(intptr_t)(ws+3456) = v12134;
	i8 v12135 = (i8)(intptr_t)(f151_MidInitstring);

	((void(*)(void))(intptr_t)v12135)();

	i8 v12136 = *(i8*)(intptr_t)(ws+3464);
	i8 v12137 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v12137 = v12136;

	i8 v12138 = (i8)(intptr_t)(ws+3432);
	i8 v12139 = *(i8*)(intptr_t)v12138;
	*(i8*)(intptr_t)(ws+3496) = v12139;
	i8 v12140 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12140)();

	goto c01_08fb;

c01_0902:;

	if (v12094 != (i1)(+42)) goto c01_090b;

	i8 v12141 = (i8)(intptr_t)(ws+3400);
	i8 v12142 = *(i8*)(intptr_t)v12141;
	i8 v12143 = (i8)(intptr_t)(ws+3312);
	i8 v12144 = *(i8*)(intptr_t)v12143;
	i8 v12145 = (0U+v12144)+(i8)(+24);
	i8 v12146 = *(i8*)(intptr_t)v12145;
	if (v12142==v12146) goto c01_0910; else goto c01_090f;

c01_090f:;

	i8 v12147 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+3696) = v12147;
	i8 v12148 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12148)();

c01_0910:;

c01_090c:;

	i8 v12149 = (i8)(intptr_t)(ws+3312);
	i8 v12150 = *(i8*)(intptr_t)v12149;
	i8 v12151 = *(i8*)(intptr_t)v12150;
	*(i8*)(intptr_t)(ws+3456) = v12151;
	i8 v12152 = (i8)(intptr_t)(ws+3312);
	i8 v12153 = *(i8*)(intptr_t)v12152;
	i8 v12154 = (0U+v12153)+(i8)(+8);
	i2 v12155 = *(i2*)(intptr_t)v12154;
	*(i2*)(intptr_t)(ws+3464) = v12155;
	i8 v12156 = (i8)(intptr_t)(f163_MidInitaddress);

	((void(*)(void))(intptr_t)v12156)();

	i8 v12157 = *(i8*)(intptr_t)(ws+3472);
	i8 v12158 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v12158 = v12157;

	i8 v12159 = (i8)(intptr_t)(ws+3440);
	i8 v12160 = *(i8*)(intptr_t)v12159;
	*(i8*)(intptr_t)(ws+3496) = v12160;
	i8 v12161 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12161)();

	goto c01_08fb;

c01_090b:;

	if (v12094 != (i1)(+43)) goto c01_0911;

	i8 v12162 = (i8)(intptr_t)(ws+3400);
	i8 v12163 = *(i8*)(intptr_t)v12162;
	i8 v12164 = (i8)(intptr_t)(ws+3312);
	i8 v12165 = *(i8*)(intptr_t)v12164;
	i8 v12166 = (0U+v12165)+(i8)(+24);
	i8 v12167 = *(i8*)(intptr_t)v12166;
	if (v12163==v12167) goto c01_0916; else goto c01_0915;

c01_0915:;

	i8 v12168 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+3696) = v12168;
	i8 v12169 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12169)();

c01_0916:;

c01_0912:;

	i8 v12170 = (i8)(intptr_t)(ws+3312);
	i8 v12171 = *(i8*)(intptr_t)v12170;
	i8 v12172 = *(i8*)(intptr_t)v12171;
	*(i8*)(intptr_t)(ws+3456) = v12172;
	i8 v12173 = (i8)(intptr_t)(f143_MidInitsubref);

	((void(*)(void))(intptr_t)v12173)();

	i8 v12174 = *(i8*)(intptr_t)(ws+3464);
	i8 v12175 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v12175 = v12174;

	i8 v12176 = (i8)(intptr_t)(ws+3448);
	i8 v12177 = *(i8*)(intptr_t)v12176;
	*(i8*)(intptr_t)(ws+3496) = v12177;
	i8 v12178 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12178)();

	goto c01_08fb;

c01_0911:;

	i8 v12179 = (i8)(intptr_t)(f295_parser_i_constant_error);

	((void(*)(void))(intptr_t)v12179)();

c01_08fb:;


	i8 v12180 = (i8)(intptr_t)(ws+3312);
	i8 v12181 = *(i8*)(intptr_t)v12180;
	*(i8*)(intptr_t)(ws+3624) = v12181;
	i8 v12182 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v12182)();

	i4 v12183 = (i4)+65535;
	i8 v12184 = (i8)(intptr_t)(ws+1568);
	i2 v12185 = *(i2*)(intptr_t)v12184;
	i4 v12186 = v12185;
	i8 v12187 = (i8)(intptr_t)(ws+3408);
	i2 v12188 = *(i2*)(intptr_t)v12187;
	i4 v12189 = v12188;
	i4 v12190 = (0U+v12186)+v12189;
	if (v12183<v12190) goto c01_091c; else goto c01_091e;

c01_091e:;

	i4 v12191 = (i4)+65535;
	i8 v12192 = (i8)(intptr_t)(ws+1570);
	i2 v12193 = *(i2*)(intptr_t)v12192;
	i4 v12194 = v12193;
	i8 v12195 = (i8)(intptr_t)(ws+3408);
	i2 v12196 = *(i2*)(intptr_t)v12195;
	i4 v12197 = v12196;
	i4 v12198 = (0U+v12194)+v12197;
	if (v12191<v12198) goto c01_091c; else goto c01_091d;

c01_091c:;

	i8 v12199 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+3696) = v12199;
	i8 v12200 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12200)();

c01_091d:;

c01_0917:;

	i8 v12201 = (i8)(intptr_t)(ws+1568);
	i2 v12202 = *(i2*)(intptr_t)v12201;
	i8 v12203 = (i8)(intptr_t)(ws+3408);
	i2 v12204 = *(i2*)(intptr_t)v12203;
	i2 v12205 = (0U+v12202)+v12204;
	i8 v12206 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12206 = v12205;

	i8 v12207 = (i8)(intptr_t)(ws+1570);
	i2 v12208 = *(i2*)(intptr_t)v12207;
	i8 v12209 = (i8)(intptr_t)(ws+3408);
	i2 v12210 = *(i2*)(intptr_t)v12209;
	i2 v12211 = (0U+v12208)+v12210;
	i8 v12212 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v12212 = v12211;

}
	void f300_CheckEndOfInitialiser(void);
const i1 c01_s01a2[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f37_Free(void);
	void f305_yy_destructor(void);

// reduce_112 workspace at ws+3392 length ws+0
void f429_reduce_112(void) {

	i8 v12213 = (i8)(intptr_t)(f300_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12213)();

	i4 v12214 = (i4)+65535;
	i8 v12215 = (i8)(intptr_t)(ws+1568);
	i2 v12216 = *(i2*)(intptr_t)v12215;
	i4 v12217 = v12216;
	i8 v12218 = (i8)(intptr_t)(ws+3328);
	i8 v12219 = *(i8*)(intptr_t)v12218;
	i8 v12220 = (0U+v12219)+(i8)(+16);
	i2 v12221 = *(i2*)(intptr_t)v12220;
	i4 v12222 = v12221;
	i4 v12223 = (0U+v12217)+v12222;
	if (v12214<v12223) goto c01_0922; else goto c01_0923;

c01_0922:;

	i8 v12224 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+3696) = v12224;
	i8 v12225 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12225)();

c01_0923:;

c01_091f:;

	i8 v12226 = (i8)(intptr_t)(ws+1568);
	i2 v12227 = *(i2*)(intptr_t)v12226;
	i8 v12228 = (i8)(intptr_t)(ws+3328);
	i8 v12229 = *(i8*)(intptr_t)v12228;
	i8 v12230 = (0U+v12229)+(i8)(+16);
	i2 v12231 = *(i2*)(intptr_t)v12230;
	i2 v12232 = (0U+v12227)+v12231;
	i8 v12233 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12233 = v12232;

	i8 v12234 = (i8)(intptr_t)(ws+3328);
	i8 v12235 = *(i8*)(intptr_t)v12234;
	i8 v12236 = *(i8*)(intptr_t)v12235;
	i8 v12237 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12237 = v12236;

	i8 v12238 = (i8)(intptr_t)(ws+3328);
	i8 v12239 = *(i8*)(intptr_t)v12238;
	i8 v12240 = (0U+v12239)+(i8)(+8);
	i8 v12241 = *(i8*)(intptr_t)v12240;
	i8 v12242 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12242 = v12241;

	i8 v12243 = (i8)(intptr_t)(ws+3328);
	i8 v12244 = *(i8*)(intptr_t)v12243;
	*(i8*)(intptr_t)(ws+3712) = v12244;
	i8 v12245 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12245)();

	i1 v12246 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v12246;
	i8 v12247 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12247;
	i8 v12248 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12248)();

}
	void f304_GetInitedMemberChecked(void);
	void f302_AlignTo(void);
	void f70_InternalAlloc(void);
	void f234_IsRecord(void);
	void f229_IsArray(void);
const i1 c01_s01a3[] = { 0x62,0x72,0x61,0x63,0x65,0x64,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x64,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);

// reduce_113 workspace at ws+3392 length ws+26
void f430_reduce_113(void) {

	i8 v12249 = (i8)(intptr_t)(f304_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12249)();

	i8 v12250 = *(i8*)(intptr_t)(ws+3464);
	i8 v12251 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12251 = v12250;

	i8 v12252 = *(i8*)(intptr_t)(ws+3456);
	i8 v12253 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12253 = v12252;

	i8 v12254 = (i8)(intptr_t)(ws+3400);
	i8 v12255 = *(i8*)(intptr_t)v12254;
	i8 v12256 = (0U+v12255)+(i8)(+53);
	i1 v12257 = *(i1*)(intptr_t)v12256;
	*(i1*)(intptr_t)(ws+3472) = v12257;
	i8 v12258 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v12258)();

	i8 v12259 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v12259;
	i8 v12260 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12260)();

	i8 v12261 = *(i8*)(intptr_t)(ws+3680);
	i8 v12262 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12262 = v12261;

	i8 v12263 = (i8)(intptr_t)(ws+3408);
	i8 v12264 = *(i8*)(intptr_t)v12263;
	i8 v12265 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12265 = v12264;

	i8 v12266 = (i8)(intptr_t)(ws+80);
	i8 v12267 = *(i8*)(intptr_t)v12266;
	i8 v12268 = (i8)(intptr_t)(ws+3304);
	i8 v12269 = *(i8*)(intptr_t)v12268;
	*(i8*)(intptr_t)v12269 = v12267;

	i8 v12270 = (i8)(intptr_t)(ws+1560);
	i8 v12271 = *(i8*)(intptr_t)v12270;
	i8 v12272 = (i8)(intptr_t)(ws+3304);
	i8 v12273 = *(i8*)(intptr_t)v12272;
	i8 v12274 = (0U+v12273)+(i8)(+8);
	*(i8*)(intptr_t)v12274 = v12271;

	i8 v12275 = (i8)(intptr_t)(ws+1568);
	i2 v12276 = *(i2*)(intptr_t)v12275;
	i8 v12277 = (i8)(intptr_t)(ws+3304);
	i8 v12278 = *(i8*)(intptr_t)v12277;
	i8 v12279 = (0U+v12278)+(i8)(+16);
	*(i2*)(intptr_t)v12279 = v12276;

	i8 v12280 = (i8)(intptr_t)(ws+3400);
	i8 v12281 = *(i8*)(intptr_t)v12280;
	i8 v12282 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12282 = v12281;

	i2 v12283 = (i2)+0;
	i8 v12284 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12284 = v12283;

	i8 v12285 = (i8)(intptr_t)(ws+3400);
	i8 v12286 = *(i8*)(intptr_t)v12285;
	*(i8*)(intptr_t)(ws+3496) = v12286;
	i8 v12287 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12287)();

	i1 v12288 = *(i1*)(intptr_t)(ws+3504);
	i8 v12289 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v12289 = v12288;

	i8 v12290 = (i8)(intptr_t)(ws+3416);
	i1 v12291 = *(i1*)(intptr_t)v12290;
	i1 v12292 = (i1)+0;
	if (v12291==v12292) goto c01_0928; else goto c01_0927;

c01_0927:;

	i8 v12293 = (i8)(intptr_t)(ws+3400);
	i8 v12294 = *(i8*)(intptr_t)v12293;
	i8 v12295 = *(i8*)(intptr_t)v12294;
	i8 v12296 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12296 = v12295;

	goto c01_0924;

c01_0928:;

	i8 v12297 = (i8)(intptr_t)(ws+3400);
	i8 v12298 = *(i8*)(intptr_t)v12297;
	*(i8*)(intptr_t)(ws+3504) = v12298;
	i8 v12299 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v12299)();

	i1 v12300 = *(i1*)(intptr_t)(ws+3512);
	i8 v12301 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v12301 = v12300;

	i8 v12302 = (i8)(intptr_t)(ws+3417);
	i1 v12303 = *(i1*)(intptr_t)v12302;
	i1 v12304 = (i1)+0;
	if (v12303==v12304) goto c01_092c; else goto c01_092b;

c01_092b:;

	i8 v12305 = (i8)+0;
	i8 v12306 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12306 = v12305;

	goto c01_0924;

c01_092c:;

	i8 v12307 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+3696) = v12307;
	i8 v12308 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12308)();

c01_0924:;

}
	void f136_MidAsmend(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_114 workspace at ws+3392 length ws+8
void f431_reduce_114(void) {

	i8 v12309 = (i8)(intptr_t)(f136_MidAsmend);

	((void(*)(void))(intptr_t)v12309)();

	i8 v12310 = *(i8*)(intptr_t)(ws+3400);
	i8 v12311 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12311 = v12310;

	i8 v12312 = (i8)(intptr_t)(ws+3392);
	i8 v12313 = *(i8*)(intptr_t)v12312;
	*(i8*)(intptr_t)(ws+3496) = v12313;
	i8 v12314 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12314)();

	i1 v12315 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12315;
	i8 v12316 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12316;
	i8 v12317 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12317)();

}
	void f126_MidAsmstart(void);
	void f260_Generate(void);

// reduce_115 workspace at ws+3392 length ws+8
void f432_reduce_115(void) {

	i8 v12318 = (i8)(intptr_t)(f126_MidAsmstart);

	((void(*)(void))(intptr_t)v12318)();

	i8 v12319 = *(i8*)(intptr_t)(ws+3400);
	i8 v12320 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12320 = v12319;

	i8 v12321 = (i8)(intptr_t)(ws+3392);
	i8 v12322 = *(i8*)(intptr_t)v12321;
	*(i8*)(intptr_t)(ws+3496) = v12322;
	i8 v12323 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12323)();

}
	void f155_MidAsmtext(void);
	void f260_Generate(void);
	void f37_Free(void);

// reduce_116 workspace at ws+3392 length ws+8
void f433_reduce_116(void) {

	i8 v12324 = (i8)(intptr_t)(ws+3312);
	i8 v12325 = *(i8*)(intptr_t)v12324;
	*(i8*)(intptr_t)(ws+3400) = v12325;
	i8 v12326 = (i8)(intptr_t)(f155_MidAsmtext);

	((void(*)(void))(intptr_t)v12326)();

	i8 v12327 = *(i8*)(intptr_t)(ws+3408);
	i8 v12328 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12328 = v12327;

	i8 v12329 = (i8)(intptr_t)(ws+3392);
	i8 v12330 = *(i8*)(intptr_t)v12329;
	*(i8*)(intptr_t)(ws+3496) = v12330;
	i8 v12331 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12331)();

	i8 v12332 = (i8)(intptr_t)(ws+3312);
	i8 v12333 = *(i8*)(intptr_t)v12332;
	*(i8*)(intptr_t)(ws+3712) = v12333;
	i8 v12334 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12334)();

}
	void f110_MidAsmvalue(void);
	void f260_Generate(void);

// reduce_117 workspace at ws+3392 length ws+8
void f434_reduce_117(void) {

	i8 v12335 = (i8)(intptr_t)(ws+3312);
	i4 v12336 = *(i4*)(intptr_t)v12335;
	*(i4*)(intptr_t)(ws+3424) = v12336;
	i8 v12337 = (i8)(intptr_t)(f110_MidAsmvalue);

	((void(*)(void))(intptr_t)v12337)();

	i8 v12338 = *(i8*)(intptr_t)(ws+3432);
	i8 v12339 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12339 = v12338;

	i8 v12340 = (i8)(intptr_t)(ws+3392);
	i8 v12341 = *(i8*)(intptr_t)v12340;
	*(i8*)(intptr_t)(ws+3496) = v12341;
	i8 v12342 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12342)();

}
const i1 c01_s01a4[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x65,0x6d,0x69,0x74,0x20,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x73,0x20,0x74,0x6f,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0x2c,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x2c,0x20,0x6f,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);

// bad_reference workspace at ws+3424 length ws+0
void f436_bad_reference(void) {

	i8 v12343 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+3696) = v12343;
	i8 v12344 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12344)();

}
	void f230_IsSubroutine(void);
	void f204_EmitterReferenceSubroutine(void);
	void f116_MidAsmsubref(void);
	void f260_Generate(void);
	void f436_bad_reference(void);
	void f114_MidAsmsymbol(void);
	void f260_Generate(void);
	void f110_MidAsmvalue(void);
	void f260_Generate(void);
	void f436_bad_reference(void);

// reduce_118 workspace at ws+3392 length ws+32
void f435_reduce_118(void) {


	i8 v12345 = (i8)(intptr_t)(ws+3312);
	i8 v12346 = *(i8*)(intptr_t)v12345;
	i8 v12347 = (0U+v12346)+(i8)(+32);
	i1 v12348 = *(i1*)(intptr_t)v12347;

	if (v12348 != (i1)(+30)) goto c01_092e;

	i8 v12349 = (i8)(intptr_t)(ws+3312);
	i8 v12350 = *(i8*)(intptr_t)v12349;
	i8 v12351 = *(i8*)(intptr_t)v12350;
	*(i8*)(intptr_t)(ws+3568) = v12351;
	i8 v12352 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v12352)();

	i1 v12353 = *(i1*)(intptr_t)(ws+3576);
	i8 v12354 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v12354 = v12353;

	i8 v12355 = (i8)(intptr_t)(ws+3392);
	i1 v12356 = *(i1*)(intptr_t)v12355;
	i1 v12357 = (i1)+0;
	if (v12356==v12357) goto c01_0933; else goto c01_0932;

c01_0932:;

	i8 v12358 = (i8)(intptr_t)(ws+48);
	i8 v12359 = *(i8*)(intptr_t)v12358;
	*(i8*)(intptr_t)(ws+3504) = v12359;
	i8 v12360 = (i8)(intptr_t)(ws+3312);
	i8 v12361 = *(i8*)(intptr_t)v12360;
	i8 v12362 = *(i8*)(intptr_t)v12361;
	i8 v12363 = *(i8*)(intptr_t)v12362;
	*(i8*)(intptr_t)(ws+3512) = v12363;
	i8 v12364 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v12364)();

	i8 v12365 = (i8)(intptr_t)(ws+3312);
	i8 v12366 = *(i8*)(intptr_t)v12365;
	i8 v12367 = *(i8*)(intptr_t)v12366;
	i8 v12368 = *(i8*)(intptr_t)v12367;
	*(i8*)(intptr_t)(ws+3424) = v12368;
	i8 v12369 = (i8)(intptr_t)(f116_MidAsmsubref);

	((void(*)(void))(intptr_t)v12369)();

	i8 v12370 = *(i8*)(intptr_t)(ws+3432);
	i8 v12371 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12371 = v12370;

	i8 v12372 = (i8)(intptr_t)(ws+3400);
	i8 v12373 = *(i8*)(intptr_t)v12372;
	*(i8*)(intptr_t)(ws+3496) = v12373;
	i8 v12374 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12374)();

	goto c01_092f;

c01_0933:;

	i8 v12375 = (i8)(intptr_t)(f436_bad_reference);

	((void(*)(void))(intptr_t)v12375)();

c01_092f:;

	goto c01_092d;

c01_092e:;

	if (v12348 != (i1)(+28)) goto c01_0934;

	i8 v12376 = (i8)(intptr_t)(ws+3312);
	i8 v12377 = *(i8*)(intptr_t)v12376;
	*(i8*)(intptr_t)(ws+3424) = v12377;
	i8 v12378 = (i8)(intptr_t)(f114_MidAsmsymbol);

	((void(*)(void))(intptr_t)v12378)();

	i8 v12379 = *(i8*)(intptr_t)(ws+3432);
	i8 v12380 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12380 = v12379;

	i8 v12381 = (i8)(intptr_t)(ws+3408);
	i8 v12382 = *(i8*)(intptr_t)v12381;
	*(i8*)(intptr_t)(ws+3496) = v12382;
	i8 v12383 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12383)();

	goto c01_092d;

c01_0934:;

	if (v12348 != (i1)(+7)) goto c01_0935;

	i8 v12384 = (i8)(intptr_t)(ws+3312);
	i8 v12385 = *(i8*)(intptr_t)v12384;
	i4 v12386 = *(i4*)(intptr_t)v12385;
	*(i4*)(intptr_t)(ws+3424) = v12386;
	i8 v12387 = (i8)(intptr_t)(f110_MidAsmvalue);

	((void(*)(void))(intptr_t)v12387)();

	i8 v12388 = *(i8*)(intptr_t)(ws+3432);
	i8 v12389 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12389 = v12388;

	i8 v12390 = (i8)(intptr_t)(ws+3416);
	i8 v12391 = *(i8*)(intptr_t)v12390;
	*(i8*)(intptr_t)(ws+3496) = v12391;
	i8 v12392 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12392)();

	goto c01_092d;

c01_0935:;

	i8 v12393 = (i8)(intptr_t)(f436_bad_reference);

	((void(*)(void))(intptr_t)v12393)();

c01_092d:;


}
	void f305_yy_destructor(void);

// reduce_124 workspace at ws+3392 length ws+0
void f437_reduce_124(void) {

	i1 v12394 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v12394;
	i8 v12395 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12395;
	i8 v12396 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12396)();

}
	void f305_yy_destructor(void);

// reduce_128 workspace at ws+3392 length ws+0
void f438_reduce_128(void) {

	i1 v12397 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12397;
	i8 v12398 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12398;
	i8 v12399 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12399)();

}
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_129 workspace at ws+3392 length ws+0
void f439_reduce_129(void) {

	i1 v12400 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v12400;
	i8 v12401 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v12401;
	i8 v12402 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12402)();

	i1 v12403 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12403;
	i8 v12404 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12404;
	i8 v12405 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12405)();

}
	void f305_yy_destructor(void);

// reduce_130 workspace at ws+3392 length ws+0
void f440_reduce_130(void) {

	i1 v12406 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12406;
	i8 v12407 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12407;
	i8 v12408 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12408)();

}
	void f305_yy_destructor(void);

// reduce_131 workspace at ws+3392 length ws+0
void f441_reduce_131(void) {

	i1 v12409 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12409;
	i8 v12410 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12410;
	i8 v12411 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12411)();

}
	void f305_yy_destructor(void);

// reduce_137 workspace at ws+3392 length ws+0
void f442_reduce_137(void) {

	i1 v12412 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v12412;
	i8 v12413 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12413;
	i8 v12414 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12414)();

}
	void f305_yy_destructor(void);

// reduce_140 workspace at ws+3392 length ws+0
void f443_reduce_140(void) {

	i1 v12415 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v12415;
	i8 v12416 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12416;
	i8 v12417 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12417)();

}

// reduce_default workspace at ws+3392 length ws+0
void f444_reduce_default(void) {

}
	void f314_reduce_0(void);
	void f315_reduce_1(void);
	void f316_reduce_2(void);
	void f317_reduce_3(void);
	void f318_reduce_4(void);
	void f319_reduce_5(void);
	void f320_reduce_6(void);
	void f321_reduce_7(void);
	void f322_reduce_8(void);
	void f323_reduce_9(void);
	void f324_reduce_10(void);
	void f325_reduce_11(void);
	void f326_reduce_12(void);
	void f327_reduce_13(void);
	void f328_reduce_14(void);
	void f329_reduce_15(void);
	void f330_reduce_16(void);
	void f331_reduce_17(void);
	void f332_reduce_18(void);
	void f333_reduce_19(void);
	void f334_reduce_20(void);
	void f335_reduce_21(void);
	void f336_reduce_22(void);
	void f337_reduce_23(void);
	void f338_reduce_24(void);
	void f339_reduce_25(void);
	void f340_reduce_26(void);
	void f341_reduce_27(void);
	void f342_reduce_28(void);
	void f343_reduce_29(void);
	void f344_reduce_30(void);
	void f345_reduce_31(void);
	void f346_reduce_32(void);
	void f347_reduce_33(void);
	void f348_reduce_34(void);
	void f349_reduce_35(void);
	void f350_reduce_36(void);
	void f351_reduce_37(void);
	void f352_reduce_38(void);
	void f353_reduce_39(void);
	void f354_reduce_40(void);
	void f355_reduce_41(void);
	void f356_reduce_42(void);
	void f357_reduce_43(void);
	void f358_reduce_44(void);
	void f359_reduce_45(void);
	void f360_reduce_46(void);
	void f361_reduce_47(void);
	void f362_reduce_48(void);
	void f363_reduce_49(void);
	void f364_reduce_50(void);
	void f365_reduce_51(void);
	void f366_reduce_52(void);
	void f367_reduce_53(void);
	void f368_reduce_54(void);
	void f369_reduce_55(void);
	void f371_reduce_56(void);
	void f372_reduce_57(void);
	void f373_reduce_58(void);
	void f375_reduce_59(void);
	void f376_reduce_60(void);
	void f377_reduce_61(void);
	void f378_reduce_62(void);
	void f379_reduce_63(void);
	void f380_reduce_64(void);
	void f381_reduce_65(void);
	void f382_reduce_66(void);
	void f383_reduce_67(void);
	void f384_reduce_68(void);
	void f385_reduce_69(void);
	void f386_reduce_70(void);
	void f387_reduce_71(void);
	void f388_reduce_72(void);
	void f389_reduce_73(void);
	void f390_reduce_74(void);
	void f391_reduce_75(void);
	void f392_reduce_76(void);
	void f393_reduce_77(void);
	void f394_reduce_78(void);
	void f395_reduce_79(void);
	void f396_reduce_80(void);
	void f397_reduce_81(void);
	void f398_reduce_82(void);
	void f399_reduce_83(void);
	void f400_reduce_84(void);
	void f401_reduce_85(void);
	void f402_reduce_86(void);
	void f403_reduce_87(void);
	void f404_reduce_88(void);
	void f406_reduce_89(void);
	void f407_reduce_90(void);
	void f408_reduce_91(void);
	void f409_reduce_92(void);
	void f410_reduce_93(void);
	void f411_reduce_94(void);
	void f412_reduce_95(void);
	void f413_reduce_96(void);
	void f414_reduce_97(void);
	void f415_reduce_98(void);
	void f416_reduce_99(void);
	void f417_reduce_100(void);
	void f418_reduce_101(void);
	void f419_reduce_102(void);
	void f420_reduce_103(void);
	void f421_reduce_104(void);
	void f422_reduce_105(void);
	void f423_reduce_106(void);
	void f424_reduce_107(void);
	void f425_reduce_108(void);
	void f426_reduce_109(void);
	void f427_reduce_110(void);
	void f428_reduce_111(void);
	void f429_reduce_112(void);
	void f430_reduce_113(void);
	void f431_reduce_114(void);
	void f432_reduce_115(void);
	void f433_reduce_116(void);
	void f434_reduce_117(void);
	void f435_reduce_118(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f437_reduce_124(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f438_reduce_128(void);
	void f439_reduce_129(void);
	void f440_reduce_130(void);
	void f441_reduce_131(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f442_reduce_137(void);
	void f444_reduce_default(void);
	void f444_reduce_default(void);
	void f443_reduce_140(void);
static data f312_yy_reduce_s0936[] = {

	{ .ptr = (void*)f314_reduce_0 },

	{ .ptr = (void*)f315_reduce_1 },

	{ .ptr = (void*)f316_reduce_2 },

	{ .ptr = (void*)f317_reduce_3 },

	{ .ptr = (void*)f318_reduce_4 },

	{ .ptr = (void*)f319_reduce_5 },

	{ .ptr = (void*)f320_reduce_6 },

	{ .ptr = (void*)f321_reduce_7 },

	{ .ptr = (void*)f322_reduce_8 },

	{ .ptr = (void*)f323_reduce_9 },

	{ .ptr = (void*)f324_reduce_10 },

	{ .ptr = (void*)f325_reduce_11 },

	{ .ptr = (void*)f326_reduce_12 },

	{ .ptr = (void*)f327_reduce_13 },

	{ .ptr = (void*)f328_reduce_14 },

	{ .ptr = (void*)f329_reduce_15 },

	{ .ptr = (void*)f330_reduce_16 },

	{ .ptr = (void*)f331_reduce_17 },

	{ .ptr = (void*)f332_reduce_18 },

	{ .ptr = (void*)f333_reduce_19 },

	{ .ptr = (void*)f334_reduce_20 },

	{ .ptr = (void*)f335_reduce_21 },

	{ .ptr = (void*)f336_reduce_22 },

	{ .ptr = (void*)f337_reduce_23 },

	{ .ptr = (void*)f338_reduce_24 },

	{ .ptr = (void*)f339_reduce_25 },

	{ .ptr = (void*)f340_reduce_26 },

	{ .ptr = (void*)f341_reduce_27 },

	{ .ptr = (void*)f342_reduce_28 },

	{ .ptr = (void*)f343_reduce_29 },

	{ .ptr = (void*)f344_reduce_30 },

	{ .ptr = (void*)f345_reduce_31 },

	{ .ptr = (void*)f346_reduce_32 },

	{ .ptr = (void*)f347_reduce_33 },

	{ .ptr = (void*)f348_reduce_34 },

	{ .ptr = (void*)f349_reduce_35 },

	{ .ptr = (void*)f350_reduce_36 },

	{ .ptr = (void*)f351_reduce_37 },

	{ .ptr = (void*)f352_reduce_38 },

	{ .ptr = (void*)f353_reduce_39 },

	{ .ptr = (void*)f354_reduce_40 },

	{ .ptr = (void*)f355_reduce_41 },

	{ .ptr = (void*)f356_reduce_42 },

	{ .ptr = (void*)f357_reduce_43 },

	{ .ptr = (void*)f358_reduce_44 },

	{ .ptr = (void*)f359_reduce_45 },

	{ .ptr = (void*)f360_reduce_46 },

	{ .ptr = (void*)f361_reduce_47 },

	{ .ptr = (void*)f362_reduce_48 },

	{ .ptr = (void*)f363_reduce_49 },

	{ .ptr = (void*)f364_reduce_50 },

	{ .ptr = (void*)f365_reduce_51 },

	{ .ptr = (void*)f366_reduce_52 },

	{ .ptr = (void*)f367_reduce_53 },

	{ .ptr = (void*)f368_reduce_54 },

	{ .ptr = (void*)f369_reduce_55 },

	{ .ptr = (void*)f371_reduce_56 },

	{ .ptr = (void*)f372_reduce_57 },

	{ .ptr = (void*)f373_reduce_58 },

	{ .ptr = (void*)f375_reduce_59 },

	{ .ptr = (void*)f376_reduce_60 },

	{ .ptr = (void*)f377_reduce_61 },

	{ .ptr = (void*)f378_reduce_62 },

	{ .ptr = (void*)f379_reduce_63 },

	{ .ptr = (void*)f380_reduce_64 },

	{ .ptr = (void*)f381_reduce_65 },

	{ .ptr = (void*)f382_reduce_66 },

	{ .ptr = (void*)f383_reduce_67 },

	{ .ptr = (void*)f384_reduce_68 },

	{ .ptr = (void*)f385_reduce_69 },

	{ .ptr = (void*)f386_reduce_70 },

	{ .ptr = (void*)f387_reduce_71 },

	{ .ptr = (void*)f388_reduce_72 },

	{ .ptr = (void*)f389_reduce_73 },

	{ .ptr = (void*)f390_reduce_74 },

	{ .ptr = (void*)f391_reduce_75 },

	{ .ptr = (void*)f392_reduce_76 },

	{ .ptr = (void*)f393_reduce_77 },

	{ .ptr = (void*)f394_reduce_78 },

	{ .ptr = (void*)f395_reduce_79 },

	{ .ptr = (void*)f396_reduce_80 },

	{ .ptr = (void*)f397_reduce_81 },

	{ .ptr = (void*)f398_reduce_82 },

	{ .ptr = (void*)f399_reduce_83 },

	{ .ptr = (void*)f400_reduce_84 },

	{ .ptr = (void*)f401_reduce_85 },

	{ .ptr = (void*)f402_reduce_86 },

	{ .ptr = (void*)f403_reduce_87 },

	{ .ptr = (void*)f404_reduce_88 },

	{ .ptr = (void*)f406_reduce_89 },

	{ .ptr = (void*)f407_reduce_90 },

	{ .ptr = (void*)f408_reduce_91 },

	{ .ptr = (void*)f409_reduce_92 },

	{ .ptr = (void*)f410_reduce_93 },

	{ .ptr = (void*)f411_reduce_94 },

	{ .ptr = (void*)f412_reduce_95 },

	{ .ptr = (void*)f413_reduce_96 },

	{ .ptr = (void*)f414_reduce_97 },

	{ .ptr = (void*)f415_reduce_98 },

	{ .ptr = (void*)f416_reduce_99 },

	{ .ptr = (void*)f417_reduce_100 },

	{ .ptr = (void*)f418_reduce_101 },

	{ .ptr = (void*)f419_reduce_102 },

	{ .ptr = (void*)f420_reduce_103 },

	{ .ptr = (void*)f421_reduce_104 },

	{ .ptr = (void*)f422_reduce_105 },

	{ .ptr = (void*)f423_reduce_106 },

	{ .ptr = (void*)f424_reduce_107 },

	{ .ptr = (void*)f425_reduce_108 },

	{ .ptr = (void*)f426_reduce_109 },

	{ .ptr = (void*)f427_reduce_110 },

	{ .ptr = (void*)f428_reduce_111 },

	{ .ptr = (void*)f429_reduce_112 },

	{ .ptr = (void*)f430_reduce_113 },

	{ .ptr = (void*)f431_reduce_114 },

	{ .ptr = (void*)f432_reduce_115 },

	{ .ptr = (void*)f433_reduce_116 },

	{ .ptr = (void*)f434_reduce_117 },

	{ .ptr = (void*)f435_reduce_118 },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f437_reduce_124 },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f438_reduce_128 },

	{ .ptr = (void*)f439_reduce_129 },

	{ .ptr = (void*)f440_reduce_130 },

	{ .ptr = (void*)f441_reduce_131 },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f442_reduce_137 },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f444_reduce_default },

	{ .ptr = (void*)f443_reduce_140 },

};
	void f311_CopyMinor(void);

// yy_reduce workspace at ws+3296 length ws+94
void f312_yy_reduce(void) {

	i8 v8704 = (i8)(intptr_t)((i1*)f2___main_s07a7);
	i8 v8705 = (i8)(intptr_t)(ws+3296);
	i2 v8706 = *(i2*)(intptr_t)v8705;
	i1 v8707 = v8706;
	i8 v8708 = v8707;
	i8 v8709 = (0U+v8704)+v8708;
	i1 v8710 = *(i1*)(intptr_t)v8709;
	i8 v8711 = (i8)(intptr_t)(ws+3302);
	*(i1*)(intptr_t)v8711 = v8710;

	i8 v8712 = (i8)(intptr_t)(ws+1576);
	i8 v8713 = *(i8*)(intptr_t)v8712;
	i8 v8714 = (i8)(intptr_t)(ws+3184);
	if (v8713==v8714) goto c01_07ab; else goto c01_07ac;

c01_07ab:;

	i8 v8715 = (i8)(intptr_t)(f309_yy_stack_overflow);

	((void(*)(void))(intptr_t)v8715)();

c01_07ac:;

c01_07a8:;

	i8 v8716 = (i8)(intptr_t)(ws+3312);
	i8 v8717 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8717 = v8716;

	i8 v8718 = (i8)(intptr_t)(ws+3302);
	i1 v8719 = *(i1*)(intptr_t)v8718;
	i8 v8720 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8720 = v8719;

c01_07ad:;

	i8 v8721 = (i8)(intptr_t)(ws+3384);
	i1 v8722 = *(i1*)(intptr_t)v8721;
	i1 v8723 = (i1)+0;
	if (v8722==v8723) goto c01_07b2; else goto c01_07b1;

c01_07b1:;

	i8 v8724 = (i8)(intptr_t)(ws+1576);
	i8 v8725 = *(i8*)(intptr_t)v8724;
	i8 v8726 = (0U+v8725)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3392) = v8726;
	i8 v8727 = (i8)(intptr_t)(ws+3376);
	i8 v8728 = *(i8*)(intptr_t)v8727;
	*(i8*)(intptr_t)(ws+3400) = v8728;
	i8 v8729 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v8729)();

	i8 v8730 = (i8)(intptr_t)(ws+1576);
	i8 v8731 = *(i8*)(intptr_t)v8730;
	i8 v8732 = (0U+v8731)+(i8)(-16);
	i8 v8733 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8733 = v8732;

	i8 v8734 = (i8)(intptr_t)(ws+3376);
	i8 v8735 = *(i8*)(intptr_t)v8734;
	i8 v8736 = (0U+v8735)+(i8)(+8);
	i8 v8737 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8737 = v8736;

	i8 v8738 = (i8)(intptr_t)(ws+3384);
	i1 v8739 = *(i1*)(intptr_t)v8738;
	i1 v8740 = (0U+v8739)+(i1)(-1);
	i8 v8741 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8741 = v8740;

	goto c01_07ad;

c01_07b2:;


































































































































	i8 v12418 = (i8)(intptr_t)((i1*)f312_yy_reduce_s0936);
	i8 v12419 = (i8)(intptr_t)(ws+3296);
	i2 v12420 = *(i2*)(intptr_t)v12419;
	i1 v12421 = v12420;
	i8 v12422 = v12421;
	i1 v12423 = (i1)+3;
	i8 v12424 = ((i8)v12422)<<v12423;
	i8 v12425 = (0U+v12418)+v12424;
	i8 v12426 = *(i8*)(intptr_t)v12425;

	((void(*)(void))(intptr_t)v12426)();

	i8 v12427 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)(ws+3392) = v12427;
	i8 v12428 = (i8)(intptr_t)(ws+1576);
	i8 v12429 = *(i8*)(intptr_t)v12428;
	i8 v12430 = (0U+v12429)+(i8)(+24);
	*(i8*)(intptr_t)(ws+3400) = v12430;
	i8 v12431 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v12431)();

	i8 v12432 = (i8)(intptr_t)((i1*)f2___main_s07a6);
	i8 v12433 = (i8)(intptr_t)(ws+3296);
	i2 v12434 = *(i2*)(intptr_t)v12433;
	i1 v12435 = v12434;
	i8 v12436 = v12435;
	i8 v12437 = (0U+v12432)+v12436;
	i1 v12438 = *(i1*)(intptr_t)v12437;
	i8 v12439 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v12439 = v12438;

	i8 v12440 = (i8)(intptr_t)(ws+1576);
	i8 v12441 = *(i8*)(intptr_t)v12440;
	i2 v12442 = *(i2*)(intptr_t)v12441;
	i8 v12443 = (i8)(intptr_t)(ws+3386);
	*(i2*)(intptr_t)v12443 = v12442;

	i8 v12444 = (i8)(intptr_t)((i1*)f2___main_s078e);
	i8 v12445 = (i8)(intptr_t)(ws+3386);
	i2 v12446 = *(i2*)(intptr_t)v12445;
	i1 v12447 = v12446;
	i8 v12448 = v12447;
	i1 v12449 = (i1)+1;
	i8 v12450 = ((i8)v12448)<<v12449;
	i8 v12451 = (0U+v12444)+v12450;
	i2 v12452 = *(i2*)(intptr_t)v12451;
	i8 v12453 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v12453 = v12452;

	i2 v12454 = (i2)+112;
	i8 v12455 = (i8)(intptr_t)(ws+3386);
	i2 v12456 = *(i2*)(intptr_t)v12455;
	if (v12454<v12456) goto c01_093b; else goto c01_093a;

c01_093a:;

	i8 v12457 = (i8)(intptr_t)((i1*)f2___main_s078d);
	i8 v12458 = (i8)(intptr_t)(ws+3386);
	i2 v12459 = *(i2*)(intptr_t)v12458;
	i1 v12460 = v12459;
	i8 v12461 = v12460;
	i1 v12462 = (i1)+1;
	i8 v12463 = ((i8)v12461)<<v12462;
	i8 v12464 = (0U+v12457)+v12463;
	i2 v12465 = *(i2*)(intptr_t)v12464;
	i8 v12466 = (i8)(intptr_t)(ws+3385);
	i1 v12467 = *(i1*)(intptr_t)v12466;
	i2 v12468 = v12467;
	i2 v12469 = (0U+v12465)+v12468;
	i8 v12470 = (i8)(intptr_t)(ws+3388);
	*(i2*)(intptr_t)v12470 = v12469;

	i8 v12471 = (i8)(intptr_t)(ws+3388);
	i2 v12472 = *(i2*)(intptr_t)v12471;
	i2 v12473 = (i2)+0;
	if (v12472<v12473) goto c01_0944; else goto c01_0946;

c01_0946:;

	i8 v12474 = (i8)(intptr_t)(ws+3388);
	i2 v12475 = *(i2*)(intptr_t)v12474;
	i2 v12476 = (i2)+1291;
	if (v12475<v12476) goto c01_0945; else goto c01_0944;

c01_0945:;

	i8 v12477 = (i8)(intptr_t)((i1*)f2___main_s078b);
	i8 v12478 = (i8)(intptr_t)(ws+3388);
	i2 v12479 = *(i2*)(intptr_t)v12478;
	i8 v12480 = v12479;
	i8 v12481 = (0U+v12477)+v12480;
	i1 v12482 = *(i1*)(intptr_t)v12481;
	i8 v12483 = (i8)(intptr_t)(ws+3385);
	i1 v12484 = *(i1*)(intptr_t)v12483;
	if (v12482==v12484) goto c01_0943; else goto c01_0944;

c01_0943:;

	i8 v12485 = (i8)(intptr_t)((i1*)f2___main_s078a);
	i8 v12486 = (i8)(intptr_t)(ws+3388);
	i2 v12487 = *(i2*)(intptr_t)v12486;
	i8 v12488 = v12487;
	i1 v12489 = (i1)+1;
	i8 v12490 = ((i8)v12488)<<v12489;
	i8 v12491 = (0U+v12485)+v12490;
	i2 v12492 = *(i2*)(intptr_t)v12491;
	i8 v12493 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v12493 = v12492;

c01_0944:;

c01_093c:;

c01_093b:;

c01_0937:;

	i8 v12494 = (i8)(intptr_t)(ws+1576);
	i8 v12495 = *(i8*)(intptr_t)v12494;
	i8 v12496 = (0U+v12495)+(i8)(+16);
	i8 v12497 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12497 = v12496;

	i8 v12498 = (i8)(intptr_t)(ws+3300);
	i2 v12499 = *(i2*)(intptr_t)v12498;
	i8 v12500 = (i8)(intptr_t)(ws+1576);
	i8 v12501 = *(i8*)(intptr_t)v12500;
	*(i2*)(intptr_t)v12501 = v12499;

	i8 v12502 = (i8)(intptr_t)(ws+3385);
	i1 v12503 = *(i1*)(intptr_t)v12502;
	i8 v12504 = (i8)(intptr_t)(ws+1576);
	i8 v12505 = *(i8*)(intptr_t)v12504;
	i8 v12506 = (0U+v12505)+(i8)(+2);
	*(i1*)(intptr_t)v12506 = v12503;

}
	void f308_yy_pop_all_parser_stack(void);

// yy_parse_failed workspace at ws+3296 length ws+0
void f445_yy_parse_failed(void) {

	i8 v12507 = (i8)(intptr_t)(f308_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v12507)();

}
	void f75_StartError(void);
const i1 c01_s01a5[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// yy_syntax_error workspace at ws+3296 length ws+16
void f446_yy_syntax_error(void) {

	i8 v12508 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v12508)();

	i8 v12509 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+3744) = v12509;
	i8 v12510 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12510)();

	i8 v12511 = (i8)(intptr_t)((i1*)f2___main_s078f);
	i8 v12512 = (i8)(intptr_t)(ws+3296);
	i1 v12513 = *(i1*)(intptr_t)v12512;
	i8 v12514 = v12513;
	i1 v12515 = (i1)+3;
	i8 v12516 = ((i8)v12514)<<v12515;
	i8 v12517 = (0U+v12511)+v12516;
	i8 v12518 = *(i8*)(intptr_t)v12517;
	*(i8*)(intptr_t)(ws+3744) = v12518;
	i8 v12519 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12519)();

	i8 v12520 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v12520)();

}

// yy_accept workspace at ws+3296 length ws+0
void f447_yy_accept(void) {

}

// ParserInit workspace at ws+3272 length ws+0
void f448_ParserInit(void) {

	i1 v12521 = (i1)-1;
	i8 v12522 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12522 = v12521;

	i8 v12523 = (i8)(intptr_t)(ws+1584);
	i8 v12524 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12524 = v12523;

	i2 v12525 = (i2)+0;
	i8 v12526 = (i8)(intptr_t)(ws+1584);
	*(i2*)(intptr_t)v12526 = v12525;

	i1 v12527 = (i1)+0;
	i8 v12528 = (i8)(intptr_t)(ws+1586);
	*(i1*)(intptr_t)v12528 = v12527;

}
	void f307_yy_pop_parser_stack(void);

// ParserDeinit workspace at ws+3272 length ws+0
void f449_ParserDeinit(void) {

c01_0947:;

	i8 v12529 = (i8)(intptr_t)(ws+1576);
	i8 v12530 = *(i8*)(intptr_t)v12529;
	i8 v12531 = (i8)(intptr_t)(ws+1584);
	if (v12530==v12531) goto c01_094c; else goto c01_094b;

c01_094b:;

	i8 v12532 = (i8)(intptr_t)(f307_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v12532)();

	goto c01_0947;

c01_094c:;

}
	void f312_yy_reduce(void);
	void f309_yy_stack_overflow(void);
	void f311_CopyMinor(void);
	void f447_yy_accept(void);
	void f446_yy_syntax_error(void);
	void f305_yy_destructor(void);
	void f445_yy_parse_failed(void);

// ParserFeedToken workspace at ws+3272 length ws+22
void f450_ParserFeedToken(void) {

	i8 v12533 = (i8)(intptr_t)(ws+1576);
	i8 v12534 = *(i8*)(intptr_t)v12533;
	i2 v12535 = *(i2*)(intptr_t)v12534;
	i8 v12536 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12536 = v12535;

c01_094d:;

	i2 v12537 = (i2)+220;
	i8 v12538 = (i8)(intptr_t)(ws+3288);
	i2 v12539 = *(i2*)(intptr_t)v12538;
	if (v12537<v12539) goto c01_0953; else goto c01_0952;

c01_0952:;

	i8 v12540 = (i8)(intptr_t)((i1*)f2___main_s078c);
	i8 v12541 = (i8)(intptr_t)(ws+3288);
	i2 v12542 = *(i2*)(intptr_t)v12541;
	i1 v12543 = v12542;
	i8 v12544 = v12543;
	i1 v12545 = (i1)+1;
	i8 v12546 = ((i8)v12544)<<v12545;
	i8 v12547 = (0U+v12540)+v12546;
	i2 v12548 = *(i2*)(intptr_t)v12547;
	i8 v12549 = (i8)(intptr_t)(ws+3272);
	i1 v12550 = *(i1*)(intptr_t)v12549;
	i2 v12551 = v12550;
	i2 v12552 = (0U+v12548)+v12551;
	i8 v12553 = (i8)(intptr_t)(ws+3290);
	*(i2*)(intptr_t)v12553 = v12552;

	i8 v12554 = (i8)(intptr_t)((i1*)f2___main_s078b);
	i8 v12555 = (i8)(intptr_t)(ws+3290);
	i2 v12556 = *(i2*)(intptr_t)v12555;
	i8 v12557 = v12556;
	i8 v12558 = (0U+v12554)+v12557;
	i1 v12559 = *(i1*)(intptr_t)v12558;
	i8 v12560 = (i8)(intptr_t)(ws+3272);
	i1 v12561 = *(i1*)(intptr_t)v12560;
	if (v12559==v12561) goto c01_0958; else goto c01_0957;

c01_0957:;

	i8 v12562 = (i8)(intptr_t)((i1*)f2___main_s078e);
	i8 v12563 = (i8)(intptr_t)(ws+3288);
	i2 v12564 = *(i2*)(intptr_t)v12563;
	i1 v12565 = v12564;
	i8 v12566 = v12565;
	i1 v12567 = (i1)+1;
	i8 v12568 = ((i8)v12566)<<v12567;
	i8 v12569 = (0U+v12562)+v12568;
	i2 v12570 = *(i2*)(intptr_t)v12569;
	i8 v12571 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12571 = v12570;

	goto c01_0954;

c01_0958:;

	i8 v12572 = (i8)(intptr_t)((i1*)f2___main_s078a);
	i8 v12573 = (i8)(intptr_t)(ws+3290);
	i2 v12574 = *(i2*)(intptr_t)v12573;
	i8 v12575 = v12574;
	i1 v12576 = (i1)+1;
	i8 v12577 = ((i8)v12575)<<v12576;
	i8 v12578 = (0U+v12572)+v12577;
	i2 v12579 = *(i2*)(intptr_t)v12578;
	i8 v12580 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12580 = v12579;

c01_0954:;

c01_0953:;

c01_094f:;

	i8 v12581 = (i8)(intptr_t)(ws+3288);
	i2 v12582 = *(i2*)(intptr_t)v12581;
	i2 v12583 = (i2)+456;
	if (v12582<v12583) goto c01_095d; else goto c01_095c;

c01_095c:;

	i8 v12584 = (i8)(intptr_t)(ws+3288);
	i2 v12585 = *(i2*)(intptr_t)v12584;
	i2 v12586 = (0U+v12585)+(i2)(-456);
	*(i2*)(intptr_t)(ws+3296) = v12586;
	i8 v12587 = (i8)(intptr_t)(ws+3272);
	i1 v12588 = *(i1*)(intptr_t)v12587;
	*(i1*)(intptr_t)(ws+3298) = v12588;
	i8 v12589 = (i8)(intptr_t)(f312_yy_reduce);

	((void(*)(void))(intptr_t)v12589)();

	i2 v12590 = *(i2*)(intptr_t)(ws+3300);
	i8 v12591 = (i8)(intptr_t)(ws+3292);
	*(i2*)(intptr_t)v12591 = v12590;

	i8 v12592 = (i8)(intptr_t)(ws+3292);
	i2 v12593 = *(i2*)(intptr_t)v12592;
	i8 v12594 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12594 = v12593;

	goto c01_0959;

c01_095d:;

	i2 v12595 = (i2)+452;
	i8 v12596 = (i8)(intptr_t)(ws+3288);
	i2 v12597 = *(i2*)(intptr_t)v12596;
	if (v12595<v12597) goto c01_0961; else goto c01_0960;

c01_0960:;

	i8 v12598 = (i8)(intptr_t)(ws+1576);
	i8 v12599 = *(i8*)(intptr_t)v12598;
	i8 v12600 = (i8)(intptr_t)(ws+3184);
	if (v12599==v12600) goto c01_0965; else goto c01_0966;

c01_0965:;

	i8 v12601 = (i8)(intptr_t)(f309_yy_stack_overflow);

	((void(*)(void))(intptr_t)v12601)();

	return;

c01_0966:;

c01_0962:;

	i8 v12602 = (i8)(intptr_t)(ws+1576);
	i8 v12603 = *(i8*)(intptr_t)v12602;
	i8 v12604 = (0U+v12603)+(i8)(+16);
	i8 v12605 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12605 = v12604;

	i2 v12606 = (i2)+220;
	i8 v12607 = (i8)(intptr_t)(ws+3288);
	i2 v12608 = *(i2*)(intptr_t)v12607;
	if (v12606<v12608) goto c01_096a; else goto c01_096b;

c01_096a:;

	i8 v12609 = (i8)(intptr_t)(ws+3288);
	i2 v12610 = *(i2*)(intptr_t)v12609;
	i2 v12611 = (0U+v12610)+(i2)(+144);
	i8 v12612 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12612 = v12611;

c01_096b:;

c01_0967:;

	i8 v12613 = (i8)(intptr_t)(ws+3288);
	i2 v12614 = *(i2*)(intptr_t)v12613;
	i8 v12615 = (i8)(intptr_t)(ws+1576);
	i8 v12616 = *(i8*)(intptr_t)v12615;
	*(i2*)(intptr_t)v12616 = v12614;

	i8 v12617 = (i8)(intptr_t)(ws+3272);
	i1 v12618 = *(i1*)(intptr_t)v12617;
	i8 v12619 = (i8)(intptr_t)(ws+1576);
	i8 v12620 = *(i8*)(intptr_t)v12619;
	i8 v12621 = (0U+v12620)+(i8)(+2);
	*(i1*)(intptr_t)v12621 = v12618;

	i8 v12622 = (i8)(intptr_t)(ws+3280);
	i8 v12623 = *(i8*)(intptr_t)v12622;
	*(i8*)(intptr_t)(ws+3392) = v12623;
	i8 v12624 = (i8)(intptr_t)(ws+1576);
	i8 v12625 = *(i8*)(intptr_t)v12624;
	i8 v12626 = (0U+v12625)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3400) = v12626;
	i8 v12627 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v12627)();

	i8 v12628 = (i8)(intptr_t)(ws+3200);
	i1 v12629 = *(i1*)(intptr_t)v12628;
	i1 v12630 = (i1)+0;
	if ((s1)v12629<(s1)v12630) goto c01_0970; else goto c01_096f;

c01_096f:;

	i8 v12631 = (i8)(intptr_t)(ws+3200);
	i1 v12632 = *(i1*)(intptr_t)v12631;
	i1 v12633 = (0U+v12632)+(i1)(-1);
	i8 v12634 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12634 = v12633;

c01_0970:;

c01_096c:;

	goto c01_094e;

c01_0961:;

	i8 v12635 = (i8)(intptr_t)(ws+3288);
	i2 v12636 = *(i2*)(intptr_t)v12635;
	i2 v12637 = (i2)+454;
	if (v12636==v12637) goto c01_0973; else goto c01_0974;

c01_0973:;

	i8 v12638 = (i8)(intptr_t)(ws+1576);
	i8 v12639 = *(i8*)(intptr_t)v12638;
	i8 v12640 = (0U+v12639)+(i8)(-16);
	i8 v12641 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12641 = v12640;

	i8 v12642 = (i8)(intptr_t)(f447_yy_accept);

	((void(*)(void))(intptr_t)v12642)();

	goto c01_094e;

c01_0974:;

	i1 v12643 = (i1)+0;
	i8 v12644 = (i8)(intptr_t)(ws+3200);
	i1 v12645 = *(i1*)(intptr_t)v12644;
	if ((s1)v12643<(s1)v12645) goto c01_0979; else goto c01_0978;

c01_0978:;

	i8 v12646 = (i8)(intptr_t)(ws+3272);
	i1 v12647 = *(i1*)(intptr_t)v12646;
	*(i1*)(intptr_t)(ws+3296) = v12647;
	i8 v12648 = (i8)(intptr_t)(ws+3280);
	i8 v12649 = *(i8*)(intptr_t)v12648;
	*(i8*)(intptr_t)(ws+3304) = v12649;
	i8 v12650 = (i8)(intptr_t)(f446_yy_syntax_error);

	((void(*)(void))(intptr_t)v12650)();

c01_0979:;

c01_0975:;

	i1 v12651 = (i1)+3;
	i8 v12652 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12652 = v12651;

	i8 v12653 = (i8)(intptr_t)(ws+3272);
	i1 v12654 = *(i1*)(intptr_t)v12653;
	*(i1*)(intptr_t)(ws+3504) = v12654;
	i8 v12655 = (i8)(intptr_t)(ws+3280);
	i8 v12656 = *(i8*)(intptr_t)v12655;
	*(i8*)(intptr_t)(ws+3512) = v12656;
	i8 v12657 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12657)();

	i8 v12658 = (i8)(intptr_t)(ws+3272);
	i1 v12659 = *(i1*)(intptr_t)v12658;
	i1 v12660 = (i1)+0;
	if (v12659==v12660) goto c01_097d; else goto c01_097e;

c01_097d:;

	i8 v12661 = (i8)(intptr_t)(f445_yy_parse_failed);

	((void(*)(void))(intptr_t)v12661)();

	i1 v12662 = (i1)-1;
	i8 v12663 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12663 = v12662;

c01_097e:;

c01_097a:;

	goto c01_094e;

c01_0959:;

	i8 v12664 = (i8)(intptr_t)(ws+1576);
	i8 v12665 = *(i8*)(intptr_t)v12664;
	i8 v12666 = (i8)(intptr_t)(ws+1584);
	if (v12665==v12666) goto c01_0982; else goto c01_0983;

c01_0982:;

	goto c01_094e;

c01_0983:;

c01_097f:;

	goto c01_094d;

c01_094e:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01a6[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3272 length ws+8
void f451_PrintFreeMemory(void) {

	i8 v12667 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v12667)();

	i8 v12668 = *(i8*)(intptr_t)(ws+3280);
	i8 v12669 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12669 = v12668;

	i8 v12670 = (i8)(intptr_t)(ws+3272);
	i8 v12671 = *(i8*)(intptr_t)v12670;
	i1 v12672 = (i1)+10;
	i8 v12673 = ((i8)v12671)>>v12672;
	i2 v12674 = v12673;
	*(i2*)(intptr_t)(ws+3704) = v12674;
	i8 v12675 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v12675)();

	i8 v12676 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+3744) = v12676;
	i8 v12677 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12677)();

}
const i1 c01_s01a7[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x66,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+3288 length ws+0
void f452_SyntaxError(void) {

	i8 v12678 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+3744) = v12678;
	i8 v12679 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12679)();

	i8 v12680 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v12680)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f78_LexerAddIncludePath(void);
	void f452_SyntaxError(void);
	void f452_SyntaxError(void);
	void f452_SyntaxError(void);

// ParseArguments workspace at ws+3272 length ws+16
void f453_ParseArguments(void) {

	i8 v12681 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v12681)();

c01_0984:;

	i8 v12682 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v12682)();

	i8 v12683 = *(i8*)(intptr_t)(ws+3288);
	i8 v12684 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12684 = v12683;

	i8 v12685 = (i8)(intptr_t)(ws+3272);
	i8 v12686 = *(i8*)(intptr_t)v12685;
	i8 v12687 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12687 = v12686;

	i8 v12688 = (i8)(intptr_t)(ws+3280);
	i8 v12689 = *(i8*)(intptr_t)v12688;
	i8 v12690 = (i8)+0;
	if (v12689==v12690) goto c01_0989; else goto c01_098a;

c01_0989:;

	goto c01_0985;

c01_098a:;

c01_0986:;

	i8 v12691 = (i8)(intptr_t)(ws+3280);
	i8 v12692 = *(i8*)(intptr_t)v12691;
	i1 v12693 = *(i1*)(intptr_t)v12692;
	i1 v12694 = (i1)+45;
	if (v12693==v12694) goto c01_098e; else goto c01_098f;

c01_098e:;

	i8 v12695 = (i8)(intptr_t)(ws+3280);
	i8 v12696 = *(i8*)(intptr_t)v12695;
	i8 v12697 = (0U+v12696)+(i8)(+1);
	i8 v12698 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12698 = v12697;

	i8 v12699 = (i8)(intptr_t)(ws+3280);
	i8 v12700 = *(i8*)(intptr_t)v12699;
	i1 v12701 = *(i1*)(intptr_t)v12700;
	i1 v12702 = (i1)+73;
	if (v12701==v12702) goto c01_0993; else goto c01_0994;

c01_0993:;

	i8 v12703 = (i8)(intptr_t)(ws+3280);
	i8 v12704 = *(i8*)(intptr_t)v12703;
	i8 v12705 = (0U+v12704)+(i8)(+1);
	i8 v12706 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12706 = v12705;

	i8 v12707 = (i8)(intptr_t)(ws+3280);
	i8 v12708 = *(i8*)(intptr_t)v12707;
	*(i8*)(intptr_t)(ws+3288) = v12708;
	i8 v12709 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12709)();

	goto c01_0990;

c01_0994:;

	i8 v12710 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12710)();

c01_0990:;

	goto c01_098b;

c01_098f:;

	i8 v12711 = (i8)(intptr_t)(ws+32);
	i8 v12712 = *(i8*)(intptr_t)v12711;
	i8 v12713 = (i8)+0;
	if (v12712==v12713) goto c01_0998; else goto c01_0999;

c01_0998:;

	i8 v12714 = (i8)(intptr_t)(ws+3280);
	i8 v12715 = *(i8*)(intptr_t)v12714;
	i8 v12716 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v12716 = v12715;

	goto c01_0995;

c01_0999:;

	i8 v12717 = (i8)(intptr_t)(ws+40);
	i8 v12718 = *(i8*)(intptr_t)v12717;
	i8 v12719 = (i8)+0;
	if (v12718==v12719) goto c01_099c; else goto c01_099d;

c01_099c:;

	i8 v12720 = (i8)(intptr_t)(ws+3280);
	i8 v12721 = *(i8*)(intptr_t)v12720;
	i8 v12722 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v12722 = v12721;

	goto c01_0995;

c01_099d:;

	i8 v12723 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12723)();

c01_0995:;

c01_098b:;

	goto c01_0984;

c01_0985:;

	i8 v12724 = (i8)(intptr_t)(ws+32);
	i8 v12725 = *(i8*)(intptr_t)v12724;
	i8 v12726 = (i8)+0;
	if (v12725==v12726) goto c01_09a3; else goto c01_09a5;

c01_09a5:;

	i8 v12727 = (i8)(intptr_t)(ws+40);
	i8 v12728 = *(i8*)(intptr_t)v12727;
	i8 v12729 = (i8)+0;
	if (v12728==v12729) goto c01_09a3; else goto c01_09a4;

c01_09a3:;

	i8 v12730 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12730)();

c01_09a4:;

c01_099e:;

}
const i1 c01_s01a8[] = { 0x43,0x4f,0x57,0x46,0x45,0x3a,0x20,0 };
	void f11_print(void);
	void f451_PrintFreeMemory(void);
	void f453_ParseArguments(void);
const i1 c01_s01a9[] = { 0 };
	void f78_LexerAddIncludePath(void);
	void f82_LexerIncludeFile(void);
	void f269_CreateMainSubroutine(void);
	void f243_ArchInitTypes(void);
	void f199_EmitterOpenfile(void);
	void f201_EmitterDeclareSubroutine(void);
	void f158_MidStartfile(void);
	void f260_Generate(void);
	void f130_MidStartsub(void);
	void f260_Generate(void);
	void f448_ParserInit(void);
	void f83_LexerReadToken(void);
	void f73_InternalStrDup(void);
	void f73_InternalStrDup(void);
	void f450_ParserFeedToken(void);
	void f449_ParserDeinit(void);
	void f142_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f106_MidEndfile(void);
	void f260_Generate(void);
	void f200_EmitterClosefile(void);
const i1 c01_s01aa[] = { 0x64,0x6f,0x6e,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f451_PrintFreeMemory(void);

// __main workspace at ws+0 length ws+3272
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






























	i8 v1430 = (i8)+0;
	i8 v1431 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1431 = v1430;

	i8 v1432 = (i8)+0;
	i8 v1433 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1433 = v1432;

	i2 v1434 = (i2)+1;
	i8 v1435 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1435 = v1434;

	i2 v1436 = (i2)+1;
	i8 v1437 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1437 = v1436;

	i8 v1438 = (i8)+0;
	i8 v1439 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v1439 = v1438;

	i8 v1440 = (i8)(intptr_t)(ws+104);
	i8 v1441 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v1441 = v1440;




	i8 v1566 = (i8)+0;
	i8 v1567 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1567 = v1566;



	i8 v1599 = (i8)+0;
	i8 v1600 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1600 = v1599;




	i8 v1686 = (i8)+0;
	i8 v1687 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1687 = v1686;

	i8 v1688 = (i8)+0;
	i8 v1689 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1689 = v1688;

	i1 v1690 = (i1)+0;
	i8 v1691 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1691 = v1690;

	i1 v1692 = (i1)+0;
	i8 v1693 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v1693 = v1692;








	i1 v1741 = (i1)+0;
	i8 v1742 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1742 = v1741;








































































	i8 v3791 = (i8)+0;
	i8 v3792 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3792 = v3791;




































































































	i1 v6571 = (i1)+0;
	i8 v6572 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6572 = v6571;






































































	i8 v12731 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+3744) = v12731;
	i8 v12732 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12732)();

	i8 v12733 = (i8)(intptr_t)(f451_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12733)();

	i8 v12734 = (i8)(intptr_t)(f453_ParseArguments);

	((void(*)(void))(intptr_t)v12734)();

	i8 v12735 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+3288) = v12735;
	i8 v12736 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12736)();

	i8 v12737 = (i8)(intptr_t)(ws+32);
	i8 v12738 = *(i8*)(intptr_t)v12737;
	*(i8*)(intptr_t)(ws+3296) = v12738;
	i8 v12739 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v12739)();

	i8 v12740 = (i8)(intptr_t)(f269_CreateMainSubroutine);

	((void(*)(void))(intptr_t)v12740)();

	i8 v12741 = (i8)(intptr_t)(f243_ArchInitTypes);

	((void(*)(void))(intptr_t)v12741)();

	i8 v12742 = (i8)(intptr_t)(ws+40);
	i8 v12743 = *(i8*)(intptr_t)v12742;
	*(i8*)(intptr_t)(ws+3272) = v12743;
	i8 v12744 = (i8)(intptr_t)(f199_EmitterOpenfile);

	((void(*)(void))(intptr_t)v12744)();

	i8 v12745 = (i8)(intptr_t)(ws+48);
	i8 v12746 = *(i8*)(intptr_t)v12745;
	*(i8*)(intptr_t)(ws+3424) = v12746;
	i8 v12747 = (i8)(intptr_t)(f201_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v12747)();

	i8 v12748 = (i8)(intptr_t)(f158_MidStartfile);

	((void(*)(void))(intptr_t)v12748)();

	i8 v12749 = *(i8*)(intptr_t)(ws+3272);
	i8 v12750 = (i8)(intptr_t)(ws+3208);
	*(i8*)(intptr_t)v12750 = v12749;

	i8 v12751 = (i8)(intptr_t)(ws+3208);
	i8 v12752 = *(i8*)(intptr_t)v12751;
	*(i8*)(intptr_t)(ws+3496) = v12752;
	i8 v12753 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12753)();

	i8 v12754 = (i8)(intptr_t)(ws+48);
	i8 v12755 = *(i8*)(intptr_t)v12754;
	*(i8*)(intptr_t)(ws+3416) = v12755;
	i8 v12756 = (i8)(intptr_t)(f130_MidStartsub);

	((void(*)(void))(intptr_t)v12756)();

	i8 v12757 = *(i8*)(intptr_t)(ws+3424);
	i8 v12758 = (i8)(intptr_t)(ws+3216);
	*(i8*)(intptr_t)v12758 = v12757;

	i8 v12759 = (i8)(intptr_t)(ws+3216);
	i8 v12760 = *(i8*)(intptr_t)v12759;
	*(i8*)(intptr_t)(ws+3496) = v12760;
	i8 v12761 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12761)();

	i8 v12762 = (i8)(intptr_t)(f448_ParserInit);

	((void(*)(void))(intptr_t)v12762)();

c01_09a6:;

	i8 v12763 = (i8)(intptr_t)(f83_LexerReadToken);

	((void(*)(void))(intptr_t)v12763)();

	i1 v12764 = *(i1*)(intptr_t)(ws+3272);
	i8 v12765 = (i8)(intptr_t)(ws+3224);
	*(i1*)(intptr_t)v12765 = v12764;

	i8 v12766 = (i8)(intptr_t)(ws+3224);
	i1 v12767 = *(i1*)(intptr_t)v12766;
	i8 v12768 = (i8)(intptr_t)(ws+3225);
	*(i1*)(intptr_t)v12768 = v12767;

	i8 v12769 = (i8)(intptr_t)(ws+3225);
	i1 v12770 = *(i1*)(intptr_t)v12769;

	if (v12770 != (i1)(+34)) goto c01_09a9;

	i8 v12771 = (i8)(intptr_t)(ws+404);
	i4 v12772 = *(i4*)(intptr_t)v12771;
	i8 v12773 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12773 = v12772;

	goto c01_09a8;

c01_09a9:;

	if (v12770 != (i1)(+33)) goto c01_09aa;

	i8 v12774 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12774;
	i8 v12775 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12775)();

	i8 v12776 = *(i8*)(intptr_t)(ws+3480);
	i8 v12777 = (i8)(intptr_t)(ws+3240);
	*(i8*)(intptr_t)v12777 = v12776;

	i8 v12778 = (i8)(intptr_t)(ws+3240);
	i8 v12779 = *(i8*)(intptr_t)v12778;
	i8 v12780 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12780 = v12779;

	goto c01_09a8;

c01_09aa:;

	if (v12770 != (i1)(+41)) goto c01_09ab;

	i8 v12781 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12781;
	i8 v12782 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12782)();

	i8 v12783 = *(i8*)(intptr_t)(ws+3480);
	i8 v12784 = (i8)(intptr_t)(ws+3248);
	*(i8*)(intptr_t)v12784 = v12783;

	i8 v12785 = (i8)(intptr_t)(ws+3248);
	i8 v12786 = *(i8*)(intptr_t)v12785;
	i8 v12787 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12787 = v12786;

	goto c01_09a8;

c01_09ab:;

	i4 v12788 = (i4)+0;
	i8 v12789 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12789 = v12788;

c01_09a8:;


	i8 v12790 = (i8)(intptr_t)(ws+3225);
	i1 v12791 = *(i1*)(intptr_t)v12790;
	*(i1*)(intptr_t)(ws+3272) = v12791;
	i8 v12792 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)(ws+3280) = v12792;
	i8 v12793 = (i8)(intptr_t)(f450_ParserFeedToken);

	((void(*)(void))(intptr_t)v12793)();

	i8 v12794 = (i8)(intptr_t)(ws+3225);
	i1 v12795 = *(i1*)(intptr_t)v12794;
	i1 v12796 = (i1)+0;
	if (v12795==v12796) goto c01_09af; else goto c01_09b0;

c01_09af:;

	goto c01_09a7;

c01_09b0:;

c01_09ac:;

	goto c01_09a6;

c01_09a7:;

	i8 v12797 = (i8)(intptr_t)(f449_ParserDeinit);

	((void(*)(void))(intptr_t)v12797)();

	i8 v12798 = (i8)(intptr_t)(ws+48);
	i8 v12799 = *(i8*)(intptr_t)v12798;
	*(i8*)(intptr_t)(ws+3416) = v12799;
	i8 v12800 = (i8)(intptr_t)(f142_MidEndsub);

	((void(*)(void))(intptr_t)v12800)();

	i8 v12801 = *(i8*)(intptr_t)(ws+3424);
	i8 v12802 = (i8)(intptr_t)(ws+3256);
	*(i8*)(intptr_t)v12802 = v12801;

	i8 v12803 = (i8)(intptr_t)(ws+3256);
	i8 v12804 = *(i8*)(intptr_t)v12803;
	*(i8*)(intptr_t)(ws+3496) = v12804;
	i8 v12805 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12805)();

	i8 v12806 = (i8)(intptr_t)(ws+48);
	i8 v12807 = *(i8*)(intptr_t)v12806;
	*(i8*)(intptr_t)(ws+3416) = v12807;
	i8 v12808 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v12808)();

	i8 v12809 = (i8)(intptr_t)(f106_MidEndfile);

	((void(*)(void))(intptr_t)v12809)();

	i8 v12810 = *(i8*)(intptr_t)(ws+3272);
	i8 v12811 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v12811 = v12810;

	i8 v12812 = (i8)(intptr_t)(ws+3264);
	i8 v12813 = *(i8*)(intptr_t)v12812;
	*(i8*)(intptr_t)(ws+3496) = v12813;
	i8 v12814 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12814)();

	i8 v12815 = (i8)(intptr_t)(f200_EmitterClosefile);

	((void(*)(void))(intptr_t)v12815)();

	i8 v12816 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+3744) = v12816;
	i8 v12817 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12817)();

	i8 v12818 = (i8)(intptr_t)(f451_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12818)();

}
void cmain(void) {
	f2___main();
}
