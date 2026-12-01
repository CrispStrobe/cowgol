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

// ToLower workspace at ws+3328 length ws+2
void f27_ToLower(void) {

	i8 v399 = (i8)(intptr_t)(ws+3328);
	i1 v400 = *(i1*)(intptr_t)v399;
	i1 v401 = (i1)+65;
	if (v400<v401) goto c01_0073; else goto c01_0074;

c01_0074:;

	i1 v402 = (i1)+90;
	i8 v403 = (i8)(intptr_t)(ws+3328);
	i1 v404 = *(i1*)(intptr_t)v403;
	if (v402<v404) goto c01_0073; else goto c01_0072;

c01_0072:;

	i8 v405 = (i8)(intptr_t)(ws+3328);
	i1 v406 = *(i1*)(intptr_t)v405;
	i1 v407 = (0U+v406)|(i1)(+32);
	i8 v408 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v408 = v407;

	goto c01_006d;

c01_0073:;

	i8 v409 = (i8)(intptr_t)(ws+3328);
	i1 v410 = *(i1*)(intptr_t)v409;
	i8 v411 = (i8)(intptr_t)(ws+3329);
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

// _fcb_fillbuffer workspace at ws+3368 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v979 = (i8)(intptr_t)(ws+3368);
	i8 v980 = *(i8*)(intptr_t)v979;
	i8 v981 = (0U+v980)+(i8)(+4);
	i4 v982 = *(i4*)(intptr_t)v981;
	i8 v983 = (i8)(intptr_t)(ws+3368);
	i8 v984 = *(i8*)(intptr_t)v983;
	i8 v985 = (0U+v984)+(i8)(+10);
	i2 v986 = *(i2*)(intptr_t)v985;
	i4 v987 = v986;
	i4 v988 = (0U+v982)+v987;
	i8 v989 = (i8)(intptr_t)(ws+3380);
	*(i4*)(intptr_t)v989 = v988;

	i8 v990 = (i8)(intptr_t)(ws+3368);
	i8 v991 = *(i8*)(intptr_t)v990;
	*(i8*)(intptr_t)(ws+3392) = v991;
	i8 v992 = (i8)(intptr_t)(ws+3380);
	i4 v993 = *(i4*)(intptr_t)v992;
	*(i4*)(intptr_t)(ws+3400) = v993;
	i2 v994 = (i2)+512;
	*(i2*)(intptr_t)(ws+3404) = v994;
	i8 v995 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v995)();

	i2 v996 = *(i2*)(intptr_t)(ws+3406);
	i8 v997 = (i8)(intptr_t)(ws+3384);
	*(i2*)(intptr_t)v997 = v996;

	i8 v998 = (i8)(intptr_t)(ws+3384);
	i2 v999 = *(i2*)(intptr_t)v998;
	i8 v1000 = (i8)(intptr_t)(ws+3368);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = (0U+v1001)+(i8)(+8);
	*(i2*)(intptr_t)v1002 = v999;

	i1 v1003 = (i1)+0;
	i8 v1004 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1004 = v1003;

	i8 v1005 = (i8)(intptr_t)(ws+3368);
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
	i8 v1012 = (i8)(intptr_t)(ws+3368);
	i8 v1013 = *(i8*)(intptr_t)v1012;
	i8 v1014 = (0U+v1013)+(i8)(+524);
	*(i1*)(intptr_t)v1014 = v1011;

	i8 v1015 = (i8)(intptr_t)(ws+3380);
	i4 v1016 = *(i4*)(intptr_t)v1015;
	i8 v1017 = (i8)(intptr_t)(ws+3368);
	i8 v1018 = *(i8*)(intptr_t)v1017;
	i8 v1019 = (0U+v1018)+(i8)(+4);
	*(i4*)(intptr_t)v1019 = v1016;

	i2 v1020 = (i2)+0;
	i8 v1021 = (i8)(intptr_t)(ws+3368);
	i8 v1022 = *(i8*)(intptr_t)v1021;
	i8 v1023 = (0U+v1022)+(i8)(+10);
	*(i2*)(intptr_t)v1023 = v1020;

	i8 v1024 = (i8)(intptr_t)(ws+3368);
	i8 v1025 = *(i8*)(intptr_t)v1024;
	i8 v1026 = (0U+v1025)+(i8)(+8);
	i2 v1027 = *(i2*)(intptr_t)v1026;
	i2 v1028 = (i2)+0;
	if (v1027==v1028) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1029 = (i8)(intptr_t)(ws+3368);
	i8 v1030 = *(i8*)(intptr_t)v1029;
	i8 v1031 = (0U+v1030)+(i8)(+12);
	i1 v1032 = *(i1*)(intptr_t)v1031;
	i8 v1033 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1033 = v1032;

	i8 v1034 = (i8)(intptr_t)(ws+3368);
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

// FCBGetChar workspace at ws+3352 length ws+10
void f47_FCBGetChar(void) {

	i8 v1119 = (i8)(intptr_t)(ws+3352);
	i8 v1120 = *(i8*)(intptr_t)v1119;
	i8 v1121 = (0U+v1120)+(i8)(+524);
	i1 v1122 = *(i1*)(intptr_t)v1121;
	i1 v1123 = (0U+v1122)&(i1)(+4);
	i1 v1124 = (i1)+0;
	if (v1123==v1124) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1125 = (i8)(intptr_t)(ws+3352);
	i8 v1126 = *(i8*)(intptr_t)v1125;
	*(i8*)(intptr_t)(ws+3648) = v1126;
	i8 v1127 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1127)();

c01_0122:;

c01_011e:;

	i8 v1128 = (i8)(intptr_t)(ws+3352);
	i8 v1129 = *(i8*)(intptr_t)v1128;
	i8 v1130 = (0U+v1129)+(i8)(+10);
	i2 v1131 = *(i2*)(intptr_t)v1130;
	i8 v1132 = (i8)(intptr_t)(ws+3352);
	i8 v1133 = *(i8*)(intptr_t)v1132;
	i8 v1134 = (0U+v1133)+(i8)(+8);
	i2 v1135 = *(i2*)(intptr_t)v1134;
	if (v1131==v1135) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1136 = (i8)(intptr_t)(ws+3352);
	i8 v1137 = *(i8*)(intptr_t)v1136;
	*(i8*)(intptr_t)(ws+3368) = v1137;
	i8 v1138 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1138)();

	i1 v1139 = *(i1*)(intptr_t)(ws+3376);
	i8 v1140 = (i8)(intptr_t)(ws+3361);
	*(i1*)(intptr_t)v1140 = v1139;

	i8 v1141 = (i8)(intptr_t)(ws+3361);
	i1 v1142 = *(i1*)(intptr_t)v1141;
	i8 v1143 = (i8)(intptr_t)(ws+3360);
	*(i1*)(intptr_t)v1143 = v1142;

	goto c01_0123;

c01_0127:;

	i8 v1144 = (i8)(intptr_t)(ws+3352);
	i8 v1145 = *(i8*)(intptr_t)v1144;
	i8 v1146 = (0U+v1145)+(i8)(+12);
	i8 v1147 = (i8)(intptr_t)(ws+3352);
	i8 v1148 = *(i8*)(intptr_t)v1147;
	i8 v1149 = (0U+v1148)+(i8)(+10);
	i2 v1150 = *(i2*)(intptr_t)v1149;
	i8 v1151 = v1150;
	i8 v1152 = (0U+v1146)+v1151;
	i1 v1153 = *(i1*)(intptr_t)v1152;
	i8 v1154 = (i8)(intptr_t)(ws+3360);
	*(i1*)(intptr_t)v1154 = v1153;

	i8 v1155 = (i8)(intptr_t)(ws+3352);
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

// FCBRawRead workspace at ws+3392 length ws+36
void f40_FCBRawRead(void) {

	i8 v1274 = (i8)(intptr_t)(ws+3392);
	i8 v1275 = *(i8*)(intptr_t)v1274;
	i4 v1276 = *(i4*)(intptr_t)v1275;
	i8 v1277 = (i8)(intptr_t)(ws+3408);
	*(i4*)(intptr_t)v1277 = v1276;

	i8 v1278 = (i8)(intptr_t)(ws+3392);
	i8 v1279 = *(i8*)(intptr_t)v1278;
	i8 v1280 = (0U+v1279)+(i8)(+12);
	i8 v1281 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v1281 = v1280;


	
*(i4*)(intptr_t)(ws+3424) 
=pread( 
*(i4*)(intptr_t)(ws+3408) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3416) 
,  
*(i2*)(intptr_t)(ws+3404) 
,  
*(i4*)(intptr_t)(ws+3400) 
); 



	i8 v1282 = (i8)(intptr_t)(ws+3424);
	i4 v1283 = *(i4*)(intptr_t)v1282;
	i4 v1284 = (i4)-1;
	if (v1283==v1284) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1285 = (i2)+0;
	i8 v1286 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v1286 = v1285;

	i8 v1287 = (i8)(intptr_t)(ws+3392);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	i8 v1289 = (0U+v1288)+(i8)(+524);
	i1 v1290 = *(i1*)(intptr_t)v1289;
	i1 v1291 = (0U+v1290)|(i1)(+1);
	i8 v1292 = (i8)(intptr_t)(ws+3392);
	i8 v1293 = *(i8*)(intptr_t)v1292;
	i8 v1294 = (0U+v1293)+(i8)(+524);
	*(i1*)(intptr_t)v1294 = v1291;

	goto c01_014a;

c01_014e:;

	i8 v1295 = (i8)(intptr_t)(ws+3424);
	i4 v1296 = *(i4*)(intptr_t)v1295;
	i2 v1297 = (s2)(s4)v1296;
	i8 v1298 = (i8)(intptr_t)(ws+3406);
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
	i8 v1309 = (i8)(intptr_t)(ws+3668);
	i2 v1310 = *(i2*)(intptr_t)v1309;
	i4 v1311 = v1310;
	if (v1308==v1311) goto c01_0153; else goto c01_0152;

c01_0152:;

	i8 v1312 = (i8)(intptr_t)(ws+3656);
	i8 v1313 = *(i8*)(intptr_t)v1312;
	i8 v1314 = (0U+v1313)+(i8)(+524);
	i1 v1315 = *(i1*)(intptr_t)v1314;
	i1 v1316 = (0U+v1315)|(i1)(+1);
	i8 v1317 = (i8)(intptr_t)(ws+3656);
	i8 v1318 = *(i8*)(intptr_t)v1317;
	i8 v1319 = (0U+v1318)+(i8)(+524);
	*(i1*)(intptr_t)v1319 = v1316;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+3416 length ws+28
void f52_fcb_i_open(void) {

	i8 v1320 = (i8)(intptr_t)(ws+3416);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	*(i8*)(intptr_t)(ws+3448) = v1321;
	i8 v1322 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1322)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+3440) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+3424) 
, ( 
*(i4*)(intptr_t)(ws+3432) 
 == 0 ? O_RDONLY : ( 
*(i4*)(intptr_t)(ws+3432) 
 == 1 ? O_RDWR : (O_RDWR | O_CREAT | O_TRUNC))),  
(+438)
); 



	i8 v1323 = (i8)(intptr_t)(ws+3440);
	i4 v1324 = *(i4*)(intptr_t)v1323;
	i8 v1325 = (i8)(intptr_t)(ws+3416);
	i8 v1326 = *(i8*)(intptr_t)v1325;
	*(i4*)(intptr_t)v1326 = v1324;

	i8 v1327 = (i8)(intptr_t)(ws+3440);
	i4 v1328 = *(i4*)(intptr_t)v1327;
	i4 v1329 = (i4)+0;
	if ((s4)v1328<(s4)v1329) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+3436) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1330 = (i1)+0;
	i8 v1331 = (i8)(intptr_t)(ws+3436);
	*(i1*)(intptr_t)v1331 = v1330;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+3392 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1332 = (i8)(intptr_t)(ws+3392);
	i8 v1333 = *(i8*)(intptr_t)v1332;
	*(i8*)(intptr_t)(ws+3416) = v1333;
	i8 v1334 = (i8)(intptr_t)(ws+3400);
	i8 v1335 = *(i8*)(intptr_t)v1334;
	*(i8*)(intptr_t)(ws+3424) = v1335;
	i4 v1336 = (i4)+0;
	*(i4*)(intptr_t)(ws+3432) = v1336;
	i8 v1337 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1337)();

	i1 v1338 = *(i1*)(intptr_t)(ws+3436);
	i8 v1339 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v1339 = v1338;

	i8 v1340 = (i8)(intptr_t)(ws+3409);
	i1 v1341 = *(i1*)(intptr_t)v1340;
	i8 v1342 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v1342 = v1341;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+3288 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1354 = (i8)(intptr_t)(ws+3288);
	i8 v1355 = *(i8*)(intptr_t)v1354;
	*(i8*)(intptr_t)(ws+3416) = v1355;
	i8 v1356 = (i8)(intptr_t)(ws+3296);
	i8 v1357 = *(i8*)(intptr_t)v1356;
	*(i8*)(intptr_t)(ws+3424) = v1357;
	i4 v1358 = (i4)+2;
	*(i4*)(intptr_t)(ws+3432) = v1358;
	i8 v1359 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1359)();

	i1 v1360 = *(i1*)(intptr_t)(ws+3436);
	i8 v1361 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v1361 = v1360;

	i8 v1362 = (i8)(intptr_t)(ws+3305);
	i1 v1363 = *(i1*)(intptr_t)v1362;
	i8 v1364 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v1364 = v1363;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+3392 length ws+16
void f56_FCBClose(void) {

	i8 v1365 = (i8)(intptr_t)(ws+3392);
	i8 v1366 = *(i8*)(intptr_t)v1365;
	*(i8*)(intptr_t)(ws+3648) = v1366;
	i8 v1367 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1367)();

	i8 v1368 = (i8)(intptr_t)(ws+3392);
	i8 v1369 = *(i8*)(intptr_t)v1368;
	i4 v1370 = *(i4*)(intptr_t)v1369;
	i8 v1371 = (i8)(intptr_t)(ws+3404);
	*(i4*)(intptr_t)v1371 = v1370;


	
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

	i8 v1444 = (i8)(intptr_t)(ws+3536);
	i8 v1445 = *(i8*)(intptr_t)v1444;
	*(i8*)(intptr_t)(ws+3592) = v1445;
	i8 v1446 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1446)();

	i8 v1447 = *(i8*)(intptr_t)(ws+3600);
	i8 v1448 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v1448 = v1447;

	i8 v1449 = (i8)(intptr_t)(ws+3552);
	i8 v1450 = *(i8*)(intptr_t)v1449;
	i8 v1451 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v1451 = v1450;

	i8 v1452 = (i8)(intptr_t)(ws+3560);
	i8 v1453 = *(i8*)(intptr_t)v1452;
	i8 v1454 = (0U+v1453)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3672) = v1454;
	i8 v1455 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1455)();

	i8 v1456 = *(i8*)(intptr_t)(ws+3680);
	i8 v1457 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v1457 = v1456;

	i8 v1458 = (i8)(intptr_t)(ws+3568);
	i8 v1459 = *(i8*)(intptr_t)v1458;
	i8 v1460 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1460 = v1459;

	i8 v1461 = (i8)(intptr_t)(ws+3544);
	i8 v1462 = *(i8*)(intptr_t)v1461;
	i8 v1463 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1463 = v1462;

	i1 v1464 = (i1)+91;
	i8 v1465 = (i8)(intptr_t)(ws+3576);
	i8 v1466 = *(i8*)(intptr_t)v1465;
	*(i1*)(intptr_t)v1466 = v1464;

	i8 v1467 = (i8)(intptr_t)(ws+3576);
	i8 v1468 = *(i8*)(intptr_t)v1467;
	i8 v1469 = (0U+v1468)+(i8)(+1);
	i8 v1470 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1470 = v1469;

	i8 v1471 = (i8)(intptr_t)(ws+3536);
	i8 v1472 = *(i8*)(intptr_t)v1471;
	*(i8*)(intptr_t)(ws+3584) = v1472;
	i8 v1473 = (i8)(intptr_t)(ws+3560);
	i8 v1474 = *(i8*)(intptr_t)v1473;
	*(i8*)(intptr_t)(ws+3592) = v1474;
	i8 v1475 = (i8)(intptr_t)(ws+3576);
	i8 v1476 = *(i8*)(intptr_t)v1475;
	*(i8*)(intptr_t)(ws+3600) = v1476;
	i8 v1477 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1477)();

	i8 v1478 = (i8)(intptr_t)(ws+3576);
	i8 v1479 = *(i8*)(intptr_t)v1478;
	i8 v1480 = (i8)(intptr_t)(ws+3560);
	i8 v1481 = *(i8*)(intptr_t)v1480;
	i8 v1482 = (0U+v1479)+v1481;
	i8 v1483 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1483 = v1482;

	i1 v1484 = (i1)+93;
	i8 v1485 = (i8)(intptr_t)(ws+3576);
	i8 v1486 = *(i8*)(intptr_t)v1485;
	*(i1*)(intptr_t)v1486 = v1484;

	i8 v1487 = (i8)(intptr_t)(ws+3576);
	i8 v1488 = *(i8*)(intptr_t)v1487;
	i8 v1489 = (0U+v1488)+(i8)(+1);
	i8 v1490 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1490 = v1489;

	i1 v1491 = (i1)+0;
	i8 v1492 = (i8)(intptr_t)(ws+3576);
	i8 v1493 = *(i8*)(intptr_t)v1492;
	*(i1*)(intptr_t)v1493 = v1491;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// StrDupArrayed workspace at ws+3456 length ws+56
void f72_StrDupArrayed(void) {

	i8 v1494 = (i8)(intptr_t)(ws+3456);
	i8 v1495 = *(i8*)(intptr_t)v1494;
	*(i8*)(intptr_t)(ws+3592) = v1495;
	i8 v1496 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1496)();

	i8 v1497 = *(i8*)(intptr_t)(ws+3600);
	i8 v1498 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1498 = v1497;

	i8 v1499 = (i8)(intptr_t)(ws+3480);
	i8 v1500 = *(i8*)(intptr_t)v1499;
	i8 v1501 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1501 = v1500;

	i8 v1502 = (i8)(intptr_t)(ws+3488);
	i8 v1503 = *(i8*)(intptr_t)v1502;
	i8 v1504 = (0U+v1503)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3672) = v1504;
	i8 v1505 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1505)();

	i8 v1506 = *(i8*)(intptr_t)(ws+3680);
	i8 v1507 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1507 = v1506;

	i8 v1508 = (i8)(intptr_t)(ws+3496);
	i8 v1509 = *(i8*)(intptr_t)v1508;
	i8 v1510 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v1510 = v1509;

	i8 v1511 = (i8)(intptr_t)(ws+3472);
	i8 v1512 = *(i8*)(intptr_t)v1511;
	i8 v1513 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1513 = v1512;

	i8 v1514 = (i8)(intptr_t)(ws+3456);
	i8 v1515 = *(i8*)(intptr_t)v1514;
	*(i8*)(intptr_t)(ws+3584) = v1515;
	i8 v1516 = (i8)(intptr_t)(ws+3488);
	i8 v1517 = *(i8*)(intptr_t)v1516;
	*(i8*)(intptr_t)(ws+3592) = v1517;
	i8 v1518 = (i8)(intptr_t)(ws+3504);
	i8 v1519 = *(i8*)(intptr_t)v1518;
	*(i8*)(intptr_t)(ws+3600) = v1519;
	i8 v1520 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1520)();

	i8 v1521 = (i8)(intptr_t)(ws+3504);
	i8 v1522 = *(i8*)(intptr_t)v1521;
	i8 v1523 = (i8)(intptr_t)(ws+3488);
	i8 v1524 = *(i8*)(intptr_t)v1523;
	i8 v1525 = (0U+v1522)+v1524;
	i8 v1526 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1526 = v1525;

	i1 v1527 = (i1)+91;
	i8 v1528 = (i8)(intptr_t)(ws+3504);
	i8 v1529 = *(i8*)(intptr_t)v1528;
	*(i1*)(intptr_t)v1529 = v1527;

	i8 v1530 = (i8)(intptr_t)(ws+3504);
	i8 v1531 = *(i8*)(intptr_t)v1530;
	i8 v1532 = (0U+v1531)+(i8)(+1);
	i8 v1533 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1533 = v1532;

	i1 v1534 = (i1)+93;
	i8 v1535 = (i8)(intptr_t)(ws+3504);
	i8 v1536 = *(i8*)(intptr_t)v1535;
	*(i1*)(intptr_t)v1536 = v1534;

	i8 v1537 = (i8)(intptr_t)(ws+3504);
	i8 v1538 = *(i8*)(intptr_t)v1537;
	i8 v1539 = (0U+v1538)+(i8)(+1);
	i8 v1540 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1540 = v1539;

	i1 v1541 = (i1)+0;
	i8 v1542 = (i8)(intptr_t)(ws+3504);
	i8 v1543 = *(i8*)(intptr_t)v1542;
	*(i1*)(intptr_t)v1543 = v1541;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// InternalStrDup workspace at ws+3472 length ws+40
void f73_InternalStrDup(void) {

	i8 v1544 = (i8)(intptr_t)(ws+3472);
	i8 v1545 = *(i8*)(intptr_t)v1544;
	*(i8*)(intptr_t)(ws+3592) = v1545;
	i8 v1546 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1546)();

	i8 v1547 = *(i8*)(intptr_t)(ws+3600);
	i8 v1548 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1548 = v1547;

	i8 v1549 = (i8)(intptr_t)(ws+3488);
	i8 v1550 = *(i8*)(intptr_t)v1549;
	i8 v1551 = (0U+v1550)+(i8)(+1);
	i8 v1552 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1552 = v1551;

	i8 v1553 = (i8)(intptr_t)(ws+3496);
	i8 v1554 = *(i8*)(intptr_t)v1553;
	*(i8*)(intptr_t)(ws+3672) = v1554;
	i8 v1555 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1555)();

	i8 v1556 = *(i8*)(intptr_t)(ws+3680);
	i8 v1557 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1557 = v1556;

	i8 v1558 = (i8)(intptr_t)(ws+3504);
	i8 v1559 = *(i8*)(intptr_t)v1558;
	i8 v1560 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1560 = v1559;

	i8 v1561 = (i8)(intptr_t)(ws+3472);
	i8 v1562 = *(i8*)(intptr_t)v1561;
	*(i8*)(intptr_t)(ws+3584) = v1562;
	i8 v1563 = (i8)(intptr_t)(ws+3496);
	i8 v1564 = *(i8*)(intptr_t)v1563;
	*(i8*)(intptr_t)(ws+3592) = v1564;
	i8 v1565 = (i8)(intptr_t)(ws+3480);
	i8 v1566 = *(i8*)(intptr_t)v1565;
	*(i8*)(intptr_t)(ws+3600) = v1566;
	i8 v1567 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1567)();

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewSymbol workspace at ws+3576 length ws+16
void f65_AllocNewSymbol(void) {

	i8 v1570 = (i8)(intptr_t)(ws+240);
	i8 v1571 = *(i8*)(intptr_t)v1570;
	i8 v1572 = (i8)+0;
	if (v1571==v1572) goto c01_0170; else goto c01_016f;

c01_016f:;

	i8 v1573 = (i8)(intptr_t)(ws+240);
	i8 v1574 = *(i8*)(intptr_t)v1573;
	i8 v1575 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1575 = v1574;

	i8 v1576 = (i8)(intptr_t)(ws+240);
	i8 v1577 = *(i8*)(intptr_t)v1576;
	i8 v1578 = (0U+v1577)+(i8)(+24);
	i8 v1579 = *(i8*)(intptr_t)v1578;
	i8 v1580 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1580 = v1579;

	i8 v1581 = (i8)(intptr_t)(ws+3576);
	i8 v1582 = *(i8*)(intptr_t)v1581;
	*(i8*)(intptr_t)(ws+3800) = v1582;
	i1 v1583 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v1583;
	i8 v1584 = (i8)+33;
	*(i8*)(intptr_t)(ws+3816) = v1584;
	i8 v1585 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1585)();

	goto c01_016c;

c01_0170:;

	i8 v1586 = (i8)+33;
	*(i8*)(intptr_t)(ws+3672) = v1586;
	i8 v1587 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1587)();

	i8 v1588 = *(i8*)(intptr_t)(ws+3680);
	i8 v1589 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1589 = v1588;

	i8 v1590 = (i8)(intptr_t)(ws+3584);
	i8 v1591 = *(i8*)(intptr_t)v1590;
	i8 v1592 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1592 = v1591;

c01_016c:;

}

// FreeSymbol workspace at ws+3472 length ws+8
void f66_FreeSymbol(void) {

	i8 v1593 = (i8)(intptr_t)(ws+240);
	i8 v1594 = *(i8*)(intptr_t)v1593;
	i8 v1595 = (i8)(intptr_t)(ws+3472);
	i8 v1596 = *(i8*)(intptr_t)v1595;
	i8 v1597 = (0U+v1596)+(i8)(+24);
	*(i8*)(intptr_t)v1597 = v1594;

	i8 v1598 = (i8)(intptr_t)(ws+3472);
	i8 v1599 = *(i8*)(intptr_t)v1598;
	i8 v1600 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1600 = v1599;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewType workspace at ws+3536 length ws+16
void f67_AllocNewType(void) {

	i8 v1603 = (i8)(intptr_t)(ws+248);
	i8 v1604 = *(i8*)(intptr_t)v1603;
	i8 v1605 = (i8)+0;
	if (v1604==v1605) goto c01_0175; else goto c01_0174;

c01_0174:;

	i8 v1606 = (i8)(intptr_t)(ws+248);
	i8 v1607 = *(i8*)(intptr_t)v1606;
	i8 v1608 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1608 = v1607;

	i8 v1609 = (i8)(intptr_t)(ws+248);
	i8 v1610 = *(i8*)(intptr_t)v1609;
	i8 v1611 = (0U+v1610)+(i8)(+40);
	i8 v1612 = *(i8*)(intptr_t)v1611;
	i8 v1613 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1613 = v1612;

	i8 v1614 = (i8)(intptr_t)(ws+3536);
	i8 v1615 = *(i8*)(intptr_t)v1614;
	*(i8*)(intptr_t)(ws+3800) = v1615;
	i1 v1616 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v1616;
	i8 v1617 = (i8)+54;
	*(i8*)(intptr_t)(ws+3816) = v1617;
	i8 v1618 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1618)();

	goto c01_0171;

c01_0175:;

	i8 v1619 = (i8)+54;
	*(i8*)(intptr_t)(ws+3672) = v1619;
	i8 v1620 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1620)();

	i8 v1621 = *(i8*)(intptr_t)(ws+3680);
	i8 v1622 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1622 = v1621;

	i8 v1623 = (i8)(intptr_t)(ws+3544);
	i8 v1624 = *(i8*)(intptr_t)v1623;
	i8 v1625 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1625 = v1624;

c01_0171:;

}

// FreeType workspace at ws+3472 length ws+8
void f68_FreeType(void) {

	i8 v1626 = (i8)(intptr_t)(ws+248);
	i8 v1627 = *(i8*)(intptr_t)v1626;
	i8 v1628 = (i8)(intptr_t)(ws+3472);
	i8 v1629 = *(i8*)(intptr_t)v1628;
	i8 v1630 = (0U+v1629)+(i8)(+40);
	*(i8*)(intptr_t)v1630 = v1627;

	i8 v1631 = (i8)(intptr_t)(ws+3472);
	i8 v1632 = *(i8*)(intptr_t)v1631;
	i8 v1633 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1633 = v1632;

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

	i8 v1634 = (i8)(intptr_t)(ws+3672);
	i8 v1635 = *(i8*)(intptr_t)v1634;
	*(i8*)(intptr_t)(ws+3704) = v1635;
	i8 v1636 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1636)();

	i8 v1637 = *(i8*)(intptr_t)(ws+3712);
	i8 v1638 = (i8)(intptr_t)(ws+3688);
	*(i8*)(intptr_t)v1638 = v1637;

	i8 v1639 = (i8)(intptr_t)(ws+3688);
	i8 v1640 = *(i8*)(intptr_t)v1639;
	i8 v1641 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1641 = v1640;

	i8 v1642 = (i8)(intptr_t)(ws+3680);
	i8 v1643 = *(i8*)(intptr_t)v1642;
	i8 v1644 = (i8)+0;
	if (v1643==v1644) goto c01_0179; else goto c01_017a;

c01_0179:;

c01_017b:;

	i8 v1645 = (i8)(intptr_t)(ws+240);
	i8 v1646 = *(i8*)(intptr_t)v1645;
	i8 v1647 = (i8)+0;
	if (v1646==v1647) goto c01_0180; else goto c01_017f;

c01_017f:;

	i8 v1648 = (i8)(intptr_t)(ws+240);
	i8 v1649 = *(i8*)(intptr_t)v1648;
	i8 v1650 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1650 = v1649;

	i8 v1651 = (i8)(intptr_t)(ws+240);
	i8 v1652 = *(i8*)(intptr_t)v1651;
	i8 v1653 = (0U+v1652)+(i8)(+24);
	i8 v1654 = *(i8*)(intptr_t)v1653;
	i8 v1655 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1655 = v1654;

	i8 v1656 = (i8)(intptr_t)(ws+3680);
	i8 v1657 = *(i8*)(intptr_t)v1656;
	*(i8*)(intptr_t)(ws+3712) = v1657;
	i8 v1658 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1658)();

	goto c01_017b;

c01_0180:;

c01_0181:;

	i8 v1659 = (i8)(intptr_t)(ws+248);
	i8 v1660 = *(i8*)(intptr_t)v1659;
	i8 v1661 = (i8)+0;
	if (v1660==v1661) goto c01_0186; else goto c01_0185;

c01_0185:;

	i8 v1662 = (i8)(intptr_t)(ws+248);
	i8 v1663 = *(i8*)(intptr_t)v1662;
	i8 v1664 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1664 = v1663;

	i8 v1665 = (i8)(intptr_t)(ws+248);
	i8 v1666 = *(i8*)(intptr_t)v1665;
	i8 v1667 = (0U+v1666)+(i8)(+40);
	i8 v1668 = *(i8*)(intptr_t)v1667;
	i8 v1669 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1669 = v1668;

	i8 v1670 = (i8)(intptr_t)(ws+3680);
	i8 v1671 = *(i8*)(intptr_t)v1670;
	*(i8*)(intptr_t)(ws+3712) = v1671;
	i8 v1672 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1672)();

	goto c01_0181;

c01_0186:;

	i8 v1673 = (i8)(intptr_t)(f74_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1673)();

	i8 v1674 = (i8)(intptr_t)(ws+3672);
	i8 v1675 = *(i8*)(intptr_t)v1674;
	*(i8*)(intptr_t)(ws+3704) = v1675;
	i8 v1676 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1676)();

	i8 v1677 = *(i8*)(intptr_t)(ws+3712);
	i8 v1678 = (i8)(intptr_t)(ws+3696);
	*(i8*)(intptr_t)v1678 = v1677;

	i8 v1679 = (i8)(intptr_t)(ws+3696);
	i8 v1680 = *(i8*)(intptr_t)v1679;
	i8 v1681 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1681 = v1680;

	i8 v1682 = (i8)(intptr_t)(ws+3680);
	i8 v1683 = *(i8*)(intptr_t)v1682;
	i8 v1684 = (i8)+0;
	if (v1683==v1684) goto c01_018a; else goto c01_018b;

c01_018a:;

	i8 v1685 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+3744) = v1685;
	i8 v1686 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1686)();

	i8 v1687 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1687)();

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

	i8 v1696 = (i8)(intptr_t)c01_s0031;
	*(i8*)(intptr_t)(ws+3744) = v1696;
	i8 v1697 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1697)();

	i8 v1698 = (i8)(intptr_t)(ws+264);
	i8 v1699 = *(i8*)(intptr_t)v1698;
	i8 v1700 = (i8)+0;
	if (v1699==v1700) goto c01_0192; else goto c01_0193;

c01_0192:;

	i8 v1701 = (i8)(intptr_t)c01_s0032;
	*(i8*)(intptr_t)(ws+3744) = v1701;
	i8 v1702 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1702)();

	goto c01_018f;

c01_0193:;

	i8 v1703 = (i8)(intptr_t)(ws+264);
	i8 v1704 = *(i8*)(intptr_t)v1703;
	i8 v1705 = (0U+v1704)+(i8)(+8);
	i8 v1706 = *(i8*)(intptr_t)v1705;
	*(i8*)(intptr_t)(ws+3744) = v1706;
	i8 v1707 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1707)();

	i8 v1708 = (i8)(intptr_t)c01_s0033;
	*(i8*)(intptr_t)(ws+3744) = v1708;
	i8 v1709 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1709)();

	i8 v1710 = (i8)(intptr_t)(ws+264);
	i8 v1711 = *(i8*)(intptr_t)v1710;
	i8 v1712 = (0U+v1711)+(i8)(+16);
	i2 v1713 = *(i2*)(intptr_t)v1712;
	*(i2*)(intptr_t)(ws+3704) = v1713;
	i8 v1714 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1714)();

c01_018f:;

	i8 v1715 = (i8)(intptr_t)c01_s0034;
	*(i8*)(intptr_t)(ws+3744) = v1715;
	i8 v1716 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1716)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+3704 length ws+0
void f76_EndError(void) {

	i8 v1717 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1717)();

	i8 v1718 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1718)();

}
	void f75_StartError(void);
	void f11_print(void);
	void f76_EndError(void);

// SimpleError workspace at ws+3696 length ws+8
void f77_SimpleError(void) {

	i8 v1719 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1719)();

	i8 v1720 = (i8)(intptr_t)(ws+3696);
	i8 v1721 = *(i8*)(intptr_t)v1720;
	*(i8*)(intptr_t)(ws+3744) = v1721;
	i8 v1722 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1722)();

	i8 v1723 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1723)();

}
	void f70_InternalAlloc(void);

// LexerAddIncludePath workspace at ws+3288 length ws+24
void f78_LexerAddIncludePath(void) {

	i8 v1724 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v1724;
	i8 v1725 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1725)();

	i8 v1726 = *(i8*)(intptr_t)(ws+3680);
	i8 v1727 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v1727 = v1726;

	i8 v1728 = (i8)(intptr_t)(ws+3296);
	i8 v1729 = *(i8*)(intptr_t)v1728;
	i8 v1730 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1730 = v1729;

	i8 v1731 = (i8)(intptr_t)(ws+256);
	i8 v1732 = *(i8*)(intptr_t)v1731;
	i8 v1733 = (i8)(intptr_t)(ws+3304);
	i8 v1734 = *(i8*)(intptr_t)v1733;
	*(i8*)(intptr_t)v1734 = v1732;

	i8 v1735 = (i8)(intptr_t)(ws+3288);
	i8 v1736 = *(i8*)(intptr_t)v1735;
	i8 v1737 = (i8)(intptr_t)(ws+3304);
	i8 v1738 = *(i8*)(intptr_t)v1737;
	i8 v1739 = (0U+v1738)+(i8)(+8);
	*(i8*)(intptr_t)v1739 = v1736;

	i8 v1740 = (i8)(intptr_t)(ws+3304);
	i8 v1741 = *(i8*)(intptr_t)v1740;
	i8 v1742 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1742 = v1741;

}
const i1 c01_s0035[] = { 0x20,0x20,0 };
	void f11_print(void);

// LexerPrintSpaces workspace at ws+3376 length ws+1
void f79_LexerPrintSpaces(void) {

	i8 v1745 = (i8)(intptr_t)(ws+934);
	i1 v1746 = *(i1*)(intptr_t)v1745;
	i8 v1747 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1747 = v1746;

c01_0194:;

	i8 v1748 = (i8)(intptr_t)(ws+3376);
	i1 v1749 = *(i1*)(intptr_t)v1748;
	i1 v1750 = (i1)+0;
	if (v1749==v1750) goto c01_0199; else goto c01_0198;

c01_0198:;

	i8 v1751 = (i8)(intptr_t)c01_s0035;
	*(i8*)(intptr_t)(ws+3744) = v1751;
	i8 v1752 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1752)();

	i8 v1753 = (i8)(intptr_t)(ws+3376);
	i1 v1754 = *(i1*)(intptr_t)v1753;
	i1 v1755 = (0U+v1754)+(i1)(-1);
	i8 v1756 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1756 = v1755;

	goto c01_0194;

c01_0199:;

}
	void f53_FCBOpenIn(void);
	void f51_FCBSeek(void);

// lexer_i_open workspace at ws+3376 length ws+10
void f80_lexer_i_open(void) {

	i8 v1757 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1757;
	i8 v1758 = (i8)(intptr_t)(ws+3376);
	i8 v1759 = *(i8*)(intptr_t)v1758;
	i8 v1760 = (0U+v1759)+(i8)(+8);
	i8 v1761 = *(i8*)(intptr_t)v1760;
	*(i8*)(intptr_t)(ws+3400) = v1761;
	i8 v1762 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v1762)();

	i1 v1763 = *(i1*)(intptr_t)(ws+3408);
	i8 v1764 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v1764 = v1763;

	i8 v1765 = (i8)(intptr_t)(ws+3385);
	i1 v1766 = *(i1*)(intptr_t)v1765;
	i1 v1767 = (i1)+0;
	if (v1766==v1767) goto c01_019d; else goto c01_019e;

c01_019d:;

	i8 v1768 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1768;
	i8 v1769 = (i8)(intptr_t)(ws+3376);
	i8 v1770 = *(i8*)(intptr_t)v1769;
	i8 v1771 = (0U+v1770)+(i8)(+20);
	i4 v1772 = *(i4*)(intptr_t)v1771;
	*(i4*)(intptr_t)(ws+3400) = v1772;
	i8 v1773 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v1773)();

	i1 v1774 = (i1)+0;
	i8 v1775 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1775 = v1774;

	goto c01_019a;

c01_019e:;

	i1 v1776 = (i1)+1;
	i8 v1777 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1777 = v1776;

c01_019a:;

}
	void f49_FCBPos(void);
	void f56_FCBClose(void);

// lexer_i_close workspace at ws+3376 length ws+14
void f81_lexer_i_close(void) {

	i8 v1778 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1778;
	i8 v1779 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v1779)();

	i4 v1780 = *(i4*)(intptr_t)(ws+3400);
	i8 v1781 = (i8)(intptr_t)(ws+3384);
	*(i4*)(intptr_t)v1781 = v1780;

	i8 v1782 = (i8)(intptr_t)(ws+3384);
	i4 v1783 = *(i4*)(intptr_t)v1782;
	i8 v1784 = (i8)(intptr_t)(ws+3376);
	i8 v1785 = *(i8*)(intptr_t)v1784;
	i8 v1786 = (0U+v1785)+(i8)(+20);
	*(i4*)(intptr_t)v1786 = v1783;

	i8 v1787 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1787;
	i8 v1788 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1788)();

	i1 v1789 = *(i1*)(intptr_t)(ws+3400);
	i8 v1790 = (i8)(intptr_t)(ws+3388);
	*(i1*)(intptr_t)v1790 = v1789;

	i8 v1791 = (i8)(intptr_t)(ws+3388);
	i1 v1792 = *(i1*)(intptr_t)v1791;
	i8 v1793 = (i8)(intptr_t)(ws+3389);
	*(i1*)(intptr_t)v1793 = v1792;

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

	i8 v1794 = (i8)+24;
	*(i8*)(intptr_t)(ws+3672) = v1794;
	i8 v1795 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1795)();

	i8 v1796 = *(i8*)(intptr_t)(ws+3680);
	i8 v1797 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1797 = v1796;

	i8 v1798 = (i8)(intptr_t)(ws+3304);
	i8 v1799 = *(i8*)(intptr_t)v1798;
	i8 v1800 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1800 = v1799;

	i8 v1801 = (i8)(intptr_t)(ws+264);
	i8 v1802 = *(i8*)(intptr_t)v1801;
	i8 v1803 = (i8)(intptr_t)(ws+3312);
	i8 v1804 = *(i8*)(intptr_t)v1803;
	*(i8*)(intptr_t)v1804 = v1802;

	i2 v1805 = (i2)+1;
	i8 v1806 = (i8)(intptr_t)(ws+3312);
	i8 v1807 = *(i8*)(intptr_t)v1806;
	i8 v1808 = (0U+v1807)+(i8)(+16);
	*(i2*)(intptr_t)v1808 = v1805;

	i8 v1809 = (i8)(intptr_t)(ws+264);
	i8 v1810 = *(i8*)(intptr_t)v1809;
	i8 v1811 = (i8)+0;
	if (v1810==v1811) goto c01_01a3; else goto c01_01a2;

c01_01a2:;

	i8 v1812 = (i8)(intptr_t)(ws+264);
	i8 v1813 = *(i8*)(intptr_t)v1812;
	*(i8*)(intptr_t)(ws+3376) = v1813;
	i8 v1814 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1814)();

c01_01a3:;

c01_019f:;

	i8 v1815 = (i8)(intptr_t)(ws+256);
	i8 v1816 = *(i8*)(intptr_t)v1815;
	i8 v1817 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1817 = v1816;

	i8 v1818 = (i8)(intptr_t)(ws+3296);
	i8 v1819 = *(i8*)(intptr_t)v1818;
	*(i8*)(intptr_t)(ws+3592) = v1819;
	i8 v1820 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1820)();

	i8 v1821 = *(i8*)(intptr_t)(ws+3600);
	i8 v1822 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1822 = v1821;

	i8 v1823 = (i8)(intptr_t)(ws+3328);
	i8 v1824 = *(i8*)(intptr_t)v1823;
	i8 v1825 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v1825 = v1824;

c01_01a4:;

	i8 v1826 = (i8)(intptr_t)(ws+3320);
	i8 v1827 = *(i8*)(intptr_t)v1826;
	i8 v1828 = (i8)+0;
	if (v1827==v1828) goto c01_01a9; else goto c01_01a8;

c01_01a8:;

	i8 v1829 = (i8)(intptr_t)(ws+3320);
	i8 v1830 = *(i8*)(intptr_t)v1829;
	i8 v1831 = (0U+v1830)+(i8)(+8);
	i8 v1832 = *(i8*)(intptr_t)v1831;
	*(i8*)(intptr_t)(ws+3592) = v1832;
	i8 v1833 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1833)();

	i8 v1834 = *(i8*)(intptr_t)(ws+3600);
	i8 v1835 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v1835 = v1834;

	i8 v1836 = (i8)(intptr_t)(ws+3344);
	i8 v1837 = *(i8*)(intptr_t)v1836;
	i8 v1838 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)v1838 = v1837;

	i8 v1839 = (i8)(intptr_t)(ws+3336);
	i8 v1840 = *(i8*)(intptr_t)v1839;
	i8 v1841 = (i8)(intptr_t)(ws+3352);
	i8 v1842 = *(i8*)(intptr_t)v1841;
	i8 v1843 = (0U+v1840)+v1842;
	i8 v1844 = (0U+v1843)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3672) = v1844;
	i8 v1845 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1845)();

	i8 v1846 = *(i8*)(intptr_t)(ws+3680);
	i8 v1847 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v1847 = v1846;

	i8 v1848 = (i8)(intptr_t)(ws+3360);
	i8 v1849 = *(i8*)(intptr_t)v1848;
	i8 v1850 = (i8)(intptr_t)(ws+3312);
	i8 v1851 = *(i8*)(intptr_t)v1850;
	i8 v1852 = (0U+v1851)+(i8)(+8);
	*(i8*)(intptr_t)v1852 = v1849;

	i8 v1853 = (i8)(intptr_t)(ws+3320);
	i8 v1854 = *(i8*)(intptr_t)v1853;
	i8 v1855 = (0U+v1854)+(i8)(+8);
	i8 v1856 = *(i8*)(intptr_t)v1855;
	*(i8*)(intptr_t)(ws+3584) = v1856;
	i8 v1857 = (i8)(intptr_t)(ws+3352);
	i8 v1858 = *(i8*)(intptr_t)v1857;
	*(i8*)(intptr_t)(ws+3592) = v1858;
	i8 v1859 = (i8)(intptr_t)(ws+3312);
	i8 v1860 = *(i8*)(intptr_t)v1859;
	i8 v1861 = (0U+v1860)+(i8)(+8);
	i8 v1862 = *(i8*)(intptr_t)v1861;
	*(i8*)(intptr_t)(ws+3600) = v1862;
	i8 v1863 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1863)();

	i8 v1864 = (i8)(intptr_t)(ws+3296);
	i8 v1865 = *(i8*)(intptr_t)v1864;
	*(i8*)(intptr_t)(ws+3584) = v1865;
	i8 v1866 = (i8)(intptr_t)(ws+3336);
	i8 v1867 = *(i8*)(intptr_t)v1866;
	i8 v1868 = (0U+v1867)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3592) = v1868;
	i8 v1869 = (i8)(intptr_t)(ws+3312);
	i8 v1870 = *(i8*)(intptr_t)v1869;
	i8 v1871 = (0U+v1870)+(i8)(+8);
	i8 v1872 = *(i8*)(intptr_t)v1871;
	i8 v1873 = (i8)(intptr_t)(ws+3352);
	i8 v1874 = *(i8*)(intptr_t)v1873;
	i8 v1875 = (0U+v1872)+v1874;
	*(i8*)(intptr_t)(ws+3600) = v1875;
	i8 v1876 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1876)();

	i8 v1877 = (i8)(intptr_t)(ws+3312);
	i8 v1878 = *(i8*)(intptr_t)v1877;
	*(i8*)(intptr_t)(ws+3376) = v1878;
	i8 v1879 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v1879)();

	i1 v1880 = *(i1*)(intptr_t)(ws+3384);
	i8 v1881 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1881 = v1880;

	i8 v1882 = (i8)(intptr_t)(ws+3368);
	i1 v1883 = *(i1*)(intptr_t)v1882;
	i1 v1884 = (i1)+0;
	if (v1883==v1884) goto c01_01ad; else goto c01_01ae;

c01_01ad:;

	i8 v1885 = (i8)(intptr_t)(ws+934);
	i1 v1886 = *(i1*)(intptr_t)v1885;
	i1 v1887 = (0U+v1886)+(i1)(+1);
	i8 v1888 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1888 = v1887;

	i8 v1889 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v1889)();

	i8 v1890 = (i8)(intptr_t)c01_s0036;
	*(i8*)(intptr_t)(ws+3744) = v1890;
	i8 v1891 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1891)();

	i8 v1892 = (i8)(intptr_t)(ws+3312);
	i8 v1893 = *(i8*)(intptr_t)v1892;
	i8 v1894 = (0U+v1893)+(i8)(+8);
	i8 v1895 = *(i8*)(intptr_t)v1894;
	*(i8*)(intptr_t)(ws+3744) = v1895;
	i8 v1896 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1896)();

	i8 v1897 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1897)();

	i8 v1898 = (i8)(intptr_t)(ws+3312);
	i8 v1899 = *(i8*)(intptr_t)v1898;
	i8 v1900 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1900 = v1899;

	return;

c01_01ae:;

c01_01aa:;

	i8 v1901 = (i8)(intptr_t)(ws+3312);
	i8 v1902 = *(i8*)(intptr_t)v1901;
	i8 v1903 = (0U+v1902)+(i8)(+8);
	i8 v1904 = *(i8*)(intptr_t)v1903;
	*(i8*)(intptr_t)(ws+3712) = v1904;
	i8 v1905 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1905)();

	i8 v1906 = (i8)(intptr_t)(ws+3320);
	i8 v1907 = *(i8*)(intptr_t)v1906;
	i8 v1908 = *(i8*)(intptr_t)v1907;
	i8 v1909 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1909 = v1908;

	goto c01_01a4;

c01_01a9:;

	i8 v1910 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1910)();

	i8 v1911 = (i8)(intptr_t)c01_s0037;
	*(i8*)(intptr_t)(ws+3744) = v1911;
	i8 v1912 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1912)();

	i8 v1913 = (i8)(intptr_t)(ws+3296);
	i8 v1914 = *(i8*)(intptr_t)v1913;
	*(i8*)(intptr_t)(ws+3744) = v1914;
	i8 v1915 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1915)();

	i8 v1916 = (i8)(intptr_t)c01_s0038;
	*(i8*)(intptr_t)(ws+3744) = v1916;
	i8 v1917 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1917)();

	i8 v1918 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1918)();

}

// lexer_i_ctype workspace at ws+3328 length ws+3
void f84_lexer_i_ctype(void) {

	i8 v1919 = (i8)(intptr_t)(ws+3328);
	i1 v1920 = *(i1*)(intptr_t)v1919;
	i1 v1921 = (i1)+33;
	if (v1920<v1921) goto c01_01b5; else goto c01_01b6;

c01_01b6:;

	i1 v1922 = (i1)+127;
	i8 v1923 = (i8)(intptr_t)(ws+3328);
	i1 v1924 = *(i1*)(intptr_t)v1923;
	if (v1922<v1924) goto c01_01b5; else goto c01_01b4;

c01_01b4:;

	i8 v1925 = (i8)(intptr_t)((i1*)f2___main_s018c);
	i8 v1926 = (i8)(intptr_t)(ws+3328);
	i1 v1927 = *(i1*)(intptr_t)v1926;
	i1 v1928 = (0U+v1927)+(i1)(-33);
	i8 v1929 = v1928;
	i8 v1930 = (0U+v1925)+v1929;
	i1 v1931 = *(i1*)(intptr_t)v1930;
	i8 v1932 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v1932 = v1931;

	i8 v1933 = (i8)(intptr_t)(ws+3329);
	i1 v1934 = *(i1*)(intptr_t)v1933;
	i1 v1935 = (0U+v1934)&(i1)(+128);
	i1 v1936 = (i1)+0;
	if (v1935==v1936) goto c01_01bb; else goto c01_01ba;

c01_01ba:;

	i8 v1937 = (i8)(intptr_t)(ws+3329);
	i1 v1938 = *(i1*)(intptr_t)v1937;
	i1 v1939 = (0U+v1938)&(i1)(+127);
	i8 v1940 = (i8)(intptr_t)(ws+3330);
	*(i1*)(intptr_t)v1940 = v1939;

	i1 v1941 = (i1)+128;
	i8 v1942 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v1942 = v1941;

c01_01bb:;

c01_01b7:;

	goto c01_01af;

c01_01b5:;

	i1 v1943 = (i1)+0;
	i8 v1944 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v1944 = v1943;

	i1 v1945 = (i1)+0;
	i8 v1946 = (i8)(intptr_t)(ws+3330);
	*(i1*)(intptr_t)v1946 = v1945;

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

// lexer_i_getchar workspace at ws+3328 length ws+18
void f85_lexer_i_getchar(void) {

	i8 v1947 = (i8)(intptr_t)(ws+272);
	i1 v1948 = *(i1*)(intptr_t)v1947;
	i1 v1949 = (i1)+0;
	if (v1948==v1949) goto c01_01c0; else goto c01_01bf;

c01_01bf:;

	i8 v1950 = (i8)(intptr_t)(ws+272);
	i1 v1951 = *(i1*)(intptr_t)v1950;
	i8 v1952 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v1952 = v1951;

	i1 v1953 = (i1)+0;
	i8 v1954 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1954 = v1953;

	return;

c01_01c0:;

c01_01bc:;

c01_01c1:;

	i8 v1955 = (i8)(intptr_t)(ws+264);
	i8 v1956 = *(i8*)(intptr_t)v1955;
	i8 v1957 = (i8)+0;
	if (v1956==v1957) goto c01_01c6; else goto c01_01c7;

c01_01c6:;

	i1 v1958 = (i1)+0;
	i8 v1959 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v1959 = v1958;

	goto c01_01c2;

c01_01c7:;

c01_01c3:;

	i8 v1960 = (i8)(intptr_t)(ws+264);
	i8 v1961 = *(i8*)(intptr_t)v1960;
	i8 v1962 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v1962 = v1961;

	i8 v1963 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3352) = v1963;
	i8 v1964 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1964)();

	i1 v1965 = *(i1*)(intptr_t)(ws+3360);
	i8 v1966 = (i8)(intptr_t)(ws+3344);
	*(i1*)(intptr_t)v1966 = v1965;

	i8 v1967 = (i8)(intptr_t)(ws+3344);
	i1 v1968 = *(i1*)(intptr_t)v1967;
	i8 v1969 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v1969 = v1968;

	i8 v1970 = (i8)(intptr_t)(ws+3328);
	i1 v1971 = *(i1*)(intptr_t)v1970;
	i1 v1972 = (i1)+26;
	if (v1971==v1972) goto c01_01cb; else goto c01_01cc;

c01_01cb:;

	i1 v1973 = (i1)+0;
	i8 v1974 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v1974 = v1973;

c01_01cc:;

c01_01c8:;

	i8 v1975 = (i8)(intptr_t)(ws+3328);
	i1 v1976 = *(i1*)(intptr_t)v1975;
	i1 v1977 = (i1)+0;
	if (v1976==v1977) goto c01_01d1; else goto c01_01d0;

c01_01d0:;

	goto c01_01c2;

c01_01d1:;

c01_01cd:;

	i8 v1978 = (i8)(intptr_t)(ws+3336);
	i8 v1979 = *(i8*)(intptr_t)v1978;
	i8 v1980 = *(i8*)(intptr_t)v1979;
	i8 v1981 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1981 = v1980;

	i8 v1982 = (i8)(intptr_t)(ws+3336);
	i8 v1983 = *(i8*)(intptr_t)v1982;
	*(i8*)(intptr_t)(ws+3376) = v1983;
	i8 v1984 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1984)();

	i8 v1985 = (i8)(intptr_t)(ws+3336);
	i8 v1986 = *(i8*)(intptr_t)v1985;
	*(i8*)(intptr_t)(ws+3712) = v1986;
	i8 v1987 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1987)();

	i8 v1988 = (i8)(intptr_t)(ws+264);
	i8 v1989 = *(i8*)(intptr_t)v1988;
	i8 v1990 = (i8)+0;
	if (v1989==v1990) goto c01_01d6; else goto c01_01d5;

c01_01d5:;

	i8 v1991 = (i8)(intptr_t)(ws+934);
	i1 v1992 = *(i1*)(intptr_t)v1991;
	i1 v1993 = (0U+v1992)+(i1)(-1);
	i8 v1994 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1994 = v1993;

	i8 v1995 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v1995)();

	i8 v1996 = (i8)(intptr_t)c01_s0039;
	*(i8*)(intptr_t)(ws+3744) = v1996;
	i8 v1997 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1997)();

	i8 v1998 = (i8)(intptr_t)(ws+264);
	i8 v1999 = *(i8*)(intptr_t)v1998;
	i8 v2000 = (0U+v1999)+(i8)(+8);
	i8 v2001 = *(i8*)(intptr_t)v2000;
	*(i8*)(intptr_t)(ws+3744) = v2001;
	i8 v2002 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2002)();

	i8 v2003 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2003)();

	i8 v2004 = (i8)(intptr_t)(ws+264);
	i8 v2005 = *(i8*)(intptr_t)v2004;
	*(i8*)(intptr_t)(ws+3376) = v2005;
	i8 v2006 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v2006)();

	i1 v2007 = *(i1*)(intptr_t)(ws+3384);
	i8 v2008 = (i8)(intptr_t)(ws+3345);
	*(i1*)(intptr_t)v2008 = v2007;

	i8 v2009 = (i8)(intptr_t)(ws+3345);
	i1 v2010 = *(i1*)(intptr_t)v2009;
	i1 v2011 = (i1)+0;
	if (v2010==v2011) goto c01_01db; else goto c01_01da;

c01_01da:;

	i8 v2012 = (i8)(intptr_t)c01_s003a;
	*(i8*)(intptr_t)(ws+3696) = v2012;
	i8 v2013 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2013)();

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

	i8 v2014 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2014)();

	i8 v2015 = (i8)(intptr_t)c01_s003b;
	*(i8*)(intptr_t)(ws+3744) = v2015;
	i8 v2016 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2016)();

	i8 v2017 = (i8)(intptr_t)(ws+3288);
	i1 v2018 = *(i1*)(intptr_t)v2017;
	*(i1*)(intptr_t)(ws+3296) = v2018;
	i8 v2019 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v2019)();

	i8 v2020 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2020)();

}
	void f85_lexer_i_getchar(void);

// lexer_i_skipwhitespace workspace at ws+3304 length ws+2
void f87_lexer_i_skipwhitespace(void) {

c01_01dc:;

	i8 v2021 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2021)();

	i1 v2022 = *(i1*)(intptr_t)(ws+3328);
	i8 v2023 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2023 = v2022;

	i8 v2024 = (i8)(intptr_t)(ws+3304);
	i1 v2025 = *(i1*)(intptr_t)v2024;
	i8 v2026 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2026 = v2025;

	i8 v2027 = (i8)(intptr_t)(ws+3305);
	i1 v2028 = *(i1*)(intptr_t)v2027;

	if (v2028 != (i1)(+32)) goto c01_01df;

	goto c01_01de;

c01_01df:;

	if (v2028 != (i1)(+13)) goto c01_01e0;

	goto c01_01de;

c01_01e0:;

	if (v2028 != (i1)(+10)) goto c01_01e1;

	i8 v2029 = (i8)(intptr_t)(ws+264);
	i8 v2030 = *(i8*)(intptr_t)v2029;
	i8 v2031 = (0U+v2030)+(i8)(+16);
	i2 v2032 = *(i2*)(intptr_t)v2031;
	i2 v2033 = (0U+v2032)+(i2)(+1);
	i8 v2034 = (i8)(intptr_t)(ws+264);
	i8 v2035 = *(i8*)(intptr_t)v2034;
	i8 v2036 = (0U+v2035)+(i8)(+16);
	*(i2*)(intptr_t)v2036 = v2033;

	goto c01_01de;

c01_01e1:;

	if (v2028 != (i1)(+9)) goto c01_01e2;

	goto c01_01de;

c01_01e2:;

	goto c01_01dd;

c01_01de:;


	goto c01_01dc;

c01_01dd:;

	i8 v2037 = (i8)(intptr_t)(ws+3305);
	i1 v2038 = *(i1*)(intptr_t)v2037;
	i8 v2039 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2039 = v2038;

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

	i8 v2040 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2040)();

	i1 v2041 = *(i1*)(intptr_t)(ws+3328);
	i8 v2042 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2042 = v2041;

	i8 v2043 = (i8)(intptr_t)(ws+3288);
	i1 v2044 = *(i1*)(intptr_t)v2043;
	i8 v2045 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2045 = v2044;

	i8 v2046 = (i8)(intptr_t)(ws+3289);
	i1 v2047 = *(i1*)(intptr_t)v2046;
	*(i1*)(intptr_t)(ws+3328) = v2047;
	i8 v2048 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2048)();

	i1 v2049 = *(i1*)(intptr_t)(ws+3330);
	i8 v2050 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2050 = v2049;

	i1 v2051 = *(i1*)(intptr_t)(ws+3329);
	i8 v2052 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2052 = v2051;

	i8 v2053 = (i8)(intptr_t)(ws+3290);
	i1 v2054 = *(i1*)(intptr_t)v2053;
	i1 v2055 = (0U+v2054)&(i1)(+32);
	i1 v2056 = (i1)+0;
	if (v2055==v2056) goto c01_01e9; else goto c01_01e8;

c01_01e8:;

	i8 v2057 = (i8)(intptr_t)(ws+3289);
	i1 v2058 = *(i1*)(intptr_t)v2057;
	i8 v2059 = (i8)(intptr_t)(ws+273);
	i8 v2060 = (i8)(intptr_t)(ws+401);
	i1 v2061 = *(i1*)(intptr_t)v2060;
	i8 v2062 = v2061;
	i8 v2063 = (0U+v2059)+v2062;
	*(i1*)(intptr_t)v2063 = v2058;

	i8 v2064 = (i8)(intptr_t)(ws+401);
	i1 v2065 = *(i1*)(intptr_t)v2064;
	i1 v2066 = (0U+v2065)+(i1)(+1);
	i8 v2067 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2067 = v2066;

	i8 v2068 = (i8)(intptr_t)(ws+401);
	i1 v2069 = *(i1*)(intptr_t)v2068;
	i1 v2070 = (i1)+128;
	if (v2069==v2070) goto c01_01ed; else goto c01_01ee;

c01_01ed:;

	i8 v2071 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2071)();

	i8 v2072 = (i8)(intptr_t)c01_s003c;
	*(i8*)(intptr_t)(ws+3744) = v2072;
	i8 v2073 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2073)();

	i8 v2074 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2074)();

c01_01ee:;

c01_01ea:;

	goto c01_01e5;

c01_01e9:;

	i8 v2075 = (i8)(intptr_t)(ws+3289);
	i1 v2076 = *(i1*)(intptr_t)v2075;
	i8 v2077 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2077 = v2076;

	goto c01_01e4;

c01_01e5:;

	goto c01_01e3;

c01_01e4:;

	i1 v2078 = (i1)+0;
	i8 v2079 = (i8)(intptr_t)(ws+273);
	i8 v2080 = (i8)(intptr_t)(ws+401);
	i1 v2081 = *(i1*)(intptr_t)v2080;
	i8 v2082 = v2081;
	i8 v2083 = (0U+v2079)+v2082;
	*(i1*)(intptr_t)v2083 = v2078;

}
	void f25_StrCmp(void);

// lexer_i_match_keyword workspace at ws+3288 length ws+3
void f89_lexer_i_match_keyword(void) {

	i1 v2084 = (i1)+0;
	i8 v2085 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2085 = v2084;

c01_01ef:;

	i8 v2086 = (i8)(intptr_t)(ws+3289);
	i1 v2087 = *(i1*)(intptr_t)v2086;
	i1 v2088 = (i1)+39;
	if (v2087==v2088) goto c01_01f4; else goto c01_01f3;

c01_01f3:;

	i8 v2089 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3568) = v2089;
	i8 v2090 = (i8)(intptr_t)((i1*)f2___main_s018d);
	i8 v2091 = (i8)(intptr_t)(ws+3289);
	i1 v2092 = *(i1*)(intptr_t)v2091;
	i8 v2093 = v2092;
	i1 v2094 = (i1)+3;
	i8 v2095 = ((i8)v2093)<<v2094;
	i8 v2096 = (0U+v2090)+v2095;
	i8 v2097 = *(i8*)(intptr_t)v2096;
	*(i8*)(intptr_t)(ws+3576) = v2097;
	i8 v2098 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2098)();

	i1 v2099 = *(i1*)(intptr_t)(ws+3584);
	i8 v2100 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2100 = v2099;

	i8 v2101 = (i8)(intptr_t)(ws+3290);
	i1 v2102 = *(i1*)(intptr_t)v2101;
	i1 v2103 = (i1)+0;
	if (v2102==v2103) goto c01_01f8; else goto c01_01f9;

c01_01f8:;

	i8 v2104 = (i8)(intptr_t)((i1*)f2___main_s018e);
	i8 v2105 = (i8)(intptr_t)(ws+3289);
	i1 v2106 = *(i1*)(intptr_t)v2105;
	i8 v2107 = v2106;
	i8 v2108 = (0U+v2104)+v2107;
	i1 v2109 = *(i1*)(intptr_t)v2108;
	i8 v2110 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2110 = v2109;

	return;

c01_01f9:;

c01_01f5:;

	i8 v2111 = (i8)(intptr_t)(ws+3289);
	i1 v2112 = *(i1*)(intptr_t)v2111;
	i1 v2113 = (0U+v2112)+(i1)(+1);
	i8 v2114 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2114 = v2113;

	goto c01_01ef;

c01_01f4:;

	i1 v2115 = (i1)+33;
	i8 v2116 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2116 = v2115;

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
const i1 c01_s003e[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x33,0x32,0x2d,0x62,0x69,0x74,0x20,0x6c,0x69,0x74,0x65,0x72,0x61,0x6c,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f77_SimpleError(void);
const i1 c01_s003f[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x61,0x74,0x20,0x6c,0x65,0x61,0x73,0x74,0x20,0x6f,0x6e,0x65,0x20,0x64,0x69,0x67,0x69,0x74,0 };
	void f77_SimpleError(void);

// lexer_i_read_number workspace at ws+3304 length ws+20
void f90_lexer_i_read_number(void) {

	i4 v2117 = (i4)+0;
	i8 v2118 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2118 = v2117;

	i4 v2119 = (i4)+10;
	i8 v2120 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2120 = v2119;

	i1 v2121 = (i1)+0;
	i8 v2122 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2122 = v2121;

	i4 v2123 = (i4)+429496729;
	i8 v2124 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2124 = v2123;

	i1 v2125 = (i1)+5;
	i8 v2126 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2126 = v2125;

	i8 v2127 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2127)();

	i1 v2128 = *(i1*)(intptr_t)(ws+3328);
	i8 v2129 = (i8)(intptr_t)(ws+3319);
	*(i1*)(intptr_t)v2129 = v2128;

	i8 v2130 = (i8)(intptr_t)(ws+3319);
	i1 v2131 = *(i1*)(intptr_t)v2130;
	i8 v2132 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2132 = v2131;

	i8 v2133 = (i8)(intptr_t)(ws+3320);
	i1 v2134 = *(i1*)(intptr_t)v2133;
	i1 v2135 = (i1)+48;
	if (v2134==v2135) goto c01_01fd; else goto c01_01fe;

c01_01fd:;

	i8 v2136 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2136)();

	i1 v2137 = *(i1*)(intptr_t)(ws+3328);
	i8 v2138 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v2138 = v2137;

	i8 v2139 = (i8)(intptr_t)(ws+3321);
	i1 v2140 = *(i1*)(intptr_t)v2139;
	i8 v2141 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2141 = v2140;

	i8 v2142 = (i8)(intptr_t)(ws+3320);
	i1 v2143 = *(i1*)(intptr_t)v2142;

	if (v2143 != (i1)(+98)) goto c01_0200;

	i4 v2144 = (i4)+2;
	i8 v2145 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2145 = v2144;

	i4 v2146 = (i4)+2147483647;
	i8 v2147 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2147 = v2146;

	i1 v2148 = (i1)+1;
	i8 v2149 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2149 = v2148;

	goto c01_01ff;

c01_0200:;

	if (v2143 != (i1)(+111)) goto c01_0201;

	i4 v2150 = (i4)+8;
	i8 v2151 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2151 = v2150;

	i4 v2152 = (i4)+536870911;
	i8 v2153 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2153 = v2152;

	i1 v2154 = (i1)+7;
	i8 v2155 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2155 = v2154;

	goto c01_01ff;

c01_0201:;

	if (v2143 != (i1)(+100)) goto c01_0202;

	i4 v2156 = (i4)+10;
	i8 v2157 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2157 = v2156;

	goto c01_01ff;

c01_0202:;

	if (v2143 != (i1)(+120)) goto c01_0203;

	i4 v2158 = (i4)+16;
	i8 v2159 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2159 = v2158;

	i4 v2160 = (i4)+268435455;
	i8 v2161 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2161 = v2160;

	i1 v2162 = (i1)+15;
	i8 v2163 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2163 = v2162;

	goto c01_01ff;

c01_0203:;

	i1 v2164 = (i1)+1;
	i8 v2165 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2165 = v2164;

	i8 v2166 = (i8)(intptr_t)(ws+3320);
	i1 v2167 = *(i1*)(intptr_t)v2166;
	i8 v2168 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2168 = v2167;

	i8 v2169 = (i8)(intptr_t)(ws+3320);
	i1 v2170 = *(i1*)(intptr_t)v2169;
	*(i1*)(intptr_t)(ws+3328) = v2170;
	i8 v2171 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2171)();

	i1 v2172 = *(i1*)(intptr_t)(ws+3330);
	i8 v2173 = (i8)(intptr_t)(ws+3318);
	*(i1*)(intptr_t)v2173 = v2172;

	i1 v2174 = *(i1*)(intptr_t)(ws+3329);
	i8 v2175 = (i8)(intptr_t)(ws+3317);
	*(i1*)(intptr_t)v2175 = v2174;

	i8 v2176 = (i8)(intptr_t)(ws+3317);
	i1 v2177 = *(i1*)(intptr_t)v2176;
	i1 v2178 = (0U+v2177)&(i1)(+32);
	i1 v2179 = (i1)+0;
	if (v2178==v2179) goto c01_0207; else goto c01_0208;

c01_0207:;

	return;

c01_0208:;

c01_0204:;

c01_01ff:;


	goto c01_01fa;

c01_01fe:;

	i8 v2180 = (i8)(intptr_t)(ws+3320);
	i1 v2181 = *(i1*)(intptr_t)v2180;
	i8 v2182 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2182 = v2181;

c01_01fa:;

c01_0209:;

	i8 v2183 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2183)();

	i1 v2184 = *(i1*)(intptr_t)(ws+3328);
	i8 v2185 = (i8)(intptr_t)(ws+3322);
	*(i1*)(intptr_t)v2185 = v2184;

	i8 v2186 = (i8)(intptr_t)(ws+3322);
	i1 v2187 = *(i1*)(intptr_t)v2186;
	*(i1*)(intptr_t)(ws+3328) = v2187;
	i8 v2188 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v2188)();

	i1 v2189 = *(i1*)(intptr_t)(ws+3329);
	i8 v2190 = (i8)(intptr_t)(ws+3323);
	*(i1*)(intptr_t)v2190 = v2189;

	i8 v2191 = (i8)(intptr_t)(ws+3323);
	i1 v2192 = *(i1*)(intptr_t)v2191;
	i8 v2193 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2193 = v2192;

	i8 v2194 = (i8)(intptr_t)(ws+3320);
	i1 v2195 = *(i1*)(intptr_t)v2194;
	i1 v2196 = (i1)+95;
	if (v2195==v2196) goto c01_020e; else goto c01_020f;

c01_020e:;

	goto c01_0209;

c01_020f:;

c01_020b:;

	i8 v2197 = (i8)(intptr_t)(ws+3320);
	i1 v2198 = *(i1*)(intptr_t)v2197;
	*(i1*)(intptr_t)(ws+3328) = v2198;
	i8 v2199 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2199)();

	i1 v2200 = *(i1*)(intptr_t)(ws+3330);
	i8 v2201 = (i8)(intptr_t)(ws+3318);
	*(i1*)(intptr_t)v2201 = v2200;

	i1 v2202 = *(i1*)(intptr_t)(ws+3329);
	i8 v2203 = (i8)(intptr_t)(ws+3317);
	*(i1*)(intptr_t)v2203 = v2202;

	i8 v2204 = (i8)(intptr_t)(ws+3317);
	i1 v2205 = *(i1*)(intptr_t)v2204;
	i1 v2206 = (0U+v2205)&(i1)(+32);
	i1 v2207 = (i1)+0;
	if (v2206==v2207) goto c01_0213; else goto c01_0214;

c01_0213:;

	i8 v2208 = (i8)(intptr_t)(ws+3320);
	i1 v2209 = *(i1*)(intptr_t)v2208;
	i8 v2210 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2210 = v2209;

	goto c01_020a;

c01_0214:;

c01_0210:;

	i8 v2211 = (i8)(intptr_t)(ws+3320);
	i1 v2212 = *(i1*)(intptr_t)v2211;
	i1 v2213 = (i1)+97;
	if (v2212<v2213) goto c01_0219; else goto c01_0218;

c01_0218:;

	i8 v2214 = (i8)(intptr_t)(ws+3320);
	i1 v2215 = *(i1*)(intptr_t)v2214;
	i1 v2216 = (0U+v2215)+(i1)(-87);
	i8 v2217 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2217 = v2216;

	goto c01_0215;

c01_0219:;

	i8 v2218 = (i8)(intptr_t)(ws+3320);
	i1 v2219 = *(i1*)(intptr_t)v2218;
	i1 v2220 = (0U+v2219)+(i1)(-48);
	i8 v2221 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2221 = v2220;

c01_0215:;

	i8 v2222 = (i8)(intptr_t)(ws+3320);
	i1 v2223 = *(i1*)(intptr_t)v2222;
	i8 v2224 = (i8)(intptr_t)(ws+3304);
	i4 v2225 = *(i4*)(intptr_t)v2224;
	i1 v2226 = (s1)(s4)v2225;
	if (v2223<v2226) goto c01_021e; else goto c01_021d;

c01_021d:;

	i8 v2227 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2227)();

	i8 v2228 = (i8)(intptr_t)c01_s003d;
	*(i8*)(intptr_t)(ws+3744) = v2228;
	i8 v2229 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2229)();

	i8 v2230 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2230)();

c01_021e:;

c01_021a:;

	i8 v2231 = (i8)(intptr_t)(ws+3312);
	i4 v2232 = *(i4*)(intptr_t)v2231;
	i8 v2233 = (i8)(intptr_t)(ws+404);
	i4 v2234 = *(i4*)(intptr_t)v2233;
	if (v2232<v2234) goto c01_0226; else goto c01_0228;

c01_0228:;

	i8 v2235 = (i8)(intptr_t)(ws+404);
	i4 v2236 = *(i4*)(intptr_t)v2235;
	i8 v2237 = (i8)(intptr_t)(ws+3312);
	i4 v2238 = *(i4*)(intptr_t)v2237;
	if (v2236==v2238) goto c01_0229; else goto c01_0227;

c01_0229:;

	i8 v2239 = (i8)(intptr_t)(ws+3316);
	i1 v2240 = *(i1*)(intptr_t)v2239;
	i8 v2241 = (i8)(intptr_t)(ws+3320);
	i1 v2242 = *(i1*)(intptr_t)v2241;
	if (v2240<v2242) goto c01_0226; else goto c01_0227;

c01_0226:;

	i8 v2243 = (i8)(intptr_t)c01_s003e;
	*(i8*)(intptr_t)(ws+3696) = v2243;
	i8 v2244 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2244)();

c01_0227:;

c01_021f:;

	i8 v2245 = (i8)(intptr_t)(ws+404);
	i4 v2246 = *(i4*)(intptr_t)v2245;
	i8 v2247 = (i8)(intptr_t)(ws+3304);
	i4 v2248 = *(i4*)(intptr_t)v2247;
	i4 v2249 = (0U+v2246)*v2248;
	i8 v2250 = (i8)(intptr_t)(ws+3320);
	i1 v2251 = *(i1*)(intptr_t)v2250;
	i4 v2252 = v2251;
	i4 v2253 = (0U+v2249)+v2252;
	i8 v2254 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2254 = v2253;

	i1 v2255 = (i1)+1;
	i8 v2256 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2256 = v2255;

	goto c01_0209;

c01_020a:;

	i8 v2257 = (i8)(intptr_t)(ws+3308);
	i1 v2258 = *(i1*)(intptr_t)v2257;
	i1 v2259 = (i1)+0;
	if (v2258==v2259) goto c01_022d; else goto c01_022e;

c01_022d:;

	i8 v2260 = (i8)(intptr_t)c01_s003f;
	*(i8*)(intptr_t)(ws+3696) = v2260;
	i8 v2261 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2261)();

c01_022e:;

c01_022a:;

}
	void f75_StartError(void);
const i1 c01_s0040[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_malformed workspace at ws+3320 length ws+8
void f91_lexer_i_malformed(void) {

	i8 v2262 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2262)();

	i8 v2263 = (i8)(intptr_t)c01_s0040;
	*(i8*)(intptr_t)(ws+3744) = v2263;
	i8 v2264 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2264)();

	i8 v2265 = (i8)(intptr_t)(ws+3320);
	i8 v2266 = *(i8*)(intptr_t)v2265;
	*(i8*)(intptr_t)(ws+3744) = v2266;
	i8 v2267 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2267)();

	i8 v2268 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2268)();

}
	void f85_lexer_i_getchar(void);
const i1 c01_s0041[] = { 0x65,0x73,0x63,0x61,0x70,0x65,0 };
	void f91_lexer_i_malformed(void);

// lexer_i_get_escaped workspace at ws+3312 length ws+2
void f92_lexer_i_get_escaped(void) {

	i8 v2269 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2269)();

	i1 v2270 = *(i1*)(intptr_t)(ws+3328);
	i8 v2271 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2271 = v2270;

	i8 v2272 = (i8)(intptr_t)(ws+3313);
	i1 v2273 = *(i1*)(intptr_t)v2272;
	i8 v2274 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2274 = v2273;

	i8 v2275 = (i8)(intptr_t)(ws+3312);
	i1 v2276 = *(i1*)(intptr_t)v2275;

	if (v2276 != (i1)(+110)) goto c01_0230;

	i1 v2277 = (i1)+10;
	i8 v2278 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2278 = v2277;

	goto c01_022f;

c01_0230:;

	if (v2276 != (i1)(+114)) goto c01_0231;

	i1 v2279 = (i1)+13;
	i8 v2280 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2280 = v2279;

	goto c01_022f;

c01_0231:;

	if (v2276 != (i1)(+116)) goto c01_0232;

	i1 v2281 = (i1)+9;
	i8 v2282 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2282 = v2281;

	goto c01_022f;

c01_0232:;

	if (v2276 != (i1)(+101)) goto c01_0233;

	i1 v2283 = (i1)+27;
	i8 v2284 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2284 = v2283;

	goto c01_022f;

c01_0233:;

	if (v2276 != (i1)(+92)) goto c01_0234;

	i1 v2285 = (i1)+92;
	i8 v2286 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2286 = v2285;

	goto c01_022f;

c01_0234:;

	if (v2276 != (i1)(+39)) goto c01_0235;

	i1 v2287 = (i1)+39;
	i8 v2288 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2288 = v2287;

	goto c01_022f;

c01_0235:;

	if (v2276 != (i1)(+34)) goto c01_0236;

	i1 v2289 = (i1)+34;
	i8 v2290 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2290 = v2289;

	goto c01_022f;

c01_0236:;

	if (v2276 != (i1)(+48)) goto c01_0237;

	i1 v2291 = (i1)+0;
	i8 v2292 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2292 = v2291;

	goto c01_022f;

c01_0237:;

	i8 v2293 = (i8)(intptr_t)c01_s0041;
	*(i8*)(intptr_t)(ws+3320) = v2293;
	i8 v2294 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2294)();

c01_022f:;


}
	void f85_lexer_i_getchar(void);
const i1 c01_s0042[] = { 0x73,0x74,0x72,0x69,0x6e,0x67,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f91_lexer_i_malformed(void);
	void f92_lexer_i_get_escaped(void);
	void f75_StartError(void);
const i1 c01_s0043[] = { 0x73,0x74,0x72,0x69,0x6e,0x67,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x74,0x6f,0x6f,0x20,0x6c,0x6f,0x6e,0x67,0 };
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_read_string workspace at ws+3304 length ws+3
void f93_lexer_i_read_string(void) {

	i1 v2295 = (i1)+0;
	i8 v2296 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2296 = v2295;

c01_0238:;

	i8 v2297 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2297)();

	i1 v2298 = *(i1*)(intptr_t)(ws+3328);
	i8 v2299 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2299 = v2298;

	i8 v2300 = (i8)(intptr_t)(ws+3304);
	i1 v2301 = *(i1*)(intptr_t)v2300;
	i8 v2302 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2302 = v2301;

	i8 v2303 = (i8)(intptr_t)(ws+3305);
	i1 v2304 = *(i1*)(intptr_t)v2303;
	i1 v2305 = (i1)+32;
	if (v2304<v2305) goto c01_023d; else goto c01_023e;

c01_023d:;

	i8 v2306 = (i8)(intptr_t)c01_s0042;
	*(i8*)(intptr_t)(ws+3320) = v2306;
	i8 v2307 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2307)();

c01_023e:;

c01_023a:;

	i8 v2308 = (i8)(intptr_t)(ws+3305);
	i1 v2309 = *(i1*)(intptr_t)v2308;

	if (v2309 != (i1)(+34)) goto c01_0240;

	goto c01_0239;

c01_0240:;

	if (v2309 != (i1)(+92)) goto c01_0241;

	i8 v2310 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2310)();

	i1 v2311 = *(i1*)(intptr_t)(ws+3312);
	i8 v2312 = (i8)(intptr_t)(ws+3306);
	*(i1*)(intptr_t)v2312 = v2311;

	i8 v2313 = (i8)(intptr_t)(ws+3306);
	i1 v2314 = *(i1*)(intptr_t)v2313;
	i8 v2315 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2315 = v2314;

c01_0241:;

c01_023f:;


	i8 v2316 = (i8)(intptr_t)(ws+3305);
	i1 v2317 = *(i1*)(intptr_t)v2316;
	i8 v2318 = (i8)(intptr_t)(ws+273);
	i8 v2319 = (i8)(intptr_t)(ws+401);
	i1 v2320 = *(i1*)(intptr_t)v2319;
	i8 v2321 = v2320;
	i8 v2322 = (0U+v2318)+v2321;
	*(i1*)(intptr_t)v2322 = v2317;

	i8 v2323 = (i8)(intptr_t)(ws+401);
	i1 v2324 = *(i1*)(intptr_t)v2323;
	i1 v2325 = (0U+v2324)+(i1)(+1);
	i8 v2326 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2326 = v2325;

	i8 v2327 = (i8)(intptr_t)(ws+401);
	i1 v2328 = *(i1*)(intptr_t)v2327;
	i1 v2329 = (i1)+128;
	if (v2328==v2329) goto c01_0245; else goto c01_0246;

c01_0245:;

	i8 v2330 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2330)();

	i8 v2331 = (i8)(intptr_t)c01_s0043;
	*(i8*)(intptr_t)(ws+3744) = v2331;
	i8 v2332 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2332)();

	i8 v2333 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2333)();

c01_0246:;

c01_0242:;

	goto c01_0238;

c01_0239:;

	i1 v2334 = (i1)+0;
	i8 v2335 = (i8)(intptr_t)(ws+273);
	i8 v2336 = (i8)(intptr_t)(ws+401);
	i1 v2337 = *(i1*)(intptr_t)v2336;
	i8 v2338 = v2337;
	i8 v2339 = (0U+v2335)+v2338;
	*(i1*)(intptr_t)v2339 = v2334;

}
const i1 c01_s0044[] = { 0x63,0x68,0x61,0x72,0x61,0x63,0x74,0x65,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f91_lexer_i_malformed(void);

// malformed workspace at ws+3296 length ws+0
void f95_malformed(void) {

	i8 v2340 = (i8)(intptr_t)c01_s0044;
	*(i8*)(intptr_t)(ws+3320) = v2340;
	i8 v2341 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2341)();

}
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);
	void f92_lexer_i_get_escaped(void);
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);

// lexer_i_read_char workspace at ws+3288 length ws+4
void f94_lexer_i_read_char(void) {


	i8 v2342 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2342)();

	i1 v2343 = *(i1*)(intptr_t)(ws+3328);
	i8 v2344 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2344 = v2343;

	i8 v2345 = (i8)(intptr_t)(ws+3288);
	i1 v2346 = *(i1*)(intptr_t)v2345;
	i8 v2347 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2347 = v2346;

	i8 v2348 = (i8)(intptr_t)(ws+3289);
	i1 v2349 = *(i1*)(intptr_t)v2348;
	i1 v2350 = (i1)+32;
	if (v2349<v2350) goto c01_024c; else goto c01_024e;

c01_024e:;

	i8 v2351 = (i8)(intptr_t)(ws+3289);
	i1 v2352 = *(i1*)(intptr_t)v2351;
	i1 v2353 = (i1)+39;
	if (v2352==v2353) goto c01_024c; else goto c01_024d;

c01_024c:;

	i8 v2354 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2354)();

c01_024d:;

c01_0247:;

	i8 v2355 = (i8)(intptr_t)(ws+3289);
	i1 v2356 = *(i1*)(intptr_t)v2355;
	i1 v2357 = (i1)+92;
	if (v2356==v2357) goto c01_0252; else goto c01_0253;

c01_0252:;

	i8 v2358 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2358)();

	i1 v2359 = *(i1*)(intptr_t)(ws+3312);
	i8 v2360 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2360 = v2359;

	i8 v2361 = (i8)(intptr_t)(ws+3290);
	i1 v2362 = *(i1*)(intptr_t)v2361;
	i8 v2363 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2363 = v2362;

c01_0253:;

c01_024f:;

	i8 v2364 = (i8)(intptr_t)(ws+3289);
	i1 v2365 = *(i1*)(intptr_t)v2364;
	i4 v2366 = v2365;
	i8 v2367 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2367 = v2366;

	i8 v2368 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2368)();

	i1 v2369 = *(i1*)(intptr_t)(ws+3328);
	i8 v2370 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2370 = v2369;

	i8 v2371 = (i8)(intptr_t)(ws+3291);
	i1 v2372 = *(i1*)(intptr_t)v2371;
	i8 v2373 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2373 = v2372;

	i8 v2374 = (i8)(intptr_t)(ws+3289);
	i1 v2375 = *(i1*)(intptr_t)v2374;
	i1 v2376 = (i1)+39;
	if (v2375==v2376) goto c01_0258; else goto c01_0257;

c01_0257:;

	i8 v2377 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2377)();

c01_0258:;

c01_0254:;

}
const i1 c01_s0045[] = { 0x69,0x6e,0x63,0x6c,0x75,0x64,0x65,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f91_lexer_i_malformed(void);

// malformed_include workspace at ws+3296 length ws+0
void f97_malformed_include(void) {

	i8 v2378 = (i8)(intptr_t)c01_s0045;
	*(i8*)(intptr_t)(ws+3320) = v2378;
	i8 v2379 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2379)();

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


	i8 v2380 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2380)();

	i8 v2381 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2381)();

	i1 v2382 = *(i1*)(intptr_t)(ws+3328);
	i8 v2383 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2383 = v2382;

	i8 v2384 = (i8)(intptr_t)(ws+3288);
	i1 v2385 = *(i1*)(intptr_t)v2384;
	i8 v2386 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2386 = v2385;

	i8 v2387 = (i8)(intptr_t)(ws+3289);
	i1 v2388 = *(i1*)(intptr_t)v2387;
	i1 v2389 = (i1)+34;
	if (v2388==v2389) goto c01_025d; else goto c01_025c;

c01_025c:;

	i8 v2390 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2390)();

c01_025d:;

c01_0259:;

	i8 v2391 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2391)();

	i8 v2392 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2392)();

	i8 v2393 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2393)();

	i1 v2394 = *(i1*)(intptr_t)(ws+3328);
	i8 v2395 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2395 = v2394;

	i8 v2396 = (i8)(intptr_t)(ws+3290);
	i1 v2397 = *(i1*)(intptr_t)v2396;
	i8 v2398 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2398 = v2397;

	i8 v2399 = (i8)(intptr_t)(ws+3289);
	i1 v2400 = *(i1*)(intptr_t)v2399;
	i1 v2401 = (i1)+59;
	if (v2400==v2401) goto c01_0262; else goto c01_0261;

c01_0261:;

	i8 v2402 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2402)();

c01_0262:;

c01_025e:;

	i8 v2403 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3296) = v2403;
	i8 v2404 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v2404)();

}
	void f87_lexer_i_skipwhitespace(void);
	void f90_lexer_i_read_number(void);
	void f87_lexer_i_skipwhitespace(void);
	void f85_lexer_i_getchar(void);
const i1 c01_s0046[] = { 0x23,0x6c,0x69,0x6e,0x65,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f91_lexer_i_malformed(void);
	void f93_lexer_i_read_string(void);
	void f37_Free(void);
	void f73_InternalStrDup(void);

// lexer_i_line_directive workspace at ws+3288 length ws+16
void f98_lexer_i_line_directive(void) {

	i8 v2405 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2405)();

	i8 v2406 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2406)();

	i8 v2407 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2407)();

	i8 v2408 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2408)();

	i1 v2409 = *(i1*)(intptr_t)(ws+3328);
	i8 v2410 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2410 = v2409;

	i8 v2411 = (i8)(intptr_t)(ws+3288);
	i1 v2412 = *(i1*)(intptr_t)v2411;
	i8 v2413 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2413 = v2412;

	i8 v2414 = (i8)(intptr_t)(ws+3289);
	i1 v2415 = *(i1*)(intptr_t)v2414;
	i1 v2416 = (i1)+34;
	if (v2415==v2416) goto c01_0267; else goto c01_0266;

c01_0266:;

	i8 v2417 = (i8)(intptr_t)c01_s0046;
	*(i8*)(intptr_t)(ws+3320) = v2417;
	i8 v2418 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2418)();

c01_0267:;

c01_0263:;

	i8 v2419 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2419)();

	i8 v2420 = (i8)(intptr_t)(ws+404);
	i4 v2421 = *(i4*)(intptr_t)v2420;
	i2 v2422 = (s2)(s4)v2421;
	i8 v2423 = (i8)(intptr_t)(ws+264);
	i8 v2424 = *(i8*)(intptr_t)v2423;
	i8 v2425 = (0U+v2424)+(i8)(+16);
	*(i2*)(intptr_t)v2425 = v2422;

	i8 v2426 = (i8)(intptr_t)(ws+264);
	i8 v2427 = *(i8*)(intptr_t)v2426;
	i8 v2428 = (0U+v2427)+(i8)(+8);
	i8 v2429 = *(i8*)(intptr_t)v2428;
	*(i8*)(intptr_t)(ws+3712) = v2429;
	i8 v2430 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2430)();

	i8 v2431 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v2431;
	i8 v2432 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v2432)();

	i8 v2433 = *(i8*)(intptr_t)(ws+3480);
	i8 v2434 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v2434 = v2433;

	i8 v2435 = (i8)(intptr_t)(ws+3296);
	i8 v2436 = *(i8*)(intptr_t)v2435;
	i8 v2437 = (i8)(intptr_t)(ws+264);
	i8 v2438 = *(i8*)(intptr_t)v2437;
	i8 v2439 = (0U+v2438)+(i8)(+8);
	*(i8*)(intptr_t)v2439 = v2436;

}
	void f87_lexer_i_skipwhitespace(void);
	void f85_lexer_i_getchar(void);
	void f88_lexer_i_read_identifier(void);
const i1 c01_s0047[] = { 0x6c,0x69,0x6e,0x65,0 };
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














c01_0268:;

	i8 v2440 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2440)();

	i8 v2441 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2441)();

	i1 v2442 = *(i1*)(intptr_t)(ws+3328);
	i8 v2443 = (i8)(intptr_t)(ws+3273);
	*(i1*)(intptr_t)v2443 = v2442;

	i8 v2444 = (i8)(intptr_t)(ws+3273);
	i1 v2445 = *(i1*)(intptr_t)v2444;
	i8 v2446 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2446 = v2445;

	i8 v2447 = (i8)(intptr_t)(ws+3274);
	i1 v2448 = *(i1*)(intptr_t)v2447;
	i1 v2449 = (i1)+35;
	if (v2448==v2449) goto c01_026d; else goto c01_026e;

c01_026d:;

	i1 v2450 = (i1)+0;
	i8 v2451 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2451 = v2450;

	i8 v2452 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2452)();

	i8 v2453 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3568) = v2453;
	i8 v2454 = (i8)(intptr_t)c01_s0047;
	*(i8*)(intptr_t)(ws+3576) = v2454;
	i8 v2455 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2455)();

	i1 v2456 = *(i1*)(intptr_t)(ws+3584);
	i8 v2457 = (i8)(intptr_t)(ws+3275);
	*(i1*)(intptr_t)v2457 = v2456;

	i8 v2458 = (i8)(intptr_t)(ws+3275);
	i1 v2459 = *(i1*)(intptr_t)v2458;
	i1 v2460 = (i1)+0;
	if (v2459==v2460) goto c01_0272; else goto c01_0273;

c01_0272:;

	i8 v2461 = (i8)(intptr_t)(f98_lexer_i_line_directive);

	((void(*)(void))(intptr_t)v2461)();

c01_0273:;

c01_026f:;

c01_0274:;

	i8 v2462 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2462)();

	i1 v2463 = *(i1*)(intptr_t)(ws+3328);
	i8 v2464 = (i8)(intptr_t)(ws+3276);
	*(i1*)(intptr_t)v2464 = v2463;

	i8 v2465 = (i8)(intptr_t)(ws+3276);
	i1 v2466 = *(i1*)(intptr_t)v2465;
	i8 v2467 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2467 = v2466;

	i8 v2468 = (i8)(intptr_t)(ws+3274);
	i1 v2469 = *(i1*)(intptr_t)v2468;
	i1 v2470 = (i1)+10;
	if (v2469==v2470) goto c01_027d; else goto c01_0280;

c01_0280:;

	i8 v2471 = (i8)(intptr_t)(ws+3274);
	i1 v2472 = *(i1*)(intptr_t)v2471;
	i1 v2473 = (i1)+13;
	if (v2472==v2473) goto c01_027d; else goto c01_027f;

c01_027f:;

	i8 v2474 = (i8)(intptr_t)(ws+3274);
	i1 v2475 = *(i1*)(intptr_t)v2474;
	i1 v2476 = (i1)+0;
	if (v2475==v2476) goto c01_027d; else goto c01_027e;

c01_027d:;

	i8 v2477 = (i8)(intptr_t)(ws+3274);
	i1 v2478 = *(i1*)(intptr_t)v2477;
	i8 v2479 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2479 = v2478;

	goto c01_0275;

c01_027e:;

c01_0276:;

	goto c01_0274;

c01_0275:;

	goto c01_0268;

c01_026e:;

c01_026a:;

	i8 v2480 = (i8)(intptr_t)(ws+3274);
	i1 v2481 = *(i1*)(intptr_t)v2480;

	if (v2481 != (i1)(+0)) goto c01_0282;

	i1 v2482 = (i1)+0;
	i8 v2483 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2483 = v2482;

	goto c01_0281;

c01_0282:;

	if (v2481 != (i1)(+58)) goto c01_0283;

	i8 v2484 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2484)();

	i1 v2485 = *(i1*)(intptr_t)(ws+3328);
	i8 v2486 = (i8)(intptr_t)(ws+3277);
	*(i1*)(intptr_t)v2486 = v2485;

	i8 v2487 = (i8)(intptr_t)(ws+3277);
	i1 v2488 = *(i1*)(intptr_t)v2487;
	i8 v2489 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2489 = v2488;

	i8 v2490 = (i8)(intptr_t)(ws+3274);
	i1 v2491 = *(i1*)(intptr_t)v2490;
	i1 v2492 = (i1)+61;
	if (v2491==v2492) goto c01_0287; else goto c01_0288;

c01_0287:;

	i1 v2493 = (i1)+2;
	i8 v2494 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2494 = v2493;

	goto c01_0284;

c01_0288:;

	i8 v2495 = (i8)(intptr_t)(ws+3274);
	i1 v2496 = *(i1*)(intptr_t)v2495;
	i8 v2497 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2497 = v2496;

	i1 v2498 = (i1)+6;
	i8 v2499 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2499 = v2498;

c01_0284:;

	goto c01_0281;

c01_0283:;

	if (v2481 != (i1)(+60)) goto c01_0289;

	i8 v2500 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2500)();

	i1 v2501 = *(i1*)(intptr_t)(ws+3328);
	i8 v2502 = (i8)(intptr_t)(ws+3278);
	*(i1*)(intptr_t)v2502 = v2501;

	i8 v2503 = (i8)(intptr_t)(ws+3278);
	i1 v2504 = *(i1*)(intptr_t)v2503;
	i8 v2505 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2505 = v2504;

	i8 v2506 = (i8)(intptr_t)(ws+3274);
	i1 v2507 = *(i1*)(intptr_t)v2506;

	if (v2507 != (i1)(+60)) goto c01_028b;

	i1 v2508 = (i1)+57;
	i8 v2509 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2509 = v2508;

	goto c01_028a;

c01_028b:;

	if (v2507 != (i1)(+61)) goto c01_028c;

	i1 v2510 = (i1)+52;
	i8 v2511 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2511 = v2510;

	goto c01_028a;

c01_028c:;

	i8 v2512 = (i8)(intptr_t)(ws+3274);
	i1 v2513 = *(i1*)(intptr_t)v2512;
	i8 v2514 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2514 = v2513;

	i1 v2515 = (i1)+51;
	i8 v2516 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2516 = v2515;

c01_028a:;


	goto c01_0281;

c01_0289:;

	if (v2481 != (i1)(+61)) goto c01_028d;

	i8 v2517 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2517)();

	i1 v2518 = *(i1*)(intptr_t)(ws+3328);
	i8 v2519 = (i8)(intptr_t)(ws+3279);
	*(i1*)(intptr_t)v2519 = v2518;

	i8 v2520 = (i8)(intptr_t)(ws+3279);
	i1 v2521 = *(i1*)(intptr_t)v2520;
	i8 v2522 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2522 = v2521;

	i8 v2523 = (i8)(intptr_t)(ws+3274);
	i1 v2524 = *(i1*)(intptr_t)v2523;
	i1 v2525 = (i1)+61;
	if (v2524==v2525) goto c01_0291; else goto c01_0292;

c01_0291:;

	i1 v2526 = (i1)+55;
	i8 v2527 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2527 = v2526;

	goto c01_028e;

c01_0292:;

	i8 v2528 = (i8)(intptr_t)(ws+3274);
	i1 v2529 = *(i1*)(intptr_t)v2528;
	*(i1*)(intptr_t)(ws+3288) = v2529;
	i8 v2530 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2530)();

c01_028e:;

	goto c01_0281;

c01_028d:;

	if (v2481 != (i1)(+33)) goto c01_0293;

	i8 v2531 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2531)();

	i1 v2532 = *(i1*)(intptr_t)(ws+3328);
	i8 v2533 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2533 = v2532;

	i8 v2534 = (i8)(intptr_t)(ws+3280);
	i1 v2535 = *(i1*)(intptr_t)v2534;
	i8 v2536 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2536 = v2535;

	i8 v2537 = (i8)(intptr_t)(ws+3274);
	i1 v2538 = *(i1*)(intptr_t)v2537;
	i1 v2539 = (i1)+61;
	if (v2538==v2539) goto c01_0297; else goto c01_0298;

c01_0297:;

	i1 v2540 = (i1)+56;
	i8 v2541 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2541 = v2540;

	goto c01_0294;

c01_0298:;

	i8 v2542 = (i8)(intptr_t)(ws+3274);
	i1 v2543 = *(i1*)(intptr_t)v2542;
	*(i1*)(intptr_t)(ws+3288) = v2543;
	i8 v2544 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2544)();

c01_0294:;

	goto c01_0281;

c01_0293:;

	if (v2481 != (i1)(+62)) goto c01_0299;

	i8 v2545 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2545)();

	i1 v2546 = *(i1*)(intptr_t)(ws+3328);
	i8 v2547 = (i8)(intptr_t)(ws+3281);
	*(i1*)(intptr_t)v2547 = v2546;

	i8 v2548 = (i8)(intptr_t)(ws+3281);
	i1 v2549 = *(i1*)(intptr_t)v2548;
	i8 v2550 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2550 = v2549;

	i8 v2551 = (i8)(intptr_t)(ws+3274);
	i1 v2552 = *(i1*)(intptr_t)v2551;

	if (v2552 != (i1)(+62)) goto c01_029b;

	i1 v2553 = (i1)+58;
	i8 v2554 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2554 = v2553;

	goto c01_029a;

c01_029b:;

	if (v2552 != (i1)(+61)) goto c01_029c;

	i1 v2555 = (i1)+54;
	i8 v2556 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2556 = v2555;

	goto c01_029a;

c01_029c:;

	i8 v2557 = (i8)(intptr_t)(ws+3274);
	i1 v2558 = *(i1*)(intptr_t)v2557;
	i8 v2559 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2559 = v2558;

	i1 v2560 = (i1)+53;
	i8 v2561 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2561 = v2560;

c01_029a:;


	goto c01_0281;

c01_0299:;

	if (v2481 != (i1)(+34)) goto c01_029d;

	i8 v2562 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2562)();

	i1 v2563 = (i1)+41;
	i8 v2564 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2564 = v2563;

	goto c01_0281;

c01_029d:;

	if (v2481 != (i1)(+39)) goto c01_029e;

	i8 v2565 = (i8)(intptr_t)(f94_lexer_i_read_char);

	((void(*)(void))(intptr_t)v2565)();

	i1 v2566 = (i1)+34;
	i8 v2567 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2567 = v2566;

	goto c01_0281;

c01_029e:;

	i8 v2568 = (i8)(intptr_t)(ws+3274);
	i1 v2569 = *(i1*)(intptr_t)v2568;
	*(i1*)(intptr_t)(ws+3328) = v2569;
	i8 v2570 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2570)();

	i1 v2571 = *(i1*)(intptr_t)(ws+3330);
	i8 v2572 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2572 = v2571;

	i1 v2573 = *(i1*)(intptr_t)(ws+3329);
	i8 v2574 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2574 = v2573;

	i8 v2575 = (i8)(intptr_t)(ws+3282);
	i1 v2576 = *(i1*)(intptr_t)v2575;
	i1 v2577 = (0U+v2576)&(i1)(+128);
	i1 v2578 = (i1)+0;
	if (v2577==v2578) goto c01_02a3; else goto c01_02a2;

c01_02a2:;

	goto c01_029f;

c01_02a3:;

	i8 v2579 = (i8)(intptr_t)(ws+3282);
	i1 v2580 = *(i1*)(intptr_t)v2579;
	i1 v2581 = (0U+v2580)&(i1)(+1);
	i1 v2582 = (i1)+0;
	if (v2581==v2582) goto c01_02a7; else goto c01_02a6;

c01_02a6:;

	i8 v2583 = (i8)(intptr_t)(ws+3274);
	i1 v2584 = *(i1*)(intptr_t)v2583;
	i8 v2585 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2585 = v2584;

	i8 v2586 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2586)();

	i1 v2587 = (i1)+34;
	i8 v2588 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2588 = v2587;

	goto c01_029f;

c01_02a7:;

	i8 v2589 = (i8)(intptr_t)(ws+3282);
	i1 v2590 = *(i1*)(intptr_t)v2589;
	i1 v2591 = (0U+v2590)&(i1)(+16);
	i1 v2592 = (i1)+0;
	if (v2591==v2592) goto c01_02ab; else goto c01_02aa;

c01_02aa:;

	i1 v2593 = (i1)+1;
	i8 v2594 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2594 = v2593;

	i8 v2595 = (i8)(intptr_t)(ws+3274);
	i1 v2596 = *(i1*)(intptr_t)v2595;
	i8 v2597 = (i8)(intptr_t)(ws+273);
	*(i1*)(intptr_t)v2597 = v2596;

	i8 v2598 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2598)();

	i8 v2599 = (i8)(intptr_t)(f89_lexer_i_match_keyword);

	((void(*)(void))(intptr_t)v2599)();

	i1 v2600 = *(i1*)(intptr_t)(ws+3288);
	i8 v2601 = (i8)(intptr_t)(ws+3283);
	*(i1*)(intptr_t)v2601 = v2600;

	i8 v2602 = (i8)(intptr_t)(ws+3283);
	i1 v2603 = *(i1*)(intptr_t)v2602;
	i8 v2604 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2604 = v2603;

	goto c01_029f;

c01_02ab:;

	i8 v2605 = (i8)(intptr_t)(ws+3274);
	i1 v2606 = *(i1*)(intptr_t)v2605;
	*(i1*)(intptr_t)(ws+3288) = v2606;
	i8 v2607 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2607)();

c01_029f:;

c01_0281:;


	i8 v2608 = (i8)(intptr_t)(ws+3272);
	i1 v2609 = *(i1*)(intptr_t)v2608;
	i1 v2610 = (i1)+255;
	if (v2609==v2610) goto c01_02af; else goto c01_02b0;

c01_02af:;

	i8 v2611 = (i8)(intptr_t)(f96_lexer_i_include);

	((void(*)(void))(intptr_t)v2611)();

	goto c01_02ac;

c01_02b0:;

	goto c01_0269;

c01_02ac:;

	goto c01_0268;

c01_0269:;

}

// CountParameters workspace at ws+3400 length ws+9
void f99_CountParameters(void) {

	i1 v2612 = (i1)+0;
	i8 v2613 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2613 = v2612;

c01_02b1:;

	i8 v2614 = (i8)(intptr_t)(ws+3400);
	i8 v2615 = *(i8*)(intptr_t)v2614;
	i8 v2616 = (i8)+0;
	if (v2615==v2616) goto c01_02b6; else goto c01_02b5;

c01_02b5:;

	i8 v2617 = (i8)(intptr_t)(ws+3408);
	i1 v2618 = *(i1*)(intptr_t)v2617;
	i1 v2619 = (0U+v2618)+(i1)(+1);
	i8 v2620 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2620 = v2619;

	i8 v2621 = (i8)(intptr_t)(ws+3400);
	i8 v2622 = *(i8*)(intptr_t)v2621;
	i8 v2623 = *(i8*)(intptr_t)v2622;
	i8 v2624 = (0U+v2623)+(i8)(+16);
	i8 v2625 = *(i8*)(intptr_t)v2624;
	i8 v2626 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2626 = v2625;

	goto c01_02b1;

c01_02b6:;

}

// GetInputParameter workspace at ws+3472 length ws+24
void f100_GetInputParameter(void) {

	i8 v2627 = (i8)(intptr_t)(ws+3472);
	i8 v2628 = *(i8*)(intptr_t)v2627;
	i8 v2629 = (0U+v2628)+(i8)(+80);
	i1 v2630 = *(i1*)(intptr_t)v2629;
	i1 v2631 = (i1)+0;
	if (v2630==v2631) goto c01_02bb; else goto c01_02ba;

c01_02ba:;

	i8 v2632 = (i8)(intptr_t)(ws+3472);
	i8 v2633 = *(i8*)(intptr_t)v2632;
	i8 v2634 = (0U+v2633)+(i8)(+16);
	i8 v2635 = *(i8*)(intptr_t)v2634;
	i8 v2636 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2636 = v2635;

c01_02bc:;

	i8 v2637 = (i8)(intptr_t)(ws+3480);
	i1 v2638 = *(i1*)(intptr_t)v2637;
	i1 v2639 = (i1)+0;
	if (v2638==v2639) goto c01_02c1; else goto c01_02c0;

c01_02c0:;

	i8 v2640 = (i8)(intptr_t)(ws+3488);
	i8 v2641 = *(i8*)(intptr_t)v2640;
	i8 v2642 = (0U+v2641)+(i8)(+24);
	i8 v2643 = *(i8*)(intptr_t)v2642;
	i8 v2644 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2644 = v2643;

	i8 v2645 = (i8)(intptr_t)(ws+3480);
	i1 v2646 = *(i1*)(intptr_t)v2645;
	i1 v2647 = (0U+v2646)+(i1)(-1);
	i8 v2648 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v2648 = v2647;

	goto c01_02bc;

c01_02c1:;

	goto c01_02b7;

c01_02bb:;

	i8 v2649 = (i8)+0;
	i8 v2650 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2650 = v2649;

c01_02b7:;

}

// GetOutputParameter workspace at ws+3496 length ws+24
void f101_GetOutputParameter(void) {

	i8 v2651 = (i8)(intptr_t)(ws+3496);
	i8 v2652 = *(i8*)(intptr_t)v2651;
	i8 v2653 = (0U+v2652)+(i8)(+81);
	i1 v2654 = *(i1*)(intptr_t)v2653;
	i1 v2655 = (i1)+0;
	if (v2654==v2655) goto c01_02c6; else goto c01_02c5;

c01_02c5:;

	i8 v2656 = (i8)(intptr_t)(ws+3504);
	i1 v2657 = *(i1*)(intptr_t)v2656;
	i8 v2658 = (i8)(intptr_t)(ws+3496);
	i8 v2659 = *(i8*)(intptr_t)v2658;
	i8 v2660 = (0U+v2659)+(i8)(+80);
	i1 v2661 = *(i1*)(intptr_t)v2660;
	i1 v2662 = (0U+v2657)+v2661;
	i8 v2663 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2663 = v2662;

	i8 v2664 = (i8)(intptr_t)(ws+3496);
	i8 v2665 = *(i8*)(intptr_t)v2664;
	i8 v2666 = (0U+v2665)+(i8)(+16);
	i8 v2667 = *(i8*)(intptr_t)v2666;
	i8 v2668 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2668 = v2667;

c01_02c7:;

	i8 v2669 = (i8)(intptr_t)(ws+3504);
	i1 v2670 = *(i1*)(intptr_t)v2669;
	i1 v2671 = (i1)+0;
	if (v2670==v2671) goto c01_02cc; else goto c01_02cb;

c01_02cb:;

	i8 v2672 = (i8)(intptr_t)(ws+3512);
	i8 v2673 = *(i8*)(intptr_t)v2672;
	i8 v2674 = (0U+v2673)+(i8)(+24);
	i8 v2675 = *(i8*)(intptr_t)v2674;
	i8 v2676 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2676 = v2675;

	i8 v2677 = (i8)(intptr_t)(ws+3504);
	i1 v2678 = *(i1*)(intptr_t)v2677;
	i1 v2679 = (0U+v2678)+(i1)(-1);
	i8 v2680 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2680 = v2679;

	goto c01_02c7;

c01_02cc:;

	goto c01_02c2;

c01_02c6:;

	i8 v2681 = (i8)+0;
	i8 v2682 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2682 = v2681;

c01_02c2:;

}

// WidthToIndex workspace at ws+3624 length ws+2
void f103_WidthToIndex(void) {

	i8 v2690 = (i8)(intptr_t)(ws+3624);
	i1 v2691 = *(i1*)(intptr_t)v2690;

	if (v2691 != (i1)(+4)) goto c01_02ce;

	i1 v2692 = (i1)+3;
	i8 v2693 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2693 = v2692;

	goto c01_02cd;

c01_02ce:;

	if (v2691 != (i1)(+8)) goto c01_02cf;

	i1 v2694 = (i1)+4;
	i8 v2695 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2695 = v2694;

	goto c01_02cd;

c01_02cf:;

	i8 v2696 = (i8)(intptr_t)(ws+3624);
	i1 v2697 = *(i1*)(intptr_t)v2696;
	i8 v2698 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2698 = v2697;

c01_02cd:;


}
	void f104_AllocateNewNode(void);

// MidEnd workspace at ws+3424 length ws+16
void f105_MidEnd(void) {

	i1 v2699 = (i1)+1;
	*(i1*)(intptr_t)(ws+3648) = v2699;
	i8 v2700 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2700)();

	i8 v2701 = *(i8*)(intptr_t)(ws+3656);
	i8 v2702 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2702 = v2701;

	i8 v2703 = (i8)(intptr_t)(ws+3432);
	i8 v2704 = *(i8*)(intptr_t)v2703;
	i8 v2705 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2705 = v2704;

}
	void f104_AllocateNewNode(void);

// MidStartfile workspace at ws+3272 length ws+16
void f106_MidStartfile(void) {

	i1 v2706 = (i1)+2;
	*(i1*)(intptr_t)(ws+3648) = v2706;
	i8 v2707 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2707)();

	i8 v2708 = *(i8*)(intptr_t)(ws+3656);
	i8 v2709 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v2709 = v2708;

	i8 v2710 = (i8)(intptr_t)(ws+3280);
	i8 v2711 = *(i8*)(intptr_t)v2710;
	i8 v2712 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v2712 = v2711;

}
	void f104_AllocateNewNode(void);

// MidEndfile workspace at ws+3272 length ws+16
void f107_MidEndfile(void) {

	i1 v2713 = (i1)+3;
	*(i1*)(intptr_t)(ws+3648) = v2713;
	i8 v2714 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2714)();

	i8 v2715 = *(i8*)(intptr_t)(ws+3656);
	i8 v2716 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v2716 = v2715;

	i8 v2717 = (i8)(intptr_t)(ws+3280);
	i8 v2718 = *(i8*)(intptr_t)v2717;
	i8 v2719 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v2719 = v2718;

}
	void f104_AllocateNewNode(void);

// MidStartsub workspace at ws+3416 length ws+24
void f108_MidStartsub(void) {

	i1 v2720 = (i1)+4;
	*(i1*)(intptr_t)(ws+3648) = v2720;
	i8 v2721 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2721)();

	i8 v2722 = *(i8*)(intptr_t)(ws+3656);
	i8 v2723 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2723 = v2722;

	i8 v2724 = (i8)(intptr_t)(ws+3432);
	i8 v2725 = *(i8*)(intptr_t)v2724;
	i8 v2726 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2726 = v2725;

	i8 v2727 = (i8)(intptr_t)(ws+3416);
	i8 v2728 = *(i8*)(intptr_t)v2727;
	i8 v2729 = (i8)(intptr_t)(ws+3424);
	i8 v2730 = *(i8*)(intptr_t)v2729;
	*(i8*)(intptr_t)v2730 = v2728;

}
	void f104_AllocateNewNode(void);

// MidEndsub workspace at ws+3416 length ws+24
void f109_MidEndsub(void) {

	i1 v2731 = (i1)+5;
	*(i1*)(intptr_t)(ws+3648) = v2731;
	i8 v2732 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2732)();

	i8 v2733 = *(i8*)(intptr_t)(ws+3656);
	i8 v2734 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2734 = v2733;

	i8 v2735 = (i8)(intptr_t)(ws+3432);
	i8 v2736 = *(i8*)(intptr_t)v2735;
	i8 v2737 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2737 = v2736;

	i8 v2738 = (i8)(intptr_t)(ws+3416);
	i8 v2739 = *(i8*)(intptr_t)v2738;
	i8 v2740 = (i8)(intptr_t)(ws+3424);
	i8 v2741 = *(i8*)(intptr_t)v2740;
	*(i8*)(intptr_t)v2741 = v2739;

}
	void f104_AllocateNewNode(void);

// MidStartinit workspace at ws+3416 length ws+24
void f110_MidStartinit(void) {

	i1 v2742 = (i1)+6;
	*(i1*)(intptr_t)(ws+3648) = v2742;
	i8 v2743 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2743)();

	i8 v2744 = *(i8*)(intptr_t)(ws+3656);
	i8 v2745 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2745 = v2744;

	i8 v2746 = (i8)(intptr_t)(ws+3432);
	i8 v2747 = *(i8*)(intptr_t)v2746;
	i8 v2748 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2748 = v2747;

	i8 v2749 = (i8)(intptr_t)(ws+3416);
	i8 v2750 = *(i8*)(intptr_t)v2749;
	i8 v2751 = (i8)(intptr_t)(ws+3424);
	i8 v2752 = *(i8*)(intptr_t)v2751;
	*(i8*)(intptr_t)v2752 = v2750;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidInit workspace at ws+3488 length ws+32
void f111_MidInit(void) {

	i8 v2753 = (i8)(intptr_t)(ws+3488);
	i1 v2754 = *(i1*)(intptr_t)v2753;
	*(i1*)(intptr_t)(ws+3624) = v2754;
	i8 v2755 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2755)();

	i1 v2756 = *(i1*)(intptr_t)(ws+3625);
	i8 v2757 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2757 = v2756;

	i8 v2758 = (i8)(intptr_t)(ws+3504);
	i1 v2759 = *(i1*)(intptr_t)v2758;
	i1 v2760 = (0U+v2759)+(i1)(+7);
	*(i1*)(intptr_t)(ws+3648) = v2760;
	i8 v2761 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2761)();

	i8 v2762 = *(i8*)(intptr_t)(ws+3656);
	i8 v2763 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2763 = v2762;

	i8 v2764 = (i8)(intptr_t)(ws+3512);
	i8 v2765 = *(i8*)(intptr_t)v2764;
	i8 v2766 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2766 = v2765;

	i8 v2767 = (i8)(intptr_t)(ws+3492);
	i4 v2768 = *(i4*)(intptr_t)v2767;
	i8 v2769 = (i8)(intptr_t)(ws+3496);
	i8 v2770 = *(i8*)(intptr_t)v2769;
	*(i4*)(intptr_t)v2770 = v2768;

}
	void f104_AllocateNewNode(void);

// MidInitstring workspace at ws+3456 length ws+24
void f112_MidInitstring(void) {

	i1 v2771 = (i1)+12;
	*(i1*)(intptr_t)(ws+3648) = v2771;
	i8 v2772 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2772)();

	i8 v2773 = *(i8*)(intptr_t)(ws+3656);
	i8 v2774 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2774 = v2773;

	i8 v2775 = (i8)(intptr_t)(ws+3472);
	i8 v2776 = *(i8*)(intptr_t)v2775;
	i8 v2777 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v2777 = v2776;

	i8 v2778 = (i8)(intptr_t)(ws+3456);
	i8 v2779 = *(i8*)(intptr_t)v2778;
	i8 v2780 = (i8)(intptr_t)(ws+3464);
	i8 v2781 = *(i8*)(intptr_t)v2780;
	*(i8*)(intptr_t)v2781 = v2779;

}
	void f104_AllocateNewNode(void);

// MidInitaddress workspace at ws+3456 length ws+32
void f113_MidInitaddress(void) {

	i1 v2782 = (i1)+13;
	*(i1*)(intptr_t)(ws+3648) = v2782;
	i8 v2783 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2783)();

	i8 v2784 = *(i8*)(intptr_t)(ws+3656);
	i8 v2785 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v2785 = v2784;

	i8 v2786 = (i8)(intptr_t)(ws+3480);
	i8 v2787 = *(i8*)(intptr_t)v2786;
	i8 v2788 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2788 = v2787;

	i8 v2789 = (i8)(intptr_t)(ws+3456);
	i8 v2790 = *(i8*)(intptr_t)v2789;
	i8 v2791 = (i8)(intptr_t)(ws+3472);
	i8 v2792 = *(i8*)(intptr_t)v2791;
	*(i8*)(intptr_t)v2792 = v2790;

	i8 v2793 = (i8)(intptr_t)(ws+3464);
	i2 v2794 = *(i2*)(intptr_t)v2793;
	i8 v2795 = (i8)(intptr_t)(ws+3472);
	i8 v2796 = *(i8*)(intptr_t)v2795;
	i8 v2797 = (0U+v2796)+(i8)(+8);
	*(i2*)(intptr_t)v2797 = v2794;

}
	void f104_AllocateNewNode(void);

// MidInitsubref workspace at ws+3456 length ws+24
void f114_MidInitsubref(void) {

	i1 v2798 = (i1)+14;
	*(i1*)(intptr_t)(ws+3648) = v2798;
	i8 v2799 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2799)();

	i8 v2800 = *(i8*)(intptr_t)(ws+3656);
	i8 v2801 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2801 = v2800;

	i8 v2802 = (i8)(intptr_t)(ws+3472);
	i8 v2803 = *(i8*)(intptr_t)v2802;
	i8 v2804 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v2804 = v2803;

	i8 v2805 = (i8)(intptr_t)(ws+3456);
	i8 v2806 = *(i8*)(intptr_t)v2805;
	i8 v2807 = (i8)(intptr_t)(ws+3464);
	i8 v2808 = *(i8*)(intptr_t)v2807;
	*(i8*)(intptr_t)v2808 = v2806;

}
	void f104_AllocateNewNode(void);

// MidEndinit workspace at ws+3400 length ws+16
void f115_MidEndinit(void) {

	i1 v2809 = (i1)+15;
	*(i1*)(intptr_t)(ws+3648) = v2809;
	i8 v2810 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2810)();

	i8 v2811 = *(i8*)(intptr_t)(ws+3656);
	i8 v2812 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2812 = v2811;

	i8 v2813 = (i8)(intptr_t)(ws+3408);
	i8 v2814 = *(i8*)(intptr_t)v2813;
	i8 v2815 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2815 = v2814;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupstart workspace at ws+3528 length ws+16
void f116_MidAsmgroupstart(void) {

	i1 v2816 = (i1)+16;
	*(i1*)(intptr_t)(ws+3648) = v2816;
	i8 v2817 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2817)();

	i8 v2818 = *(i8*)(intptr_t)(ws+3656);
	i8 v2819 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v2819 = v2818;

	i8 v2820 = (i8)(intptr_t)(ws+3536);
	i8 v2821 = *(i8*)(intptr_t)v2820;
	i8 v2822 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2822 = v2821;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupend workspace at ws+3528 length ws+16
void f117_MidAsmgroupend(void) {

	i1 v2823 = (i1)+17;
	*(i1*)(intptr_t)(ws+3648) = v2823;
	i8 v2824 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2824)();

	i8 v2825 = *(i8*)(intptr_t)(ws+3656);
	i8 v2826 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v2826 = v2825;

	i8 v2827 = (i8)(intptr_t)(ws+3536);
	i8 v2828 = *(i8*)(intptr_t)v2827;
	i8 v2829 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2829 = v2828;

}
	void f104_AllocateNewNode(void);

// MidAsmstart workspace at ws+3400 length ws+16
void f118_MidAsmstart(void) {

	i1 v2830 = (i1)+18;
	*(i1*)(intptr_t)(ws+3648) = v2830;
	i8 v2831 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2831)();

	i8 v2832 = *(i8*)(intptr_t)(ws+3656);
	i8 v2833 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2833 = v2832;

	i8 v2834 = (i8)(intptr_t)(ws+3408);
	i8 v2835 = *(i8*)(intptr_t)v2834;
	i8 v2836 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2836 = v2835;

}
	void f104_AllocateNewNode(void);

// MidAsmtext workspace at ws+3400 length ws+24
void f119_MidAsmtext(void) {

	i1 v2837 = (i1)+19;
	*(i1*)(intptr_t)(ws+3648) = v2837;
	i8 v2838 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2838)();

	i8 v2839 = *(i8*)(intptr_t)(ws+3656);
	i8 v2840 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2840 = v2839;

	i8 v2841 = (i8)(intptr_t)(ws+3416);
	i8 v2842 = *(i8*)(intptr_t)v2841;
	i8 v2843 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2843 = v2842;

	i8 v2844 = (i8)(intptr_t)(ws+3400);
	i8 v2845 = *(i8*)(intptr_t)v2844;
	i8 v2846 = (i8)(intptr_t)(ws+3408);
	i8 v2847 = *(i8*)(intptr_t)v2846;
	*(i8*)(intptr_t)v2847 = v2845;

}
	void f104_AllocateNewNode(void);

// MidAsmsymbol workspace at ws+3424 length ws+24
void f120_MidAsmsymbol(void) {

	i1 v2848 = (i1)+20;
	*(i1*)(intptr_t)(ws+3648) = v2848;
	i8 v2849 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2849)();

	i8 v2850 = *(i8*)(intptr_t)(ws+3656);
	i8 v2851 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2851 = v2850;

	i8 v2852 = (i8)(intptr_t)(ws+3440);
	i8 v2853 = *(i8*)(intptr_t)v2852;
	i8 v2854 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2854 = v2853;

	i8 v2855 = (i8)(intptr_t)(ws+3424);
	i8 v2856 = *(i8*)(intptr_t)v2855;
	i8 v2857 = (i8)(intptr_t)(ws+3432);
	i8 v2858 = *(i8*)(intptr_t)v2857;
	*(i8*)(intptr_t)v2858 = v2856;

}
	void f104_AllocateNewNode(void);

// MidAsmsubref workspace at ws+3424 length ws+24
void f121_MidAsmsubref(void) {

	i1 v2859 = (i1)+21;
	*(i1*)(intptr_t)(ws+3648) = v2859;
	i8 v2860 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2860)();

	i8 v2861 = *(i8*)(intptr_t)(ws+3656);
	i8 v2862 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2862 = v2861;

	i8 v2863 = (i8)(intptr_t)(ws+3440);
	i8 v2864 = *(i8*)(intptr_t)v2863;
	i8 v2865 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2865 = v2864;

	i8 v2866 = (i8)(intptr_t)(ws+3424);
	i8 v2867 = *(i8*)(intptr_t)v2866;
	i8 v2868 = (i8)(intptr_t)(ws+3432);
	i8 v2869 = *(i8*)(intptr_t)v2868;
	*(i8*)(intptr_t)v2869 = v2867;

}
	void f104_AllocateNewNode(void);

// MidAsmvalue workspace at ws+3424 length ws+24
void f122_MidAsmvalue(void) {

	i1 v2870 = (i1)+22;
	*(i1*)(intptr_t)(ws+3648) = v2870;
	i8 v2871 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2871)();

	i8 v2872 = *(i8*)(intptr_t)(ws+3656);
	i8 v2873 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2873 = v2872;

	i8 v2874 = (i8)(intptr_t)(ws+3440);
	i8 v2875 = *(i8*)(intptr_t)v2874;
	i8 v2876 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2876 = v2875;

	i8 v2877 = (i8)(intptr_t)(ws+3424);
	i4 v2878 = *(i4*)(intptr_t)v2877;
	i8 v2879 = (i8)(intptr_t)(ws+3432);
	i8 v2880 = *(i8*)(intptr_t)v2879;
	*(i4*)(intptr_t)v2880 = v2878;

}
	void f104_AllocateNewNode(void);

// MidAsmend workspace at ws+3400 length ws+16
void f123_MidAsmend(void) {

	i1 v2881 = (i1)+23;
	*(i1*)(intptr_t)(ws+3648) = v2881;
	i8 v2882 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2882)();

	i8 v2883 = *(i8*)(intptr_t)(ws+3656);
	i8 v2884 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2884 = v2883;

	i8 v2885 = (i8)(intptr_t)(ws+3408);
	i8 v2886 = *(i8*)(intptr_t)v2885;
	i8 v2887 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2887 = v2886;

}
	void f104_AllocateNewNode(void);

// MidPair workspace at ws+3400 length ws+32
void f125_MidPair(void) {

	i1 v2900 = (i1)+25;
	*(i1*)(intptr_t)(ws+3648) = v2900;
	i8 v2901 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2901)();

	i8 v2902 = *(i8*)(intptr_t)(ws+3656);
	i8 v2903 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2903 = v2902;

	i8 v2904 = (i8)(intptr_t)(ws+3424);
	i8 v2905 = *(i8*)(intptr_t)v2904;
	i8 v2906 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2906 = v2905;

	i8 v2907 = (i8)(intptr_t)(ws+3400);
	i8 v2908 = *(i8*)(intptr_t)v2907;
	i8 v2909 = (i8)(intptr_t)(ws+3416);
	i8 v2910 = *(i8*)(intptr_t)v2909;
	i8 v2911 = (0U+v2910)+(i8)(+32);
	*(i8*)(intptr_t)v2911 = v2908;

	i8 v2912 = (i8)(intptr_t)(ws+3408);
	i8 v2913 = *(i8*)(intptr_t)v2912;
	i8 v2914 = (i8)(intptr_t)(ws+3416);
	i8 v2915 = *(i8*)(intptr_t)v2914;
	i8 v2916 = (0U+v2915)+(i8)(+40);
	*(i8*)(intptr_t)v2916 = v2913;

}
	void f104_AllocateNewNode(void);

// MidLabel workspace at ws+3480 length ws+24
void f126_MidLabel(void) {

	i1 v2917 = (i1)+26;
	*(i1*)(intptr_t)(ws+3648) = v2917;
	i8 v2918 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2918)();

	i8 v2919 = *(i8*)(intptr_t)(ws+3656);
	i8 v2920 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2920 = v2919;

	i8 v2921 = (i8)(intptr_t)(ws+3496);
	i8 v2922 = *(i8*)(intptr_t)v2921;
	i8 v2923 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2923 = v2922;

	i8 v2924 = (i8)(intptr_t)(ws+3480);
	i2 v2925 = *(i2*)(intptr_t)v2924;
	i8 v2926 = (i8)(intptr_t)(ws+3488);
	i8 v2927 = *(i8*)(intptr_t)v2926;
	*(i2*)(intptr_t)v2927 = v2925;

}
	void f104_AllocateNewNode(void);

// MidJump workspace at ws+3424 length ws+24
void f127_MidJump(void) {

	i1 v2928 = (i1)+27;
	*(i1*)(intptr_t)(ws+3648) = v2928;
	i8 v2929 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2929)();

	i8 v2930 = *(i8*)(intptr_t)(ws+3656);
	i8 v2931 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2931 = v2930;

	i8 v2932 = (i8)(intptr_t)(ws+3440);
	i8 v2933 = *(i8*)(intptr_t)v2932;
	i8 v2934 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2934 = v2933;

	i8 v2935 = (i8)(intptr_t)(ws+3424);
	i2 v2936 = *(i2*)(intptr_t)v2935;
	i8 v2937 = (i8)(intptr_t)(ws+3432);
	i8 v2938 = *(i8*)(intptr_t)v2937;
	*(i2*)(intptr_t)v2938 = v2936;

}
	void f104_AllocateNewNode(void);

// MidReturn workspace at ws+3400 length ws+16
void f128_MidReturn(void) {

	i1 v2939 = (i1)+28;
	*(i1*)(intptr_t)(ws+3648) = v2939;
	i8 v2940 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2940)();

	i8 v2941 = *(i8*)(intptr_t)(ws+3656);
	i8 v2942 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2942 = v2941;

	i8 v2943 = (i8)(intptr_t)(ws+3408);
	i8 v2944 = *(i8*)(intptr_t)v2943;
	i8 v2945 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2945 = v2944;

}
	void f104_AllocateNewNode(void);

// MidCall workspace at ws+3496 length ws+40
void f129_MidCall(void) {

	i1 v2946 = (i1)+29;
	*(i1*)(intptr_t)(ws+3648) = v2946;
	i8 v2947 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2947)();

	i8 v2948 = *(i8*)(intptr_t)(ws+3656);
	i8 v2949 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2949 = v2948;

	i8 v2950 = (i8)(intptr_t)(ws+3528);
	i8 v2951 = *(i8*)(intptr_t)v2950;
	i8 v2952 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2952 = v2951;

	i8 v2953 = (i8)(intptr_t)(ws+3496);
	i8 v2954 = *(i8*)(intptr_t)v2953;
	i8 v2955 = (i8)(intptr_t)(ws+3520);
	i8 v2956 = *(i8*)(intptr_t)v2955;
	i8 v2957 = (0U+v2956)+(i8)(+32);
	*(i8*)(intptr_t)v2957 = v2954;

	i8 v2958 = (i8)(intptr_t)(ws+3504);
	i8 v2959 = *(i8*)(intptr_t)v2958;
	i8 v2960 = (i8)(intptr_t)(ws+3520);
	i8 v2961 = *(i8*)(intptr_t)v2960;
	i8 v2962 = (0U+v2961)+(i8)(+40);
	*(i8*)(intptr_t)v2962 = v2959;

	i8 v2963 = (i8)(intptr_t)(ws+3512);
	i8 v2964 = *(i8*)(intptr_t)v2963;
	i8 v2965 = (i8)(intptr_t)(ws+3520);
	i8 v2966 = *(i8*)(intptr_t)v2965;
	*(i8*)(intptr_t)v2966 = v2964;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidArg workspace at ws+3424 length ws+72
void f130_MidArg(void) {

	i8 v2967 = (i8)(intptr_t)(ws+3424);
	i1 v2968 = *(i1*)(intptr_t)v2967;
	*(i1*)(intptr_t)(ws+3624) = v2968;
	i8 v2969 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2969)();

	i1 v2970 = *(i1*)(intptr_t)(ws+3625);
	i8 v2971 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v2971 = v2970;

	i8 v2972 = (i8)(intptr_t)(ws+3480);
	i1 v2973 = *(i1*)(intptr_t)v2972;
	i1 v2974 = (0U+v2973)+(i1)(+30);
	*(i1*)(intptr_t)(ws+3648) = v2974;
	i8 v2975 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2975)();

	i8 v2976 = *(i8*)(intptr_t)(ws+3656);
	i8 v2977 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2977 = v2976;

	i8 v2978 = (i8)(intptr_t)(ws+3488);
	i8 v2979 = *(i8*)(intptr_t)v2978;
	i8 v2980 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2980 = v2979;

	i8 v2981 = (i8)(intptr_t)(ws+3432);
	i8 v2982 = *(i8*)(intptr_t)v2981;
	i8 v2983 = (i8)(intptr_t)(ws+3472);
	i8 v2984 = *(i8*)(intptr_t)v2983;
	i8 v2985 = (0U+v2984)+(i8)(+32);
	*(i8*)(intptr_t)v2985 = v2982;

	i8 v2986 = (i8)(intptr_t)(ws+3440);
	i8 v2987 = *(i8*)(intptr_t)v2986;
	i8 v2988 = (i8)(intptr_t)(ws+3472);
	i8 v2989 = *(i8*)(intptr_t)v2988;
	i8 v2990 = (0U+v2989)+(i8)(+40);
	*(i8*)(intptr_t)v2990 = v2987;

	i8 v2991 = (i8)(intptr_t)(ws+3448);
	i8 v2992 = *(i8*)(intptr_t)v2991;
	i8 v2993 = (i8)(intptr_t)(ws+3472);
	i8 v2994 = *(i8*)(intptr_t)v2993;
	*(i8*)(intptr_t)v2994 = v2992;

	i8 v2995 = (i8)(intptr_t)(ws+3456);
	i8 v2996 = *(i8*)(intptr_t)v2995;
	i8 v2997 = (i8)(intptr_t)(ws+3472);
	i8 v2998 = *(i8*)(intptr_t)v2997;
	i8 v2999 = (0U+v2998)+(i8)(+8);
	*(i8*)(intptr_t)v2999 = v2996;

	i8 v3000 = (i8)(intptr_t)(ws+3464);
	i1 v3001 = *(i1*)(intptr_t)v3000;
	i8 v3002 = (i8)(intptr_t)(ws+3472);
	i8 v3003 = *(i8*)(intptr_t)v3002;
	i8 v3004 = (0U+v3003)+(i8)(+16);
	*(i1*)(intptr_t)v3004 = v3001;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidPoparg workspace at ws+3496 length ws+56
void f131_MidPoparg(void) {

	i8 v3005 = (i8)(intptr_t)(ws+3496);
	i1 v3006 = *(i1*)(intptr_t)v3005;
	*(i1*)(intptr_t)(ws+3624) = v3006;
	i8 v3007 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3007)();

	i1 v3008 = *(i1*)(intptr_t)(ws+3625);
	i8 v3009 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v3009 = v3008;

	i8 v3010 = (i8)(intptr_t)(ws+3536);
	i1 v3011 = *(i1*)(intptr_t)v3010;
	i1 v3012 = (0U+v3011)+(i1)(+35);
	*(i1*)(intptr_t)(ws+3648) = v3012;
	i8 v3013 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3013)();

	i8 v3014 = *(i8*)(intptr_t)(ws+3656);
	i8 v3015 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v3015 = v3014;

	i8 v3016 = (i8)(intptr_t)(ws+3544);
	i8 v3017 = *(i8*)(intptr_t)v3016;
	i8 v3018 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3018 = v3017;

	i8 v3019 = (i8)(intptr_t)(ws+3504);
	i8 v3020 = *(i8*)(intptr_t)v3019;
	i8 v3021 = (i8)(intptr_t)(ws+3528);
	i8 v3022 = *(i8*)(intptr_t)v3021;
	*(i8*)(intptr_t)v3022 = v3020;

	i8 v3023 = (i8)(intptr_t)(ws+3512);
	i8 v3024 = *(i8*)(intptr_t)v3023;
	i8 v3025 = (i8)(intptr_t)(ws+3528);
	i8 v3026 = *(i8*)(intptr_t)v3025;
	i8 v3027 = (0U+v3026)+(i8)(+8);
	*(i8*)(intptr_t)v3027 = v3024;

	i8 v3028 = (i8)(intptr_t)(ws+3520);
	i1 v3029 = *(i1*)(intptr_t)v3028;
	i8 v3030 = (i8)(intptr_t)(ws+3528);
	i8 v3031 = *(i8*)(intptr_t)v3030;
	i8 v3032 = (0U+v3031)+(i8)(+16);
	*(i1*)(intptr_t)v3032 = v3029;

}
	void f104_AllocateNewNode(void);

// MidConstant workspace at ws+3624 length ws+24
void f132_MidConstant(void) {

	i1 v3033 = (i1)+40;
	*(i1*)(intptr_t)(ws+3648) = v3033;
	i8 v3034 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3034)();

	i8 v3035 = *(i8*)(intptr_t)(ws+3656);
	i8 v3036 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v3036 = v3035;

	i8 v3037 = (i8)(intptr_t)(ws+3640);
	i8 v3038 = *(i8*)(intptr_t)v3037;
	i8 v3039 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v3039 = v3038;

	i8 v3040 = (i8)(intptr_t)(ws+3624);
	i4 v3041 = *(i4*)(intptr_t)v3040;
	i8 v3042 = (i8)(intptr_t)(ws+3632);
	i8 v3043 = *(i8*)(intptr_t)v3042;
	*(i4*)(intptr_t)v3043 = v3041;

}
	void f104_AllocateNewNode(void);

// MidString workspace at ws+3408 length ws+24
void f133_MidString(void) {

	i1 v3044 = (i1)+41;
	*(i1*)(intptr_t)(ws+3648) = v3044;
	i8 v3045 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3045)();

	i8 v3046 = *(i8*)(intptr_t)(ws+3656);
	i8 v3047 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3047 = v3046;

	i8 v3048 = (i8)(intptr_t)(ws+3424);
	i8 v3049 = *(i8*)(intptr_t)v3048;
	i8 v3050 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3050 = v3049;

	i8 v3051 = (i8)(intptr_t)(ws+3408);
	i8 v3052 = *(i8*)(intptr_t)v3051;
	i8 v3053 = (i8)(intptr_t)(ws+3416);
	i8 v3054 = *(i8*)(intptr_t)v3053;
	*(i8*)(intptr_t)v3054 = v3052;

}
	void f104_AllocateNewNode(void);

// MidAddress workspace at ws+3496 length ws+32
void f134_MidAddress(void) {

	i1 v3055 = (i1)+42;
	*(i1*)(intptr_t)(ws+3648) = v3055;
	i8 v3056 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3056)();

	i8 v3057 = *(i8*)(intptr_t)(ws+3656);
	i8 v3058 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3058 = v3057;

	i8 v3059 = (i8)(intptr_t)(ws+3520);
	i8 v3060 = *(i8*)(intptr_t)v3059;
	i8 v3061 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3061 = v3060;

	i8 v3062 = (i8)(intptr_t)(ws+3496);
	i8 v3063 = *(i8*)(intptr_t)v3062;
	i8 v3064 = (i8)(intptr_t)(ws+3512);
	i8 v3065 = *(i8*)(intptr_t)v3064;
	*(i8*)(intptr_t)v3065 = v3063;

	i8 v3066 = (i8)(intptr_t)(ws+3504);
	i2 v3067 = *(i2*)(intptr_t)v3066;
	i8 v3068 = (i8)(intptr_t)(ws+3512);
	i8 v3069 = *(i8*)(intptr_t)v3068;
	i8 v3070 = (0U+v3069)+(i8)(+8);
	*(i2*)(intptr_t)v3070 = v3067;

}
	void f104_AllocateNewNode(void);

// MidSubref workspace at ws+3432 length ws+24
void f135_MidSubref(void) {

	i1 v3071 = (i1)+43;
	*(i1*)(intptr_t)(ws+3648) = v3071;
	i8 v3072 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3072)();

	i8 v3073 = *(i8*)(intptr_t)(ws+3656);
	i8 v3074 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3074 = v3073;

	i8 v3075 = (i8)(intptr_t)(ws+3448);
	i8 v3076 = *(i8*)(intptr_t)v3075;
	i8 v3077 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3077 = v3076;

	i8 v3078 = (i8)(intptr_t)(ws+3432);
	i8 v3079 = *(i8*)(intptr_t)v3078;
	i8 v3080 = (i8)(intptr_t)(ws+3440);
	i8 v3081 = *(i8*)(intptr_t)v3080;
	*(i8*)(intptr_t)v3081 = v3079;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidDeref workspace at ws+3552 length ws+40
void f136_MidDeref(void) {

	i8 v3082 = (i8)(intptr_t)(ws+3552);
	i1 v3083 = *(i1*)(intptr_t)v3082;
	*(i1*)(intptr_t)(ws+3624) = v3083;
	i8 v3084 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3084)();

	i1 v3085 = *(i1*)(intptr_t)(ws+3625);
	i8 v3086 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v3086 = v3085;

	i8 v3087 = (i8)(intptr_t)(ws+3576);
	i1 v3088 = *(i1*)(intptr_t)v3087;
	i1 v3089 = (0U+v3088)+(i1)(+44);
	*(i1*)(intptr_t)(ws+3648) = v3089;
	i8 v3090 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3090)();

	i8 v3091 = *(i8*)(intptr_t)(ws+3656);
	i8 v3092 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v3092 = v3091;

	i8 v3093 = (i8)(intptr_t)(ws+3584);
	i8 v3094 = *(i8*)(intptr_t)v3093;
	i8 v3095 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v3095 = v3094;

	i8 v3096 = (i8)(intptr_t)(ws+3560);
	i8 v3097 = *(i8*)(intptr_t)v3096;
	i8 v3098 = (i8)(intptr_t)(ws+3568);
	i8 v3099 = *(i8*)(intptr_t)v3098;
	i8 v3100 = (0U+v3099)+(i8)(+32);
	*(i8*)(intptr_t)v3100 = v3097;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStore workspace at ws+3496 length ws+48
void f137_MidStore(void) {

	i8 v3101 = (i8)(intptr_t)(ws+3496);
	i1 v3102 = *(i1*)(intptr_t)v3101;
	*(i1*)(intptr_t)(ws+3624) = v3102;
	i8 v3103 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3103)();

	i1 v3104 = *(i1*)(intptr_t)(ws+3625);
	i8 v3105 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v3105 = v3104;

	i8 v3106 = (i8)(intptr_t)(ws+3528);
	i1 v3107 = *(i1*)(intptr_t)v3106;
	i1 v3108 = (0U+v3107)+(i1)(+49);
	*(i1*)(intptr_t)(ws+3648) = v3108;
	i8 v3109 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3109)();

	i8 v3110 = *(i8*)(intptr_t)(ws+3656);
	i8 v3111 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3111 = v3110;

	i8 v3112 = (i8)(intptr_t)(ws+3536);
	i8 v3113 = *(i8*)(intptr_t)v3112;
	i8 v3114 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3114 = v3113;

	i8 v3115 = (i8)(intptr_t)(ws+3504);
	i8 v3116 = *(i8*)(intptr_t)v3115;
	i8 v3117 = (i8)(intptr_t)(ws+3520);
	i8 v3118 = *(i8*)(intptr_t)v3117;
	i8 v3119 = (0U+v3118)+(i8)(+32);
	*(i8*)(intptr_t)v3119 = v3116;

	i8 v3120 = (i8)(intptr_t)(ws+3512);
	i8 v3121 = *(i8*)(intptr_t)v3120;
	i8 v3122 = (i8)(intptr_t)(ws+3520);
	i8 v3123 = *(i8*)(intptr_t)v3122;
	i8 v3124 = (0U+v3123)+(i8)(+40);
	*(i8*)(intptr_t)v3124 = v3121;

}
	void f104_AllocateNewNode(void);

// MidBand workspace at ws+3400 length ws+40
void f138_MidBand(void) {

	i1 v3125 = (i1)+54;
	*(i1*)(intptr_t)(ws+3648) = v3125;
	i8 v3126 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3126)();

	i8 v3127 = *(i8*)(intptr_t)(ws+3656);
	i8 v3128 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3128 = v3127;

	i8 v3129 = (i8)(intptr_t)(ws+3432);
	i8 v3130 = *(i8*)(intptr_t)v3129;
	i8 v3131 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3131 = v3130;

	i8 v3132 = (i8)(intptr_t)(ws+3400);
	i8 v3133 = *(i8*)(intptr_t)v3132;
	i8 v3134 = (i8)(intptr_t)(ws+3424);
	i8 v3135 = *(i8*)(intptr_t)v3134;
	i8 v3136 = (0U+v3135)+(i8)(+32);
	*(i8*)(intptr_t)v3136 = v3133;

	i8 v3137 = (i8)(intptr_t)(ws+3408);
	i8 v3138 = *(i8*)(intptr_t)v3137;
	i8 v3139 = (i8)(intptr_t)(ws+3424);
	i8 v3140 = *(i8*)(intptr_t)v3139;
	i8 v3141 = (0U+v3140)+(i8)(+40);
	*(i8*)(intptr_t)v3141 = v3138;

	i8 v3142 = (i8)(intptr_t)(ws+3416);
	i2 v3143 = *(i2*)(intptr_t)v3142;
	i8 v3144 = (i8)(intptr_t)(ws+3424);
	i8 v3145 = *(i8*)(intptr_t)v3144;
	*(i2*)(intptr_t)v3145 = v3143;

	i8 v3146 = (i8)(intptr_t)(ws+3418);
	i2 v3147 = *(i2*)(intptr_t)v3146;
	i8 v3148 = (i8)(intptr_t)(ws+3424);
	i8 v3149 = *(i8*)(intptr_t)v3148;
	i8 v3150 = (0U+v3149)+(i8)(+2);
	*(i2*)(intptr_t)v3150 = v3147;

	i8 v3151 = (i8)(intptr_t)(ws+3420);
	i2 v3152 = *(i2*)(intptr_t)v3151;
	i8 v3153 = (i8)(intptr_t)(ws+3424);
	i8 v3154 = *(i8*)(intptr_t)v3153;
	i8 v3155 = (0U+v3154)+(i8)(+4);
	*(i2*)(intptr_t)v3155 = v3152;

	i8 v3156 = (i8)(intptr_t)(ws+3422);
	i1 v3157 = *(i1*)(intptr_t)v3156;
	i8 v3158 = (i8)(intptr_t)(ws+3424);
	i8 v3159 = *(i8*)(intptr_t)v3158;
	i8 v3160 = (0U+v3159)+(i8)(+6);
	*(i1*)(intptr_t)v3160 = v3157;

}
	void f104_AllocateNewNode(void);

// MidBor workspace at ws+3400 length ws+40
void f139_MidBor(void) {

	i1 v3161 = (i1)+55;
	*(i1*)(intptr_t)(ws+3648) = v3161;
	i8 v3162 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3162)();

	i8 v3163 = *(i8*)(intptr_t)(ws+3656);
	i8 v3164 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3164 = v3163;

	i8 v3165 = (i8)(intptr_t)(ws+3432);
	i8 v3166 = *(i8*)(intptr_t)v3165;
	i8 v3167 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3167 = v3166;

	i8 v3168 = (i8)(intptr_t)(ws+3400);
	i8 v3169 = *(i8*)(intptr_t)v3168;
	i8 v3170 = (i8)(intptr_t)(ws+3424);
	i8 v3171 = *(i8*)(intptr_t)v3170;
	i8 v3172 = (0U+v3171)+(i8)(+32);
	*(i8*)(intptr_t)v3172 = v3169;

	i8 v3173 = (i8)(intptr_t)(ws+3408);
	i8 v3174 = *(i8*)(intptr_t)v3173;
	i8 v3175 = (i8)(intptr_t)(ws+3424);
	i8 v3176 = *(i8*)(intptr_t)v3175;
	i8 v3177 = (0U+v3176)+(i8)(+40);
	*(i8*)(intptr_t)v3177 = v3174;

	i8 v3178 = (i8)(intptr_t)(ws+3416);
	i2 v3179 = *(i2*)(intptr_t)v3178;
	i8 v3180 = (i8)(intptr_t)(ws+3424);
	i8 v3181 = *(i8*)(intptr_t)v3180;
	*(i2*)(intptr_t)v3181 = v3179;

	i8 v3182 = (i8)(intptr_t)(ws+3418);
	i2 v3183 = *(i2*)(intptr_t)v3182;
	i8 v3184 = (i8)(intptr_t)(ws+3424);
	i8 v3185 = *(i8*)(intptr_t)v3184;
	i8 v3186 = (0U+v3185)+(i8)(+2);
	*(i2*)(intptr_t)v3186 = v3183;

	i8 v3187 = (i8)(intptr_t)(ws+3420);
	i2 v3188 = *(i2*)(intptr_t)v3187;
	i8 v3189 = (i8)(intptr_t)(ws+3424);
	i8 v3190 = *(i8*)(intptr_t)v3189;
	i8 v3191 = (0U+v3190)+(i8)(+4);
	*(i2*)(intptr_t)v3191 = v3188;

	i8 v3192 = (i8)(intptr_t)(ws+3422);
	i1 v3193 = *(i1*)(intptr_t)v3192;
	i8 v3194 = (i8)(intptr_t)(ws+3424);
	i8 v3195 = *(i8*)(intptr_t)v3194;
	i8 v3196 = (0U+v3195)+(i8)(+6);
	*(i1*)(intptr_t)v3196 = v3193;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBeq workspace at ws+3480 length ws+56
void f140_MidBeq(void) {

	i8 v3197 = (i8)(intptr_t)(ws+3480);
	i1 v3198 = *(i1*)(intptr_t)v3197;
	*(i1*)(intptr_t)(ws+3624) = v3198;
	i8 v3199 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3199)();

	i1 v3200 = *(i1*)(intptr_t)(ws+3625);
	i8 v3201 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v3201 = v3200;

	i8 v3202 = (i8)(intptr_t)(ws+3520);
	i1 v3203 = *(i1*)(intptr_t)v3202;
	i1 v3204 = (0U+v3203)+(i1)(+56);
	*(i1*)(intptr_t)(ws+3648) = v3204;
	i8 v3205 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3205)();

	i8 v3206 = *(i8*)(intptr_t)(ws+3656);
	i8 v3207 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3207 = v3206;

	i8 v3208 = (i8)(intptr_t)(ws+3528);
	i8 v3209 = *(i8*)(intptr_t)v3208;
	i8 v3210 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3210 = v3209;

	i8 v3211 = (i8)(intptr_t)(ws+3488);
	i8 v3212 = *(i8*)(intptr_t)v3211;
	i8 v3213 = (i8)(intptr_t)(ws+3512);
	i8 v3214 = *(i8*)(intptr_t)v3213;
	i8 v3215 = (0U+v3214)+(i8)(+32);
	*(i8*)(intptr_t)v3215 = v3212;

	i8 v3216 = (i8)(intptr_t)(ws+3496);
	i8 v3217 = *(i8*)(intptr_t)v3216;
	i8 v3218 = (i8)(intptr_t)(ws+3512);
	i8 v3219 = *(i8*)(intptr_t)v3218;
	i8 v3220 = (0U+v3219)+(i8)(+40);
	*(i8*)(intptr_t)v3220 = v3217;

	i8 v3221 = (i8)(intptr_t)(ws+3504);
	i2 v3222 = *(i2*)(intptr_t)v3221;
	i8 v3223 = (i8)(intptr_t)(ws+3512);
	i8 v3224 = *(i8*)(intptr_t)v3223;
	*(i2*)(intptr_t)v3224 = v3222;

	i8 v3225 = (i8)(intptr_t)(ws+3506);
	i2 v3226 = *(i2*)(intptr_t)v3225;
	i8 v3227 = (i8)(intptr_t)(ws+3512);
	i8 v3228 = *(i8*)(intptr_t)v3227;
	i8 v3229 = (0U+v3228)+(i8)(+2);
	*(i2*)(intptr_t)v3229 = v3226;

	i8 v3230 = (i8)(intptr_t)(ws+3508);
	i2 v3231 = *(i2*)(intptr_t)v3230;
	i8 v3232 = (i8)(intptr_t)(ws+3512);
	i8 v3233 = *(i8*)(intptr_t)v3232;
	i8 v3234 = (0U+v3233)+(i8)(+4);
	*(i2*)(intptr_t)v3234 = v3231;

	i8 v3235 = (i8)(intptr_t)(ws+3510);
	i1 v3236 = *(i1*)(intptr_t)v3235;
	i8 v3237 = (i8)(intptr_t)(ws+3512);
	i8 v3238 = *(i8*)(intptr_t)v3237;
	i8 v3239 = (0U+v3238)+(i8)(+6);
	*(i1*)(intptr_t)v3239 = v3236;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBlts workspace at ws+3480 length ws+56
void f141_MidBlts(void) {

	i8 v3240 = (i8)(intptr_t)(ws+3480);
	i1 v3241 = *(i1*)(intptr_t)v3240;
	*(i1*)(intptr_t)(ws+3624) = v3241;
	i8 v3242 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3242)();

	i1 v3243 = *(i1*)(intptr_t)(ws+3625);
	i8 v3244 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v3244 = v3243;

	i8 v3245 = (i8)(intptr_t)(ws+3520);
	i1 v3246 = *(i1*)(intptr_t)v3245;
	i1 v3247 = (0U+v3246)+(i1)(+61);
	*(i1*)(intptr_t)(ws+3648) = v3247;
	i8 v3248 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3248)();

	i8 v3249 = *(i8*)(intptr_t)(ws+3656);
	i8 v3250 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3250 = v3249;

	i8 v3251 = (i8)(intptr_t)(ws+3528);
	i8 v3252 = *(i8*)(intptr_t)v3251;
	i8 v3253 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3253 = v3252;

	i8 v3254 = (i8)(intptr_t)(ws+3488);
	i8 v3255 = *(i8*)(intptr_t)v3254;
	i8 v3256 = (i8)(intptr_t)(ws+3512);
	i8 v3257 = *(i8*)(intptr_t)v3256;
	i8 v3258 = (0U+v3257)+(i8)(+32);
	*(i8*)(intptr_t)v3258 = v3255;

	i8 v3259 = (i8)(intptr_t)(ws+3496);
	i8 v3260 = *(i8*)(intptr_t)v3259;
	i8 v3261 = (i8)(intptr_t)(ws+3512);
	i8 v3262 = *(i8*)(intptr_t)v3261;
	i8 v3263 = (0U+v3262)+(i8)(+40);
	*(i8*)(intptr_t)v3263 = v3260;

	i8 v3264 = (i8)(intptr_t)(ws+3504);
	i2 v3265 = *(i2*)(intptr_t)v3264;
	i8 v3266 = (i8)(intptr_t)(ws+3512);
	i8 v3267 = *(i8*)(intptr_t)v3266;
	*(i2*)(intptr_t)v3267 = v3265;

	i8 v3268 = (i8)(intptr_t)(ws+3506);
	i2 v3269 = *(i2*)(intptr_t)v3268;
	i8 v3270 = (i8)(intptr_t)(ws+3512);
	i8 v3271 = *(i8*)(intptr_t)v3270;
	i8 v3272 = (0U+v3271)+(i8)(+2);
	*(i2*)(intptr_t)v3272 = v3269;

	i8 v3273 = (i8)(intptr_t)(ws+3508);
	i2 v3274 = *(i2*)(intptr_t)v3273;
	i8 v3275 = (i8)(intptr_t)(ws+3512);
	i8 v3276 = *(i8*)(intptr_t)v3275;
	i8 v3277 = (0U+v3276)+(i8)(+4);
	*(i2*)(intptr_t)v3277 = v3274;

	i8 v3278 = (i8)(intptr_t)(ws+3510);
	i1 v3279 = *(i1*)(intptr_t)v3278;
	i8 v3280 = (i8)(intptr_t)(ws+3512);
	i8 v3281 = *(i8*)(intptr_t)v3280;
	i8 v3282 = (0U+v3281)+(i8)(+6);
	*(i1*)(intptr_t)v3282 = v3279;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBltu workspace at ws+3480 length ws+56
void f142_MidBltu(void) {

	i8 v3283 = (i8)(intptr_t)(ws+3480);
	i1 v3284 = *(i1*)(intptr_t)v3283;
	*(i1*)(intptr_t)(ws+3624) = v3284;
	i8 v3285 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3285)();

	i1 v3286 = *(i1*)(intptr_t)(ws+3625);
	i8 v3287 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v3287 = v3286;

	i8 v3288 = (i8)(intptr_t)(ws+3520);
	i1 v3289 = *(i1*)(intptr_t)v3288;
	i1 v3290 = (0U+v3289)+(i1)(+66);
	*(i1*)(intptr_t)(ws+3648) = v3290;
	i8 v3291 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3291)();

	i8 v3292 = *(i8*)(intptr_t)(ws+3656);
	i8 v3293 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3293 = v3292;

	i8 v3294 = (i8)(intptr_t)(ws+3528);
	i8 v3295 = *(i8*)(intptr_t)v3294;
	i8 v3296 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3296 = v3295;

	i8 v3297 = (i8)(intptr_t)(ws+3488);
	i8 v3298 = *(i8*)(intptr_t)v3297;
	i8 v3299 = (i8)(intptr_t)(ws+3512);
	i8 v3300 = *(i8*)(intptr_t)v3299;
	i8 v3301 = (0U+v3300)+(i8)(+32);
	*(i8*)(intptr_t)v3301 = v3298;

	i8 v3302 = (i8)(intptr_t)(ws+3496);
	i8 v3303 = *(i8*)(intptr_t)v3302;
	i8 v3304 = (i8)(intptr_t)(ws+3512);
	i8 v3305 = *(i8*)(intptr_t)v3304;
	i8 v3306 = (0U+v3305)+(i8)(+40);
	*(i8*)(intptr_t)v3306 = v3303;

	i8 v3307 = (i8)(intptr_t)(ws+3504);
	i2 v3308 = *(i2*)(intptr_t)v3307;
	i8 v3309 = (i8)(intptr_t)(ws+3512);
	i8 v3310 = *(i8*)(intptr_t)v3309;
	*(i2*)(intptr_t)v3310 = v3308;

	i8 v3311 = (i8)(intptr_t)(ws+3506);
	i2 v3312 = *(i2*)(intptr_t)v3311;
	i8 v3313 = (i8)(intptr_t)(ws+3512);
	i8 v3314 = *(i8*)(intptr_t)v3313;
	i8 v3315 = (0U+v3314)+(i8)(+2);
	*(i2*)(intptr_t)v3315 = v3312;

	i8 v3316 = (i8)(intptr_t)(ws+3508);
	i2 v3317 = *(i2*)(intptr_t)v3316;
	i8 v3318 = (i8)(intptr_t)(ws+3512);
	i8 v3319 = *(i8*)(intptr_t)v3318;
	i8 v3320 = (0U+v3319)+(i8)(+4);
	*(i2*)(intptr_t)v3320 = v3317;

	i8 v3321 = (i8)(intptr_t)(ws+3510);
	i1 v3322 = *(i1*)(intptr_t)v3321;
	i8 v3323 = (i8)(intptr_t)(ws+3512);
	i8 v3324 = *(i8*)(intptr_t)v3323;
	i8 v3325 = (0U+v3324)+(i8)(+6);
	*(i1*)(intptr_t)v3325 = v3322;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStartcase workspace at ws+3424 length ws+40
void f143_MidStartcase(void) {

	i8 v3326 = (i8)(intptr_t)(ws+3424);
	i1 v3327 = *(i1*)(intptr_t)v3326;
	*(i1*)(intptr_t)(ws+3624) = v3327;
	i8 v3328 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3328)();

	i1 v3329 = *(i1*)(intptr_t)(ws+3625);
	i8 v3330 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3330 = v3329;

	i8 v3331 = (i8)(intptr_t)(ws+3448);
	i1 v3332 = *(i1*)(intptr_t)v3331;
	i1 v3333 = (0U+v3332)+(i1)(+71);
	*(i1*)(intptr_t)(ws+3648) = v3333;
	i8 v3334 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3334)();

	i8 v3335 = *(i8*)(intptr_t)(ws+3656);
	i8 v3336 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3336 = v3335;

	i8 v3337 = (i8)(intptr_t)(ws+3456);
	i8 v3338 = *(i8*)(intptr_t)v3337;
	i8 v3339 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3339 = v3338;

	i8 v3340 = (i8)(intptr_t)(ws+3432);
	i8 v3341 = *(i8*)(intptr_t)v3340;
	i8 v3342 = (i8)(intptr_t)(ws+3440);
	i8 v3343 = *(i8*)(intptr_t)v3342;
	i8 v3344 = (0U+v3343)+(i8)(+32);
	*(i8*)(intptr_t)v3344 = v3341;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidWhencase workspace at ws+3424 length ws+40
void f144_MidWhencase(void) {

	i8 v3345 = (i8)(intptr_t)(ws+3424);
	i1 v3346 = *(i1*)(intptr_t)v3345;
	*(i1*)(intptr_t)(ws+3624) = v3346;
	i8 v3347 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3347)();

	i1 v3348 = *(i1*)(intptr_t)(ws+3625);
	i8 v3349 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3349 = v3348;

	i8 v3350 = (i8)(intptr_t)(ws+3448);
	i1 v3351 = *(i1*)(intptr_t)v3350;
	i1 v3352 = (0U+v3351)+(i1)(+76);
	*(i1*)(intptr_t)(ws+3648) = v3352;
	i8 v3353 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3353)();

	i8 v3354 = *(i8*)(intptr_t)(ws+3656);
	i8 v3355 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3355 = v3354;

	i8 v3356 = (i8)(intptr_t)(ws+3456);
	i8 v3357 = *(i8*)(intptr_t)v3356;
	i8 v3358 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3358 = v3357;

	i8 v3359 = (i8)(intptr_t)(ws+3428);
	i4 v3360 = *(i4*)(intptr_t)v3359;
	i8 v3361 = (i8)(intptr_t)(ws+3440);
	i8 v3362 = *(i8*)(intptr_t)v3361;
	*(i4*)(intptr_t)v3362 = v3360;

	i8 v3363 = (i8)(intptr_t)(ws+3432);
	i2 v3364 = *(i2*)(intptr_t)v3363;
	i8 v3365 = (i8)(intptr_t)(ws+3440);
	i8 v3366 = *(i8*)(intptr_t)v3365;
	i8 v3367 = (0U+v3366)+(i8)(+4);
	*(i2*)(intptr_t)v3367 = v3364;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidEndcase workspace at ws+3424 length ws+32
void f145_MidEndcase(void) {

	i8 v3368 = (i8)(intptr_t)(ws+3424);
	i1 v3369 = *(i1*)(intptr_t)v3368;
	*(i1*)(intptr_t)(ws+3624) = v3369;
	i8 v3370 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3370)();

	i1 v3371 = *(i1*)(intptr_t)(ws+3625);
	i8 v3372 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v3372 = v3371;

	i8 v3373 = (i8)(intptr_t)(ws+3440);
	i1 v3374 = *(i1*)(intptr_t)v3373;
	i1 v3375 = (0U+v3374)+(i1)(+81);
	*(i1*)(intptr_t)(ws+3648) = v3375;
	i8 v3376 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3376)();

	i8 v3377 = *(i8*)(intptr_t)(ws+3656);
	i8 v3378 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3378 = v3377;

	i8 v3379 = (i8)(intptr_t)(ws+3448);
	i8 v3380 = *(i8*)(intptr_t)v3379;
	i8 v3381 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3381 = v3380;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocateNewNode workspace at ws+3648 length ws+24
void f104_AllocateNewNode(void) {

	i8 v3836 = (i8)(intptr_t)(ws+936);
	i8 v3837 = *(i8*)(intptr_t)v3836;
	i8 v3838 = (i8)+0;
	if (v3837==v3838) goto c01_02d5; else goto c01_02d4;

c01_02d4:;

	i8 v3839 = (i8)(intptr_t)(ws+936);
	i8 v3840 = *(i8*)(intptr_t)v3839;
	i8 v3841 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3841 = v3840;

	i8 v3842 = (i8)(intptr_t)(ws+936);
	i8 v3843 = *(i8*)(intptr_t)v3842;
	i8 v3844 = (0U+v3843)+(i8)(+32);
	i8 v3845 = *(i8*)(intptr_t)v3844;
	i8 v3846 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3846 = v3845;

	i8 v3847 = (i8)(intptr_t)(ws+3656);
	i8 v3848 = *(i8*)(intptr_t)v3847;
	*(i8*)(intptr_t)(ws+3800) = v3848;
	i1 v3849 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v3849;
	i8 v3850 = (i8)+49;
	*(i8*)(intptr_t)(ws+3816) = v3850;
	i8 v3851 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v3851)();

	goto c01_02d1;

c01_02d5:;

	i8 v3852 = (i8)+49;
	*(i8*)(intptr_t)(ws+3672) = v3852;
	i8 v3853 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v3853)();

	i8 v3854 = *(i8*)(intptr_t)(ws+3680);
	i8 v3855 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v3855 = v3854;

	i8 v3856 = (i8)(intptr_t)(ws+3664);
	i8 v3857 = *(i8*)(intptr_t)v3856;
	i8 v3858 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3858 = v3857;

c01_02d1:;

	i8 v3859 = (i8)(intptr_t)(ws+3648);
	i1 v3860 = *(i1*)(intptr_t)v3859;
	i8 v3861 = (i8)(intptr_t)(ws+3656);
	i8 v3862 = *(i8*)(intptr_t)v3861;
	i8 v3863 = (0U+v3862)+(i8)(+48);
	*(i1*)(intptr_t)v3863 = v3860;

}

// FreeNode workspace at ws+3656 length ws+8
void f166_FreeNode(void) {

	i8 v3864 = (i8)(intptr_t)(ws+936);
	i8 v3865 = *(i8*)(intptr_t)v3864;
	i8 v3866 = (i8)(intptr_t)(ws+3656);
	i8 v3867 = *(i8*)(intptr_t)v3866;
	i8 v3868 = (0U+v3867)+(i8)(+32);
	*(i8*)(intptr_t)v3868 = v3865;

	i8 v3869 = (i8)(intptr_t)(ws+3656);
	i8 v3870 = *(i8*)(intptr_t)v3869;
	i8 v3871 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3871 = v3870;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+3704 length ws+8
void f74_PurgeAllFreeNodes(void) {

c01_02d6:;

	i8 v3872 = (i8)(intptr_t)(ws+936);
	i8 v3873 = *(i8*)(intptr_t)v3872;
	i8 v3874 = (i8)+0;
	if (v3873==v3874) goto c01_02db; else goto c01_02da;

c01_02da:;

	i8 v3875 = (i8)(intptr_t)(ws+936);
	i8 v3876 = *(i8*)(intptr_t)v3875;
	i8 v3877 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v3877 = v3876;

	i8 v3878 = (i8)(intptr_t)(ws+936);
	i8 v3879 = *(i8*)(intptr_t)v3878;
	i8 v3880 = (0U+v3879)+(i8)(+32);
	i8 v3881 = *(i8*)(intptr_t)v3880;
	i8 v3882 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3882 = v3881;

	i8 v3883 = (i8)(intptr_t)(ws+3704);
	i8 v3884 = *(i8*)(intptr_t)v3883;
	*(i8*)(intptr_t)(ws+3712) = v3884;
	i8 v3885 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v3885)();

	goto c01_02d6;

c01_02db:;

}

// NodeWidth workspace at ws+3696 length ws+9
void f167_NodeWidth(void) {

	i1 v3886 = (i1)+0;
	i8 v3887 = (i8)(intptr_t)(ws+3704);
	*(i1*)(intptr_t)v3887 = v3886;

	i8 v3888 = (i8)(intptr_t)(ws+3696);
	i8 v3889 = *(i8*)(intptr_t)v3888;
	i8 v3890 = (0U+v3889)+(i8)(+24);
	i8 v3891 = *(i8*)(intptr_t)v3890;
	i8 v3892 = (i8)+0;
	if (v3891==v3892) goto c01_02e0; else goto c01_02df;

c01_02df:;

	i8 v3893 = (i8)(intptr_t)(ws+3696);
	i8 v3894 = *(i8*)(intptr_t)v3893;
	i8 v3895 = (0U+v3894)+(i8)(+24);
	i8 v3896 = *(i8*)(intptr_t)v3895;
	i8 v3897 = (0U+v3896)+(i8)(+48);
	i2 v3898 = *(i2*)(intptr_t)v3897;
	i1 v3899 = v3898;
	i8 v3900 = (i8)(intptr_t)(ws+3704);
	*(i1*)(intptr_t)v3900 = v3899;

c01_02e0:;

c01_02dc:;

}

// NarrowConstant workspace at ws+3696 length ws+20
void f168_NarrowConstant(void) {

	i8 v3901 = (i8)(intptr_t)(ws+3696);
	i4 v3902 = *(i4*)(intptr_t)v3901;
	i8 v3903 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3903 = v3902;

	i8 v3904 = (i8)(intptr_t)(ws+3704);
	i8 v3905 = *(i8*)(intptr_t)v3904;
	i8 v3906 = (i8)+0;
	if (v3905==v3906) goto c01_02e6; else goto c01_02e8;

c01_02e8:;

	i8 v3907 = (i8)(intptr_t)(ws+3704);
	i8 v3908 = *(i8*)(intptr_t)v3907;
	i8 v3909 = (0U+v3908)+(i8)(+52);
	i1 v3910 = *(i1*)(intptr_t)v3909;
	i1 v3911 = (i1)+2;
	if (v3910==v3911) goto c01_02e7; else goto c01_02e6;

c01_02e6:;

	return;

c01_02e7:;

c01_02e1:;

	i8 v3912 = (i8)(intptr_t)(ws+3704);
	i8 v3913 = *(i8*)(intptr_t)v3912;
	i8 v3914 = (0U+v3913)+(i8)(+48);
	i2 v3915 = *(i2*)(intptr_t)v3914;

	if (v3915 != (i2)(+1)) goto c01_02ea;

	i8 v3916 = (i8)(intptr_t)(ws+3704);
	i8 v3917 = *(i8*)(intptr_t)v3916;
	i1 v3918 = *(i1*)(intptr_t)v3917;
	i1 v3919 = (i1)+0;
	if (v3918==v3919) goto c01_02ef; else goto c01_02ee;

c01_02ee:;

	i8 v3920 = (i8)(intptr_t)(ws+3696);
	i4 v3921 = *(i4*)(intptr_t)v3920;
	i1 v3922 = (s1)(s4)v3921;
	i4 v3923 = (s4)(s1)v3922;
	i8 v3924 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3924 = v3923;

	goto c01_02eb;

c01_02ef:;

	i8 v3925 = (i8)(intptr_t)(ws+3696);
	i4 v3926 = *(i4*)(intptr_t)v3925;
	i1 v3927 = (s1)(s4)v3926;
	i4 v3928 = v3927;
	i8 v3929 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3929 = v3928;

c01_02eb:;

	goto c01_02e9;

c01_02ea:;

	if (v3915 != (i2)(+2)) goto c01_02f0;

	i8 v3930 = (i8)(intptr_t)(ws+3704);
	i8 v3931 = *(i8*)(intptr_t)v3930;
	i1 v3932 = *(i1*)(intptr_t)v3931;
	i1 v3933 = (i1)+0;
	if (v3932==v3933) goto c01_02f5; else goto c01_02f4;

c01_02f4:;

	i8 v3934 = (i8)(intptr_t)(ws+3696);
	i4 v3935 = *(i4*)(intptr_t)v3934;
	i2 v3936 = (s2)(s4)v3935;
	i4 v3937 = (s4)(s2)v3936;
	i8 v3938 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3938 = v3937;

	goto c01_02f1;

c01_02f5:;

	i8 v3939 = (i8)(intptr_t)(ws+3696);
	i4 v3940 = *(i4*)(intptr_t)v3939;
	i2 v3941 = (s2)(s4)v3940;
	i4 v3942 = v3941;
	i8 v3943 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3943 = v3942;

c01_02f1:;

c01_02f0:;

c01_02e9:;


}
const i1 c01_s00fd[] = { 0x62,0x61,0x64,0x20,0x66,0x6f,0x6c,0x64,0 };
	void f77_SimpleError(void);

// midcodec_i_bad_fold workspace at ws+3696 length ws+0
void f169_midcodec_i_bad_fold(void) {

	i8 v3944 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+3696) = v3944;
	i8 v3945 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v3945)();

}
	void f168_NarrowConstant(void);
	void f169_midcodec_i_bad_fold(void);
	void f168_NarrowConstant(void);

// FoldConstant1 workspace at ws+3480 length ws+32
void f170_FoldConstant1(void) {

	i8 v3946 = (i8)(intptr_t)(ws+3488);
	i8 v3947 = *(i8*)(intptr_t)v3946;
	i4 v3948 = *(i4*)(intptr_t)v3947;
	*(i4*)(intptr_t)(ws+3696) = v3948;
	i8 v3949 = (i8)(intptr_t)(ws+3488);
	i8 v3950 = *(i8*)(intptr_t)v3949;
	i8 v3951 = (0U+v3950)+(i8)(+24);
	i8 v3952 = *(i8*)(intptr_t)v3951;
	*(i8*)(intptr_t)(ws+3704) = v3952;
	i8 v3953 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3953)();

	i4 v3954 = *(i4*)(intptr_t)(ws+3712);
	i8 v3955 = (i8)(intptr_t)(ws+3500);
	*(i4*)(intptr_t)v3955 = v3954;

	i8 v3956 = (i8)(intptr_t)(ws+3500);
	i4 v3957 = *(i4*)(intptr_t)v3956;
	i8 v3958 = (i8)(intptr_t)(ws+3504);
	*(i4*)(intptr_t)v3958 = v3957;

	i8 v3959 = (i8)(intptr_t)(ws+3480);
	i1 v3960 = *(i1*)(intptr_t)v3959;

	if (v3960 != (i1)(+106)) goto c01_02f7;

	i8 v3961 = (i8)(intptr_t)(ws+3504);
	i4 v3962 = *(i4*)(intptr_t)v3961;
	i4 v3963 = ~v3962;
	i8 v3964 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3964 = v3963;

	goto c01_02f6;

c01_02f7:;

	if (v3960 != (i1)(+111)) goto c01_02f8;

	i8 v3965 = (i8)(intptr_t)(ws+3504);
	i4 v3966 = *(i4*)(intptr_t)v3965;
	i4 v3967 = -v3966;
	i8 v3968 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3968 = v3967;

	goto c01_02f6;

c01_02f8:;

	i8 v3969 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v3969)();

c01_02f6:;


	i8 v3970 = (i8)(intptr_t)(ws+3496);
	i4 v3971 = *(i4*)(intptr_t)v3970;
	*(i4*)(intptr_t)(ws+3696) = v3971;
	i8 v3972 = (i8)(intptr_t)(ws+3488);
	i8 v3973 = *(i8*)(intptr_t)v3972;
	i8 v3974 = (0U+v3973)+(i8)(+24);
	i8 v3975 = *(i8*)(intptr_t)v3974;
	*(i8*)(intptr_t)(ws+3704) = v3975;
	i8 v3976 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3976)();

	i4 v3977 = *(i4*)(intptr_t)(ws+3712);
	i8 v3978 = (i8)(intptr_t)(ws+3508);
	*(i4*)(intptr_t)v3978 = v3977;

	i8 v3979 = (i8)(intptr_t)(ws+3508);
	i4 v3980 = *(i4*)(intptr_t)v3979;
	i8 v3981 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3981 = v3980;

}

// CanFoldConstant2 workspace at ws+3624 length ws+41
void f171_CanFoldConstant2(void) {

	i1 v3982 = (i1)+1;
	i8 v3983 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v3983 = v3982;

	i8 v3984 = (i8)(intptr_t)(ws+3625);
	i1 v3985 = *(i1*)(intptr_t)v3984;
	i1 v3986 = (i1)+8;
	if (v3985==v3986) goto c01_02fd; else goto c01_02fc;

c01_02fc:;

	return;

c01_02fd:;

c01_02f9:;

	i8 v3987 = (i8)(intptr_t)(ws+3632);
	i8 v3988 = *(i8*)(intptr_t)v3987;
	i4 v3989 = *(i4*)(intptr_t)v3988;
	i8 v3990 = (i8)(intptr_t)(ws+3652);
	*(i4*)(intptr_t)v3990 = v3989;

	i8 v3991 = (i8)(intptr_t)(ws+3640);
	i8 v3992 = *(i8*)(intptr_t)v3991;
	i4 v3993 = *(i4*)(intptr_t)v3992;
	i8 v3994 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v3994 = v3993;

	i8 v3995 = (i8)(intptr_t)(ws+3656);
	i4 v3996 = *(i4*)(intptr_t)v3995;
	i1 v3997 = (s1)(s4)v3996;
	i8 v3998 = (i8)(intptr_t)(ws+3664);
	*(i1*)(intptr_t)v3998 = v3997;

	i8 v3999 = (i8)(intptr_t)(ws+3624);
	i1 v4000 = *(i1*)(intptr_t)v3999;

	if (v4000 != (i1)(+156)) goto c01_02ff;

	i8 v4001 = (i8)(intptr_t)(ws+3652);
	i4 v4002 = *(i4*)(intptr_t)v4001;
	i8 v4003 = (i8)(intptr_t)(ws+3656);
	i4 v4004 = *(i4*)(intptr_t)v4003;
	i4 v4005 = (0U+v4002)+v4004;
	i8 v4006 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4006 = v4005;

	i8 v4007 = (i8)(intptr_t)(ws+3652);
	i4 v4008 = *(i4*)(intptr_t)v4007;
	i8 v4009 = (i8)(intptr_t)(ws+3660);
	i4 v4010 = *(i4*)(intptr_t)v4009;
	i4 v4011 = (0U+v4008)^v4010;
	i8 v4012 = (i8)(intptr_t)(ws+3656);
	i4 v4013 = *(i4*)(intptr_t)v4012;
	i8 v4014 = (i8)(intptr_t)(ws+3660);
	i4 v4015 = *(i4*)(intptr_t)v4014;
	i4 v4016 = (0U+v4013)^v4015;
	i4 v4017 = (0U+v4011)&v4016;
	i4 v4018 = (i4)+0;
	if ((s4)v4017<(s4)v4018) goto c01_0303; else goto c01_0304;

c01_0303:;

	i1 v4019 = (i1)+0;
	i8 v4020 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4020 = v4019;

c01_0304:;

c01_0300:;

	goto c01_02fe;

c01_02ff:;

	if (v4000 != (i1)(+131)) goto c01_0305;

	i8 v4021 = (i8)(intptr_t)(ws+3652);
	i4 v4022 = *(i4*)(intptr_t)v4021;
	i8 v4023 = (i8)(intptr_t)(ws+3656);
	i4 v4024 = *(i4*)(intptr_t)v4023;
	i4 v4025 = (0U+v4022)-v4024;
	i8 v4026 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4026 = v4025;

	i8 v4027 = (i8)(intptr_t)(ws+3652);
	i4 v4028 = *(i4*)(intptr_t)v4027;
	i8 v4029 = (i8)(intptr_t)(ws+3656);
	i4 v4030 = *(i4*)(intptr_t)v4029;
	i4 v4031 = (0U+v4028)^v4030;
	i8 v4032 = (i8)(intptr_t)(ws+3652);
	i4 v4033 = *(i4*)(intptr_t)v4032;
	i8 v4034 = (i8)(intptr_t)(ws+3660);
	i4 v4035 = *(i4*)(intptr_t)v4034;
	i4 v4036 = (0U+v4033)^v4035;
	i4 v4037 = (0U+v4031)&v4036;
	i4 v4038 = (i4)+0;
	if ((s4)v4037<(s4)v4038) goto c01_0309; else goto c01_030a;

c01_0309:;

	i1 v4039 = (i1)+0;
	i8 v4040 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4040 = v4039;

c01_030a:;

c01_0306:;

	goto c01_02fe;

c01_0305:;

	if (v4000 != (i1)(+161)) goto c01_030b;

	i8 v4041 = (i8)(intptr_t)(ws+3656);
	i4 v4042 = *(i4*)(intptr_t)v4041;
	i4 v4043 = (i4)+0;
	if (v4042==v4043) goto c01_0310; else goto c01_030f;

c01_030f:;

	i8 v4044 = (i8)(intptr_t)(ws+3652);
	i4 v4045 = *(i4*)(intptr_t)v4044;
	i4 v4046 = (i4)-2147483648;
	if (v4045==v4046) goto c01_0318; else goto c01_0317;

c01_0318:;

	i8 v4047 = (i8)(intptr_t)(ws+3656);
	i4 v4048 = *(i4*)(intptr_t)v4047;
	i4 v4049 = (i4)-1;
	if (v4048==v4049) goto c01_0316; else goto c01_0317;

c01_0316:;

	i1 v4050 = (i1)+0;
	i8 v4051 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4051 = v4050;

	goto c01_0311;

c01_0317:;

	i8 v4052 = (i8)(intptr_t)(ws+3652);
	i4 v4053 = *(i4*)(intptr_t)v4052;
	i8 v4054 = (i8)(intptr_t)(ws+3656);
	i4 v4055 = *(i4*)(intptr_t)v4054;
	i4 v4056 = (0U+v4053)*v4055;
	i8 v4057 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4057 = v4056;

	i8 v4058 = (i8)(intptr_t)(ws+3660);
	i4 v4059 = *(i4*)(intptr_t)v4058;
	i8 v4060 = (i8)(intptr_t)(ws+3656);
	i4 v4061 = *(i4*)(intptr_t)v4060;
	i4 v4062 = ((s4)v4061 == -1) ? (0U-v4059) : (s4)v4059/(s4)v4061;
	i8 v4063 = (i8)(intptr_t)(ws+3652);
	i4 v4064 = *(i4*)(intptr_t)v4063;
	if (v4062==v4064) goto c01_031d; else goto c01_031c;

c01_031c:;

	i1 v4065 = (i1)+0;
	i8 v4066 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4066 = v4065;

c01_031d:;

c01_0319:;

c01_0311:;

c01_0310:;

c01_030c:;

	goto c01_02fe;

c01_030b:;

	if (v4000 != (i1)(+141)) goto c01_031e;

	i8 v4067 = (i8)(intptr_t)(ws+3652);
	i4 v4068 = *(i4*)(intptr_t)v4067;
	i4 v4069 = (i4)-2147483648;
	if (v4068==v4069) goto c01_0326; else goto c01_0325;

c01_0326:;

	i8 v4070 = (i8)(intptr_t)(ws+3656);
	i4 v4071 = *(i4*)(intptr_t)v4070;
	i4 v4072 = (i4)-1;
	if (v4071==v4072) goto c01_0324; else goto c01_0325;

c01_0324:;

	i1 v4073 = (i1)+0;
	i8 v4074 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4074 = v4073;

c01_0325:;

c01_031f:;

	goto c01_02fe;

c01_031e:;

	if (v4000 != (i1)(+136)) goto c01_0327;

	i8 v4075 = (i8)(intptr_t)(ws+3652);
	i4 v4076 = *(i4*)(intptr_t)v4075;
	i4 v4077 = (i4)+0;
	if ((s4)v4076<(s4)v4077) goto c01_032f; else goto c01_032e;

c01_032f:;

	i4 v4078 = (i4)+1;
	i8 v4079 = (i8)(intptr_t)(ws+3656);
	i4 v4080 = *(i4*)(intptr_t)v4079;
	if ((s4)v4078<(s4)v4080) goto c01_032d; else goto c01_032e;

c01_032d:;

	i1 v4081 = (i1)+0;
	i8 v4082 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4082 = v4081;

c01_032e:;

c01_0328:;

	goto c01_02fe;

c01_0327:;

	if (v4000 != (i1)(+151)) goto c01_0330;

	i1 v4083 = (i1)+1;
	i8 v4084 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4084 = v4083;

	goto c01_02fe;

c01_0330:;

	if (v4000 != (i1)(+146)) goto c01_0331;

	i1 v4085 = (i1)+1;
	i8 v4086 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4086 = v4085;

	goto c01_02fe;

c01_0331:;

	if (v4000 != (i1)(+166)) goto c01_0332;

	i1 v4087 = (i1)+1;
	i8 v4088 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4088 = v4087;

	goto c01_02fe;

c01_0332:;

	if (v4000 != (i1)(+171)) goto c01_0333;

	i1 v4089 = (i1)+1;
	i8 v4090 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4090 = v4089;

	goto c01_02fe;

c01_0333:;

	if (v4000 != (i1)(+176)) goto c01_0334;

	i1 v4091 = (i1)+1;
	i8 v4092 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4092 = v4091;

	goto c01_02fe;

c01_0334:;

	if (v4000 != (i1)(+116)) goto c01_0335;

	i8 v4093 = (i8)(intptr_t)(ws+3664);
	i1 v4094 = *(i1*)(intptr_t)v4093;
	i1 v4095 = (i1)+64;
	if (v4094<v4095) goto c01_033a; else goto c01_0339;

c01_0339:;

	i1 v4096 = (i1)+0;
	i8 v4097 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4097 = v4096;

	goto c01_0336;

c01_033a:;

	i8 v4098 = (i8)(intptr_t)(ws+3664);
	i1 v4099 = *(i1*)(intptr_t)v4098;
	i1 v4100 = (i1)+32;
	if (v4099<v4100) goto c01_033e; else goto c01_033d;

c01_033d:;

	i8 v4101 = (i8)(intptr_t)(ws+3652);
	i4 v4102 = *(i4*)(intptr_t)v4101;
	i8 v4103 = (i8)(intptr_t)(ws+3664);
	i1 v4104 = *(i1*)(intptr_t)v4103;
	i1 v4105 = (0U+v4104)+(i1)(-32);
	i4 v4106 = ((i4)v4102)<<v4105;
	i4 v4107 = (i4)+0;
	if (v4106==v4107) goto c01_0343; else goto c01_0342;

c01_0342:;

	i1 v4108 = (i1)+0;
	i8 v4109 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4109 = v4108;

c01_0343:;

c01_033f:;

	goto c01_0336;

c01_033e:;

	i8 v4110 = (i8)(intptr_t)(ws+3652);
	i4 v4111 = *(i4*)(intptr_t)v4110;
	i8 v4112 = (i8)(intptr_t)(ws+3664);
	i1 v4113 = *(i1*)(intptr_t)v4112;
	i4 v4114 = ((i4)v4111)<<v4113;
	i8 v4115 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4115 = v4114;

	i8 v4116 = (i8)(intptr_t)(ws+3660);
	i4 v4117 = *(i4*)(intptr_t)v4116;
	i8 v4118 = (i8)(intptr_t)(ws+3664);
	i1 v4119 = *(i1*)(intptr_t)v4118;
	i4 v4120 = ((s4)v4117)>>v4119;
	i8 v4121 = (i8)(intptr_t)(ws+3652);
	i4 v4122 = *(i4*)(intptr_t)v4121;
	if (v4120==v4122) goto c01_0348; else goto c01_0347;

c01_0347:;

	i1 v4123 = (i1)+0;
	i8 v4124 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4124 = v4123;

c01_0348:;

c01_0344:;

c01_0336:;

	goto c01_02fe;

c01_0335:;

	if (v4000 != (i1)(+126)) goto c01_0349;

	i8 v4125 = (i8)(intptr_t)(ws+3664);
	i1 v4126 = *(i1*)(intptr_t)v4125;
	i1 v4127 = (i1)+64;
	if (v4126<v4127) goto c01_034e; else goto c01_034d;

c01_034d:;

	i1 v4128 = (i1)+0;
	i8 v4129 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4129 = v4128;

c01_034e:;

c01_034a:;

	goto c01_02fe;

c01_0349:;

	if (v4000 != (i1)(+121)) goto c01_034f;

	i8 v4130 = (i8)(intptr_t)(ws+3664);
	i1 v4131 = *(i1*)(intptr_t)v4130;
	i1 v4132 = (i1)+64;
	if (v4131<v4132) goto c01_035b; else goto c01_0359;

c01_035b:;

	i8 v4133 = (i8)(intptr_t)(ws+3652);
	i4 v4134 = *(i4*)(intptr_t)v4133;
	i4 v4135 = (i4)+0;
	if ((s4)v4134<(s4)v4135) goto c01_035d; else goto c01_035a;

c01_035d:;

	i8 v4136 = (i8)(intptr_t)(ws+3664);
	i1 v4137 = *(i1*)(intptr_t)v4136;
	i1 v4138 = (i1)+0;
	if (v4137==v4138) goto c01_035a; else goto c01_035c;

c01_035c:;

	i1 v4139 = (i1)+32;
	i8 v4140 = (i8)(intptr_t)(ws+3664);
	i1 v4141 = *(i1*)(intptr_t)v4140;
	if (v4139<v4141) goto c01_035a; else goto c01_0359;

c01_0359:;

	i1 v4142 = (i1)+0;
	i8 v4143 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4143 = v4142;

c01_035a:;

c01_0350:;

	goto c01_02fe;

c01_034f:;

	i1 v4144 = (i1)+0;
	i8 v4145 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4145 = v4144;

c01_02fe:;


}
	void f168_NarrowConstant(void);
	void f168_NarrowConstant(void);
	void f167_NodeWidth(void);
const i1 c01_s00fe[] = { 0x64,0x69,0x76,0x69,0x73,0x69,0x6f,0x6e,0x20,0x62,0x79,0x20,0x7a,0x65,0x72,0x6f,0x20,0x69,0x6e,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x65,0x78,0x70,0x72,0x65,0x73,0x73,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);
	void f169_midcodec_i_bad_fold(void);
	void f168_NarrowConstant(void);

// FoldConstant2 workspace at ws+3624 length ws+72
void f172_FoldConstant2(void) {

	i8 v4146 = (i8)(intptr_t)(ws+3632);
	i8 v4147 = *(i8*)(intptr_t)v4146;
	i4 v4148 = *(i4*)(intptr_t)v4147;
	*(i4*)(intptr_t)(ws+3696) = v4148;
	i8 v4149 = (i8)(intptr_t)(ws+3632);
	i8 v4150 = *(i8*)(intptr_t)v4149;
	i8 v4151 = (0U+v4150)+(i8)(+24);
	i8 v4152 = *(i8*)(intptr_t)v4151;
	*(i8*)(intptr_t)(ws+3704) = v4152;
	i8 v4153 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4153)();

	i4 v4154 = *(i4*)(intptr_t)(ws+3712);
	i8 v4155 = (i8)(intptr_t)(ws+3652);
	*(i4*)(intptr_t)v4155 = v4154;

	i8 v4156 = (i8)(intptr_t)(ws+3652);
	i4 v4157 = *(i4*)(intptr_t)v4156;
	i8 v4158 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4158 = v4157;

	i8 v4159 = (i8)(intptr_t)(ws+3640);
	i8 v4160 = *(i8*)(intptr_t)v4159;
	i4 v4161 = *(i4*)(intptr_t)v4160;
	*(i4*)(intptr_t)(ws+3696) = v4161;
	i8 v4162 = (i8)(intptr_t)(ws+3640);
	i8 v4163 = *(i8*)(intptr_t)v4162;
	i8 v4164 = (0U+v4163)+(i8)(+24);
	i8 v4165 = *(i8*)(intptr_t)v4164;
	*(i8*)(intptr_t)(ws+3704) = v4165;
	i8 v4166 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4166)();

	i4 v4167 = *(i4*)(intptr_t)(ws+3712);
	i8 v4168 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4168 = v4167;

	i8 v4169 = (i8)(intptr_t)(ws+3660);
	i4 v4170 = *(i4*)(intptr_t)v4169;
	i8 v4171 = (i8)(intptr_t)(ws+3664);
	*(i4*)(intptr_t)v4171 = v4170;

	i8 v4172 = (i8)(intptr_t)(ws+3632);
	i8 v4173 = *(i8*)(intptr_t)v4172;
	*(i8*)(intptr_t)(ws+3696) = v4173;
	i8 v4174 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v4174)();

	i1 v4175 = *(i1*)(intptr_t)(ws+3704);
	i8 v4176 = (i8)(intptr_t)(ws+3668);
	*(i1*)(intptr_t)v4176 = v4175;

	i8 v4177 = (i8)(intptr_t)(ws+3668);
	i1 v4178 = *(i1*)(intptr_t)v4177;
	i8 v4179 = (i8)(intptr_t)(ws+3669);
	*(i1*)(intptr_t)v4179 = v4178;

	i8 v4180 = (i8)(intptr_t)(ws+3664);
	i4 v4181 = *(i4*)(intptr_t)v4180;
	i1 v4182 = (s1)(s4)v4181;
	i8 v4183 = (i8)(intptr_t)(ws+3670);
	*(i1*)(intptr_t)v4183 = v4182;

	i8 v4184 = (i8)(intptr_t)(ws+3664);
	i4 v4185 = *(i4*)(intptr_t)v4184;
	i4 v4186 = (i4)+0;
	if (v4185==v4186) goto c01_036b; else goto c01_036a;

c01_036b:;

	i8 v4187 = (i8)(intptr_t)(ws+3624);
	i1 v4188 = *(i1*)(intptr_t)v4187;
	i1 v4189 = (i1)+136;
	if (v4188==v4189) goto c01_0369; else goto c01_036e;

c01_036e:;

	i8 v4190 = (i8)(intptr_t)(ws+3624);
	i1 v4191 = *(i1*)(intptr_t)v4190;
	i1 v4192 = (i1)+141;
	if (v4191==v4192) goto c01_0369; else goto c01_036d;

c01_036d:;

	i8 v4193 = (i8)(intptr_t)(ws+3624);
	i1 v4194 = *(i1*)(intptr_t)v4193;
	i1 v4195 = (i1)+146;
	if (v4194==v4195) goto c01_0369; else goto c01_036c;

c01_036c:;

	i8 v4196 = (i8)(intptr_t)(ws+3624);
	i1 v4197 = *(i1*)(intptr_t)v4196;
	i1 v4198 = (i1)+151;
	if (v4197==v4198) goto c01_0369; else goto c01_036a;

c01_0369:;

	i8 v4199 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+3696) = v4199;
	i8 v4200 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4200)();

c01_036a:;

c01_035e:;

	i8 v4201 = (i8)(intptr_t)(ws+3624);
	i1 v4202 = *(i1*)(intptr_t)v4201;

	if (v4202 != (i1)(+156)) goto c01_0370;

	i8 v4203 = (i8)(intptr_t)(ws+3656);
	i4 v4204 = *(i4*)(intptr_t)v4203;
	i8 v4205 = (i8)(intptr_t)(ws+3664);
	i4 v4206 = *(i4*)(intptr_t)v4205;
	i4 v4207 = (0U+v4204)+v4206;
	i8 v4208 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4208 = v4207;

	goto c01_036f;

c01_0370:;

	if (v4202 != (i1)(+131)) goto c01_0371;

	i8 v4209 = (i8)(intptr_t)(ws+3656);
	i4 v4210 = *(i4*)(intptr_t)v4209;
	i8 v4211 = (i8)(intptr_t)(ws+3664);
	i4 v4212 = *(i4*)(intptr_t)v4211;
	i4 v4213 = (0U+v4210)-v4212;
	i8 v4214 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4214 = v4213;

	goto c01_036f;

c01_0371:;

	if (v4202 != (i1)(+161)) goto c01_0372;

	i8 v4215 = (i8)(intptr_t)(ws+3656);
	i4 v4216 = *(i4*)(intptr_t)v4215;
	i8 v4217 = (i8)(intptr_t)(ws+3664);
	i4 v4218 = *(i4*)(intptr_t)v4217;
	i4 v4219 = (0U+v4216)*v4218;
	i8 v4220 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4220 = v4219;

	goto c01_036f;

c01_0372:;

	if (v4202 != (i1)(+136)) goto c01_0373;

	i8 v4221 = (i8)(intptr_t)(ws+3656);
	i4 v4222 = *(i4*)(intptr_t)v4221;
	i8 v4223 = (i8)(intptr_t)(ws+3664);
	i4 v4224 = *(i4*)(intptr_t)v4223;
	i4 v4225 = (0U+v4222)/v4224;
	i8 v4226 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4226 = v4225;

	goto c01_036f;

c01_0373:;

	if (v4202 != (i1)(+141)) goto c01_0374;

	i8 v4227 = (i8)(intptr_t)(ws+3664);
	i4 v4228 = *(i4*)(intptr_t)v4227;
	i4 v4229 = (i4)-1;
	if (v4228==v4229) goto c01_0378; else goto c01_0379;

c01_0378:;

	i8 v4230 = (i8)(intptr_t)(ws+3656);
	i4 v4231 = *(i4*)(intptr_t)v4230;
	i4 v4232 = -v4231;
	i8 v4233 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4233 = v4232;

	goto c01_0375;

c01_0379:;

	i8 v4234 = (i8)(intptr_t)(ws+3656);
	i4 v4235 = *(i4*)(intptr_t)v4234;
	i8 v4236 = (i8)(intptr_t)(ws+3664);
	i4 v4237 = *(i4*)(intptr_t)v4236;
	i4 v4238 = ((s4)v4237 == -1) ? (0U-v4235) : (s4)v4235/(s4)v4237;
	i8 v4239 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4239 = v4238;

c01_0375:;

	goto c01_036f;

c01_0374:;

	if (v4202 != (i1)(+146)) goto c01_037a;

	i8 v4240 = (i8)(intptr_t)(ws+3669);
	i1 v4241 = *(i1*)(intptr_t)v4240;
	i1 v4242 = (i1)+8;
	if (v4241==v4242) goto c01_0385; else goto c01_0383;

c01_0385:;

	i8 v4243 = (i8)(intptr_t)(ws+3656);
	i4 v4244 = *(i4*)(intptr_t)v4243;
	i4 v4245 = (i4)+0;
	if ((s4)v4244<(s4)v4245) goto c01_0384; else goto c01_0383;

c01_0384:;

	i4 v4246 = (i4)+0;
	i8 v4247 = (i8)(intptr_t)(ws+3664);
	i4 v4248 = *(i4*)(intptr_t)v4247;
	if ((s4)v4246<(s4)v4248) goto c01_0382; else goto c01_0383;

c01_0382:;

	i8 v4249 = (i8)(intptr_t)(ws+3664);
	i4 v4250 = *(i4*)(intptr_t)v4249;
	i8 v4251 = (i8)(intptr_t)(ws+3672);
	*(i4*)(intptr_t)v4251 = v4250;

	i4 v4252 = (i4)-1;
	i8 v4253 = (i8)(intptr_t)(ws+3672);
	i4 v4254 = *(i4*)(intptr_t)v4253;
	i4 v4255 = (0U+v4252)%v4254;
	i8 v4256 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4256 = v4255;

	i8 v4257 = (i8)(intptr_t)(ws+3656);
	i4 v4258 = *(i4*)(intptr_t)v4257;
	i8 v4259 = (i8)(intptr_t)(ws+3680);
	*(i4*)(intptr_t)v4259 = v4258;

	i1 v4260 = (i1)+32;
	i8 v4261 = (i8)(intptr_t)(ws+3684);
	*(i1*)(intptr_t)v4261 = v4260;

c01_0386:;

	i8 v4262 = (i8)(intptr_t)(ws+3684);
	i1 v4263 = *(i1*)(intptr_t)v4262;
	i1 v4264 = (i1)+0;
	if (v4263==v4264) goto c01_038b; else goto c01_038a;

c01_038a:;

	i8 v4265 = (i8)(intptr_t)(ws+3676);
	i4 v4266 = *(i4*)(intptr_t)v4265;
	i1 v4267 = (i1)+1;
	i4 v4268 = ((i4)v4266)<<v4267;
	i8 v4269 = (i8)(intptr_t)(ws+3680);
	i4 v4270 = *(i4*)(intptr_t)v4269;
	i1 v4271 = (i1)+31;
	i4 v4272 = ((i4)v4270)>>v4271;
	i4 v4273 = (0U+v4268)|v4272;
	i8 v4274 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4274 = v4273;

	i8 v4275 = (i8)(intptr_t)(ws+3676);
	i4 v4276 = *(i4*)(intptr_t)v4275;
	i8 v4277 = (i8)(intptr_t)(ws+3672);
	i4 v4278 = *(i4*)(intptr_t)v4277;
	if (v4276<v4278) goto c01_0390; else goto c01_038f;

c01_038f:;

	i8 v4279 = (i8)(intptr_t)(ws+3676);
	i4 v4280 = *(i4*)(intptr_t)v4279;
	i8 v4281 = (i8)(intptr_t)(ws+3672);
	i4 v4282 = *(i4*)(intptr_t)v4281;
	i4 v4283 = (0U+v4280)-v4282;
	i8 v4284 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4284 = v4283;

c01_0390:;

c01_038c:;

	i8 v4285 = (i8)(intptr_t)(ws+3680);
	i4 v4286 = *(i4*)(intptr_t)v4285;
	i1 v4287 = (i1)+1;
	i4 v4288 = ((i4)v4286)<<v4287;
	i8 v4289 = (i8)(intptr_t)(ws+3680);
	*(i4*)(intptr_t)v4289 = v4288;

	i8 v4290 = (i8)(intptr_t)(ws+3684);
	i1 v4291 = *(i1*)(intptr_t)v4290;
	i1 v4292 = (0U+v4291)+(i1)(-1);
	i8 v4293 = (i8)(intptr_t)(ws+3684);
	*(i1*)(intptr_t)v4293 = v4292;

	goto c01_0386;

c01_038b:;

	i8 v4294 = (i8)(intptr_t)(ws+3676);
	i4 v4295 = *(i4*)(intptr_t)v4294;
	i8 v4296 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4296 = v4295;

	goto c01_037b;

c01_0383:;

	i8 v4297 = (i8)(intptr_t)(ws+3656);
	i4 v4298 = *(i4*)(intptr_t)v4297;
	i8 v4299 = (i8)(intptr_t)(ws+3664);
	i4 v4300 = *(i4*)(intptr_t)v4299;
	i4 v4301 = (0U+v4298)%v4300;
	i8 v4302 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4302 = v4301;

c01_037b:;

	goto c01_036f;

c01_037a:;

	if (v4202 != (i1)(+151)) goto c01_0391;

	i8 v4303 = (i8)(intptr_t)(ws+3664);
	i4 v4304 = *(i4*)(intptr_t)v4303;
	i4 v4305 = (i4)-1;
	if (v4304==v4305) goto c01_0395; else goto c01_0396;

c01_0395:;

	i4 v4306 = (i4)+0;
	i8 v4307 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4307 = v4306;

	goto c01_0392;

c01_0396:;

	i8 v4308 = (i8)(intptr_t)(ws+3656);
	i4 v4309 = *(i4*)(intptr_t)v4308;
	i8 v4310 = (i8)(intptr_t)(ws+3664);
	i4 v4311 = *(i4*)(intptr_t)v4310;
	i4 v4312 = ((s4)v4311 == -1) ? 0 : (s4)v4309%(s4)v4311;
	i8 v4313 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4313 = v4312;

c01_0392:;

	goto c01_036f;

c01_0391:;

	if (v4202 != (i1)(+166)) goto c01_0397;

	i8 v4314 = (i8)(intptr_t)(ws+3656);
	i4 v4315 = *(i4*)(intptr_t)v4314;
	i8 v4316 = (i8)(intptr_t)(ws+3664);
	i4 v4317 = *(i4*)(intptr_t)v4316;
	i4 v4318 = (0U+v4315)&v4317;
	i8 v4319 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4319 = v4318;

	goto c01_036f;

c01_0397:;

	if (v4202 != (i1)(+171)) goto c01_0398;

	i8 v4320 = (i8)(intptr_t)(ws+3656);
	i4 v4321 = *(i4*)(intptr_t)v4320;
	i8 v4322 = (i8)(intptr_t)(ws+3664);
	i4 v4323 = *(i4*)(intptr_t)v4322;
	i4 v4324 = (0U+v4321)|v4323;
	i8 v4325 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4325 = v4324;

	goto c01_036f;

c01_0398:;

	if (v4202 != (i1)(+176)) goto c01_0399;

	i8 v4326 = (i8)(intptr_t)(ws+3656);
	i4 v4327 = *(i4*)(intptr_t)v4326;
	i8 v4328 = (i8)(intptr_t)(ws+3664);
	i4 v4329 = *(i4*)(intptr_t)v4328;
	i4 v4330 = (0U+v4327)^v4329;
	i8 v4331 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4331 = v4330;

	goto c01_036f;

c01_0399:;

	if (v4202 != (i1)(+116)) goto c01_039a;

	i8 v4332 = (i8)(intptr_t)(ws+3669);
	i1 v4333 = *(i1*)(intptr_t)v4332;
	i1 v4334 = (i1)+8;
	if (v4333==v4334) goto c01_03a2; else goto c01_03a1;

c01_03a2:;

	i8 v4335 = (i8)(intptr_t)(ws+3670);
	i1 v4336 = *(i1*)(intptr_t)v4335;
	i1 v4337 = (i1)+32;
	if (v4336<v4337) goto c01_03a1; else goto c01_03a0;

c01_03a0:;

	i4 v4338 = (i4)+0;
	i8 v4339 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4339 = v4338;

	goto c01_039b;

c01_03a1:;

	i8 v4340 = (i8)(intptr_t)(ws+3656);
	i4 v4341 = *(i4*)(intptr_t)v4340;
	i8 v4342 = (i8)(intptr_t)(ws+3670);
	i1 v4343 = *(i1*)(intptr_t)v4342;
	i4 v4344 = ((i4)v4341)<<v4343;
	i8 v4345 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4345 = v4344;

c01_039b:;

	goto c01_036f;

c01_039a:;

	if (v4202 != (i1)(+121)) goto c01_03a3;

	i8 v4346 = (i8)(intptr_t)(ws+3669);
	i1 v4347 = *(i1*)(intptr_t)v4346;
	i1 v4348 = (i1)+8;
	if (v4347==v4348) goto c01_03ab; else goto c01_03aa;

c01_03ab:;

	i8 v4349 = (i8)(intptr_t)(ws+3670);
	i1 v4350 = *(i1*)(intptr_t)v4349;
	i1 v4351 = (i1)+32;
	if (v4350<v4351) goto c01_03aa; else goto c01_03a9;

c01_03a9:;

	i4 v4352 = (i4)+0;
	i8 v4353 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4353 = v4352;

	i8 v4354 = (i8)(intptr_t)(ws+3656);
	i4 v4355 = *(i4*)(intptr_t)v4354;
	i4 v4356 = (i4)+0;
	if ((s4)v4355<(s4)v4356) goto c01_03af; else goto c01_03b0;

c01_03af:;

	i4 v4357 = (i4)-1;
	i8 v4358 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v4358 = v4357;

	i8 v4359 = (i8)(intptr_t)(ws+3688);
	i4 v4360 = *(i4*)(intptr_t)v4359;
	i8 v4361 = (i8)(intptr_t)(ws+3670);
	i1 v4362 = *(i1*)(intptr_t)v4361;
	i1 v4363 = (0U+v4362)+(i1)(-32);
	i4 v4364 = ((i4)v4360)>>v4363;
	i8 v4365 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4365 = v4364;

c01_03b0:;

c01_03ac:;

	goto c01_03a4;

c01_03aa:;

	i8 v4366 = (i8)(intptr_t)(ws+3656);
	i4 v4367 = *(i4*)(intptr_t)v4366;
	i8 v4368 = (i8)(intptr_t)(ws+3670);
	i1 v4369 = *(i1*)(intptr_t)v4368;
	i4 v4370 = ((i4)v4367)>>v4369;
	i8 v4371 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4371 = v4370;

c01_03a4:;

	goto c01_036f;

c01_03a3:;

	if (v4202 != (i1)(+126)) goto c01_03b1;

	i8 v4372 = (i8)(intptr_t)(ws+3669);
	i1 v4373 = *(i1*)(intptr_t)v4372;
	i1 v4374 = (i1)+8;
	if (v4373==v4374) goto c01_03b9; else goto c01_03b8;

c01_03b9:;

	i8 v4375 = (i8)(intptr_t)(ws+3670);
	i1 v4376 = *(i1*)(intptr_t)v4375;
	i1 v4377 = (i1)+32;
	if (v4376<v4377) goto c01_03b8; else goto c01_03b7;

c01_03b7:;

	i4 v4378 = (i4)+0;
	i8 v4379 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4379 = v4378;

	i8 v4380 = (i8)(intptr_t)(ws+3656);
	i4 v4381 = *(i4*)(intptr_t)v4380;
	i4 v4382 = (i4)+0;
	if ((s4)v4381<(s4)v4382) goto c01_03bd; else goto c01_03be;

c01_03bd:;

	i4 v4383 = (i4)-1;
	i8 v4384 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4384 = v4383;

c01_03be:;

c01_03ba:;

	goto c01_03b2;

c01_03b8:;

	i8 v4385 = (i8)(intptr_t)(ws+3656);
	i4 v4386 = *(i4*)(intptr_t)v4385;
	i8 v4387 = (i8)(intptr_t)(ws+3670);
	i1 v4388 = *(i1*)(intptr_t)v4387;
	i4 v4389 = ((s4)v4386)>>v4388;
	i8 v4390 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4390 = v4389;

c01_03b2:;

	goto c01_036f;

c01_03b1:;

	i8 v4391 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v4391)();

c01_036f:;


	i8 v4392 = (i8)(intptr_t)(ws+3648);
	i4 v4393 = *(i4*)(intptr_t)v4392;
	*(i4*)(intptr_t)(ws+3696) = v4393;
	i8 v4394 = (i8)(intptr_t)(ws+3632);
	i8 v4395 = *(i8*)(intptr_t)v4394;
	i8 v4396 = (0U+v4395)+(i8)(+24);
	i8 v4397 = *(i8*)(intptr_t)v4396;
	*(i8*)(intptr_t)(ws+3704) = v4397;
	i8 v4398 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4398)();

	i4 v4399 = *(i4*)(intptr_t)(ws+3712);
	i8 v4400 = (i8)(intptr_t)(ws+3692);
	*(i4*)(intptr_t)v4400 = v4399;

	i8 v4401 = (i8)(intptr_t)(ws+3692);
	i4 v4402 = *(i4*)(intptr_t)v4401;
	i8 v4403 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4403 = v4402;

}
	void f170_FoldConstant1(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC1Op workspace at ws+3440 length ws+40
void f173_MidC1Op(void) {

	i8 v4404 = (i8)(intptr_t)(ws+3448);
	i8 v4405 = *(i8*)(intptr_t)v4404;
	i8 v4406 = (0U+v4405)+(i8)(+48);
	i1 v4407 = *(i1*)(intptr_t)v4406;
	i1 v4408 = (i1)+40;
	if (v4407==v4408) goto c01_03ca; else goto c01_03c9;

c01_03ca:;

	i8 v4409 = (i8)(intptr_t)(ws+3441);
	i1 v4410 = *(i1*)(intptr_t)v4409;
	i1 v4411 = (i1)+8;
	if (v4410==v4411) goto c01_03cc; else goto c01_03c8;

c01_03cc:;

	i8 v4412 = (i8)(intptr_t)(ws+3440);
	i1 v4413 = *(i1*)(intptr_t)v4412;
	i1 v4414 = (i1)+111;
	if (v4413==v4414) goto c01_03cb; else goto c01_03c8;

c01_03cb:;

	i8 v4415 = (i8)(intptr_t)(ws+3448);
	i8 v4416 = *(i8*)(intptr_t)v4415;
	i4 v4417 = *(i4*)(intptr_t)v4416;
	i4 v4418 = (i4)-2147483648;
	if (v4417==v4418) goto c01_03c9; else goto c01_03c8;

c01_03c8:;

	i8 v4419 = (i8)(intptr_t)(ws+3440);
	i1 v4420 = *(i1*)(intptr_t)v4419;
	*(i1*)(intptr_t)(ws+3480) = v4420;
	i8 v4421 = (i8)(intptr_t)(ws+3448);
	i8 v4422 = *(i8*)(intptr_t)v4421;
	*(i8*)(intptr_t)(ws+3488) = v4422;
	i8 v4423 = (i8)(intptr_t)(f170_FoldConstant1);

	((void(*)(void))(intptr_t)v4423)();

	i4 v4424 = *(i4*)(intptr_t)(ws+3496);
	i8 v4425 = (i8)(intptr_t)(ws+3464);
	*(i4*)(intptr_t)v4425 = v4424;

	i8 v4426 = (i8)(intptr_t)(ws+3464);
	i4 v4427 = *(i4*)(intptr_t)v4426;
	i8 v4428 = (i8)(intptr_t)(ws+3448);
	i8 v4429 = *(i8*)(intptr_t)v4428;
	*(i4*)(intptr_t)v4429 = v4427;

	i8 v4430 = (i8)(intptr_t)(ws+3448);
	i8 v4431 = *(i8*)(intptr_t)v4430;
	i8 v4432 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4432 = v4431;

	goto c01_03bf;

c01_03c9:;

	i8 v4433 = (i8)(intptr_t)(ws+3441);
	i1 v4434 = *(i1*)(intptr_t)v4433;
	*(i1*)(intptr_t)(ws+3624) = v4434;
	i8 v4435 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4435)();

	i1 v4436 = *(i1*)(intptr_t)(ws+3625);
	i8 v4437 = (i8)(intptr_t)(ws+3468);
	*(i1*)(intptr_t)v4437 = v4436;

	i8 v4438 = (i8)(intptr_t)(ws+3440);
	i1 v4439 = *(i1*)(intptr_t)v4438;
	i8 v4440 = (i8)(intptr_t)(ws+3468);
	i1 v4441 = *(i1*)(intptr_t)v4440;
	i1 v4442 = (0U+v4439)+v4441;
	*(i1*)(intptr_t)(ws+3648) = v4442;
	i8 v4443 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4443)();

	i8 v4444 = *(i8*)(intptr_t)(ws+3656);
	i8 v4445 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v4445 = v4444;

	i8 v4446 = (i8)(intptr_t)(ws+3472);
	i8 v4447 = *(i8*)(intptr_t)v4446;
	i8 v4448 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4448 = v4447;

	i8 v4449 = (i8)(intptr_t)(ws+3448);
	i8 v4450 = *(i8*)(intptr_t)v4449;
	i8 v4451 = (i8)(intptr_t)(ws+3456);
	i8 v4452 = *(i8*)(intptr_t)v4451;
	i8 v4453 = (0U+v4452)+(i8)(+32);
	*(i8*)(intptr_t)v4453 = v4450;

c01_03bf:;

}

// GetPowerOfTwo workspace at ws+3624 length ws+5
void f174_GetPowerOfTwo(void) {

	i1 v4454 = (i1)+0;
	i8 v4455 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4455 = v4454;

	i4 v4456 = (i4)+0;
	i8 v4457 = (i8)(intptr_t)(ws+3624);
	i4 v4458 = *(i4*)(intptr_t)v4457;
	if ((s4)v4456<(s4)v4458) goto c01_03d4; else goto c01_03d3;

c01_03d4:;

	i8 v4459 = (i8)(intptr_t)(ws+3624);
	i4 v4460 = *(i4*)(intptr_t)v4459;
	i8 v4461 = (i8)(intptr_t)(ws+3624);
	i4 v4462 = *(i4*)(intptr_t)v4461;
	i4 v4463 = (0U+v4462)+(i4)(-1);
	i4 v4464 = (0U+v4460)&v4463;
	i4 v4465 = (i4)+0;
	if (v4464==v4465) goto c01_03d2; else goto c01_03d3;

c01_03d2:;

c01_03d5:;

	i8 v4466 = (i8)(intptr_t)(ws+3624);
	i4 v4467 = *(i4*)(intptr_t)v4466;
	i4 v4468 = (i4)+0;
	if (v4467==v4468) goto c01_03da; else goto c01_03d9;

c01_03d9:;

	i8 v4469 = (i8)(intptr_t)(ws+3628);
	i1 v4470 = *(i1*)(intptr_t)v4469;
	i1 v4471 = (0U+v4470)+(i1)(+1);
	i8 v4472 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4472 = v4471;

	i8 v4473 = (i8)(intptr_t)(ws+3624);
	i4 v4474 = *(i4*)(intptr_t)v4473;
	i1 v4475 = (i1)+1;
	i4 v4476 = ((s4)v4474)>>v4475;
	i8 v4477 = (i8)(intptr_t)(ws+3624);
	*(i4*)(intptr_t)v4477 = v4476;

	goto c01_03d5;

c01_03da:;

c01_03d3:;

c01_03cd:;

}
	void f168_NarrowConstant(void);
	void f168_NarrowConstant(void);
	void f171_CanFoldConstant2(void);
	void f172_FoldConstant2(void);
	void f132_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f174_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f132_MidConstant(void);
	void f174_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f132_MidConstant(void);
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

	i8 v4478 = (i8)(intptr_t)(ws+3512);
	i8 v4479 = *(i8*)(intptr_t)v4478;
	i8 v4480 = (0U+v4479)+(i8)(+48);
	i1 v4481 = *(i1*)(intptr_t)v4480;
	i1 v4482 = (i1)+40;
	if (v4481==v4482) goto c01_03de; else goto c01_03df;

c01_03de:;

	i8 v4483 = (i8)(intptr_t)(ws+3512);
	i8 v4484 = *(i8*)(intptr_t)v4483;
	i4 v4485 = *(i4*)(intptr_t)v4484;
	*(i4*)(intptr_t)(ws+3696) = v4485;
	i8 v4486 = (i8)(intptr_t)(ws+3512);
	i8 v4487 = *(i8*)(intptr_t)v4486;
	i8 v4488 = (0U+v4487)+(i8)(+24);
	i8 v4489 = *(i8*)(intptr_t)v4488;
	*(i8*)(intptr_t)(ws+3704) = v4489;
	i8 v4490 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4490)();

	i4 v4491 = *(i4*)(intptr_t)(ws+3712);
	i8 v4492 = (i8)(intptr_t)(ws+3536);
	*(i4*)(intptr_t)v4492 = v4491;

	i8 v4493 = (i8)(intptr_t)(ws+3536);
	i4 v4494 = *(i4*)(intptr_t)v4493;
	i8 v4495 = (i8)(intptr_t)(ws+3512);
	i8 v4496 = *(i8*)(intptr_t)v4495;
	*(i4*)(intptr_t)v4496 = v4494;

c01_03df:;

c01_03db:;

	i8 v4497 = (i8)(intptr_t)(ws+3520);
	i8 v4498 = *(i8*)(intptr_t)v4497;
	i8 v4499 = (0U+v4498)+(i8)(+48);
	i1 v4500 = *(i1*)(intptr_t)v4499;
	i1 v4501 = (i1)+40;
	if (v4500==v4501) goto c01_03e3; else goto c01_03e4;

c01_03e3:;

	i8 v4502 = (i8)(intptr_t)(ws+3520);
	i8 v4503 = *(i8*)(intptr_t)v4502;
	i4 v4504 = *(i4*)(intptr_t)v4503;
	*(i4*)(intptr_t)(ws+3696) = v4504;
	i8 v4505 = (i8)(intptr_t)(ws+3520);
	i8 v4506 = *(i8*)(intptr_t)v4505;
	i8 v4507 = (0U+v4506)+(i8)(+24);
	i8 v4508 = *(i8*)(intptr_t)v4507;
	*(i8*)(intptr_t)(ws+3704) = v4508;
	i8 v4509 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4509)();

	i4 v4510 = *(i4*)(intptr_t)(ws+3712);
	i8 v4511 = (i8)(intptr_t)(ws+3540);
	*(i4*)(intptr_t)v4511 = v4510;

	i8 v4512 = (i8)(intptr_t)(ws+3540);
	i4 v4513 = *(i4*)(intptr_t)v4512;
	i8 v4514 = (i8)(intptr_t)(ws+3520);
	i8 v4515 = *(i8*)(intptr_t)v4514;
	*(i4*)(intptr_t)v4515 = v4513;

c01_03e4:;

c01_03e0:;

	i8 v4516 = (i8)(intptr_t)(ws+3504);
	i1 v4517 = *(i1*)(intptr_t)v4516;
	i1 v4518 = (i1)+131;
	if (v4517==v4518) goto c01_03f1; else goto c01_03ef;

c01_03f1:;

	i8 v4519 = (i8)(intptr_t)(ws+3520);
	i8 v4520 = *(i8*)(intptr_t)v4519;
	i8 v4521 = (0U+v4520)+(i8)(+48);
	i1 v4522 = *(i1*)(intptr_t)v4521;
	i1 v4523 = (i1)+40;
	if (v4522==v4523) goto c01_03f0; else goto c01_03ef;

c01_03f0:;

	i8 v4524 = (i8)(intptr_t)(ws+3505);
	i1 v4525 = *(i1*)(intptr_t)v4524;
	i1 v4526 = (i1)+8;
	if (v4525==v4526) goto c01_03f2; else goto c01_03ee;

c01_03f2:;

	i8 v4527 = (i8)(intptr_t)(ws+3520);
	i8 v4528 = *(i8*)(intptr_t)v4527;
	i4 v4529 = *(i4*)(intptr_t)v4528;
	i4 v4530 = (i4)-2147483648;
	if (v4529==v4530) goto c01_03ef; else goto c01_03ee;

c01_03ee:;

	i8 v4531 = (i8)(intptr_t)(ws+3520);
	i8 v4532 = *(i8*)(intptr_t)v4531;
	i4 v4533 = *(i4*)(intptr_t)v4532;
	i4 v4534 = -v4533;
	i8 v4535 = (i8)(intptr_t)(ws+3520);
	i8 v4536 = *(i8*)(intptr_t)v4535;
	*(i4*)(intptr_t)v4536 = v4534;

	i1 v4537 = (i1)+156;
	i8 v4538 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4538 = v4537;

c01_03ef:;

c01_03e5:;

	i8 v4539 = (i8)(intptr_t)(ws+3504);
	i1 v4540 = *(i1*)(intptr_t)v4539;
	i1 v4541 = (i1)+156;
	if (v4540<v4541) goto c01_03f7; else goto c01_03f6;

c01_03f6:;

	i8 v4542 = (i8)(intptr_t)(ws+3512);
	i8 v4543 = *(i8*)(intptr_t)v4542;
	i8 v4544 = (0U+v4543)+(i8)(+48);
	i1 v4545 = *(i1*)(intptr_t)v4544;
	i1 v4546 = (i1)+40;
	if (v4545==v4546) goto c01_03fb; else goto c01_03fc;

c01_03fb:;

	i8 v4547 = (i8)(intptr_t)(ws+3512);
	i8 v4548 = *(i8*)(intptr_t)v4547;
	i8 v4549 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4549 = v4548;

	i8 v4550 = (i8)(intptr_t)(ws+3520);
	i8 v4551 = *(i8*)(intptr_t)v4550;
	i8 v4552 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4552 = v4551;

	i8 v4553 = (i8)(intptr_t)(ws+3544);
	i8 v4554 = *(i8*)(intptr_t)v4553;
	i8 v4555 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4555 = v4554;

c01_03fc:;

c01_03f8:;

	i8 v4556 = (i8)(intptr_t)(ws+3520);
	i8 v4557 = *(i8*)(intptr_t)v4556;
	i8 v4558 = (0U+v4557)+(i8)(+48);
	i1 v4559 = *(i1*)(intptr_t)v4558;
	i1 v4560 = (i1)+40;
	if (v4559==v4560) goto c01_040a; else goto c01_0407;

c01_040a:;

	i8 v4561 = (i8)(intptr_t)(ws+3512);
	i8 v4562 = *(i8*)(intptr_t)v4561;
	i8 v4563 = (0U+v4562)+(i8)(+48);
	i1 v4564 = *(i1*)(intptr_t)v4563;
	i8 v4565 = (i8)(intptr_t)(ws+3504);
	i1 v4566 = *(i1*)(intptr_t)v4565;
	if (v4564<v4566) goto c01_0407; else goto c01_0409;

c01_0409:;

	i8 v4567 = (i8)(intptr_t)(ws+3504);
	i1 v4568 = *(i1*)(intptr_t)v4567;
	i1 v4569 = (0U+v4568)+(i1)(+4);
	i8 v4570 = (i8)(intptr_t)(ws+3512);
	i8 v4571 = *(i8*)(intptr_t)v4570;
	i8 v4572 = (0U+v4571)+(i8)(+48);
	i1 v4573 = *(i1*)(intptr_t)v4572;
	if (v4569<v4573) goto c01_0407; else goto c01_0408;

c01_0408:;

	i8 v4574 = (i8)(intptr_t)(ws+3512);
	i8 v4575 = *(i8*)(intptr_t)v4574;
	i8 v4576 = (0U+v4575)+(i8)(+40);
	i8 v4577 = *(i8*)(intptr_t)v4576;
	i8 v4578 = (0U+v4577)+(i8)(+48);
	i1 v4579 = *(i1*)(intptr_t)v4578;
	i1 v4580 = (i1)+40;
	if (v4579==v4580) goto c01_0406; else goto c01_0407;

c01_0406:;

	i8 v4581 = (i8)(intptr_t)(ws+3504);
	i1 v4582 = *(i1*)(intptr_t)v4581;
	*(i1*)(intptr_t)(ws+3624) = v4582;
	i8 v4583 = (i8)(intptr_t)(ws+3505);
	i1 v4584 = *(i1*)(intptr_t)v4583;
	*(i1*)(intptr_t)(ws+3625) = v4584;
	i8 v4585 = (i8)(intptr_t)(ws+3512);
	i8 v4586 = *(i8*)(intptr_t)v4585;
	i8 v4587 = (0U+v4586)+(i8)(+40);
	i8 v4588 = *(i8*)(intptr_t)v4587;
	*(i8*)(intptr_t)(ws+3632) = v4588;
	i8 v4589 = (i8)(intptr_t)(ws+3520);
	i8 v4590 = *(i8*)(intptr_t)v4589;
	*(i8*)(intptr_t)(ws+3640) = v4590;
	i8 v4591 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4591)();

	i1 v4592 = *(i1*)(intptr_t)(ws+3648);
	i8 v4593 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v4593 = v4592;

	i8 v4594 = (i8)(intptr_t)(ws+3552);
	i1 v4595 = *(i1*)(intptr_t)v4594;
	i1 v4596 = (i1)+0;
	if (v4595==v4596) goto c01_040f; else goto c01_040e;

c01_040e:;

	i8 v4597 = (i8)(intptr_t)(ws+3504);
	i1 v4598 = *(i1*)(intptr_t)v4597;
	*(i1*)(intptr_t)(ws+3624) = v4598;
	i8 v4599 = (i8)(intptr_t)(ws+3512);
	i8 v4600 = *(i8*)(intptr_t)v4599;
	i8 v4601 = (0U+v4600)+(i8)(+40);
	i8 v4602 = *(i8*)(intptr_t)v4601;
	*(i8*)(intptr_t)(ws+3632) = v4602;
	i8 v4603 = (i8)(intptr_t)(ws+3520);
	i8 v4604 = *(i8*)(intptr_t)v4603;
	*(i8*)(intptr_t)(ws+3640) = v4604;
	i8 v4605 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v4605)();

	i4 v4606 = *(i4*)(intptr_t)(ws+3648);
	i8 v4607 = (i8)(intptr_t)(ws+3556);
	*(i4*)(intptr_t)v4607 = v4606;

	i8 v4608 = (i8)(intptr_t)(ws+3556);
	i4 v4609 = *(i4*)(intptr_t)v4608;
	*(i4*)(intptr_t)(ws+3624) = v4609;
	i8 v4610 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v4610)();

	i8 v4611 = *(i8*)(intptr_t)(ws+3632);
	i8 v4612 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v4612 = v4611;

	i8 v4613 = (i8)(intptr_t)(ws+3560);
	i8 v4614 = *(i8*)(intptr_t)v4613;
	i8 v4615 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4615 = v4614;

	i8 v4616 = (i8)(intptr_t)(ws+3520);
	i8 v4617 = *(i8*)(intptr_t)v4616;
	*(i8*)(intptr_t)(ws+3624) = v4617;
	i8 v4618 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4618)();

	i8 v4619 = (i8)(intptr_t)(ws+3544);
	i8 v4620 = *(i8*)(intptr_t)v4619;
	i8 v4621 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4621 = v4620;

	i8 v4622 = (i8)(intptr_t)(ws+3512);
	i8 v4623 = *(i8*)(intptr_t)v4622;
	i8 v4624 = (0U+v4623)+(i8)(+32);
	i8 v4625 = *(i8*)(intptr_t)v4624;
	i8 v4626 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4626 = v4625;

	i8 v4627 = (i8)+0;
	i8 v4628 = (i8)(intptr_t)(ws+3512);
	i8 v4629 = *(i8*)(intptr_t)v4628;
	i8 v4630 = (0U+v4629)+(i8)(+32);
	*(i8*)(intptr_t)v4630 = v4627;

	i8 v4631 = (i8)(intptr_t)(ws+3512);
	i8 v4632 = *(i8*)(intptr_t)v4631;
	*(i8*)(intptr_t)(ws+3624) = v4632;
	i8 v4633 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4633)();

	i8 v4634 = (i8)(intptr_t)(ws+3544);
	i8 v4635 = *(i8*)(intptr_t)v4634;
	i8 v4636 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4636 = v4635;

c01_040f:;

c01_040b:;

c01_0407:;

c01_03fd:;

c01_03f7:;

c01_03f3:;

	i8 v4637 = (i8)(intptr_t)(ws+3512);
	i8 v4638 = *(i8*)(intptr_t)v4637;
	i8 v4639 = (0U+v4638)+(i8)(+48);
	i1 v4640 = *(i1*)(intptr_t)v4639;
	i1 v4641 = (i1)+40;
	if (v4640==v4641) goto c01_0416; else goto c01_0417;

c01_0417:;

	i8 v4642 = (i8)(intptr_t)(ws+3520);
	i8 v4643 = *(i8*)(intptr_t)v4642;
	i8 v4644 = (0U+v4643)+(i8)(+48);
	i1 v4645 = *(i1*)(intptr_t)v4644;
	i1 v4646 = (i1)+40;
	if (v4645==v4646) goto c01_0415; else goto c01_0416;

c01_0415:;

	i8 v4647 = (i8)(intptr_t)(ws+3504);
	i1 v4648 = *(i1*)(intptr_t)v4647;
	i1 v4649 = (i1)+161;
	if (v4648==v4649) goto c01_041d; else goto c01_041f;

c01_041f:;

	i8 v4650 = (i8)(intptr_t)(ws+3504);
	i1 v4651 = *(i1*)(intptr_t)v4650;
	i1 v4652 = (i1)+136;
	if (v4651==v4652) goto c01_041d; else goto c01_041e;

c01_041d:;

	i8 v4653 = (i8)(intptr_t)(ws+3520);
	i8 v4654 = *(i8*)(intptr_t)v4653;
	i4 v4655 = *(i4*)(intptr_t)v4654;
	i8 v4656 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4656 = v4655;

	i8 v4657 = (i8)(intptr_t)(ws+3568);
	i4 v4658 = *(i4*)(intptr_t)v4657;
	*(i4*)(intptr_t)(ws+3624) = v4658;
	i8 v4659 = (i8)(intptr_t)(f174_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4659)();

	i1 v4660 = *(i1*)(intptr_t)(ws+3628);
	i8 v4661 = (i8)(intptr_t)(ws+3572);
	*(i1*)(intptr_t)v4661 = v4660;

	i8 v4662 = (i8)(intptr_t)(ws+3572);
	i1 v4663 = *(i1*)(intptr_t)v4662;
	i8 v4664 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4664 = v4663;

	i8 v4665 = (i8)(intptr_t)(ws+3573);
	i1 v4666 = *(i1*)(intptr_t)v4665;
	i1 v4667 = (i1)+0;
	if (v4666==v4667) goto c01_0424; else goto c01_0423;

c01_0423:;

	i8 v4668 = (i8)(intptr_t)(ws+3520);
	i8 v4669 = *(i8*)(intptr_t)v4668;
	*(i8*)(intptr_t)(ws+3624) = v4669;
	i8 v4670 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4670)();

	i8 v4671 = (i8)(intptr_t)(ws+3573);
	i1 v4672 = *(i1*)(intptr_t)v4671;
	i1 v4673 = (0U+v4672)+(i1)(-1);
	i4 v4674 = v4673;
	*(i4*)(intptr_t)(ws+3624) = v4674;
	i8 v4675 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v4675)();

	i8 v4676 = *(i8*)(intptr_t)(ws+3632);
	i8 v4677 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v4677 = v4676;

	i8 v4678 = (i8)(intptr_t)(ws+3576);
	i8 v4679 = *(i8*)(intptr_t)v4678;
	i8 v4680 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4680 = v4679;

	i8 v4681 = (i8)(intptr_t)(ws+3504);
	i1 v4682 = *(i1*)(intptr_t)v4681;

	if (v4682 != (i1)(+161)) goto c01_0426;

	i1 v4683 = (i1)+116;
	i8 v4684 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4684 = v4683;

	goto c01_0425;

c01_0426:;

	if (v4682 != (i1)(+136)) goto c01_0427;

	i1 v4685 = (i1)+121;
	i8 v4686 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4686 = v4685;

c01_0427:;

c01_0425:;


c01_0424:;

c01_0420:;

c01_041e:;

c01_0418:;

	i8 v4687 = (i8)(intptr_t)(ws+3504);
	i1 v4688 = *(i1*)(intptr_t)v4687;
	i1 v4689 = (i1)+146;
	if (v4688==v4689) goto c01_042b; else goto c01_042c;

c01_042b:;

	i8 v4690 = (i8)(intptr_t)(ws+3520);
	i8 v4691 = *(i8*)(intptr_t)v4690;
	i4 v4692 = *(i4*)(intptr_t)v4691;
	i8 v4693 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4693 = v4692;

	i8 v4694 = (i8)(intptr_t)(ws+3568);
	i4 v4695 = *(i4*)(intptr_t)v4694;
	*(i4*)(intptr_t)(ws+3624) = v4695;
	i8 v4696 = (i8)(intptr_t)(f174_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4696)();

	i1 v4697 = *(i1*)(intptr_t)(ws+3628);
	i8 v4698 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v4698 = v4697;

	i8 v4699 = (i8)(intptr_t)(ws+3584);
	i1 v4700 = *(i1*)(intptr_t)v4699;
	i8 v4701 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4701 = v4700;

	i8 v4702 = (i8)(intptr_t)(ws+3573);
	i1 v4703 = *(i1*)(intptr_t)v4702;
	i1 v4704 = (i1)+0;
	if (v4703==v4704) goto c01_0431; else goto c01_0430;

c01_0430:;

	i8 v4705 = (i8)(intptr_t)(ws+3520);
	i8 v4706 = *(i8*)(intptr_t)v4705;
	*(i8*)(intptr_t)(ws+3624) = v4706;
	i8 v4707 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4707)();

	i8 v4708 = (i8)(intptr_t)(ws+3568);
	i4 v4709 = *(i4*)(intptr_t)v4708;
	i4 v4710 = (0U+v4709)+(i4)(-1);
	*(i4*)(intptr_t)(ws+3624) = v4710;
	i8 v4711 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v4711)();

	i8 v4712 = *(i8*)(intptr_t)(ws+3632);
	i8 v4713 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4713 = v4712;

	i8 v4714 = (i8)(intptr_t)(ws+3592);
	i8 v4715 = *(i8*)(intptr_t)v4714;
	i8 v4716 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4716 = v4715;

	i1 v4717 = (i1)+166;
	i8 v4718 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4718 = v4717;

c01_0431:;

c01_042d:;

c01_042c:;

c01_0428:;

	i8 v4719 = (i8)(intptr_t)(ws+3504);
	i1 v4720 = *(i1*)(intptr_t)v4719;
	i1 v4721 = (i1)+116;
	if (v4720==v4721) goto c01_0439; else goto c01_043c;

c01_043c:;

	i8 v4722 = (i8)(intptr_t)(ws+3504);
	i1 v4723 = *(i1*)(intptr_t)v4722;
	i1 v4724 = (i1)+121;
	if (v4723==v4724) goto c01_0439; else goto c01_043b;

c01_043b:;

	i8 v4725 = (i8)(intptr_t)(ws+3504);
	i1 v4726 = *(i1*)(intptr_t)v4725;
	i1 v4727 = (i1)+126;
	if (v4726==v4727) goto c01_0439; else goto c01_043a;

c01_0439:;

	i8 v4728 = (i8)(intptr_t)(ws+3520);
	i8 v4729 = *(i8*)(intptr_t)v4728;
	i4 v4730 = *(i4*)(intptr_t)v4729;
	i4 v4731 = (i4)+0;
	if (v4730==v4731) goto c01_0440; else goto c01_0441;

c01_0440:;

	i8 v4732 = (i8)(intptr_t)(ws+3520);
	i8 v4733 = *(i8*)(intptr_t)v4732;
	*(i8*)(intptr_t)(ws+3624) = v4733;
	i8 v4734 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4734)();

	i8 v4735 = (i8)(intptr_t)(ws+3512);
	i8 v4736 = *(i8*)(intptr_t)v4735;
	i8 v4737 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4737 = v4736;

	return;

c01_0441:;

c01_043d:;

c01_043a:;

c01_0432:;

	i8 v4738 = (i8)(intptr_t)(ws+3504);
	i1 v4739 = *(i1*)(intptr_t)v4738;
	i1 v4740 = (i1)+156;
	if (v4739==v4740) goto c01_0447; else goto c01_0449;

c01_0449:;

	i8 v4741 = (i8)(intptr_t)(ws+3504);
	i1 v4742 = *(i1*)(intptr_t)v4741;
	i1 v4743 = (i1)+131;
	if (v4742==v4743) goto c01_0447; else goto c01_0448;

c01_0447:;

	i8 v4744 = (i8)(intptr_t)(ws+3520);
	i8 v4745 = *(i8*)(intptr_t)v4744;
	i4 v4746 = *(i4*)(intptr_t)v4745;
	i4 v4747 = (i4)+0;
	if (v4746==v4747) goto c01_044d; else goto c01_044e;

c01_044d:;

	i8 v4748 = (i8)(intptr_t)(ws+3520);
	i8 v4749 = *(i8*)(intptr_t)v4748;
	*(i8*)(intptr_t)(ws+3624) = v4749;
	i8 v4750 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4750)();

	i8 v4751 = (i8)(intptr_t)(ws+3512);
	i8 v4752 = *(i8*)(intptr_t)v4751;
	i8 v4753 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4753 = v4752;

	return;

c01_044e:;

c01_044a:;

	i8 v4754 = (i8)(intptr_t)(ws+3512);
	i8 v4755 = *(i8*)(intptr_t)v4754;
	i8 v4756 = (0U+v4755)+(i8)(+48);
	i1 v4757 = *(i1*)(intptr_t)v4756;
	i1 v4758 = (i1)+42;
	if (v4757==v4758) goto c01_0452; else goto c01_0453;

c01_0452:;

	i8 v4759 = (i8)(intptr_t)(ws+3520);
	i8 v4760 = *(i8*)(intptr_t)v4759;
	i4 v4761 = *(i4*)(intptr_t)v4760;
	i2 v4762 = (s2)(s4)v4761;
	i8 v4763 = (i8)(intptr_t)(ws+3600);
	*(i2*)(intptr_t)v4763 = v4762;

	i8 v4764 = (i8)(intptr_t)(ws+3504);
	i1 v4765 = *(i1*)(intptr_t)v4764;

	if (v4765 != (i1)(+156)) goto c01_0455;

	i8 v4766 = (i8)(intptr_t)(ws+3512);
	i8 v4767 = *(i8*)(intptr_t)v4766;
	i8 v4768 = (0U+v4767)+(i8)(+8);
	i2 v4769 = *(i2*)(intptr_t)v4768;
	i8 v4770 = (i8)(intptr_t)(ws+3600);
	i2 v4771 = *(i2*)(intptr_t)v4770;
	i2 v4772 = (0U+v4769)+v4771;
	i8 v4773 = (i8)(intptr_t)(ws+3512);
	i8 v4774 = *(i8*)(intptr_t)v4773;
	i8 v4775 = (0U+v4774)+(i8)(+8);
	*(i2*)(intptr_t)v4775 = v4772;

	i8 v4776 = (i8)(intptr_t)(ws+3520);
	i8 v4777 = *(i8*)(intptr_t)v4776;
	*(i8*)(intptr_t)(ws+3624) = v4777;
	i8 v4778 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4778)();

	i8 v4779 = (i8)(intptr_t)(ws+3512);
	i8 v4780 = *(i8*)(intptr_t)v4779;
	i8 v4781 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4781 = v4780;

	return;

c01_0455:;

	if (v4765 != (i1)(+131)) goto c01_0456;

	i8 v4782 = (i8)(intptr_t)(ws+3512);
	i8 v4783 = *(i8*)(intptr_t)v4782;
	i8 v4784 = (0U+v4783)+(i8)(+8);
	i2 v4785 = *(i2*)(intptr_t)v4784;
	i8 v4786 = (i8)(intptr_t)(ws+3600);
	i2 v4787 = *(i2*)(intptr_t)v4786;
	i2 v4788 = (0U+v4785)-v4787;
	i8 v4789 = (i8)(intptr_t)(ws+3512);
	i8 v4790 = *(i8*)(intptr_t)v4789;
	i8 v4791 = (0U+v4790)+(i8)(+8);
	*(i2*)(intptr_t)v4791 = v4788;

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

c01_0456:;

c01_0454:;


c01_0453:;

c01_044f:;

c01_0448:;

c01_0442:;

c01_0416:;

c01_0410:;

	i8 v4798 = (i8)(intptr_t)(ws+3512);
	i8 v4799 = *(i8*)(intptr_t)v4798;
	i8 v4800 = (0U+v4799)+(i8)(+48);
	i1 v4801 = *(i1*)(intptr_t)v4800;
	i1 v4802 = (i1)+40;
	if (v4801==v4802) goto c01_045e; else goto c01_045d;

c01_045e:;

	i8 v4803 = (i8)(intptr_t)(ws+3520);
	i8 v4804 = *(i8*)(intptr_t)v4803;
	i8 v4805 = (0U+v4804)+(i8)(+48);
	i1 v4806 = *(i1*)(intptr_t)v4805;
	i1 v4807 = (i1)+40;
	if (v4806==v4807) goto c01_045c; else goto c01_045d;

c01_045c:;

	i8 v4808 = (i8)(intptr_t)(ws+3504);
	i1 v4809 = *(i1*)(intptr_t)v4808;
	*(i1*)(intptr_t)(ws+3624) = v4809;
	i8 v4810 = (i8)(intptr_t)(ws+3505);
	i1 v4811 = *(i1*)(intptr_t)v4810;
	*(i1*)(intptr_t)(ws+3625) = v4811;
	i8 v4812 = (i8)(intptr_t)(ws+3512);
	i8 v4813 = *(i8*)(intptr_t)v4812;
	*(i8*)(intptr_t)(ws+3632) = v4813;
	i8 v4814 = (i8)(intptr_t)(ws+3520);
	i8 v4815 = *(i8*)(intptr_t)v4814;
	*(i8*)(intptr_t)(ws+3640) = v4815;
	i8 v4816 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4816)();

	i1 v4817 = *(i1*)(intptr_t)(ws+3648);
	i8 v4818 = (i8)(intptr_t)(ws+3602);
	*(i1*)(intptr_t)v4818 = v4817;

	i8 v4819 = (i8)(intptr_t)(ws+3602);
	i1 v4820 = *(i1*)(intptr_t)v4819;
	i1 v4821 = (i1)+0;
	if (v4820==v4821) goto c01_0463; else goto c01_0462;

c01_0462:;

	i8 v4822 = (i8)(intptr_t)(ws+3504);
	i1 v4823 = *(i1*)(intptr_t)v4822;
	*(i1*)(intptr_t)(ws+3624) = v4823;
	i8 v4824 = (i8)(intptr_t)(ws+3512);
	i8 v4825 = *(i8*)(intptr_t)v4824;
	*(i8*)(intptr_t)(ws+3632) = v4825;
	i8 v4826 = (i8)(intptr_t)(ws+3520);
	i8 v4827 = *(i8*)(intptr_t)v4826;
	*(i8*)(intptr_t)(ws+3640) = v4827;
	i8 v4828 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v4828)();

	i4 v4829 = *(i4*)(intptr_t)(ws+3648);
	i8 v4830 = (i8)(intptr_t)(ws+3604);
	*(i4*)(intptr_t)v4830 = v4829;

	i8 v4831 = (i8)(intptr_t)(ws+3604);
	i4 v4832 = *(i4*)(intptr_t)v4831;
	i8 v4833 = (i8)(intptr_t)(ws+3512);
	i8 v4834 = *(i8*)(intptr_t)v4833;
	*(i4*)(intptr_t)v4834 = v4832;

	i8 v4835 = (i8)(intptr_t)(ws+3520);
	i8 v4836 = *(i8*)(intptr_t)v4835;
	*(i8*)(intptr_t)(ws+3624) = v4836;
	i8 v4837 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4837)();

	i8 v4838 = (i8)(intptr_t)(ws+3512);
	i8 v4839 = *(i8*)(intptr_t)v4838;
	i8 v4840 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4840 = v4839;

	return;

c01_0463:;

c01_045f:;

c01_045d:;

c01_0457:;

	i8 v4841 = (i8)(intptr_t)(ws+3505);
	i1 v4842 = *(i1*)(intptr_t)v4841;
	*(i1*)(intptr_t)(ws+3624) = v4842;
	i8 v4843 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4843)();

	i1 v4844 = *(i1*)(intptr_t)(ws+3625);
	i8 v4845 = (i8)(intptr_t)(ws+3608);
	*(i1*)(intptr_t)v4845 = v4844;

	i8 v4846 = (i8)(intptr_t)(ws+3504);
	i1 v4847 = *(i1*)(intptr_t)v4846;
	i8 v4848 = (i8)(intptr_t)(ws+3608);
	i1 v4849 = *(i1*)(intptr_t)v4848;
	i1 v4850 = (0U+v4847)+v4849;
	*(i1*)(intptr_t)(ws+3648) = v4850;
	i8 v4851 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4851)();

	i8 v4852 = *(i8*)(intptr_t)(ws+3656);
	i8 v4853 = (i8)(intptr_t)(ws+3616);
	*(i8*)(intptr_t)v4853 = v4852;

	i8 v4854 = (i8)(intptr_t)(ws+3616);
	i8 v4855 = *(i8*)(intptr_t)v4854;
	i8 v4856 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4856 = v4855;

	i8 v4857 = (i8)(intptr_t)(ws+3512);
	i8 v4858 = *(i8*)(intptr_t)v4857;
	i8 v4859 = (i8)(intptr_t)(ws+3528);
	i8 v4860 = *(i8*)(intptr_t)v4859;
	i8 v4861 = (0U+v4860)+(i8)(+32);
	*(i8*)(intptr_t)v4861 = v4858;

	i8 v4862 = (i8)(intptr_t)(ws+3520);
	i8 v4863 = *(i8*)(intptr_t)v4862;
	i8 v4864 = (i8)(intptr_t)(ws+3528);
	i8 v4865 = *(i8*)(intptr_t)v4864;
	i8 v4866 = (0U+v4865)+(i8)(+40);
	*(i8*)(intptr_t)v4866 = v4863;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidCCast workspace at ws+3504 length ws+48
void f176_MidCCast(void) {

	i8 v4867 = (i8)(intptr_t)(ws+3512);
	i8 v4868 = *(i8*)(intptr_t)v4867;
	i8 v4869 = (0U+v4868)+(i8)(+48);
	i1 v4870 = *(i1*)(intptr_t)v4869;
	i1 v4871 = (i1)+40;
	if (v4870==v4871) goto c01_0467; else goto c01_0468;

c01_0467:;

	i8 v4872 = (i8)(intptr_t)(ws+3504);
	i1 v4873 = *(i1*)(intptr_t)v4872;
	i1 v4874 = (i1)+8;
	if (v4873==v4874) goto c01_0473; else goto c01_0470;

c01_0473:;

	i8 v4875 = (i8)(intptr_t)(ws+3520);
	i1 v4876 = *(i1*)(intptr_t)v4875;
	i1 v4877 = (i1)+0;
	if (v4876==v4877) goto c01_0472; else goto c01_0470;

c01_0472:;

	i8 v4878 = (i8)(intptr_t)(ws+3512);
	i8 v4879 = *(i8*)(intptr_t)v4878;
	i8 v4880 = (0U+v4879)+(i8)(+24);
	i8 v4881 = *(i8*)(intptr_t)v4880;
	i8 v4882 = (i8)+0;
	if (v4881==v4882) goto c01_0470; else goto c01_0471;

c01_0470:;

	i8 v4883 = (i8)(intptr_t)(ws+3512);
	i8 v4884 = *(i8*)(intptr_t)v4883;
	i8 v4885 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4885 = v4884;

	return;

c01_0471:;

c01_0469:;

	i8 v4886 = (i8)(intptr_t)(ws+3512);
	i8 v4887 = *(i8*)(intptr_t)v4886;
	i8 v4888 = (0U+v4887)+(i8)(+24);
	i8 v4889 = *(i8*)(intptr_t)v4888;
	i8 v4890 = (0U+v4889)+(i8)(+48);
	i2 v4891 = *(i2*)(intptr_t)v4890;
	i2 v4892 = (i2)+4;
	if (v4891==v4892) goto c01_047b; else goto c01_0479;

c01_047b:;

	i8 v4893 = (i8)(intptr_t)(ws+3512);
	i8 v4894 = *(i8*)(intptr_t)v4893;
	i4 v4895 = *(i4*)(intptr_t)v4894;
	i4 v4896 = (i4)+0;
	if ((s4)v4895<(s4)v4896) goto c01_047a; else goto c01_0479;

c01_0479:;

	i8 v4897 = (i8)(intptr_t)(ws+3512);
	i8 v4898 = *(i8*)(intptr_t)v4897;
	i8 v4899 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4899 = v4898;

	return;

c01_047a:;

c01_0474:;

c01_0468:;

c01_0464:;

	i8 v4900 = (i8)(intptr_t)(ws+3512);
	i8 v4901 = *(i8*)(intptr_t)v4900;
	i8 v4902 = (0U+v4901)+(i8)(+24);
	i8 v4903 = *(i8*)(intptr_t)v4902;
	i8 v4904 = (0U+v4903)+(i8)(+48);
	i2 v4905 = *(i2*)(intptr_t)v4904;
	i1 v4906 = v4905;
	i8 v4907 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v4907 = v4906;

	i8 v4908 = (i8)(intptr_t)(ws+3536);
	i1 v4909 = *(i1*)(intptr_t)v4908;
	i8 v4910 = (i8)(intptr_t)(ws+3504);
	i1 v4911 = *(i1*)(intptr_t)v4910;
	if (v4909==v4911) goto c01_047f; else goto c01_0480;

c01_047f:;

	i8 v4912 = (i8)(intptr_t)(ws+3512);
	i8 v4913 = *(i8*)(intptr_t)v4912;
	i8 v4914 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4914 = v4913;

	goto c01_047c;

c01_0480:;

	i8 v4915 = (i8)(intptr_t)(ws+3536);
	i1 v4916 = *(i1*)(intptr_t)v4915;

	if (v4916 != (i1)(+1)) goto c01_0482;

	i1 v4917 = (i1)+86;
	i8 v4918 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4918 = v4917;

	goto c01_0481;

c01_0482:;

	if (v4916 != (i1)(+2)) goto c01_0483;

	i1 v4919 = (i1)+91;
	i8 v4920 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4920 = v4919;

	goto c01_0481;

c01_0483:;

	if (v4916 != (i1)(+4)) goto c01_0484;

	i1 v4921 = (i1)+96;
	i8 v4922 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4922 = v4921;

	goto c01_0481;

c01_0484:;

	if (v4916 != (i1)(+8)) goto c01_0485;

	i1 v4923 = (i1)+101;
	i8 v4924 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4924 = v4923;

c01_0485:;

c01_0481:;


	i8 v4925 = (i8)(intptr_t)(ws+3504);
	i1 v4926 = *(i1*)(intptr_t)v4925;
	*(i1*)(intptr_t)(ws+3624) = v4926;
	i8 v4927 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4927)();

	i1 v4928 = *(i1*)(intptr_t)(ws+3625);
	i8 v4929 = (i8)(intptr_t)(ws+3538);
	*(i1*)(intptr_t)v4929 = v4928;

	i8 v4930 = (i8)(intptr_t)(ws+3537);
	i1 v4931 = *(i1*)(intptr_t)v4930;
	i8 v4932 = (i8)(intptr_t)(ws+3538);
	i1 v4933 = *(i1*)(intptr_t)v4932;
	i1 v4934 = (0U+v4931)+v4933;
	*(i1*)(intptr_t)(ws+3648) = v4934;
	i8 v4935 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4935)();

	i8 v4936 = *(i8*)(intptr_t)(ws+3656);
	i8 v4937 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4937 = v4936;

	i8 v4938 = (i8)(intptr_t)(ws+3544);
	i8 v4939 = *(i8*)(intptr_t)v4938;
	i8 v4940 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4940 = v4939;

	i8 v4941 = (i8)(intptr_t)(ws+3512);
	i8 v4942 = *(i8*)(intptr_t)v4941;
	i8 v4943 = (i8)(intptr_t)(ws+3528);
	i8 v4944 = *(i8*)(intptr_t)v4943;
	i8 v4945 = (0U+v4944)+(i8)(+32);
	*(i8*)(intptr_t)v4945 = v4942;

	i8 v4946 = (i8)(intptr_t)(ws+3520);
	i1 v4947 = *(i1*)(intptr_t)v4946;
	i8 v4948 = (i8)(intptr_t)(ws+3528);
	i8 v4949 = *(i8*)(intptr_t)v4948;
	*(i1*)(intptr_t)v4949 = v4947;

c01_047c:;

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+3608 length ws+1
void f177_E_b8(void) {

	i8 v4950 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3616) = v4950;
	i8 v4951 = (i8)(intptr_t)(ws+3608);
	i1 v4952 = *(i1*)(intptr_t)v4951;
	*(i1*)(intptr_t)(ws+3624) = v4952;
	i8 v4953 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v4953)();

}
	void f177_E_b8(void);
	void f177_E_b8(void);

// E_b16 workspace at ws+3584 length ws+2
void f178_E_b16(void) {

	i8 v4954 = (i8)(intptr_t)(ws+3584);
	i2 v4955 = *(i2*)(intptr_t)v4954;
	i1 v4956 = v4955;
	*(i1*)(intptr_t)(ws+3608) = v4956;
	i8 v4957 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4957)();

	i8 v4958 = (i8)(intptr_t)(ws+3584);
	i2 v4959 = *(i2*)(intptr_t)v4958;
	i1 v4960 = (i1)+8;
	i2 v4961 = ((i2)v4959)>>v4960;
	i1 v4962 = v4961;
	*(i1*)(intptr_t)(ws+3608) = v4962;
	i8 v4963 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4963)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);

// E_b32 workspace at ws+3576 length ws+4
void f179_E_b32(void) {

	i8 v4964 = (i8)(intptr_t)(ws+3576);
	i4 v4965 = *(i4*)(intptr_t)v4964;
	i2 v4966 = v4965;
	*(i2*)(intptr_t)(ws+3584) = v4966;
	i8 v4967 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4967)();

	i8 v4968 = (i8)(intptr_t)(ws+3576);
	i4 v4969 = *(i4*)(intptr_t)v4968;
	i1 v4970 = (i1)+16;
	i4 v4971 = ((i4)v4969)>>v4970;
	i2 v4972 = v4971;
	*(i2*)(intptr_t)(ws+3584) = v4972;
	i8 v4973 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4973)();

}
	void f178_E_b16(void);

// E_bsize workspace at ws+3576 length ws+2
void f180_E_bsize(void) {

	i8 v4974 = (i8)(intptr_t)(ws+3576);
	i2 v4975 = *(i2*)(intptr_t)v4974;
	*(i2*)(intptr_t)(ws+3584) = v4975;
	i8 v4976 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4976)();

}
	void f177_E_b8(void);

// E workspace at ws+3592 length ws+9
void f187_E(void) {

c01_0486:;

	i8 v4989 = (i8)(intptr_t)(ws+3592);
	i8 v4990 = *(i8*)(intptr_t)v4989;
	i1 v4991 = *(i1*)(intptr_t)v4990;
	i8 v4992 = (i8)(intptr_t)(ws+3600);
	*(i1*)(intptr_t)v4992 = v4991;

	i8 v4993 = (i8)(intptr_t)(ws+3592);
	i8 v4994 = *(i8*)(intptr_t)v4993;
	i8 v4995 = (0U+v4994)+(i8)(+1);
	i8 v4996 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4996 = v4995;

	i8 v4997 = (i8)(intptr_t)(ws+3600);
	i1 v4998 = *(i1*)(intptr_t)v4997;
	i1 v4999 = (i1)+0;
	if (v4998==v4999) goto c01_048b; else goto c01_048c;

c01_048b:;

	goto c01_0487;

c01_048c:;

c01_0488:;

	i8 v5000 = (i8)(intptr_t)(ws+3600);
	i1 v5001 = *(i1*)(intptr_t)v5000;
	*(i1*)(intptr_t)(ws+3608) = v5001;
	i8 v5002 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5002)();

	goto c01_0486;

c01_0487:;

}
	void f29_StrLen(void);
	void f177_E_b8(void);
	void f187_E(void);

// E_countedstring workspace at ws+3576 length ws+16
void f188_E_countedstring(void) {

	i8 v5003 = (i8)(intptr_t)(ws+3576);
	i8 v5004 = *(i8*)(intptr_t)v5003;
	*(i8*)(intptr_t)(ws+3592) = v5004;
	i8 v5005 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v5005)();

	i8 v5006 = *(i8*)(intptr_t)(ws+3600);
	i8 v5007 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v5007 = v5006;

	i8 v5008 = (i8)(intptr_t)(ws+3584);
	i8 v5009 = *(i8*)(intptr_t)v5008;
	i1 v5010 = v5009;
	*(i1*)(intptr_t)(ws+3608) = v5010;
	i8 v5011 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5011)();

	i8 v5012 = (i8)(intptr_t)(ws+3576);
	i8 v5013 = *(i8*)(intptr_t)v5012;
	*(i8*)(intptr_t)(ws+3592) = v5013;
	i8 v5014 = (i8)(intptr_t)(f187_E);

	((void(*)(void))(intptr_t)v5014)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s00ff[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterOpenfile workspace at ws+3272 length ws+9
void f199_EmitterOpenfile(void) {

	i8 v5136 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3288) = v5136;
	i8 v5137 = (i8)(intptr_t)(ws+3272);
	i8 v5138 = *(i8*)(intptr_t)v5137;
	*(i8*)(intptr_t)(ws+3296) = v5138;
	i8 v5139 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v5139)();

	i1 v5140 = *(i1*)(intptr_t)(ws+3304);
	i8 v5141 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v5141 = v5140;

	i8 v5142 = (i8)(intptr_t)(ws+3280);
	i1 v5143 = *(i1*)(intptr_t)v5142;
	i1 v5144 = (i1)+0;
	if (v5143==v5144) goto c01_04ad; else goto c01_04ac;

c01_04ac:;

	i8 v5145 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+3696) = v5145;
	i8 v5146 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5146)();

c01_04ad:;

c01_04a9:;

}
	void f177_E_b8(void);
	void f56_FCBClose(void);
const i1 c01_s0100[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterClosefile workspace at ws+3272 length ws+1
void f200_EmitterClosefile(void) {

	i1 v5147 = (i1)+69;
	*(i1*)(intptr_t)(ws+3608) = v5147;
	i8 v5148 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5148)();

	i8 v5149 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3392) = v5149;
	i8 v5150 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v5150)();

	i1 v5151 = *(i1*)(intptr_t)(ws+3400);
	i8 v5152 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v5152 = v5151;

	i8 v5153 = (i8)(intptr_t)(ws+3272);
	i1 v5154 = *(i1*)(intptr_t)v5153;
	i1 v5155 = (i1)+0;
	if (v5154==v5155) goto c01_04b2; else goto c01_04b1;

c01_04b1:;

	i8 v5156 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+3696) = v5156;
	i8 v5157 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5157)();

c01_04b2:;

c01_04ae:;

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f188_E_countedstring(void);

// EmitterDeclareSubroutine workspace at ws+3424 length ws+8
void f201_EmitterDeclareSubroutine(void) {

	i1 v5158 = (i1)+78;
	*(i1*)(intptr_t)(ws+3608) = v5158;
	i8 v5159 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5159)();

	i8 v5160 = (i8)(intptr_t)(ws+3424);
	i8 v5161 = *(i8*)(intptr_t)v5160;
	i8 v5162 = (0U+v5161)+(i8)(+56);
	i2 v5163 = *(i2*)(intptr_t)v5162;
	*(i2*)(intptr_t)(ws+3584) = v5163;
	i8 v5164 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5164)();

	i8 v5165 = (i8)(intptr_t)(ws+3424);
	i8 v5166 = *(i8*)(intptr_t)v5165;
	i8 v5167 = *(i8*)(intptr_t)v5166;
	i8 v5168 = (0U+v5167)+(i8)(+8);
	i8 v5169 = *(i8*)(intptr_t)v5168;
	*(i8*)(intptr_t)(ws+3576) = v5169;
	i8 v5170 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5170)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f188_E_countedstring(void);

// EmitterDeclareExternalSubroutine workspace at ws+3392 length ws+16
void f202_EmitterDeclareExternalSubroutine(void) {

	i1 v5171 = (i1)+88;
	*(i1*)(intptr_t)(ws+3608) = v5171;
	i8 v5172 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5172)();

	i8 v5173 = (i8)(intptr_t)(ws+3392);
	i2 v5174 = *(i2*)(intptr_t)v5173;
	*(i2*)(intptr_t)(ws+3584) = v5174;
	i8 v5175 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5175)();

	i8 v5176 = (i8)(intptr_t)(ws+3400);
	i8 v5177 = *(i8*)(intptr_t)v5176;
	*(i8*)(intptr_t)(ws+3576) = v5177;
	i8 v5178 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5178)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f178_E_b16(void);

// EmitterReferenceSubroutineById workspace at ws+3520 length ws+4
void f203_EmitterReferenceSubroutineById(void) {

	i1 v5179 = (i1)+82;
	*(i1*)(intptr_t)(ws+3608) = v5179;
	i8 v5180 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5180)();

	i8 v5181 = (i8)(intptr_t)(ws+3520);
	i2 v5182 = *(i2*)(intptr_t)v5181;
	*(i2*)(intptr_t)(ws+3584) = v5182;
	i8 v5183 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5183)();

	i8 v5184 = (i8)(intptr_t)(ws+3522);
	i2 v5185 = *(i2*)(intptr_t)v5184;
	*(i2*)(intptr_t)(ws+3584) = v5185;
	i8 v5186 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5186)();

}
	void f203_EmitterReferenceSubroutineById(void);

// EmitterReferenceSubroutine workspace at ws+3504 length ws+16
void f204_EmitterReferenceSubroutine(void) {

	i8 v5187 = (i8)(intptr_t)(ws+3504);
	i8 v5188 = *(i8*)(intptr_t)v5187;
	i8 v5189 = (0U+v5188)+(i8)(+56);
	i2 v5190 = *(i2*)(intptr_t)v5189;
	*(i2*)(intptr_t)(ws+3520) = v5190;
	i8 v5191 = (i8)(intptr_t)(ws+3512);
	i8 v5192 = *(i8*)(intptr_t)v5191;
	i8 v5193 = (0U+v5192)+(i8)(+56);
	i2 v5194 = *(i2*)(intptr_t)v5193;
	*(i2*)(intptr_t)(ws+3522) = v5194;
	i8 v5195 = (i8)(intptr_t)(f203_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v5195)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);

// EmitterDeclareWorkspace workspace at ws+3432 length ws+12
void f205_EmitterDeclareWorkspace(void) {

	i1 v5196 = (i1)+87;
	*(i1*)(intptr_t)(ws+3608) = v5196;
	i8 v5197 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5197)();

	i8 v5198 = (i8)(intptr_t)(ws+3432);
	i8 v5199 = *(i8*)(intptr_t)v5198;
	i8 v5200 = (0U+v5199)+(i8)(+56);
	i2 v5201 = *(i2*)(intptr_t)v5200;
	*(i2*)(intptr_t)(ws+3584) = v5201;
	i8 v5202 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5202)();

	i8 v5203 = (i8)(intptr_t)(ws+3440);
	i1 v5204 = *(i1*)(intptr_t)v5203;
	*(i1*)(intptr_t)(ws+3608) = v5204;
	i8 v5205 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5205)();

	i8 v5206 = (i8)(intptr_t)(ws+3442);
	i2 v5207 = *(i2*)(intptr_t)v5206;
	*(i2*)(intptr_t)(ws+3576) = v5207;
	i8 v5208 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v5208)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f188_E_countedstring(void);
	void f177_E_b8(void);

// EmitParameterList workspace at ws+3432 length ws+8
void f206_EmitParameterList(void) {

c01_04b3:;

	i8 v5209 = (i8)(intptr_t)(ws+3432);
	i8 v5210 = *(i8*)(intptr_t)v5209;
	i8 v5211 = (i8)+0;
	if (v5210==v5211) goto c01_04b8; else goto c01_04b7;

c01_04b7:;

	i8 v5212 = (i8)(intptr_t)(ws+3432);
	i8 v5213 = *(i8*)(intptr_t)v5212;
	i8 v5214 = *(i8*)(intptr_t)v5213;
	i8 v5215 = (0U+v5214)+(i8)(+8);
	i8 v5216 = *(i8*)(intptr_t)v5215;
	i8 v5217 = (0U+v5216)+(i8)(+56);
	i2 v5218 = *(i2*)(intptr_t)v5217;
	*(i2*)(intptr_t)(ws+3584) = v5218;
	i8 v5219 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5219)();

	i8 v5220 = (i8)(intptr_t)(ws+3432);
	i8 v5221 = *(i8*)(intptr_t)v5220;
	i8 v5222 = *(i8*)(intptr_t)v5221;
	i8 v5223 = (0U+v5222)+(i8)(+26);
	i1 v5224 = *(i1*)(intptr_t)v5223;
	*(i1*)(intptr_t)(ws+3608) = v5224;
	i8 v5225 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5225)();

	i8 v5226 = (i8)(intptr_t)(ws+3432);
	i8 v5227 = *(i8*)(intptr_t)v5226;
	i8 v5228 = *(i8*)(intptr_t)v5227;
	i8 v5229 = (0U+v5228)+(i8)(+24);
	i2 v5230 = *(i2*)(intptr_t)v5229;
	*(i2*)(intptr_t)(ws+3576) = v5230;
	i8 v5231 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v5231)();

	i8 v5232 = (i8)(intptr_t)(ws+3432);
	i8 v5233 = *(i8*)(intptr_t)v5232;
	i8 v5234 = (0U+v5233)+(i8)(+8);
	i8 v5235 = *(i8*)(intptr_t)v5234;
	*(i8*)(intptr_t)(ws+3576) = v5235;
	i8 v5236 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5236)();

	i8 v5237 = (i8)(intptr_t)(ws+3432);
	i8 v5238 = *(i8*)(intptr_t)v5237;
	i8 v5239 = *(i8*)(intptr_t)v5238;
	i8 v5240 = *(i8*)(intptr_t)v5239;
	i8 v5241 = (0U+v5240)+(i8)(+48);
	i2 v5242 = *(i2*)(intptr_t)v5241;
	i1 v5243 = v5242;
	*(i1*)(intptr_t)(ws+3608) = v5243;
	i8 v5244 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5244)();

	i8 v5245 = (i8)(intptr_t)(ws+3432);
	i8 v5246 = *(i8*)(intptr_t)v5245;
	i8 v5247 = *(i8*)(intptr_t)v5246;
	i8 v5248 = (0U+v5247)+(i8)(+16);
	i8 v5249 = *(i8*)(intptr_t)v5248;
	i8 v5250 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5250 = v5249;

	goto c01_04b3;

c01_04b8:;

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f100_GetInputParameter(void);
	void f206_EmitParameterList(void);

// EmitterEmitInputParameters workspace at ws+3416 length ws+16
void f207_EmitterEmitInputParameters(void) {

	i1 v5251 = (i1)+73;
	*(i1*)(intptr_t)(ws+3608) = v5251;
	i8 v5252 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5252)();

	i8 v5253 = (i8)(intptr_t)(ws+3416);
	i8 v5254 = *(i8*)(intptr_t)v5253;
	i8 v5255 = (0U+v5254)+(i8)(+56);
	i2 v5256 = *(i2*)(intptr_t)v5255;
	*(i2*)(intptr_t)(ws+3584) = v5256;
	i8 v5257 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5257)();

	i8 v5258 = (i8)(intptr_t)(ws+3416);
	i8 v5259 = *(i8*)(intptr_t)v5258;
	i8 v5260 = (0U+v5259)+(i8)(+80);
	i1 v5261 = *(i1*)(intptr_t)v5260;
	*(i1*)(intptr_t)(ws+3608) = v5261;
	i8 v5262 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5262)();

	i8 v5263 = (i8)(intptr_t)(ws+3416);
	i8 v5264 = *(i8*)(intptr_t)v5263;
	*(i8*)(intptr_t)(ws+3472) = v5264;
	i1 v5265 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v5265;
	i8 v5266 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v5266)();

	i8 v5267 = *(i8*)(intptr_t)(ws+3488);
	i8 v5268 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v5268 = v5267;

	i8 v5269 = (i8)(intptr_t)(ws+3424);
	i8 v5270 = *(i8*)(intptr_t)v5269;
	*(i8*)(intptr_t)(ws+3432) = v5270;
	i8 v5271 = (i8)(intptr_t)(f206_EmitParameterList);

	((void(*)(void))(intptr_t)v5271)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f101_GetOutputParameter(void);
	void f206_EmitParameterList(void);

// EmitterEmitOutputParameters workspace at ws+3416 length ws+16
void f208_EmitterEmitOutputParameters(void) {

	i1 v5272 = (i1)+79;
	*(i1*)(intptr_t)(ws+3608) = v5272;
	i8 v5273 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5273)();

	i8 v5274 = (i8)(intptr_t)(ws+3416);
	i8 v5275 = *(i8*)(intptr_t)v5274;
	i8 v5276 = (0U+v5275)+(i8)(+56);
	i2 v5277 = *(i2*)(intptr_t)v5276;
	*(i2*)(intptr_t)(ws+3584) = v5277;
	i8 v5278 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5278)();

	i8 v5279 = (i8)(intptr_t)(ws+3416);
	i8 v5280 = *(i8*)(intptr_t)v5279;
	i8 v5281 = (0U+v5280)+(i8)(+81);
	i1 v5282 = *(i1*)(intptr_t)v5281;
	*(i1*)(intptr_t)(ws+3608) = v5282;
	i8 v5283 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5283)();

	i8 v5284 = (i8)(intptr_t)(ws+3416);
	i8 v5285 = *(i8*)(intptr_t)v5284;
	*(i8*)(intptr_t)(ws+3496) = v5285;
	i1 v5286 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v5286;
	i8 v5287 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v5287)();

	i8 v5288 = *(i8*)(intptr_t)(ws+3512);
	i8 v5289 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v5289 = v5288;

	i8 v5290 = (i8)(intptr_t)(ws+3424);
	i8 v5291 = *(i8*)(intptr_t)v5290;
	*(i8*)(intptr_t)(ws+3432) = v5291;
	i8 v5292 = (i8)(intptr_t)(f206_EmitParameterList);

	((void(*)(void))(intptr_t)v5292)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);

// EmitterEmitSubroutineFlags workspace at ws+3416 length ws+8
void f209_EmitterEmitSubroutineFlags(void) {

	i1 v5293 = (i1)+70;
	*(i1*)(intptr_t)(ws+3608) = v5293;
	i8 v5294 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5294)();

	i8 v5295 = (i8)(intptr_t)(ws+3416);
	i8 v5296 = *(i8*)(intptr_t)v5295;
	i8 v5297 = (0U+v5296)+(i8)(+56);
	i2 v5298 = *(i2*)(intptr_t)v5297;
	*(i2*)(intptr_t)(ws+3584) = v5298;
	i8 v5299 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5299)();

	i8 v5300 = (i8)(intptr_t)(ws+3416);
	i8 v5301 = *(i8*)(intptr_t)v5300;
	i8 v5302 = (0U+v5301)+(i8)(+82);
	i1 v5303 = *(i1*)(intptr_t)v5302;
	*(i1*)(intptr_t)(ws+3608) = v5303;
	i8 v5304 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5304)();

}
	void f25_StrCmp(void);

// LookupSymbolInNamespace workspace at ws+3536 length ws+25
void f219_LookupSymbolInNamespace(void) {

	i8 v5624 = (i8)(intptr_t)(ws+3536);
	i8 v5625 = *(i8*)(intptr_t)v5624;
	i8 v5626 = *(i8*)(intptr_t)v5625;
	i8 v5627 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5627 = v5626;

c01_0541:;

	i8 v5628 = (i8)(intptr_t)(ws+3552);
	i8 v5629 = *(i8*)(intptr_t)v5628;
	i8 v5630 = (i8)+0;
	if (v5629==v5630) goto c01_0546; else goto c01_0545;

c01_0545:;

	i8 v5631 = (i8)(intptr_t)(ws+3552);
	i8 v5632 = *(i8*)(intptr_t)v5631;
	i8 v5633 = (0U+v5632)+(i8)(+8);
	i8 v5634 = *(i8*)(intptr_t)v5633;
	*(i8*)(intptr_t)(ws+3568) = v5634;
	i8 v5635 = (i8)(intptr_t)(ws+3544);
	i8 v5636 = *(i8*)(intptr_t)v5635;
	*(i8*)(intptr_t)(ws+3576) = v5636;
	i8 v5637 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v5637)();

	i1 v5638 = *(i1*)(intptr_t)(ws+3584);
	i8 v5639 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5639 = v5638;

	i8 v5640 = (i8)(intptr_t)(ws+3560);
	i1 v5641 = *(i1*)(intptr_t)v5640;
	i1 v5642 = (i1)+0;
	if (v5641==v5642) goto c01_054a; else goto c01_054b;

c01_054a:;

c01_054c:;

	i8 v5643 = (i8)(intptr_t)(ws+3552);
	i8 v5644 = *(i8*)(intptr_t)v5643;
	i8 v5645 = (0U+v5644)+(i8)(+32);
	i1 v5646 = *(i1*)(intptr_t)v5645;
	i1 v5647 = (i1)+39;
	if (v5646==v5647) goto c01_0550; else goto c01_0551;

c01_0550:;

	i8 v5648 = (i8)(intptr_t)(ws+3552);
	i8 v5649 = *(i8*)(intptr_t)v5648;
	i8 v5650 = *(i8*)(intptr_t)v5649;
	i8 v5651 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5651 = v5650;

	goto c01_054c;

c01_0551:;

	return;

c01_054b:;

c01_0547:;

	i8 v5652 = (i8)(intptr_t)(ws+3552);
	i8 v5653 = *(i8*)(intptr_t)v5652;
	i8 v5654 = (0U+v5653)+(i8)(+24);
	i8 v5655 = *(i8*)(intptr_t)v5654;
	i8 v5656 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5656 = v5655;

	goto c01_0541;

c01_0546:;

	i8 v5657 = (i8)+0;
	i8 v5658 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5658 = v5657;

}
	void f219_LookupSymbolInNamespace(void);

// LookupSymbol workspace at ws+3496 length ws+32
void f220_LookupSymbol(void) {

	i8 v5659 = (i8)(intptr_t)(ws+3496);
	i8 v5660 = *(i8*)(intptr_t)v5659;
	i8 v5661 = (i8)+0;
	if (v5660==v5661) goto c01_0555; else goto c01_0556;

c01_0555:;

	i8 v5662 = (i8)(intptr_t)(ws+48);
	i8 v5663 = *(i8*)(intptr_t)v5662;
	i8 v5664 = (0U+v5663)+(i8)(+16);
	i8 v5665 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5665 = v5664;

c01_0556:;

c01_0552:;

c01_0557:;

	i8 v5666 = (i8)(intptr_t)(ws+3496);
	i8 v5667 = *(i8*)(intptr_t)v5666;
	i8 v5668 = (i8)+0;
	if (v5667==v5668) goto c01_055c; else goto c01_055b;

c01_055b:;

	i8 v5669 = (i8)(intptr_t)(ws+3496);
	i8 v5670 = *(i8*)(intptr_t)v5669;
	*(i8*)(intptr_t)(ws+3536) = v5670;
	i8 v5671 = (i8)(intptr_t)(ws+3504);
	i8 v5672 = *(i8*)(intptr_t)v5671;
	*(i8*)(intptr_t)(ws+3544) = v5672;
	i8 v5673 = (i8)(intptr_t)(f219_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5673)();

	i8 v5674 = *(i8*)(intptr_t)(ws+3552);
	i8 v5675 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5675 = v5674;

	i8 v5676 = (i8)(intptr_t)(ws+3520);
	i8 v5677 = *(i8*)(intptr_t)v5676;
	i8 v5678 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5678 = v5677;

	i8 v5679 = (i8)(intptr_t)(ws+3512);
	i8 v5680 = *(i8*)(intptr_t)v5679;
	i8 v5681 = (i8)+0;
	if (v5680==v5681) goto c01_0561; else goto c01_0560;

c01_0560:;

	return;

c01_0561:;

c01_055d:;

	i8 v5682 = (i8)(intptr_t)(ws+3496);
	i8 v5683 = *(i8*)(intptr_t)v5682;
	i8 v5684 = (0U+v5683)+(i8)(+16);
	i8 v5685 = *(i8*)(intptr_t)v5684;
	i8 v5686 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5686 = v5685;

	goto c01_0557;

c01_055c:;

	i8 v5687 = (i8)+0;
	i8 v5688 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5688 = v5687;

}

// AddToNamespace workspace at ws+3576 length ws+16
void f221_AddToNamespace(void) {

	i8 v5689 = (i8)(intptr_t)(ws+3576);
	i8 v5690 = *(i8*)(intptr_t)v5689;
	i8 v5691 = (0U+v5690)+(i8)(+8);
	i8 v5692 = *(i8*)(intptr_t)v5691;
	i8 v5693 = (i8)+0;
	if (v5692==v5693) goto c01_0565; else goto c01_0566;

c01_0565:;

	i8 v5694 = (i8)(intptr_t)(ws+3584);
	i8 v5695 = *(i8*)(intptr_t)v5694;
	i8 v5696 = (i8)(intptr_t)(ws+3576);
	i8 v5697 = *(i8*)(intptr_t)v5696;
	*(i8*)(intptr_t)v5697 = v5695;

	i8 v5698 = (i8)(intptr_t)(ws+3584);
	i8 v5699 = *(i8*)(intptr_t)v5698;
	i8 v5700 = (i8)(intptr_t)(ws+3576);
	i8 v5701 = *(i8*)(intptr_t)v5700;
	i8 v5702 = (0U+v5701)+(i8)(+8);
	*(i8*)(intptr_t)v5702 = v5699;

	goto c01_0562;

c01_0566:;

	i8 v5703 = (i8)(intptr_t)(ws+3584);
	i8 v5704 = *(i8*)(intptr_t)v5703;
	i8 v5705 = (i8)(intptr_t)(ws+3576);
	i8 v5706 = *(i8*)(intptr_t)v5705;
	i8 v5707 = (0U+v5706)+(i8)(+8);
	i8 v5708 = *(i8*)(intptr_t)v5707;
	i8 v5709 = (0U+v5708)+(i8)(+24);
	*(i8*)(intptr_t)v5709 = v5704;

	i8 v5710 = (i8)(intptr_t)(ws+3584);
	i8 v5711 = *(i8*)(intptr_t)v5710;
	i8 v5712 = (i8)(intptr_t)(ws+3576);
	i8 v5713 = *(i8*)(intptr_t)v5712;
	i8 v5714 = (0U+v5713)+(i8)(+8);
	*(i8*)(intptr_t)v5714 = v5711;

c01_0562:;

	i8 v5715 = (i8)(intptr_t)(ws+3576);
	i8 v5716 = *(i8*)(intptr_t)v5715;
	i8 v5717 = (i8)(intptr_t)(ws+3584);
	i8 v5718 = *(i8*)(intptr_t)v5717;
	i8 v5719 = (0U+v5718)+(i8)(+16);
	*(i8*)(intptr_t)v5719 = v5716;

}
	void f65_AllocNewSymbol(void);
	void f219_LookupSymbolInNamespace(void);
	void f75_StartError(void);
const i1 c01_s0101[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0102[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x64,0x65,0x66,0x69,0x6e,0x65,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f221_AddToNamespace(void);

// AddSymbol workspace at ws+3496 length ws+40
void f222_AddSymbol(void) {

	i8 v5720 = (i8)(intptr_t)(ws+3496);
	i8 v5721 = *(i8*)(intptr_t)v5720;
	i8 v5722 = (i8)+0;
	if (v5721==v5722) goto c01_056a; else goto c01_056b;

c01_056a:;

	i8 v5723 = (i8)(intptr_t)(ws+48);
	i8 v5724 = *(i8*)(intptr_t)v5723;
	i8 v5725 = (0U+v5724)+(i8)(+16);
	i8 v5726 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5726 = v5725;

c01_056b:;

c01_0567:;

	i8 v5727 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5727)();

	i8 v5728 = *(i8*)(intptr_t)(ws+3576);
	i8 v5729 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5729 = v5728;

	i8 v5730 = (i8)(intptr_t)(ws+3520);
	i8 v5731 = *(i8*)(intptr_t)v5730;
	i8 v5732 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5732 = v5731;

	i8 v5733 = (i8)(intptr_t)(ws+3504);
	i8 v5734 = *(i8*)(intptr_t)v5733;
	i8 v5735 = (i8)+0;
	if (v5734==v5735) goto c01_0570; else goto c01_056f;

c01_056f:;

	i8 v5736 = (i8)(intptr_t)(ws+3496);
	i8 v5737 = *(i8*)(intptr_t)v5736;
	*(i8*)(intptr_t)(ws+3536) = v5737;
	i8 v5738 = (i8)(intptr_t)(ws+3504);
	i8 v5739 = *(i8*)(intptr_t)v5738;
	*(i8*)(intptr_t)(ws+3544) = v5739;
	i8 v5740 = (i8)(intptr_t)(f219_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5740)();

	i8 v5741 = *(i8*)(intptr_t)(ws+3552);
	i8 v5742 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5742 = v5741;

	i8 v5743 = (i8)(intptr_t)(ws+3528);
	i8 v5744 = *(i8*)(intptr_t)v5743;
	i8 v5745 = (i8)+0;
	if (v5744==v5745) goto c01_0575; else goto c01_0574;

c01_0574:;

	i8 v5746 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5746)();

	i8 v5747 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+3744) = v5747;
	i8 v5748 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5748)();

	i8 v5749 = (i8)(intptr_t)(ws+3504);
	i8 v5750 = *(i8*)(intptr_t)v5749;
	*(i8*)(intptr_t)(ws+3744) = v5750;
	i8 v5751 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5751)();

	i8 v5752 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+3744) = v5752;
	i8 v5753 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5753)();

	i8 v5754 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5754)();

c01_0575:;

c01_0571:;

	i8 v5755 = (i8)(intptr_t)(ws+3504);
	i8 v5756 = *(i8*)(intptr_t)v5755;
	i8 v5757 = (i8)(intptr_t)(ws+3512);
	i8 v5758 = *(i8*)(intptr_t)v5757;
	i8 v5759 = (0U+v5758)+(i8)(+8);
	*(i8*)(intptr_t)v5759 = v5756;

	i8 v5760 = (i8)(intptr_t)(ws+3496);
	i8 v5761 = *(i8*)(intptr_t)v5760;
	*(i8*)(intptr_t)(ws+3576) = v5761;
	i8 v5762 = (i8)(intptr_t)(ws+3512);
	i8 v5763 = *(i8*)(intptr_t)v5762;
	*(i8*)(intptr_t)(ws+3584) = v5763;
	i8 v5764 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v5764)();

c01_0570:;

c01_056c:;

}
	void f222_AddSymbol(void);

// AddAlias workspace at ws+3408 length ws+40
void f223_AddAlias(void) {

	i8 v5765 = (i8)(intptr_t)(ws+3408);
	i8 v5766 = *(i8*)(intptr_t)v5765;
	*(i8*)(intptr_t)(ws+3496) = v5766;
	i8 v5767 = (i8)(intptr_t)(ws+3416);
	i8 v5768 = *(i8*)(intptr_t)v5767;
	*(i8*)(intptr_t)(ws+3504) = v5768;
	i8 v5769 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v5769)();

	i8 v5770 = *(i8*)(intptr_t)(ws+3512);
	i8 v5771 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v5771 = v5770;

	i8 v5772 = (i8)(intptr_t)(ws+3440);
	i8 v5773 = *(i8*)(intptr_t)v5772;
	i8 v5774 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5774 = v5773;

	i1 v5775 = (i1)+39;
	i8 v5776 = (i8)(intptr_t)(ws+3432);
	i8 v5777 = *(i8*)(intptr_t)v5776;
	i8 v5778 = (0U+v5777)+(i8)(+32);
	*(i1*)(intptr_t)v5778 = v5775;

	i8 v5779 = (i8)(intptr_t)(ws+3424);
	i8 v5780 = *(i8*)(intptr_t)v5779;
	i8 v5781 = (i8)(intptr_t)(ws+3432);
	i8 v5782 = *(i8*)(intptr_t)v5781;
	*(i8*)(intptr_t)v5782 = v5780;

}
	void f223_AddAlias(void);

// AddAliasString workspace at ws+3344 length ws+32
void f224_AddAliasString(void) {

	i8 v5783 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v5783;
	i8 v5784 = (i8)(intptr_t)(ws+3344);
	i8 v5785 = *(i8*)(intptr_t)v5784;
	*(i8*)(intptr_t)(ws+3416) = v5785;
	i8 v5786 = (i8)(intptr_t)(ws+3352);
	i8 v5787 = *(i8*)(intptr_t)v5786;
	*(i8*)(intptr_t)(ws+3424) = v5787;
	i8 v5788 = (i8)(intptr_t)(f223_AddAlias);

	((void(*)(void))(intptr_t)v5788)();

	i8 v5789 = *(i8*)(intptr_t)(ws+3432);
	i8 v5790 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5790 = v5789;

	i8 v5791 = (i8)(intptr_t)(ws+3360);
	i8 v5792 = *(i8*)(intptr_t)v5791;
	i8 v5793 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5793 = v5792;

}
	void f75_StartError(void);
const i1 c01_s0103[] = { 0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0104[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x20,0x70,0x61,0x72,0x74,0x69,0x61,0x6c,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckNotPartialType workspace at ws+3544 length ws+8
void f225_CheckNotPartialType(void) {

	i8 v5794 = (i8)(intptr_t)(ws+3544);
	i8 v5795 = *(i8*)(intptr_t)v5794;
	i8 v5796 = (0U+v5795)+(i8)(+52);
	i1 v5797 = *(i1*)(intptr_t)v5796;
	i1 v5798 = (i1)+1;
	if (v5797==v5798) goto c01_0579; else goto c01_057a;

c01_0579:;

	i8 v5799 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5799)();

	i8 v5800 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+3744) = v5800;
	i8 v5801 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5801)();

	i8 v5802 = (i8)(intptr_t)(ws+3544);
	i8 v5803 = *(i8*)(intptr_t)v5802;
	i8 v5804 = (0U+v5803)+(i8)(+32);
	i8 v5805 = *(i8*)(intptr_t)v5804;
	i8 v5806 = (0U+v5805)+(i8)(+8);
	i8 v5807 = *(i8*)(intptr_t)v5806;
	*(i8*)(intptr_t)(ws+3744) = v5807;
	i8 v5808 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5808)();

	i8 v5809 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+3744) = v5809;
	i8 v5810 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5810)();

	i8 v5811 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5811)();

c01_057a:;

c01_0576:;

}
	void f65_AllocNewSymbol(void);
	void f221_AddToNamespace(void);

// AddTypeToNamespace workspace at ws+3536 length ws+40
void f226_AddTypeToNamespace(void) {

	i8 v5812 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5812)();

	i8 v5813 = *(i8*)(intptr_t)(ws+3576);
	i8 v5814 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5814 = v5813;

	i8 v5815 = (i8)(intptr_t)(ws+3560);
	i8 v5816 = *(i8*)(intptr_t)v5815;
	i8 v5817 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v5817 = v5816;

	i1 v5818 = (i1)+30;
	i8 v5819 = (i8)(intptr_t)(ws+3568);
	i8 v5820 = *(i8*)(intptr_t)v5819;
	i8 v5821 = (0U+v5820)+(i8)(+32);
	*(i1*)(intptr_t)v5821 = v5818;

	i8 v5822 = (i8)(intptr_t)(ws+3544);
	i8 v5823 = *(i8*)(intptr_t)v5822;
	i8 v5824 = (i8)(intptr_t)(ws+3568);
	i8 v5825 = *(i8*)(intptr_t)v5824;
	*(i8*)(intptr_t)v5825 = v5823;

	i8 v5826 = (i8)(intptr_t)(ws+3552);
	i8 v5827 = *(i8*)(intptr_t)v5826;
	i8 v5828 = (i8)(intptr_t)(ws+3568);
	i8 v5829 = *(i8*)(intptr_t)v5828;
	i8 v5830 = (0U+v5829)+(i8)(+8);
	*(i8*)(intptr_t)v5830 = v5827;

	i8 v5831 = (i8)(intptr_t)(ws+3568);
	i8 v5832 = *(i8*)(intptr_t)v5831;
	i8 v5833 = (i8)(intptr_t)(ws+3544);
	i8 v5834 = *(i8*)(intptr_t)v5833;
	i8 v5835 = (0U+v5834)+(i8)(+32);
	*(i8*)(intptr_t)v5835 = v5832;

	i8 v5836 = (i8)(intptr_t)(ws+3536);
	i8 v5837 = *(i8*)(intptr_t)v5836;
	*(i8*)(intptr_t)(ws+3576) = v5837;
	i8 v5838 = (i8)(intptr_t)(ws+3568);
	i8 v5839 = *(i8*)(intptr_t)v5838;
	*(i8*)(intptr_t)(ws+3584) = v5839;
	i8 v5840 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v5840)();

}
	void f67_AllocNewType(void);
	void f226_AddTypeToNamespace(void);

// MakeNumberType workspace at ws+3344 length ws+32
void f227_MakeNumberType(void) {

	i8 v5841 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v5841)();

	i8 v5842 = *(i8*)(intptr_t)(ws+3536);
	i8 v5843 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5843 = v5842;

	i8 v5844 = (i8)(intptr_t)(ws+3368);
	i8 v5845 = *(i8*)(intptr_t)v5844;
	i8 v5846 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5846 = v5845;

	i1 v5847 = (i1)+2;
	i8 v5848 = (i8)(intptr_t)(ws+3360);
	i8 v5849 = *(i8*)(intptr_t)v5848;
	i8 v5850 = (0U+v5849)+(i8)(+52);
	*(i1*)(intptr_t)v5850 = v5847;

	i8 v5851 = (i8)(intptr_t)(ws+3344);
	i1 v5852 = *(i1*)(intptr_t)v5851;
	i2 v5853 = v5852;
	i8 v5854 = (i8)(intptr_t)(ws+3360);
	i8 v5855 = *(i8*)(intptr_t)v5854;
	i8 v5856 = (0U+v5855)+(i8)(+48);
	*(i2*)(intptr_t)v5856 = v5853;

	i8 v5857 = (i8)(intptr_t)(ws+3344);
	i1 v5858 = *(i1*)(intptr_t)v5857;
	i2 v5859 = v5858;
	i8 v5860 = (i8)(intptr_t)(ws+3360);
	i8 v5861 = *(i8*)(intptr_t)v5860;
	i8 v5862 = (0U+v5861)+(i8)(+50);
	*(i2*)(intptr_t)v5862 = v5859;

	i8 v5863 = (i8)(intptr_t)(ws+3345);
	i1 v5864 = *(i1*)(intptr_t)v5863;
	i8 v5865 = (i8)(intptr_t)(ws+3360);
	i8 v5866 = *(i8*)(intptr_t)v5865;
	i8 v5867 = (0U+v5866)+(i8)(+53);
	*(i1*)(intptr_t)v5867 = v5864;

	i8 v5868 = (i8)(intptr_t)(ws+3346);
	i1 v5869 = *(i1*)(intptr_t)v5868;
	i8 v5870 = (i8)(intptr_t)(ws+3360);
	i8 v5871 = *(i8*)(intptr_t)v5870;
	*(i1*)(intptr_t)v5871 = v5869;

	i8 v5872 = (i8)(intptr_t)(ws+48);
	i8 v5873 = *(i8*)(intptr_t)v5872;
	i8 v5874 = (0U+v5873)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3536) = v5874;
	i8 v5875 = (i8)(intptr_t)(ws+3360);
	i8 v5876 = *(i8*)(intptr_t)v5875;
	*(i8*)(intptr_t)(ws+3544) = v5876;
	i8 v5877 = (i8)(intptr_t)(ws+3352);
	i8 v5878 = *(i8*)(intptr_t)v5877;
	*(i8*)(intptr_t)(ws+3552) = v5878;
	i8 v5879 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v5879)();

}

// IsTypeOfKind workspace at ws+3584 length ws+10
void f228_IsTypeOfKind(void) {

	i1 v5880 = (i1)+0;
	i8 v5881 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5881 = v5880;

	i8 v5882 = (i8)(intptr_t)(ws+3584);
	i8 v5883 = *(i8*)(intptr_t)v5882;
	i8 v5884 = (i8)+0;
	if (v5883==v5884) goto c01_0581; else goto c01_0582;

c01_0582:;

	i8 v5885 = (i8)(intptr_t)(ws+3584);
	i8 v5886 = *(i8*)(intptr_t)v5885;
	i8 v5887 = (0U+v5886)+(i8)(+52);
	i1 v5888 = *(i1*)(intptr_t)v5887;
	i8 v5889 = (i8)(intptr_t)(ws+3592);
	i1 v5890 = *(i1*)(intptr_t)v5889;
	if (v5888==v5890) goto c01_0580; else goto c01_0581;

c01_0580:;

	i1 v5891 = (i1)+1;
	i8 v5892 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5892 = v5891;

c01_0581:;

c01_057b:;

}
	void f228_IsTypeOfKind(void);

// IsArray workspace at ws+3504 length ws+10
void f229_IsArray(void) {

	i8 v5893 = (i8)(intptr_t)(ws+3504);
	i8 v5894 = *(i8*)(intptr_t)v5893;
	*(i8*)(intptr_t)(ws+3584) = v5894;
	i1 v5895 = (i1)+4;
	*(i1*)(intptr_t)(ws+3592) = v5895;
	i8 v5896 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5896)();

	i1 v5897 = *(i1*)(intptr_t)(ws+3593);
	i8 v5898 = (i8)(intptr_t)(ws+3513);
	*(i1*)(intptr_t)v5898 = v5897;

	i8 v5899 = (i8)(intptr_t)(ws+3513);
	i1 v5900 = *(i1*)(intptr_t)v5899;
	i8 v5901 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v5901 = v5900;

}
	void f228_IsTypeOfKind(void);

// IsPtr workspace at ws+3568 length ws+10
void f69_IsPtr(void) {

	i8 v5902 = (i8)(intptr_t)(ws+3568);
	i8 v5903 = *(i8*)(intptr_t)v5902;
	*(i8*)(intptr_t)(ws+3584) = v5903;
	i1 v5904 = (i1)+3;
	*(i1*)(intptr_t)(ws+3592) = v5904;
	i8 v5905 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5905)();

	i1 v5906 = *(i1*)(intptr_t)(ws+3593);
	i8 v5907 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5907 = v5906;

	i8 v5908 = (i8)(intptr_t)(ws+3577);
	i1 v5909 = *(i1*)(intptr_t)v5908;
	i8 v5910 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5910 = v5909;

}
	void f228_IsTypeOfKind(void);

// IsSubroutine workspace at ws+3568 length ws+10
void f230_IsSubroutine(void) {

	i8 v5911 = (i8)(intptr_t)(ws+3568);
	i8 v5912 = *(i8*)(intptr_t)v5911;
	*(i8*)(intptr_t)(ws+3584) = v5912;
	i1 v5913 = (i1)+6;
	*(i1*)(intptr_t)(ws+3592) = v5913;
	i8 v5914 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5914)();

	i1 v5915 = *(i1*)(intptr_t)(ws+3593);
	i8 v5916 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5916 = v5915;

	i8 v5917 = (i8)(intptr_t)(ws+3577);
	i1 v5918 = *(i1*)(intptr_t)v5917;
	i8 v5919 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5919 = v5918;

}
	void f228_IsTypeOfKind(void);

// IsNum workspace at ws+3568 length ws+10
void f231_IsNum(void) {

	i8 v5920 = (i8)(intptr_t)(ws+3568);
	i8 v5921 = *(i8*)(intptr_t)v5920;
	i8 v5922 = (i8)+0;
	if (v5921==v5922) goto c01_0586; else goto c01_0587;

c01_0586:;

	i1 v5923 = (i1)+1;
	i8 v5924 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5924 = v5923;

	goto c01_0583;

c01_0587:;

	i8 v5925 = (i8)(intptr_t)(ws+3568);
	i8 v5926 = *(i8*)(intptr_t)v5925;
	*(i8*)(intptr_t)(ws+3584) = v5926;
	i1 v5927 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5927;
	i8 v5928 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5928)();

	i1 v5929 = *(i1*)(intptr_t)(ws+3593);
	i8 v5930 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5930 = v5929;

	i8 v5931 = (i8)(intptr_t)(ws+3577);
	i1 v5932 = *(i1*)(intptr_t)v5931;
	i8 v5933 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5933 = v5932;

c01_0583:;

}
	void f228_IsTypeOfKind(void);

// IsSNum workspace at ws+3480 length ws+10
void f232_IsSNum(void) {

	i8 v5934 = (i8)(intptr_t)(ws+3480);
	i8 v5935 = *(i8*)(intptr_t)v5934;
	i8 v5936 = (i8)+0;
	if (v5935==v5936) goto c01_058b; else goto c01_058c;

c01_058b:;

	i1 v5937 = (i1)+1;
	i8 v5938 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5938 = v5937;

	goto c01_0588;

c01_058c:;

	i8 v5939 = (i8)(intptr_t)(ws+3480);
	i8 v5940 = *(i8*)(intptr_t)v5939;
	*(i8*)(intptr_t)(ws+3584) = v5940;
	i1 v5941 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5941;
	i8 v5942 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5942)();

	i1 v5943 = *(i1*)(intptr_t)(ws+3593);
	i8 v5944 = (i8)(intptr_t)(ws+3489);
	*(i1*)(intptr_t)v5944 = v5943;

	i8 v5945 = (i8)(intptr_t)(ws+3489);
	i1 v5946 = *(i1*)(intptr_t)v5945;
	i1 v5947 = (i1)+0;
	if (v5946==v5947) goto c01_0592; else goto c01_0593;

c01_0593:;

	i8 v5948 = (i8)(intptr_t)(ws+3480);
	i8 v5949 = *(i8*)(intptr_t)v5948;
	i1 v5950 = *(i1*)(intptr_t)v5949;
	i1 v5951 = (i1)+0;
	if (v5950==v5951) goto c01_0592; else goto c01_0591;

c01_0591:;

	i1 v5952 = (i1)+1;
	i8 v5953 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5953 = v5952;

	goto c01_0588;

c01_0592:;

	i1 v5954 = (i1)+0;
	i8 v5955 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5955 = v5954;

c01_0588:;

}
	void f69_IsPtr(void);
	void f231_IsNum(void);
	void f230_IsSubroutine(void);

// IsScalar workspace at ws+3552 length ws+12
void f233_IsScalar(void) {

	i8 v5956 = (i8)(intptr_t)(ws+3552);
	i8 v5957 = *(i8*)(intptr_t)v5956;
	*(i8*)(intptr_t)(ws+3568) = v5957;
	i8 v5958 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v5958)();

	i1 v5959 = *(i1*)(intptr_t)(ws+3576);
	i8 v5960 = (i8)(intptr_t)(ws+3561);
	*(i1*)(intptr_t)v5960 = v5959;

	i8 v5961 = (i8)(intptr_t)(ws+3552);
	i8 v5962 = *(i8*)(intptr_t)v5961;
	*(i8*)(intptr_t)(ws+3568) = v5962;
	i8 v5963 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v5963)();

	i1 v5964 = *(i1*)(intptr_t)(ws+3576);
	i8 v5965 = (i8)(intptr_t)(ws+3562);
	*(i1*)(intptr_t)v5965 = v5964;

	i8 v5966 = (i8)(intptr_t)(ws+3552);
	i8 v5967 = *(i8*)(intptr_t)v5966;
	*(i8*)(intptr_t)(ws+3568) = v5967;
	i8 v5968 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v5968)();

	i1 v5969 = *(i1*)(intptr_t)(ws+3576);
	i8 v5970 = (i8)(intptr_t)(ws+3563);
	*(i1*)(intptr_t)v5970 = v5969;

	i8 v5971 = (i8)(intptr_t)(ws+3561);
	i1 v5972 = *(i1*)(intptr_t)v5971;
	i1 v5973 = (i1)+0;
	if (v5972==v5973) goto c01_059e; else goto c01_059b;

c01_059e:;

	i8 v5974 = (i8)(intptr_t)(ws+3562);
	i1 v5975 = *(i1*)(intptr_t)v5974;
	i1 v5976 = (i1)+0;
	if (v5975==v5976) goto c01_059d; else goto c01_059b;

c01_059d:;

	i8 v5977 = (i8)(intptr_t)(ws+3563);
	i1 v5978 = *(i1*)(intptr_t)v5977;
	i1 v5979 = (i1)+0;
	if (v5978==v5979) goto c01_059c; else goto c01_059b;

c01_059b:;

	i1 v5980 = (i1)+1;
	i8 v5981 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5981 = v5980;

	goto c01_0594;

c01_059c:;

	i1 v5982 = (i1)+0;
	i8 v5983 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5983 = v5982;

c01_0594:;

}
	void f228_IsTypeOfKind(void);

// IsRecord workspace at ws+3496 length ws+10
void f234_IsRecord(void) {

	i8 v5984 = (i8)(intptr_t)(ws+3496);
	i8 v5985 = *(i8*)(intptr_t)v5984;
	*(i8*)(intptr_t)(ws+3584) = v5985;
	i1 v5986 = (i1)+5;
	*(i1*)(intptr_t)(ws+3592) = v5986;
	i8 v5987 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5987)();

	i1 v5988 = *(i1*)(intptr_t)(ws+3593);
	i8 v5989 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v5989 = v5988;

	i8 v5990 = (i8)(intptr_t)(ws+3505);
	i1 v5991 = *(i1*)(intptr_t)v5990;
	i8 v5992 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v5992 = v5991;

}
	void f233_IsScalar(void);
	void f136_MidDeref(void);

// MakeLValue workspace at ws+3504 length ws+48
void f235_MakeLValue(void) {

	i1 v5993 = (i1)+0;
	i8 v5994 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5994 = v5993;

	i8 v5995 = (i8)(intptr_t)(ws+3504);
	i8 v5996 = *(i8*)(intptr_t)v5995;
	i8 v5997 = (0U+v5996)+(i8)(+24);
	i8 v5998 = *(i8*)(intptr_t)v5997;
	i8 v5999 = *(i8*)(intptr_t)v5998;
	i8 v6000 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6000 = v5999;

	i8 v6001 = (i8)(intptr_t)(ws+3528);
	i8 v6002 = *(i8*)(intptr_t)v6001;
	*(i8*)(intptr_t)(ws+3552) = v6002;
	i8 v6003 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v6003)();

	i1 v6004 = *(i1*)(intptr_t)(ws+3560);
	i8 v6005 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6005 = v6004;

	i8 v6006 = (i8)(intptr_t)(ws+3536);
	i1 v6007 = *(i1*)(intptr_t)v6006;
	i1 v6008 = (i1)+0;
	if (v6007==v6008) goto c01_05a3; else goto c01_05a2;

c01_05a2:;

	i8 v6009 = (i8)(intptr_t)(ws+3528);
	i8 v6010 = *(i8*)(intptr_t)v6009;
	i8 v6011 = (0U+v6010)+(i8)(+48);
	i2 v6012 = *(i2*)(intptr_t)v6011;
	i1 v6013 = v6012;
	i8 v6014 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v6014 = v6013;

c01_05a3:;

c01_059f:;

	i8 v6015 = (i8)(intptr_t)(ws+3520);
	i1 v6016 = *(i1*)(intptr_t)v6015;
	*(i1*)(intptr_t)(ws+3552) = v6016;
	i8 v6017 = (i8)(intptr_t)(ws+3504);
	i8 v6018 = *(i8*)(intptr_t)v6017;
	*(i8*)(intptr_t)(ws+3560) = v6018;
	i8 v6019 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v6019)();

	i8 v6020 = *(i8*)(intptr_t)(ws+3568);
	i8 v6021 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v6021 = v6020;

	i8 v6022 = (i8)(intptr_t)(ws+3544);
	i8 v6023 = *(i8*)(intptr_t)v6022;
	i8 v6024 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6024 = v6023;

	i8 v6025 = (i8)(intptr_t)(ws+3528);
	i8 v6026 = *(i8*)(intptr_t)v6025;
	i8 v6027 = (i8)(intptr_t)(ws+3512);
	i8 v6028 = *(i8*)(intptr_t)v6027;
	i8 v6029 = (0U+v6028)+(i8)(+24);
	*(i8*)(intptr_t)v6029 = v6026;

}
const i1 c01_s0105[] = { 0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f64_Discard(void);

// UndoLValue workspace at ws+3440 length ws+17
void f236_UndoLValue(void) {

	i8 v6030 = (i8)(intptr_t)(ws+3440);
	i8 v6031 = *(i8*)(intptr_t)v6030;
	i8 v6032 = (0U+v6031)+(i8)(+48);
	i1 v6033 = *(i1*)(intptr_t)v6032;
	i8 v6034 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v6034 = v6033;

	i8 v6035 = (i8)(intptr_t)(ws+3456);
	i1 v6036 = *(i1*)(intptr_t)v6035;
	i1 v6037 = (i1)+44;
	if (v6036<v6037) goto c01_05a9; else goto c01_05ab;

c01_05ab:;

	i1 v6038 = (i1)+48;
	i8 v6039 = (i8)(intptr_t)(ws+3456);
	i1 v6040 = *(i1*)(intptr_t)v6039;
	if (v6038<v6040) goto c01_05a9; else goto c01_05aa;

c01_05a9:;

	i8 v6041 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+3696) = v6041;
	i8 v6042 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6042)();

c01_05aa:;

c01_05a4:;

	i8 v6043 = (i8)(intptr_t)(ws+3440);
	i8 v6044 = *(i8*)(intptr_t)v6043;
	i8 v6045 = (0U+v6044)+(i8)(+32);
	i8 v6046 = *(i8*)(intptr_t)v6045;
	i8 v6047 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6047 = v6046;

	i8 v6048 = (i8)+0;
	i8 v6049 = (i8)(intptr_t)(ws+3440);
	i8 v6050 = *(i8*)(intptr_t)v6049;
	i8 v6051 = (0U+v6050)+(i8)(+32);
	*(i8*)(intptr_t)v6051 = v6048;

	i8 v6052 = (i8)(intptr_t)(ws+3440);
	i8 v6053 = *(i8*)(intptr_t)v6052;
	*(i8*)(intptr_t)(ws+3624) = v6053;
	i8 v6054 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6054)();

}

// IsLValue workspace at ws+3496 length ws+10
void f237_IsLValue(void) {

	i1 v6055 = (i1)+0;
	i8 v6056 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6056 = v6055;

	i8 v6057 = (i8)(intptr_t)(ws+3496);
	i8 v6058 = *(i8*)(intptr_t)v6057;
	i8 v6059 = (0U+v6058)+(i8)(+48);
	i1 v6060 = *(i1*)(intptr_t)v6059;
	i8 v6061 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v6061 = v6060;

	i8 v6062 = (i8)(intptr_t)(ws+3505);
	i1 v6063 = *(i1*)(intptr_t)v6062;
	i1 v6064 = (i1)+44;
	if (v6063<v6064) goto c01_05b2; else goto c01_05b3;

c01_05b3:;

	i1 v6065 = (i1)+48;
	i8 v6066 = (i8)(intptr_t)(ws+3505);
	i1 v6067 = *(i1*)(intptr_t)v6066;
	if (v6065<v6067) goto c01_05b2; else goto c01_05b1;

c01_05b1:;

	i1 v6068 = (i1)+1;
	i8 v6069 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6069 = v6068;

c01_05b2:;

c01_05ac:;

}
	void f69_IsPtr(void);
const i1 c01_s0106[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x72,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// MaybeUndoLValue workspace at ws+3504 length ws+18
void f238_MaybeUndoLValue(void) {

	i8 v6070 = (i8)(intptr_t)(ws+3504);
	i8 v6071 = *(i8*)(intptr_t)v6070;
	i8 v6072 = (0U+v6071)+(i8)(+48);
	i1 v6073 = *(i1*)(intptr_t)v6072;
	i8 v6074 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v6074 = v6073;

	i8 v6075 = (i8)(intptr_t)(ws+3520);
	i1 v6076 = *(i1*)(intptr_t)v6075;
	i1 v6077 = (i1)+44;
	if (v6076<v6077) goto c01_05ba; else goto c01_05bb;

c01_05bb:;

	i1 v6078 = (i1)+48;
	i8 v6079 = (i8)(intptr_t)(ws+3520);
	i1 v6080 = *(i1*)(intptr_t)v6079;
	if (v6078<v6080) goto c01_05ba; else goto c01_05b9;

c01_05b9:;

	i8 v6081 = (i8)(intptr_t)(ws+3504);
	i8 v6082 = *(i8*)(intptr_t)v6081;
	i8 v6083 = (0U+v6082)+(i8)(+32);
	i8 v6084 = *(i8*)(intptr_t)v6083;
	i8 v6085 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6085 = v6084;

	i8 v6086 = (i8)+0;
	i8 v6087 = (i8)(intptr_t)(ws+3504);
	i8 v6088 = *(i8*)(intptr_t)v6087;
	i8 v6089 = (0U+v6088)+(i8)(+32);
	*(i8*)(intptr_t)v6089 = v6086;

	goto c01_05b4;

c01_05ba:;

	i8 v6090 = (i8)(intptr_t)(ws+3504);
	i8 v6091 = *(i8*)(intptr_t)v6090;
	i8 v6092 = (0U+v6091)+(i8)(+24);
	i8 v6093 = *(i8*)(intptr_t)v6092;
	*(i8*)(intptr_t)(ws+3568) = v6093;
	i8 v6094 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v6094)();

	i1 v6095 = *(i1*)(intptr_t)(ws+3576);
	i8 v6096 = (i8)(intptr_t)(ws+3521);
	*(i1*)(intptr_t)v6096 = v6095;

	i8 v6097 = (i8)(intptr_t)(ws+3521);
	i1 v6098 = *(i1*)(intptr_t)v6097;
	i1 v6099 = (i1)+0;
	if (v6098==v6099) goto c01_05bf; else goto c01_05be;

c01_05be:;

	i8 v6100 = (i8)(intptr_t)(ws+3504);
	i8 v6101 = *(i8*)(intptr_t)v6100;
	i8 v6102 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6102 = v6101;

	goto c01_05b4;

c01_05bf:;

	i8 v6103 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+3696) = v6103;
	i8 v6104 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6104)();

c01_05b4:;

}

// AllocLabel workspace at ws+3480 length ws+2
void f239_AllocLabel(void) {

	i8 v6105 = (i8)(intptr_t)(ws+56);
	i2 v6106 = *(i2*)(intptr_t)v6105;
	i8 v6107 = (i8)(intptr_t)(ws+3480);
	*(i2*)(intptr_t)v6107 = v6106;

	i8 v6108 = (i8)(intptr_t)(ws+56);
	i2 v6109 = *(i2*)(intptr_t)v6108;
	i2 v6110 = (0U+v6109)+(i2)(+1);
	i8 v6111 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v6111 = v6110;

}

// AllocSubrId workspace at ws+3424 length ws+2
void f240_AllocSubrId(void) {

	i8 v6112 = (i8)(intptr_t)(ws+58);
	i2 v6113 = *(i2*)(intptr_t)v6112;
	i8 v6114 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v6114 = v6113;

	i8 v6115 = (i8)(intptr_t)(ws+58);
	i2 v6116 = *(i2*)(intptr_t)v6115;
	i2 v6117 = (0U+v6116)+(i2)(+1);
	i8 v6118 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v6118 = v6117;

}

// MidWriter workspace at ws+3568 length ws+8
void f241_MidWriter(void) {

}

// ArchAlignUp workspace at ws+3568 length ws+8
void f242_ArchAlignUp(void) {

	i8 v6119 = (i8)(intptr_t)(ws+3570);
	i1 v6120 = *(i1*)(intptr_t)v6119;
	i1 v6121 = (0U+v6120)+(i1)(-1);
	i2 v6122 = v6121;
	i8 v6123 = (i8)(intptr_t)(ws+3574);
	*(i2*)(intptr_t)v6123 = v6122;

	i8 v6124 = (i8)(intptr_t)(ws+3568);
	i2 v6125 = *(i2*)(intptr_t)v6124;
	i8 v6126 = (i8)(intptr_t)(ws+3574);
	i2 v6127 = *(i2*)(intptr_t)v6126;
	i2 v6128 = (0U+v6125)+v6127;
	i8 v6129 = (i8)(intptr_t)(ws+3574);
	i2 v6130 = *(i2*)(intptr_t)v6129;
	i2 v6131 = ~v6130;
	i2 v6132 = (0U+v6128)&v6131;
	i8 v6133 = (i8)(intptr_t)(ws+3572);
	*(i2*)(intptr_t)v6133 = v6132;

}
const i1 c01_s0107[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f227_MakeNumberType(void);
const i1 c01_s0108[] = { 0x69,0x6e,0x74,0x36,0x34,0 };
	void f227_MakeNumberType(void);
const i1 c01_s0109[] = { 0x75,0x69,0x6e,0x74,0x33,0x32,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010a[] = { 0x69,0x6e,0x74,0x33,0x32,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010b[] = { 0x75,0x69,0x6e,0x74,0x31,0x36,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010c[] = { 0x69,0x6e,0x74,0x31,0x36,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010d[] = { 0x75,0x69,0x6e,0x74,0x38,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010e[] = { 0x69,0x6e,0x74,0x38,0 };
	void f227_MakeNumberType(void);
const i1 c01_s010f[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f220_LookupSymbol(void);
const i1 c01_s0110[] = { 0x69,0x6e,0x74,0x70,0x74,0x72,0 };
	void f224_AddAliasString(void);

// ArchInitTypes workspace at ws+3272 length ws+72
void f243_ArchInitTypes(void) {

	i1 v6134 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v6134;
	i1 v6135 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v6135;
	i1 v6136 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6136;
	i8 v6137 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+3352) = v6137;
	i8 v6138 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6138)();

	i8 v6139 = *(i8*)(intptr_t)(ws+3360);
	i8 v6140 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v6140 = v6139;

	i8 v6141 = (i8)(intptr_t)(ws+3272);
	i8 v6142 = *(i8*)(intptr_t)v6141;
	i8 v6143 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v6143 = v6142;

	i1 v6144 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v6144;
	i1 v6145 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v6145;
	i1 v6146 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6146;
	i8 v6147 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+3352) = v6147;
	i8 v6148 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6148)();

	i8 v6149 = *(i8*)(intptr_t)(ws+3360);
	i8 v6150 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v6150 = v6149;

	i8 v6151 = (i8)(intptr_t)(ws+3280);
	i8 v6152 = *(i8*)(intptr_t)v6151;
	i8 v6153 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v6153 = v6152;

	i1 v6154 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v6154;
	i1 v6155 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v6155;
	i1 v6156 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6156;
	i8 v6157 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+3352) = v6157;
	i8 v6158 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6158)();

	i8 v6159 = *(i8*)(intptr_t)(ws+3360);
	i8 v6160 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v6160 = v6159;

	i8 v6161 = (i8)(intptr_t)(ws+3288);
	i8 v6162 = *(i8*)(intptr_t)v6161;
	i8 v6163 = (i8)(intptr_t)(ws+1488);
	*(i8*)(intptr_t)v6163 = v6162;

	i1 v6164 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v6164;
	i1 v6165 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v6165;
	i1 v6166 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6166;
	i8 v6167 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+3352) = v6167;
	i8 v6168 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6168)();

	i8 v6169 = *(i8*)(intptr_t)(ws+3360);
	i8 v6170 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v6170 = v6169;

	i8 v6171 = (i8)(intptr_t)(ws+3296);
	i8 v6172 = *(i8*)(intptr_t)v6171;
	i8 v6173 = (i8)(intptr_t)(ws+1496);
	*(i8*)(intptr_t)v6173 = v6172;

	i1 v6174 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v6174;
	i1 v6175 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v6175;
	i1 v6176 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6176;
	i8 v6177 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+3352) = v6177;
	i8 v6178 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6178)();

	i8 v6179 = *(i8*)(intptr_t)(ws+3360);
	i8 v6180 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v6180 = v6179;

	i8 v6181 = (i8)(intptr_t)(ws+3304);
	i8 v6182 = *(i8*)(intptr_t)v6181;
	i8 v6183 = (i8)(intptr_t)(ws+1504);
	*(i8*)(intptr_t)v6183 = v6182;

	i1 v6184 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v6184;
	i1 v6185 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v6185;
	i1 v6186 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6186;
	i8 v6187 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+3352) = v6187;
	i8 v6188 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6188)();

	i8 v6189 = *(i8*)(intptr_t)(ws+3360);
	i8 v6190 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v6190 = v6189;

	i8 v6191 = (i8)(intptr_t)(ws+3312);
	i8 v6192 = *(i8*)(intptr_t)v6191;
	i8 v6193 = (i8)(intptr_t)(ws+1512);
	*(i8*)(intptr_t)v6193 = v6192;

	i1 v6194 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v6194;
	i1 v6195 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v6195;
	i1 v6196 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6196;
	i8 v6197 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+3352) = v6197;
	i8 v6198 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6198)();

	i8 v6199 = *(i8*)(intptr_t)(ws+3360);
	i8 v6200 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v6200 = v6199;

	i8 v6201 = (i8)(intptr_t)(ws+3320);
	i8 v6202 = *(i8*)(intptr_t)v6201;
	i8 v6203 = (i8)(intptr_t)(ws+1520);
	*(i8*)(intptr_t)v6203 = v6202;

	i1 v6204 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v6204;
	i1 v6205 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v6205;
	i1 v6206 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6206;
	i8 v6207 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+3352) = v6207;
	i8 v6208 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6208)();

	i8 v6209 = *(i8*)(intptr_t)(ws+3360);
	i8 v6210 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v6210 = v6209;

	i8 v6211 = (i8)(intptr_t)(ws+3328);
	i8 v6212 = *(i8*)(intptr_t)v6211;
	i8 v6213 = (i8)(intptr_t)(ws+1528);
	*(i8*)(intptr_t)v6213 = v6212;

	i8 v6214 = (i8)(intptr_t)(ws+1472);
	i8 v6215 = *(i8*)(intptr_t)v6214;
	i8 v6216 = (i8)(intptr_t)(ws+1536);
	*(i8*)(intptr_t)v6216 = v6215;

	i8 v6217 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v6217;
	i8 v6218 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+3504) = v6218;
	i8 v6219 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v6219)();

	i8 v6220 = *(i8*)(intptr_t)(ws+3512);
	i8 v6221 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v6221 = v6220;

	i8 v6222 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+3344) = v6222;
	i8 v6223 = (i8)(intptr_t)(ws+3336);
	i8 v6224 = *(i8*)(intptr_t)v6223;
	*(i8*)(intptr_t)(ws+3352) = v6224;
	i8 v6225 = (i8)(intptr_t)(f224_AddAliasString);

	((void(*)(void))(intptr_t)v6225)();

}

// ArchGuessIntType workspace at ws+3456 length ws+16
void f244_ArchGuessIntType(void) {

	i8 v6226 = (i8)(intptr_t)(ws+3456);
	i4 v6227 = *(i4*)(intptr_t)v6226;
	i4 v6228 = (i4)+0;
	if ((s4)v6227<(s4)v6228) goto c01_05c6; else goto c01_05c7;

c01_05c7:;

	i4 v6229 = (i4)+255;
	i8 v6230 = (i8)(intptr_t)(ws+3460);
	i4 v6231 = *(i4*)(intptr_t)v6230;
	if ((s4)v6229<(s4)v6231) goto c01_05c6; else goto c01_05c5;

c01_05c5:;

	i8 v6232 = (i8)(intptr_t)(ws+1520);
	i8 v6233 = *(i8*)(intptr_t)v6232;
	i8 v6234 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6234 = v6233;

	goto c01_05c0;

c01_05c6:;

	i8 v6235 = (i8)(intptr_t)(ws+3456);
	i4 v6236 = *(i4*)(intptr_t)v6235;
	i4 v6237 = (i4)-128;
	if ((s4)v6236<(s4)v6237) goto c01_05cd; else goto c01_05ce;

c01_05ce:;

	i4 v6238 = (i4)+127;
	i8 v6239 = (i8)(intptr_t)(ws+3460);
	i4 v6240 = *(i4*)(intptr_t)v6239;
	if ((s4)v6238<(s4)v6240) goto c01_05cd; else goto c01_05cc;

c01_05cc:;

	i8 v6241 = (i8)(intptr_t)(ws+1528);
	i8 v6242 = *(i8*)(intptr_t)v6241;
	i8 v6243 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6243 = v6242;

	goto c01_05c0;

c01_05cd:;

	i8 v6244 = (i8)(intptr_t)(ws+3456);
	i4 v6245 = *(i4*)(intptr_t)v6244;
	i4 v6246 = (i4)+0;
	if ((s4)v6245<(s4)v6246) goto c01_05d4; else goto c01_05d5;

c01_05d5:;

	i4 v6247 = (i4)+65535;
	i8 v6248 = (i8)(intptr_t)(ws+3460);
	i4 v6249 = *(i4*)(intptr_t)v6248;
	if ((s4)v6247<(s4)v6249) goto c01_05d4; else goto c01_05d3;

c01_05d3:;

	i8 v6250 = (i8)(intptr_t)(ws+1504);
	i8 v6251 = *(i8*)(intptr_t)v6250;
	i8 v6252 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6252 = v6251;

	goto c01_05c0;

c01_05d4:;

	i8 v6253 = (i8)(intptr_t)(ws+3456);
	i4 v6254 = *(i4*)(intptr_t)v6253;
	i4 v6255 = (i4)-32768;
	if ((s4)v6254<(s4)v6255) goto c01_05db; else goto c01_05dc;

c01_05dc:;

	i4 v6256 = (i4)+32767;
	i8 v6257 = (i8)(intptr_t)(ws+3460);
	i4 v6258 = *(i4*)(intptr_t)v6257;
	if ((s4)v6256<(s4)v6258) goto c01_05db; else goto c01_05da;

c01_05da:;

	i8 v6259 = (i8)(intptr_t)(ws+1512);
	i8 v6260 = *(i8*)(intptr_t)v6259;
	i8 v6261 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6261 = v6260;

	goto c01_05c0;

c01_05db:;

	i8 v6262 = (i8)(intptr_t)(ws+3456);
	i4 v6263 = *(i4*)(intptr_t)v6262;
	i4 v6264 = (i4)+0;
	if ((s4)v6263<(s4)v6264) goto c01_05e0; else goto c01_05df;

c01_05df:;

	i8 v6265 = (i8)(intptr_t)(ws+1488);
	i8 v6266 = *(i8*)(intptr_t)v6265;
	i8 v6267 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6267 = v6266;

	goto c01_05c0;

c01_05e0:;

	i8 v6268 = (i8)(intptr_t)(ws+1496);
	i8 v6269 = *(i8*)(intptr_t)v6268;
	i8 v6270 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6270 = v6269;

c01_05c0:;

}
	void f242_ArchAlignUp(void);

// ArchInitVariable workspace at ws+3544 length ws+20
void f245_ArchInitVariable(void) {

	i8 v6271 = (i8)(intptr_t)(ws+3544);
	i8 v6272 = *(i8*)(intptr_t)v6271;
	i8 v6273 = *(i8*)(intptr_t)v6272;
	i8 v6274 = (0U+v6273)+(i8)(+8);
	i8 v6275 = *(i8*)(intptr_t)v6274;
	i8 v6276 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6276 = v6275;

	i8 v6277 = (i8)(intptr_t)(ws+3552);
	i8 v6278 = *(i8*)(intptr_t)v6277;
	i8 v6279 = (0U+v6278)+(i8)(+58);
	i2 v6280 = *(i2*)(intptr_t)v6279;
	i8 v6281 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6281 = v6280;

	i8 v6282 = (i8)(intptr_t)(ws+3560);
	i2 v6283 = *(i2*)(intptr_t)v6282;
	*(i2*)(intptr_t)(ws+3568) = v6283;
	i8 v6284 = (i8)(intptr_t)(ws+3544);
	i8 v6285 = *(i8*)(intptr_t)v6284;
	i8 v6286 = *(i8*)(intptr_t)v6285;
	i8 v6287 = *(i8*)(intptr_t)v6286;
	i8 v6288 = (0U+v6287)+(i8)(+53);
	i1 v6289 = *(i1*)(intptr_t)v6288;
	*(i1*)(intptr_t)(ws+3570) = v6289;
	i8 v6290 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v6290)();

	i2 v6291 = *(i2*)(intptr_t)(ws+3572);
	i8 v6292 = (i8)(intptr_t)(ws+3562);
	*(i2*)(intptr_t)v6292 = v6291;

	i8 v6293 = (i8)(intptr_t)(ws+3562);
	i2 v6294 = *(i2*)(intptr_t)v6293;
	i8 v6295 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6295 = v6294;

	i8 v6296 = (i8)(intptr_t)(ws+3560);
	i2 v6297 = *(i2*)(intptr_t)v6296;
	i8 v6298 = (i8)(intptr_t)(ws+3544);
	i8 v6299 = *(i8*)(intptr_t)v6298;
	i8 v6300 = *(i8*)(intptr_t)v6299;
	i8 v6301 = (0U+v6300)+(i8)(+24);
	*(i2*)(intptr_t)v6301 = v6297;

	i8 v6302 = (i8)(intptr_t)(ws+3560);
	i2 v6303 = *(i2*)(intptr_t)v6302;
	i8 v6304 = (i8)(intptr_t)(ws+3544);
	i8 v6305 = *(i8*)(intptr_t)v6304;
	i8 v6306 = *(i8*)(intptr_t)v6305;
	i8 v6307 = *(i8*)(intptr_t)v6306;
	i8 v6308 = (0U+v6307)+(i8)(+48);
	i2 v6309 = *(i2*)(intptr_t)v6308;
	i2 v6310 = (0U+v6303)+v6309;
	i8 v6311 = (i8)(intptr_t)(ws+3552);
	i8 v6312 = *(i8*)(intptr_t)v6311;
	i8 v6313 = (0U+v6312)+(i8)(+58);
	*(i2*)(intptr_t)v6313 = v6310;

}
	void f242_ArchAlignUp(void);

// ArchInitMember workspace at ws+3400 length ws+20
void f246_ArchInitMember(void) {

	i8 v6314 = (i8)(intptr_t)(ws+3416);
	i2 v6315 = *(i2*)(intptr_t)v6314;
	*(i2*)(intptr_t)(ws+3568) = v6315;
	i8 v6316 = (i8)(intptr_t)(ws+3408);
	i8 v6317 = *(i8*)(intptr_t)v6316;
	i8 v6318 = *(i8*)(intptr_t)v6317;
	i8 v6319 = *(i8*)(intptr_t)v6318;
	i8 v6320 = (0U+v6319)+(i8)(+53);
	i1 v6321 = *(i1*)(intptr_t)v6320;
	*(i1*)(intptr_t)(ws+3570) = v6321;
	i8 v6322 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v6322)();

	i2 v6323 = *(i2*)(intptr_t)(ws+3572);
	i8 v6324 = (i8)(intptr_t)(ws+3418);
	*(i2*)(intptr_t)v6324 = v6323;

	i8 v6325 = (i8)(intptr_t)(ws+3418);
	i2 v6326 = *(i2*)(intptr_t)v6325;
	i8 v6327 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6327 = v6326;

	i8 v6328 = (i8)(intptr_t)(ws+3416);
	i2 v6329 = *(i2*)(intptr_t)v6328;
	i8 v6330 = (i8)(intptr_t)(ws+3408);
	i8 v6331 = *(i8*)(intptr_t)v6330;
	i8 v6332 = *(i8*)(intptr_t)v6331;
	i8 v6333 = (0U+v6332)+(i8)(+24);
	*(i2*)(intptr_t)v6333 = v6329;

	i8 v6334 = (i8)(intptr_t)(ws+3416);
	i2 v6335 = *(i2*)(intptr_t)v6334;
	i8 v6336 = (i8)(intptr_t)(ws+3408);
	i8 v6337 = *(i8*)(intptr_t)v6336;
	i8 v6338 = *(i8*)(intptr_t)v6337;
	i8 v6339 = *(i8*)(intptr_t)v6338;
	i8 v6340 = (0U+v6339)+(i8)(+48);
	i2 v6341 = *(i2*)(intptr_t)v6340;
	i2 v6342 = (0U+v6335)+v6341;
	i8 v6343 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6343 = v6342;

	i8 v6344 = (i8)(intptr_t)(ws+3400);
	i8 v6345 = *(i8*)(intptr_t)v6344;
	i8 v6346 = (0U+v6345)+(i8)(+48);
	i2 v6347 = *(i2*)(intptr_t)v6346;
	i8 v6348 = (i8)(intptr_t)(ws+3416);
	i2 v6349 = *(i2*)(intptr_t)v6348;
	if (v6347<v6349) goto c01_05e4; else goto c01_05e5;

c01_05e4:;

	i8 v6350 = (i8)(intptr_t)(ws+3416);
	i2 v6351 = *(i2*)(intptr_t)v6350;
	i8 v6352 = (i8)(intptr_t)(ws+3400);
	i8 v6353 = *(i8*)(intptr_t)v6352;
	i8 v6354 = (0U+v6353)+(i8)(+48);
	*(i2*)(intptr_t)v6354 = v6351;

c01_05e5:;

c01_05e1:;

}

// WriteMid1 workspace at ws+3576 length ws+0
void f247_WriteMid1(void) {

}
	void f178_E_b16(void);

// WriteMid2 workspace at ws+3576 length ws+0
void f248_WriteMid2(void) {

	i8 v6355 = (i8)(intptr_t)(ws+3568);
	i8 v6356 = *(i8*)(intptr_t)v6355;
	i2 v6357 = *(i2*)(intptr_t)v6356;
	*(i2*)(intptr_t)(ws+3584) = v6357;
	i8 v6358 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6358)();

}
	void f177_E_b8(void);

// WriteMid3 workspace at ws+3576 length ws+0
void f249_WriteMid3(void) {

	i8 v6359 = (i8)(intptr_t)(ws+3568);
	i8 v6360 = *(i8*)(intptr_t)v6359;
	i1 v6361 = *(i1*)(intptr_t)v6360;
	*(i1*)(intptr_t)(ws+3608) = v6361;
	i8 v6362 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6362)();

}
	void f178_E_b16(void);

// WriteMid4 workspace at ws+3576 length ws+0
void f250_WriteMid4(void) {

	i8 v6363 = (i8)(intptr_t)(ws+3568);
	i8 v6364 = *(i8*)(intptr_t)v6363;
	i8 v6365 = *(i8*)(intptr_t)v6364;
	i8 v6366 = (0U+v6365)+(i8)(+56);
	i2 v6367 = *(i2*)(intptr_t)v6366;
	*(i2*)(intptr_t)(ws+3584) = v6367;
	i8 v6368 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6368)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);
	void f177_E_b8(void);

// WriteMid5 workspace at ws+3576 length ws+0
void f251_WriteMid5(void) {

	i8 v6369 = (i8)(intptr_t)(ws+3568);
	i8 v6370 = *(i8*)(intptr_t)v6369;
	i8 v6371 = *(i8*)(intptr_t)v6370;
	i8 v6372 = (0U+v6371)+(i8)(+56);
	i2 v6373 = *(i2*)(intptr_t)v6372;
	*(i2*)(intptr_t)(ws+3584) = v6373;
	i8 v6374 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6374)();

	i8 v6375 = (i8)(intptr_t)(ws+3568);
	i8 v6376 = *(i8*)(intptr_t)v6375;
	i8 v6377 = (0U+v6376)+(i8)(+8);
	i8 v6378 = *(i8*)(intptr_t)v6377;
	i8 v6379 = *(i8*)(intptr_t)v6378;
	i8 v6380 = (0U+v6379)+(i8)(+8);
	i8 v6381 = *(i8*)(intptr_t)v6380;
	i8 v6382 = (0U+v6381)+(i8)(+56);
	i2 v6383 = *(i2*)(intptr_t)v6382;
	*(i2*)(intptr_t)(ws+3584) = v6383;
	i8 v6384 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6384)();

	i8 v6385 = (i8)(intptr_t)(ws+3568);
	i8 v6386 = *(i8*)(intptr_t)v6385;
	i8 v6387 = (0U+v6386)+(i8)(+8);
	i8 v6388 = *(i8*)(intptr_t)v6387;
	i8 v6389 = *(i8*)(intptr_t)v6388;
	i8 v6390 = (0U+v6389)+(i8)(+26);
	i1 v6391 = *(i1*)(intptr_t)v6390;
	*(i1*)(intptr_t)(ws+3608) = v6391;
	i8 v6392 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6392)();

	i8 v6393 = (i8)(intptr_t)(ws+3568);
	i8 v6394 = *(i8*)(intptr_t)v6393;
	i8 v6395 = (0U+v6394)+(i8)(+8);
	i8 v6396 = *(i8*)(intptr_t)v6395;
	i8 v6397 = *(i8*)(intptr_t)v6396;
	i8 v6398 = (0U+v6397)+(i8)(+24);
	i2 v6399 = *(i2*)(intptr_t)v6398;
	*(i2*)(intptr_t)(ws+3576) = v6399;
	i8 v6400 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6400)();

	i8 v6401 = (i8)(intptr_t)(ws+3568);
	i8 v6402 = *(i8*)(intptr_t)v6401;
	i8 v6403 = (0U+v6402)+(i8)(+8);
	i8 v6404 = *(i8*)(intptr_t)v6403;
	i8 v6405 = *(i8*)(intptr_t)v6404;
	i8 v6406 = *(i8*)(intptr_t)v6405;
	i8 v6407 = (0U+v6406)+(i8)(+48);
	i2 v6408 = *(i2*)(intptr_t)v6407;
	i1 v6409 = v6408;
	*(i1*)(intptr_t)(ws+3608) = v6409;
	i8 v6410 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6410)();

	i8 v6411 = (i8)(intptr_t)(ws+3568);
	i8 v6412 = *(i8*)(intptr_t)v6411;
	i8 v6413 = (0U+v6412)+(i8)(+16);
	i1 v6414 = *(i1*)(intptr_t)v6413;
	*(i1*)(intptr_t)(ws+3608) = v6414;
	i8 v6415 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6415)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);

// WriteMid6 workspace at ws+3576 length ws+0
void f252_WriteMid6(void) {

	i8 v6416 = (i8)(intptr_t)(ws+3568);
	i8 v6417 = *(i8*)(intptr_t)v6416;
	i8 v6418 = *(i8*)(intptr_t)v6417;
	i8 v6419 = *(i8*)(intptr_t)v6418;
	i8 v6420 = (0U+v6419)+(i8)(+8);
	i8 v6421 = *(i8*)(intptr_t)v6420;
	i8 v6422 = (0U+v6421)+(i8)(+56);
	i2 v6423 = *(i2*)(intptr_t)v6422;
	*(i2*)(intptr_t)(ws+3584) = v6423;
	i8 v6424 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6424)();

	i8 v6425 = (i8)(intptr_t)(ws+3568);
	i8 v6426 = *(i8*)(intptr_t)v6425;
	i8 v6427 = *(i8*)(intptr_t)v6426;
	i8 v6428 = *(i8*)(intptr_t)v6427;
	i8 v6429 = (0U+v6428)+(i8)(+26);
	i1 v6430 = *(i1*)(intptr_t)v6429;
	*(i1*)(intptr_t)(ws+3608) = v6430;
	i8 v6431 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6431)();

	i8 v6432 = (i8)(intptr_t)(ws+3568);
	i8 v6433 = *(i8*)(intptr_t)v6432;
	i8 v6434 = *(i8*)(intptr_t)v6433;
	i8 v6435 = *(i8*)(intptr_t)v6434;
	i8 v6436 = (0U+v6435)+(i8)(+24);
	i2 v6437 = *(i2*)(intptr_t)v6436;
	*(i2*)(intptr_t)(ws+3576) = v6437;
	i8 v6438 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6438)();

	i8 v6439 = (i8)(intptr_t)(ws+3568);
	i8 v6440 = *(i8*)(intptr_t)v6439;
	i8 v6441 = *(i8*)(intptr_t)v6440;
	i8 v6442 = *(i8*)(intptr_t)v6441;
	i8 v6443 = *(i8*)(intptr_t)v6442;
	i8 v6444 = (0U+v6443)+(i8)(+48);
	i2 v6445 = *(i2*)(intptr_t)v6444;
	i1 v6446 = v6445;
	*(i1*)(intptr_t)(ws+3608) = v6446;
	i8 v6447 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6447)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);

// WriteMid7 workspace at ws+3576 length ws+0
void f253_WriteMid7(void) {

	i8 v6448 = (i8)(intptr_t)(ws+3568);
	i8 v6449 = *(i8*)(intptr_t)v6448;
	i8 v6450 = *(i8*)(intptr_t)v6449;
	i8 v6451 = *(i8*)(intptr_t)v6450;
	i8 v6452 = (0U+v6451)+(i8)(+8);
	i8 v6453 = *(i8*)(intptr_t)v6452;
	i8 v6454 = (0U+v6453)+(i8)(+56);
	i2 v6455 = *(i2*)(intptr_t)v6454;
	*(i2*)(intptr_t)(ws+3584) = v6455;
	i8 v6456 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6456)();

	i8 v6457 = (i8)(intptr_t)(ws+3568);
	i8 v6458 = *(i8*)(intptr_t)v6457;
	i8 v6459 = *(i8*)(intptr_t)v6458;
	i8 v6460 = *(i8*)(intptr_t)v6459;
	i8 v6461 = (0U+v6460)+(i8)(+26);
	i1 v6462 = *(i1*)(intptr_t)v6461;
	*(i1*)(intptr_t)(ws+3608) = v6462;
	i8 v6463 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6463)();

	i8 v6464 = (i8)(intptr_t)(ws+3568);
	i8 v6465 = *(i8*)(intptr_t)v6464;
	i8 v6466 = *(i8*)(intptr_t)v6465;
	i8 v6467 = *(i8*)(intptr_t)v6466;
	i8 v6468 = (0U+v6467)+(i8)(+24);
	i2 v6469 = *(i2*)(intptr_t)v6468;
	*(i2*)(intptr_t)(ws+3576) = v6469;
	i8 v6470 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6470)();

	i8 v6471 = (i8)(intptr_t)(ws+3568);
	i8 v6472 = *(i8*)(intptr_t)v6471;
	i8 v6473 = *(i8*)(intptr_t)v6472;
	i8 v6474 = *(i8*)(intptr_t)v6473;
	i8 v6475 = *(i8*)(intptr_t)v6474;
	i8 v6476 = (0U+v6475)+(i8)(+48);
	i2 v6477 = *(i2*)(intptr_t)v6476;
	i1 v6478 = v6477;
	*(i1*)(intptr_t)(ws+3608) = v6478;
	i8 v6479 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6479)();

	i8 v6480 = (i8)(intptr_t)(ws+3568);
	i8 v6481 = *(i8*)(intptr_t)v6480;
	i8 v6482 = (0U+v6481)+(i8)(+8);
	i2 v6483 = *(i2*)(intptr_t)v6482;
	*(i2*)(intptr_t)(ws+3576) = v6483;
	i8 v6484 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6484)();

}
	void f188_E_countedstring(void);

// WriteMid8 workspace at ws+3576 length ws+0
void f254_WriteMid8(void) {

	i8 v6485 = (i8)(intptr_t)(ws+3568);
	i8 v6486 = *(i8*)(intptr_t)v6485;
	i8 v6487 = *(i8*)(intptr_t)v6486;
	*(i8*)(intptr_t)(ws+3576) = v6487;
	i8 v6488 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v6488)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f177_E_b8(void);

// WriteMid9 workspace at ws+3576 length ws+0
void f255_WriteMid9(void) {

	i8 v6489 = (i8)(intptr_t)(ws+3568);
	i8 v6490 = *(i8*)(intptr_t)v6489;
	i2 v6491 = *(i2*)(intptr_t)v6490;
	*(i2*)(intptr_t)(ws+3584) = v6491;
	i8 v6492 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6492)();

	i8 v6493 = (i8)(intptr_t)(ws+3568);
	i8 v6494 = *(i8*)(intptr_t)v6493;
	i8 v6495 = (0U+v6494)+(i8)(+2);
	i2 v6496 = *(i2*)(intptr_t)v6495;
	*(i2*)(intptr_t)(ws+3584) = v6496;
	i8 v6497 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6497)();

	i8 v6498 = (i8)(intptr_t)(ws+3568);
	i8 v6499 = *(i8*)(intptr_t)v6498;
	i8 v6500 = (0U+v6499)+(i8)(+4);
	i2 v6501 = *(i2*)(intptr_t)v6500;
	*(i2*)(intptr_t)(ws+3584) = v6501;
	i8 v6502 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6502)();

	i8 v6503 = (i8)(intptr_t)(ws+3568);
	i8 v6504 = *(i8*)(intptr_t)v6503;
	i8 v6505 = (0U+v6504)+(i8)(+6);
	i1 v6506 = *(i1*)(intptr_t)v6505;
	*(i1*)(intptr_t)(ws+3608) = v6506;
	i8 v6507 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6507)();

}
	void f179_E_b32(void);

// WriteMid10 workspace at ws+3576 length ws+0
void f256_WriteMid10(void) {

	i8 v6508 = (i8)(intptr_t)(ws+3568);
	i8 v6509 = *(i8*)(intptr_t)v6508;
	i4 v6510 = *(i4*)(intptr_t)v6509;
	*(i4*)(intptr_t)(ws+3576) = v6510;
	i8 v6511 = (i8)(intptr_t)(f179_E_b32);

	((void(*)(void))(intptr_t)v6511)();

}
	void f179_E_b32(void);
	void f178_E_b16(void);

// WriteMid11 workspace at ws+3576 length ws+0
void f257_WriteMid11(void) {

	i8 v6512 = (i8)(intptr_t)(ws+3568);
	i8 v6513 = *(i8*)(intptr_t)v6512;
	i4 v6514 = *(i4*)(intptr_t)v6513;
	*(i4*)(intptr_t)(ws+3576) = v6514;
	i8 v6515 = (i8)(intptr_t)(f179_E_b32);

	((void(*)(void))(intptr_t)v6515)();

	i8 v6516 = (i8)(intptr_t)(ws+3568);
	i8 v6517 = *(i8*)(intptr_t)v6516;
	i8 v6518 = (0U+v6517)+(i8)(+4);
	i2 v6519 = *(i2*)(intptr_t)v6518;
	*(i2*)(intptr_t)(ws+3584) = v6519;
	i8 v6520 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6520)();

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
static data f2___main_s05e6[] = {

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
static data f2___main_s05e7[] = {








	{ .i1 = { 0x00,0x00,0x00,0x03,0x03,0x05,0x09,0x09}},








	{ .i1 = { 0x09,0x09,0x09,0x07,0x06,0x03,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x07,0x05,0x03,0x09,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x03,0x04,0x04,0x04}},








	{ .i1 = { 0x04,0x04,0x04,0x04,0x04,0x04,0x04,0x09}},








	{ .i1 = { 0x07,0x06,0x03,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x08,0x08,0x08}},








	{ .i1 = { 0x08,0x08,0x08,0x08,0x08,0x08,0x08,0x08}},








	{ .i1 = { 0x08,0x08,0x08,0x08,0x08,0x08,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x0a,0x0a,0x0a,0x0a,0x0a}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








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

	i1 v6568 = (i1)+77;
	*(i1*)(intptr_t)(ws+3608) = v6568;
	i8 v6569 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6569)();

	i8 v6570 = (i8)(intptr_t)(ws+232);
	i8 v6571 = *(i8*)(intptr_t)v6570;
	i8 v6572 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v6572 = v6571;

	i8 v6573 = (i8)(intptr_t)(ws+3528);
	i8 v6574 = *(i8*)(intptr_t)v6573;
	*(i8*)(intptr_t)(ws+3672) = v6574;
	i8 v6575 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6575)();

c01_05f3:;

	i8 v6576 = (i8)(intptr_t)(ws+232);
	i8 v6577 = *(i8*)(intptr_t)v6576;
	i8 v6578 = (i8)(intptr_t)(ws+3536);
	i8 v6579 = *(i8*)(intptr_t)v6578;
	if (v6577==v6579) goto c01_05f8; else goto c01_05f7;

c01_05f7:;

	i8 v6580 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v6580)();

	i8 v6581 = *(i8*)(intptr_t)(ws+3656);
	i8 v6582 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v6582 = v6581;

	i8 v6583 = (i8)(intptr_t)(ws+3544);
	i8 v6584 = *(i8*)(intptr_t)v6583;
	i8 v6585 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6585 = v6584;

	i8 v6586 = (i8)(intptr_t)(ws+3552);
	i8 v6587 = *(i8*)(intptr_t)v6586;
	i8 v6588 = (0U+v6587)+(i8)(+48);
	i1 v6589 = *(i1*)(intptr_t)v6588;
	*(i1*)(intptr_t)(ws+3608) = v6589;
	i8 v6590 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6590)();

	i8 v6591 = (i8)(intptr_t)((i1*)f2___main_s05e7);
	i8 v6592 = (i8)(intptr_t)(ws+3552);
	i8 v6593 = *(i8*)(intptr_t)v6592;
	i8 v6594 = (0U+v6593)+(i8)(+48);
	i1 v6595 = *(i1*)(intptr_t)v6594;
	i1 v6596 = (0U+v6595)+(i1)(-1);
	i8 v6597 = v6596;
	i8 v6598 = (0U+v6591)+v6597;
	i1 v6599 = *(i1*)(intptr_t)v6598;
	i8 v6600 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v6600 = v6599;

	i8 v6601 = (i8)(intptr_t)(ws+3552);
	i8 v6602 = *(i8*)(intptr_t)v6601;
	*(i8*)(intptr_t)(ws+3568) = v6602;
	i8 v6603 = (i8)(intptr_t)((i1*)f2___main_s05e6);
	i8 v6604 = (i8)(intptr_t)(ws+3560);
	i1 v6605 = *(i1*)(intptr_t)v6604;
	i8 v6606 = v6605;
	i1 v6607 = (i1)+3;
	i8 v6608 = ((i8)v6606)<<v6607;
	i8 v6609 = (0U+v6603)+v6608;
	i8 v6610 = *(i8*)(intptr_t)v6609;

	((void(*)(void))(intptr_t)v6610)();

	goto c01_05f3;

c01_05f8:;

	i8 v6611 = (i8)(intptr_t)(ws+3528);
	i8 v6612 = *(i8*)(intptr_t)v6611;
	*(i8*)(intptr_t)(ws+3624) = v6612;
	i8 v6613 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6613)();

}
	void f64_Discard(void);
	void f116_MidAsmgroupstart(void);
	void f259_ReallyGenerate(void);
	void f117_MidAsmgroupend(void);
	void f259_ReallyGenerate(void);
	void f259_ReallyGenerate(void);

// Generate workspace at ws+3496 length ws+32
void f260_Generate(void) {

	i8 v6616 = (i8)(intptr_t)(ws+3496);
	i8 v6617 = *(i8*)(intptr_t)v6616;
	i8 v6618 = (0U+v6617)+(i8)(+48);
	i1 v6619 = *(i1*)(intptr_t)v6618;
	i8 v6620 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6620 = v6619;

	i8 v6621 = (i8)(intptr_t)(ws+1544);
	i1 v6622 = *(i1*)(intptr_t)v6621;
	i1 v6623 = (i1)+27;
	if (v6622==v6623) goto c01_05fe; else goto c01_0600;

c01_0600:;

	i8 v6624 = (i8)(intptr_t)(ws+1544);
	i1 v6625 = *(i1*)(intptr_t)v6624;
	i1 v6626 = (i1)+28;
	if (v6625==v6626) goto c01_05fe; else goto c01_05ff;

c01_05fe:;

	i8 v6627 = (i8)(intptr_t)(ws+3504);
	i1 v6628 = *(i1*)(intptr_t)v6627;
	i1 v6629 = (i1)+26;
	if (v6628==v6629) goto c01_0607; else goto c01_0608;

c01_0608:;

	i8 v6630 = (i8)(intptr_t)(ws+3504);
	i1 v6631 = *(i1*)(intptr_t)v6630;
	i1 v6632 = (i1)+5;
	if (v6631==v6632) goto c01_0607; else goto c01_0606;

c01_0606:;

	i8 v6633 = (i8)(intptr_t)(ws+3496);
	i8 v6634 = *(i8*)(intptr_t)v6633;
	*(i8*)(intptr_t)(ws+3624) = v6634;
	i8 v6635 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6635)();

	return;

c01_0607:;

c01_0601:;

c01_05ff:;

c01_05f9:;

	i8 v6636 = (i8)(intptr_t)(ws+3504);
	i1 v6637 = *(i1*)(intptr_t)v6636;
	i1 v6638 = (i1)+18;
	if (v6637==v6638) goto c01_0610; else goto c01_060f;

c01_0610:;

	i8 v6639 = (i8)(intptr_t)(ws+1544);
	i1 v6640 = *(i1*)(intptr_t)v6639;
	i1 v6641 = (i1)+23;
	if (v6640==v6641) goto c01_060f; else goto c01_060e;

c01_060e:;

	i8 v6642 = (i8)(intptr_t)(f116_MidAsmgroupstart);

	((void(*)(void))(intptr_t)v6642)();

	i8 v6643 = *(i8*)(intptr_t)(ws+3528);
	i8 v6644 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6644 = v6643;

	i8 v6645 = (i8)(intptr_t)(ws+3512);
	i8 v6646 = *(i8*)(intptr_t)v6645;
	*(i8*)(intptr_t)(ws+3528) = v6646;
	i8 v6647 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6647)();

c01_060f:;

c01_0609:;

	i8 v6648 = (i8)(intptr_t)(ws+1544);
	i1 v6649 = *(i1*)(intptr_t)v6648;
	i1 v6650 = (i1)+23;
	if (v6649==v6650) goto c01_0618; else goto c01_0617;

c01_0618:;

	i8 v6651 = (i8)(intptr_t)(ws+3504);
	i1 v6652 = *(i1*)(intptr_t)v6651;
	i1 v6653 = (i1)+18;
	if (v6652==v6653) goto c01_0617; else goto c01_0616;

c01_0616:;

	i8 v6654 = (i8)(intptr_t)(f117_MidAsmgroupend);

	((void(*)(void))(intptr_t)v6654)();

	i8 v6655 = *(i8*)(intptr_t)(ws+3528);
	i8 v6656 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6656 = v6655;

	i8 v6657 = (i8)(intptr_t)(ws+3520);
	i8 v6658 = *(i8*)(intptr_t)v6657;
	*(i8*)(intptr_t)(ws+3528) = v6658;
	i8 v6659 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6659)();

c01_0617:;

c01_0611:;

	i8 v6660 = (i8)(intptr_t)(ws+3504);
	i1 v6661 = *(i1*)(intptr_t)v6660;
	i8 v6662 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6662 = v6661;

	i8 v6663 = (i8)(intptr_t)(ws+3496);
	i8 v6664 = *(i8*)(intptr_t)v6663;
	*(i8*)(intptr_t)(ws+3528) = v6664;
	i8 v6665 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6665)();

}
	void f61_PushNode(void);
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);
	void f64_Discard(void);

// push_and_free workspace at ws+3480 length ws+0
void f262_push_and_free(void) {

	i8 v6725 = (i8)(intptr_t)(ws+3432);
	i2 v6726 = *(i2*)(intptr_t)v6725;
	i8 v6727 = (i8)(intptr_t)(ws+3448);
	i8 v6728 = *(i8*)(intptr_t)v6727;
	*(i2*)(intptr_t)v6728 = v6726;

	i8 v6729 = (i8)(intptr_t)(ws+3434);
	i2 v6730 = *(i2*)(intptr_t)v6729;
	i8 v6731 = (i8)(intptr_t)(ws+3448);
	i8 v6732 = *(i8*)(intptr_t)v6731;
	i8 v6733 = (0U+v6732)+(i8)(+2);
	*(i2*)(intptr_t)v6733 = v6730;

	i8 v6734 = (i8)(intptr_t)(ws+3436);
	i2 v6735 = *(i2*)(intptr_t)v6734;
	i8 v6736 = (i8)(intptr_t)(ws+3448);
	i8 v6737 = *(i8*)(intptr_t)v6736;
	i8 v6738 = (0U+v6737)+(i8)(+4);
	*(i2*)(intptr_t)v6738 = v6735;

	i8 v6739 = (i8)+0;
	i8 v6740 = (i8)(intptr_t)(ws+3424);
	i8 v6741 = *(i8*)(intptr_t)v6740;
	i8 v6742 = (0U+v6741)+(i8)(+32);
	*(i8*)(intptr_t)v6742 = v6739;

	i8 v6743 = (i8)+0;
	i8 v6744 = (i8)(intptr_t)(ws+3424);
	i8 v6745 = *(i8*)(intptr_t)v6744;
	i8 v6746 = (0U+v6745)+(i8)(+40);
	*(i8*)(intptr_t)v6746 = v6743;

	i8 v6747 = (i8)(intptr_t)(ws+3448);
	i8 v6748 = *(i8*)(intptr_t)v6747;
	*(i8*)(intptr_t)(ws+3672) = v6748;
	i8 v6749 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6749)();

	i8 v6750 = (i8)(intptr_t)(ws+3440);
	i8 v6751 = *(i8*)(intptr_t)v6750;
	*(i8*)(intptr_t)(ws+3672) = v6751;
	i8 v6752 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6752)();

	i8 v6753 = (i8)(intptr_t)(ws+3424);
	i8 v6754 = *(i8*)(intptr_t)v6753;
	*(i8*)(intptr_t)(ws+3624) = v6754;
	i8 v6755 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6755)();

}
	void f239_AllocLabel(void);
	void f262_push_and_free(void);
	void f239_AllocLabel(void);
	void f262_push_and_free(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);

// GenerateConditional workspace at ws+3400 length ws+80
void f261_GenerateConditional(void) {

	i8 v6666 = (i8)(intptr_t)(ws+232);
	i8 v6667 = *(i8*)(intptr_t)v6666;
	i8 v6668 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v6668 = v6667;

	i8 v6669 = (i8)(intptr_t)(ws+3400);
	i8 v6670 = *(i8*)(intptr_t)v6669;
	*(i8*)(intptr_t)(ws+3672) = v6670;
	i8 v6671 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6671)();

c01_0619:;

	i8 v6672 = (i8)(intptr_t)(ws+232);
	i8 v6673 = *(i8*)(intptr_t)v6672;
	i8 v6674 = (i8)(intptr_t)(ws+3408);
	i8 v6675 = *(i8*)(intptr_t)v6674;
	if (v6673==v6675) goto c01_061e; else goto c01_061d;

c01_061d:;

	i8 v6676 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v6676)();

	i8 v6677 = *(i8*)(intptr_t)(ws+3672);
	i8 v6678 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6678 = v6677;

	i8 v6679 = (i8)(intptr_t)(ws+3416);
	i8 v6680 = *(i8*)(intptr_t)v6679;
	i8 v6681 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6681 = v6680;

	i8 v6682 = (i8)(intptr_t)(ws+3424);
	i8 v6683 = *(i8*)(intptr_t)v6682;
	i2 v6684 = *(i2*)(intptr_t)v6683;
	i8 v6685 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6685 = v6684;

	i8 v6686 = (i8)(intptr_t)(ws+3424);
	i8 v6687 = *(i8*)(intptr_t)v6686;
	i8 v6688 = (0U+v6687)+(i8)(+2);
	i2 v6689 = *(i2*)(intptr_t)v6688;
	i8 v6690 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6690 = v6689;

	i8 v6691 = (i8)(intptr_t)(ws+3424);
	i8 v6692 = *(i8*)(intptr_t)v6691;
	i8 v6693 = (0U+v6692)+(i8)(+4);
	i2 v6694 = *(i2*)(intptr_t)v6693;
	i8 v6695 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v6695 = v6694;

	i8 v6696 = (i8)(intptr_t)(ws+3424);
	i8 v6697 = *(i8*)(intptr_t)v6696;
	i8 v6698 = (0U+v6697)+(i8)(+32);
	i8 v6699 = *(i8*)(intptr_t)v6698;
	i8 v6700 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6700 = v6699;

	i8 v6701 = (i8)(intptr_t)(ws+3424);
	i8 v6702 = *(i8*)(intptr_t)v6701;
	i8 v6703 = (0U+v6702)+(i8)(+40);
	i8 v6704 = *(i8*)(intptr_t)v6703;
	i8 v6705 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6705 = v6704;

	i8 v6706 = (i8)(intptr_t)(ws+3424);
	i8 v6707 = *(i8*)(intptr_t)v6706;
	i8 v6708 = (0U+v6707)+(i8)(+48);
	i1 v6709 = *(i1*)(intptr_t)v6708;
	i8 v6710 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v6710 = v6709;

	i8 v6711 = (i8)(intptr_t)(ws+3424);
	i8 v6712 = *(i8*)(intptr_t)v6711;
	i8 v6713 = (0U+v6712)+(i8)(+6);
	i1 v6714 = *(i1*)(intptr_t)v6713;
	i1 v6715 = (i1)+0;
	if (v6714==v6715) goto c01_0623; else goto c01_0622;

c01_0622:;

	i8 v6716 = (i8)(intptr_t)(ws+3432);
	i2 v6717 = *(i2*)(intptr_t)v6716;
	i8 v6718 = (i8)(intptr_t)(ws+3458);
	*(i2*)(intptr_t)v6718 = v6717;

	i8 v6719 = (i8)(intptr_t)(ws+3434);
	i2 v6720 = *(i2*)(intptr_t)v6719;
	i8 v6721 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6721 = v6720;

	i8 v6722 = (i8)(intptr_t)(ws+3458);
	i2 v6723 = *(i2*)(intptr_t)v6722;
	i8 v6724 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6724 = v6723;

c01_0623:;

c01_061f:;


	i8 v6756 = (i8)(intptr_t)(ws+3456);
	i1 v6757 = *(i1*)(intptr_t)v6756;

	if (v6757 != (i1)(+55)) goto c01_0625;

	i8 v6758 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v6758)();

	i2 v6759 = *(i2*)(intptr_t)(ws+3480);
	i8 v6760 = (i8)(intptr_t)(ws+3462);
	*(i2*)(intptr_t)v6760 = v6759;

	i8 v6761 = (i8)(intptr_t)(ws+3462);
	i2 v6762 = *(i2*)(intptr_t)v6761;
	i8 v6763 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6763 = v6762;

	i8 v6764 = (i8)(intptr_t)(ws+3432);
	i2 v6765 = *(i2*)(intptr_t)v6764;
	i8 v6766 = (i8)(intptr_t)(ws+3440);
	i8 v6767 = *(i8*)(intptr_t)v6766;
	*(i2*)(intptr_t)v6767 = v6765;

	i8 v6768 = (i8)(intptr_t)(ws+3460);
	i2 v6769 = *(i2*)(intptr_t)v6768;
	i8 v6770 = (i8)(intptr_t)(ws+3440);
	i8 v6771 = *(i8*)(intptr_t)v6770;
	i8 v6772 = (0U+v6771)+(i8)(+2);
	*(i2*)(intptr_t)v6772 = v6769;

	i8 v6773 = (i8)(intptr_t)(ws+3460);
	i2 v6774 = *(i2*)(intptr_t)v6773;
	i8 v6775 = (i8)(intptr_t)(ws+3440);
	i8 v6776 = *(i8*)(intptr_t)v6775;
	i8 v6777 = (0U+v6776)+(i8)(+4);
	*(i2*)(intptr_t)v6777 = v6774;

	i8 v6778 = (i8)(intptr_t)(f262_push_and_free);

	((void(*)(void))(intptr_t)v6778)();

	goto c01_0624;

c01_0625:;

	if (v6757 != (i1)(+54)) goto c01_0626;

	i8 v6779 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v6779)();

	i2 v6780 = *(i2*)(intptr_t)(ws+3480);
	i8 v6781 = (i8)(intptr_t)(ws+3464);
	*(i2*)(intptr_t)v6781 = v6780;

	i8 v6782 = (i8)(intptr_t)(ws+3464);
	i2 v6783 = *(i2*)(intptr_t)v6782;
	i8 v6784 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6784 = v6783;

	i8 v6785 = (i8)(intptr_t)(ws+3460);
	i2 v6786 = *(i2*)(intptr_t)v6785;
	i8 v6787 = (i8)(intptr_t)(ws+3440);
	i8 v6788 = *(i8*)(intptr_t)v6787;
	*(i2*)(intptr_t)v6788 = v6786;

	i8 v6789 = (i8)(intptr_t)(ws+3434);
	i2 v6790 = *(i2*)(intptr_t)v6789;
	i8 v6791 = (i8)(intptr_t)(ws+3440);
	i8 v6792 = *(i8*)(intptr_t)v6791;
	i8 v6793 = (0U+v6792)+(i8)(+2);
	*(i2*)(intptr_t)v6793 = v6790;

	i8 v6794 = (i8)(intptr_t)(ws+3460);
	i2 v6795 = *(i2*)(intptr_t)v6794;
	i8 v6796 = (i8)(intptr_t)(ws+3440);
	i8 v6797 = *(i8*)(intptr_t)v6796;
	i8 v6798 = (0U+v6797)+(i8)(+4);
	*(i2*)(intptr_t)v6798 = v6795;

	i8 v6799 = (i8)(intptr_t)(f262_push_and_free);

	((void(*)(void))(intptr_t)v6799)();

	goto c01_0624;

c01_0626:;

	i8 v6800 = (i8)(intptr_t)(ws+3432);
	i2 v6801 = *(i2*)(intptr_t)v6800;
	i8 v6802 = (i8)(intptr_t)(ws+3424);
	i8 v6803 = *(i8*)(intptr_t)v6802;
	*(i2*)(intptr_t)v6803 = v6801;

	i8 v6804 = (i8)(intptr_t)(ws+3434);
	i2 v6805 = *(i2*)(intptr_t)v6804;
	i8 v6806 = (i8)(intptr_t)(ws+3424);
	i8 v6807 = *(i8*)(intptr_t)v6806;
	i8 v6808 = (0U+v6807)+(i8)(+2);
	*(i2*)(intptr_t)v6808 = v6805;

	i8 v6809 = (i8)(intptr_t)(ws+3424);
	i8 v6810 = *(i8*)(intptr_t)v6809;
	*(i8*)(intptr_t)(ws+3496) = v6810;
	i8 v6811 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v6811)();

	i8 v6812 = (i8)(intptr_t)(ws+3436);
	i2 v6813 = *(i2*)(intptr_t)v6812;
	*(i2*)(intptr_t)(ws+3480) = v6813;
	i8 v6814 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v6814)();

	i8 v6815 = *(i8*)(intptr_t)(ws+3488);
	i8 v6816 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6816 = v6815;

	i8 v6817 = (i8)(intptr_t)(ws+3472);
	i8 v6818 = *(i8*)(intptr_t)v6817;
	*(i8*)(intptr_t)(ws+3496) = v6818;
	i8 v6819 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v6819)();

c01_0624:;


	goto c01_0619;

c01_061e:;

}
	void f225_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f245_ArchInitVariable(void);
const i1 c01_s0111[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// InitVariable workspace at ws+3496 length ws+42
void f263_InitVariable(void) {

	i8 v6820 = (i8)(intptr_t)(ws+3512);
	i8 v6821 = *(i8*)(intptr_t)v6820;
	*(i8*)(intptr_t)(ws+3544) = v6821;
	i8 v6822 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6822)();

	i1 v6823 = (i1)+28;
	i8 v6824 = (i8)(intptr_t)(ws+3504);
	i8 v6825 = *(i8*)(intptr_t)v6824;
	i8 v6826 = (0U+v6825)+(i8)(+32);
	*(i1*)(intptr_t)v6826 = v6823;

	i8 v6827 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v6827;
	i8 v6828 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v6828)();

	i8 v6829 = *(i8*)(intptr_t)(ws+3680);
	i8 v6830 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6830 = v6829;

	i8 v6831 = (i8)(intptr_t)(ws+3520);
	i8 v6832 = *(i8*)(intptr_t)v6831;
	i8 v6833 = (i8)(intptr_t)(ws+3504);
	i8 v6834 = *(i8*)(intptr_t)v6833;
	*(i8*)(intptr_t)v6834 = v6832;

	i8 v6835 = (i8)(intptr_t)(ws+3512);
	i8 v6836 = *(i8*)(intptr_t)v6835;
	i8 v6837 = (i8)(intptr_t)(ws+3504);
	i8 v6838 = *(i8*)(intptr_t)v6837;
	i8 v6839 = *(i8*)(intptr_t)v6838;
	*(i8*)(intptr_t)v6839 = v6836;

	i8 v6840 = (i8)(intptr_t)(ws+3496);
	i8 v6841 = *(i8*)(intptr_t)v6840;
	i8 v6842 = (i8)(intptr_t)(ws+3504);
	i8 v6843 = *(i8*)(intptr_t)v6842;
	i8 v6844 = *(i8*)(intptr_t)v6843;
	i8 v6845 = (0U+v6844)+(i8)(+8);
	*(i8*)(intptr_t)v6845 = v6841;

	i1 v6846 = (i1)+0;
	i8 v6847 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6847 = v6846;

c01_0627:;

	i8 v6848 = (i8)(intptr_t)(ws+3536);
	i1 v6849 = *(i1*)(intptr_t)v6848;
	i1 v6850 = (i1)+4;
	if (v6849<v6850) goto c01_062b; else goto c01_062c;

c01_062b:;

	i8 v6851 = (i8)(intptr_t)(ws+3496);
	i8 v6852 = *(i8*)(intptr_t)v6851;
	i8 v6853 = (0U+v6852)+(i8)(+58);
	i8 v6854 = (i8)(intptr_t)(ws+3536);
	i1 v6855 = *(i1*)(intptr_t)v6854;
	i8 v6856 = v6855;
	i1 v6857 = (i1)+1;
	i8 v6858 = ((i8)v6856)<<v6857;
	i8 v6859 = (0U+v6853)+v6858;
	i2 v6860 = *(i2*)(intptr_t)v6859;
	i8 v6861 = (i8)(intptr_t)(ws+3528);
	i8 v6862 = (i8)(intptr_t)(ws+3536);
	i1 v6863 = *(i1*)(intptr_t)v6862;
	i8 v6864 = v6863;
	i1 v6865 = (i1)+1;
	i8 v6866 = ((i8)v6864)<<v6865;
	i8 v6867 = (0U+v6861)+v6866;
	*(i2*)(intptr_t)v6867 = v6860;

	i8 v6868 = (i8)(intptr_t)(ws+3536);
	i1 v6869 = *(i1*)(intptr_t)v6868;
	i1 v6870 = (0U+v6869)+(i1)(+1);
	i8 v6871 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6871 = v6870;

	goto c01_0627;

c01_062c:;

	i8 v6872 = (i8)(intptr_t)(ws+3504);
	i8 v6873 = *(i8*)(intptr_t)v6872;
	*(i8*)(intptr_t)(ws+3544) = v6873;
	i8 v6874 = (i8)(intptr_t)(f245_ArchInitVariable);

	((void(*)(void))(intptr_t)v6874)();

	i8 v6875 = (i8)(intptr_t)(ws+3504);
	i8 v6876 = *(i8*)(intptr_t)v6875;
	i8 v6877 = *(i8*)(intptr_t)v6876;
	i8 v6878 = (0U+v6877)+(i8)(+26);
	i1 v6879 = *(i1*)(intptr_t)v6878;
	i8 v6880 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v6880 = v6879;

	i8 v6881 = (i8)(intptr_t)(ws+3504);
	i8 v6882 = *(i8*)(intptr_t)v6881;
	i8 v6883 = *(i8*)(intptr_t)v6882;
	i8 v6884 = (0U+v6883)+(i8)(+24);
	i2 v6885 = *(i2*)(intptr_t)v6884;
	i8 v6886 = (i8)(intptr_t)(ws+3528);
	i8 v6887 = (i8)(intptr_t)(ws+3537);
	i1 v6888 = *(i1*)(intptr_t)v6887;
	i8 v6889 = v6888;
	i1 v6890 = (i1)+1;
	i8 v6891 = ((i8)v6889)<<v6890;
	i8 v6892 = (0U+v6886)+v6891;
	i2 v6893 = *(i2*)(intptr_t)v6892;
	if (v6885<v6893) goto c01_0632; else goto c01_0634;

c01_0634:;

	i4 v6894 = (i4)+65535;
	i8 v6895 = (i8)(intptr_t)(ws+3504);
	i8 v6896 = *(i8*)(intptr_t)v6895;
	i8 v6897 = *(i8*)(intptr_t)v6896;
	i8 v6898 = (0U+v6897)+(i8)(+24);
	i2 v6899 = *(i2*)(intptr_t)v6898;
	i4 v6900 = v6899;
	i8 v6901 = (i8)(intptr_t)(ws+3512);
	i8 v6902 = *(i8*)(intptr_t)v6901;
	i8 v6903 = (0U+v6902)+(i8)(+48);
	i2 v6904 = *(i2*)(intptr_t)v6903;
	i4 v6905 = v6904;
	i4 v6906 = (0U+v6900)+v6905;
	if (v6894<v6906) goto c01_0632; else goto c01_0633;

c01_0632:;

	i8 v6907 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+3696) = v6907;
	i8 v6908 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6908)();

c01_0633:;

c01_062d:;

}
	void f67_AllocNewType(void);
	void f71_StrDupBraced(void);
	void f226_AddTypeToNamespace(void);

// MakePointerType workspace at ws+3504 length ws+32
void f264_MakePointerType(void) {

	i8 v6909 = (i8)(intptr_t)(ws+3504);
	i8 v6910 = *(i8*)(intptr_t)v6909;
	i8 v6911 = (0U+v6910)+(i8)(+40);
	i8 v6912 = *(i8*)(intptr_t)v6911;
	i8 v6913 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6913 = v6912;

	i8 v6914 = (i8)(intptr_t)(ws+3512);
	i8 v6915 = *(i8*)(intptr_t)v6914;
	i8 v6916 = (i8)+0;
	if (v6915==v6916) goto c01_0638; else goto c01_0639;

c01_0638:;

	i8 v6917 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6917)();

	i8 v6918 = *(i8*)(intptr_t)(ws+3536);
	i8 v6919 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6919 = v6918;

	i8 v6920 = (i8)(intptr_t)(ws+3520);
	i8 v6921 = *(i8*)(intptr_t)v6920;
	i8 v6922 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6922 = v6921;

	i1 v6923 = (i1)+3;
	i8 v6924 = (i8)(intptr_t)(ws+3512);
	i8 v6925 = *(i8*)(intptr_t)v6924;
	i8 v6926 = (0U+v6925)+(i8)(+52);
	*(i1*)(intptr_t)v6926 = v6923;

	i8 v6927 = (i8)(intptr_t)(ws+1536);
	i8 v6928 = *(i8*)(intptr_t)v6927;
	i8 v6929 = (0U+v6928)+(i8)(+48);
	i2 v6930 = *(i2*)(intptr_t)v6929;
	i8 v6931 = (i8)(intptr_t)(ws+3512);
	i8 v6932 = *(i8*)(intptr_t)v6931;
	i8 v6933 = (0U+v6932)+(i8)(+48);
	*(i2*)(intptr_t)v6933 = v6930;

	i8 v6934 = (i8)(intptr_t)(ws+1536);
	i8 v6935 = *(i8*)(intptr_t)v6934;
	i8 v6936 = (0U+v6935)+(i8)(+53);
	i1 v6937 = *(i1*)(intptr_t)v6936;
	i8 v6938 = (i8)(intptr_t)(ws+3512);
	i8 v6939 = *(i8*)(intptr_t)v6938;
	i8 v6940 = (0U+v6939)+(i8)(+53);
	*(i1*)(intptr_t)v6940 = v6937;

	i8 v6941 = (i8)(intptr_t)(ws+1536);
	i8 v6942 = *(i8*)(intptr_t)v6941;
	i8 v6943 = (0U+v6942)+(i8)(+50);
	i2 v6944 = *(i2*)(intptr_t)v6943;
	i8 v6945 = (i8)(intptr_t)(ws+3512);
	i8 v6946 = *(i8*)(intptr_t)v6945;
	i8 v6947 = (0U+v6946)+(i8)(+50);
	*(i2*)(intptr_t)v6947 = v6944;

	i8 v6948 = (i8)(intptr_t)(ws+3504);
	i8 v6949 = *(i8*)(intptr_t)v6948;
	i8 v6950 = (i8)(intptr_t)(ws+3512);
	i8 v6951 = *(i8*)(intptr_t)v6950;
	*(i8*)(intptr_t)v6951 = v6949;

	i8 v6952 = (i8)(intptr_t)(ws+3512);
	i8 v6953 = *(i8*)(intptr_t)v6952;
	i8 v6954 = (i8)(intptr_t)(ws+3504);
	i8 v6955 = *(i8*)(intptr_t)v6954;
	i8 v6956 = (0U+v6955)+(i8)(+40);
	*(i8*)(intptr_t)v6956 = v6953;

	i8 v6957 = (i8)(intptr_t)(ws+3504);
	i8 v6958 = *(i8*)(intptr_t)v6957;
	i8 v6959 = (0U+v6958)+(i8)(+32);
	i8 v6960 = *(i8*)(intptr_t)v6959;
	i8 v6961 = (0U+v6960)+(i8)(+8);
	i8 v6962 = *(i8*)(intptr_t)v6961;
	*(i8*)(intptr_t)(ws+3536) = v6962;
	i8 v6963 = (i8)(intptr_t)(f71_StrDupBraced);

	((void(*)(void))(intptr_t)v6963)();

	i8 v6964 = *(i8*)(intptr_t)(ws+3544);
	i8 v6965 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6965 = v6964;

	i8 v6966 = (i8)(intptr_t)(ws+3504);
	i8 v6967 = *(i8*)(intptr_t)v6966;
	i8 v6968 = (0U+v6967)+(i8)(+32);
	i8 v6969 = *(i8*)(intptr_t)v6968;
	i8 v6970 = (0U+v6969)+(i8)(+16);
	i8 v6971 = *(i8*)(intptr_t)v6970;
	*(i8*)(intptr_t)(ws+3536) = v6971;
	i8 v6972 = (i8)(intptr_t)(ws+3512);
	i8 v6973 = *(i8*)(intptr_t)v6972;
	*(i8*)(intptr_t)(ws+3544) = v6973;
	i8 v6974 = (i8)(intptr_t)(ws+3528);
	i8 v6975 = *(i8*)(intptr_t)v6974;
	*(i8*)(intptr_t)(ws+3552) = v6975;
	i8 v6976 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v6976)();

c01_0639:;

c01_0635:;

}
	void f225_CheckNotPartialType(void);
	void f67_AllocNewType(void);
const i1 c01_s0112[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f244_ArchGuessIntType(void);
	void f72_StrDupArrayed(void);
	void f226_AddTypeToNamespace(void);

// MakeArrayType workspace at ws+3400 length ws+56
void f265_MakeArrayType(void) {

	i8 v6977 = (i8)(intptr_t)(ws+3400);
	i8 v6978 = *(i8*)(intptr_t)v6977;
	*(i8*)(intptr_t)(ws+3544) = v6978;
	i8 v6979 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6979)();

	i8 v6980 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6980)();

	i8 v6981 = *(i8*)(intptr_t)(ws+3536);
	i8 v6982 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6982 = v6981;

	i8 v6983 = (i8)(intptr_t)(ws+3424);
	i8 v6984 = *(i8*)(intptr_t)v6983;
	i8 v6985 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6985 = v6984;

	i1 v6986 = (i1)+4;
	i8 v6987 = (i8)(intptr_t)(ws+3416);
	i8 v6988 = *(i8*)(intptr_t)v6987;
	i8 v6989 = (0U+v6988)+(i8)(+52);
	*(i1*)(intptr_t)v6989 = v6986;

	i2 v6990 = (i2)+0;
	i8 v6991 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6991 = v6990;

	i2 v6992 = (i2)+0;
	i8 v6993 = (i8)(intptr_t)(ws+3408);
	i2 v6994 = *(i2*)(intptr_t)v6993;
	if (v6992<v6994) goto c01_063d; else goto c01_063e;

c01_063d:;

	i4 v6995 = (i4)+65535;
	i8 v6996 = (i8)(intptr_t)(ws+3400);
	i8 v6997 = *(i8*)(intptr_t)v6996;
	i8 v6998 = (0U+v6997)+(i8)(+50);
	i2 v6999 = *(i2*)(intptr_t)v6998;
	i4 v7000 = v6999;
	i8 v7001 = (i8)(intptr_t)(ws+3408);
	i2 v7002 = *(i2*)(intptr_t)v7001;
	i4 v7003 = v7002;
	i4 v7004 = (0U+v7000)*v7003;
	if (v6995<v7004) goto c01_0642; else goto c01_0643;

c01_0642:;

	i8 v7005 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+3696) = v7005;
	i8 v7006 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7006)();

c01_0643:;

c01_063f:;

	i8 v7007 = (i8)(intptr_t)(ws+3400);
	i8 v7008 = *(i8*)(intptr_t)v7007;
	i8 v7009 = (0U+v7008)+(i8)(+50);
	i2 v7010 = *(i2*)(intptr_t)v7009;
	i8 v7011 = (i8)(intptr_t)(ws+3408);
	i2 v7012 = *(i2*)(intptr_t)v7011;
	i2 v7013 = (0U+v7012)+(i2)(-1);
	i2 v7014 = (0U+v7010)*v7013;
	i8 v7015 = (i8)(intptr_t)(ws+3400);
	i8 v7016 = *(i8*)(intptr_t)v7015;
	i8 v7017 = (0U+v7016)+(i8)(+48);
	i2 v7018 = *(i2*)(intptr_t)v7017;
	i2 v7019 = (0U+v7014)+v7018;
	i8 v7020 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v7020 = v7019;

c01_063e:;

c01_063a:;

	i8 v7021 = (i8)(intptr_t)(ws+3432);
	i2 v7022 = *(i2*)(intptr_t)v7021;
	i8 v7023 = (i8)(intptr_t)(ws+3416);
	i8 v7024 = *(i8*)(intptr_t)v7023;
	i8 v7025 = (0U+v7024)+(i8)(+48);
	*(i2*)(intptr_t)v7025 = v7022;

	i8 v7026 = (i8)(intptr_t)(ws+3400);
	i8 v7027 = *(i8*)(intptr_t)v7026;
	i8 v7028 = (0U+v7027)+(i8)(+53);
	i1 v7029 = *(i1*)(intptr_t)v7028;
	i8 v7030 = (i8)(intptr_t)(ws+3416);
	i8 v7031 = *(i8*)(intptr_t)v7030;
	i8 v7032 = (0U+v7031)+(i8)(+53);
	*(i1*)(intptr_t)v7032 = v7029;

	i8 v7033 = (i8)(intptr_t)(ws+3400);
	i8 v7034 = *(i8*)(intptr_t)v7033;
	i8 v7035 = (0U+v7034)+(i8)(+50);
	i2 v7036 = *(i2*)(intptr_t)v7035;
	i8 v7037 = (i8)(intptr_t)(ws+3408);
	i2 v7038 = *(i2*)(intptr_t)v7037;
	i2 v7039 = (0U+v7036)*v7038;
	i8 v7040 = (i8)(intptr_t)(ws+3416);
	i8 v7041 = *(i8*)(intptr_t)v7040;
	i8 v7042 = (0U+v7041)+(i8)(+50);
	*(i2*)(intptr_t)v7042 = v7039;

	i8 v7043 = (i8)(intptr_t)(ws+3400);
	i8 v7044 = *(i8*)(intptr_t)v7043;
	i8 v7045 = (i8)(intptr_t)(ws+3416);
	i8 v7046 = *(i8*)(intptr_t)v7045;
	*(i8*)(intptr_t)v7046 = v7044;

	i8 v7047 = (i8)(intptr_t)(ws+3408);
	i2 v7048 = *(i2*)(intptr_t)v7047;
	i8 v7049 = (i8)(intptr_t)(ws+3416);
	i8 v7050 = *(i8*)(intptr_t)v7049;
	i8 v7051 = (0U+v7050)+(i8)(+8);
	*(i2*)(intptr_t)v7051 = v7048;

	i4 v7052 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v7052;
	i8 v7053 = (i8)(intptr_t)(ws+3408);
	i2 v7054 = *(i2*)(intptr_t)v7053;
	i2 v7055 = (0U+v7054)+(i2)(-1);
	i4 v7056 = v7055;
	*(i4*)(intptr_t)(ws+3460) = v7056;
	i8 v7057 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v7057)();

	i8 v7058 = *(i8*)(intptr_t)(ws+3464);
	i8 v7059 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7059 = v7058;

	i8 v7060 = (i8)(intptr_t)(ws+3440);
	i8 v7061 = *(i8*)(intptr_t)v7060;
	i8 v7062 = (i8)(intptr_t)(ws+3416);
	i8 v7063 = *(i8*)(intptr_t)v7062;
	i8 v7064 = (0U+v7063)+(i8)(+16);
	*(i8*)(intptr_t)v7064 = v7061;

	i8 v7065 = (i8)(intptr_t)(ws+3400);
	i8 v7066 = *(i8*)(intptr_t)v7065;
	i8 v7067 = (0U+v7066)+(i8)(+32);
	i8 v7068 = *(i8*)(intptr_t)v7067;
	i8 v7069 = (0U+v7068)+(i8)(+8);
	i8 v7070 = *(i8*)(intptr_t)v7069;
	*(i8*)(intptr_t)(ws+3456) = v7070;
	i8 v7071 = (i8)(intptr_t)(ws+3408);
	i2 v7072 = *(i2*)(intptr_t)v7071;
	*(i2*)(intptr_t)(ws+3464) = v7072;
	i8 v7073 = (i8)(intptr_t)(f72_StrDupArrayed);

	((void(*)(void))(intptr_t)v7073)();

	i8 v7074 = *(i8*)(intptr_t)(ws+3472);
	i8 v7075 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7075 = v7074;

	i8 v7076 = (i8)(intptr_t)(ws+3400);
	i8 v7077 = *(i8*)(intptr_t)v7076;
	i8 v7078 = (0U+v7077)+(i8)(+32);
	i8 v7079 = *(i8*)(intptr_t)v7078;
	i8 v7080 = (0U+v7079)+(i8)(+16);
	i8 v7081 = *(i8*)(intptr_t)v7080;
	*(i8*)(intptr_t)(ws+3536) = v7081;
	i8 v7082 = (i8)(intptr_t)(ws+3416);
	i8 v7083 = *(i8*)(intptr_t)v7082;
	*(i8*)(intptr_t)(ws+3544) = v7083;
	i8 v7084 = (i8)(intptr_t)(ws+3448);
	i8 v7085 = *(i8*)(intptr_t)v7084;
	*(i8*)(intptr_t)(ws+3552) = v7085;
	i8 v7086 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v7086)();

}

// QueueNamespace workspace at ws+3472 length ws+16
void f267_QueueNamespace(void) {

c01_0644:;

	i8 v7089 = (i8)(intptr_t)(ws+3472);
	i8 v7090 = *(i8*)(intptr_t)v7089;
	i8 v7091 = *(i8*)(intptr_t)v7090;
	i8 v7092 = (i8)+0;
	if (v7091==v7092) goto c01_0649; else goto c01_0648;

c01_0648:;

	i8 v7093 = (i8)(intptr_t)(ws+3472);
	i8 v7094 = *(i8*)(intptr_t)v7093;
	i8 v7095 = *(i8*)(intptr_t)v7094;
	i8 v7096 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v7096 = v7095;

	i8 v7097 = (i8)(intptr_t)(ws+3480);
	i8 v7098 = *(i8*)(intptr_t)v7097;
	i8 v7099 = (0U+v7098)+(i8)(+24);
	i8 v7100 = *(i8*)(intptr_t)v7099;
	i8 v7101 = (i8)(intptr_t)(ws+3472);
	i8 v7102 = *(i8*)(intptr_t)v7101;
	*(i8*)(intptr_t)v7102 = v7100;

	i8 v7103 = (i8)(intptr_t)(ws+3424);
	i8 v7104 = *(i8*)(intptr_t)v7103;
	i8 v7105 = (i8)(intptr_t)(ws+3480);
	i8 v7106 = *(i8*)(intptr_t)v7105;
	i8 v7107 = (0U+v7106)+(i8)(+24);
	*(i8*)(intptr_t)v7107 = v7104;

	i8 v7108 = (i8)(intptr_t)(ws+3480);
	i8 v7109 = *(i8*)(intptr_t)v7108;
	i8 v7110 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7110 = v7109;

	goto c01_0644;

c01_0649:;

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

	i8 v7087 = (i8)+0;
	i8 v7088 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7088 = v7087;


	i8 v7111 = (i8)(intptr_t)(ws+3416);
	i8 v7112 = *(i8*)(intptr_t)v7111;
	i8 v7113 = (0U+v7112)+(i8)(+81);
	i1 v7114 = *(i1*)(intptr_t)v7113;
	i1 v7115 = (i1)+0;
	if (v7114==v7115) goto c01_064e; else goto c01_064d;

c01_064d:;

	i8 v7116 = (i8)(intptr_t)(ws+3416);
	i8 v7117 = *(i8*)(intptr_t)v7116;
	*(i8*)(intptr_t)(ws+3496) = v7117;
	i8 v7118 = (i8)(intptr_t)(ws+3416);
	i8 v7119 = *(i8*)(intptr_t)v7118;
	i8 v7120 = (0U+v7119)+(i8)(+81);
	i1 v7121 = *(i1*)(intptr_t)v7120;
	i1 v7122 = (0U+v7121)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3504) = v7122;
	i8 v7123 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v7123)();

	i8 v7124 = *(i8*)(intptr_t)(ws+3512);
	i8 v7125 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7125 = v7124;

	i8 v7126 = (i8)(intptr_t)(ws+3440);
	i8 v7127 = *(i8*)(intptr_t)v7126;
	i8 v7128 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7128 = v7127;

	goto c01_064a;

c01_064e:;

	i8 v7129 = (i8)(intptr_t)(ws+3416);
	i8 v7130 = *(i8*)(intptr_t)v7129;
	i8 v7131 = (0U+v7130)+(i8)(+80);
	i1 v7132 = *(i1*)(intptr_t)v7131;
	i1 v7133 = (i1)+0;
	if (v7132==v7133) goto c01_0652; else goto c01_0651;

c01_0651:;

	i8 v7134 = (i8)(intptr_t)(ws+3416);
	i8 v7135 = *(i8*)(intptr_t)v7134;
	*(i8*)(intptr_t)(ws+3472) = v7135;
	i8 v7136 = (i8)(intptr_t)(ws+3416);
	i8 v7137 = *(i8*)(intptr_t)v7136;
	i8 v7138 = (0U+v7137)+(i8)(+80);
	i1 v7139 = *(i1*)(intptr_t)v7138;
	i1 v7140 = (0U+v7139)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3480) = v7140;
	i8 v7141 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v7141)();

	i8 v7142 = *(i8*)(intptr_t)(ws+3488);
	i8 v7143 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7143 = v7142;

	i8 v7144 = (i8)(intptr_t)(ws+3448);
	i8 v7145 = *(i8*)(intptr_t)v7144;
	i8 v7146 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7146 = v7145;

	goto c01_064a;

c01_0652:;

	i8 v7147 = (i8)+0;
	i8 v7148 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7148 = v7147;

c01_064a:;

	i8 v7149 = (i8)(intptr_t)(ws+3416);
	i8 v7150 = *(i8*)(intptr_t)v7149;
	i8 v7151 = (0U+v7150)+(i8)(+16);
	i8 v7152 = *(i8*)(intptr_t)v7151;
	i8 v7153 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7153 = v7152;

	i8 v7154 = (i8)(intptr_t)(ws+3432);
	i8 v7155 = *(i8*)(intptr_t)v7154;
	i8 v7156 = (i8)+0;
	if (v7155==v7156) goto c01_0657; else goto c01_0656;

c01_0656:;

	i8 v7157 = (i8)(intptr_t)(ws+3432);
	i8 v7158 = *(i8*)(intptr_t)v7157;
	i8 v7159 = (0U+v7158)+(i8)(+24);
	i8 v7160 = *(i8*)(intptr_t)v7159;
	i8 v7161 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7161 = v7160;

c01_0657:;

c01_0653:;

c01_0658:;

	i8 v7162 = (i8)(intptr_t)(ws+3424);
	i8 v7163 = *(i8*)(intptr_t)v7162;
	i8 v7164 = (i8)+0;
	if (v7163==v7164) goto c01_065d; else goto c01_065c;

c01_065c:;

	i8 v7165 = (i8)(intptr_t)(ws+3424);
	i8 v7166 = *(i8*)(intptr_t)v7165;
	i8 v7167 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7167 = v7166;

	i8 v7168 = (i8)(intptr_t)(ws+3424);
	i8 v7169 = *(i8*)(intptr_t)v7168;
	i8 v7170 = (0U+v7169)+(i8)(+24);
	i8 v7171 = *(i8*)(intptr_t)v7170;
	i8 v7172 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7172 = v7171;

	i8 v7173 = (i8)(intptr_t)(ws+3456);
	i8 v7174 = *(i8*)(intptr_t)v7173;
	i8 v7175 = (0U+v7174)+(i8)(+32);
	i1 v7176 = *(i1*)(intptr_t)v7175;

	if (v7176 != (i1)(+30)) goto c01_065f;

	i8 v7177 = (i8)(intptr_t)(ws+3456);
	i8 v7178 = *(i8*)(intptr_t)v7177;
	i8 v7179 = *(i8*)(intptr_t)v7178;
	i8 v7180 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7180 = v7179;

	i8 v7181 = (i8)(intptr_t)(ws+3464);
	i8 v7182 = *(i8*)(intptr_t)v7181;
	i8 v7183 = (0U+v7182)+(i8)(+52);
	i1 v7184 = *(i1*)(intptr_t)v7183;

	if (v7184 != (i1)(+5)) goto c01_0661;

	i8 v7185 = (i8)(intptr_t)(ws+3464);
	i8 v7186 = *(i8*)(intptr_t)v7185;
	*(i8*)(intptr_t)(ws+3472) = v7186;
	i8 v7187 = (i8)(intptr_t)(f267_QueueNamespace);

	((void(*)(void))(intptr_t)v7187)();

	goto c01_0660;

c01_0661:;

	if (v7184 != (i1)(+6)) goto c01_0662;

	i8 v7188 = (i8)(intptr_t)(ws+3464);
	i8 v7189 = *(i8*)(intptr_t)v7188;
	i8 v7190 = *(i8*)(intptr_t)v7189;
	i8 v7191 = (0U+v7190)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3472) = v7191;
	i8 v7192 = (i8)(intptr_t)(f267_QueueNamespace);

	((void(*)(void))(intptr_t)v7192)();

	i8 v7193 = (i8)(intptr_t)(ws+3464);
	i8 v7194 = *(i8*)(intptr_t)v7193;
	i8 v7195 = *(i8*)(intptr_t)v7194;
	*(i8*)(intptr_t)(ws+3712) = v7195;
	i8 v7196 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7196)();

c01_0662:;

c01_0660:;


	i8 v7197 = (i8)(intptr_t)(ws+3464);
	i8 v7198 = *(i8*)(intptr_t)v7197;
	*(i8*)(intptr_t)(ws+3472) = v7198;
	i8 v7199 = (i8)(intptr_t)(f68_FreeType);

	((void(*)(void))(intptr_t)v7199)();

	goto c01_065e;

c01_065f:;

	if (v7176 != (i1)(+28)) goto c01_0663;

	i8 v7200 = (i8)(intptr_t)(ws+3456);
	i8 v7201 = *(i8*)(intptr_t)v7200;
	i8 v7202 = *(i8*)(intptr_t)v7201;
	*(i8*)(intptr_t)(ws+3712) = v7202;
	i8 v7203 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7203)();

c01_0663:;

c01_065e:;


	i8 v7204 = (i8)(intptr_t)(ws+3456);
	i8 v7205 = *(i8*)(intptr_t)v7204;
	i8 v7206 = (0U+v7205)+(i8)(+8);
	i8 v7207 = *(i8*)(intptr_t)v7206;
	*(i8*)(intptr_t)(ws+3712) = v7207;
	i8 v7208 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7208)();

	i8 v7209 = (i8)(intptr_t)(ws+3456);
	i8 v7210 = *(i8*)(intptr_t)v7209;
	*(i8*)(intptr_t)(ws+3472) = v7210;
	i8 v7211 = (i8)(intptr_t)(f66_FreeSymbol);

	((void(*)(void))(intptr_t)v7211)();

	goto c01_0658;

c01_065d:;

	i8 v7212 = (i8)(intptr_t)(ws+3432);
	i8 v7213 = *(i8*)(intptr_t)v7212;
	i8 v7214 = (i8)+0;
	if (v7213==v7214) goto c01_0668; else goto c01_0667;

c01_0667:;

	i8 v7215 = (i8)+0;
	i8 v7216 = (i8)(intptr_t)(ws+3432);
	i8 v7217 = *(i8*)(intptr_t)v7216;
	i8 v7218 = (0U+v7217)+(i8)(+24);
	*(i8*)(intptr_t)v7218 = v7215;

	goto c01_0664;

c01_0668:;

	i8 v7219 = (i8)+0;
	i8 v7220 = (i8)(intptr_t)(ws+3416);
	i8 v7221 = *(i8*)(intptr_t)v7220;
	i8 v7222 = (0U+v7221)+(i8)(+16);
	*(i8*)(intptr_t)v7222 = v7219;

c01_0664:;

	i8 v7223 = (i8)(intptr_t)(ws+3432);
	i8 v7224 = *(i8*)(intptr_t)v7223;
	i8 v7225 = (i8)(intptr_t)(ws+3416);
	i8 v7226 = *(i8*)(intptr_t)v7225;
	i8 v7227 = (0U+v7226)+(i8)(+24);
	*(i8*)(intptr_t)v7227 = v7224;

}
	void f73_InternalStrDup(void);
	void f222_AddSymbol(void);
	void f70_InternalAlloc(void);

// CopyParameterList workspace at ws+3416 length ws+56
void f268_CopyParameterList(void) {

	i8 v7228 = (i8)+0;
	i8 v7229 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7229 = v7228;

c01_0669:;

	i8 v7230 = (i8)(intptr_t)(ws+3416);
	i8 v7231 = *(i8*)(intptr_t)v7230;
	i8 v7232 = (i8)+0;
	if (v7231==v7232) goto c01_066e; else goto c01_066d;

c01_066d:;

	i8 v7233 = (i8)(intptr_t)(ws+3416);
	i8 v7234 = *(i8*)(intptr_t)v7233;
	i8 v7235 = (0U+v7234)+(i8)(+8);
	i8 v7236 = *(i8*)(intptr_t)v7235;
	*(i8*)(intptr_t)(ws+3472) = v7236;
	i8 v7237 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v7237)();

	i8 v7238 = *(i8*)(intptr_t)(ws+3480);
	i8 v7239 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7239 = v7238;

	i8 v7240 = (i8)(intptr_t)(ws+3424);
	i8 v7241 = *(i8*)(intptr_t)v7240;
	i8 v7242 = (0U+v7241)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v7242;
	i8 v7243 = (i8)(intptr_t)(ws+3440);
	i8 v7244 = *(i8*)(intptr_t)v7243;
	*(i8*)(intptr_t)(ws+3504) = v7244;
	i8 v7245 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v7245)();

	i8 v7246 = *(i8*)(intptr_t)(ws+3512);
	i8 v7247 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7247 = v7246;

	i8 v7248 = (i8)(intptr_t)(ws+3448);
	i8 v7249 = *(i8*)(intptr_t)v7248;
	i8 v7250 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7250 = v7249;

	i1 v7251 = (i1)+28;
	i8 v7252 = (i8)(intptr_t)(ws+3456);
	i8 v7253 = *(i8*)(intptr_t)v7252;
	i8 v7254 = (0U+v7253)+(i8)(+32);
	*(i1*)(intptr_t)v7254 = v7251;

	i8 v7255 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v7255;
	i8 v7256 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7256)();

	i8 v7257 = *(i8*)(intptr_t)(ws+3680);
	i8 v7258 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7258 = v7257;

	i8 v7259 = (i8)(intptr_t)(ws+3464);
	i8 v7260 = *(i8*)(intptr_t)v7259;
	i8 v7261 = (i8)(intptr_t)(ws+3456);
	i8 v7262 = *(i8*)(intptr_t)v7261;
	*(i8*)(intptr_t)v7262 = v7260;

	i8 v7263 = (i8)(intptr_t)(ws+3416);
	i8 v7264 = *(i8*)(intptr_t)v7263;
	i8 v7265 = *(i8*)(intptr_t)v7264;
	i8 v7266 = *(i8*)(intptr_t)v7265;
	i8 v7267 = (i8)(intptr_t)(ws+3456);
	i8 v7268 = *(i8*)(intptr_t)v7267;
	i8 v7269 = *(i8*)(intptr_t)v7268;
	*(i8*)(intptr_t)v7269 = v7266;

	i8 v7270 = (i8)(intptr_t)(ws+3416);
	i8 v7271 = *(i8*)(intptr_t)v7270;
	i8 v7272 = *(i8*)(intptr_t)v7271;
	i8 v7273 = (0U+v7272)+(i8)(+8);
	i8 v7274 = *(i8*)(intptr_t)v7273;
	i8 v7275 = (i8)(intptr_t)(ws+3456);
	i8 v7276 = *(i8*)(intptr_t)v7275;
	i8 v7277 = *(i8*)(intptr_t)v7276;
	i8 v7278 = (0U+v7277)+(i8)(+8);
	*(i8*)(intptr_t)v7278 = v7274;

	i8 v7279 = (i8)(intptr_t)(ws+3416);
	i8 v7280 = *(i8*)(intptr_t)v7279;
	i8 v7281 = *(i8*)(intptr_t)v7280;
	i8 v7282 = (0U+v7281)+(i8)(+26);
	i1 v7283 = *(i1*)(intptr_t)v7282;
	i8 v7284 = (i8)(intptr_t)(ws+3456);
	i8 v7285 = *(i8*)(intptr_t)v7284;
	i8 v7286 = *(i8*)(intptr_t)v7285;
	i8 v7287 = (0U+v7286)+(i8)(+26);
	*(i1*)(intptr_t)v7287 = v7283;

	i8 v7288 = (i8)(intptr_t)(ws+3416);
	i8 v7289 = *(i8*)(intptr_t)v7288;
	i8 v7290 = *(i8*)(intptr_t)v7289;
	i8 v7291 = (0U+v7290)+(i8)(+24);
	i2 v7292 = *(i2*)(intptr_t)v7291;
	i8 v7293 = (i8)(intptr_t)(ws+3456);
	i8 v7294 = *(i8*)(intptr_t)v7293;
	i8 v7295 = *(i8*)(intptr_t)v7294;
	i8 v7296 = (0U+v7295)+(i8)(+24);
	*(i2*)(intptr_t)v7296 = v7292;

	i8 v7297 = (i8)(intptr_t)(ws+3432);
	i8 v7298 = *(i8*)(intptr_t)v7297;
	i8 v7299 = (i8)+0;
	if (v7298==v7299) goto c01_0673; else goto c01_0672;

c01_0672:;

	i8 v7300 = (i8)(intptr_t)(ws+3456);
	i8 v7301 = *(i8*)(intptr_t)v7300;
	i8 v7302 = (i8)(intptr_t)(ws+3432);
	i8 v7303 = *(i8*)(intptr_t)v7302;
	i8 v7304 = *(i8*)(intptr_t)v7303;
	i8 v7305 = (0U+v7304)+(i8)(+16);
	*(i8*)(intptr_t)v7305 = v7301;

c01_0673:;

c01_066f:;

	i8 v7306 = (i8)(intptr_t)(ws+3456);
	i8 v7307 = *(i8*)(intptr_t)v7306;
	i8 v7308 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7308 = v7307;

	i8 v7309 = (i8)(intptr_t)(ws+3416);
	i8 v7310 = *(i8*)(intptr_t)v7309;
	i8 v7311 = *(i8*)(intptr_t)v7310;
	i8 v7312 = (0U+v7311)+(i8)(+16);
	i8 v7313 = *(i8*)(intptr_t)v7312;
	i8 v7314 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7314 = v7313;

	goto c01_0669;

c01_066e:;

}
	void f67_AllocNewType(void);
	void f65_AllocNewSymbol(void);
const i1 c01_s0113[] = { 0x5f,0x5f,0x6d,0x61,0x69,0x6e,0 };
	void f70_InternalAlloc(void);
	void f221_AddToNamespace(void);

// CreateMainSubroutine workspace at ws+3272 length ws+40
void f269_CreateMainSubroutine(void) {

	i8 v7315 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v7315)();

	i8 v7316 = *(i8*)(intptr_t)(ws+3536);
	i8 v7317 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v7317 = v7316;

	i8 v7318 = (i8)(intptr_t)(ws+3272);
	i8 v7319 = *(i8*)(intptr_t)v7318;
	i8 v7320 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v7320 = v7319;

	i1 v7321 = (i1)+6;
	i8 v7322 = (i8)(intptr_t)(ws+3280);
	i8 v7323 = *(i8*)(intptr_t)v7322;
	i8 v7324 = (0U+v7323)+(i8)(+52);
	*(i1*)(intptr_t)v7324 = v7321;

	i8 v7325 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v7325)();

	i8 v7326 = *(i8*)(intptr_t)(ws+3576);
	i8 v7327 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v7327 = v7326;

	i8 v7328 = (i8)(intptr_t)(ws+3288);
	i8 v7329 = *(i8*)(intptr_t)v7328;
	i8 v7330 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v7330 = v7329;

	i1 v7331 = (i1)+30;
	i8 v7332 = (i8)(intptr_t)(ws+3296);
	i8 v7333 = *(i8*)(intptr_t)v7332;
	i8 v7334 = (0U+v7333)+(i8)(+32);
	*(i1*)(intptr_t)v7334 = v7331;

	i8 v7335 = (i8)(intptr_t)c01_s0113;
	i8 v7336 = (i8)(intptr_t)(ws+3296);
	i8 v7337 = *(i8*)(intptr_t)v7336;
	i8 v7338 = (0U+v7337)+(i8)(+8);
	*(i8*)(intptr_t)v7338 = v7335;

	i8 v7339 = (i8)(intptr_t)(ws+3280);
	i8 v7340 = *(i8*)(intptr_t)v7339;
	i8 v7341 = (i8)(intptr_t)(ws+3296);
	i8 v7342 = *(i8*)(intptr_t)v7341;
	*(i8*)(intptr_t)v7342 = v7340;

	i8 v7343 = (i8)(intptr_t)(ws+3296);
	i8 v7344 = *(i8*)(intptr_t)v7343;
	i8 v7345 = (i8)(intptr_t)(ws+3280);
	i8 v7346 = *(i8*)(intptr_t)v7345;
	i8 v7347 = (0U+v7346)+(i8)(+32);
	*(i8*)(intptr_t)v7347 = v7344;

	i8 v7348 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v7348;
	i8 v7349 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7349)();

	i8 v7350 = *(i8*)(intptr_t)(ws+3680);
	i8 v7351 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v7351 = v7350;

	i8 v7352 = (i8)(intptr_t)(ws+3304);
	i8 v7353 = *(i8*)(intptr_t)v7352;
	i8 v7354 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7354 = v7353;

	i8 v7355 = (i8)(intptr_t)(ws+3296);
	i8 v7356 = *(i8*)(intptr_t)v7355;
	i8 v7357 = (i8)(intptr_t)(ws+48);
	i8 v7358 = *(i8*)(intptr_t)v7357;
	*(i8*)(intptr_t)v7358 = v7356;

	i8 v7359 = (i8)(intptr_t)(ws+3280);
	i8 v7360 = *(i8*)(intptr_t)v7359;
	i8 v7361 = (i8)(intptr_t)(ws+48);
	i8 v7362 = *(i8*)(intptr_t)v7361;
	i8 v7363 = (0U+v7362)+(i8)(+40);
	*(i8*)(intptr_t)v7363 = v7360;

	i8 v7364 = (i8)(intptr_t)(ws+48);
	i8 v7365 = *(i8*)(intptr_t)v7364;
	i8 v7366 = (i8)(intptr_t)(ws+48);
	i8 v7367 = *(i8*)(intptr_t)v7366;
	i8 v7368 = (0U+v7367)+(i8)(+48);
	*(i8*)(intptr_t)v7368 = v7365;

	i8 v7369 = (i8)(intptr_t)(ws+48);
	i8 v7370 = *(i8*)(intptr_t)v7369;
	i8 v7371 = (i8)(intptr_t)(ws+3280);
	i8 v7372 = *(i8*)(intptr_t)v7371;
	*(i8*)(intptr_t)v7372 = v7370;

	i8 v7373 = (i8)(intptr_t)(ws+48);
	i8 v7374 = *(i8*)(intptr_t)v7373;
	i8 v7375 = (0U+v7374)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3576) = v7375;
	i8 v7376 = (i8)(intptr_t)(ws+3296);
	i8 v7377 = *(i8*)(intptr_t)v7376;
	*(i8*)(intptr_t)(ws+3584) = v7377;
	i8 v7378 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v7378)();

}
	void f205_EmitterDeclareWorkspace(void);

// ReportWorkspaces workspace at ws+3416 length ws+12
void f270_ReportWorkspaces(void) {

	i1 v7379 = (i1)+0;
	i8 v7380 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7380 = v7379;

c01_0674:;

	i8 v7381 = (i8)(intptr_t)(ws+3424);
	i1 v7382 = *(i1*)(intptr_t)v7381;
	i1 v7383 = (i1)+4;
	if (v7382==v7383) goto c01_0679; else goto c01_0678;

c01_0678:;

	i8 v7384 = (i8)(intptr_t)(ws+3416);
	i8 v7385 = *(i8*)(intptr_t)v7384;
	i8 v7386 = (0U+v7385)+(i8)(+58);
	i8 v7387 = (i8)(intptr_t)(ws+3424);
	i1 v7388 = *(i1*)(intptr_t)v7387;
	i8 v7389 = v7388;
	i1 v7390 = (i1)+1;
	i8 v7391 = ((i8)v7389)<<v7390;
	i8 v7392 = (0U+v7386)+v7391;
	i2 v7393 = *(i2*)(intptr_t)v7392;
	i8 v7394 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v7394 = v7393;

	i8 v7395 = (i8)(intptr_t)(ws+3426);
	i2 v7396 = *(i2*)(intptr_t)v7395;
	i2 v7397 = (i2)+0;
	if (v7396==v7397) goto c01_067e; else goto c01_067d;

c01_067d:;

	i8 v7398 = (i8)(intptr_t)(ws+3416);
	i8 v7399 = *(i8*)(intptr_t)v7398;
	*(i8*)(intptr_t)(ws+3432) = v7399;
	i8 v7400 = (i8)(intptr_t)(ws+3424);
	i1 v7401 = *(i1*)(intptr_t)v7400;
	*(i1*)(intptr_t)(ws+3440) = v7401;
	i8 v7402 = (i8)(intptr_t)(ws+3426);
	i2 v7403 = *(i2*)(intptr_t)v7402;
	*(i2*)(intptr_t)(ws+3442) = v7403;
	i8 v7404 = (i8)(intptr_t)(f205_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v7404)();

c01_067e:;

c01_067a:;

	i8 v7405 = (i8)(intptr_t)(ws+3424);
	i1 v7406 = *(i1*)(intptr_t)v7405;
	i1 v7407 = (0U+v7406)+(i1)(+1);
	i8 v7408 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7408 = v7407;

	goto c01_0674;

c01_0679:;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0114[] = { 0x20,0x61,0x6e,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0115[] = { 0x20,0x61,0x72,0x65,0x20,0x6e,0x6f,0x74,0x20,0x63,0x6f,0x6d,0x70,0x61,0x74,0x69,0x62,0x6c,0x65,0x20,0x69,0x6e,0x20,0x74,0x68,0x69,0x73,0x20,0x63,0x6f,0x6e,0x74,0x65,0x78,0x74,0 };
	void f11_print(void);
	void f76_EndError(void);

// expr_i_cant_do_that workspace at ws+3528 length ws+16
void f271_expr_i_cant_do_that(void) {

	i8 v7409 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7409)();

	i8 v7410 = (i8)(intptr_t)(ws+3528);
	i8 v7411 = *(i8*)(intptr_t)v7410;
	i8 v7412 = (0U+v7411)+(i8)(+24);
	i8 v7413 = *(i8*)(intptr_t)v7412;
	i8 v7414 = (0U+v7413)+(i8)(+32);
	i8 v7415 = *(i8*)(intptr_t)v7414;
	i8 v7416 = (0U+v7415)+(i8)(+8);
	i8 v7417 = *(i8*)(intptr_t)v7416;
	*(i8*)(intptr_t)(ws+3744) = v7417;
	i8 v7418 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7418)();

	i8 v7419 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+3744) = v7419;
	i8 v7420 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7420)();

	i8 v7421 = (i8)(intptr_t)(ws+3536);
	i8 v7422 = *(i8*)(intptr_t)v7421;
	i8 v7423 = (0U+v7422)+(i8)(+24);
	i8 v7424 = *(i8*)(intptr_t)v7423;
	i8 v7425 = (0U+v7424)+(i8)(+32);
	i8 v7426 = *(i8*)(intptr_t)v7425;
	i8 v7427 = (0U+v7426)+(i8)(+8);
	i8 v7428 = *(i8*)(intptr_t)v7427;
	*(i8*)(intptr_t)(ws+3744) = v7428;
	i8 v7429 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7429)();

	i8 v7430 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+3744) = v7430;
	i8 v7431 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7431)();

	i8 v7432 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7432)();

}
	void f75_StartError(void);
const i1 c01_s0116[] = { 0x74,0x79,0x70,0x65,0x20,0x6d,0x69,0x73,0x6d,0x61,0x74,0x63,0x68,0x3a,0x20,0x65,0x78,0x70,0x72,0x65,0x73,0x73,0x69,0x6f,0x6e,0x20,0x77,0x61,0x73,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0117[] = { 0x2c,0x20,0x75,0x73,0x65,0x64,0x20,0x77,0x68,0x65,0x6e,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0118[] = { 0x20,0x77,0x61,0x73,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f233_IsScalar(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0119[] = { 0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x75,0x73,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckExpressionType workspace at ws+3504 length ws+17
void f272_CheckExpressionType(void) {

	i8 v7433 = (i8)(intptr_t)(ws+3504);
	i8 v7434 = *(i8*)(intptr_t)v7433;
	i8 v7435 = (0U+v7434)+(i8)(+24);
	i8 v7436 = *(i8*)(intptr_t)v7435;
	i8 v7437 = (i8)+0;
	if (v7436==v7437) goto c01_0682; else goto c01_0683;

c01_0682:;

	i8 v7438 = (i8)(intptr_t)(ws+3512);
	i8 v7439 = *(i8*)(intptr_t)v7438;
	i8 v7440 = (i8)(intptr_t)(ws+3504);
	i8 v7441 = *(i8*)(intptr_t)v7440;
	i8 v7442 = (0U+v7441)+(i8)(+24);
	*(i8*)(intptr_t)v7442 = v7439;

c01_0683:;

c01_067f:;

	i8 v7443 = (i8)(intptr_t)(ws+3504);
	i8 v7444 = *(i8*)(intptr_t)v7443;
	i8 v7445 = (0U+v7444)+(i8)(+24);
	i8 v7446 = *(i8*)(intptr_t)v7445;
	i8 v7447 = (i8)(intptr_t)(ws+3512);
	i8 v7448 = *(i8*)(intptr_t)v7447;
	if (v7446==v7448) goto c01_0688; else goto c01_0687;

c01_0687:;

	i8 v7449 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7449)();

	i8 v7450 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+3744) = v7450;
	i8 v7451 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7451)();

	i8 v7452 = (i8)(intptr_t)(ws+3504);
	i8 v7453 = *(i8*)(intptr_t)v7452;
	i8 v7454 = (0U+v7453)+(i8)(+24);
	i8 v7455 = *(i8*)(intptr_t)v7454;
	i8 v7456 = (0U+v7455)+(i8)(+32);
	i8 v7457 = *(i8*)(intptr_t)v7456;
	i8 v7458 = (0U+v7457)+(i8)(+8);
	i8 v7459 = *(i8*)(intptr_t)v7458;
	*(i8*)(intptr_t)(ws+3744) = v7459;
	i8 v7460 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7460)();

	i8 v7461 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+3744) = v7461;
	i8 v7462 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7462)();

	i8 v7463 = (i8)(intptr_t)(ws+3512);
	i8 v7464 = *(i8*)(intptr_t)v7463;
	i8 v7465 = (0U+v7464)+(i8)(+32);
	i8 v7466 = *(i8*)(intptr_t)v7465;
	i8 v7467 = (0U+v7466)+(i8)(+8);
	i8 v7468 = *(i8*)(intptr_t)v7467;
	*(i8*)(intptr_t)(ws+3744) = v7468;
	i8 v7469 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7469)();

	i8 v7470 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+3744) = v7470;
	i8 v7471 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7471)();

	i8 v7472 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7472)();

c01_0688:;

c01_0684:;

	i8 v7473 = (i8)(intptr_t)(ws+3512);
	i8 v7474 = *(i8*)(intptr_t)v7473;
	*(i8*)(intptr_t)(ws+3552) = v7474;
	i8 v7475 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v7475)();

	i1 v7476 = *(i1*)(intptr_t)(ws+3560);
	i8 v7477 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v7477 = v7476;

	i8 v7478 = (i8)(intptr_t)(ws+3520);
	i1 v7479 = *(i1*)(intptr_t)v7478;
	i1 v7480 = (i1)+0;
	if (v7479==v7480) goto c01_068c; else goto c01_068d;

c01_068c:;

	i8 v7481 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7481)();

	i8 v7482 = (i8)(intptr_t)(ws+3512);
	i8 v7483 = *(i8*)(intptr_t)v7482;
	i8 v7484 = (0U+v7483)+(i8)(+32);
	i8 v7485 = *(i8*)(intptr_t)v7484;
	i8 v7486 = (0U+v7485)+(i8)(+8);
	i8 v7487 = *(i8*)(intptr_t)v7486;
	*(i8*)(intptr_t)(ws+3744) = v7487;
	i8 v7488 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7488)();

	i8 v7489 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+3744) = v7489;
	i8 v7490 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7490)();

	i8 v7491 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7491)();

c01_068d:;

c01_0689:;

}
	void f231_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011a[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x75,0x73,0x65,0x20,0x61,0x6e,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x69,0x6e,0x20,0x74,0x68,0x69,0x73,0x20,0x63,0x6f,0x6e,0x74,0x65,0x78,0x74,0 };
	void f77_SimpleError(void);
	void f231_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011b[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0x20,0x6d,0x61,0x79,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x70,0x70,0x65,0x61,0x72,0x20,0x6f,0x6e,0x20,0x74,0x68,0x65,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x61,0x6e,0x20,0x61,0x64,0x64,0x69,0x74,0x69,0x6f,0x6e,0x20,0x6f,0x72,0x20,0x73,0x75,0x62,0x74,0x72,0x61,0x63,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// ResolveUntypedConstantsForAddOrSub workspace at ws+3480 length ws+20
void f273_ResolveUntypedConstantsForAddOrSub(void) {

	i8 v7492 = (i8)(intptr_t)(ws+3480);
	i8 v7493 = *(i8*)(intptr_t)v7492;
	i8 v7494 = (0U+v7493)+(i8)(+24);
	i8 v7495 = *(i8*)(intptr_t)v7494;
	i8 v7496 = (i8)+0;
	if (v7495==v7496) goto c01_0694; else goto c01_0695;

c01_0695:;

	i8 v7497 = (i8)(intptr_t)(ws+3488);
	i8 v7498 = *(i8*)(intptr_t)v7497;
	i8 v7499 = (0U+v7498)+(i8)(+24);
	i8 v7500 = *(i8*)(intptr_t)v7499;
	i8 v7501 = (i8)+0;
	if (v7500==v7501) goto c01_0693; else goto c01_0694;

c01_0693:;

	i8 v7502 = (i8)(intptr_t)(ws+3480);
	i8 v7503 = *(i8*)(intptr_t)v7502;
	i8 v7504 = (0U+v7503)+(i8)(+24);
	i8 v7505 = *(i8*)(intptr_t)v7504;
	*(i8*)(intptr_t)(ws+3568) = v7505;
	i8 v7506 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7506)();

	i1 v7507 = *(i1*)(intptr_t)(ws+3576);
	i8 v7508 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v7508 = v7507;

	i8 v7509 = (i8)(intptr_t)(ws+3496);
	i1 v7510 = *(i1*)(intptr_t)v7509;
	i1 v7511 = (i1)+0;
	if (v7510==v7511) goto c01_069a; else goto c01_0699;

c01_0699:;

	i8 v7512 = (i8)(intptr_t)(ws+3480);
	i8 v7513 = *(i8*)(intptr_t)v7512;
	i8 v7514 = (0U+v7513)+(i8)(+24);
	i8 v7515 = *(i8*)(intptr_t)v7514;
	i8 v7516 = (i8)(intptr_t)(ws+3488);
	i8 v7517 = *(i8*)(intptr_t)v7516;
	i8 v7518 = (0U+v7517)+(i8)(+24);
	*(i8*)(intptr_t)v7518 = v7515;

	goto c01_0696;

c01_069a:;

	i8 v7519 = (i8)(intptr_t)(ws+3480);
	i8 v7520 = *(i8*)(intptr_t)v7519;
	i8 v7521 = (0U+v7520)+(i8)(+24);
	i8 v7522 = *(i8*)(intptr_t)v7521;
	*(i8*)(intptr_t)(ws+3568) = v7522;
	i8 v7523 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7523)();

	i1 v7524 = *(i1*)(intptr_t)(ws+3576);
	i8 v7525 = (i8)(intptr_t)(ws+3497);
	*(i1*)(intptr_t)v7525 = v7524;

	i8 v7526 = (i8)(intptr_t)(ws+3497);
	i1 v7527 = *(i1*)(intptr_t)v7526;
	i1 v7528 = (i1)+0;
	if (v7527==v7528) goto c01_069e; else goto c01_069d;

c01_069d:;

	i8 v7529 = (i8)(intptr_t)(ws+1536);
	i8 v7530 = *(i8*)(intptr_t)v7529;
	i8 v7531 = (i8)(intptr_t)(ws+3488);
	i8 v7532 = *(i8*)(intptr_t)v7531;
	i8 v7533 = (0U+v7532)+(i8)(+24);
	*(i8*)(intptr_t)v7533 = v7530;

	goto c01_0696;

c01_069e:;

	i8 v7534 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+3696) = v7534;
	i8 v7535 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7535)();

c01_0696:;

c01_0694:;

c01_068e:;

	i8 v7536 = (i8)(intptr_t)(ws+3480);
	i8 v7537 = *(i8*)(intptr_t)v7536;
	i8 v7538 = (0U+v7537)+(i8)(+24);
	i8 v7539 = *(i8*)(intptr_t)v7538;
	i8 v7540 = (i8)+0;
	if (v7539==v7540) goto c01_06a6; else goto c01_06a5;

c01_06a6:;

	i8 v7541 = (i8)(intptr_t)(ws+3488);
	i8 v7542 = *(i8*)(intptr_t)v7541;
	i8 v7543 = (0U+v7542)+(i8)(+24);
	i8 v7544 = *(i8*)(intptr_t)v7543;
	i8 v7545 = (i8)+0;
	if (v7544==v7545) goto c01_06a5; else goto c01_06a4;

c01_06a4:;

	i8 v7546 = (i8)(intptr_t)(ws+3488);
	i8 v7547 = *(i8*)(intptr_t)v7546;
	i8 v7548 = (0U+v7547)+(i8)(+24);
	i8 v7549 = *(i8*)(intptr_t)v7548;
	*(i8*)(intptr_t)(ws+3568) = v7549;
	i8 v7550 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7550)();

	i1 v7551 = *(i1*)(intptr_t)(ws+3576);
	i8 v7552 = (i8)(intptr_t)(ws+3498);
	*(i1*)(intptr_t)v7552 = v7551;

	i8 v7553 = (i8)(intptr_t)(ws+3498);
	i1 v7554 = *(i1*)(intptr_t)v7553;
	i1 v7555 = (i1)+0;
	if (v7554==v7555) goto c01_06ab; else goto c01_06aa;

c01_06aa:;

	i8 v7556 = (i8)(intptr_t)(ws+3488);
	i8 v7557 = *(i8*)(intptr_t)v7556;
	i8 v7558 = (0U+v7557)+(i8)(+24);
	i8 v7559 = *(i8*)(intptr_t)v7558;
	i8 v7560 = (i8)(intptr_t)(ws+3480);
	i8 v7561 = *(i8*)(intptr_t)v7560;
	i8 v7562 = (0U+v7561)+(i8)(+24);
	*(i8*)(intptr_t)v7562 = v7559;

	goto c01_06a7;

c01_06ab:;

	i8 v7563 = (i8)(intptr_t)(ws+3488);
	i8 v7564 = *(i8*)(intptr_t)v7563;
	i8 v7565 = (0U+v7564)+(i8)(+24);
	i8 v7566 = *(i8*)(intptr_t)v7565;
	*(i8*)(intptr_t)(ws+3568) = v7566;
	i8 v7567 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7567)();

	i1 v7568 = *(i1*)(intptr_t)(ws+3576);
	i8 v7569 = (i8)(intptr_t)(ws+3499);
	*(i1*)(intptr_t)v7569 = v7568;

	i8 v7570 = (i8)(intptr_t)(ws+3499);
	i1 v7571 = *(i1*)(intptr_t)v7570;
	i1 v7572 = (i1)+0;
	if (v7571==v7572) goto c01_06af; else goto c01_06ae;

c01_06ae:;

	i8 v7573 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+3696) = v7573;
	i8 v7574 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7574)();

c01_06af:;

c01_06a7:;

c01_06a5:;

c01_069f:;

}
	void f231_IsNum(void);
const i1 c01_s011c[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumber workspace at ws+3544 length ws+9
void f274_CheckNumber(void) {

	i8 v7575 = (i8)(intptr_t)(ws+3544);
	i8 v7576 = *(i8*)(intptr_t)v7575;
	i8 v7577 = (0U+v7576)+(i8)(+24);
	i8 v7578 = *(i8*)(intptr_t)v7577;
	*(i8*)(intptr_t)(ws+3568) = v7578;
	i8 v7579 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7579)();

	i1 v7580 = *(i1*)(intptr_t)(ws+3576);
	i8 v7581 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v7581 = v7580;

	i8 v7582 = (i8)(intptr_t)(ws+3552);
	i1 v7583 = *(i1*)(intptr_t)v7582;
	i1 v7584 = (i1)+0;
	if (v7583==v7584) goto c01_06b3; else goto c01_06b4;

c01_06b3:;

	i8 v7585 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+3696) = v7585;
	i8 v7586 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7586)();

c01_06b4:;

c01_06b0:;

}
	void f231_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011d[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumberOrPointer workspace at ws+3544 length ws+10
void f275_CheckNumberOrPointer(void) {

	i8 v7587 = (i8)(intptr_t)(ws+3544);
	i8 v7588 = *(i8*)(intptr_t)v7587;
	i8 v7589 = (0U+v7588)+(i8)(+24);
	i8 v7590 = *(i8*)(intptr_t)v7589;
	*(i8*)(intptr_t)(ws+3568) = v7590;
	i8 v7591 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7591)();

	i1 v7592 = *(i1*)(intptr_t)(ws+3576);
	i8 v7593 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v7593 = v7592;

	i8 v7594 = (i8)(intptr_t)(ws+3544);
	i8 v7595 = *(i8*)(intptr_t)v7594;
	i8 v7596 = (0U+v7595)+(i8)(+24);
	i8 v7597 = *(i8*)(intptr_t)v7596;
	*(i8*)(intptr_t)(ws+3568) = v7597;
	i8 v7598 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7598)();

	i1 v7599 = *(i1*)(intptr_t)(ws+3576);
	i8 v7600 = (i8)(intptr_t)(ws+3553);
	*(i1*)(intptr_t)v7600 = v7599;

	i8 v7601 = (i8)(intptr_t)(ws+3552);
	i1 v7602 = *(i1*)(intptr_t)v7601;
	i1 v7603 = (i1)+0;
	if (v7602==v7603) goto c01_06bc; else goto c01_06bb;

c01_06bc:;

	i8 v7604 = (i8)(intptr_t)(ws+3553);
	i1 v7605 = *(i1*)(intptr_t)v7604;
	i1 v7606 = (i1)+0;
	if (v7605==v7606) goto c01_06ba; else goto c01_06bb;

c01_06ba:;

	i8 v7607 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+3696) = v7607;
	i8 v7608 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7608)();

c01_06bb:;

c01_06b5:;

}
	void f275_CheckNumberOrPointer(void);
	void f274_CheckNumber(void);

// CheckNilCompatible workspace at ws+3528 length ws+16
void f276_CheckNilCompatible(void) {

	i8 v7609 = (i8)(intptr_t)(ws+3536);
	i8 v7610 = *(i8*)(intptr_t)v7609;
	i4 v7611 = *(i4*)(intptr_t)v7610;
	i4 v7612 = (i4)+0;
	if (v7611==v7612) goto c01_06c0; else goto c01_06c1;

c01_06c0:;

	i8 v7613 = (i8)(intptr_t)(ws+3528);
	i8 v7614 = *(i8*)(intptr_t)v7613;
	*(i8*)(intptr_t)(ws+3544) = v7614;
	i8 v7615 = (i8)(intptr_t)(f275_CheckNumberOrPointer);

	((void(*)(void))(intptr_t)v7615)();

	goto c01_06bd;

c01_06c1:;

	i8 v7616 = (i8)(intptr_t)(ws+3528);
	i8 v7617 = *(i8*)(intptr_t)v7616;
	*(i8*)(intptr_t)(ws+3544) = v7617;
	i8 v7618 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7618)();

c01_06bd:;

}
	void f276_CheckNilCompatible(void);
	void f276_CheckNilCompatible(void);
	void f271_expr_i_cant_do_that(void);

// ResolveUntypedConstantsSimply workspace at ws+3496 length ws+32
void f277_ResolveUntypedConstantsSimply(void) {

	i8 v7619 = (i8)(intptr_t)(ws+3496);
	i8 v7620 = *(i8*)(intptr_t)v7619;
	i8 v7621 = (0U+v7620)+(i8)(+24);
	i8 v7622 = *(i8*)(intptr_t)v7621;
	i8 v7623 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v7623 = v7622;

	i8 v7624 = (i8)(intptr_t)(ws+3504);
	i8 v7625 = *(i8*)(intptr_t)v7624;
	i8 v7626 = (0U+v7625)+(i8)(+24);
	i8 v7627 = *(i8*)(intptr_t)v7626;
	i8 v7628 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v7628 = v7627;

	i8 v7629 = (i8)(intptr_t)(ws+3512);
	i8 v7630 = *(i8*)(intptr_t)v7629;
	i8 v7631 = (i8)+0;
	if (v7630==v7631) goto c01_06c8; else goto c01_06c9;

c01_06c9:;

	i8 v7632 = (i8)(intptr_t)(ws+3520);
	i8 v7633 = *(i8*)(intptr_t)v7632;
	i8 v7634 = (i8)+0;
	if (v7633==v7634) goto c01_06c7; else goto c01_06c8;

c01_06c7:;

	i8 v7635 = (i8)(intptr_t)(ws+3496);
	i8 v7636 = *(i8*)(intptr_t)v7635;
	*(i8*)(intptr_t)(ws+3528) = v7636;
	i8 v7637 = (i8)(intptr_t)(ws+3504);
	i8 v7638 = *(i8*)(intptr_t)v7637;
	*(i8*)(intptr_t)(ws+3536) = v7638;
	i8 v7639 = (i8)(intptr_t)(f276_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7639)();

	i8 v7640 = (i8)(intptr_t)(ws+3512);
	i8 v7641 = *(i8*)(intptr_t)v7640;
	i8 v7642 = (i8)(intptr_t)(ws+3504);
	i8 v7643 = *(i8*)(intptr_t)v7642;
	i8 v7644 = (0U+v7643)+(i8)(+24);
	*(i8*)(intptr_t)v7644 = v7641;

	goto c01_06c2;

c01_06c8:;

	i8 v7645 = (i8)(intptr_t)(ws+3512);
	i8 v7646 = *(i8*)(intptr_t)v7645;
	i8 v7647 = (i8)+0;
	if (v7646==v7647) goto c01_06d0; else goto c01_06cf;

c01_06d0:;

	i8 v7648 = (i8)(intptr_t)(ws+3520);
	i8 v7649 = *(i8*)(intptr_t)v7648;
	i8 v7650 = (i8)+0;
	if (v7649==v7650) goto c01_06cf; else goto c01_06ce;

c01_06ce:;

	i8 v7651 = (i8)(intptr_t)(ws+3504);
	i8 v7652 = *(i8*)(intptr_t)v7651;
	*(i8*)(intptr_t)(ws+3528) = v7652;
	i8 v7653 = (i8)(intptr_t)(ws+3496);
	i8 v7654 = *(i8*)(intptr_t)v7653;
	*(i8*)(intptr_t)(ws+3536) = v7654;
	i8 v7655 = (i8)(intptr_t)(f276_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7655)();

	i8 v7656 = (i8)(intptr_t)(ws+3520);
	i8 v7657 = *(i8*)(intptr_t)v7656;
	i8 v7658 = (i8)(intptr_t)(ws+3496);
	i8 v7659 = *(i8*)(intptr_t)v7658;
	i8 v7660 = (0U+v7659)+(i8)(+24);
	*(i8*)(intptr_t)v7660 = v7657;

	goto c01_06c2;

c01_06cf:;

	i8 v7661 = (i8)(intptr_t)(ws+3512);
	i8 v7662 = *(i8*)(intptr_t)v7661;
	i8 v7663 = (i8)(intptr_t)(ws+3520);
	i8 v7664 = *(i8*)(intptr_t)v7663;
	if (v7662==v7664) goto c01_06d4; else goto c01_06d3;

c01_06d3:;

	i8 v7665 = (i8)(intptr_t)(ws+3496);
	i8 v7666 = *(i8*)(intptr_t)v7665;
	*(i8*)(intptr_t)(ws+3528) = v7666;
	i8 v7667 = (i8)(intptr_t)(ws+3504);
	i8 v7668 = *(i8*)(intptr_t)v7667;
	*(i8*)(intptr_t)(ws+3536) = v7668;
	i8 v7669 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7669)();

c01_06d4:;

c01_06c2:;

}
	void f277_ResolveUntypedConstantsSimply(void);
	void f274_CheckNumber(void);
	void f274_CheckNumber(void);

// ResolveUntypedConstantsNeedingNumbers workspace at ws+3464 length ws+16
void f278_ResolveUntypedConstantsNeedingNumbers(void) {

	i8 v7670 = (i8)(intptr_t)(ws+3464);
	i8 v7671 = *(i8*)(intptr_t)v7670;
	*(i8*)(intptr_t)(ws+3496) = v7671;
	i8 v7672 = (i8)(intptr_t)(ws+3472);
	i8 v7673 = *(i8*)(intptr_t)v7672;
	*(i8*)(intptr_t)(ws+3504) = v7673;
	i8 v7674 = (i8)(intptr_t)(f277_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7674)();

	i8 v7675 = (i8)(intptr_t)(ws+3464);
	i8 v7676 = *(i8*)(intptr_t)v7675;
	*(i8*)(intptr_t)(ws+3544) = v7676;
	i8 v7677 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7677)();

	i8 v7678 = (i8)(intptr_t)(ws+3472);
	i8 v7679 = *(i8*)(intptr_t)v7678;
	*(i8*)(intptr_t)(ws+3544) = v7679;
	i8 v7680 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7680)();

}
	void f277_ResolveUntypedConstantsSimply(void);
	void f271_expr_i_cant_do_that(void);

// CondSimple workspace at ws+3480 length ws+16
void f279_CondSimple(void) {

	i8 v7681 = (i8)(intptr_t)(ws+3480);
	i8 v7682 = *(i8*)(intptr_t)v7681;
	*(i8*)(intptr_t)(ws+3496) = v7682;
	i8 v7683 = (i8)(intptr_t)(ws+3488);
	i8 v7684 = *(i8*)(intptr_t)v7683;
	*(i8*)(intptr_t)(ws+3504) = v7684;
	i8 v7685 = (i8)(intptr_t)(f277_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7685)();

	i8 v7686 = (i8)(intptr_t)(ws+3480);
	i8 v7687 = *(i8*)(intptr_t)v7686;
	i8 v7688 = (0U+v7687)+(i8)(+24);
	i8 v7689 = *(i8*)(intptr_t)v7688;
	i8 v7690 = (i8)(intptr_t)(ws+3488);
	i8 v7691 = *(i8*)(intptr_t)v7690;
	i8 v7692 = (0U+v7691)+(i8)(+24);
	i8 v7693 = *(i8*)(intptr_t)v7692;
	if (v7689==v7693) goto c01_06d9; else goto c01_06d8;

c01_06d8:;

	i8 v7694 = (i8)(intptr_t)(ws+3480);
	i8 v7695 = *(i8*)(intptr_t)v7694;
	*(i8*)(intptr_t)(ws+3528) = v7695;
	i8 v7696 = (i8)(intptr_t)(ws+3488);
	i8 v7697 = *(i8*)(intptr_t)v7696;
	*(i8*)(intptr_t)(ws+3536) = v7697;
	i8 v7698 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7698)();

c01_06d9:;

c01_06d5:;

}
	void f167_NodeWidth(void);
	void f173_MidC1Op(void);

// Expr1Simple workspace at ws+3400 length ws+40
void f280_Expr1Simple(void) {

	i8 v7699 = (i8)(intptr_t)(ws+3408);
	i8 v7700 = *(i8*)(intptr_t)v7699;
	*(i8*)(intptr_t)(ws+3696) = v7700;
	i8 v7701 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7701)();

	i1 v7702 = *(i1*)(intptr_t)(ws+3704);
	i8 v7703 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7703 = v7702;

	i8 v7704 = (i8)(intptr_t)(ws+3400);
	i1 v7705 = *(i1*)(intptr_t)v7704;
	*(i1*)(intptr_t)(ws+3440) = v7705;
	i8 v7706 = (i8)(intptr_t)(ws+3424);
	i1 v7707 = *(i1*)(intptr_t)v7706;
	*(i1*)(intptr_t)(ws+3441) = v7707;
	i8 v7708 = (i8)(intptr_t)(ws+3408);
	i8 v7709 = *(i8*)(intptr_t)v7708;
	*(i8*)(intptr_t)(ws+3448) = v7709;
	i8 v7710 = (i8)(intptr_t)(f173_MidC1Op);

	((void(*)(void))(intptr_t)v7710)();

	i8 v7711 = *(i8*)(intptr_t)(ws+3456);
	i8 v7712 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7712 = v7711;

	i8 v7713 = (i8)(intptr_t)(ws+3432);
	i8 v7714 = *(i8*)(intptr_t)v7713;
	i8 v7715 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7715 = v7714;

	i8 v7716 = (i8)(intptr_t)(ws+3408);
	i8 v7717 = *(i8*)(intptr_t)v7716;
	i8 v7718 = (0U+v7717)+(i8)(+24);
	i8 v7719 = *(i8*)(intptr_t)v7718;
	i8 v7720 = (i8)(intptr_t)(ws+3416);
	i8 v7721 = *(i8*)(intptr_t)v7720;
	i8 v7722 = (0U+v7721)+(i8)(+24);
	*(i8*)(intptr_t)v7722 = v7719;

}
	void f273_ResolveUntypedConstantsForAddOrSub(void);
	void f271_expr_i_cant_do_that(void);

// cant_add_that workspace at ws+3472 length ws+0
void f282_cant_add_that(void) {

	i8 v7728 = (i8)(intptr_t)(ws+3400);
	i8 v7729 = *(i8*)(intptr_t)v7728;
	*(i8*)(intptr_t)(ws+3528) = v7729;
	i8 v7730 = (i8)(intptr_t)(ws+3408);
	i8 v7731 = *(i8*)(intptr_t)v7730;
	*(i8*)(intptr_t)(ws+3536) = v7731;
	i8 v7732 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7732)();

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

	i8 v7723 = (i8)(intptr_t)(ws+3400);
	i8 v7724 = *(i8*)(intptr_t)v7723;
	*(i8*)(intptr_t)(ws+3480) = v7724;
	i8 v7725 = (i8)(intptr_t)(ws+3408);
	i8 v7726 = *(i8*)(intptr_t)v7725;
	*(i8*)(intptr_t)(ws+3488) = v7726;
	i8 v7727 = (i8)(intptr_t)(f273_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7727)();


	i8 v7733 = (i8)(intptr_t)(ws+3400);
	i8 v7734 = *(i8*)(intptr_t)v7733;
	i8 v7735 = (0U+v7734)+(i8)(+24);
	i8 v7736 = *(i8*)(intptr_t)v7735;
	i8 v7737 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7737 = v7736;

	i8 v7738 = (i8)(intptr_t)(ws+3408);
	i8 v7739 = *(i8*)(intptr_t)v7738;
	i8 v7740 = (0U+v7739)+(i8)(+24);
	i8 v7741 = *(i8*)(intptr_t)v7740;
	i8 v7742 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7742 = v7741;

	i8 v7743 = (i8)(intptr_t)(ws+3424);
	i8 v7744 = *(i8*)(intptr_t)v7743;
	*(i8*)(intptr_t)(ws+3568) = v7744;
	i8 v7745 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7745)();

	i1 v7746 = *(i1*)(intptr_t)(ws+3576);
	i8 v7747 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7747 = v7746;

	i8 v7748 = (i8)(intptr_t)(ws+3440);
	i1 v7749 = *(i1*)(intptr_t)v7748;
	i1 v7750 = (i1)+0;
	if (v7749==v7750) goto c01_06de; else goto c01_06dd;

c01_06dd:;

	i8 v7751 = (i8)(intptr_t)(ws+3432);
	i8 v7752 = *(i8*)(intptr_t)v7751;
	*(i8*)(intptr_t)(ws+3568) = v7752;
	i8 v7753 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7753)();

	i1 v7754 = *(i1*)(intptr_t)(ws+3576);
	i8 v7755 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7755 = v7754;

	i8 v7756 = (i8)(intptr_t)(ws+3432);
	i8 v7757 = *(i8*)(intptr_t)v7756;
	*(i8*)(intptr_t)(ws+3568) = v7757;
	i8 v7758 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7758)();

	i1 v7759 = *(i1*)(intptr_t)(ws+3576);
	i8 v7760 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7760 = v7759;

	i8 v7761 = (i8)(intptr_t)(ws+3441);
	i1 v7762 = *(i1*)(intptr_t)v7761;
	i1 v7763 = (i1)+0;
	if (v7762==v7763) goto c01_06e6; else goto c01_06e4;

c01_06e6:;

	i8 v7764 = (i8)(intptr_t)(ws+3442);
	i1 v7765 = *(i1*)(intptr_t)v7764;
	i1 v7766 = (i1)+0;
	if (v7765==v7766) goto c01_06e4; else goto c01_06e5;

c01_06e4:;

	i8 v7767 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7767)();

	goto c01_06df;

c01_06e5:;

	i8 v7768 = (i8)(intptr_t)(ws+3432);
	i8 v7769 = *(i8*)(intptr_t)v7768;
	i8 v7770 = (i8)(intptr_t)(ws+1536);
	i8 v7771 = *(i8*)(intptr_t)v7770;
	if (v7769==v7771) goto c01_06ea; else goto c01_06e9;

c01_06e9:;

	i8 v7772 = (i8)(intptr_t)(ws+3432);
	i8 v7773 = *(i8*)(intptr_t)v7772;
	*(i8*)(intptr_t)(ws+3480) = v7773;
	i8 v7774 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v7774)();

	i1 v7775 = *(i1*)(intptr_t)(ws+3488);
	i8 v7776 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7776 = v7775;

	i8 v7777 = (i8)(intptr_t)(ws+1536);
	i8 v7778 = *(i8*)(intptr_t)v7777;
	i8 v7779 = (0U+v7778)+(i8)(+48);
	i2 v7780 = *(i2*)(intptr_t)v7779;
	i1 v7781 = v7780;
	*(i1*)(intptr_t)(ws+3504) = v7781;
	i8 v7782 = (i8)(intptr_t)(ws+3408);
	i8 v7783 = *(i8*)(intptr_t)v7782;
	*(i8*)(intptr_t)(ws+3512) = v7783;
	i8 v7784 = (i8)(intptr_t)(ws+3443);
	i1 v7785 = *(i1*)(intptr_t)v7784;
	*(i1*)(intptr_t)(ws+3520) = v7785;
	i8 v7786 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v7786)();

	i8 v7787 = *(i8*)(intptr_t)(ws+3528);
	i8 v7788 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7788 = v7787;

	i8 v7789 = (i8)(intptr_t)(ws+3448);
	i8 v7790 = *(i8*)(intptr_t)v7789;
	i8 v7791 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7791 = v7790;

	i8 v7792 = (i8)(intptr_t)(ws+1536);
	i8 v7793 = *(i8*)(intptr_t)v7792;
	i8 v7794 = (i8)(intptr_t)(ws+3408);
	i8 v7795 = *(i8*)(intptr_t)v7794;
	i8 v7796 = (0U+v7795)+(i8)(+24);
	*(i8*)(intptr_t)v7796 = v7793;

c01_06ea:;

c01_06df:;

	goto c01_06da;

c01_06de:;

	i8 v7797 = (i8)(intptr_t)(ws+3432);
	i8 v7798 = *(i8*)(intptr_t)v7797;
	*(i8*)(intptr_t)(ws+3568) = v7798;
	i8 v7799 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7799)();

	i1 v7800 = *(i1*)(intptr_t)(ws+3576);
	i8 v7801 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7801 = v7800;

	i8 v7802 = (i8)(intptr_t)(ws+3456);
	i1 v7803 = *(i1*)(intptr_t)v7802;
	i1 v7804 = (i1)+0;
	if (v7803==v7804) goto c01_06ee; else goto c01_06ed;

c01_06ed:;

	i8 v7805 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7805)();

	goto c01_06da;

c01_06ee:;

	i8 v7806 = (i8)(intptr_t)(ws+3424);
	i8 v7807 = *(i8*)(intptr_t)v7806;
	*(i8*)(intptr_t)(ws+3568) = v7807;
	i8 v7808 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7808)();

	i1 v7809 = *(i1*)(intptr_t)(ws+3576);
	i8 v7810 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7810 = v7809;

	i8 v7811 = (i8)(intptr_t)(ws+3457);
	i1 v7812 = *(i1*)(intptr_t)v7811;
	i1 v7813 = (i1)+0;
	if (v7812==v7813) goto c01_06f5; else goto c01_06f4;

c01_06f5:;

	i8 v7814 = (i8)(intptr_t)(ws+3424);
	i8 v7815 = *(i8*)(intptr_t)v7814;
	i8 v7816 = (i8)(intptr_t)(ws+3432);
	i8 v7817 = *(i8*)(intptr_t)v7816;
	if (v7815==v7817) goto c01_06f4; else goto c01_06f3;

c01_06f3:;

	i8 v7818 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7818)();

c01_06f4:;

c01_06da:;

	i8 v7819 = (i8)(intptr_t)(ws+3400);
	i8 v7820 = *(i8*)(intptr_t)v7819;
	*(i8*)(intptr_t)(ws+3696) = v7820;
	i8 v7821 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7821)();

	i1 v7822 = *(i1*)(intptr_t)(ws+3704);
	i8 v7823 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7823 = v7822;

	i1 v7824 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v7824;
	i8 v7825 = (i8)(intptr_t)(ws+3458);
	i1 v7826 = *(i1*)(intptr_t)v7825;
	*(i1*)(intptr_t)(ws+3505) = v7826;
	i8 v7827 = (i8)(intptr_t)(ws+3400);
	i8 v7828 = *(i8*)(intptr_t)v7827;
	*(i8*)(intptr_t)(ws+3512) = v7828;
	i8 v7829 = (i8)(intptr_t)(ws+3408);
	i8 v7830 = *(i8*)(intptr_t)v7829;
	*(i8*)(intptr_t)(ws+3520) = v7830;
	i8 v7831 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v7831)();

	i8 v7832 = *(i8*)(intptr_t)(ws+3528);
	i8 v7833 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7833 = v7832;

	i8 v7834 = (i8)(intptr_t)(ws+3464);
	i8 v7835 = *(i8*)(intptr_t)v7834;
	i8 v7836 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7836 = v7835;

	i8 v7837 = (i8)(intptr_t)(ws+3424);
	i8 v7838 = *(i8*)(intptr_t)v7837;
	i8 v7839 = (i8)(intptr_t)(ws+3416);
	i8 v7840 = *(i8*)(intptr_t)v7839;
	i8 v7841 = (0U+v7840)+(i8)(+24);
	*(i8*)(intptr_t)v7841 = v7838;

}
	void f273_ResolveUntypedConstantsForAddOrSub(void);
	void f271_expr_i_cant_do_that(void);

// cant_sub_that workspace at ws+3480 length ws+0
void f284_cant_sub_that(void) {

	i8 v7847 = (i8)(intptr_t)(ws+3400);
	i8 v7848 = *(i8*)(intptr_t)v7847;
	*(i8*)(intptr_t)(ws+3528) = v7848;
	i8 v7849 = (i8)(intptr_t)(ws+3408);
	i8 v7850 = *(i8*)(intptr_t)v7849;
	*(i8*)(intptr_t)(ws+3536) = v7850;
	i8 v7851 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7851)();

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

	i8 v7842 = (i8)(intptr_t)(ws+3400);
	i8 v7843 = *(i8*)(intptr_t)v7842;
	*(i8*)(intptr_t)(ws+3480) = v7843;
	i8 v7844 = (i8)(intptr_t)(ws+3408);
	i8 v7845 = *(i8*)(intptr_t)v7844;
	*(i8*)(intptr_t)(ws+3488) = v7845;
	i8 v7846 = (i8)(intptr_t)(f273_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7846)();


	i8 v7852 = (i8)(intptr_t)(ws+3400);
	i8 v7853 = *(i8*)(intptr_t)v7852;
	i8 v7854 = (0U+v7853)+(i8)(+24);
	i8 v7855 = *(i8*)(intptr_t)v7854;
	i8 v7856 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7856 = v7855;

	i8 v7857 = (i8)(intptr_t)(ws+3408);
	i8 v7858 = *(i8*)(intptr_t)v7857;
	i8 v7859 = (0U+v7858)+(i8)(+24);
	i8 v7860 = *(i8*)(intptr_t)v7859;
	i8 v7861 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7861 = v7860;

	i8 v7862 = (i8)(intptr_t)(ws+3424);
	i8 v7863 = *(i8*)(intptr_t)v7862;
	*(i8*)(intptr_t)(ws+3568) = v7863;
	i8 v7864 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7864)();

	i1 v7865 = *(i1*)(intptr_t)(ws+3576);
	i8 v7866 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7866 = v7865;

	i8 v7867 = (i8)(intptr_t)(ws+3432);
	i8 v7868 = *(i8*)(intptr_t)v7867;
	*(i8*)(intptr_t)(ws+3568) = v7868;
	i8 v7869 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7869)();

	i1 v7870 = *(i1*)(intptr_t)(ws+3576);
	i8 v7871 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7871 = v7870;

	i8 v7872 = (i8)(intptr_t)(ws+3440);
	i1 v7873 = *(i1*)(intptr_t)v7872;
	i1 v7874 = (i1)+0;
	if (v7873==v7874) goto c01_06fc; else goto c01_06fd;

c01_06fd:;

	i8 v7875 = (i8)(intptr_t)(ws+3441);
	i1 v7876 = *(i1*)(intptr_t)v7875;
	i1 v7877 = (i1)+0;
	if (v7876==v7877) goto c01_06fb; else goto c01_06fc;

c01_06fb:;

	i8 v7878 = (i8)(intptr_t)(ws+3432);
	i8 v7879 = *(i8*)(intptr_t)v7878;
	*(i8*)(intptr_t)(ws+3568) = v7879;
	i8 v7880 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7880)();

	i1 v7881 = *(i1*)(intptr_t)(ws+3576);
	i8 v7882 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7882 = v7881;

	i8 v7883 = (i8)(intptr_t)(ws+3442);
	i1 v7884 = *(i1*)(intptr_t)v7883;
	i1 v7885 = (i1)+0;
	if (v7884==v7885) goto c01_0701; else goto c01_0702;

c01_0701:;

	i8 v7886 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7886)();

	goto c01_06fe;

c01_0702:;

	i8 v7887 = (i8)(intptr_t)(ws+3432);
	i8 v7888 = *(i8*)(intptr_t)v7887;
	i8 v7889 = (i8)(intptr_t)(ws+1536);
	i8 v7890 = *(i8*)(intptr_t)v7889;
	if (v7888==v7890) goto c01_0706; else goto c01_0705;

c01_0705:;

	i8 v7891 = (i8)(intptr_t)(ws+3432);
	i8 v7892 = *(i8*)(intptr_t)v7891;
	*(i8*)(intptr_t)(ws+3480) = v7892;
	i8 v7893 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v7893)();

	i1 v7894 = *(i1*)(intptr_t)(ws+3488);
	i8 v7895 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7895 = v7894;

	i8 v7896 = (i8)(intptr_t)(ws+1536);
	i8 v7897 = *(i8*)(intptr_t)v7896;
	i8 v7898 = (0U+v7897)+(i8)(+48);
	i2 v7899 = *(i2*)(intptr_t)v7898;
	i1 v7900 = v7899;
	*(i1*)(intptr_t)(ws+3504) = v7900;
	i8 v7901 = (i8)(intptr_t)(ws+3408);
	i8 v7902 = *(i8*)(intptr_t)v7901;
	*(i8*)(intptr_t)(ws+3512) = v7902;
	i8 v7903 = (i8)(intptr_t)(ws+3443);
	i1 v7904 = *(i1*)(intptr_t)v7903;
	*(i1*)(intptr_t)(ws+3520) = v7904;
	i8 v7905 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v7905)();

	i8 v7906 = *(i8*)(intptr_t)(ws+3528);
	i8 v7907 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7907 = v7906;

	i8 v7908 = (i8)(intptr_t)(ws+3448);
	i8 v7909 = *(i8*)(intptr_t)v7908;
	i8 v7910 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7910 = v7909;

	i8 v7911 = (i8)(intptr_t)(ws+1536);
	i8 v7912 = *(i8*)(intptr_t)v7911;
	i8 v7913 = (i8)(intptr_t)(ws+3408);
	i8 v7914 = *(i8*)(intptr_t)v7913;
	i8 v7915 = (0U+v7914)+(i8)(+24);
	*(i8*)(intptr_t)v7915 = v7912;

	i8 v7916 = (i8)(intptr_t)(ws+1536);
	i8 v7917 = *(i8*)(intptr_t)v7916;
	i8 v7918 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7918 = v7917;

c01_0706:;

c01_06fe:;

	goto c01_06f6;

c01_06fc:;

	i8 v7919 = (i8)(intptr_t)(ws+3424);
	i8 v7920 = *(i8*)(intptr_t)v7919;
	*(i8*)(intptr_t)(ws+3568) = v7920;
	i8 v7921 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7921)();

	i1 v7922 = *(i1*)(intptr_t)(ws+3576);
	i8 v7923 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7923 = v7922;

	i8 v7924 = (i8)(intptr_t)(ws+3432);
	i8 v7925 = *(i8*)(intptr_t)v7924;
	*(i8*)(intptr_t)(ws+3568) = v7925;
	i8 v7926 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7926)();

	i1 v7927 = *(i1*)(intptr_t)(ws+3576);
	i8 v7928 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7928 = v7927;

	i8 v7929 = (i8)(intptr_t)(ws+3456);
	i1 v7930 = *(i1*)(intptr_t)v7929;
	i1 v7931 = (i1)+0;
	if (v7930==v7931) goto c01_070c; else goto c01_070d;

c01_070d:;

	i8 v7932 = (i8)(intptr_t)(ws+3457);
	i1 v7933 = *(i1*)(intptr_t)v7932;
	i1 v7934 = (i1)+0;
	if (v7933==v7934) goto c01_070c; else goto c01_070b;

c01_070b:;

	i8 v7935 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7935)();

	goto c01_06f6;

c01_070c:;

	i8 v7936 = (i8)(intptr_t)(ws+3424);
	i8 v7937 = *(i8*)(intptr_t)v7936;
	*(i8*)(intptr_t)(ws+3568) = v7937;
	i8 v7938 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7938)();

	i1 v7939 = *(i1*)(intptr_t)(ws+3576);
	i8 v7940 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7940 = v7939;

	i8 v7941 = (i8)(intptr_t)(ws+3432);
	i8 v7942 = *(i8*)(intptr_t)v7941;
	*(i8*)(intptr_t)(ws+3568) = v7942;
	i8 v7943 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7943)();

	i1 v7944 = *(i1*)(intptr_t)(ws+3576);
	i8 v7945 = (i8)(intptr_t)(ws+3459);
	*(i1*)(intptr_t)v7945 = v7944;

	i8 v7946 = (i8)(intptr_t)(ws+3458);
	i1 v7947 = *(i1*)(intptr_t)v7946;
	i1 v7948 = (i1)+0;
	if (v7947==v7948) goto c01_0715; else goto c01_0717;

c01_0717:;

	i8 v7949 = (i8)(intptr_t)(ws+3459);
	i1 v7950 = *(i1*)(intptr_t)v7949;
	i1 v7951 = (i1)+0;
	if (v7950==v7951) goto c01_0715; else goto c01_0716;

c01_0716:;

	i8 v7952 = (i8)(intptr_t)(ws+3424);
	i8 v7953 = *(i8*)(intptr_t)v7952;
	i8 v7954 = (i8)(intptr_t)(ws+3432);
	i8 v7955 = *(i8*)(intptr_t)v7954;
	if (v7953==v7955) goto c01_0715; else goto c01_0714;

c01_0714:;

	i8 v7956 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7956)();

c01_0715:;

c01_06f6:;

	i8 v7957 = (i8)(intptr_t)(ws+3400);
	i8 v7958 = *(i8*)(intptr_t)v7957;
	*(i8*)(intptr_t)(ws+3696) = v7958;
	i8 v7959 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7959)();

	i1 v7960 = *(i1*)(intptr_t)(ws+3704);
	i8 v7961 = (i8)(intptr_t)(ws+3460);
	*(i1*)(intptr_t)v7961 = v7960;

	i1 v7962 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v7962;
	i8 v7963 = (i8)(intptr_t)(ws+3460);
	i1 v7964 = *(i1*)(intptr_t)v7963;
	*(i1*)(intptr_t)(ws+3505) = v7964;
	i8 v7965 = (i8)(intptr_t)(ws+3400);
	i8 v7966 = *(i8*)(intptr_t)v7965;
	*(i8*)(intptr_t)(ws+3512) = v7966;
	i8 v7967 = (i8)(intptr_t)(ws+3408);
	i8 v7968 = *(i8*)(intptr_t)v7967;
	*(i8*)(intptr_t)(ws+3520) = v7968;
	i8 v7969 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v7969)();

	i8 v7970 = *(i8*)(intptr_t)(ws+3528);
	i8 v7971 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7971 = v7970;

	i8 v7972 = (i8)(intptr_t)(ws+3464);
	i8 v7973 = *(i8*)(intptr_t)v7972;
	i8 v7974 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7974 = v7973;

	i8 v7975 = (i8)(intptr_t)(ws+3424);
	i8 v7976 = *(i8*)(intptr_t)v7975;
	*(i8*)(intptr_t)(ws+3568) = v7976;
	i8 v7977 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7977)();

	i1 v7978 = *(i1*)(intptr_t)(ws+3576);
	i8 v7979 = (i8)(intptr_t)(ws+3472);
	*(i1*)(intptr_t)v7979 = v7978;

	i8 v7980 = (i8)(intptr_t)(ws+3472);
	i1 v7981 = *(i1*)(intptr_t)v7980;
	i1 v7982 = (i1)+0;
	if (v7981==v7982) goto c01_071e; else goto c01_071f;

c01_071f:;

	i8 v7983 = (i8)(intptr_t)(ws+3424);
	i8 v7984 = *(i8*)(intptr_t)v7983;
	i8 v7985 = (i8)(intptr_t)(ws+3432);
	i8 v7986 = *(i8*)(intptr_t)v7985;
	if (v7984==v7986) goto c01_071d; else goto c01_071e;

c01_071d:;

	i8 v7987 = (i8)(intptr_t)(ws+1536);
	i8 v7988 = *(i8*)(intptr_t)v7987;
	i8 v7989 = (i8)(intptr_t)(ws+3416);
	i8 v7990 = *(i8*)(intptr_t)v7989;
	i8 v7991 = (0U+v7990)+(i8)(+24);
	*(i8*)(intptr_t)v7991 = v7988;

	goto c01_0718;

c01_071e:;

	i8 v7992 = (i8)(intptr_t)(ws+3424);
	i8 v7993 = *(i8*)(intptr_t)v7992;
	i8 v7994 = (i8)(intptr_t)(ws+3416);
	i8 v7995 = *(i8*)(intptr_t)v7994;
	i8 v7996 = (0U+v7995)+(i8)(+24);
	*(i8*)(intptr_t)v7996 = v7993;

c01_0718:;

}
	void f278_ResolveUntypedConstantsNeedingNumbers(void);
	void f232_IsSNum(void);
	void f167_NodeWidth(void);
	void f175_MidC2Op(void);

// Expr2Simple workspace at ws+3400 length ws+64
void f285_Expr2Simple(void) {

	i8 v7997 = (i8)(intptr_t)(ws+3408);
	i8 v7998 = *(i8*)(intptr_t)v7997;
	*(i8*)(intptr_t)(ws+3464) = v7998;
	i8 v7999 = (i8)(intptr_t)(ws+3416);
	i8 v8000 = *(i8*)(intptr_t)v7999;
	*(i8*)(intptr_t)(ws+3472) = v8000;
	i8 v8001 = (i8)(intptr_t)(f278_ResolveUntypedConstantsNeedingNumbers);

	((void(*)(void))(intptr_t)v8001)();

	i8 v8002 = (i8)(intptr_t)(ws+3401);
	i1 v8003 = *(i1*)(intptr_t)v8002;
	i8 v8004 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8004 = v8003;

	i8 v8005 = (i8)(intptr_t)(ws+3408);
	i8 v8006 = *(i8*)(intptr_t)v8005;
	i8 v8007 = (0U+v8006)+(i8)(+24);
	i8 v8008 = *(i8*)(intptr_t)v8007;
	*(i8*)(intptr_t)(ws+3480) = v8008;
	i8 v8009 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8009)();

	i1 v8010 = *(i1*)(intptr_t)(ws+3488);
	i8 v8011 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v8011 = v8010;

	i8 v8012 = (i8)(intptr_t)(ws+3433);
	i1 v8013 = *(i1*)(intptr_t)v8012;
	i1 v8014 = (i1)+0;
	if (v8013==v8014) goto c01_0724; else goto c01_0723;

c01_0723:;

	i8 v8015 = (i8)(intptr_t)(ws+3400);
	i1 v8016 = *(i1*)(intptr_t)v8015;
	i8 v8017 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8017 = v8016;

c01_0724:;

c01_0720:;

	i8 v8018 = (i8)(intptr_t)(ws+3408);
	i8 v8019 = *(i8*)(intptr_t)v8018;
	i8 v8020 = (0U+v8019)+(i8)(+24);
	i8 v8021 = *(i8*)(intptr_t)v8020;
	i8 v8022 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v8022 = v8021;

	i8 v8023 = (i8)(intptr_t)(ws+3408);
	i8 v8024 = *(i8*)(intptr_t)v8023;
	*(i8*)(intptr_t)(ws+3696) = v8024;
	i8 v8025 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8025)();

	i1 v8026 = *(i1*)(intptr_t)(ws+3704);
	i8 v8027 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v8027 = v8026;

	i8 v8028 = (i8)(intptr_t)(ws+3432);
	i1 v8029 = *(i1*)(intptr_t)v8028;
	*(i1*)(intptr_t)(ws+3504) = v8029;
	i8 v8030 = (i8)(intptr_t)(ws+3448);
	i1 v8031 = *(i1*)(intptr_t)v8030;
	*(i1*)(intptr_t)(ws+3505) = v8031;
	i8 v8032 = (i8)(intptr_t)(ws+3408);
	i8 v8033 = *(i8*)(intptr_t)v8032;
	*(i8*)(intptr_t)(ws+3512) = v8033;
	i8 v8034 = (i8)(intptr_t)(ws+3416);
	i8 v8035 = *(i8*)(intptr_t)v8034;
	*(i8*)(intptr_t)(ws+3520) = v8035;
	i8 v8036 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v8036)();

	i8 v8037 = *(i8*)(intptr_t)(ws+3528);
	i8 v8038 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8038 = v8037;

	i8 v8039 = (i8)(intptr_t)(ws+3456);
	i8 v8040 = *(i8*)(intptr_t)v8039;
	i8 v8041 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8041 = v8040;

	i8 v8042 = (i8)(intptr_t)(ws+3440);
	i8 v8043 = *(i8*)(intptr_t)v8042;
	i8 v8044 = (i8)(intptr_t)(ws+3424);
	i8 v8045 = *(i8*)(intptr_t)v8044;
	i8 v8046 = (0U+v8045)+(i8)(+24);
	*(i8*)(intptr_t)v8046 = v8043;

}
const i1 c01_s011e[] = { 0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x61,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x52,0x48,0x53,0 };
	void f77_SimpleError(void);

// expr_i_checkrhsconst workspace at ws+3464 length ws+8
void f286_expr_i_checkrhsconst(void) {

	i8 v8047 = (i8)(intptr_t)(ws+3464);
	i8 v8048 = *(i8*)(intptr_t)v8047;
	i8 v8049 = (0U+v8048)+(i8)(+48);
	i1 v8050 = *(i1*)(intptr_t)v8049;
	i1 v8051 = (i1)+40;
	if (v8050==v8051) goto c01_0729; else goto c01_0728;

c01_0728:;

	i8 v8052 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+3696) = v8052;
	i8 v8053 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8053)();

c01_0729:;

c01_0725:;

}
	void f231_IsNum(void);
const i1 c01_s011f[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0x20,0x6f,0x6e,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0 };
	void f77_SimpleError(void);
	void f272_CheckExpressionType(void);

// expr_i_checkshift workspace at ws+3464 length ws+17
void f287_expr_i_checkshift(void) {

	i8 v8054 = (i8)(intptr_t)(ws+3464);
	i8 v8055 = *(i8*)(intptr_t)v8054;
	i8 v8056 = (0U+v8055)+(i8)(+24);
	i8 v8057 = *(i8*)(intptr_t)v8056;
	*(i8*)(intptr_t)(ws+3568) = v8057;
	i8 v8058 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v8058)();

	i1 v8059 = *(i1*)(intptr_t)(ws+3576);
	i8 v8060 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v8060 = v8059;

	i8 v8061 = (i8)(intptr_t)(ws+3480);
	i1 v8062 = *(i1*)(intptr_t)v8061;
	i1 v8063 = (i1)+0;
	if (v8062==v8063) goto c01_072d; else goto c01_072e;

c01_072d:;

	i8 v8064 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+3696) = v8064;
	i8 v8065 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8065)();

c01_072e:;

c01_072a:;

	i8 v8066 = (i8)(intptr_t)(ws+3472);
	i8 v8067 = *(i8*)(intptr_t)v8066;
	*(i8*)(intptr_t)(ws+3504) = v8067;
	i8 v8068 = (i8)(intptr_t)(ws+1520);
	i8 v8069 = *(i8*)(intptr_t)v8068;
	*(i8*)(intptr_t)(ws+3512) = v8069;
	i8 v8070 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8070)();

}
	void f287_expr_i_checkshift(void);
	void f286_expr_i_checkrhsconst(void);
	void f232_IsSNum(void);
	void f167_NodeWidth(void);
	void f171_CanFoldConstant2(void);
	void f172_FoldConstant2(void);
	void f64_Discard(void);
	void f167_NodeWidth(void);
	void f175_MidC2Op(void);

// ExprShift workspace at ws+3400 length ws+64
void f288_ExprShift(void) {

	i8 v8071 = (i8)(intptr_t)(ws+3408);
	i8 v8072 = *(i8*)(intptr_t)v8071;
	*(i8*)(intptr_t)(ws+3464) = v8072;
	i8 v8073 = (i8)(intptr_t)(ws+3416);
	i8 v8074 = *(i8*)(intptr_t)v8073;
	*(i8*)(intptr_t)(ws+3472) = v8074;
	i8 v8075 = (i8)(intptr_t)(f287_expr_i_checkshift);

	((void(*)(void))(intptr_t)v8075)();

	i8 v8076 = (i8)(intptr_t)(ws+3408);
	i8 v8077 = *(i8*)(intptr_t)v8076;
	i8 v8078 = (0U+v8077)+(i8)(+24);
	i8 v8079 = *(i8*)(intptr_t)v8078;
	i8 v8080 = (i8)+0;
	if (v8079==v8080) goto c01_0732; else goto c01_0733;

c01_0732:;

	i8 v8081 = (i8)(intptr_t)(ws+3416);
	i8 v8082 = *(i8*)(intptr_t)v8081;
	*(i8*)(intptr_t)(ws+3464) = v8082;
	i8 v8083 = (i8)(intptr_t)(f286_expr_i_checkrhsconst);

	((void(*)(void))(intptr_t)v8083)();

c01_0733:;

c01_072f:;

	i8 v8084 = (i8)(intptr_t)(ws+3401);
	i1 v8085 = *(i1*)(intptr_t)v8084;
	i8 v8086 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8086 = v8085;

	i8 v8087 = (i8)(intptr_t)(ws+3408);
	i8 v8088 = *(i8*)(intptr_t)v8087;
	i8 v8089 = (0U+v8088)+(i8)(+24);
	i8 v8090 = *(i8*)(intptr_t)v8089;
	*(i8*)(intptr_t)(ws+3480) = v8090;
	i8 v8091 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8091)();

	i1 v8092 = *(i1*)(intptr_t)(ws+3488);
	i8 v8093 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v8093 = v8092;

	i8 v8094 = (i8)(intptr_t)(ws+3433);
	i1 v8095 = *(i1*)(intptr_t)v8094;
	i1 v8096 = (i1)+0;
	if (v8095==v8096) goto c01_0738; else goto c01_0737;

c01_0737:;

	i8 v8097 = (i8)(intptr_t)(ws+3400);
	i1 v8098 = *(i1*)(intptr_t)v8097;
	i8 v8099 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8099 = v8098;

c01_0738:;

c01_0734:;

	i8 v8100 = (i8)(intptr_t)(ws+3408);
	i8 v8101 = *(i8*)(intptr_t)v8100;
	i8 v8102 = (0U+v8101)+(i8)(+48);
	i1 v8103 = *(i1*)(intptr_t)v8102;
	i1 v8104 = (i1)+40;
	if (v8103==v8104) goto c01_0740; else goto c01_073f;

c01_0740:;

	i8 v8105 = (i8)(intptr_t)(ws+3416);
	i8 v8106 = *(i8*)(intptr_t)v8105;
	i8 v8107 = (0U+v8106)+(i8)(+48);
	i1 v8108 = *(i1*)(intptr_t)v8107;
	i1 v8109 = (i1)+40;
	if (v8108==v8109) goto c01_073e; else goto c01_073f;

c01_073e:;

	i8 v8110 = (i8)(intptr_t)(ws+3408);
	i8 v8111 = *(i8*)(intptr_t)v8110;
	*(i8*)(intptr_t)(ws+3696) = v8111;
	i8 v8112 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8112)();

	i1 v8113 = *(i1*)(intptr_t)(ws+3704);
	i8 v8114 = (i8)(intptr_t)(ws+3434);
	*(i1*)(intptr_t)v8114 = v8113;

	i8 v8115 = (i8)(intptr_t)(ws+3432);
	i1 v8116 = *(i1*)(intptr_t)v8115;
	*(i1*)(intptr_t)(ws+3624) = v8116;
	i8 v8117 = (i8)(intptr_t)(ws+3434);
	i1 v8118 = *(i1*)(intptr_t)v8117;
	*(i1*)(intptr_t)(ws+3625) = v8118;
	i8 v8119 = (i8)(intptr_t)(ws+3408);
	i8 v8120 = *(i8*)(intptr_t)v8119;
	*(i8*)(intptr_t)(ws+3632) = v8120;
	i8 v8121 = (i8)(intptr_t)(ws+3416);
	i8 v8122 = *(i8*)(intptr_t)v8121;
	*(i8*)(intptr_t)(ws+3640) = v8122;
	i8 v8123 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v8123)();

	i1 v8124 = *(i1*)(intptr_t)(ws+3648);
	i8 v8125 = (i8)(intptr_t)(ws+3435);
	*(i1*)(intptr_t)v8125 = v8124;

	i8 v8126 = (i8)(intptr_t)(ws+3435);
	i1 v8127 = *(i1*)(intptr_t)v8126;
	i1 v8128 = (i1)+0;
	if (v8127==v8128) goto c01_0745; else goto c01_0744;

c01_0744:;

	i8 v8129 = (i8)(intptr_t)(ws+3432);
	i1 v8130 = *(i1*)(intptr_t)v8129;
	*(i1*)(intptr_t)(ws+3624) = v8130;
	i8 v8131 = (i8)(intptr_t)(ws+3408);
	i8 v8132 = *(i8*)(intptr_t)v8131;
	*(i8*)(intptr_t)(ws+3632) = v8132;
	i8 v8133 = (i8)(intptr_t)(ws+3416);
	i8 v8134 = *(i8*)(intptr_t)v8133;
	*(i8*)(intptr_t)(ws+3640) = v8134;
	i8 v8135 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v8135)();

	i4 v8136 = *(i4*)(intptr_t)(ws+3648);
	i8 v8137 = (i8)(intptr_t)(ws+3436);
	*(i4*)(intptr_t)v8137 = v8136;

	i8 v8138 = (i8)(intptr_t)(ws+3436);
	i4 v8139 = *(i4*)(intptr_t)v8138;
	i8 v8140 = (i8)(intptr_t)(ws+3408);
	i8 v8141 = *(i8*)(intptr_t)v8140;
	*(i4*)(intptr_t)v8141 = v8139;

	i8 v8142 = (i8)(intptr_t)(ws+3408);
	i8 v8143 = *(i8*)(intptr_t)v8142;
	i8 v8144 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8144 = v8143;

	i8 v8145 = (i8)(intptr_t)(ws+3416);
	i8 v8146 = *(i8*)(intptr_t)v8145;
	*(i8*)(intptr_t)(ws+3624) = v8146;
	i8 v8147 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v8147)();

	return;

c01_0745:;

c01_0741:;

c01_073f:;

c01_0739:;

	i8 v8148 = (i8)(intptr_t)(ws+3408);
	i8 v8149 = *(i8*)(intptr_t)v8148;
	i8 v8150 = (0U+v8149)+(i8)(+24);
	i8 v8151 = *(i8*)(intptr_t)v8150;
	i8 v8152 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v8152 = v8151;

	i8 v8153 = (i8)(intptr_t)(ws+3408);
	i8 v8154 = *(i8*)(intptr_t)v8153;
	*(i8*)(intptr_t)(ws+3696) = v8154;
	i8 v8155 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8155)();

	i1 v8156 = *(i1*)(intptr_t)(ws+3704);
	i8 v8157 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v8157 = v8156;

	i8 v8158 = (i8)(intptr_t)(ws+3432);
	i1 v8159 = *(i1*)(intptr_t)v8158;
	*(i1*)(intptr_t)(ws+3504) = v8159;
	i8 v8160 = (i8)(intptr_t)(ws+3448);
	i1 v8161 = *(i1*)(intptr_t)v8160;
	*(i1*)(intptr_t)(ws+3505) = v8161;
	i8 v8162 = (i8)(intptr_t)(ws+3408);
	i8 v8163 = *(i8*)(intptr_t)v8162;
	*(i8*)(intptr_t)(ws+3512) = v8163;
	i8 v8164 = (i8)(intptr_t)(ws+3416);
	i8 v8165 = *(i8*)(intptr_t)v8164;
	*(i8*)(intptr_t)(ws+3520) = v8165;
	i8 v8166 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v8166)();

	i8 v8167 = *(i8*)(intptr_t)(ws+3528);
	i8 v8168 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8168 = v8167;

	i8 v8169 = (i8)(intptr_t)(ws+3456);
	i8 v8170 = *(i8*)(intptr_t)v8169;
	i8 v8171 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8171 = v8170;

	i8 v8172 = (i8)(intptr_t)(ws+3440);
	i8 v8173 = *(i8*)(intptr_t)v8172;
	i8 v8174 = (i8)(intptr_t)(ws+3424);
	i8 v8175 = *(i8*)(intptr_t)v8174;
	i8 v8176 = (0U+v8175)+(i8)(+24);
	*(i8*)(intptr_t)v8176 = v8173;

}
const i1 c01_s0120[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f77_SimpleError(void);

// PushNode workspace at ws+3672 length ws+8
void f61_PushNode(void) {

	i8 v8177 = (i8)(intptr_t)(ws+3672);
	i8 v8178 = *(i8*)(intptr_t)v8177;
	i8 v8179 = (i8)+0;
	if (v8178==v8179) goto c01_074a; else goto c01_0749;

c01_0749:;

	i8 v8180 = (i8)(intptr_t)(ws+232);
	i8 v8181 = *(i8*)(intptr_t)v8180;
	i8 v8182 = (i8)(intptr_t)(ws+232);
	if (v8181==v8182) goto c01_074e; else goto c01_074f;

c01_074e:;

	i8 v8183 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+3696) = v8183;
	i8 v8184 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8184)();

c01_074f:;

c01_074b:;

	i8 v8185 = (i8)(intptr_t)(ws+3672);
	i8 v8186 = *(i8*)(intptr_t)v8185;
	i8 v8187 = (i8)(intptr_t)(ws+232);
	i8 v8188 = *(i8*)(intptr_t)v8187;
	*(i8*)(intptr_t)v8188 = v8186;

	i8 v8189 = (i8)(intptr_t)(ws+232);
	i8 v8190 = *(i8*)(intptr_t)v8189;
	i8 v8191 = (0U+v8190)+(i8)(+8);
	i8 v8192 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v8192 = v8191;

c01_074a:;

c01_0746:;

}

// PopNode workspace at ws+3672 length ws+8
void f62_PopNode(void) {

	i8 v8193 = (i8)(intptr_t)(ws+232);
	i8 v8194 = *(i8*)(intptr_t)v8193;
	i8 v8195 = (0U+v8194)+(i8)(-8);
	i8 v8196 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v8196 = v8195;

	i8 v8197 = (i8)(intptr_t)(ws+232);
	i8 v8198 = *(i8*)(intptr_t)v8197;
	i8 v8199 = *(i8*)(intptr_t)v8198;
	i8 v8200 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v8200 = v8199;

}
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);

// NextNode workspace at ws+3656 length ws+16
void f63_NextNode(void) {

	i8 v8201 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v8201)();

	i8 v8202 = *(i8*)(intptr_t)(ws+3672);
	i8 v8203 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v8203 = v8202;

	i8 v8204 = (i8)(intptr_t)(ws+3664);
	i8 v8205 = *(i8*)(intptr_t)v8204;
	i8 v8206 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v8206 = v8205;

	i8 v8207 = (i8)(intptr_t)(ws+3656);
	i8 v8208 = *(i8*)(intptr_t)v8207;
	i8 v8209 = (i8)+0;
	if (v8208==v8209) goto c01_0754; else goto c01_0753;

c01_0753:;

	i8 v8210 = (i8)(intptr_t)(ws+3656);
	i8 v8211 = *(i8*)(intptr_t)v8210;
	i8 v8212 = (0U+v8211)+(i8)(+32);
	i8 v8213 = *(i8*)(intptr_t)v8212;
	*(i8*)(intptr_t)(ws+3672) = v8213;
	i8 v8214 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8214)();

	i8 v8215 = (i8)(intptr_t)(ws+3656);
	i8 v8216 = *(i8*)(intptr_t)v8215;
	i8 v8217 = (0U+v8216)+(i8)(+40);
	i8 v8218 = *(i8*)(intptr_t)v8217;
	*(i8*)(intptr_t)(ws+3672) = v8218;
	i8 v8219 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8219)();

c01_0754:;

c01_0750:;

}
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f166_FreeNode(void);

// Discard workspace at ws+3624 length ws+32
void f64_Discard(void) {

	i8 v8220 = (i8)(intptr_t)(ws+232);
	i8 v8221 = *(i8*)(intptr_t)v8220;
	i8 v8222 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v8222 = v8221;

	i8 v8223 = (i8)(intptr_t)(ws+3624);
	i8 v8224 = *(i8*)(intptr_t)v8223;
	*(i8*)(intptr_t)(ws+3672) = v8224;
	i8 v8225 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8225)();

c01_0755:;

	i8 v8226 = (i8)(intptr_t)(ws+232);
	i8 v8227 = *(i8*)(intptr_t)v8226;
	i8 v8228 = (i8)(intptr_t)(ws+3632);
	i8 v8229 = *(i8*)(intptr_t)v8228;
	if (v8227==v8229) goto c01_075a; else goto c01_0759;

c01_0759:;

	i8 v8230 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v8230)();

	i8 v8231 = *(i8*)(intptr_t)(ws+3656);
	i8 v8232 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v8232 = v8231;

	i8 v8233 = (i8)(intptr_t)(ws+3640);
	i8 v8234 = *(i8*)(intptr_t)v8233;
	i8 v8235 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v8235 = v8234;

	i8 v8236 = (i8)(intptr_t)(ws+3648);
	i8 v8237 = *(i8*)(intptr_t)v8236;
	*(i8*)(intptr_t)(ws+3656) = v8237;
	i8 v8238 = (i8)(intptr_t)(f166_FreeNode);

	((void(*)(void))(intptr_t)v8238)();

	goto c01_0755;

c01_075a:;

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);

// BeginNormalLoop workspace at ws+3408 length ws+20
void f289_BeginNormalLoop(void) {

	i8 v8239 = (i8)+8;
	*(i8*)(intptr_t)(ws+3672) = v8239;
	i8 v8240 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v8240)();

	i8 v8241 = *(i8*)(intptr_t)(ws+3680);
	i8 v8242 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8242 = v8241;

	i8 v8243 = (i8)(intptr_t)(ws+3416);
	i8 v8244 = *(i8*)(intptr_t)v8243;
	i8 v8245 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8245 = v8244;

	i8 v8246 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8246)();

	i2 v8247 = *(i2*)(intptr_t)(ws+3480);
	i8 v8248 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v8248 = v8247;

	i8 v8249 = (i8)(intptr_t)(ws+3424);
	i2 v8250 = *(i2*)(intptr_t)v8249;
	i8 v8251 = (i8)(intptr_t)(ws+3408);
	i8 v8252 = *(i8*)(intptr_t)v8251;
	*(i2*)(intptr_t)v8252 = v8250;

	i8 v8253 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8253)();

	i2 v8254 = *(i2*)(intptr_t)(ws+3480);
	i8 v8255 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v8255 = v8254;

	i8 v8256 = (i8)(intptr_t)(ws+3426);
	i2 v8257 = *(i2*)(intptr_t)v8256;
	i8 v8258 = (i8)(intptr_t)(ws+3408);
	i8 v8259 = *(i8*)(intptr_t)v8258;
	i8 v8260 = (0U+v8259)+(i8)(+2);
	*(i2*)(intptr_t)v8260 = v8257;

	i8 v8261 = (i8)(intptr_t)(ws+60);
	i2 v8262 = *(i2*)(intptr_t)v8261;
	i8 v8263 = (i8)(intptr_t)(ws+3408);
	i8 v8264 = *(i8*)(intptr_t)v8263;
	i8 v8265 = (0U+v8264)+(i8)(+4);
	*(i2*)(intptr_t)v8265 = v8262;

	i8 v8266 = (i8)(intptr_t)(ws+62);
	i2 v8267 = *(i2*)(intptr_t)v8266;
	i8 v8268 = (i8)(intptr_t)(ws+3408);
	i8 v8269 = *(i8*)(intptr_t)v8268;
	i8 v8270 = (0U+v8269)+(i8)(+6);
	*(i2*)(intptr_t)v8270 = v8267;

	i8 v8271 = (i8)(intptr_t)(ws+3408);
	i8 v8272 = *(i8*)(intptr_t)v8271;
	i8 v8273 = (0U+v8272)+(i8)(+2);
	i2 v8274 = *(i2*)(intptr_t)v8273;
	i8 v8275 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8275 = v8274;

	i8 v8276 = (i8)(intptr_t)(ws+3408);
	i8 v8277 = *(i8*)(intptr_t)v8276;
	i2 v8278 = *(i2*)(intptr_t)v8277;
	i8 v8279 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8279 = v8278;

}
	void f127_MidJump(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);
	void f37_Free(void);

// TerminateNormalLoop workspace at ws+3392 length ws+24
void f290_TerminateNormalLoop(void) {

	i8 v8280 = (i8)(intptr_t)(ws+62);
	i2 v8281 = *(i2*)(intptr_t)v8280;
	*(i2*)(intptr_t)(ws+3424) = v8281;
	i8 v8282 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v8282)();

	i8 v8283 = *(i8*)(intptr_t)(ws+3432);
	i8 v8284 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8284 = v8283;

	i8 v8285 = (i8)(intptr_t)(ws+3400);
	i8 v8286 = *(i8*)(intptr_t)v8285;
	*(i8*)(intptr_t)(ws+3496) = v8286;
	i8 v8287 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8287)();

	i8 v8288 = (i8)(intptr_t)(ws+60);
	i2 v8289 = *(i2*)(intptr_t)v8288;
	*(i2*)(intptr_t)(ws+3480) = v8289;
	i8 v8290 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v8290)();

	i8 v8291 = *(i8*)(intptr_t)(ws+3488);
	i8 v8292 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8292 = v8291;

	i8 v8293 = (i8)(intptr_t)(ws+3408);
	i8 v8294 = *(i8*)(intptr_t)v8293;
	*(i8*)(intptr_t)(ws+3496) = v8294;
	i8 v8295 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8295)();

	i8 v8296 = (i8)(intptr_t)(ws+3392);
	i8 v8297 = *(i8*)(intptr_t)v8296;
	i8 v8298 = (0U+v8297)+(i8)(+4);
	i2 v8299 = *(i2*)(intptr_t)v8298;
	i8 v8300 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8300 = v8299;

	i8 v8301 = (i8)(intptr_t)(ws+3392);
	i8 v8302 = *(i8*)(intptr_t)v8301;
	i8 v8303 = (0U+v8302)+(i8)(+6);
	i2 v8304 = *(i2*)(intptr_t)v8303;
	i8 v8305 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8305 = v8304;

	i8 v8306 = (i8)(intptr_t)(ws+3392);
	i8 v8307 = *(i8*)(intptr_t)v8306;
	*(i8*)(intptr_t)(ws+3712) = v8307;
	i8 v8308 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8308)();

}

// Negate workspace at ws+3392 length ws+8
void f291_Negate(void) {

	i8 v8309 = (i8)(intptr_t)(ws+3392);
	i8 v8310 = *(i8*)(intptr_t)v8309;
	i8 v8311 = (0U+v8310)+(i8)(+6);
	i1 v8312 = *(i1*)(intptr_t)v8311;
	i1 v8313 = (0U+v8312)^(i1)(+1);
	i8 v8314 = (i8)(intptr_t)(ws+3392);
	i8 v8315 = *(i8*)(intptr_t)v8314;
	i8 v8316 = (0U+v8315)+(i8)(+6);
	*(i1*)(intptr_t)v8316 = v8313;

}
	void f279_CondSimple(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f167_NodeWidth(void);
	void f140_MidBeq(void);

// ConditionalEq workspace at ws+3400 length ws+56
void f292_ConditionalEq(void) {

	i8 v8317 = (i8)(intptr_t)(ws+3400);
	i8 v8318 = *(i8*)(intptr_t)v8317;
	*(i8*)(intptr_t)(ws+3480) = v8318;
	i8 v8319 = (i8)(intptr_t)(ws+3408);
	i8 v8320 = *(i8*)(intptr_t)v8319;
	*(i8*)(intptr_t)(ws+3488) = v8320;
	i8 v8321 = (i8)(intptr_t)(f279_CondSimple);

	((void(*)(void))(intptr_t)v8321)();

	i8 v8322 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8322)();

	i2 v8323 = *(i2*)(intptr_t)(ws+3480);
	i8 v8324 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8324 = v8323;

	i8 v8325 = (i8)(intptr_t)(ws+3432);
	i2 v8326 = *(i2*)(intptr_t)v8325;
	i8 v8327 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8327 = v8326;

	i8 v8328 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8328)();

	i2 v8329 = *(i2*)(intptr_t)(ws+3480);
	i8 v8330 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8330 = v8329;

	i8 v8331 = (i8)(intptr_t)(ws+3436);
	i2 v8332 = *(i2*)(intptr_t)v8331;
	i8 v8333 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8333 = v8332;

	i8 v8334 = (i8)(intptr_t)(ws+3400);
	i8 v8335 = *(i8*)(intptr_t)v8334;
	*(i8*)(intptr_t)(ws+3696) = v8335;
	i8 v8336 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8336)();

	i1 v8337 = *(i1*)(intptr_t)(ws+3704);
	i8 v8338 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8338 = v8337;

	i8 v8339 = (i8)(intptr_t)(ws+3440);
	i1 v8340 = *(i1*)(intptr_t)v8339;
	i8 v8341 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8341 = v8340;

	i8 v8342 = (i8)(intptr_t)(ws+3441);
	i1 v8343 = *(i1*)(intptr_t)v8342;
	*(i1*)(intptr_t)(ws+3480) = v8343;
	i8 v8344 = (i8)(intptr_t)(ws+3400);
	i8 v8345 = *(i8*)(intptr_t)v8344;
	*(i8*)(intptr_t)(ws+3488) = v8345;
	i8 v8346 = (i8)(intptr_t)(ws+3408);
	i8 v8347 = *(i8*)(intptr_t)v8346;
	*(i8*)(intptr_t)(ws+3496) = v8347;
	i8 v8348 = (i8)(intptr_t)(ws+3434);
	i2 v8349 = *(i2*)(intptr_t)v8348;
	*(i2*)(intptr_t)(ws+3504) = v8349;
	i8 v8350 = (i8)(intptr_t)(ws+3438);
	i2 v8351 = *(i2*)(intptr_t)v8350;
	*(i2*)(intptr_t)(ws+3506) = v8351;
	i2 v8352 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8352;
	i8 v8353 = (i8)(intptr_t)(ws+3416);
	i1 v8354 = *(i1*)(intptr_t)v8353;
	*(i1*)(intptr_t)(ws+3510) = v8354;
	i8 v8355 = (i8)(intptr_t)(f140_MidBeq);

	((void(*)(void))(intptr_t)v8355)();

	i8 v8356 = *(i8*)(intptr_t)(ws+3512);
	i8 v8357 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8357 = v8356;

	i8 v8358 = (i8)(intptr_t)(ws+3448);
	i8 v8359 = *(i8*)(intptr_t)v8358;
	i8 v8360 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8360 = v8359;

}
	void f279_CondSimple(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f167_NodeWidth(void);
	void f140_MidBeq(void);
	void f232_IsSNum(void);
	void f141_MidBlts(void);
	void f142_MidBltu(void);

// ConditionalLt workspace at ws+3400 length ws+80
void f293_ConditionalLt(void) {

	i8 v8361 = (i8)(intptr_t)(ws+3400);
	i8 v8362 = *(i8*)(intptr_t)v8361;
	*(i8*)(intptr_t)(ws+3480) = v8362;
	i8 v8363 = (i8)(intptr_t)(ws+3408);
	i8 v8364 = *(i8*)(intptr_t)v8363;
	*(i8*)(intptr_t)(ws+3488) = v8364;
	i8 v8365 = (i8)(intptr_t)(f279_CondSimple);

	((void(*)(void))(intptr_t)v8365)();

	i8 v8366 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8366)();

	i2 v8367 = *(i2*)(intptr_t)(ws+3480);
	i8 v8368 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8368 = v8367;

	i8 v8369 = (i8)(intptr_t)(ws+3432);
	i2 v8370 = *(i2*)(intptr_t)v8369;
	i8 v8371 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8371 = v8370;

	i8 v8372 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8372)();

	i2 v8373 = *(i2*)(intptr_t)(ws+3480);
	i8 v8374 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8374 = v8373;

	i8 v8375 = (i8)(intptr_t)(ws+3436);
	i2 v8376 = *(i2*)(intptr_t)v8375;
	i8 v8377 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8377 = v8376;

	i8 v8378 = (i8)(intptr_t)(ws+3400);
	i8 v8379 = *(i8*)(intptr_t)v8378;
	*(i8*)(intptr_t)(ws+3696) = v8379;
	i8 v8380 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8380)();

	i1 v8381 = *(i1*)(intptr_t)(ws+3704);
	i8 v8382 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8382 = v8381;

	i8 v8383 = (i8)(intptr_t)(ws+3440);
	i1 v8384 = *(i1*)(intptr_t)v8383;
	i8 v8385 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8385 = v8384;

	i8 v8386 = (i8)(intptr_t)(ws+3400);
	i8 v8387 = *(i8*)(intptr_t)v8386;
	i8 v8388 = (0U+v8387)+(i8)(+24);
	i8 v8389 = *(i8*)(intptr_t)v8388;
	i8 v8390 = (i8)+0;
	if (v8389==v8390) goto c01_075e; else goto c01_075f;

c01_075e:;

	i8 v8391 = (i8)(intptr_t)(ws+3400);
	i8 v8392 = *(i8*)(intptr_t)v8391;
	i4 v8393 = *(i4*)(intptr_t)v8392;
	i8 v8394 = (i8)(intptr_t)(ws+3408);
	i8 v8395 = *(i8*)(intptr_t)v8394;
	i4 v8396 = *(i4*)(intptr_t)v8395;
	if ((s4)v8393<(s4)v8396) goto c01_0763; else goto c01_0764;

c01_0763:;

	i4 v8397 = (i4)+1;
	i8 v8398 = (i8)(intptr_t)(ws+3400);
	i8 v8399 = *(i8*)(intptr_t)v8398;
	*(i4*)(intptr_t)v8399 = v8397;

	goto c01_0760;

c01_0764:;

	i4 v8400 = (i4)+0;
	i8 v8401 = (i8)(intptr_t)(ws+3400);
	i8 v8402 = *(i8*)(intptr_t)v8401;
	*(i4*)(intptr_t)v8402 = v8400;

c01_0760:;

	i4 v8403 = (i4)+1;
	i8 v8404 = (i8)(intptr_t)(ws+3408);
	i8 v8405 = *(i8*)(intptr_t)v8404;
	*(i4*)(intptr_t)v8405 = v8403;

	i1 v8406 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v8406;
	i8 v8407 = (i8)(intptr_t)(ws+3400);
	i8 v8408 = *(i8*)(intptr_t)v8407;
	*(i8*)(intptr_t)(ws+3488) = v8408;
	i8 v8409 = (i8)(intptr_t)(ws+3408);
	i8 v8410 = *(i8*)(intptr_t)v8409;
	*(i8*)(intptr_t)(ws+3496) = v8410;
	i8 v8411 = (i8)(intptr_t)(ws+3434);
	i2 v8412 = *(i2*)(intptr_t)v8411;
	*(i2*)(intptr_t)(ws+3504) = v8412;
	i8 v8413 = (i8)(intptr_t)(ws+3438);
	i2 v8414 = *(i2*)(intptr_t)v8413;
	*(i2*)(intptr_t)(ws+3506) = v8414;
	i2 v8415 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8415;
	i8 v8416 = (i8)(intptr_t)(ws+3416);
	i1 v8417 = *(i1*)(intptr_t)v8416;
	*(i1*)(intptr_t)(ws+3510) = v8417;
	i8 v8418 = (i8)(intptr_t)(f140_MidBeq);

	((void(*)(void))(intptr_t)v8418)();

	i8 v8419 = *(i8*)(intptr_t)(ws+3512);
	i8 v8420 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8420 = v8419;

	i8 v8421 = (i8)(intptr_t)(ws+3448);
	i8 v8422 = *(i8*)(intptr_t)v8421;
	i8 v8423 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8423 = v8422;

	goto c01_075b;

c01_075f:;

	i8 v8424 = (i8)(intptr_t)(ws+3400);
	i8 v8425 = *(i8*)(intptr_t)v8424;
	i8 v8426 = (0U+v8425)+(i8)(+24);
	i8 v8427 = *(i8*)(intptr_t)v8426;
	*(i8*)(intptr_t)(ws+3480) = v8427;
	i8 v8428 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8428)();

	i1 v8429 = *(i1*)(intptr_t)(ws+3488);
	i8 v8430 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v8430 = v8429;

	i8 v8431 = (i8)(intptr_t)(ws+3456);
	i1 v8432 = *(i1*)(intptr_t)v8431;
	i1 v8433 = (i1)+0;
	if (v8432==v8433) goto c01_0768; else goto c01_0767;

c01_0767:;

	i8 v8434 = (i8)(intptr_t)(ws+3441);
	i1 v8435 = *(i1*)(intptr_t)v8434;
	*(i1*)(intptr_t)(ws+3480) = v8435;
	i8 v8436 = (i8)(intptr_t)(ws+3400);
	i8 v8437 = *(i8*)(intptr_t)v8436;
	*(i8*)(intptr_t)(ws+3488) = v8437;
	i8 v8438 = (i8)(intptr_t)(ws+3408);
	i8 v8439 = *(i8*)(intptr_t)v8438;
	*(i8*)(intptr_t)(ws+3496) = v8439;
	i8 v8440 = (i8)(intptr_t)(ws+3434);
	i2 v8441 = *(i2*)(intptr_t)v8440;
	*(i2*)(intptr_t)(ws+3504) = v8441;
	i8 v8442 = (i8)(intptr_t)(ws+3438);
	i2 v8443 = *(i2*)(intptr_t)v8442;
	*(i2*)(intptr_t)(ws+3506) = v8443;
	i2 v8444 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8444;
	i8 v8445 = (i8)(intptr_t)(ws+3416);
	i1 v8446 = *(i1*)(intptr_t)v8445;
	*(i1*)(intptr_t)(ws+3510) = v8446;
	i8 v8447 = (i8)(intptr_t)(f141_MidBlts);

	((void(*)(void))(intptr_t)v8447)();

	i8 v8448 = *(i8*)(intptr_t)(ws+3512);
	i8 v8449 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8449 = v8448;

	i8 v8450 = (i8)(intptr_t)(ws+3464);
	i8 v8451 = *(i8*)(intptr_t)v8450;
	i8 v8452 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8452 = v8451;

	goto c01_075b;

c01_0768:;

	i8 v8453 = (i8)(intptr_t)(ws+3441);
	i1 v8454 = *(i1*)(intptr_t)v8453;
	*(i1*)(intptr_t)(ws+3480) = v8454;
	i8 v8455 = (i8)(intptr_t)(ws+3400);
	i8 v8456 = *(i8*)(intptr_t)v8455;
	*(i8*)(intptr_t)(ws+3488) = v8456;
	i8 v8457 = (i8)(intptr_t)(ws+3408);
	i8 v8458 = *(i8*)(intptr_t)v8457;
	*(i8*)(intptr_t)(ws+3496) = v8458;
	i8 v8459 = (i8)(intptr_t)(ws+3434);
	i2 v8460 = *(i2*)(intptr_t)v8459;
	*(i2*)(intptr_t)(ws+3504) = v8460;
	i8 v8461 = (i8)(intptr_t)(ws+3438);
	i2 v8462 = *(i2*)(intptr_t)v8461;
	*(i2*)(intptr_t)(ws+3506) = v8462;
	i2 v8463 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8463;
	i8 v8464 = (i8)(intptr_t)(ws+3416);
	i1 v8465 = *(i1*)(intptr_t)v8464;
	*(i1*)(intptr_t)(ws+3510) = v8465;
	i8 v8466 = (i8)(intptr_t)(f142_MidBltu);

	((void(*)(void))(intptr_t)v8466)();

	i8 v8467 = *(i8*)(intptr_t)(ws+3512);
	i8 v8468 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8468 = v8467;

	i8 v8469 = (i8)(intptr_t)(ws+3472);
	i8 v8470 = *(i8*)(intptr_t)v8469;
	i8 v8471 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8471 = v8470;

c01_075b:;

}
const i1 c01_s0121[] = { 0x40,0x6e,0x65,0x78,0x74,0x20,0x61,0x6e,0x64,0x20,0x40,0x70,0x72,0x65,0x76,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);

// parser_i_bad_next_prev workspace at ws+3416 length ws+0
void f294_parser_i_bad_next_prev(void) {

	i8 v8472 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+3696) = v8472;
	i8 v8473 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8473)();

}
const i1 c01_s0122[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x76,0x61,0x6c,0x75,0x65,0x73,0x20,0x61,0x72,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);

// parser_i_constant_error workspace at ws+3456 length ws+0
void f295_parser_i_constant_error(void) {

	i8 v8474 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+3696) = v8474;
	i8 v8475 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8475)();

}
	void f75_StartError(void);
const i1 c01_s0123[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0124[] = { 0x20,0x74,0x61,0x6b,0x65,0x73,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
const i1 c01_s0125[] = { 0x20,0x62,0x75,0x74,0x20,0x77,0x61,0x73,0x20,0x67,0x69,0x76,0x65,0x6e,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f76_EndError(void);

// i_check_sub_call_args workspace at ws+3496 length ws+8
void f296_i_check_sub_call_args(void) {

	i8 v8476 = (i8)(intptr_t)(ws+88);
	i8 v8477 = *(i8*)(intptr_t)v8476;
	i8 v8478 = (0U+v8477)+(i8)(+8);
	i8 v8479 = *(i8*)(intptr_t)v8478;
	i8 v8480 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8480 = v8479;

	i8 v8481 = (i8)(intptr_t)(ws+88);
	i8 v8482 = *(i8*)(intptr_t)v8481;
	i8 v8483 = (0U+v8482)+(i8)(+40);
	i1 v8484 = *(i1*)(intptr_t)v8483;
	i8 v8485 = (i8)(intptr_t)(ws+3496);
	i8 v8486 = *(i8*)(intptr_t)v8485;
	i8 v8487 = (0U+v8486)+(i8)(+80);
	i1 v8488 = *(i1*)(intptr_t)v8487;
	if (v8484==v8488) goto c01_076d; else goto c01_076c;

c01_076c:;

	i8 v8489 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8489)();

	i8 v8490 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+3744) = v8490;
	i8 v8491 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8491)();

	i8 v8492 = (i8)(intptr_t)(ws+3496);
	i8 v8493 = *(i8*)(intptr_t)v8492;
	i8 v8494 = *(i8*)(intptr_t)v8493;
	i8 v8495 = (0U+v8494)+(i8)(+8);
	i8 v8496 = *(i8*)(intptr_t)v8495;
	*(i8*)(intptr_t)(ws+3744) = v8496;
	i8 v8497 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8497)();

	i8 v8498 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+3744) = v8498;
	i8 v8499 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8499)();

	i8 v8500 = (i8)(intptr_t)(ws+3496);
	i8 v8501 = *(i8*)(intptr_t)v8500;
	i8 v8502 = (0U+v8501)+(i8)(+80);
	i1 v8503 = *(i1*)(intptr_t)v8502;
	*(i1*)(intptr_t)(ws+3504) = v8503;
	i8 v8504 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8504)();

	i8 v8505 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+3744) = v8505;
	i8 v8506 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8506)();

	i8 v8507 = (i8)(intptr_t)(ws+88);
	i8 v8508 = *(i8*)(intptr_t)v8507;
	i8 v8509 = (0U+v8508)+(i8)(+40);
	i1 v8510 = *(i1*)(intptr_t)v8509;
	*(i1*)(intptr_t)(ws+3504) = v8510;
	i8 v8511 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8511)();

	i8 v8512 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8512)();

c01_076d:;

c01_0769:;

}
	void f204_EmitterReferenceSubroutine(void);
	void f37_Free(void);

// i_end_call workspace at ws+3496 length ws+8
void f297_i_end_call(void) {

	i8 v8513 = (i8)(intptr_t)(ws+48);
	i8 v8514 = *(i8*)(intptr_t)v8513;
	*(i8*)(intptr_t)(ws+3504) = v8514;
	i8 v8515 = (i8)(intptr_t)(ws+88);
	i8 v8516 = *(i8*)(intptr_t)v8515;
	i8 v8517 = (0U+v8516)+(i8)(+8);
	i8 v8518 = *(i8*)(intptr_t)v8517;
	*(i8*)(intptr_t)(ws+3512) = v8518;
	i8 v8519 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v8519)();

	i8 v8520 = (i8)(intptr_t)(ws+88);
	i8 v8521 = *(i8*)(intptr_t)v8520;
	i8 v8522 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8522 = v8521;

	i8 v8523 = (i8)(intptr_t)(ws+3496);
	i8 v8524 = *(i8*)(intptr_t)v8523;
	i8 v8525 = (0U+v8524)+(i8)(+16);
	i8 v8526 = *(i8*)(intptr_t)v8525;
	i8 v8527 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v8527 = v8526;

	i8 v8528 = (i8)(intptr_t)(ws+3496);
	i8 v8529 = *(i8*)(intptr_t)v8528;
	*(i8*)(intptr_t)(ws+3712) = v8529;
	i8 v8530 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8530)();

}
	void f75_StartError(void);
const i1 c01_s0126[] = { 0x61,0x74,0x74,0x65,0x6d,0x70,0x74,0x20,0x74,0x6f,0x20,0x72,0x65,0x64,0x65,0x66,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// SymbolRedeclarationError workspace at ws+3400 length ws+0
void f298_SymbolRedeclarationError(void) {

	i8 v8531 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8531)();

	i8 v8532 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+3744) = v8532;
	i8 v8533 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8533)();

	i8 v8534 = (i8)(intptr_t)(ws+80);
	i8 v8535 = *(i8*)(intptr_t)v8534;
	i8 v8536 = (0U+v8535)+(i8)(+32);
	i8 v8537 = *(i8*)(intptr_t)v8536;
	i8 v8538 = (0U+v8537)+(i8)(+8);
	i8 v8539 = *(i8*)(intptr_t)v8538;
	*(i8*)(intptr_t)(ws+3744) = v8539;
	i8 v8540 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8540)();

	i8 v8541 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8541)();

}
	void f75_StartError(void);
const i1 c01_s0127[] = { 0x77,0x72,0x6f,0x6e,0x67,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x66,0x20,0x65,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x73,0x20,0x69,0x6e,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x66,0x6f,0x72,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// WrongNumberOfElementsError workspace at ws+3472 length ws+0
void f299_WrongNumberOfElementsError(void) {

	i8 v8542 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8542)();

	i8 v8543 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+3744) = v8543;
	i8 v8544 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8544)();

	i8 v8545 = (i8)(intptr_t)(ws+80);
	i8 v8546 = *(i8*)(intptr_t)v8545;
	i8 v8547 = (0U+v8546)+(i8)(+32);
	i8 v8548 = *(i8*)(intptr_t)v8547;
	i8 v8549 = (0U+v8548)+(i8)(+8);
	i8 v8550 = *(i8*)(intptr_t)v8549;
	*(i8*)(intptr_t)(ws+3744) = v8550;
	i8 v8551 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8551)();

	i8 v8552 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8552)();

}
	void f229_IsArray(void);
	void f242_ArchAlignUp(void);
	void f244_ArchGuessIntType(void);
	void f299_WrongNumberOfElementsError(void);
	void f299_WrongNumberOfElementsError(void);

// CheckEndOfInitialiser workspace at ws+3400 length ws+16
void f300_CheckEndOfInitialiser(void) {

	i8 v8553 = (i8)(intptr_t)(ws+80);
	i8 v8554 = *(i8*)(intptr_t)v8553;
	*(i8*)(intptr_t)(ws+3504) = v8554;
	i8 v8555 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v8555)();

	i1 v8556 = *(i1*)(intptr_t)(ws+3512);
	i8 v8557 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8557 = v8556;

	i8 v8558 = (i8)(intptr_t)(ws+3400);
	i1 v8559 = *(i1*)(intptr_t)v8558;
	i1 v8560 = (i1)+0;
	if (v8559==v8560) goto c01_0772; else goto c01_0771;

c01_0771:;

	i8 v8561 = (i8)(intptr_t)(ws+80);
	i8 v8562 = *(i8*)(intptr_t)v8561;
	i8 v8563 = *(i8*)(intptr_t)v8562;
	i8 v8564 = (0U+v8563)+(i8)(+50);
	i2 v8565 = *(i2*)(intptr_t)v8564;
	i8 v8566 = (i8)(intptr_t)(ws+3402);
	*(i2*)(intptr_t)v8566 = v8565;

	i8 v8567 = (i8)(intptr_t)(ws+1568);
	i2 v8568 = *(i2*)(intptr_t)v8567;
	*(i2*)(intptr_t)(ws+3568) = v8568;
	i8 v8569 = (i8)(intptr_t)(ws+80);
	i8 v8570 = *(i8*)(intptr_t)v8569;
	i8 v8571 = *(i8*)(intptr_t)v8570;
	i8 v8572 = (0U+v8571)+(i8)(+53);
	i1 v8573 = *(i1*)(intptr_t)v8572;
	*(i1*)(intptr_t)(ws+3570) = v8573;
	i8 v8574 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v8574)();

	i2 v8575 = *(i2*)(intptr_t)(ws+3572);
	i8 v8576 = (i8)(intptr_t)(ws+3404);
	*(i2*)(intptr_t)v8576 = v8575;

	i8 v8577 = (i8)(intptr_t)(ws+3404);
	i2 v8578 = *(i2*)(intptr_t)v8577;
	i8 v8579 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8579 = v8578;

	i8 v8580 = (i8)(intptr_t)(ws+80);
	i8 v8581 = *(i8*)(intptr_t)v8580;
	i8 v8582 = (0U+v8581)+(i8)(+48);
	i2 v8583 = *(i2*)(intptr_t)v8582;
	i2 v8584 = (i2)+0;
	if (v8583==v8584) goto c01_0776; else goto c01_0777;

c01_0776:;

	i8 v8585 = (i8)(intptr_t)(ws+1568);
	i2 v8586 = *(i2*)(intptr_t)v8585;
	i8 v8587 = (i8)(intptr_t)(ws+80);
	i8 v8588 = *(i8*)(intptr_t)v8587;
	i8 v8589 = (0U+v8588)+(i8)(+48);
	*(i2*)(intptr_t)v8589 = v8586;

	i8 v8590 = (i8)(intptr_t)(ws+1568);
	i2 v8591 = *(i2*)(intptr_t)v8590;
	i8 v8592 = (i8)(intptr_t)(ws+3402);
	i2 v8593 = *(i2*)(intptr_t)v8592;
	i2 v8594 = (0U+v8591)/v8593;
	i8 v8595 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v8595 = v8594;

	i8 v8596 = (i8)(intptr_t)(ws+3406);
	i2 v8597 = *(i2*)(intptr_t)v8596;
	i8 v8598 = (i8)(intptr_t)(ws+80);
	i8 v8599 = *(i8*)(intptr_t)v8598;
	i8 v8600 = (0U+v8599)+(i8)(+8);
	*(i2*)(intptr_t)v8600 = v8597;

	i4 v8601 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v8601;
	i8 v8602 = (i8)(intptr_t)(ws+3406);
	i2 v8603 = *(i2*)(intptr_t)v8602;
	i2 v8604 = (0U+v8603)+(i2)(-1);
	i4 v8605 = v8604;
	*(i4*)(intptr_t)(ws+3460) = v8605;
	i8 v8606 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v8606)();

	i8 v8607 = *(i8*)(intptr_t)(ws+3464);
	i8 v8608 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8608 = v8607;

	i8 v8609 = (i8)(intptr_t)(ws+3408);
	i8 v8610 = *(i8*)(intptr_t)v8609;
	i8 v8611 = (i8)(intptr_t)(ws+80);
	i8 v8612 = *(i8*)(intptr_t)v8611;
	i8 v8613 = (0U+v8612)+(i8)(+16);
	*(i8*)(intptr_t)v8613 = v8610;

c01_0777:;

c01_0773:;

	i8 v8614 = (i8)(intptr_t)(ws+1568);
	i2 v8615 = *(i2*)(intptr_t)v8614;
	i8 v8616 = (i8)(intptr_t)(ws+80);
	i8 v8617 = *(i8*)(intptr_t)v8616;
	i8 v8618 = (0U+v8617)+(i8)(+48);
	i2 v8619 = *(i2*)(intptr_t)v8618;
	if (v8615==v8619) goto c01_077c; else goto c01_077b;

c01_077b:;

	i8 v8620 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8620)();

c01_077c:;

c01_0778:;

	goto c01_076e;

c01_0772:;

	i8 v8621 = (i8)(intptr_t)(ws+1560);
	i8 v8622 = *(i8*)(intptr_t)v8621;
	i8 v8623 = (i8)+0;
	if (v8622==v8623) goto c01_0781; else goto c01_0780;

c01_0780:;

	i8 v8624 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8624)();

c01_0781:;

c01_077d:;

c01_076e:;

}
	void f229_IsArray(void);

// GetInitedMember workspace at ws+3472 length ws+17
void f301_GetInitedMember(void) {

	i8 v8625 = (i8)+0;
	i8 v8626 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8626 = v8625;

	i8 v8627 = (i8)(intptr_t)(ws+80);
	i8 v8628 = *(i8*)(intptr_t)v8627;
	*(i8*)(intptr_t)(ws+3504) = v8628;
	i8 v8629 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v8629)();

	i1 v8630 = *(i1*)(intptr_t)(ws+3512);
	i8 v8631 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v8631 = v8630;

	i8 v8632 = (i8)(intptr_t)(ws+3488);
	i1 v8633 = *(i1*)(intptr_t)v8632;
	i1 v8634 = (i1)+0;
	if (v8633==v8634) goto c01_0786; else goto c01_0785;

c01_0785:;

	i8 v8635 = (i8)(intptr_t)(ws+80);
	i8 v8636 = *(i8*)(intptr_t)v8635;
	i8 v8637 = *(i8*)(intptr_t)v8636;
	i8 v8638 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8638 = v8637;

	goto c01_0782;

c01_0786:;

	i8 v8639 = (i8)(intptr_t)(ws+1560);
	i8 v8640 = *(i8*)(intptr_t)v8639;
	i8 v8641 = (i8)+0;
	if (v8640==v8641) goto c01_078a; else goto c01_078b;

c01_078a:;

	i8 v8642 = (i8)+0;
	i8 v8643 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8643 = v8642;

	return;

c01_078b:;

c01_0787:;

	i8 v8644 = (i8)(intptr_t)(ws+1560);
	i8 v8645 = *(i8*)(intptr_t)v8644;
	i8 v8646 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8646 = v8645;

	i8 v8647 = (i8)(intptr_t)(ws+1560);
	i8 v8648 = *(i8*)(intptr_t)v8647;
	i8 v8649 = *(i8*)(intptr_t)v8648;
	i8 v8650 = *(i8*)(intptr_t)v8649;
	i8 v8651 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8651 = v8650;

	i8 v8652 = (i8)(intptr_t)(ws+1560);
	i8 v8653 = *(i8*)(intptr_t)v8652;
	i8 v8654 = (0U+v8653)+(i8)(+24);
	i8 v8655 = *(i8*)(intptr_t)v8654;
	i8 v8656 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v8656 = v8655;

c01_0782:;

}
	void f242_ArchAlignUp(void);
const i1 c01_s0128[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
const i1 c01_s0129[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f111_MidInit(void);
	void f260_Generate(void);

// AlignTo workspace at ws+3472 length ws+16
void f302_AlignTo(void) {

	i8 v8657 = (i8)(intptr_t)(ws+1570);
	i2 v8658 = *(i2*)(intptr_t)v8657;
	*(i2*)(intptr_t)(ws+3568) = v8658;
	i8 v8659 = (i8)(intptr_t)(ws+3472);
	i1 v8660 = *(i1*)(intptr_t)v8659;
	*(i1*)(intptr_t)(ws+3570) = v8660;
	i8 v8661 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v8661)();

	i2 v8662 = *(i2*)(intptr_t)(ws+3572);
	i8 v8663 = (i8)(intptr_t)(ws+3474);
	*(i2*)(intptr_t)v8663 = v8662;

	i8 v8664 = (i8)(intptr_t)(ws+3474);
	i2 v8665 = *(i2*)(intptr_t)v8664;
	i8 v8666 = (i8)(intptr_t)(ws+3476);
	*(i2*)(intptr_t)v8666 = v8665;

	i8 v8667 = (i8)(intptr_t)(ws+3476);
	i2 v8668 = *(i2*)(intptr_t)v8667;
	i8 v8669 = (i8)(intptr_t)(ws+1570);
	i2 v8670 = *(i2*)(intptr_t)v8669;
	if (v8668<v8670) goto c01_078f; else goto c01_0790;

c01_078f:;

	i8 v8671 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+3696) = v8671;
	i8 v8672 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8672)();

c01_0790:;

c01_078c:;

c01_0791:;

	i8 v8673 = (i8)(intptr_t)(ws+1570);
	i2 v8674 = *(i2*)(intptr_t)v8673;
	i8 v8675 = (i8)(intptr_t)(ws+3476);
	i2 v8676 = *(i2*)(intptr_t)v8675;
	if (v8674==v8676) goto c01_0796; else goto c01_0795;

c01_0795:;

	i8 v8677 = (i8)(intptr_t)(ws+1568);
	i2 v8678 = *(i2*)(intptr_t)v8677;
	i2 v8679 = (i2)+65535;
	if (v8678==v8679) goto c01_079a; else goto c01_079b;

c01_079a:;

	i8 v8680 = (i8)(intptr_t)c01_s0129;
	*(i8*)(intptr_t)(ws+3696) = v8680;
	i8 v8681 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8681)();

c01_079b:;

c01_0797:;

	i1 v8682 = (i1)+1;
	*(i1*)(intptr_t)(ws+3488) = v8682;
	i4 v8683 = (i4)+0;
	*(i4*)(intptr_t)(ws+3492) = v8683;
	i8 v8684 = (i8)(intptr_t)(f111_MidInit);

	((void(*)(void))(intptr_t)v8684)();

	i8 v8685 = *(i8*)(intptr_t)(ws+3496);
	i8 v8686 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8686 = v8685;

	i8 v8687 = (i8)(intptr_t)(ws+3480);
	i8 v8688 = *(i8*)(intptr_t)v8687;
	*(i8*)(intptr_t)(ws+3496) = v8688;
	i8 v8689 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8689)();

	i8 v8690 = (i8)(intptr_t)(ws+1568);
	i2 v8691 = *(i2*)(intptr_t)v8690;
	i2 v8692 = (0U+v8691)+(i2)(+1);
	i8 v8693 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8693 = v8692;

	i8 v8694 = (i8)(intptr_t)(ws+1570);
	i2 v8695 = *(i2*)(intptr_t)v8694;
	i2 v8696 = (0U+v8695)+(i2)(+1);
	i8 v8697 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v8697 = v8696;

	goto c01_0791;

c01_0796:;

}
const i1 c01_s012a[] = { 0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6f,0x72,0x64,0x65,0x72,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x61,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// CheckForOverlaps workspace at ws+3472 length ws+8
void f303_CheckForOverlaps(void) {

	i8 v8698 = (i8)(intptr_t)(ws+3472);
	i8 v8699 = *(i8*)(intptr_t)v8698;
	i8 v8700 = (i8)+0;
	if (v8699==v8700) goto c01_079f; else goto c01_07a0;

c01_079f:;

	return;

c01_07a0:;

c01_079c:;

	i8 v8701 = (i8)(intptr_t)(ws+3472);
	i8 v8702 = *(i8*)(intptr_t)v8701;
	i8 v8703 = *(i8*)(intptr_t)v8702;
	i8 v8704 = (0U+v8703)+(i8)(+24);
	i2 v8705 = *(i2*)(intptr_t)v8704;
	i8 v8706 = (i8)(intptr_t)(ws+1568);
	i2 v8707 = *(i2*)(intptr_t)v8706;
	if (v8705<v8707) goto c01_07a4; else goto c01_07a5;

c01_07a4:;

	i8 v8708 = (i8)(intptr_t)c01_s012a;
	*(i8*)(intptr_t)(ws+3696) = v8708;
	i8 v8709 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8709)();

c01_07a5:;

c01_07a1:;

}
	void f301_GetInitedMember(void);
	void f299_WrongNumberOfElementsError(void);
	void f302_AlignTo(void);
	void f303_CheckForOverlaps(void);

// GetInitedMemberChecked workspace at ws+3456 length ws+16
void f304_GetInitedMemberChecked(void) {

	i8 v8710 = (i8)(intptr_t)(f301_GetInitedMember);

	((void(*)(void))(intptr_t)v8710)();

	i8 v8711 = *(i8*)(intptr_t)(ws+3480);
	i8 v8712 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8712 = v8711;

	i8 v8713 = *(i8*)(intptr_t)(ws+3472);
	i8 v8714 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8714 = v8713;

	i8 v8715 = (i8)(intptr_t)(ws+3464);
	i8 v8716 = *(i8*)(intptr_t)v8715;
	i8 v8717 = (i8)+0;
	if (v8716==v8717) goto c01_07a9; else goto c01_07aa;

c01_07a9:;

	i8 v8718 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8718)();

c01_07aa:;

c01_07a6:;

	i8 v8719 = (i8)(intptr_t)(ws+3464);
	i8 v8720 = *(i8*)(intptr_t)v8719;
	i8 v8721 = (0U+v8720)+(i8)(+53);
	i1 v8722 = *(i1*)(intptr_t)v8721;
	*(i1*)(intptr_t)(ws+3472) = v8722;
	i8 v8723 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v8723)();

	i8 v8724 = (i8)(intptr_t)(ws+3456);
	i8 v8725 = *(i8*)(intptr_t)v8724;
	*(i8*)(intptr_t)(ws+3472) = v8725;
	i8 v8726 = (i8)(intptr_t)(f303_CheckForOverlaps);

	((void(*)(void))(intptr_t)v8726)();

}
static data f2___main_s07ab[] = {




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
static data f2___main_s07ac[] = {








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
static data f2___main_s07ad[] = {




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
static data f2___main_s07ae[] = {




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
static data f2___main_s07af[] = {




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
const i1 c01_s012b[] = { 0x24,0 };
const i1 c01_s012c[] = { 0x41,0x53,0x4d,0 };
const i1 c01_s012d[] = { 0x41,0x53,0x53,0x49,0x47,0x4e,0 };
const i1 c01_s012e[] = { 0x42,0x52,0x45,0x41,0x4b,0 };
const i1 c01_s012f[] = { 0x43,0x4c,0x4f,0x53,0x45,0x50,0x41,0x52,0x45,0x4e,0 };
const i1 c01_s0130[] = { 0x43,0x4c,0x4f,0x53,0x45,0x53,0x51,0 };
const i1 c01_s0131[] = { 0x43,0x4f,0x4c,0x4f,0x4e,0 };
const i1 c01_s0132[] = { 0x43,0x4f,0x4e,0x53,0x54,0 };
const i1 c01_s0133[] = { 0x44,0x4f,0x54,0 };
const i1 c01_s0134[] = { 0x45,0x4c,0x53,0x45,0 };
const i1 c01_s0135[] = { 0x45,0x4e,0x44,0 };
const i1 c01_s0136[] = { 0x45,0x58,0x54,0x45,0x52,0x4e,0 };
const i1 c01_s0137[] = { 0x49,0x46,0 };
const i1 c01_s0138[] = { 0x4c,0x4f,0x4f,0x50,0 };
const i1 c01_s0139[] = { 0x4d,0x49,0x4e,0x55,0x53,0 };
const i1 c01_s013a[] = { 0x4e,0x4f,0x54,0 };
const i1 c01_s013b[] = { 0x4f,0x50,0x45,0x4e,0x50,0x41,0x52,0x45,0x4e,0 };
const i1 c01_s013c[] = { 0x4f,0x50,0x45,0x4e,0x53,0x51,0 };
const i1 c01_s013d[] = { 0x50,0x45,0x52,0x43,0x45,0x4e,0x54,0 };
const i1 c01_s013e[] = { 0x50,0x4c,0x55,0x53,0 };
const i1 c01_s013f[] = { 0x52,0x45,0x43,0x4f,0x52,0x44,0 };
const i1 c01_s0140[] = { 0x52,0x45,0x54,0x55,0x52,0x4e,0 };
const i1 c01_s0141[] = { 0x53,0x45,0x4d,0x49,0x43,0x4f,0x4c,0x4f,0x4e,0 };
const i1 c01_s0142[] = { 0x53,0x4c,0x41,0x53,0x48,0 };
const i1 c01_s0143[] = { 0x53,0x54,0x41,0x52,0 };
const i1 c01_s0144[] = { 0x53,0x55,0x42,0 };
const i1 c01_s0145[] = { 0x54,0x48,0x45,0x4e,0 };
const i1 c01_s0146[] = { 0x54,0x49,0x4c,0x44,0x45,0 };
const i1 c01_s0147[] = { 0x56,0x41,0x52,0 };
const i1 c01_s0148[] = { 0x57,0x48,0x49,0x4c,0x45,0 };
const i1 c01_s0149[] = { 0x54,0x59,0x50,0x45,0 };
const i1 c01_s014a[] = { 0x4f,0x50,0x45,0x4e,0x42,0x52,0 };
const i1 c01_s014b[] = { 0x43,0x4c,0x4f,0x53,0x45,0x42,0x52,0 };
const i1 c01_s014c[] = { 0x49,0x44,0 };
const i1 c01_s014d[] = { 0x4e,0x55,0x4d,0x42,0x45,0x52,0 };
const i1 c01_s014e[] = { 0x41,0x54,0 };
const i1 c01_s014f[] = { 0x42,0x59,0x54,0x45,0x53,0x4f,0x46,0 };
const i1 c01_s0150[] = { 0x45,0x4c,0x53,0x45,0x49,0x46,0 };
const i1 c01_s0151[] = { 0x49,0x4e,0x54,0 };
const i1 c01_s0152[] = { 0x54,0x59,0x50,0x45,0x44,0x45,0x46,0 };
const i1 c01_s0153[] = { 0x53,0x49,0x5a,0x45,0x4f,0x46,0 };
const i1 c01_s0154[] = { 0x53,0x54,0x52,0x49,0x4e,0x47,0 };
const i1 c01_s0155[] = { 0x49,0x4d,0x50,0x4c,0 };
const i1 c01_s0156[] = { 0x44,0x45,0x43,0x4c,0 };
const i1 c01_s0157[] = { 0x49,0x4e,0x54,0x45,0x52,0x46,0x41,0x43,0x45,0 };
const i1 c01_s0158[] = { 0x4e,0x49,0x4c,0 };
const i1 c01_s0159[] = { 0x43,0x4f,0x4d,0x4d,0x41,0 };
const i1 c01_s015a[] = { 0x41,0x4e,0x44,0 };
const i1 c01_s015b[] = { 0x4f,0x52,0 };
const i1 c01_s015c[] = { 0x50,0x49,0x50,0x45,0 };
const i1 c01_s015d[] = { 0x43,0x41,0x52,0x45,0x54,0 };
const i1 c01_s015e[] = { 0x4c,0x54,0x4f,0x50,0 };
const i1 c01_s015f[] = { 0x4c,0x45,0x4f,0x50,0 };
const i1 c01_s0160[] = { 0x47,0x54,0x4f,0x50,0 };
const i1 c01_s0161[] = { 0x47,0x45,0x4f,0x50,0 };
const i1 c01_s0162[] = { 0x45,0x51,0x4f,0x50,0 };
const i1 c01_s0163[] = { 0x4e,0x45,0x4f,0x50,0 };
const i1 c01_s0164[] = { 0x4c,0x53,0x48,0x49,0x46,0x54,0 };
const i1 c01_s0165[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0 };
const i1 c01_s0166[] = { 0x41,0x53,0 };
const i1 c01_s0167[] = { 0x41,0x4d,0x50,0x45,0x52,0x53,0x41,0x4e,0x44,0 };
const i1 c01_s0168[] = { 0x4e,0x45,0x58,0x54,0 };
const i1 c01_s0169[] = { 0x50,0x52,0x45,0x56,0 };
const i1 c01_s016a[] = { 0x49,0x4e,0x44,0x45,0x58,0x4f,0x46,0 };
const i1 c01_s016b[] = { 0x43,0x4f,0x4e,0x54,0x49,0x4e,0x55,0x45,0 };
const i1 c01_s016c[] = { 0x43,0x41,0x53,0x45,0 };
const i1 c01_s016d[] = { 0x49,0x53,0 };
const i1 c01_s016e[] = { 0x57,0x48,0x45,0x4e,0 };
const i1 c01_s016f[] = { 0x41,0x4c,0x49,0x41,0x53,0 };
const i1 c01_s0170[] = { 0x49,0x4d,0x50,0x4c,0x45,0x4d,0x45,0x4e,0x54,0x53,0 };
static data f2___main_s07b0[] = {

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

	{ .ptr = (void*)c01_s016f },

	{ .ptr = (void*)c01_s0170 },

};
const i1 c01_s0171[] = { 0x66,0x72,0x65,0x65,0x20,0x75,0x6e,0x75,0x73,0x65,0x64,0x20,0x73,0x74,0x72,0x69,0x6e,0x67,0x0a,0 };
	void f11_print(void);
	void f37_Free(void);

// token_destructor workspace at ws+3520 length ws+0
void f306_token_destructor(void) {

	i8 v8727 = (i8)(intptr_t)(ws+3504);
	i1 v8728 = *(i1*)(intptr_t)v8727;
	i1 v8729 = (i1)+41;
	if (v8728==v8729) goto c01_07b6; else goto c01_07b8;

c01_07b8:;

	i8 v8730 = (i8)(intptr_t)(ws+3504);
	i1 v8731 = *(i1*)(intptr_t)v8730;
	i1 v8732 = (i1)+33;
	if (v8731==v8732) goto c01_07b6; else goto c01_07b7;

c01_07b6:;

	i8 v8733 = (i8)(intptr_t)c01_s0171;
	*(i8*)(intptr_t)(ws+3744) = v8733;
	i8 v8734 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8734)();

	i8 v8735 = (i8)(intptr_t)(ws+3512);
	i8 v8736 = *(i8*)(intptr_t)v8735;
	i8 v8737 = *(i8*)(intptr_t)v8736;
	*(i8*)(intptr_t)(ws+3712) = v8737;
	i8 v8738 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8738)();

c01_07b7:;

c01_07b1:;

}
	void f306_token_destructor(void);

// yy_destructor workspace at ws+3504 length ws+16
void f305_yy_destructor(void) {


	i8 v8739 = (i8)(intptr_t)(ws+3504);
	i1 v8740 = *(i1*)(intptr_t)v8739;
	i1 v8741 = (i1)+0;
	if (v8740==v8741) goto c01_07bf; else goto c01_07c0;

c01_07c0:;

	i8 v8742 = (i8)(intptr_t)(ws+3504);
	i1 v8743 = *(i1*)(intptr_t)v8742;
	i1 v8744 = (i1)+70;
	if (v8743<v8744) goto c01_07be; else goto c01_07bf;

c01_07be:;

	i8 v8745 = (i8)(intptr_t)(f306_token_destructor);

	((void(*)(void))(intptr_t)v8745)();

c01_07bf:;

c01_07b9:;

}
	void f305_yy_destructor(void);

// yy_pop_parser_stack workspace at ws+3392 length ws+0
void f307_yy_pop_parser_stack(void) {

	i8 v8746 = (i8)(intptr_t)(ws+1576);
	i8 v8747 = *(i8*)(intptr_t)v8746;
	i8 v8748 = (0U+v8747)+(i8)(-16);
	i8 v8749 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8749 = v8748;

	i8 v8750 = (i8)(intptr_t)(ws+1576);
	i8 v8751 = *(i8*)(intptr_t)v8750;
	i8 v8752 = (0U+v8751)+(i8)(+2);
	i1 v8753 = *(i1*)(intptr_t)v8752;
	*(i1*)(intptr_t)(ws+3504) = v8753;
	i8 v8754 = (i8)(intptr_t)(ws+1576);
	i8 v8755 = *(i8*)(intptr_t)v8754;
	i8 v8756 = (0U+v8755)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3512) = v8756;
	i8 v8757 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8757)();

}
	void f307_yy_pop_parser_stack(void);

// yy_pop_all_parser_stack workspace at ws+3392 length ws+0
void f308_yy_pop_all_parser_stack(void) {

c01_07c1:;

	i8 v8758 = (i8)(intptr_t)(ws+1576);
	i8 v8759 = *(i8*)(intptr_t)v8758;
	i8 v8760 = (i8)(intptr_t)(ws+1584);
	if (v8759==v8760) goto c01_07c6; else goto c01_07c5;

c01_07c5:;

	i8 v8761 = (i8)(intptr_t)(f307_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v8761)();

	goto c01_07c1;

c01_07c6:;

}
	void f308_yy_pop_all_parser_stack(void);
	void f75_StartError(void);
const i1 c01_s0172[] = { 0x70,0x61,0x72,0x73,0x65,0x72,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f11_print(void);
	void f76_EndError(void);

// yy_stack_overflow workspace at ws+3392 length ws+0
void f309_yy_stack_overflow(void) {

	i8 v8762 = (i8)(intptr_t)(f308_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v8762)();

	i8 v8763 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8763)();

	i8 v8764 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+3744) = v8764;
	i8 v8765 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8765)();

	i8 v8766 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8766)();

}
static data f2___main_s07c7[] = {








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
static data f2___main_s07c8[] = {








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

	i8 v8789 = (i8)(intptr_t)(ws+3392);
	i8 v8790 = *(i8*)(intptr_t)v8789;
	*(i8*)(intptr_t)(ws+3584) = v8790;
	i8 v8791 = (i8)+8;
	*(i8*)(intptr_t)(ws+3592) = v8791;
	i8 v8792 = (i8)(intptr_t)(ws+3400);
	i8 v8793 = *(i8*)(intptr_t)v8792;
	*(i8*)(intptr_t)(ws+3600) = v8793;
	i8 v8794 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v8794)();

}
	void f309_yy_stack_overflow(void);
	void f311_CopyMinor(void);

// Reducer workspace at ws+3392 length ws+0
void f313_Reducer(void) {

}
	void f128_MidReturn(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_0 workspace at ws+3392 length ws+8
void f314_reduce_0(void) {

	i8 v8833 = (i8)(intptr_t)(f128_MidReturn);

	((void(*)(void))(intptr_t)v8833)();

	i8 v8834 = *(i8*)(intptr_t)(ws+3400);
	i8 v8835 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8835 = v8834;

	i8 v8836 = (i8)(intptr_t)(ws+3392);
	i8 v8837 = *(i8*)(intptr_t)v8836;
	*(i8*)(intptr_t)(ws+3496) = v8837;
	i8 v8838 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8838)();

	i1 v8839 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8839;
	i8 v8840 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8840;
	i8 v8841 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8841)();

}
	void f263_InitVariable(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_1 workspace at ws+3392 length ws+0
void f315_reduce_1(void) {

	i8 v8842 = (i8)(intptr_t)(ws+48);
	i8 v8843 = *(i8*)(intptr_t)v8842;
	*(i8*)(intptr_t)(ws+3496) = v8843;
	i8 v8844 = (i8)(intptr_t)(ws+3336);
	i8 v8845 = *(i8*)(intptr_t)v8844;
	*(i8*)(intptr_t)(ws+3504) = v8845;
	i8 v8846 = (i8)(intptr_t)(ws+3320);
	i8 v8847 = *(i8*)(intptr_t)v8846;
	*(i8*)(intptr_t)(ws+3512) = v8847;
	i8 v8848 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8848)();

	i1 v8849 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8849;
	i8 v8850 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8850;
	i8 v8851 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8851)();

	i1 v8852 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8852;
	i8 v8853 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8853;
	i8 v8854 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8854)();

}
	void f263_InitVariable(void);
	void f272_CheckExpressionType(void);
	void f134_MidAddress(void);
	void f136_MidDeref(void);
	void f137_MidStore(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_2 workspace at ws+3392 length ws+32
void f316_reduce_2(void) {

	i8 v8855 = (i8)(intptr_t)(ws+48);
	i8 v8856 = *(i8*)(intptr_t)v8855;
	*(i8*)(intptr_t)(ws+3496) = v8856;
	i8 v8857 = (i8)(intptr_t)(ws+3352);
	i8 v8858 = *(i8*)(intptr_t)v8857;
	*(i8*)(intptr_t)(ws+3504) = v8858;
	i8 v8859 = (i8)(intptr_t)(ws+3336);
	i8 v8860 = *(i8*)(intptr_t)v8859;
	*(i8*)(intptr_t)(ws+3512) = v8860;
	i8 v8861 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8861)();

	i8 v8862 = (i8)(intptr_t)(ws+3320);
	i8 v8863 = *(i8*)(intptr_t)v8862;
	*(i8*)(intptr_t)(ws+3504) = v8863;
	i8 v8864 = (i8)(intptr_t)(ws+3352);
	i8 v8865 = *(i8*)(intptr_t)v8864;
	i8 v8866 = *(i8*)(intptr_t)v8865;
	i8 v8867 = *(i8*)(intptr_t)v8866;
	*(i8*)(intptr_t)(ws+3512) = v8867;
	i8 v8868 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8868)();

	i8 v8869 = (i8)(intptr_t)(ws+3320);
	i8 v8870 = *(i8*)(intptr_t)v8869;
	i8 v8871 = (0U+v8870)+(i8)(+24);
	i8 v8872 = *(i8*)(intptr_t)v8871;
	i8 v8873 = (0U+v8872)+(i8)(+48);
	i2 v8874 = *(i2*)(intptr_t)v8873;
	i1 v8875 = v8874;
	i8 v8876 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v8876 = v8875;

	i8 v8877 = (i8)(intptr_t)(ws+3352);
	i8 v8878 = *(i8*)(intptr_t)v8877;
	*(i8*)(intptr_t)(ws+3496) = v8878;
	i2 v8879 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8879;
	i8 v8880 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v8880)();

	i8 v8881 = *(i8*)(intptr_t)(ws+3512);
	i8 v8882 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8882 = v8881;

	i8 v8883 = (i8)(intptr_t)(ws+3392);
	i1 v8884 = *(i1*)(intptr_t)v8883;
	*(i1*)(intptr_t)(ws+3552) = v8884;
	i8 v8885 = (i8)(intptr_t)(ws+3400);
	i8 v8886 = *(i8*)(intptr_t)v8885;
	*(i8*)(intptr_t)(ws+3560) = v8886;
	i8 v8887 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v8887)();

	i8 v8888 = *(i8*)(intptr_t)(ws+3568);
	i8 v8889 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8889 = v8888;

	i8 v8890 = (i8)(intptr_t)(ws+3392);
	i1 v8891 = *(i1*)(intptr_t)v8890;
	*(i1*)(intptr_t)(ws+3496) = v8891;
	i8 v8892 = (i8)(intptr_t)(ws+3320);
	i8 v8893 = *(i8*)(intptr_t)v8892;
	*(i8*)(intptr_t)(ws+3504) = v8893;
	i8 v8894 = (i8)(intptr_t)(ws+3408);
	i8 v8895 = *(i8*)(intptr_t)v8894;
	*(i8*)(intptr_t)(ws+3512) = v8895;
	i8 v8896 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v8896)();

	i8 v8897 = *(i8*)(intptr_t)(ws+3520);
	i8 v8898 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8898 = v8897;

	i8 v8899 = (i8)(intptr_t)(ws+3416);
	i8 v8900 = *(i8*)(intptr_t)v8899;
	*(i8*)(intptr_t)(ws+3496) = v8900;
	i8 v8901 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8901)();

	i1 v8902 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8902;
	i8 v8903 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v8903;
	i8 v8904 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8904)();

	i1 v8905 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8905;
	i8 v8906 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8906;
	i8 v8907 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8907)();

	i1 v8908 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8908;
	i8 v8909 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8909;
	i8 v8910 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8910)();

}
const i1 c01_s0175[] = { 0x74,0x79,0x70,0x65,0x73,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x69,0x6e,0x66,0x65,0x72,0x72,0x65,0x64,0x20,0x66,0x6f,0x72,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f233_IsScalar(void);
const i1 c01_s0176[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f263_InitVariable(void);
	void f272_CheckExpressionType(void);
	void f134_MidAddress(void);
	void f136_MidDeref(void);
	void f137_MidStore(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_3 workspace at ws+3392 length ws+40
void f317_reduce_3(void) {

	i8 v8911 = (i8)(intptr_t)(ws+3320);
	i8 v8912 = *(i8*)(intptr_t)v8911;
	i8 v8913 = (0U+v8912)+(i8)(+24);
	i8 v8914 = *(i8*)(intptr_t)v8913;
	i8 v8915 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8915 = v8914;

	i8 v8916 = (i8)(intptr_t)(ws+3392);
	i8 v8917 = *(i8*)(intptr_t)v8916;
	i8 v8918 = (i8)+0;
	if (v8917==v8918) goto c01_07d7; else goto c01_07d8;

c01_07d7:;

	i8 v8919 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+3696) = v8919;
	i8 v8920 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8920)();

c01_07d8:;

c01_07d4:;

	i8 v8921 = (i8)(intptr_t)(ws+3392);
	i8 v8922 = *(i8*)(intptr_t)v8921;
	*(i8*)(intptr_t)(ws+3552) = v8922;
	i8 v8923 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v8923)();

	i1 v8924 = *(i1*)(intptr_t)(ws+3560);
	i8 v8925 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8925 = v8924;

	i8 v8926 = (i8)(intptr_t)(ws+3400);
	i1 v8927 = *(i1*)(intptr_t)v8926;
	i1 v8928 = (i1)+0;
	if (v8927==v8928) goto c01_07dc; else goto c01_07dd;

c01_07dc:;

	i8 v8929 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+3696) = v8929;
	i8 v8930 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8930)();

c01_07dd:;

c01_07d9:;

	i8 v8931 = (i8)(intptr_t)(ws+48);
	i8 v8932 = *(i8*)(intptr_t)v8931;
	*(i8*)(intptr_t)(ws+3496) = v8932;
	i8 v8933 = (i8)(intptr_t)(ws+3336);
	i8 v8934 = *(i8*)(intptr_t)v8933;
	*(i8*)(intptr_t)(ws+3504) = v8934;
	i8 v8935 = (i8)(intptr_t)(ws+3392);
	i8 v8936 = *(i8*)(intptr_t)v8935;
	*(i8*)(intptr_t)(ws+3512) = v8936;
	i8 v8937 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8937)();

	i8 v8938 = (i8)(intptr_t)(ws+3320);
	i8 v8939 = *(i8*)(intptr_t)v8938;
	*(i8*)(intptr_t)(ws+3504) = v8939;
	i8 v8940 = (i8)(intptr_t)(ws+3336);
	i8 v8941 = *(i8*)(intptr_t)v8940;
	i8 v8942 = *(i8*)(intptr_t)v8941;
	i8 v8943 = *(i8*)(intptr_t)v8942;
	*(i8*)(intptr_t)(ws+3512) = v8943;
	i8 v8944 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8944)();

	i8 v8945 = (i8)(intptr_t)(ws+3320);
	i8 v8946 = *(i8*)(intptr_t)v8945;
	i8 v8947 = (0U+v8946)+(i8)(+24);
	i8 v8948 = *(i8*)(intptr_t)v8947;
	i8 v8949 = (0U+v8948)+(i8)(+48);
	i2 v8950 = *(i2*)(intptr_t)v8949;
	i1 v8951 = v8950;
	i8 v8952 = (i8)(intptr_t)(ws+3401);
	*(i1*)(intptr_t)v8952 = v8951;

	i8 v8953 = (i8)(intptr_t)(ws+3336);
	i8 v8954 = *(i8*)(intptr_t)v8953;
	*(i8*)(intptr_t)(ws+3496) = v8954;
	i2 v8955 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8955;
	i8 v8956 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v8956)();

	i8 v8957 = *(i8*)(intptr_t)(ws+3512);
	i8 v8958 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8958 = v8957;

	i8 v8959 = (i8)(intptr_t)(ws+3401);
	i1 v8960 = *(i1*)(intptr_t)v8959;
	*(i1*)(intptr_t)(ws+3552) = v8960;
	i8 v8961 = (i8)(intptr_t)(ws+3408);
	i8 v8962 = *(i8*)(intptr_t)v8961;
	*(i8*)(intptr_t)(ws+3560) = v8962;
	i8 v8963 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v8963)();

	i8 v8964 = *(i8*)(intptr_t)(ws+3568);
	i8 v8965 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8965 = v8964;

	i8 v8966 = (i8)(intptr_t)(ws+3401);
	i1 v8967 = *(i1*)(intptr_t)v8966;
	*(i1*)(intptr_t)(ws+3496) = v8967;
	i8 v8968 = (i8)(intptr_t)(ws+3320);
	i8 v8969 = *(i8*)(intptr_t)v8968;
	*(i8*)(intptr_t)(ws+3504) = v8969;
	i8 v8970 = (i8)(intptr_t)(ws+3416);
	i8 v8971 = *(i8*)(intptr_t)v8970;
	*(i8*)(intptr_t)(ws+3512) = v8971;
	i8 v8972 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v8972)();

	i8 v8973 = *(i8*)(intptr_t)(ws+3520);
	i8 v8974 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8974 = v8973;

	i8 v8975 = (i8)(intptr_t)(ws+3424);
	i8 v8976 = *(i8*)(intptr_t)v8975;
	*(i8*)(intptr_t)(ws+3496) = v8976;
	i8 v8977 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8977)();

	i1 v8978 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8978;
	i8 v8979 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8979;
	i8 v8980 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8980)();

	i1 v8981 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8981;
	i8 v8982 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8982;
	i8 v8983 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8983)();

}
	void f236_UndoLValue(void);
	void f272_CheckExpressionType(void);
	void f136_MidDeref(void);
	void f137_MidStore(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_4 workspace at ws+3392 length ws+48
void f318_reduce_4(void) {

	i8 v8984 = (i8)(intptr_t)(ws+3336);
	i8 v8985 = *(i8*)(intptr_t)v8984;
	i8 v8986 = (0U+v8985)+(i8)(+24);
	i8 v8987 = *(i8*)(intptr_t)v8986;
	i8 v8988 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8988 = v8987;

	i8 v8989 = (i8)(intptr_t)(ws+3336);
	i8 v8990 = *(i8*)(intptr_t)v8989;
	*(i8*)(intptr_t)(ws+3440) = v8990;
	i8 v8991 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v8991)();

	i8 v8992 = *(i8*)(intptr_t)(ws+3448);
	i8 v8993 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8993 = v8992;

	i8 v8994 = (i8)(intptr_t)(ws+3400);
	i8 v8995 = *(i8*)(intptr_t)v8994;
	i8 v8996 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8996 = v8995;

	i8 v8997 = (i8)(intptr_t)(ws+3320);
	i8 v8998 = *(i8*)(intptr_t)v8997;
	*(i8*)(intptr_t)(ws+3504) = v8998;
	i8 v8999 = (i8)(intptr_t)(ws+3392);
	i8 v9000 = *(i8*)(intptr_t)v8999;
	*(i8*)(intptr_t)(ws+3512) = v9000;
	i8 v9001 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v9001)();

	i8 v9002 = (i8)(intptr_t)(ws+3392);
	i8 v9003 = *(i8*)(intptr_t)v9002;
	i8 v9004 = (0U+v9003)+(i8)(+48);
	i2 v9005 = *(i2*)(intptr_t)v9004;
	i1 v9006 = v9005;
	i8 v9007 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v9007 = v9006;

	i8 v9008 = (i8)(intptr_t)(ws+3416);
	i1 v9009 = *(i1*)(intptr_t)v9008;
	*(i1*)(intptr_t)(ws+3552) = v9009;
	i8 v9010 = (i8)(intptr_t)(ws+3408);
	i8 v9011 = *(i8*)(intptr_t)v9010;
	*(i8*)(intptr_t)(ws+3560) = v9011;
	i8 v9012 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v9012)();

	i8 v9013 = *(i8*)(intptr_t)(ws+3568);
	i8 v9014 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9014 = v9013;

	i8 v9015 = (i8)(intptr_t)(ws+3416);
	i1 v9016 = *(i1*)(intptr_t)v9015;
	*(i1*)(intptr_t)(ws+3496) = v9016;
	i8 v9017 = (i8)(intptr_t)(ws+3320);
	i8 v9018 = *(i8*)(intptr_t)v9017;
	*(i8*)(intptr_t)(ws+3504) = v9018;
	i8 v9019 = (i8)(intptr_t)(ws+3424);
	i8 v9020 = *(i8*)(intptr_t)v9019;
	*(i8*)(intptr_t)(ws+3512) = v9020;
	i8 v9021 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v9021)();

	i8 v9022 = *(i8*)(intptr_t)(ws+3520);
	i8 v9023 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v9023 = v9022;

	i8 v9024 = (i8)(intptr_t)(ws+3432);
	i8 v9025 = *(i8*)(intptr_t)v9024;
	*(i8*)(intptr_t)(ws+3496) = v9025;
	i8 v9026 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9026)();

	i1 v9027 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v9027;
	i8 v9028 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9028;
	i8 v9029 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9029)();

	i1 v9030 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9030;
	i8 v9031 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9031;
	i8 v9032 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9032)();

}
	void f290_TerminateNormalLoop(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_5 workspace at ws+3392 length ws+0
void f319_reduce_5(void) {

	i8 v9033 = (i8)(intptr_t)(ws+3336);
	i8 v9034 = *(i8*)(intptr_t)v9033;
	*(i8*)(intptr_t)(ws+3392) = v9034;
	i8 v9035 = (i8)(intptr_t)(f290_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v9035)();

	i1 v9036 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9036;
	i8 v9037 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9037;
	i8 v9038 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9038)();

	i1 v9039 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9039;
	i8 v9040 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9040;
	i8 v9041 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9041)();

}
	void f289_BeginNormalLoop(void);
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_6 workspace at ws+3392 length ws+16
void f320_reduce_6(void) {

	i8 v9042 = (i8)(intptr_t)(f289_BeginNormalLoop);

	((void(*)(void))(intptr_t)v9042)();

	i8 v9043 = *(i8*)(intptr_t)(ws+3408);
	i8 v9044 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9044 = v9043;

	i8 v9045 = (i8)(intptr_t)(ws+3392);
	i8 v9046 = *(i8*)(intptr_t)v9045;
	i8 v9047 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9047 = v9046;

	i8 v9048 = (i8)(intptr_t)(ws+62);
	i2 v9049 = *(i2*)(intptr_t)v9048;
	*(i2*)(intptr_t)(ws+3480) = v9049;
	i8 v9050 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9050)();

	i8 v9051 = *(i8*)(intptr_t)(ws+3488);
	i8 v9052 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9052 = v9051;

	i8 v9053 = (i8)(intptr_t)(ws+3400);
	i8 v9054 = *(i8*)(intptr_t)v9053;
	*(i8*)(intptr_t)(ws+3496) = v9054;
	i8 v9055 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9055)();

}
	void f290_TerminateNormalLoop(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_7 workspace at ws+3392 length ws+0
void f321_reduce_7(void) {

	i8 v9056 = (i8)(intptr_t)(ws+3336);
	i8 v9057 = *(i8*)(intptr_t)v9056;
	*(i8*)(intptr_t)(ws+3392) = v9057;
	i8 v9058 = (i8)(intptr_t)(f290_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v9058)();

	i1 v9059 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9059;
	i8 v9060 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9060;
	i8 v9061 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9061)();

	i1 v9062 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9062;
	i8 v9063 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9063;
	i8 v9064 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9064)();

}
	void f289_BeginNormalLoop(void);
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_8 workspace at ws+3392 length ws+16
void f322_reduce_8(void) {

	i8 v9065 = (i8)(intptr_t)(f289_BeginNormalLoop);

	((void(*)(void))(intptr_t)v9065)();

	i8 v9066 = *(i8*)(intptr_t)(ws+3408);
	i8 v9067 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9067 = v9066;

	i8 v9068 = (i8)(intptr_t)(ws+3392);
	i8 v9069 = *(i8*)(intptr_t)v9068;
	i8 v9070 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9070 = v9069;

	i8 v9071 = (i8)(intptr_t)(ws+62);
	i2 v9072 = *(i2*)(intptr_t)v9071;
	*(i2*)(intptr_t)(ws+3480) = v9072;
	i8 v9073 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9073)();

	i8 v9074 = *(i8*)(intptr_t)(ws+3488);
	i8 v9075 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9075 = v9074;

	i8 v9076 = (i8)(intptr_t)(ws+3400);
	i8 v9077 = *(i8*)(intptr_t)v9076;
	*(i8*)(intptr_t)(ws+3496) = v9077;
	i8 v9078 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9078)();

}
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f261_GenerateConditional(void);
	void f305_yy_destructor(void);

// reduce_9 workspace at ws+3392 length ws+6
void f323_reduce_9(void) {

	i8 v9079 = (i8)(intptr_t)(ws+3328);
	i8 v9080 = *(i8*)(intptr_t)v9079;
	i8 v9081 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9081 = v9080;

	i8 v9082 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9082)();

	i2 v9083 = *(i2*)(intptr_t)(ws+3480);
	i8 v9084 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v9084 = v9083;

	i8 v9085 = (i8)(intptr_t)(ws+3392);
	i2 v9086 = *(i2*)(intptr_t)v9085;
	i8 v9087 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v9087 = v9086;

	i8 v9088 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9088)();

	i2 v9089 = *(i2*)(intptr_t)(ws+3480);
	i8 v9090 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v9090 = v9089;

	i8 v9091 = (i8)(intptr_t)(ws+3396);
	i2 v9092 = *(i2*)(intptr_t)v9091;
	i8 v9093 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v9093 = v9092;

	i8 v9094 = (i8)(intptr_t)(ws+3394);
	i2 v9095 = *(i2*)(intptr_t)v9094;
	i8 v9096 = (i8)(intptr_t)(ws+3320);
	i8 v9097 = *(i8*)(intptr_t)v9096;
	*(i2*)(intptr_t)v9097 = v9095;

	i8 v9098 = (i8)(intptr_t)(ws+60);
	i2 v9099 = *(i2*)(intptr_t)v9098;
	i8 v9100 = (i8)(intptr_t)(ws+3320);
	i8 v9101 = *(i8*)(intptr_t)v9100;
	i8 v9102 = (0U+v9101)+(i8)(+2);
	*(i2*)(intptr_t)v9102 = v9099;

	i8 v9103 = (i8)(intptr_t)(ws+3394);
	i2 v9104 = *(i2*)(intptr_t)v9103;
	i8 v9105 = (i8)(intptr_t)(ws+3320);
	i8 v9106 = *(i8*)(intptr_t)v9105;
	i8 v9107 = (0U+v9106)+(i8)(+4);
	*(i2*)(intptr_t)v9107 = v9104;

	i8 v9108 = (i8)(intptr_t)(ws+3320);
	i8 v9109 = *(i8*)(intptr_t)v9108;
	*(i8*)(intptr_t)(ws+3400) = v9109;
	i8 v9110 = (i8)(intptr_t)(f261_GenerateConditional);

	((void(*)(void))(intptr_t)v9110)();

	i8 v9111 = (i8)(intptr_t)(ws+60);
	i2 v9112 = *(i2*)(intptr_t)v9111;
	i8 v9113 = (i8)(intptr_t)(ws+3304);
	i8 v9114 = *(i8*)(intptr_t)v9113;
	i8 v9115 = (0U+v9114)+(i8)(+2);
	*(i2*)(intptr_t)v9115 = v9112;

	i1 v9116 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9116;
	i8 v9117 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9117;
	i8 v9118 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9118)();

}
const i1 c01_s0177[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x62,0x72,0x65,0x61,0x6b,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f127_MidJump(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_10 workspace at ws+3392 length ws+8
void f324_reduce_10(void) {

	i8 v9119 = (i8)(intptr_t)(ws+60);
	i2 v9120 = *(i2*)(intptr_t)v9119;
	i2 v9121 = (i2)+0;
	if (v9120==v9121) goto c01_07e1; else goto c01_07e2;

c01_07e1:;

	i8 v9122 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+3696) = v9122;
	i8 v9123 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9123)();

c01_07e2:;

c01_07de:;

	i8 v9124 = (i8)(intptr_t)(ws+60);
	i2 v9125 = *(i2*)(intptr_t)v9124;
	*(i2*)(intptr_t)(ws+3424) = v9125;
	i8 v9126 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9126)();

	i8 v9127 = *(i8*)(intptr_t)(ws+3432);
	i8 v9128 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9128 = v9127;

	i8 v9129 = (i8)(intptr_t)(ws+3392);
	i8 v9130 = *(i8*)(intptr_t)v9129;
	*(i8*)(intptr_t)(ws+3496) = v9130;
	i8 v9131 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9131)();

	i1 v9132 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9132;
	i8 v9133 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9133;
	i8 v9134 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9134)();

}
const i1 c01_s0178[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x63,0x6f,0x6e,0x74,0x69,0x6e,0x75,0x65,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f127_MidJump(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_11 workspace at ws+3392 length ws+8
void f325_reduce_11(void) {

	i8 v9135 = (i8)(intptr_t)(ws+62);
	i2 v9136 = *(i2*)(intptr_t)v9135;
	i2 v9137 = (i2)+0;
	if (v9136==v9137) goto c01_07e6; else goto c01_07e7;

c01_07e6:;

	i8 v9138 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+3696) = v9138;
	i8 v9139 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9139)();

c01_07e7:;

c01_07e3:;

	i8 v9140 = (i8)(intptr_t)(ws+62);
	i2 v9141 = *(i2*)(intptr_t)v9140;
	*(i2*)(intptr_t)(ws+3424) = v9141;
	i8 v9142 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9142)();

	i8 v9143 = *(i8*)(intptr_t)(ws+3432);
	i8 v9144 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9144 = v9143;

	i8 v9145 = (i8)(intptr_t)(ws+3392);
	i8 v9146 = *(i8*)(intptr_t)v9145;
	*(i8*)(intptr_t)(ws+3496) = v9146;
	i8 v9147 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9147)();

	i1 v9148 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9148;
	i8 v9149 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9149;
	i8 v9150 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9150)();

}
	void f126_MidLabel(void);
	void f260_Generate(void);
	void f37_Free(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_12 workspace at ws+3392 length ws+16
void f326_reduce_12(void) {

	i8 v9151 = (i8)(intptr_t)(ws+64);
	i8 v9152 = *(i8*)(intptr_t)v9151;
	i2 v9153 = *(i2*)(intptr_t)v9152;
	*(i2*)(intptr_t)(ws+3480) = v9153;
	i8 v9154 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9154)();

	i8 v9155 = *(i8*)(intptr_t)(ws+3488);
	i8 v9156 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9156 = v9155;

	i8 v9157 = (i8)(intptr_t)(ws+3392);
	i8 v9158 = *(i8*)(intptr_t)v9157;
	*(i8*)(intptr_t)(ws+3496) = v9158;
	i8 v9159 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9159)();

	i8 v9160 = (i8)(intptr_t)(ws+64);
	i8 v9161 = *(i8*)(intptr_t)v9160;
	i8 v9162 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9162 = v9161;

	i8 v9163 = (i8)(intptr_t)(ws+64);
	i8 v9164 = *(i8*)(intptr_t)v9163;
	i8 v9165 = (0U+v9164)+(i8)(+8);
	i8 v9166 = *(i8*)(intptr_t)v9165;
	i8 v9167 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9167 = v9166;

	i8 v9168 = (i8)(intptr_t)(ws+3400);
	i8 v9169 = *(i8*)(intptr_t)v9168;
	*(i8*)(intptr_t)(ws+3712) = v9169;
	i8 v9170 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9170)();

	i1 v9171 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v9171;
	i8 v9172 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v9172;
	i8 v9173 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9173)();

	i1 v9174 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9174;
	i8 v9175 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9175;
	i8 v9176 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9176)();

	i1 v9177 = (i1)+12;
	*(i1*)(intptr_t)(ws+3504) = v9177;
	i8 v9178 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9178;
	i8 v9179 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9179)();

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);

// reduce_13 workspace at ws+3392 length ws+18
void f327_reduce_13(void) {

	i8 v9180 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v9180;
	i8 v9181 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9181)();

	i8 v9182 = *(i8*)(intptr_t)(ws+3680);
	i8 v9183 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9183 = v9182;

	i8 v9184 = (i8)(intptr_t)(ws+3392);
	i8 v9185 = *(i8*)(intptr_t)v9184;
	i8 v9186 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9186 = v9185;

	i8 v9187 = (i8)(intptr_t)(ws+64);
	i8 v9188 = *(i8*)(intptr_t)v9187;
	i8 v9189 = (i8)(intptr_t)(ws+3400);
	i8 v9190 = *(i8*)(intptr_t)v9189;
	i8 v9191 = (0U+v9190)+(i8)(+8);
	*(i8*)(intptr_t)v9191 = v9188;

	i8 v9192 = (i8)(intptr_t)(ws+3400);
	i8 v9193 = *(i8*)(intptr_t)v9192;
	i8 v9194 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9194 = v9193;

	i8 v9195 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9195)();

	i2 v9196 = *(i2*)(intptr_t)(ws+3480);
	i8 v9197 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9197 = v9196;

	i8 v9198 = (i8)(intptr_t)(ws+3408);
	i2 v9199 = *(i2*)(intptr_t)v9198;
	i8 v9200 = (i8)(intptr_t)(ws+64);
	i8 v9201 = *(i8*)(intptr_t)v9200;
	*(i2*)(intptr_t)v9201 = v9199;

}
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f261_GenerateConditional(void);

// reduce_14 workspace at ws+3392 length ws+8
void f328_reduce_14(void) {

	i8 v9202 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9202)();

	i2 v9203 = *(i2*)(intptr_t)(ws+3480);
	i8 v9204 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v9204 = v9203;

	i8 v9205 = (i8)(intptr_t)(ws+3392);
	i2 v9206 = *(i2*)(intptr_t)v9205;
	i8 v9207 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v9207 = v9206;

	i8 v9208 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9208)();

	i2 v9209 = *(i2*)(intptr_t)(ws+3480);
	i8 v9210 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v9210 = v9209;

	i8 v9211 = (i8)(intptr_t)(ws+3396);
	i2 v9212 = *(i2*)(intptr_t)v9211;
	i8 v9213 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v9213 = v9212;

	i8 v9214 = (i8)(intptr_t)(ws+3394);
	i2 v9215 = *(i2*)(intptr_t)v9214;
	i8 v9216 = (i8)(intptr_t)(ws+64);
	i8 v9217 = *(i8*)(intptr_t)v9216;
	i8 v9218 = (0U+v9217)+(i8)(+2);
	*(i2*)(intptr_t)v9218 = v9215;

	i8 v9219 = (i8)(intptr_t)(ws+3398);
	i2 v9220 = *(i2*)(intptr_t)v9219;
	i8 v9221 = (i8)(intptr_t)(ws+64);
	i8 v9222 = *(i8*)(intptr_t)v9221;
	i8 v9223 = (0U+v9222)+(i8)(+4);
	*(i2*)(intptr_t)v9223 = v9220;

	i8 v9224 = (i8)(intptr_t)(ws+3394);
	i2 v9225 = *(i2*)(intptr_t)v9224;
	i8 v9226 = (i8)(intptr_t)(ws+3312);
	i8 v9227 = *(i8*)(intptr_t)v9226;
	*(i2*)(intptr_t)v9227 = v9225;

	i8 v9228 = (i8)(intptr_t)(ws+3398);
	i2 v9229 = *(i2*)(intptr_t)v9228;
	i8 v9230 = (i8)(intptr_t)(ws+3312);
	i8 v9231 = *(i8*)(intptr_t)v9230;
	i8 v9232 = (0U+v9231)+(i8)(+2);
	*(i2*)(intptr_t)v9232 = v9229;

	i8 v9233 = (i8)(intptr_t)(ws+3394);
	i2 v9234 = *(i2*)(intptr_t)v9233;
	i8 v9235 = (i8)(intptr_t)(ws+3312);
	i8 v9236 = *(i8*)(intptr_t)v9235;
	i8 v9237 = (0U+v9236)+(i8)(+4);
	*(i2*)(intptr_t)v9237 = v9234;

	i8 v9238 = (i8)(intptr_t)(ws+3312);
	i8 v9239 = *(i8*)(intptr_t)v9238;
	*(i8*)(intptr_t)(ws+3400) = v9239;
	i8 v9240 = (i8)(intptr_t)(f261_GenerateConditional);

	((void(*)(void))(intptr_t)v9240)();

}
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_15 workspace at ws+3392 length ws+8
void f329_reduce_15(void) {

	i8 v9241 = (i8)(intptr_t)(ws+64);
	i8 v9242 = *(i8*)(intptr_t)v9241;
	i8 v9243 = (0U+v9242)+(i8)(+4);
	i2 v9244 = *(i2*)(intptr_t)v9243;
	*(i2*)(intptr_t)(ws+3480) = v9244;
	i8 v9245 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9245)();

	i8 v9246 = *(i8*)(intptr_t)(ws+3488);
	i8 v9247 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9247 = v9246;

	i8 v9248 = (i8)(intptr_t)(ws+3392);
	i8 v9249 = *(i8*)(intptr_t)v9248;
	*(i8*)(intptr_t)(ws+3496) = v9249;
	i8 v9250 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9250)();

}
	void f127_MidJump(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_16 workspace at ws+3392 length ws+16
void f330_reduce_16(void) {

	i8 v9251 = (i8)(intptr_t)(ws+64);
	i8 v9252 = *(i8*)(intptr_t)v9251;
	i2 v9253 = *(i2*)(intptr_t)v9252;
	*(i2*)(intptr_t)(ws+3424) = v9253;
	i8 v9254 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9254)();

	i8 v9255 = *(i8*)(intptr_t)(ws+3432);
	i8 v9256 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9256 = v9255;

	i8 v9257 = (i8)(intptr_t)(ws+3392);
	i8 v9258 = *(i8*)(intptr_t)v9257;
	*(i8*)(intptr_t)(ws+3496) = v9258;
	i8 v9259 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9259)();

	i8 v9260 = (i8)(intptr_t)(ws+64);
	i8 v9261 = *(i8*)(intptr_t)v9260;
	i8 v9262 = (0U+v9261)+(i8)(+4);
	i2 v9263 = *(i2*)(intptr_t)v9262;
	*(i2*)(intptr_t)(ws+3480) = v9263;
	i8 v9264 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9264)();

	i8 v9265 = *(i8*)(intptr_t)(ws+3488);
	i8 v9266 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9266 = v9265;

	i8 v9267 = (i8)(intptr_t)(ws+3400);
	i8 v9268 = *(i8*)(intptr_t)v9267;
	*(i8*)(intptr_t)(ws+3496) = v9268;
	i8 v9269 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9269)();

}
	void f127_MidJump(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_17 workspace at ws+3392 length ws+16
void f331_reduce_17(void) {

	i8 v9270 = (i8)(intptr_t)(ws+64);
	i8 v9271 = *(i8*)(intptr_t)v9270;
	i2 v9272 = *(i2*)(intptr_t)v9271;
	*(i2*)(intptr_t)(ws+3424) = v9272;
	i8 v9273 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9273)();

	i8 v9274 = *(i8*)(intptr_t)(ws+3432);
	i8 v9275 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9275 = v9274;

	i8 v9276 = (i8)(intptr_t)(ws+3392);
	i8 v9277 = *(i8*)(intptr_t)v9276;
	*(i8*)(intptr_t)(ws+3496) = v9277;
	i8 v9278 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9278)();

	i8 v9279 = (i8)(intptr_t)(ws+64);
	i8 v9280 = *(i8*)(intptr_t)v9279;
	i8 v9281 = (0U+v9280)+(i8)(+4);
	i2 v9282 = *(i2*)(intptr_t)v9281;
	*(i2*)(intptr_t)(ws+3480) = v9282;
	i8 v9283 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9283)();

	i8 v9284 = *(i8*)(intptr_t)(ws+3488);
	i8 v9285 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9285 = v9284;

	i8 v9286 = (i8)(intptr_t)(ws+3400);
	i8 v9287 = *(i8*)(intptr_t)v9286;
	*(i8*)(intptr_t)(ws+3496) = v9287;
	i8 v9288 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9288)();

}
	void f126_MidLabel(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);
	void f145_MidEndcase(void);
	void f260_Generate(void);
	void f37_Free(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_18 workspace at ws+3392 length ws+32
void f332_reduce_18(void) {

	i8 v9289 = (i8)(intptr_t)(ws+72);
	i8 v9290 = *(i8*)(intptr_t)v9289;
	i8 v9291 = (0U+v9290)+(i8)(+17);
	i1 v9292 = *(i1*)(intptr_t)v9291;
	i1 v9293 = (i1)+0;
	if (v9292==v9293) goto c01_07ef; else goto c01_07ee;

c01_07ef:;

	i8 v9294 = (i8)(intptr_t)(ws+72);
	i8 v9295 = *(i8*)(intptr_t)v9294;
	i2 v9296 = *(i2*)(intptr_t)v9295;
	i2 v9297 = (i2)+0;
	if (v9296==v9297) goto c01_07ee; else goto c01_07ed;

c01_07ed:;

	i8 v9298 = (i8)(intptr_t)(ws+72);
	i8 v9299 = *(i8*)(intptr_t)v9298;
	i2 v9300 = *(i2*)(intptr_t)v9299;
	*(i2*)(intptr_t)(ws+3480) = v9300;
	i8 v9301 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9301)();

	i8 v9302 = *(i8*)(intptr_t)(ws+3488);
	i8 v9303 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9303 = v9302;

	i8 v9304 = (i8)(intptr_t)(ws+3392);
	i8 v9305 = *(i8*)(intptr_t)v9304;
	*(i8*)(intptr_t)(ws+3496) = v9305;
	i8 v9306 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9306)();

c01_07ee:;

c01_07e8:;

	i8 v9307 = (i8)(intptr_t)(ws+72);
	i8 v9308 = *(i8*)(intptr_t)v9307;
	i8 v9309 = (0U+v9308)+(i8)(+2);
	i2 v9310 = *(i2*)(intptr_t)v9309;
	*(i2*)(intptr_t)(ws+3480) = v9310;
	i8 v9311 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9311)();

	i8 v9312 = *(i8*)(intptr_t)(ws+3488);
	i8 v9313 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9313 = v9312;

	i8 v9314 = (i8)(intptr_t)(ws+3400);
	i8 v9315 = *(i8*)(intptr_t)v9314;
	*(i8*)(intptr_t)(ws+3496) = v9315;
	i8 v9316 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9316)();

	i8 v9317 = (i8)(intptr_t)(ws+72);
	i8 v9318 = *(i8*)(intptr_t)v9317;
	i8 v9319 = (0U+v9318)+(i8)(+16);
	i1 v9320 = *(i1*)(intptr_t)v9319;
	*(i1*)(intptr_t)(ws+3424) = v9320;
	i8 v9321 = (i8)(intptr_t)(f145_MidEndcase);

	((void(*)(void))(intptr_t)v9321)();

	i8 v9322 = *(i8*)(intptr_t)(ws+3432);
	i8 v9323 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9323 = v9322;

	i8 v9324 = (i8)(intptr_t)(ws+3408);
	i8 v9325 = *(i8*)(intptr_t)v9324;
	*(i8*)(intptr_t)(ws+3496) = v9325;
	i8 v9326 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9326)();

	i8 v9327 = (i8)(intptr_t)(ws+72);
	i8 v9328 = *(i8*)(intptr_t)v9327;
	i8 v9329 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9329 = v9328;

	i8 v9330 = (i8)(intptr_t)(ws+3416);
	i8 v9331 = *(i8*)(intptr_t)v9330;
	i8 v9332 = (0U+v9331)+(i8)(+8);
	i8 v9333 = *(i8*)(intptr_t)v9332;
	i8 v9334 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9334 = v9333;

	i8 v9335 = (i8)(intptr_t)(ws+3416);
	i8 v9336 = *(i8*)(intptr_t)v9335;
	*(i8*)(intptr_t)(ws+3712) = v9336;
	i8 v9337 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9337)();

	i1 v9338 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9338;
	i8 v9339 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9339;
	i8 v9340 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9340)();

	i1 v9341 = (i1)+65;
	*(i1*)(intptr_t)(ws+3504) = v9341;
	i8 v9342 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9342;
	i8 v9343 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9343)();

	i1 v9344 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9344;
	i8 v9345 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9345;
	i8 v9346 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9346)();

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);
	void f231_IsNum(void);
const i1 c01_s0179[] = { 0x63,0x61,0x73,0x65,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x73,0x20,0x6f,0x6e,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f167_NodeWidth(void);
	void f143_MidStartcase(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_19 workspace at ws+3392 length ws+32
void f333_reduce_19(void) {

	i8 v9347 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v9347;
	i8 v9348 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9348)();

	i8 v9349 = *(i8*)(intptr_t)(ws+3680);
	i8 v9350 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9350 = v9349;

	i8 v9351 = (i8)(intptr_t)(ws+3392);
	i8 v9352 = *(i8*)(intptr_t)v9351;
	i8 v9353 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9353 = v9352;

	i8 v9354 = (i8)(intptr_t)(ws+72);
	i8 v9355 = *(i8*)(intptr_t)v9354;
	i8 v9356 = (i8)(intptr_t)(ws+3400);
	i8 v9357 = *(i8*)(intptr_t)v9356;
	i8 v9358 = (0U+v9357)+(i8)(+8);
	*(i8*)(intptr_t)v9358 = v9355;

	i8 v9359 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9359)();

	i2 v9360 = *(i2*)(intptr_t)(ws+3480);
	i8 v9361 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9361 = v9360;

	i8 v9362 = (i8)(intptr_t)(ws+3408);
	i2 v9363 = *(i2*)(intptr_t)v9362;
	i8 v9364 = (i8)(intptr_t)(ws+3400);
	i8 v9365 = *(i8*)(intptr_t)v9364;
	i8 v9366 = (0U+v9365)+(i8)(+2);
	*(i2*)(intptr_t)v9366 = v9363;

	i8 v9367 = (i8)(intptr_t)(ws+3400);
	i8 v9368 = *(i8*)(intptr_t)v9367;
	i8 v9369 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9369 = v9368;

	i8 v9370 = (i8)(intptr_t)(ws+3320);
	i8 v9371 = *(i8*)(intptr_t)v9370;
	i8 v9372 = (0U+v9371)+(i8)(+24);
	i8 v9373 = *(i8*)(intptr_t)v9372;
	*(i8*)(intptr_t)(ws+3568) = v9373;
	i8 v9374 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v9374)();

	i1 v9375 = *(i1*)(intptr_t)(ws+3576);
	i8 v9376 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v9376 = v9375;

	i8 v9377 = (i8)(intptr_t)(ws+3410);
	i1 v9378 = *(i1*)(intptr_t)v9377;
	i1 v9379 = (i1)+0;
	if (v9378==v9379) goto c01_07f3; else goto c01_07f4;

c01_07f3:;

	i8 v9380 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+3696) = v9380;
	i8 v9381 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9381)();

c01_07f4:;

c01_07f0:;

	i8 v9382 = (i8)(intptr_t)(ws+3320);
	i8 v9383 = *(i8*)(intptr_t)v9382;
	*(i8*)(intptr_t)(ws+3696) = v9383;
	i8 v9384 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v9384)();

	i1 v9385 = *(i1*)(intptr_t)(ws+3704);
	i8 v9386 = (i8)(intptr_t)(ws+3411);
	*(i1*)(intptr_t)v9386 = v9385;

	i8 v9387 = (i8)(intptr_t)(ws+3411);
	i1 v9388 = *(i1*)(intptr_t)v9387;
	i8 v9389 = (i8)(intptr_t)(ws+3400);
	i8 v9390 = *(i8*)(intptr_t)v9389;
	i8 v9391 = (0U+v9390)+(i8)(+16);
	*(i1*)(intptr_t)v9391 = v9388;

	i8 v9392 = (i8)(intptr_t)(ws+3400);
	i8 v9393 = *(i8*)(intptr_t)v9392;
	i8 v9394 = (0U+v9393)+(i8)(+16);
	i1 v9395 = *(i1*)(intptr_t)v9394;
	*(i1*)(intptr_t)(ws+3424) = v9395;
	i8 v9396 = (i8)(intptr_t)(ws+3320);
	i8 v9397 = *(i8*)(intptr_t)v9396;
	*(i8*)(intptr_t)(ws+3432) = v9397;
	i8 v9398 = (i8)(intptr_t)(f143_MidStartcase);

	((void(*)(void))(intptr_t)v9398)();

	i8 v9399 = *(i8*)(intptr_t)(ws+3440);
	i8 v9400 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9400 = v9399;

	i8 v9401 = (i8)(intptr_t)(ws+3416);
	i8 v9402 = *(i8*)(intptr_t)v9401;
	*(i8*)(intptr_t)(ws+3496) = v9402;
	i8 v9403 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9403)();

	i1 v9404 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v9404;
	i8 v9405 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9405;
	i8 v9406 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9406)();

}
const i1 c01_s017a[] = { 0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x6d,0x75,0x73,0x74,0x20,0x67,0x6f,0x20,0x6c,0x61,0x73,0x74,0 };
	void f77_SimpleError(void);
	void f127_MidJump(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);
	void f239_AllocLabel(void);
	void f144_MidWhencase(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_20 workspace at ws+3392 length ws+32
void f334_reduce_20(void) {

	i8 v9407 = (i8)(intptr_t)(ws+72);
	i8 v9408 = *(i8*)(intptr_t)v9407;
	i8 v9409 = (0U+v9408)+(i8)(+17);
	i1 v9410 = *(i1*)(intptr_t)v9409;
	i1 v9411 = (i1)+0;
	if (v9410==v9411) goto c01_07f9; else goto c01_07f8;

c01_07f8:;

	i8 v9412 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+3696) = v9412;
	i8 v9413 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9413)();

c01_07f9:;

c01_07f5:;

	i8 v9414 = (i8)(intptr_t)(ws+72);
	i8 v9415 = *(i8*)(intptr_t)v9414;
	i2 v9416 = *(i2*)(intptr_t)v9415;
	i2 v9417 = (i2)+0;
	if (v9416==v9417) goto c01_07fe; else goto c01_07fd;

c01_07fd:;

	i8 v9418 = (i8)(intptr_t)(ws+72);
	i8 v9419 = *(i8*)(intptr_t)v9418;
	i8 v9420 = (0U+v9419)+(i8)(+2);
	i2 v9421 = *(i2*)(intptr_t)v9420;
	*(i2*)(intptr_t)(ws+3424) = v9421;
	i8 v9422 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9422)();

	i8 v9423 = *(i8*)(intptr_t)(ws+3432);
	i8 v9424 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9424 = v9423;

	i8 v9425 = (i8)(intptr_t)(ws+3392);
	i8 v9426 = *(i8*)(intptr_t)v9425;
	*(i8*)(intptr_t)(ws+3496) = v9426;
	i8 v9427 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9427)();

	i8 v9428 = (i8)(intptr_t)(ws+72);
	i8 v9429 = *(i8*)(intptr_t)v9428;
	i2 v9430 = *(i2*)(intptr_t)v9429;
	*(i2*)(intptr_t)(ws+3480) = v9430;
	i8 v9431 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9431)();

	i8 v9432 = *(i8*)(intptr_t)(ws+3488);
	i8 v9433 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9433 = v9432;

	i8 v9434 = (i8)(intptr_t)(ws+3400);
	i8 v9435 = *(i8*)(intptr_t)v9434;
	*(i8*)(intptr_t)(ws+3496) = v9435;
	i8 v9436 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9436)();

c01_07fe:;

c01_07fa:;

	i8 v9437 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9437)();

	i2 v9438 = *(i2*)(intptr_t)(ws+3480);
	i8 v9439 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9439 = v9438;

	i8 v9440 = (i8)(intptr_t)(ws+3408);
	i2 v9441 = *(i2*)(intptr_t)v9440;
	i8 v9442 = (i8)(intptr_t)(ws+72);
	i8 v9443 = *(i8*)(intptr_t)v9442;
	*(i2*)(intptr_t)v9443 = v9441;

	i8 v9444 = (i8)(intptr_t)(ws+72);
	i8 v9445 = *(i8*)(intptr_t)v9444;
	i8 v9446 = (0U+v9445)+(i8)(+16);
	i1 v9447 = *(i1*)(intptr_t)v9446;
	*(i1*)(intptr_t)(ws+3424) = v9447;
	i8 v9448 = (i8)(intptr_t)(ws+3320);
	i4 v9449 = *(i4*)(intptr_t)v9448;
	*(i4*)(intptr_t)(ws+3428) = v9449;
	i8 v9450 = (i8)(intptr_t)(ws+72);
	i8 v9451 = *(i8*)(intptr_t)v9450;
	i2 v9452 = *(i2*)(intptr_t)v9451;
	*(i2*)(intptr_t)(ws+3432) = v9452;
	i8 v9453 = (i8)(intptr_t)(f144_MidWhencase);

	((void(*)(void))(intptr_t)v9453)();

	i8 v9454 = *(i8*)(intptr_t)(ws+3440);
	i8 v9455 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9455 = v9454;

	i8 v9456 = (i8)(intptr_t)(ws+3416);
	i8 v9457 = *(i8*)(intptr_t)v9456;
	*(i8*)(intptr_t)(ws+3496) = v9457;
	i8 v9458 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9458)();

	i1 v9459 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9459;
	i8 v9460 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9460;
	i8 v9461 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9461)();

}
const i1 c01_s017b[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f127_MidJump(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_21 workspace at ws+3392 length ws+16
void f335_reduce_21(void) {

	i8 v9462 = (i8)(intptr_t)(ws+72);
	i8 v9463 = *(i8*)(intptr_t)v9462;
	i8 v9464 = (0U+v9463)+(i8)(+17);
	i1 v9465 = *(i1*)(intptr_t)v9464;
	i1 v9466 = (i1)+0;
	if (v9465==v9466) goto c01_0803; else goto c01_0802;

c01_0802:;

	i8 v9467 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+3696) = v9467;
	i8 v9468 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9468)();

c01_0803:;

c01_07ff:;

	i8 v9469 = (i8)(intptr_t)(ws+72);
	i8 v9470 = *(i8*)(intptr_t)v9469;
	i2 v9471 = *(i2*)(intptr_t)v9470;
	i2 v9472 = (i2)+0;
	if (v9471==v9472) goto c01_0808; else goto c01_0807;

c01_0807:;

	i8 v9473 = (i8)(intptr_t)(ws+72);
	i8 v9474 = *(i8*)(intptr_t)v9473;
	i8 v9475 = (0U+v9474)+(i8)(+2);
	i2 v9476 = *(i2*)(intptr_t)v9475;
	*(i2*)(intptr_t)(ws+3424) = v9476;
	i8 v9477 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9477)();

	i8 v9478 = *(i8*)(intptr_t)(ws+3432);
	i8 v9479 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9479 = v9478;

	i8 v9480 = (i8)(intptr_t)(ws+3392);
	i8 v9481 = *(i8*)(intptr_t)v9480;
	*(i8*)(intptr_t)(ws+3496) = v9481;
	i8 v9482 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9482)();

	i8 v9483 = (i8)(intptr_t)(ws+72);
	i8 v9484 = *(i8*)(intptr_t)v9483;
	i2 v9485 = *(i2*)(intptr_t)v9484;
	*(i2*)(intptr_t)(ws+3480) = v9485;
	i8 v9486 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9486)();

	i8 v9487 = *(i8*)(intptr_t)(ws+3488);
	i8 v9488 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9488 = v9487;

	i8 v9489 = (i8)(intptr_t)(ws+3400);
	i8 v9490 = *(i8*)(intptr_t)v9489;
	*(i8*)(intptr_t)(ws+3496) = v9490;
	i8 v9491 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9491)();

c01_0808:;

c01_0804:;

	i2 v9492 = (i2)+0;
	i8 v9493 = (i8)(intptr_t)(ws+72);
	i8 v9494 = *(i8*)(intptr_t)v9493;
	*(i2*)(intptr_t)v9494 = v9492;

	i1 v9495 = (i1)+1;
	i8 v9496 = (i8)(intptr_t)(ws+72);
	i8 v9497 = *(i8*)(intptr_t)v9496;
	i8 v9498 = (0U+v9497)+(i8)(+17);
	*(i1*)(intptr_t)v9498 = v9495;

	i1 v9499 = (i1)+9;
	*(i1*)(intptr_t)(ws+3504) = v9499;
	i8 v9500 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9500;
	i8 v9501 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9501)();

	i1 v9502 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9502;
	i8 v9503 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9503;
	i8 v9504 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9504)();

}
	void f305_yy_destructor(void);

// reduce_22 workspace at ws+3392 length ws+0
void f336_reduce_22(void) {

	i8 v9505 = (i8)(intptr_t)(ws+3320);
	i8 v9506 = *(i8*)(intptr_t)v9505;
	i8 v9507 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9507 = v9506;

	i1 v9508 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9508;
	i8 v9509 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9509;
	i8 v9510 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9510)();

}
	void f291_Negate(void);

// reduce_23 workspace at ws+3392 length ws+0
void f337_reduce_23(void) {

	i8 v9511 = (i8)(intptr_t)(ws+3312);
	i8 v9512 = *(i8*)(intptr_t)v9511;
	i8 v9513 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9513 = v9512;

	i8 v9514 = (i8)(intptr_t)(ws+3312);
	i8 v9515 = *(i8*)(intptr_t)v9514;
	*(i8*)(intptr_t)(ws+3392) = v9515;
	i8 v9516 = (i8)(intptr_t)(f291_Negate);

	((void(*)(void))(intptr_t)v9516)();

}
	void f138_MidBand(void);
	void f305_yy_destructor(void);

// reduce_24 workspace at ws+3392 length ws+8
void f338_reduce_24(void) {

	i8 v9517 = (i8)(intptr_t)(ws+3328);
	i8 v9518 = *(i8*)(intptr_t)v9517;
	*(i8*)(intptr_t)(ws+3400) = v9518;
	i8 v9519 = (i8)(intptr_t)(ws+3312);
	i8 v9520 = *(i8*)(intptr_t)v9519;
	*(i8*)(intptr_t)(ws+3408) = v9520;
	i2 v9521 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9521;
	i2 v9522 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9522;
	i2 v9523 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9523;
	i1 v9524 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9524;
	i8 v9525 = (i8)(intptr_t)(f138_MidBand);

	((void(*)(void))(intptr_t)v9525)();

	i8 v9526 = *(i8*)(intptr_t)(ws+3424);
	i8 v9527 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9527 = v9526;

	i8 v9528 = (i8)(intptr_t)(ws+3392);
	i8 v9529 = *(i8*)(intptr_t)v9528;
	i8 v9530 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9530 = v9529;

	i1 v9531 = (i1)+47;
	*(i1*)(intptr_t)(ws+3504) = v9531;
	i8 v9532 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9532;
	i8 v9533 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9533)();

}
	void f139_MidBor(void);
	void f305_yy_destructor(void);

// reduce_25 workspace at ws+3392 length ws+8
void f339_reduce_25(void) {

	i8 v9534 = (i8)(intptr_t)(ws+3328);
	i8 v9535 = *(i8*)(intptr_t)v9534;
	*(i8*)(intptr_t)(ws+3400) = v9535;
	i8 v9536 = (i8)(intptr_t)(ws+3312);
	i8 v9537 = *(i8*)(intptr_t)v9536;
	*(i8*)(intptr_t)(ws+3408) = v9537;
	i2 v9538 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9538;
	i2 v9539 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9539;
	i2 v9540 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9540;
	i1 v9541 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9541;
	i8 v9542 = (i8)(intptr_t)(f139_MidBor);

	((void(*)(void))(intptr_t)v9542)();

	i8 v9543 = *(i8*)(intptr_t)(ws+3424);
	i8 v9544 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9544 = v9543;

	i8 v9545 = (i8)(intptr_t)(ws+3392);
	i8 v9546 = *(i8*)(intptr_t)v9545;
	i8 v9547 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9547 = v9546;

	i1 v9548 = (i1)+48;
	*(i1*)(intptr_t)(ws+3504) = v9548;
	i8 v9549 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9549;
	i8 v9550 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9550)();

}
	void f292_ConditionalEq(void);
	void f305_yy_destructor(void);

// reduce_26 workspace at ws+3392 length ws+8
void f340_reduce_26(void) {

	i8 v9551 = (i8)(intptr_t)(ws+3328);
	i8 v9552 = *(i8*)(intptr_t)v9551;
	*(i8*)(intptr_t)(ws+3400) = v9552;
	i8 v9553 = (i8)(intptr_t)(ws+3312);
	i8 v9554 = *(i8*)(intptr_t)v9553;
	*(i8*)(intptr_t)(ws+3408) = v9554;
	i1 v9555 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9555;
	i8 v9556 = (i8)(intptr_t)(f292_ConditionalEq);

	((void(*)(void))(intptr_t)v9556)();

	i8 v9557 = *(i8*)(intptr_t)(ws+3424);
	i8 v9558 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9558 = v9557;

	i8 v9559 = (i8)(intptr_t)(ws+3392);
	i8 v9560 = *(i8*)(intptr_t)v9559;
	i8 v9561 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9561 = v9560;

	i1 v9562 = (i1)+55;
	*(i1*)(intptr_t)(ws+3504) = v9562;
	i8 v9563 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9563;
	i8 v9564 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9564)();

}
	void f292_ConditionalEq(void);
	void f305_yy_destructor(void);

// reduce_27 workspace at ws+3392 length ws+8
void f341_reduce_27(void) {

	i8 v9565 = (i8)(intptr_t)(ws+3328);
	i8 v9566 = *(i8*)(intptr_t)v9565;
	*(i8*)(intptr_t)(ws+3400) = v9566;
	i8 v9567 = (i8)(intptr_t)(ws+3312);
	i8 v9568 = *(i8*)(intptr_t)v9567;
	*(i8*)(intptr_t)(ws+3408) = v9568;
	i1 v9569 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9569;
	i8 v9570 = (i8)(intptr_t)(f292_ConditionalEq);

	((void(*)(void))(intptr_t)v9570)();

	i8 v9571 = *(i8*)(intptr_t)(ws+3424);
	i8 v9572 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9572 = v9571;

	i8 v9573 = (i8)(intptr_t)(ws+3392);
	i8 v9574 = *(i8*)(intptr_t)v9573;
	i8 v9575 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9575 = v9574;

	i1 v9576 = (i1)+56;
	*(i1*)(intptr_t)(ws+3504) = v9576;
	i8 v9577 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9577;
	i8 v9578 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9578)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_28 workspace at ws+3392 length ws+8
void f342_reduce_28(void) {

	i8 v9579 = (i8)(intptr_t)(ws+3328);
	i8 v9580 = *(i8*)(intptr_t)v9579;
	*(i8*)(intptr_t)(ws+3400) = v9580;
	i8 v9581 = (i8)(intptr_t)(ws+3312);
	i8 v9582 = *(i8*)(intptr_t)v9581;
	*(i8*)(intptr_t)(ws+3408) = v9582;
	i1 v9583 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9583;
	i8 v9584 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9584)();

	i8 v9585 = *(i8*)(intptr_t)(ws+3424);
	i8 v9586 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9586 = v9585;

	i8 v9587 = (i8)(intptr_t)(ws+3392);
	i8 v9588 = *(i8*)(intptr_t)v9587;
	i8 v9589 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9589 = v9588;

	i1 v9590 = (i1)+51;
	*(i1*)(intptr_t)(ws+3504) = v9590;
	i8 v9591 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9591;
	i8 v9592 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9592)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_29 workspace at ws+3392 length ws+8
void f343_reduce_29(void) {

	i8 v9593 = (i8)(intptr_t)(ws+3328);
	i8 v9594 = *(i8*)(intptr_t)v9593;
	*(i8*)(intptr_t)(ws+3400) = v9594;
	i8 v9595 = (i8)(intptr_t)(ws+3312);
	i8 v9596 = *(i8*)(intptr_t)v9595;
	*(i8*)(intptr_t)(ws+3408) = v9596;
	i1 v9597 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9597;
	i8 v9598 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9598)();

	i8 v9599 = *(i8*)(intptr_t)(ws+3424);
	i8 v9600 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9600 = v9599;

	i8 v9601 = (i8)(intptr_t)(ws+3392);
	i8 v9602 = *(i8*)(intptr_t)v9601;
	i8 v9603 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9603 = v9602;

	i1 v9604 = (i1)+54;
	*(i1*)(intptr_t)(ws+3504) = v9604;
	i8 v9605 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9605;
	i8 v9606 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9606)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_30 workspace at ws+3392 length ws+8
void f344_reduce_30(void) {

	i8 v9607 = (i8)(intptr_t)(ws+3312);
	i8 v9608 = *(i8*)(intptr_t)v9607;
	*(i8*)(intptr_t)(ws+3400) = v9608;
	i8 v9609 = (i8)(intptr_t)(ws+3328);
	i8 v9610 = *(i8*)(intptr_t)v9609;
	*(i8*)(intptr_t)(ws+3408) = v9610;
	i1 v9611 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9611;
	i8 v9612 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9612)();

	i8 v9613 = *(i8*)(intptr_t)(ws+3424);
	i8 v9614 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9614 = v9613;

	i8 v9615 = (i8)(intptr_t)(ws+3392);
	i8 v9616 = *(i8*)(intptr_t)v9615;
	i8 v9617 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9617 = v9616;

	i1 v9618 = (i1)+53;
	*(i1*)(intptr_t)(ws+3504) = v9618;
	i8 v9619 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9619;
	i8 v9620 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9620)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_31 workspace at ws+3392 length ws+8
void f345_reduce_31(void) {

	i8 v9621 = (i8)(intptr_t)(ws+3312);
	i8 v9622 = *(i8*)(intptr_t)v9621;
	*(i8*)(intptr_t)(ws+3400) = v9622;
	i8 v9623 = (i8)(intptr_t)(ws+3328);
	i8 v9624 = *(i8*)(intptr_t)v9623;
	*(i8*)(intptr_t)(ws+3408) = v9624;
	i1 v9625 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9625;
	i8 v9626 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9626)();

	i8 v9627 = *(i8*)(intptr_t)(ws+3424);
	i8 v9628 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9628 = v9627;

	i8 v9629 = (i8)(intptr_t)(ws+3392);
	i8 v9630 = *(i8*)(intptr_t)v9629;
	i8 v9631 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9631 = v9630;

	i1 v9632 = (i1)+52;
	*(i1*)(intptr_t)(ws+3504) = v9632;
	i8 v9633 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9633;
	i8 v9634 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9634)();

}
	void f132_MidConstant(void);

// reduce_32 workspace at ws+3392 length ws+8
void f346_reduce_32(void) {

	i8 v9635 = (i8)(intptr_t)(ws+3312);
	i4 v9636 = *(i4*)(intptr_t)v9635;
	*(i4*)(intptr_t)(ws+3624) = v9636;
	i8 v9637 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v9637)();

	i8 v9638 = *(i8*)(intptr_t)(ws+3632);
	i8 v9639 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9639 = v9638;

	i8 v9640 = (i8)(intptr_t)(ws+3392);
	i8 v9641 = *(i8*)(intptr_t)v9640;
	i8 v9642 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9642 = v9641;

}
	void f305_yy_destructor(void);

// reduce_33 workspace at ws+3392 length ws+0
void f347_reduce_33(void) {

	i8 v9643 = (i8)(intptr_t)(ws+3320);
	i8 v9644 = *(i8*)(intptr_t)v9643;
	i8 v9645 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9645 = v9644;

	i1 v9646 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9646;
	i8 v9647 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9647;
	i8 v9648 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9648)();

}
	void f132_MidConstant(void);

// reduce_34 workspace at ws+3392 length ws+8
void f348_reduce_34(void) {

	i4 v9649 = (i4)+0;
	*(i4*)(intptr_t)(ws+3624) = v9649;
	i8 v9650 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v9650)();

	i8 v9651 = *(i8*)(intptr_t)(ws+3632);
	i8 v9652 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9652 = v9651;

	i8 v9653 = (i8)(intptr_t)(ws+3392);
	i8 v9654 = *(i8*)(intptr_t)v9653;
	i8 v9655 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9655 = v9654;

}

// reduce_35 workspace at ws+3392 length ws+0
void f349_reduce_35(void) {

	i8 v9656 = (i8)(intptr_t)(ws+3312);
	i8 v9657 = *(i8*)(intptr_t)v9656;
	i8 v9658 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9658 = v9657;

}
	void f280_Expr1Simple(void);

// reduce_36 workspace at ws+3392 length ws+8
void f350_reduce_36(void) {

	i1 v9659 = (i1)+111;
	*(i1*)(intptr_t)(ws+3400) = v9659;
	i8 v9660 = (i8)(intptr_t)(ws+3312);
	i8 v9661 = *(i8*)(intptr_t)v9660;
	*(i8*)(intptr_t)(ws+3408) = v9661;
	i8 v9662 = (i8)(intptr_t)(f280_Expr1Simple);

	((void(*)(void))(intptr_t)v9662)();

	i8 v9663 = *(i8*)(intptr_t)(ws+3416);
	i8 v9664 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9664 = v9663;

	i8 v9665 = (i8)(intptr_t)(ws+3392);
	i8 v9666 = *(i8*)(intptr_t)v9665;
	i8 v9667 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9667 = v9666;

}
	void f280_Expr1Simple(void);

// reduce_37 workspace at ws+3392 length ws+8
void f351_reduce_37(void) {

	i1 v9668 = (i1)+106;
	*(i1*)(intptr_t)(ws+3400) = v9668;
	i8 v9669 = (i8)(intptr_t)(ws+3312);
	i8 v9670 = *(i8*)(intptr_t)v9669;
	*(i8*)(intptr_t)(ws+3408) = v9670;
	i8 v9671 = (i8)(intptr_t)(f280_Expr1Simple);

	((void(*)(void))(intptr_t)v9671)();

	i8 v9672 = *(i8*)(intptr_t)(ws+3416);
	i8 v9673 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9673 = v9672;

	i8 v9674 = (i8)(intptr_t)(ws+3392);
	i8 v9675 = *(i8*)(intptr_t)v9674;
	i8 v9676 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9676 = v9675;

}
	void f281_ExprAdd(void);
	void f305_yy_destructor(void);

// reduce_38 workspace at ws+3392 length ws+8
void f352_reduce_38(void) {

	i8 v9677 = (i8)(intptr_t)(ws+3328);
	i8 v9678 = *(i8*)(intptr_t)v9677;
	*(i8*)(intptr_t)(ws+3400) = v9678;
	i8 v9679 = (i8)(intptr_t)(ws+3312);
	i8 v9680 = *(i8*)(intptr_t)v9679;
	*(i8*)(intptr_t)(ws+3408) = v9680;
	i8 v9681 = (i8)(intptr_t)(f281_ExprAdd);

	((void(*)(void))(intptr_t)v9681)();

	i8 v9682 = *(i8*)(intptr_t)(ws+3416);
	i8 v9683 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9683 = v9682;

	i8 v9684 = (i8)(intptr_t)(ws+3392);
	i8 v9685 = *(i8*)(intptr_t)v9684;
	i8 v9686 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9686 = v9685;

	i1 v9687 = (i1)+19;
	*(i1*)(intptr_t)(ws+3504) = v9687;
	i8 v9688 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9688;
	i8 v9689 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9689)();

}
	void f283_ExprSub(void);
	void f305_yy_destructor(void);

// reduce_39 workspace at ws+3392 length ws+8
void f353_reduce_39(void) {

	i8 v9690 = (i8)(intptr_t)(ws+3328);
	i8 v9691 = *(i8*)(intptr_t)v9690;
	*(i8*)(intptr_t)(ws+3400) = v9691;
	i8 v9692 = (i8)(intptr_t)(ws+3312);
	i8 v9693 = *(i8*)(intptr_t)v9692;
	*(i8*)(intptr_t)(ws+3408) = v9693;
	i8 v9694 = (i8)(intptr_t)(f283_ExprSub);

	((void(*)(void))(intptr_t)v9694)();

	i8 v9695 = *(i8*)(intptr_t)(ws+3416);
	i8 v9696 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9696 = v9695;

	i8 v9697 = (i8)(intptr_t)(ws+3392);
	i8 v9698 = *(i8*)(intptr_t)v9697;
	i8 v9699 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9699 = v9698;

	i1 v9700 = (i1)+14;
	*(i1*)(intptr_t)(ws+3504) = v9700;
	i8 v9701 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9701;
	i8 v9702 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9702)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_40 workspace at ws+3392 length ws+8
void f354_reduce_40(void) {

	i1 v9703 = (i1)+161;
	*(i1*)(intptr_t)(ws+3400) = v9703;
	i1 v9704 = (i1)+161;
	*(i1*)(intptr_t)(ws+3401) = v9704;
	i8 v9705 = (i8)(intptr_t)(ws+3328);
	i8 v9706 = *(i8*)(intptr_t)v9705;
	*(i8*)(intptr_t)(ws+3408) = v9706;
	i8 v9707 = (i8)(intptr_t)(ws+3312);
	i8 v9708 = *(i8*)(intptr_t)v9707;
	*(i8*)(intptr_t)(ws+3416) = v9708;
	i8 v9709 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9709)();

	i8 v9710 = *(i8*)(intptr_t)(ws+3424);
	i8 v9711 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9711 = v9710;

	i8 v9712 = (i8)(intptr_t)(ws+3392);
	i8 v9713 = *(i8*)(intptr_t)v9712;
	i8 v9714 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9714 = v9713;

	i1 v9715 = (i1)+24;
	*(i1*)(intptr_t)(ws+3504) = v9715;
	i8 v9716 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9716;
	i8 v9717 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9717)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_41 workspace at ws+3392 length ws+8
void f355_reduce_41(void) {

	i1 v9718 = (i1)+141;
	*(i1*)(intptr_t)(ws+3400) = v9718;
	i1 v9719 = (i1)+136;
	*(i1*)(intptr_t)(ws+3401) = v9719;
	i8 v9720 = (i8)(intptr_t)(ws+3328);
	i8 v9721 = *(i8*)(intptr_t)v9720;
	*(i8*)(intptr_t)(ws+3408) = v9721;
	i8 v9722 = (i8)(intptr_t)(ws+3312);
	i8 v9723 = *(i8*)(intptr_t)v9722;
	*(i8*)(intptr_t)(ws+3416) = v9723;
	i8 v9724 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9724)();

	i8 v9725 = *(i8*)(intptr_t)(ws+3424);
	i8 v9726 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9726 = v9725;

	i8 v9727 = (i8)(intptr_t)(ws+3392);
	i8 v9728 = *(i8*)(intptr_t)v9727;
	i8 v9729 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9729 = v9728;

	i1 v9730 = (i1)+23;
	*(i1*)(intptr_t)(ws+3504) = v9730;
	i8 v9731 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9731;
	i8 v9732 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9732)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_42 workspace at ws+3392 length ws+8
void f356_reduce_42(void) {

	i1 v9733 = (i1)+151;
	*(i1*)(intptr_t)(ws+3400) = v9733;
	i1 v9734 = (i1)+146;
	*(i1*)(intptr_t)(ws+3401) = v9734;
	i8 v9735 = (i8)(intptr_t)(ws+3328);
	i8 v9736 = *(i8*)(intptr_t)v9735;
	*(i8*)(intptr_t)(ws+3408) = v9736;
	i8 v9737 = (i8)(intptr_t)(ws+3312);
	i8 v9738 = *(i8*)(intptr_t)v9737;
	*(i8*)(intptr_t)(ws+3416) = v9738;
	i8 v9739 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9739)();

	i8 v9740 = *(i8*)(intptr_t)(ws+3424);
	i8 v9741 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9741 = v9740;

	i8 v9742 = (i8)(intptr_t)(ws+3392);
	i8 v9743 = *(i8*)(intptr_t)v9742;
	i8 v9744 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9744 = v9743;

	i1 v9745 = (i1)+18;
	*(i1*)(intptr_t)(ws+3504) = v9745;
	i8 v9746 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9746;
	i8 v9747 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9747)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_43 workspace at ws+3392 length ws+8
void f357_reduce_43(void) {

	i1 v9748 = (i1)+176;
	*(i1*)(intptr_t)(ws+3400) = v9748;
	i1 v9749 = (i1)+176;
	*(i1*)(intptr_t)(ws+3401) = v9749;
	i8 v9750 = (i8)(intptr_t)(ws+3328);
	i8 v9751 = *(i8*)(intptr_t)v9750;
	*(i8*)(intptr_t)(ws+3408) = v9751;
	i8 v9752 = (i8)(intptr_t)(ws+3312);
	i8 v9753 = *(i8*)(intptr_t)v9752;
	*(i8*)(intptr_t)(ws+3416) = v9753;
	i8 v9754 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9754)();

	i8 v9755 = *(i8*)(intptr_t)(ws+3424);
	i8 v9756 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9756 = v9755;

	i8 v9757 = (i8)(intptr_t)(ws+3392);
	i8 v9758 = *(i8*)(intptr_t)v9757;
	i8 v9759 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9759 = v9758;

	i1 v9760 = (i1)+50;
	*(i1*)(intptr_t)(ws+3504) = v9760;
	i8 v9761 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9761;
	i8 v9762 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9762)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_44 workspace at ws+3392 length ws+8
void f358_reduce_44(void) {

	i1 v9763 = (i1)+166;
	*(i1*)(intptr_t)(ws+3400) = v9763;
	i1 v9764 = (i1)+166;
	*(i1*)(intptr_t)(ws+3401) = v9764;
	i8 v9765 = (i8)(intptr_t)(ws+3328);
	i8 v9766 = *(i8*)(intptr_t)v9765;
	*(i8*)(intptr_t)(ws+3408) = v9766;
	i8 v9767 = (i8)(intptr_t)(ws+3312);
	i8 v9768 = *(i8*)(intptr_t)v9767;
	*(i8*)(intptr_t)(ws+3416) = v9768;
	i8 v9769 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9769)();

	i8 v9770 = *(i8*)(intptr_t)(ws+3424);
	i8 v9771 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9771 = v9770;

	i8 v9772 = (i8)(intptr_t)(ws+3392);
	i8 v9773 = *(i8*)(intptr_t)v9772;
	i8 v9774 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9774 = v9773;

	i1 v9775 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9775;
	i8 v9776 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9776;
	i8 v9777 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9777)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_45 workspace at ws+3392 length ws+8
void f359_reduce_45(void) {

	i1 v9778 = (i1)+171;
	*(i1*)(intptr_t)(ws+3400) = v9778;
	i1 v9779 = (i1)+171;
	*(i1*)(intptr_t)(ws+3401) = v9779;
	i8 v9780 = (i8)(intptr_t)(ws+3328);
	i8 v9781 = *(i8*)(intptr_t)v9780;
	*(i8*)(intptr_t)(ws+3408) = v9781;
	i8 v9782 = (i8)(intptr_t)(ws+3312);
	i8 v9783 = *(i8*)(intptr_t)v9782;
	*(i8*)(intptr_t)(ws+3416) = v9783;
	i8 v9784 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9784)();

	i8 v9785 = *(i8*)(intptr_t)(ws+3424);
	i8 v9786 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9786 = v9785;

	i8 v9787 = (i8)(intptr_t)(ws+3392);
	i8 v9788 = *(i8*)(intptr_t)v9787;
	i8 v9789 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9789 = v9788;

	i1 v9790 = (i1)+49;
	*(i1*)(intptr_t)(ws+3504) = v9790;
	i8 v9791 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9791;
	i8 v9792 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9792)();

}
	void f288_ExprShift(void);
	void f305_yy_destructor(void);

// reduce_46 workspace at ws+3392 length ws+8
void f360_reduce_46(void) {

	i1 v9793 = (i1)+116;
	*(i1*)(intptr_t)(ws+3400) = v9793;
	i1 v9794 = (i1)+116;
	*(i1*)(intptr_t)(ws+3401) = v9794;
	i8 v9795 = (i8)(intptr_t)(ws+3328);
	i8 v9796 = *(i8*)(intptr_t)v9795;
	*(i8*)(intptr_t)(ws+3408) = v9796;
	i8 v9797 = (i8)(intptr_t)(ws+3312);
	i8 v9798 = *(i8*)(intptr_t)v9797;
	*(i8*)(intptr_t)(ws+3416) = v9798;
	i8 v9799 = (i8)(intptr_t)(f288_ExprShift);

	((void(*)(void))(intptr_t)v9799)();

	i8 v9800 = *(i8*)(intptr_t)(ws+3424);
	i8 v9801 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9801 = v9800;

	i8 v9802 = (i8)(intptr_t)(ws+3392);
	i8 v9803 = *(i8*)(intptr_t)v9802;
	i8 v9804 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9804 = v9803;

	i1 v9805 = (i1)+57;
	*(i1*)(intptr_t)(ws+3504) = v9805;
	i8 v9806 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9806;
	i8 v9807 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9807)();

}
	void f288_ExprShift(void);
	void f305_yy_destructor(void);

// reduce_47 workspace at ws+3392 length ws+8
void f361_reduce_47(void) {

	i1 v9808 = (i1)+126;
	*(i1*)(intptr_t)(ws+3400) = v9808;
	i1 v9809 = (i1)+121;
	*(i1*)(intptr_t)(ws+3401) = v9809;
	i8 v9810 = (i8)(intptr_t)(ws+3328);
	i8 v9811 = *(i8*)(intptr_t)v9810;
	*(i8*)(intptr_t)(ws+3408) = v9811;
	i8 v9812 = (i8)(intptr_t)(ws+3312);
	i8 v9813 = *(i8*)(intptr_t)v9812;
	*(i8*)(intptr_t)(ws+3416) = v9813;
	i8 v9814 = (i8)(intptr_t)(f288_ExprShift);

	((void(*)(void))(intptr_t)v9814)();

	i8 v9815 = *(i8*)(intptr_t)(ws+3424);
	i8 v9816 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9816 = v9815;

	i8 v9817 = (i8)(intptr_t)(ws+3392);
	i8 v9818 = *(i8*)(intptr_t)v9817;
	i8 v9819 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9819 = v9818;

	i1 v9820 = (i1)+58;
	*(i1*)(intptr_t)(ws+3504) = v9820;
	i8 v9821 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9821;
	i8 v9822 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9822)();

}
	void f225_CheckNotPartialType(void);
	void f69_IsPtr(void);
	void f69_IsPtr(void);
const i1 c01_s017c[] = { 0x63,0x61,0x73,0x74,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x61,0x6e,0x64,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x66,0x20,0x64,0x69,0x66,0x66,0x65,0x72,0x65,0x6e,0x74,0x20,0x73,0x69,0x7a,0x65,0 };
	void f77_SimpleError(void);
	void f232_IsSNum(void);
	void f176_MidCCast(void);
	void f168_NarrowConstant(void);
	void f305_yy_destructor(void);

// reduce_48 workspace at ws+3392 length ws+20
void f362_reduce_48(void) {

	i8 v9823 = (i8)(intptr_t)(ws+3312);
	i8 v9824 = *(i8*)(intptr_t)v9823;
	*(i8*)(intptr_t)(ws+3544) = v9824;
	i8 v9825 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v9825)();

	i8 v9826 = (i8)(intptr_t)(ws+3328);
	i8 v9827 = *(i8*)(intptr_t)v9826;
	i8 v9828 = (0U+v9827)+(i8)(+24);
	i8 v9829 = *(i8*)(intptr_t)v9828;
	i8 v9830 = (i8)+0;
	if (v9829==v9830) goto c01_080f; else goto c01_0810;

c01_0810:;

	i8 v9831 = (i8)(intptr_t)(ws+3328);
	i8 v9832 = *(i8*)(intptr_t)v9831;
	i8 v9833 = (0U+v9832)+(i8)(+24);
	i8 v9834 = *(i8*)(intptr_t)v9833;
	i8 v9835 = (0U+v9834)+(i8)(+48);
	i2 v9836 = *(i2*)(intptr_t)v9835;
	i8 v9837 = (i8)(intptr_t)(ws+3312);
	i8 v9838 = *(i8*)(intptr_t)v9837;
	i8 v9839 = (0U+v9838)+(i8)(+48);
	i2 v9840 = *(i2*)(intptr_t)v9839;
	if (v9836==v9840) goto c01_080f; else goto c01_080e;

c01_080e:;

	i8 v9841 = (i8)(intptr_t)(ws+3328);
	i8 v9842 = *(i8*)(intptr_t)v9841;
	i8 v9843 = (0U+v9842)+(i8)(+24);
	i8 v9844 = *(i8*)(intptr_t)v9843;
	*(i8*)(intptr_t)(ws+3568) = v9844;
	i8 v9845 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9845)();

	i1 v9846 = *(i1*)(intptr_t)(ws+3576);
	i8 v9847 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9847 = v9846;

	i8 v9848 = (i8)(intptr_t)(ws+3312);
	i8 v9849 = *(i8*)(intptr_t)v9848;
	*(i8*)(intptr_t)(ws+3568) = v9849;
	i8 v9850 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9850)();

	i1 v9851 = *(i1*)(intptr_t)(ws+3576);
	i8 v9852 = (i8)(intptr_t)(ws+3393);
	*(i1*)(intptr_t)v9852 = v9851;

	i8 v9853 = (i8)(intptr_t)(ws+3328);
	i8 v9854 = *(i8*)(intptr_t)v9853;
	i8 v9855 = (0U+v9854)+(i8)(+48);
	i1 v9856 = *(i1*)(intptr_t)v9855;
	i1 v9857 = (i1)+40;
	if (v9856==v9857) goto c01_0819; else goto c01_081a;

c01_081a:;

	i8 v9858 = (i8)(intptr_t)(ws+3392);
	i1 v9859 = *(i1*)(intptr_t)v9858;
	i1 v9860 = (i1)+0;
	if (v9859==v9860) goto c01_081b; else goto c01_0818;

c01_081b:;

	i8 v9861 = (i8)(intptr_t)(ws+3393);
	i1 v9862 = *(i1*)(intptr_t)v9861;
	i1 v9863 = (i1)+0;
	if (v9862==v9863) goto c01_0819; else goto c01_0818;

c01_0818:;

	i8 v9864 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+3696) = v9864;
	i8 v9865 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9865)();

c01_0819:;

c01_0811:;

	i8 v9866 = (i8)(intptr_t)(ws+3328);
	i8 v9867 = *(i8*)(intptr_t)v9866;
	i8 v9868 = (0U+v9867)+(i8)(+24);
	i8 v9869 = *(i8*)(intptr_t)v9868;
	*(i8*)(intptr_t)(ws+3480) = v9869;
	i8 v9870 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v9870)();

	i1 v9871 = *(i1*)(intptr_t)(ws+3488);
	i8 v9872 = (i8)(intptr_t)(ws+3394);
	*(i1*)(intptr_t)v9872 = v9871;

	i8 v9873 = (i8)(intptr_t)(ws+3312);
	i8 v9874 = *(i8*)(intptr_t)v9873;
	i8 v9875 = (0U+v9874)+(i8)(+48);
	i2 v9876 = *(i2*)(intptr_t)v9875;
	i1 v9877 = v9876;
	*(i1*)(intptr_t)(ws+3504) = v9877;
	i8 v9878 = (i8)(intptr_t)(ws+3328);
	i8 v9879 = *(i8*)(intptr_t)v9878;
	*(i8*)(intptr_t)(ws+3512) = v9879;
	i8 v9880 = (i8)(intptr_t)(ws+3394);
	i1 v9881 = *(i1*)(intptr_t)v9880;
	*(i1*)(intptr_t)(ws+3520) = v9881;
	i8 v9882 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v9882)();

	i8 v9883 = *(i8*)(intptr_t)(ws+3528);
	i8 v9884 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9884 = v9883;

	i8 v9885 = (i8)(intptr_t)(ws+3400);
	i8 v9886 = *(i8*)(intptr_t)v9885;
	i8 v9887 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9887 = v9886;

	goto c01_0809;

c01_080f:;

	i8 v9888 = (i8)(intptr_t)(ws+3328);
	i8 v9889 = *(i8*)(intptr_t)v9888;
	i8 v9890 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9890 = v9889;

c01_0809:;

	i8 v9891 = (i8)(intptr_t)(ws+3312);
	i8 v9892 = *(i8*)(intptr_t)v9891;
	i8 v9893 = (i8)(intptr_t)(ws+3304);
	i8 v9894 = *(i8*)(intptr_t)v9893;
	i8 v9895 = (0U+v9894)+(i8)(+24);
	*(i8*)(intptr_t)v9895 = v9892;

	i8 v9896 = (i8)(intptr_t)(ws+3304);
	i8 v9897 = *(i8*)(intptr_t)v9896;
	i8 v9898 = (0U+v9897)+(i8)(+48);
	i1 v9899 = *(i1*)(intptr_t)v9898;
	i1 v9900 = (i1)+40;
	if (v9899==v9900) goto c01_081f; else goto c01_0820;

c01_081f:;

	i8 v9901 = (i8)(intptr_t)(ws+3304);
	i8 v9902 = *(i8*)(intptr_t)v9901;
	i4 v9903 = *(i4*)(intptr_t)v9902;
	*(i4*)(intptr_t)(ws+3696) = v9903;
	i8 v9904 = (i8)(intptr_t)(ws+3312);
	i8 v9905 = *(i8*)(intptr_t)v9904;
	*(i8*)(intptr_t)(ws+3704) = v9905;
	i8 v9906 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v9906)();

	i4 v9907 = *(i4*)(intptr_t)(ws+3712);
	i8 v9908 = (i8)(intptr_t)(ws+3408);
	*(i4*)(intptr_t)v9908 = v9907;

	i8 v9909 = (i8)(intptr_t)(ws+3408);
	i4 v9910 = *(i4*)(intptr_t)v9909;
	i8 v9911 = (i8)(intptr_t)(ws+3304);
	i8 v9912 = *(i8*)(intptr_t)v9911;
	*(i4*)(intptr_t)v9912 = v9910;

c01_0820:;

c01_081c:;

	i1 v9913 = (i1)+59;
	*(i1*)(intptr_t)(ws+3504) = v9913;
	i8 v9914 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9914;
	i8 v9915 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9915)();

}
	void f236_UndoLValue(void);
	void f233_IsScalar(void);
const i1 c01_s017d[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x74,0x61,0x6b,0x65,0x20,0x74,0x68,0x65,0x20,0x61,0x64,0x64,0x72,0x65,0x73,0x73,0x20,0x6f,0x66,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0 };
	void f77_SimpleError(void);

// reduce_49 workspace at ws+3392 length ws+17
void f363_reduce_49(void) {

	i8 v9916 = (i8)(intptr_t)(ws+3312);
	i8 v9917 = *(i8*)(intptr_t)v9916;
	*(i8*)(intptr_t)(ws+3440) = v9917;
	i8 v9918 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v9918)();

	i8 v9919 = *(i8*)(intptr_t)(ws+3448);
	i8 v9920 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9920 = v9919;

	i8 v9921 = (i8)(intptr_t)(ws+3392);
	i8 v9922 = *(i8*)(intptr_t)v9921;
	i8 v9923 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9923 = v9922;

	i8 v9924 = (i8)(intptr_t)(ws+3304);
	i8 v9925 = *(i8*)(intptr_t)v9924;
	i8 v9926 = (0U+v9925)+(i8)(+48);
	i1 v9927 = *(i1*)(intptr_t)v9926;
	i1 v9928 = (i1)+42;
	if (v9927==v9928) goto c01_0824; else goto c01_0825;

c01_0824:;

	i8 v9929 = (i8)(intptr_t)(ws+3304);
	i8 v9930 = *(i8*)(intptr_t)v9929;
	i8 v9931 = *(i8*)(intptr_t)v9930;
	i8 v9932 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9932 = v9931;

	i8 v9933 = (i8)(intptr_t)(ws+3400);
	i8 v9934 = *(i8*)(intptr_t)v9933;
	i8 v9935 = *(i8*)(intptr_t)v9934;
	i8 v9936 = *(i8*)(intptr_t)v9935;
	*(i8*)(intptr_t)(ws+3552) = v9936;
	i8 v9937 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v9937)();

	i1 v9938 = *(i1*)(intptr_t)(ws+3560);
	i8 v9939 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v9939 = v9938;

	i8 v9940 = (i8)(intptr_t)(ws+3408);
	i1 v9941 = *(i1*)(intptr_t)v9940;
	i1 v9942 = (i1)+0;
	if (v9941==v9942) goto c01_082a; else goto c01_0829;

c01_0829:;

	i8 v9943 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+3696) = v9943;
	i8 v9944 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9944)();

c01_082a:;

c01_0826:;

c01_0825:;

c01_0821:;

}
	void f236_UndoLValue(void);
	void f305_yy_destructor(void);

// reduce_50 workspace at ws+3392 length ws+8
void f364_reduce_50(void) {

	i8 v9945 = (i8)(intptr_t)(ws+3312);
	i8 v9946 = *(i8*)(intptr_t)v9945;
	*(i8*)(intptr_t)(ws+3440) = v9946;
	i8 v9947 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v9947)();

	i8 v9948 = *(i8*)(intptr_t)(ws+3448);
	i8 v9949 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9949 = v9948;

	i8 v9950 = (i8)(intptr_t)(ws+3392);
	i8 v9951 = *(i8*)(intptr_t)v9950;
	i8 v9952 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9952 = v9951;

	i1 v9953 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9953;
	i8 v9954 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9954;
	i8 v9955 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9955)();

}
	void f69_IsPtr(void);
	void f294_parser_i_bad_next_prev(void);
	void f132_MidConstant(void);
	void f175_MidC2Op(void);

// reduce_51 workspace at ws+3392 length ws+24
void f365_reduce_51(void) {

	i8 v9956 = (i8)(intptr_t)(ws+3312);
	i8 v9957 = *(i8*)(intptr_t)v9956;
	i8 v9958 = (0U+v9957)+(i8)(+24);
	i8 v9959 = *(i8*)(intptr_t)v9958;
	*(i8*)(intptr_t)(ws+3568) = v9959;
	i8 v9960 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9960)();

	i1 v9961 = *(i1*)(intptr_t)(ws+3576);
	i8 v9962 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9962 = v9961;

	i8 v9963 = (i8)(intptr_t)(ws+3392);
	i1 v9964 = *(i1*)(intptr_t)v9963;
	i1 v9965 = (i1)+0;
	if (v9964==v9965) goto c01_082e; else goto c01_082f;

c01_082e:;

	i8 v9966 = (i8)(intptr_t)(f294_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v9966)();

c01_082f:;

c01_082b:;

	i8 v9967 = (i8)(intptr_t)(ws+3312);
	i8 v9968 = *(i8*)(intptr_t)v9967;
	i8 v9969 = (0U+v9968)+(i8)(+24);
	i8 v9970 = *(i8*)(intptr_t)v9969;
	i8 v9971 = *(i8*)(intptr_t)v9970;
	i8 v9972 = (0U+v9971)+(i8)(+50);
	i2 v9973 = *(i2*)(intptr_t)v9972;
	i4 v9974 = v9973;
	*(i4*)(intptr_t)(ws+3624) = v9974;
	i8 v9975 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v9975)();

	i8 v9976 = *(i8*)(intptr_t)(ws+3632);
	i8 v9977 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9977 = v9976;

	i1 v9978 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v9978;
	i8 v9979 = (i8)(intptr_t)(ws+1536);
	i8 v9980 = *(i8*)(intptr_t)v9979;
	i8 v9981 = (0U+v9980)+(i8)(+48);
	i2 v9982 = *(i2*)(intptr_t)v9981;
	i1 v9983 = v9982;
	*(i1*)(intptr_t)(ws+3505) = v9983;
	i8 v9984 = (i8)(intptr_t)(ws+3312);
	i8 v9985 = *(i8*)(intptr_t)v9984;
	*(i8*)(intptr_t)(ws+3512) = v9985;
	i8 v9986 = (i8)(intptr_t)(ws+3400);
	i8 v9987 = *(i8*)(intptr_t)v9986;
	*(i8*)(intptr_t)(ws+3520) = v9987;
	i8 v9988 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v9988)();

	i8 v9989 = *(i8*)(intptr_t)(ws+3528);
	i8 v9990 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9990 = v9989;

	i8 v9991 = (i8)(intptr_t)(ws+3408);
	i8 v9992 = *(i8*)(intptr_t)v9991;
	i8 v9993 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9993 = v9992;

	i8 v9994 = (i8)(intptr_t)(ws+3312);
	i8 v9995 = *(i8*)(intptr_t)v9994;
	i8 v9996 = (0U+v9995)+(i8)(+24);
	i8 v9997 = *(i8*)(intptr_t)v9996;
	i8 v9998 = (i8)(intptr_t)(ws+3304);
	i8 v9999 = *(i8*)(intptr_t)v9998;
	i8 v10000 = (0U+v9999)+(i8)(+24);
	*(i8*)(intptr_t)v10000 = v9997;

}
	void f69_IsPtr(void);
	void f294_parser_i_bad_next_prev(void);
	void f132_MidConstant(void);
	void f175_MidC2Op(void);

// reduce_52 workspace at ws+3392 length ws+24
void f366_reduce_52(void) {

	i8 v10001 = (i8)(intptr_t)(ws+3312);
	i8 v10002 = *(i8*)(intptr_t)v10001;
	i8 v10003 = (0U+v10002)+(i8)(+24);
	i8 v10004 = *(i8*)(intptr_t)v10003;
	*(i8*)(intptr_t)(ws+3568) = v10004;
	i8 v10005 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10005)();

	i1 v10006 = *(i1*)(intptr_t)(ws+3576);
	i8 v10007 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10007 = v10006;

	i8 v10008 = (i8)(intptr_t)(ws+3392);
	i1 v10009 = *(i1*)(intptr_t)v10008;
	i1 v10010 = (i1)+0;
	if (v10009==v10010) goto c01_0833; else goto c01_0834;

c01_0833:;

	i8 v10011 = (i8)(intptr_t)(f294_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v10011)();

c01_0834:;

c01_0830:;

	i8 v10012 = (i8)(intptr_t)(ws+3312);
	i8 v10013 = *(i8*)(intptr_t)v10012;
	i8 v10014 = (0U+v10013)+(i8)(+24);
	i8 v10015 = *(i8*)(intptr_t)v10014;
	i8 v10016 = *(i8*)(intptr_t)v10015;
	i8 v10017 = (0U+v10016)+(i8)(+50);
	i2 v10018 = *(i2*)(intptr_t)v10017;
	i4 v10019 = v10018;
	*(i4*)(intptr_t)(ws+3624) = v10019;
	i8 v10020 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10020)();

	i8 v10021 = *(i8*)(intptr_t)(ws+3632);
	i8 v10022 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10022 = v10021;

	i1 v10023 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v10023;
	i8 v10024 = (i8)(intptr_t)(ws+1536);
	i8 v10025 = *(i8*)(intptr_t)v10024;
	i8 v10026 = (0U+v10025)+(i8)(+48);
	i2 v10027 = *(i2*)(intptr_t)v10026;
	i1 v10028 = v10027;
	*(i1*)(intptr_t)(ws+3505) = v10028;
	i8 v10029 = (i8)(intptr_t)(ws+3312);
	i8 v10030 = *(i8*)(intptr_t)v10029;
	*(i8*)(intptr_t)(ws+3512) = v10030;
	i8 v10031 = (i8)(intptr_t)(ws+3400);
	i8 v10032 = *(i8*)(intptr_t)v10031;
	*(i8*)(intptr_t)(ws+3520) = v10032;
	i8 v10033 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10033)();

	i8 v10034 = *(i8*)(intptr_t)(ws+3528);
	i8 v10035 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10035 = v10034;

	i8 v10036 = (i8)(intptr_t)(ws+3408);
	i8 v10037 = *(i8*)(intptr_t)v10036;
	i8 v10038 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10038 = v10037;

	i8 v10039 = (i8)(intptr_t)(ws+3312);
	i8 v10040 = *(i8*)(intptr_t)v10039;
	i8 v10041 = (0U+v10040)+(i8)(+24);
	i8 v10042 = *(i8*)(intptr_t)v10041;
	i8 v10043 = (i8)(intptr_t)(ws+3304);
	i8 v10044 = *(i8*)(intptr_t)v10043;
	i8 v10045 = (0U+v10044)+(i8)(+24);
	*(i8*)(intptr_t)v10045 = v10042;

}
	void f132_MidConstant(void);

// reduce_53 workspace at ws+3392 length ws+8
void f367_reduce_53(void) {

	i8 v10046 = (i8)(intptr_t)(ws+3312);
	i8 v10047 = *(i8*)(intptr_t)v10046;
	i8 v10048 = (0U+v10047)+(i8)(+48);
	i2 v10049 = *(i2*)(intptr_t)v10048;
	i4 v10050 = v10049;
	*(i4*)(intptr_t)(ws+3624) = v10050;
	i8 v10051 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10051)();

	i8 v10052 = *(i8*)(intptr_t)(ws+3632);
	i8 v10053 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10053 = v10052;

	i8 v10054 = (i8)(intptr_t)(ws+3392);
	i8 v10055 = *(i8*)(intptr_t)v10054;
	i8 v10056 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10056 = v10055;

}
	void f229_IsArray(void);
const i1 c01_s017e[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f132_MidConstant(void);

// reduce_54 workspace at ws+3392 length ws+16
void f368_reduce_54(void) {

	i8 v10057 = (i8)(intptr_t)(ws+3312);
	i8 v10058 = *(i8*)(intptr_t)v10057;
	*(i8*)(intptr_t)(ws+3504) = v10058;
	i8 v10059 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10059)();

	i1 v10060 = *(i1*)(intptr_t)(ws+3512);
	i8 v10061 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10061 = v10060;

	i8 v10062 = (i8)(intptr_t)(ws+3392);
	i1 v10063 = *(i1*)(intptr_t)v10062;
	i1 v10064 = (i1)+0;
	if (v10063==v10064) goto c01_0838; else goto c01_0839;

c01_0838:;

	i8 v10065 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+3696) = v10065;
	i8 v10066 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10066)();

c01_0839:;

c01_0835:;

	i8 v10067 = (i8)(intptr_t)(ws+3312);
	i8 v10068 = *(i8*)(intptr_t)v10067;
	i8 v10069 = (0U+v10068)+(i8)(+8);
	i2 v10070 = *(i2*)(intptr_t)v10069;
	i4 v10071 = v10070;
	*(i4*)(intptr_t)(ws+3624) = v10071;
	i8 v10072 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10072)();

	i8 v10073 = *(i8*)(intptr_t)(ws+3632);
	i8 v10074 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10074 = v10073;

	i8 v10075 = (i8)(intptr_t)(ws+3400);
	i8 v10076 = *(i8*)(intptr_t)v10075;
	i8 v10077 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10077 = v10076;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s017f[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x76,0x61,0x6c,0x75,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// not_a_value workspace at ws+3432 length ws+0
void f370_not_a_value(void) {

	i8 v10078 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10078)();

	i8 v10079 = (i8)(intptr_t)(ws+3312);
	i8 v10080 = *(i8*)(intptr_t)v10079;
	i8 v10081 = (0U+v10080)+(i8)(+8);
	i8 v10082 = *(i8*)(intptr_t)v10081;
	*(i8*)(intptr_t)(ws+3744) = v10082;
	i8 v10083 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10083)();

	i8 v10084 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+3744) = v10084;
	i8 v10085 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10085)();

	i8 v10086 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10086)();

}
	void f132_MidConstant(void);
	void f134_MidAddress(void);
	void f264_MakePointerType(void);
	void f235_MakeLValue(void);
	void f135_MidSubref(void);
	void f370_not_a_value(void);
	void f370_not_a_value(void);

// reduce_55 workspace at ws+3392 length ws+40
void f369_reduce_55(void) {


	i8 v10087 = (i8)(intptr_t)(ws+3312);
	i8 v10088 = *(i8*)(intptr_t)v10087;
	i8 v10089 = (0U+v10088)+(i8)(+32);
	i1 v10090 = *(i1*)(intptr_t)v10089;

	if (v10090 != (i1)(+7)) goto c01_083b;

	i8 v10091 = (i8)(intptr_t)(ws+3312);
	i8 v10092 = *(i8*)(intptr_t)v10091;
	i4 v10093 = *(i4*)(intptr_t)v10092;
	*(i4*)(intptr_t)(ws+3624) = v10093;
	i8 v10094 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10094)();

	i8 v10095 = *(i8*)(intptr_t)(ws+3632);
	i8 v10096 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10096 = v10095;

	i8 v10097 = (i8)(intptr_t)(ws+3392);
	i8 v10098 = *(i8*)(intptr_t)v10097;
	i8 v10099 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10099 = v10098;

	goto c01_083a;

c01_083b:;

	if (v10090 != (i1)(+28)) goto c01_083c;

	i8 v10100 = (i8)(intptr_t)(ws+3312);
	i8 v10101 = *(i8*)(intptr_t)v10100;
	*(i8*)(intptr_t)(ws+3496) = v10101;
	i2 v10102 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10102;
	i8 v10103 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v10103)();

	i8 v10104 = *(i8*)(intptr_t)(ws+3512);
	i8 v10105 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10105 = v10104;

	i8 v10106 = (i8)(intptr_t)(ws+3400);
	i8 v10107 = *(i8*)(intptr_t)v10106;
	i8 v10108 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10108 = v10107;

	i8 v10109 = (i8)(intptr_t)(ws+3312);
	i8 v10110 = *(i8*)(intptr_t)v10109;
	i8 v10111 = *(i8*)(intptr_t)v10110;
	i8 v10112 = *(i8*)(intptr_t)v10111;
	*(i8*)(intptr_t)(ws+3504) = v10112;
	i8 v10113 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10113)();

	i8 v10114 = *(i8*)(intptr_t)(ws+3512);
	i8 v10115 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10115 = v10114;

	i8 v10116 = (i8)(intptr_t)(ws+3408);
	i8 v10117 = *(i8*)(intptr_t)v10116;
	i8 v10118 = (i8)(intptr_t)(ws+3304);
	i8 v10119 = *(i8*)(intptr_t)v10118;
	i8 v10120 = (0U+v10119)+(i8)(+24);
	*(i8*)(intptr_t)v10120 = v10117;

	i8 v10121 = (i8)(intptr_t)(ws+3304);
	i8 v10122 = *(i8*)(intptr_t)v10121;
	*(i8*)(intptr_t)(ws+3504) = v10122;
	i8 v10123 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10123)();

	i8 v10124 = *(i8*)(intptr_t)(ws+3512);
	i8 v10125 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10125 = v10124;

	i8 v10126 = (i8)(intptr_t)(ws+3416);
	i8 v10127 = *(i8*)(intptr_t)v10126;
	i8 v10128 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10128 = v10127;

	goto c01_083a;

c01_083c:;

	if (v10090 != (i1)(+30)) goto c01_083d;

	i8 v10129 = (i8)(intptr_t)(ws+3312);
	i8 v10130 = *(i8*)(intptr_t)v10129;
	i8 v10131 = *(i8*)(intptr_t)v10130;
	i8 v10132 = (0U+v10131)+(i8)(+52);
	i1 v10133 = *(i1*)(intptr_t)v10132;
	i1 v10134 = (i1)+6;
	if (v10133==v10134) goto c01_0841; else goto c01_0842;

c01_0841:;

	i8 v10135 = (i8)(intptr_t)(ws+3312);
	i8 v10136 = *(i8*)(intptr_t)v10135;
	i8 v10137 = *(i8*)(intptr_t)v10136;
	i8 v10138 = *(i8*)(intptr_t)v10137;
	*(i8*)(intptr_t)(ws+3432) = v10138;
	i8 v10139 = (i8)(intptr_t)(f135_MidSubref);

	((void(*)(void))(intptr_t)v10139)();

	i8 v10140 = *(i8*)(intptr_t)(ws+3440);
	i8 v10141 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10141 = v10140;

	i8 v10142 = (i8)(intptr_t)(ws+3424);
	i8 v10143 = *(i8*)(intptr_t)v10142;
	i8 v10144 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10144 = v10143;

	i8 v10145 = (i8)(intptr_t)(ws+3312);
	i8 v10146 = *(i8*)(intptr_t)v10145;
	i8 v10147 = *(i8*)(intptr_t)v10146;
	i8 v10148 = *(i8*)(intptr_t)v10147;
	i8 v10149 = (0U+v10148)+(i8)(+48);
	i8 v10150 = *(i8*)(intptr_t)v10149;
	i8 v10151 = (0U+v10150)+(i8)(+40);
	i8 v10152 = *(i8*)(intptr_t)v10151;
	i8 v10153 = (i8)(intptr_t)(ws+3304);
	i8 v10154 = *(i8*)(intptr_t)v10153;
	i8 v10155 = (0U+v10154)+(i8)(+24);
	*(i8*)(intptr_t)v10155 = v10152;

	goto c01_083e;

c01_0842:;

	i8 v10156 = (i8)(intptr_t)(f370_not_a_value);

	((void(*)(void))(intptr_t)v10156)();

c01_083e:;

	goto c01_083a;

c01_083d:;

	i8 v10157 = (i8)(intptr_t)(f370_not_a_value);

	((void(*)(void))(intptr_t)v10157)();

c01_083a:;


}
	void f69_IsPtr(void);
const i1 c01_s0180[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x64,0x65,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);

// reduce_56 workspace at ws+3392 length ws+16
void f371_reduce_56(void) {

	i8 v10158 = (i8)(intptr_t)(ws+3320);
	i8 v10159 = *(i8*)(intptr_t)v10158;
	i8 v10160 = (0U+v10159)+(i8)(+24);
	i8 v10161 = *(i8*)(intptr_t)v10160;
	*(i8*)(intptr_t)(ws+3568) = v10161;
	i8 v10162 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10162)();

	i1 v10163 = *(i1*)(intptr_t)(ws+3576);
	i8 v10164 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10164 = v10163;

	i8 v10165 = (i8)(intptr_t)(ws+3392);
	i1 v10166 = *(i1*)(intptr_t)v10165;
	i1 v10167 = (i1)+0;
	if (v10166==v10167) goto c01_0846; else goto c01_0847;

c01_0846:;

	i8 v10168 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+3696) = v10168;
	i8 v10169 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10169)();

c01_0847:;

c01_0843:;

	i8 v10170 = (i8)(intptr_t)(ws+3320);
	i8 v10171 = *(i8*)(intptr_t)v10170;
	*(i8*)(intptr_t)(ws+3504) = v10171;
	i8 v10172 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10172)();

	i8 v10173 = *(i8*)(intptr_t)(ws+3512);
	i8 v10174 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10174 = v10173;

	i8 v10175 = (i8)(intptr_t)(ws+3400);
	i8 v10176 = *(i8*)(intptr_t)v10175;
	i8 v10177 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10177 = v10176;

	i1 v10178 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10178;
	i8 v10179 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10179;
	i8 v10180 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10180)();

}
	void f238_MaybeUndoLValue(void);
	void f229_IsArray(void);
	void f75_StartError(void);
const i1 c01_s0181[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x64,0x65,0x78,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x2c,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f272_CheckExpressionType(void);
	void f231_IsNum(void);
const i1 c01_s0182[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x69,0x6e,0x64,0x69,0x63,0x65,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f176_MidCCast(void);
	void f132_MidConstant(void);
	void f175_MidC2Op(void);
	void f175_MidC2Op(void);
	void f264_MakePointerType(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_57 workspace at ws+3392 length ws+112
void f372_reduce_57(void) {

	i8 v10181 = (i8)(intptr_t)(ws+3336);
	i8 v10182 = *(i8*)(intptr_t)v10181;
	i8 v10183 = (0U+v10182)+(i8)(+24);
	i8 v10184 = *(i8*)(intptr_t)v10183;
	i8 v10185 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10185 = v10184;

	i8 v10186 = (i8)(intptr_t)(ws+3336);
	i8 v10187 = *(i8*)(intptr_t)v10186;
	*(i8*)(intptr_t)(ws+3504) = v10187;
	i8 v10188 = (i8)(intptr_t)(f238_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10188)();

	i8 v10189 = *(i8*)(intptr_t)(ws+3512);
	i8 v10190 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10190 = v10189;

	i8 v10191 = (i8)(intptr_t)(ws+3400);
	i8 v10192 = *(i8*)(intptr_t)v10191;
	i8 v10193 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10193 = v10192;

	i8 v10194 = (i8)(intptr_t)(ws+3392);
	i8 v10195 = *(i8*)(intptr_t)v10194;
	*(i8*)(intptr_t)(ws+3504) = v10195;
	i8 v10196 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10196)();

	i1 v10197 = *(i1*)(intptr_t)(ws+3512);
	i8 v10198 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10198 = v10197;

	i8 v10199 = (i8)(intptr_t)(ws+3416);
	i1 v10200 = *(i1*)(intptr_t)v10199;
	i1 v10201 = (i1)+0;
	if (v10200==v10201) goto c01_084b; else goto c01_084c;

c01_084b:;

	i8 v10202 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10202)();

	i8 v10203 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+3744) = v10203;
	i8 v10204 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10204)();

	i8 v10205 = (i8)(intptr_t)(ws+3392);
	i8 v10206 = *(i8*)(intptr_t)v10205;
	i8 v10207 = (0U+v10206)+(i8)(+32);
	i8 v10208 = *(i8*)(intptr_t)v10207;
	i8 v10209 = (0U+v10208)+(i8)(+8);
	i8 v10210 = *(i8*)(intptr_t)v10209;
	*(i8*)(intptr_t)(ws+3744) = v10210;
	i8 v10211 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10211)();

	i8 v10212 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10212)();

c01_084c:;

c01_0848:;

	i8 v10213 = (i8)(intptr_t)(ws+3320);
	i8 v10214 = *(i8*)(intptr_t)v10213;
	*(i8*)(intptr_t)(ws+3504) = v10214;
	i8 v10215 = (i8)(intptr_t)(ws+3392);
	i8 v10216 = *(i8*)(intptr_t)v10215;
	i8 v10217 = (0U+v10216)+(i8)(+16);
	i8 v10218 = *(i8*)(intptr_t)v10217;
	*(i8*)(intptr_t)(ws+3512) = v10218;
	i8 v10219 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v10219)();

	i8 v10220 = (i8)(intptr_t)(ws+3320);
	i8 v10221 = *(i8*)(intptr_t)v10220;
	i8 v10222 = (0U+v10221)+(i8)(+24);
	i8 v10223 = *(i8*)(intptr_t)v10222;
	*(i8*)(intptr_t)(ws+3568) = v10223;
	i8 v10224 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v10224)();

	i1 v10225 = *(i1*)(intptr_t)(ws+3576);
	i8 v10226 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v10226 = v10225;

	i8 v10227 = (i8)(intptr_t)(ws+3417);
	i1 v10228 = *(i1*)(intptr_t)v10227;
	i1 v10229 = (i1)+0;
	if (v10228==v10229) goto c01_0850; else goto c01_0851;

c01_0850:;

	i8 v10230 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+3696) = v10230;
	i8 v10231 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10231)();

c01_0851:;

c01_084d:;

	i8 v10232 = (i8)(intptr_t)(ws+3392);
	i8 v10233 = *(i8*)(intptr_t)v10232;
	i8 v10234 = *(i8*)(intptr_t)v10233;
	i8 v10235 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10235 = v10234;

	i8 v10236 = (i8)(intptr_t)(ws+1536);
	i8 v10237 = *(i8*)(intptr_t)v10236;
	i8 v10238 = (0U+v10237)+(i8)(+48);
	i2 v10239 = *(i2*)(intptr_t)v10238;
	i1 v10240 = v10239;
	i8 v10241 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v10241 = v10240;

	i8 v10242 = (i8)(intptr_t)(ws+3432);
	i1 v10243 = *(i1*)(intptr_t)v10242;
	*(i1*)(intptr_t)(ws+3504) = v10243;
	i8 v10244 = (i8)(intptr_t)(ws+3320);
	i8 v10245 = *(i8*)(intptr_t)v10244;
	*(i8*)(intptr_t)(ws+3512) = v10245;
	i1 v10246 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10246;
	i8 v10247 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v10247)();

	i8 v10248 = *(i8*)(intptr_t)(ws+3528);
	i8 v10249 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10249 = v10248;

	i8 v10250 = (i8)(intptr_t)(ws+3424);
	i8 v10251 = *(i8*)(intptr_t)v10250;
	i8 v10252 = (0U+v10251)+(i8)(+50);
	i2 v10253 = *(i2*)(intptr_t)v10252;
	i4 v10254 = v10253;
	*(i4*)(intptr_t)(ws+3624) = v10254;
	i8 v10255 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10255)();

	i8 v10256 = *(i8*)(intptr_t)(ws+3632);
	i8 v10257 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10257 = v10256;

	i1 v10258 = (i1)+161;
	*(i1*)(intptr_t)(ws+3504) = v10258;
	i8 v10259 = (i8)(intptr_t)(ws+3432);
	i1 v10260 = *(i1*)(intptr_t)v10259;
	*(i1*)(intptr_t)(ws+3505) = v10260;
	i8 v10261 = (i8)(intptr_t)(ws+3440);
	i8 v10262 = *(i8*)(intptr_t)v10261;
	*(i8*)(intptr_t)(ws+3512) = v10262;
	i8 v10263 = (i8)(intptr_t)(ws+3448);
	i8 v10264 = *(i8*)(intptr_t)v10263;
	*(i8*)(intptr_t)(ws+3520) = v10264;
	i8 v10265 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10265)();

	i8 v10266 = *(i8*)(intptr_t)(ws+3528);
	i8 v10267 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10267 = v10266;

	i8 v10268 = (i8)(intptr_t)(ws+3456);
	i8 v10269 = *(i8*)(intptr_t)v10268;
	i8 v10270 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10270 = v10269;

	i8 v10271 = (i8)(intptr_t)(ws+1536);
	i8 v10272 = *(i8*)(intptr_t)v10271;
	i8 v10273 = (i8)(intptr_t)(ws+3464);
	i8 v10274 = *(i8*)(intptr_t)v10273;
	i8 v10275 = (0U+v10274)+(i8)(+24);
	*(i8*)(intptr_t)v10275 = v10272;

	i1 v10276 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10276;
	i8 v10277 = (i8)(intptr_t)(ws+3432);
	i1 v10278 = *(i1*)(intptr_t)v10277;
	*(i1*)(intptr_t)(ws+3505) = v10278;
	i8 v10279 = (i8)(intptr_t)(ws+3408);
	i8 v10280 = *(i8*)(intptr_t)v10279;
	*(i8*)(intptr_t)(ws+3512) = v10280;
	i8 v10281 = (i8)(intptr_t)(ws+3464);
	i8 v10282 = *(i8*)(intptr_t)v10281;
	*(i8*)(intptr_t)(ws+3520) = v10282;
	i8 v10283 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10283)();

	i8 v10284 = *(i8*)(intptr_t)(ws+3528);
	i8 v10285 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10285 = v10284;

	i8 v10286 = (i8)(intptr_t)(ws+3472);
	i8 v10287 = *(i8*)(intptr_t)v10286;
	i8 v10288 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10288 = v10287;

	i8 v10289 = (i8)(intptr_t)(ws+3424);
	i8 v10290 = *(i8*)(intptr_t)v10289;
	*(i8*)(intptr_t)(ws+3504) = v10290;
	i8 v10291 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10291)();

	i8 v10292 = *(i8*)(intptr_t)(ws+3512);
	i8 v10293 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10293 = v10292;

	i8 v10294 = (i8)(intptr_t)(ws+3488);
	i8 v10295 = *(i8*)(intptr_t)v10294;
	i8 v10296 = (i8)(intptr_t)(ws+3480);
	i8 v10297 = *(i8*)(intptr_t)v10296;
	i8 v10298 = (0U+v10297)+(i8)(+24);
	*(i8*)(intptr_t)v10298 = v10295;

	i8 v10299 = (i8)(intptr_t)(ws+3480);
	i8 v10300 = *(i8*)(intptr_t)v10299;
	*(i8*)(intptr_t)(ws+3504) = v10300;
	i8 v10301 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10301)();

	i8 v10302 = *(i8*)(intptr_t)(ws+3512);
	i8 v10303 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v10303 = v10302;

	i8 v10304 = (i8)(intptr_t)(ws+3496);
	i8 v10305 = *(i8*)(intptr_t)v10304;
	i8 v10306 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10306 = v10305;

	i1 v10307 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10307;
	i8 v10308 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10308;
	i8 v10309 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10309)();

	i1 v10310 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10310;
	i8 v10311 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10311;
	i8 v10312 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10312)();

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0183[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x74,0x6f,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);

// BadType workspace at ws+3496 length ws+0
void f374_BadType(void) {

	i8 v10321 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10321)();

	i8 v10322 = (i8)(intptr_t)(ws+3392);
	i8 v10323 = *(i8*)(intptr_t)v10322;
	i8 v10324 = (0U+v10323)+(i8)(+32);
	i8 v10325 = *(i8*)(intptr_t)v10324;
	i8 v10326 = (0U+v10325)+(i8)(+8);
	i8 v10327 = *(i8*)(intptr_t)v10326;
	*(i8*)(intptr_t)(ws+3744) = v10327;
	i8 v10328 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10328)();

	i8 v10329 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+3744) = v10329;
	i8 v10330 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10330)();

	i8 v10331 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10331)();

}
	void f237_IsLValue(void);
	void f238_MaybeUndoLValue(void);
	void f69_IsPtr(void);
	void f225_CheckNotPartialType(void);
	void f136_MidDeref(void);
	void f69_IsPtr(void);
	void f374_BadType(void);
	void f225_CheckNotPartialType(void);
	void f234_IsRecord(void);
	void f374_BadType(void);
	void f220_LookupSymbol(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0184[] = { 0x20,0x64,0x6f,0x65,0x73,0x20,0x6e,0x6f,0x74,0x20,0x63,0x6f,0x6e,0x74,0x61,0x69,0x6e,0x20,0x61,0x20,0x6d,0x65,0x6d,0x62,0x65,0x72,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0185[] = { 0x27,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);
	void f132_MidConstant(void);
	void f175_MidC2Op(void);
	void f264_MakePointerType(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);

// reduce_58 workspace at ws+3392 length ws+104
void f373_reduce_58(void) {

	i8 v10313 = (i8)(intptr_t)(ws+3328);
	i8 v10314 = *(i8*)(intptr_t)v10313;
	i8 v10315 = (0U+v10314)+(i8)(+24);
	i8 v10316 = *(i8*)(intptr_t)v10315;
	i8 v10317 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10317 = v10316;

	i8 v10318 = (i8)(intptr_t)(ws+3328);
	i8 v10319 = *(i8*)(intptr_t)v10318;
	i8 v10320 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10320 = v10319;


	i8 v10332 = (i8)(intptr_t)(ws+3400);
	i8 v10333 = *(i8*)(intptr_t)v10332;
	*(i8*)(intptr_t)(ws+3496) = v10333;
	i8 v10334 = (i8)(intptr_t)(f237_IsLValue);

	((void(*)(void))(intptr_t)v10334)();

	i1 v10335 = *(i1*)(intptr_t)(ws+3504);
	i8 v10336 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10336 = v10335;

	i8 v10337 = (i8)(intptr_t)(ws+3408);
	i1 v10338 = *(i1*)(intptr_t)v10337;
	i1 v10339 = (i1)+0;
	if (v10338==v10339) goto c01_0856; else goto c01_0855;

c01_0855:;

	i8 v10340 = (i8)(intptr_t)(ws+3328);
	i8 v10341 = *(i8*)(intptr_t)v10340;
	*(i8*)(intptr_t)(ws+3504) = v10341;
	i8 v10342 = (i8)(intptr_t)(f238_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10342)();

	i8 v10343 = *(i8*)(intptr_t)(ws+3512);
	i8 v10344 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10344 = v10343;

	i8 v10345 = (i8)(intptr_t)(ws+3416);
	i8 v10346 = *(i8*)(intptr_t)v10345;
	i8 v10347 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10347 = v10346;

c01_0857:;

	i8 v10348 = (i8)(intptr_t)(ws+3392);
	i8 v10349 = *(i8*)(intptr_t)v10348;
	*(i8*)(intptr_t)(ws+3568) = v10349;
	i8 v10350 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10350)();

	i1 v10351 = *(i1*)(intptr_t)(ws+3576);
	i8 v10352 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v10352 = v10351;

	i8 v10353 = (i8)(intptr_t)(ws+3424);
	i1 v10354 = *(i1*)(intptr_t)v10353;
	i1 v10355 = (i1)+0;
	if (v10354==v10355) goto c01_085c; else goto c01_085b;

c01_085b:;

	i8 v10356 = (i8)(intptr_t)(ws+3392);
	i8 v10357 = *(i8*)(intptr_t)v10356;
	i8 v10358 = *(i8*)(intptr_t)v10357;
	i8 v10359 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10359 = v10358;

	i8 v10360 = (i8)(intptr_t)(ws+3392);
	i8 v10361 = *(i8*)(intptr_t)v10360;
	*(i8*)(intptr_t)(ws+3544) = v10361;
	i8 v10362 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10362)();

	i8 v10363 = (i8)(intptr_t)(ws+1536);
	i8 v10364 = *(i8*)(intptr_t)v10363;
	i8 v10365 = (0U+v10364)+(i8)(+48);
	i2 v10366 = *(i2*)(intptr_t)v10365;
	i1 v10367 = v10366;
	*(i1*)(intptr_t)(ws+3552) = v10367;
	i8 v10368 = (i8)(intptr_t)(ws+3400);
	i8 v10369 = *(i8*)(intptr_t)v10368;
	*(i8*)(intptr_t)(ws+3560) = v10369;
	i8 v10370 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v10370)();

	i8 v10371 = *(i8*)(intptr_t)(ws+3568);
	i8 v10372 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10372 = v10371;

	i8 v10373 = (i8)(intptr_t)(ws+3432);
	i8 v10374 = *(i8*)(intptr_t)v10373;
	i8 v10375 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10375 = v10374;

	goto c01_0857;

c01_085c:;

	goto c01_0852;

c01_0856:;

	i8 v10376 = (i8)(intptr_t)(ws+3392);
	i8 v10377 = *(i8*)(intptr_t)v10376;
	*(i8*)(intptr_t)(ws+3568) = v10377;
	i8 v10378 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10378)();

	i1 v10379 = *(i1*)(intptr_t)(ws+3576);
	i8 v10380 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v10380 = v10379;

	i8 v10381 = (i8)(intptr_t)(ws+3440);
	i1 v10382 = *(i1*)(intptr_t)v10381;
	i1 v10383 = (i1)+0;
	if (v10382==v10383) goto c01_0860; else goto c01_085f;

c01_085f:;

	i8 v10384 = (i8)(intptr_t)(ws+3392);
	i8 v10385 = *(i8*)(intptr_t)v10384;
	i8 v10386 = *(i8*)(intptr_t)v10385;
	i8 v10387 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10387 = v10386;

	goto c01_0852;

c01_0860:;

	i8 v10388 = (i8)(intptr_t)(f374_BadType);

	((void(*)(void))(intptr_t)v10388)();

c01_0852:;

	i8 v10389 = (i8)(intptr_t)(ws+3392);
	i8 v10390 = *(i8*)(intptr_t)v10389;
	*(i8*)(intptr_t)(ws+3544) = v10390;
	i8 v10391 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10391)();

	i8 v10392 = (i8)(intptr_t)(ws+3392);
	i8 v10393 = *(i8*)(intptr_t)v10392;
	*(i8*)(intptr_t)(ws+3496) = v10393;
	i8 v10394 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v10394)();

	i1 v10395 = *(i1*)(intptr_t)(ws+3504);
	i8 v10396 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v10396 = v10395;

	i8 v10397 = (i8)(intptr_t)(ws+3441);
	i1 v10398 = *(i1*)(intptr_t)v10397;
	i1 v10399 = (i1)+0;
	if (v10398==v10399) goto c01_0864; else goto c01_0865;

c01_0864:;

	i8 v10400 = (i8)(intptr_t)(f374_BadType);

	((void(*)(void))(intptr_t)v10400)();

c01_0865:;

c01_0861:;

	i8 v10401 = (i8)(intptr_t)(ws+3392);
	i8 v10402 = *(i8*)(intptr_t)v10401;
	*(i8*)(intptr_t)(ws+3496) = v10402;
	i8 v10403 = (i8)(intptr_t)(ws+3312);
	i8 v10404 = *(i8*)(intptr_t)v10403;
	*(i8*)(intptr_t)(ws+3504) = v10404;
	i8 v10405 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10405)();

	i8 v10406 = *(i8*)(intptr_t)(ws+3512);
	i8 v10407 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10407 = v10406;

	i8 v10408 = (i8)(intptr_t)(ws+3448);
	i8 v10409 = *(i8*)(intptr_t)v10408;
	i8 v10410 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10410 = v10409;

	i8 v10411 = (i8)(intptr_t)(ws+3456);
	i8 v10412 = *(i8*)(intptr_t)v10411;
	i8 v10413 = (i8)+0;
	if (v10412==v10413) goto c01_0869; else goto c01_086a;

c01_0869:;

	i8 v10414 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10414)();

	i8 v10415 = (i8)(intptr_t)(ws+3392);
	i8 v10416 = *(i8*)(intptr_t)v10415;
	i8 v10417 = (0U+v10416)+(i8)(+32);
	i8 v10418 = *(i8*)(intptr_t)v10417;
	i8 v10419 = (0U+v10418)+(i8)(+8);
	i8 v10420 = *(i8*)(intptr_t)v10419;
	*(i8*)(intptr_t)(ws+3744) = v10420;
	i8 v10421 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10421)();

	i8 v10422 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+3744) = v10422;
	i8 v10423 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10423)();

	i8 v10424 = (i8)(intptr_t)(ws+3312);
	i8 v10425 = *(i8*)(intptr_t)v10424;
	*(i8*)(intptr_t)(ws+3744) = v10425;
	i8 v10426 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10426)();

	i8 v10427 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+3744) = v10427;
	i8 v10428 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10428)();

	i8 v10429 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10429)();

c01_086a:;

c01_0866:;

	i8 v10430 = (i8)(intptr_t)(ws+3312);
	i8 v10431 = *(i8*)(intptr_t)v10430;
	*(i8*)(intptr_t)(ws+3712) = v10431;
	i8 v10432 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10432)();

	i8 v10433 = (i8)(intptr_t)(ws+3456);
	i8 v10434 = *(i8*)(intptr_t)v10433;
	i8 v10435 = *(i8*)(intptr_t)v10434;
	i8 v10436 = (0U+v10435)+(i8)(+24);
	i2 v10437 = *(i2*)(intptr_t)v10436;
	i4 v10438 = v10437;
	*(i4*)(intptr_t)(ws+3624) = v10438;
	i8 v10439 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10439)();

	i8 v10440 = *(i8*)(intptr_t)(ws+3632);
	i8 v10441 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10441 = v10440;

	i1 v10442 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10442;
	i8 v10443 = (i8)(intptr_t)(ws+1536);
	i8 v10444 = *(i8*)(intptr_t)v10443;
	i8 v10445 = (0U+v10444)+(i8)(+48);
	i2 v10446 = *(i2*)(intptr_t)v10445;
	i1 v10447 = v10446;
	*(i1*)(intptr_t)(ws+3505) = v10447;
	i8 v10448 = (i8)(intptr_t)(ws+3400);
	i8 v10449 = *(i8*)(intptr_t)v10448;
	*(i8*)(intptr_t)(ws+3512) = v10449;
	i8 v10450 = (i8)(intptr_t)(ws+3464);
	i8 v10451 = *(i8*)(intptr_t)v10450;
	*(i8*)(intptr_t)(ws+3520) = v10451;
	i8 v10452 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10452)();

	i8 v10453 = *(i8*)(intptr_t)(ws+3528);
	i8 v10454 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10454 = v10453;

	i8 v10455 = (i8)(intptr_t)(ws+3472);
	i8 v10456 = *(i8*)(intptr_t)v10455;
	i8 v10457 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10457 = v10456;

	i8 v10458 = (i8)(intptr_t)(ws+3456);
	i8 v10459 = *(i8*)(intptr_t)v10458;
	i8 v10460 = *(i8*)(intptr_t)v10459;
	i8 v10461 = *(i8*)(intptr_t)v10460;
	*(i8*)(intptr_t)(ws+3504) = v10461;
	i8 v10462 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10462)();

	i8 v10463 = *(i8*)(intptr_t)(ws+3512);
	i8 v10464 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10464 = v10463;

	i8 v10465 = (i8)(intptr_t)(ws+3480);
	i8 v10466 = *(i8*)(intptr_t)v10465;
	i8 v10467 = (i8)(intptr_t)(ws+3304);
	i8 v10468 = *(i8*)(intptr_t)v10467;
	i8 v10469 = (0U+v10468)+(i8)(+24);
	*(i8*)(intptr_t)v10469 = v10466;

	i8 v10470 = (i8)(intptr_t)(ws+3304);
	i8 v10471 = *(i8*)(intptr_t)v10470;
	*(i8*)(intptr_t)(ws+3504) = v10471;
	i8 v10472 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10472)();

	i8 v10473 = *(i8*)(intptr_t)(ws+3512);
	i8 v10474 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10474 = v10473;

	i8 v10475 = (i8)(intptr_t)(ws+3488);
	i8 v10476 = *(i8*)(intptr_t)v10475;
	i8 v10477 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10477 = v10476;

	i1 v10478 = (i1)+8;
	*(i1*)(intptr_t)(ws+3504) = v10478;
	i8 v10479 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10479;
	i8 v10480 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10480)();

}
	void f133_MidString(void);
	void f264_MakePointerType(void);

// reduce_59 workspace at ws+3392 length ws+16
void f375_reduce_59(void) {

	i8 v10481 = (i8)(intptr_t)(ws+3312);
	i8 v10482 = *(i8*)(intptr_t)v10481;
	*(i8*)(intptr_t)(ws+3408) = v10482;
	i8 v10483 = (i8)(intptr_t)(f133_MidString);

	((void(*)(void))(intptr_t)v10483)();

	i8 v10484 = *(i8*)(intptr_t)(ws+3416);
	i8 v10485 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10485 = v10484;

	i8 v10486 = (i8)(intptr_t)(ws+3392);
	i8 v10487 = *(i8*)(intptr_t)v10486;
	i8 v10488 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10488 = v10487;

	i8 v10489 = (i8)(intptr_t)(ws+1520);
	i8 v10490 = *(i8*)(intptr_t)v10489;
	*(i8*)(intptr_t)(ws+3504) = v10490;
	i8 v10491 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10491)();

	i8 v10492 = *(i8*)(intptr_t)(ws+3512);
	i8 v10493 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10493 = v10492;

	i8 v10494 = (i8)(intptr_t)(ws+3400);
	i8 v10495 = *(i8*)(intptr_t)v10494;
	i8 v10496 = (i8)(intptr_t)(ws+3304);
	i8 v10497 = *(i8*)(intptr_t)v10496;
	i8 v10498 = (0U+v10497)+(i8)(+24);
	*(i8*)(intptr_t)v10498 = v10495;

}
	void f295_parser_i_constant_error(void);
	void f64_Discard(void);

// reduce_60 workspace at ws+3392 length ws+0
void f376_reduce_60(void) {

	i8 v10499 = (i8)(intptr_t)(ws+3312);
	i8 v10500 = *(i8*)(intptr_t)v10499;
	i8 v10501 = (0U+v10500)+(i8)(+48);
	i1 v10502 = *(i1*)(intptr_t)v10501;
	i1 v10503 = (i1)+40;
	if (v10502==v10503) goto c01_086f; else goto c01_086e;

c01_086e:;

	i8 v10504 = (i8)(intptr_t)(f295_parser_i_constant_error);

	((void(*)(void))(intptr_t)v10504)();

c01_086f:;

c01_086b:;

	i8 v10505 = (i8)(intptr_t)(ws+3312);
	i8 v10506 = *(i8*)(intptr_t)v10505;
	i4 v10507 = *(i4*)(intptr_t)v10506;
	i8 v10508 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v10508 = v10507;

	i8 v10509 = (i8)(intptr_t)(ws+3312);
	i8 v10510 = *(i8*)(intptr_t)v10509;
	*(i8*)(intptr_t)(ws+3624) = v10510;
	i8 v10511 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v10511)();

}
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_61 workspace at ws+3392 length ws+0
void f377_reduce_61(void) {

	i1 v10512 = (i1)+7;
	i8 v10513 = (i8)(intptr_t)(ws+3336);
	i8 v10514 = *(i8*)(intptr_t)v10513;
	i8 v10515 = (0U+v10514)+(i8)(+32);
	*(i1*)(intptr_t)v10515 = v10512;

	i8 v10516 = (i8)(intptr_t)(ws+3320);
	i4 v10517 = *(i4*)(intptr_t)v10516;
	i8 v10518 = (i8)(intptr_t)(ws+3336);
	i8 v10519 = *(i8*)(intptr_t)v10518;
	*(i4*)(intptr_t)v10519 = v10517;

	i1 v10520 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v10520;
	i8 v10521 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10521;
	i8 v10522 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10522)();

	i1 v10523 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10523;
	i8 v10524 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10524;
	i8 v10525 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10525)();

}
const i1 c01_s0186[] = { 0x69,0x6e,0x76,0x61,0x6c,0x69,0x64,0x20,0x69,0x6e,0x74,0x65,0x67,0x65,0x72,0x20,0x74,0x79,0x70,0x65,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f77_SimpleError(void);
	void f244_ArchGuessIntType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_62 workspace at ws+3392 length ws+8
void f378_reduce_62(void) {

	i8 v10526 = (i8)(intptr_t)(ws+3336);
	i4 v10527 = *(i4*)(intptr_t)v10526;
	i8 v10528 = (i8)(intptr_t)(ws+3320);
	i4 v10529 = *(i4*)(intptr_t)v10528;
	if ((s4)v10527<(s4)v10529) goto c01_0874; else goto c01_0873;

c01_0873:;

	i8 v10530 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+3696) = v10530;
	i8 v10531 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10531)();

c01_0874:;

c01_0870:;

	i8 v10532 = (i8)(intptr_t)(ws+3336);
	i4 v10533 = *(i4*)(intptr_t)v10532;
	*(i4*)(intptr_t)(ws+3456) = v10533;
	i8 v10534 = (i8)(intptr_t)(ws+3320);
	i4 v10535 = *(i4*)(intptr_t)v10534;
	*(i4*)(intptr_t)(ws+3460) = v10535;
	i8 v10536 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v10536)();

	i8 v10537 = *(i8*)(intptr_t)(ws+3464);
	i8 v10538 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10538 = v10537;

	i8 v10539 = (i8)(intptr_t)(ws+3392);
	i8 v10540 = *(i8*)(intptr_t)v10539;
	i8 v10541 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10541 = v10540;

	i1 v10542 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v10542;
	i8 v10543 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v10543;
	i8 v10544 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10544)();

	i1 v10545 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v10545;
	i8 v10546 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10546;
	i8 v10547 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10547)();

	i1 v10548 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10548;
	i8 v10549 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10549;
	i8 v10550 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10550)();

}
	void f67_AllocNewType(void);
	void f75_StartError(void);
const i1 c01_s0187[] = { 0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0188[] = { 0x20,0x74,0x6f,0x20,0x62,0x65,0x20,0x61,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_63 workspace at ws+3392 length ws+24
void f379_reduce_63(void) {

	i8 v10551 = (i8)(intptr_t)(ws+3312);
	i8 v10552 = *(i8*)(intptr_t)v10551;
	i8 v10553 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10553 = v10552;

	i8 v10554 = (i8)(intptr_t)(ws+3392);
	i8 v10555 = *(i8*)(intptr_t)v10554;
	i8 v10556 = (0U+v10555)+(i8)(+32);
	i1 v10557 = *(i1*)(intptr_t)v10556;
	i1 v10558 = (i1)+0;
	if (v10557==v10558) goto c01_0878; else goto c01_0879;

c01_0878:;

	i8 v10559 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v10559)();

	i8 v10560 = *(i8*)(intptr_t)(ws+3536);
	i8 v10561 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10561 = v10560;

	i8 v10562 = (i8)(intptr_t)(ws+3400);
	i8 v10563 = *(i8*)(intptr_t)v10562;
	i8 v10564 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10564 = v10563;

	i1 v10565 = (i1)+1;
	i8 v10566 = (i8)(intptr_t)(ws+3408);
	i8 v10567 = *(i8*)(intptr_t)v10566;
	i8 v10568 = (0U+v10567)+(i8)(+52);
	*(i1*)(intptr_t)v10568 = v10565;

	i1 v10569 = (i1)+30;
	i8 v10570 = (i8)(intptr_t)(ws+3392);
	i8 v10571 = *(i8*)(intptr_t)v10570;
	i8 v10572 = (0U+v10571)+(i8)(+32);
	*(i1*)(intptr_t)v10572 = v10569;

	i8 v10573 = (i8)(intptr_t)(ws+3408);
	i8 v10574 = *(i8*)(intptr_t)v10573;
	i8 v10575 = (i8)(intptr_t)(ws+3392);
	i8 v10576 = *(i8*)(intptr_t)v10575;
	*(i8*)(intptr_t)v10576 = v10574;

	i8 v10577 = (i8)(intptr_t)(ws+3392);
	i8 v10578 = *(i8*)(intptr_t)v10577;
	i8 v10579 = (i8)(intptr_t)(ws+3408);
	i8 v10580 = *(i8*)(intptr_t)v10579;
	i8 v10581 = (0U+v10580)+(i8)(+32);
	*(i8*)(intptr_t)v10581 = v10578;

c01_0879:;

c01_0875:;

	i8 v10582 = (i8)(intptr_t)(ws+3392);
	i8 v10583 = *(i8*)(intptr_t)v10582;
	i8 v10584 = (0U+v10583)+(i8)(+32);
	i1 v10585 = *(i1*)(intptr_t)v10584;
	i1 v10586 = (i1)+30;
	if (v10585==v10586) goto c01_087e; else goto c01_087d;

c01_087d:;

	i8 v10587 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10587)();

	i8 v10588 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+3744) = v10588;
	i8 v10589 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10589)();

	i8 v10590 = (i8)(intptr_t)(ws+3392);
	i8 v10591 = *(i8*)(intptr_t)v10590;
	i8 v10592 = (0U+v10591)+(i8)(+8);
	i8 v10593 = *(i8*)(intptr_t)v10592;
	*(i8*)(intptr_t)(ws+3744) = v10593;
	i8 v10594 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10594)();

	i8 v10595 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+3744) = v10595;
	i8 v10596 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10596)();

	i8 v10597 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10597)();

c01_087e:;

c01_087a:;

	i8 v10598 = (i8)(intptr_t)(ws+3392);
	i8 v10599 = *(i8*)(intptr_t)v10598;
	i8 v10600 = *(i8*)(intptr_t)v10599;
	i8 v10601 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10601 = v10600;

}
	void f264_MakePointerType(void);
	void f305_yy_destructor(void);

// reduce_64 workspace at ws+3392 length ws+8
void f380_reduce_64(void) {

	i8 v10602 = (i8)(intptr_t)(ws+3320);
	i8 v10603 = *(i8*)(intptr_t)v10602;
	*(i8*)(intptr_t)(ws+3504) = v10603;
	i8 v10604 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10604)();

	i8 v10605 = *(i8*)(intptr_t)(ws+3512);
	i8 v10606 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10606 = v10605;

	i8 v10607 = (i8)(intptr_t)(ws+3392);
	i8 v10608 = *(i8*)(intptr_t)v10607;
	i8 v10609 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10609 = v10608;

	i1 v10610 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10610;
	i8 v10611 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10611;
	i8 v10612 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10612)();

}
const i1 c01_s0189[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f265_MakeArrayType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_65 workspace at ws+3392 length ws+8
void f381_reduce_65(void) {

	i8 v10613 = (i8)(intptr_t)(ws+3320);
	i4 v10614 = *(i4*)(intptr_t)v10613;
	i4 v10615 = (i4)+0;
	if ((s4)v10614<(s4)v10615) goto c01_0884; else goto c01_0886;

c01_0886:;

	i4 v10616 = (i4)+65535;
	i8 v10617 = (i8)(intptr_t)(ws+3320);
	i4 v10618 = *(i4*)(intptr_t)v10617;
	if ((s4)v10616<(s4)v10618) goto c01_0884; else goto c01_0885;

c01_0884:;

	i8 v10619 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+3696) = v10619;
	i8 v10620 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10620)();

c01_0885:;

c01_087f:;

	i8 v10621 = (i8)(intptr_t)(ws+3336);
	i8 v10622 = *(i8*)(intptr_t)v10621;
	*(i8*)(intptr_t)(ws+3400) = v10622;
	i8 v10623 = (i8)(intptr_t)(ws+3320);
	i4 v10624 = *(i4*)(intptr_t)v10623;
	i2 v10625 = (s2)(s4)v10624;
	*(i2*)(intptr_t)(ws+3408) = v10625;
	i8 v10626 = (i8)(intptr_t)(f265_MakeArrayType);

	((void(*)(void))(intptr_t)v10626)();

	i8 v10627 = *(i8*)(intptr_t)(ws+3416);
	i8 v10628 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10628 = v10627;

	i8 v10629 = (i8)(intptr_t)(ws+3392);
	i8 v10630 = *(i8*)(intptr_t)v10629;
	i8 v10631 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10631 = v10630;

	i1 v10632 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10632;
	i8 v10633 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10633;
	i8 v10634 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10634)();

	i1 v10635 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10635;
	i8 v10636 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10636;
	i8 v10637 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10637)();

}
	void f265_MakeArrayType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_66 workspace at ws+3392 length ws+8
void f382_reduce_66(void) {

	i8 v10638 = (i8)(intptr_t)(ws+3328);
	i8 v10639 = *(i8*)(intptr_t)v10638;
	*(i8*)(intptr_t)(ws+3400) = v10639;
	i2 v10640 = (i2)+0;
	*(i2*)(intptr_t)(ws+3408) = v10640;
	i8 v10641 = (i8)(intptr_t)(f265_MakeArrayType);

	((void(*)(void))(intptr_t)v10641)();

	i8 v10642 = *(i8*)(intptr_t)(ws+3416);
	i8 v10643 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10643 = v10642;

	i8 v10644 = (i8)(intptr_t)(ws+3392);
	i8 v10645 = *(i8*)(intptr_t)v10644;
	i8 v10646 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10646 = v10645;

	i1 v10647 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10647;
	i8 v10648 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10648;
	i8 v10649 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10649)();

	i1 v10650 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10650;
	i8 v10651 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10651;
	i8 v10652 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10652)();

}
	void f229_IsArray(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s018a[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_67 workspace at ws+3392 length ws+1
void f383_reduce_67(void) {

	i8 v10653 = (i8)(intptr_t)(ws+3312);
	i8 v10654 = *(i8*)(intptr_t)v10653;
	*(i8*)(intptr_t)(ws+3504) = v10654;
	i8 v10655 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10655)();

	i1 v10656 = *(i1*)(intptr_t)(ws+3512);
	i8 v10657 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10657 = v10656;

	i8 v10658 = (i8)(intptr_t)(ws+3392);
	i1 v10659 = *(i1*)(intptr_t)v10658;
	i1 v10660 = (i1)+0;
	if (v10659==v10660) goto c01_088a; else goto c01_088b;

c01_088a:;

	i8 v10661 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10661)();

	i8 v10662 = (i8)(intptr_t)(ws+3312);
	i8 v10663 = *(i8*)(intptr_t)v10662;
	i8 v10664 = (0U+v10663)+(i8)(+32);
	i8 v10665 = *(i8*)(intptr_t)v10664;
	i8 v10666 = (0U+v10665)+(i8)(+8);
	i8 v10667 = *(i8*)(intptr_t)v10666;
	*(i8*)(intptr_t)(ws+3744) = v10667;
	i8 v10668 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10668)();

	i8 v10669 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+3744) = v10669;
	i8 v10670 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10670)();

	i8 v10671 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10671)();

c01_088b:;

c01_0887:;

	i8 v10672 = (i8)(intptr_t)(ws+3312);
	i8 v10673 = *(i8*)(intptr_t)v10672;
	i8 v10674 = (0U+v10673)+(i8)(+16);
	i8 v10675 = *(i8*)(intptr_t)v10674;
	i8 v10676 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10676 = v10675;

}
	void f223_AddAlias(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_68 workspace at ws+3392 length ws+16
void f384_reduce_68(void) {

	i8 v10677 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v10677;
	i8 v10678 = (i8)(intptr_t)(ws+3336);
	i8 v10679 = *(i8*)(intptr_t)v10678;
	*(i8*)(intptr_t)(ws+3416) = v10679;
	i8 v10680 = (i8)(intptr_t)(ws+3320);
	i8 v10681 = *(i8*)(intptr_t)v10680;
	i8 v10682 = (0U+v10681)+(i8)(+32);
	i8 v10683 = *(i8*)(intptr_t)v10682;
	*(i8*)(intptr_t)(ws+3424) = v10683;
	i8 v10684 = (i8)(intptr_t)(f223_AddAlias);

	((void(*)(void))(intptr_t)v10684)();

	i8 v10685 = *(i8*)(intptr_t)(ws+3432);
	i8 v10686 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10686 = v10685;

	i8 v10687 = (i8)(intptr_t)(ws+3392);
	i8 v10688 = *(i8*)(intptr_t)v10687;
	i8 v10689 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10689 = v10688;

	i1 v10690 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v10690;
	i8 v10691 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10691;
	i8 v10692 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10692)();

	i1 v10693 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10693;
	i8 v10694 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10694;
	i8 v10695 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10695)();

}
	void f222_AddSymbol(void);

// reduce_69 workspace at ws+3392 length ws+8
void f385_reduce_69(void) {

	i8 v10696 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10696;
	i8 v10697 = (i8)(intptr_t)(ws+3312);
	i8 v10698 = *(i8*)(intptr_t)v10697;
	*(i8*)(intptr_t)(ws+3504) = v10698;
	i8 v10699 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10699)();

	i8 v10700 = *(i8*)(intptr_t)(ws+3512);
	i8 v10701 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10701 = v10700;

	i8 v10702 = (i8)(intptr_t)(ws+3392);
	i8 v10703 = *(i8*)(intptr_t)v10702;
	i8 v10704 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10704 = v10703;

}
	void f220_LookupSymbol(void);
	void f75_StartError(void);
const i1 c01_s018b[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s018c[] = { 0x27,0x20,0x6e,0x6f,0x74,0x20,0x66,0x6f,0x75,0x6e,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);

// reduce_70 workspace at ws+3392 length ws+24
void f386_reduce_70(void) {

	i8 v10705 = (i8)(intptr_t)(ws+3312);
	i8 v10706 = *(i8*)(intptr_t)v10705;
	i8 v10707 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10707 = v10706;

	i8 v10708 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10708;
	i8 v10709 = (i8)(intptr_t)(ws+3392);
	i8 v10710 = *(i8*)(intptr_t)v10709;
	*(i8*)(intptr_t)(ws+3504) = v10710;
	i8 v10711 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10711)();

	i8 v10712 = *(i8*)(intptr_t)(ws+3512);
	i8 v10713 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10713 = v10712;

	i8 v10714 = (i8)(intptr_t)(ws+3400);
	i8 v10715 = *(i8*)(intptr_t)v10714;
	i8 v10716 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10716 = v10715;

	i8 v10717 = (i8)(intptr_t)(ws+3408);
	i8 v10718 = *(i8*)(intptr_t)v10717;
	i8 v10719 = (i8)+0;
	if (v10718==v10719) goto c01_088f; else goto c01_0890;

c01_088f:;

	i8 v10720 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10720)();

	i8 v10721 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+3744) = v10721;
	i8 v10722 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10722)();

	i8 v10723 = (i8)(intptr_t)(ws+3392);
	i8 v10724 = *(i8*)(intptr_t)v10723;
	*(i8*)(intptr_t)(ws+3744) = v10724;
	i8 v10725 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10725)();

	i8 v10726 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+3744) = v10726;
	i8 v10727 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10727)();

	i8 v10728 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10728)();

c01_0890:;

c01_088c:;

	i8 v10729 = (i8)(intptr_t)(ws+3392);
	i8 v10730 = *(i8*)(intptr_t)v10729;
	*(i8*)(intptr_t)(ws+3712) = v10730;
	i8 v10731 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10731)();

	i8 v10732 = (i8)(intptr_t)(ws+3408);
	i8 v10733 = *(i8*)(intptr_t)v10732;
	i8 v10734 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10734 = v10733;

}
	void f220_LookupSymbol(void);
	void f222_AddSymbol(void);
	void f37_Free(void);

// reduce_71 workspace at ws+3392 length ws+32
void f387_reduce_71(void) {

	i8 v10735 = (i8)(intptr_t)(ws+3312);
	i8 v10736 = *(i8*)(intptr_t)v10735;
	i8 v10737 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10737 = v10736;

	i8 v10738 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10738;
	i8 v10739 = (i8)(intptr_t)(ws+3392);
	i8 v10740 = *(i8*)(intptr_t)v10739;
	*(i8*)(intptr_t)(ws+3504) = v10740;
	i8 v10741 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10741)();

	i8 v10742 = *(i8*)(intptr_t)(ws+3512);
	i8 v10743 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10743 = v10742;

	i8 v10744 = (i8)(intptr_t)(ws+3400);
	i8 v10745 = *(i8*)(intptr_t)v10744;
	i8 v10746 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10746 = v10745;

	i8 v10747 = (i8)(intptr_t)(ws+3408);
	i8 v10748 = *(i8*)(intptr_t)v10747;
	i8 v10749 = (i8)+0;
	if (v10748==v10749) goto c01_0894; else goto c01_0895;

c01_0894:;

	i8 v10750 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10750;
	i8 v10751 = (i8)(intptr_t)(ws+3392);
	i8 v10752 = *(i8*)(intptr_t)v10751;
	*(i8*)(intptr_t)(ws+3504) = v10752;
	i8 v10753 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10753)();

	i8 v10754 = *(i8*)(intptr_t)(ws+3512);
	i8 v10755 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10755 = v10754;

	i8 v10756 = (i8)(intptr_t)(ws+3416);
	i8 v10757 = *(i8*)(intptr_t)v10756;
	i8 v10758 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10758 = v10757;

	goto c01_0891;

c01_0895:;

	i8 v10759 = (i8)(intptr_t)(ws+3392);
	i8 v10760 = *(i8*)(intptr_t)v10759;
	*(i8*)(intptr_t)(ws+3712) = v10760;
	i8 v10761 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10761)();

c01_0891:;

	i8 v10762 = (i8)(intptr_t)(ws+3408);
	i8 v10763 = *(i8*)(intptr_t)v10762;
	i8 v10764 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10764 = v10763;

}
const i1 c01_s018d[] = { 0x73,0x69,0x6d,0x70,0x6c,0x65,0x20,0x74,0x79,0x70,0x65,0x20,0x6f,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x20,0x6e,0x61,0x6d,0x65,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);

// reduce_72 workspace at ws+3392 length ws+0
void f388_reduce_72(void) {

	i8 v10765 = (i8)(intptr_t)(ws+3312);
	i8 v10766 = *(i8*)(intptr_t)v10765;
	i8 v10767 = (0U+v10766)+(i8)(+32);
	i1 v10768 = *(i1*)(intptr_t)v10767;

	if (v10768 != (i1)(+28)) goto c01_0897;

	i8 v10769 = (i8)(intptr_t)(ws+3312);
	i8 v10770 = *(i8*)(intptr_t)v10769;
	i8 v10771 = *(i8*)(intptr_t)v10770;
	i8 v10772 = *(i8*)(intptr_t)v10771;
	i8 v10773 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10773 = v10772;

	goto c01_0896;

c01_0897:;

	if (v10768 != (i1)(+30)) goto c01_0898;

	i8 v10774 = (i8)(intptr_t)(ws+3312);
	i8 v10775 = *(i8*)(intptr_t)v10774;
	i8 v10776 = *(i8*)(intptr_t)v10775;
	i8 v10777 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10777 = v10776;

	goto c01_0896;

c01_0898:;

	i8 v10778 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+3696) = v10778;
	i8 v10779 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10779)();

c01_0896:;


}
	void f305_yy_destructor(void);

// reduce_73 workspace at ws+3392 length ws+0
void f389_reduce_73(void) {

	i8 v10780 = (i8)(intptr_t)(ws+3320);
	i8 v10781 = *(i8*)(intptr_t)v10780;
	i8 v10782 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10782 = v10781;

	i1 v10783 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10783;
	i8 v10784 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10784;
	i8 v10785 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10785)();

}
	void f296_i_check_sub_call_args(void);
const i1 c01_s018e[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x20,0x63,0x61,0x6c,0x6c,0x65,0x64,0x20,0x61,0x73,0x20,0x66,0x75,0x6e,0x63,0x74,0x69,0x6f,0x6e,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x68,0x61,0x76,0x65,0x20,0x65,0x78,0x61,0x63,0x74,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f222_AddSymbol(void);
	void f263_InitVariable(void);
	void f129_MidCall(void);
	void f260_Generate(void);
	void f131_MidPoparg(void);
	void f134_MidAddress(void);
	void f136_MidDeref(void);
	void f137_MidStore(void);
	void f260_Generate(void);
	void f297_i_end_call(void);
	void f134_MidAddress(void);
	void f136_MidDeref(void);

// reduce_74 workspace at ws+3392 length ws+104
void f390_reduce_74(void) {

	i8 v10786 = (i8)(intptr_t)(ws+88);
	i8 v10787 = *(i8*)(intptr_t)v10786;
	i8 v10788 = (0U+v10787)+(i8)(+8);
	i8 v10789 = *(i8*)(intptr_t)v10788;
	i8 v10790 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10790 = v10789;

	i1 v10791 = (i1)+1;
	i8 v10792 = (i8)(intptr_t)(ws+88);
	i8 v10793 = *(i8*)(intptr_t)v10792;
	i8 v10794 = (0U+v10793)+(i8)(+41);
	*(i1*)(intptr_t)v10794 = v10791;

	i8 v10795 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10795)();

	i8 v10796 = (i8)(intptr_t)(ws+3392);
	i8 v10797 = *(i8*)(intptr_t)v10796;
	i8 v10798 = (0U+v10797)+(i8)(+81);
	i1 v10799 = *(i1*)(intptr_t)v10798;
	i1 v10800 = (i1)+1;
	if (v10799==v10800) goto c01_089d; else goto c01_089c;

c01_089c:;

	i8 v10801 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+3696) = v10801;
	i8 v10802 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10802)();

c01_089d:;

c01_0899:;

	i8 v10803 = (i8)(intptr_t)(ws+3392);
	i8 v10804 = *(i8*)(intptr_t)v10803;
	*(i8*)(intptr_t)(ws+3496) = v10804;
	i1 v10805 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v10805;
	i8 v10806 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10806)();

	i8 v10807 = *(i8*)(intptr_t)(ws+3512);
	i8 v10808 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10808 = v10807;

	i8 v10809 = (i8)(intptr_t)(ws+3400);
	i8 v10810 = *(i8*)(intptr_t)v10809;
	i8 v10811 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10811 = v10810;

	i8 v10812 = (i8)(intptr_t)(ws+3408);
	i8 v10813 = *(i8*)(intptr_t)v10812;
	i8 v10814 = *(i8*)(intptr_t)v10813;
	i8 v10815 = *(i8*)(intptr_t)v10814;
	i8 v10816 = (0U+v10815)+(i8)(+48);
	i2 v10817 = *(i2*)(intptr_t)v10816;
	i1 v10818 = v10817;
	i8 v10819 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10819 = v10818;

	i8 v10820 = (i8)(intptr_t)(ws+48);
	i8 v10821 = *(i8*)(intptr_t)v10820;
	i8 v10822 = (0U+v10821)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v10822;
	i8 v10823 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v10823;
	i8 v10824 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10824)();

	i8 v10825 = *(i8*)(intptr_t)(ws+3512);
	i8 v10826 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10826 = v10825;

	i8 v10827 = (i8)(intptr_t)(ws+3424);
	i8 v10828 = *(i8*)(intptr_t)v10827;
	i8 v10829 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10829 = v10828;

	i8 v10830 = (i8)(intptr_t)(ws+48);
	i8 v10831 = *(i8*)(intptr_t)v10830;
	*(i8*)(intptr_t)(ws+3496) = v10831;
	i8 v10832 = (i8)(intptr_t)(ws+3432);
	i8 v10833 = *(i8*)(intptr_t)v10832;
	*(i8*)(intptr_t)(ws+3504) = v10833;
	i8 v10834 = (i8)(intptr_t)(ws+3408);
	i8 v10835 = *(i8*)(intptr_t)v10834;
	i8 v10836 = *(i8*)(intptr_t)v10835;
	i8 v10837 = *(i8*)(intptr_t)v10836;
	*(i8*)(intptr_t)(ws+3512) = v10837;
	i8 v10838 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v10838)();

	i8 v10839 = (i8)(intptr_t)(ws+3312);
	i8 v10840 = *(i8*)(intptr_t)v10839;
	*(i8*)(intptr_t)(ws+3496) = v10840;
	i8 v10841 = (i8)(intptr_t)(ws+88);
	i8 v10842 = *(i8*)(intptr_t)v10841;
	i8 v10843 = *(i8*)(intptr_t)v10842;
	*(i8*)(intptr_t)(ws+3504) = v10843;
	i8 v10844 = (i8)(intptr_t)(ws+3392);
	i8 v10845 = *(i8*)(intptr_t)v10844;
	*(i8*)(intptr_t)(ws+3512) = v10845;
	i8 v10846 = (i8)(intptr_t)(f129_MidCall);

	((void(*)(void))(intptr_t)v10846)();

	i8 v10847 = *(i8*)(intptr_t)(ws+3520);
	i8 v10848 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10848 = v10847;

	i8 v10849 = (i8)(intptr_t)(ws+3440);
	i8 v10850 = *(i8*)(intptr_t)v10849;
	*(i8*)(intptr_t)(ws+3496) = v10850;
	i8 v10851 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10851)();

	i8 v10852 = (i8)(intptr_t)(ws+3416);
	i1 v10853 = *(i1*)(intptr_t)v10852;
	*(i1*)(intptr_t)(ws+3496) = v10853;
	i8 v10854 = (i8)(intptr_t)(ws+3392);
	i8 v10855 = *(i8*)(intptr_t)v10854;
	*(i8*)(intptr_t)(ws+3504) = v10855;
	i8 v10856 = (i8)(intptr_t)(ws+3408);
	i8 v10857 = *(i8*)(intptr_t)v10856;
	*(i8*)(intptr_t)(ws+3512) = v10857;
	i1 v10858 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10858;
	i8 v10859 = (i8)(intptr_t)(f131_MidPoparg);

	((void(*)(void))(intptr_t)v10859)();

	i8 v10860 = *(i8*)(intptr_t)(ws+3528);
	i8 v10861 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10861 = v10860;

	i8 v10862 = (i8)(intptr_t)(ws+3432);
	i8 v10863 = *(i8*)(intptr_t)v10862;
	*(i8*)(intptr_t)(ws+3496) = v10863;
	i2 v10864 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10864;
	i8 v10865 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v10865)();

	i8 v10866 = *(i8*)(intptr_t)(ws+3512);
	i8 v10867 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10867 = v10866;

	i8 v10868 = (i8)(intptr_t)(ws+3416);
	i1 v10869 = *(i1*)(intptr_t)v10868;
	*(i1*)(intptr_t)(ws+3552) = v10869;
	i8 v10870 = (i8)(intptr_t)(ws+3456);
	i8 v10871 = *(i8*)(intptr_t)v10870;
	*(i8*)(intptr_t)(ws+3560) = v10871;
	i8 v10872 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v10872)();

	i8 v10873 = *(i8*)(intptr_t)(ws+3568);
	i8 v10874 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10874 = v10873;

	i8 v10875 = (i8)(intptr_t)(ws+3416);
	i1 v10876 = *(i1*)(intptr_t)v10875;
	*(i1*)(intptr_t)(ws+3496) = v10876;
	i8 v10877 = (i8)(intptr_t)(ws+3448);
	i8 v10878 = *(i8*)(intptr_t)v10877;
	*(i8*)(intptr_t)(ws+3504) = v10878;
	i8 v10879 = (i8)(intptr_t)(ws+3464);
	i8 v10880 = *(i8*)(intptr_t)v10879;
	*(i8*)(intptr_t)(ws+3512) = v10880;
	i8 v10881 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v10881)();

	i8 v10882 = *(i8*)(intptr_t)(ws+3520);
	i8 v10883 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10883 = v10882;

	i8 v10884 = (i8)(intptr_t)(ws+3472);
	i8 v10885 = *(i8*)(intptr_t)v10884;
	*(i8*)(intptr_t)(ws+3496) = v10885;
	i8 v10886 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10886)();

	i8 v10887 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v10887)();

	i8 v10888 = (i8)(intptr_t)(ws+3432);
	i8 v10889 = *(i8*)(intptr_t)v10888;
	*(i8*)(intptr_t)(ws+3496) = v10889;
	i2 v10890 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10890;
	i8 v10891 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v10891)();

	i8 v10892 = *(i8*)(intptr_t)(ws+3512);
	i8 v10893 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10893 = v10892;

	i8 v10894 = (i8)(intptr_t)(ws+3416);
	i1 v10895 = *(i1*)(intptr_t)v10894;
	*(i1*)(intptr_t)(ws+3552) = v10895;
	i8 v10896 = (i8)(intptr_t)(ws+3480);
	i8 v10897 = *(i8*)(intptr_t)v10896;
	*(i8*)(intptr_t)(ws+3560) = v10897;
	i8 v10898 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v10898)();

	i8 v10899 = *(i8*)(intptr_t)(ws+3568);
	i8 v10900 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10900 = v10899;

	i8 v10901 = (i8)(intptr_t)(ws+3488);
	i8 v10902 = *(i8*)(intptr_t)v10901;
	i8 v10903 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10903 = v10902;

	i8 v10904 = (i8)(intptr_t)(ws+3408);
	i8 v10905 = *(i8*)(intptr_t)v10904;
	i8 v10906 = *(i8*)(intptr_t)v10905;
	i8 v10907 = *(i8*)(intptr_t)v10906;
	i8 v10908 = (i8)(intptr_t)(ws+3304);
	i8 v10909 = *(i8*)(intptr_t)v10908;
	i8 v10910 = (0U+v10909)+(i8)(+24);
	*(i8*)(intptr_t)v10910 = v10907;

}
	void f296_i_check_sub_call_args(void);
const i1 c01_s018f[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f129_MidCall(void);
	void f260_Generate(void);
	void f297_i_end_call(void);
	void f305_yy_destructor(void);

// reduce_75 workspace at ws+3392 length ws+16
void f391_reduce_75(void) {

	i8 v10911 = (i8)(intptr_t)(ws+88);
	i8 v10912 = *(i8*)(intptr_t)v10911;
	i8 v10913 = (0U+v10912)+(i8)(+8);
	i8 v10914 = *(i8*)(intptr_t)v10913;
	i8 v10915 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10915 = v10914;

	i8 v10916 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10916)();

	i8 v10917 = (i8)(intptr_t)(ws+3392);
	i8 v10918 = *(i8*)(intptr_t)v10917;
	i8 v10919 = (0U+v10918)+(i8)(+81);
	i1 v10920 = *(i1*)(intptr_t)v10919;
	i1 v10921 = (i1)+0;
	if (v10920==v10921) goto c01_08a2; else goto c01_08a1;

c01_08a1:;

	i8 v10922 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+3696) = v10922;
	i8 v10923 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10923)();

c01_08a2:;

c01_089e:;

	i8 v10924 = (i8)(intptr_t)(ws+3320);
	i8 v10925 = *(i8*)(intptr_t)v10924;
	*(i8*)(intptr_t)(ws+3496) = v10925;
	i8 v10926 = (i8)(intptr_t)(ws+88);
	i8 v10927 = *(i8*)(intptr_t)v10926;
	i8 v10928 = *(i8*)(intptr_t)v10927;
	*(i8*)(intptr_t)(ws+3504) = v10928;
	i8 v10929 = (i8)(intptr_t)(ws+3392);
	i8 v10930 = *(i8*)(intptr_t)v10929;
	*(i8*)(intptr_t)(ws+3512) = v10930;
	i8 v10931 = (i8)(intptr_t)(f129_MidCall);

	((void(*)(void))(intptr_t)v10931)();

	i8 v10932 = *(i8*)(intptr_t)(ws+3520);
	i8 v10933 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10933 = v10932;

	i8 v10934 = (i8)(intptr_t)(ws+3400);
	i8 v10935 = *(i8*)(intptr_t)v10934;
	*(i8*)(intptr_t)(ws+3496) = v10935;
	i8 v10936 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10936)();

	i8 v10937 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v10937)();

	i1 v10938 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10938;
	i8 v10939 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10939;
	i8 v10940 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10940)();

}
	void f296_i_check_sub_call_args(void);
	void f129_MidCall(void);
	void f260_Generate(void);
const i1 c01_s0190[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f69_IsPtr(void);
const i1 c01_s0191[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x74,0x6f,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x73,0 };
	void f77_SimpleError(void);
	void f264_MakePointerType(void);
	void f272_CheckExpressionType(void);
	void f225_CheckNotPartialType(void);
	void f225_CheckNotPartialType(void);
	void f131_MidPoparg(void);
	void f136_MidDeref(void);
	void f137_MidStore(void);
	void f260_Generate(void);
	void f64_Discard(void);
const i1 c01_s0192[] = { 0x74,0x6f,0x6f,0x20,0x66,0x65,0x77,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f297_i_end_call(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_76 workspace at ws+3392 length ws+104
void f392_reduce_76(void) {

	i8 v10941 = (i8)(intptr_t)(ws+88);
	i8 v10942 = *(i8*)(intptr_t)v10941;
	i8 v10943 = (0U+v10942)+(i8)(+8);
	i8 v10944 = *(i8*)(intptr_t)v10943;
	i8 v10945 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10945 = v10944;

	i8 v10946 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10946)();

	i8 v10947 = (i8)(intptr_t)(ws+3320);
	i8 v10948 = *(i8*)(intptr_t)v10947;
	*(i8*)(intptr_t)(ws+3496) = v10948;
	i8 v10949 = (i8)(intptr_t)(ws+88);
	i8 v10950 = *(i8*)(intptr_t)v10949;
	i8 v10951 = *(i8*)(intptr_t)v10950;
	*(i8*)(intptr_t)(ws+3504) = v10951;
	i8 v10952 = (i8)(intptr_t)(ws+3392);
	i8 v10953 = *(i8*)(intptr_t)v10952;
	*(i8*)(intptr_t)(ws+3512) = v10953;
	i8 v10954 = (i8)(intptr_t)(f129_MidCall);

	((void(*)(void))(intptr_t)v10954)();

	i8 v10955 = *(i8*)(intptr_t)(ws+3520);
	i8 v10956 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10956 = v10955;

	i8 v10957 = (i8)(intptr_t)(ws+3400);
	i8 v10958 = *(i8*)(intptr_t)v10957;
	*(i8*)(intptr_t)(ws+3496) = v10958;
	i8 v10959 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10959)();

	i8 v10960 = (i8)(intptr_t)(ws+3392);
	i8 v10961 = *(i8*)(intptr_t)v10960;
	i8 v10962 = (0U+v10961)+(i8)(+81);
	i1 v10963 = *(i1*)(intptr_t)v10962;
	i8 v10964 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10964 = v10963;

	i1 v10965 = (i1)+0;
	i8 v10966 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v10966 = v10965;

	i8 v10967 = (i8)(intptr_t)(ws+3344);
	i8 v10968 = *(i8*)(intptr_t)v10967;
	i8 v10969 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10969 = v10968;

c01_08a3:;

	i8 v10970 = (i8)(intptr_t)(ws+3416);
	i8 v10971 = *(i8*)(intptr_t)v10970;
	i8 v10972 = (i8)+0;
	if (v10971==v10972) goto c01_08a8; else goto c01_08a7;

c01_08a7:;

	i8 v10973 = (i8)(intptr_t)(ws+3408);
	i1 v10974 = *(i1*)(intptr_t)v10973;
	i1 v10975 = (i1)+0;
	if (v10974==v10975) goto c01_08ac; else goto c01_08ad;

c01_08ac:;

	i8 v10976 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+3696) = v10976;
	i8 v10977 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10977)();

c01_08ad:;

c01_08a9:;

	i8 v10978 = (i8)(intptr_t)(ws+3408);
	i1 v10979 = *(i1*)(intptr_t)v10978;
	i1 v10980 = (0U+v10979)+(i1)(-1);
	i8 v10981 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10981 = v10980;

	i8 v10982 = (i8)(intptr_t)(ws+3392);
	i8 v10983 = *(i8*)(intptr_t)v10982;
	*(i8*)(intptr_t)(ws+3496) = v10983;
	i8 v10984 = (i8)(intptr_t)(ws+3408);
	i1 v10985 = *(i1*)(intptr_t)v10984;
	*(i1*)(intptr_t)(ws+3504) = v10985;
	i8 v10986 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10986)();

	i8 v10987 = *(i8*)(intptr_t)(ws+3512);
	i8 v10988 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10988 = v10987;

	i8 v10989 = (i8)(intptr_t)(ws+3424);
	i8 v10990 = *(i8*)(intptr_t)v10989;
	i8 v10991 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10991 = v10990;

	i8 v10992 = (i8)(intptr_t)(ws+3416);
	i8 v10993 = *(i8*)(intptr_t)v10992;
	i8 v10994 = (0U+v10993)+(i8)(+32);
	i8 v10995 = *(i8*)(intptr_t)v10994;
	i8 v10996 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10996 = v10995;

	i8 v10997 = (i8)+0;
	i8 v10998 = (i8)(intptr_t)(ws+3416);
	i8 v10999 = *(i8*)(intptr_t)v10998;
	i8 v11000 = (0U+v10999)+(i8)(+32);
	*(i8*)(intptr_t)v11000 = v10997;

	i8 v11001 = (i8)(intptr_t)(ws+3416);
	i8 v11002 = *(i8*)(intptr_t)v11001;
	i8 v11003 = (0U+v11002)+(i8)(+40);
	i8 v11004 = *(i8*)(intptr_t)v11003;
	i8 v11005 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11005 = v11004;

	i8 v11006 = (i8)(intptr_t)(ws+3440);
	i8 v11007 = *(i8*)(intptr_t)v11006;
	i8 v11008 = (0U+v11007)+(i8)(+24);
	i8 v11009 = *(i8*)(intptr_t)v11008;
	*(i8*)(intptr_t)(ws+3568) = v11009;
	i8 v11010 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v11010)();

	i1 v11011 = *(i1*)(intptr_t)(ws+3576);
	i8 v11012 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v11012 = v11011;

	i8 v11013 = (i8)(intptr_t)(ws+3448);
	i1 v11014 = *(i1*)(intptr_t)v11013;
	i1 v11015 = (i1)+0;
	if (v11014==v11015) goto c01_08b1; else goto c01_08b2;

c01_08b1:;

	i8 v11016 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+3696) = v11016;
	i8 v11017 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11017)();

c01_08b2:;

c01_08ae:;

	i8 v11018 = (i8)(intptr_t)(ws+3432);
	i8 v11019 = *(i8*)(intptr_t)v11018;
	i8 v11020 = *(i8*)(intptr_t)v11019;
	i8 v11021 = *(i8*)(intptr_t)v11020;
	*(i8*)(intptr_t)(ws+3504) = v11021;
	i8 v11022 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v11022)();

	i8 v11023 = *(i8*)(intptr_t)(ws+3512);
	i8 v11024 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v11024 = v11023;

	i8 v11025 = (i8)(intptr_t)(ws+3440);
	i8 v11026 = *(i8*)(intptr_t)v11025;
	*(i8*)(intptr_t)(ws+3504) = v11026;
	i8 v11027 = (i8)(intptr_t)(ws+3456);
	i8 v11028 = *(i8*)(intptr_t)v11027;
	*(i8*)(intptr_t)(ws+3512) = v11028;
	i8 v11029 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v11029)();

	i8 v11030 = (i8)(intptr_t)(ws+3432);
	i8 v11031 = *(i8*)(intptr_t)v11030;
	i8 v11032 = *(i8*)(intptr_t)v11031;
	i8 v11033 = *(i8*)(intptr_t)v11032;
	*(i8*)(intptr_t)(ws+3544) = v11033;
	i8 v11034 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11034)();

	i8 v11035 = (i8)(intptr_t)(ws+3440);
	i8 v11036 = *(i8*)(intptr_t)v11035;
	i8 v11037 = (0U+v11036)+(i8)(+24);
	i8 v11038 = *(i8*)(intptr_t)v11037;
	*(i8*)(intptr_t)(ws+3544) = v11038;
	i8 v11039 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11039)();

	i8 v11040 = (i8)(intptr_t)(ws+3432);
	i8 v11041 = *(i8*)(intptr_t)v11040;
	i8 v11042 = *(i8*)(intptr_t)v11041;
	i8 v11043 = *(i8*)(intptr_t)v11042;
	i8 v11044 = (0U+v11043)+(i8)(+48);
	i2 v11045 = *(i2*)(intptr_t)v11044;
	i1 v11046 = v11045;
	i8 v11047 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v11047 = v11046;

	i8 v11048 = (i8)(intptr_t)(ws+3464);
	i1 v11049 = *(i1*)(intptr_t)v11048;
	*(i1*)(intptr_t)(ws+3496) = v11049;
	i8 v11050 = (i8)(intptr_t)(ws+3392);
	i8 v11051 = *(i8*)(intptr_t)v11050;
	*(i8*)(intptr_t)(ws+3504) = v11051;
	i8 v11052 = (i8)(intptr_t)(ws+3432);
	i8 v11053 = *(i8*)(intptr_t)v11052;
	*(i8*)(intptr_t)(ws+3512) = v11053;
	i8 v11054 = (i8)(intptr_t)(ws+3409);
	i1 v11055 = *(i1*)(intptr_t)v11054;
	*(i1*)(intptr_t)(ws+3520) = v11055;
	i8 v11056 = (i8)(intptr_t)(f131_MidPoparg);

	((void(*)(void))(intptr_t)v11056)();

	i8 v11057 = *(i8*)(intptr_t)(ws+3528);
	i8 v11058 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v11058 = v11057;

	i8 v11059 = (i8)(intptr_t)(ws+3464);
	i1 v11060 = *(i1*)(intptr_t)v11059;
	*(i1*)(intptr_t)(ws+3552) = v11060;
	i8 v11061 = (i8)(intptr_t)(ws+3440);
	i8 v11062 = *(i8*)(intptr_t)v11061;
	*(i8*)(intptr_t)(ws+3560) = v11062;
	i8 v11063 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v11063)();

	i8 v11064 = *(i8*)(intptr_t)(ws+3568);
	i8 v11065 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v11065 = v11064;

	i8 v11066 = (i8)(intptr_t)(ws+3464);
	i1 v11067 = *(i1*)(intptr_t)v11066;
	*(i1*)(intptr_t)(ws+3496) = v11067;
	i8 v11068 = (i8)(intptr_t)(ws+3472);
	i8 v11069 = *(i8*)(intptr_t)v11068;
	*(i8*)(intptr_t)(ws+3504) = v11069;
	i8 v11070 = (i8)(intptr_t)(ws+3480);
	i8 v11071 = *(i8*)(intptr_t)v11070;
	*(i8*)(intptr_t)(ws+3512) = v11071;
	i8 v11072 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v11072)();

	i8 v11073 = *(i8*)(intptr_t)(ws+3520);
	i8 v11074 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v11074 = v11073;

	i8 v11075 = (i8)(intptr_t)(ws+3488);
	i8 v11076 = *(i8*)(intptr_t)v11075;
	*(i8*)(intptr_t)(ws+3496) = v11076;
	i8 v11077 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11077)();

	i8 v11078 = (i8)(intptr_t)(ws+3409);
	i1 v11079 = *(i1*)(intptr_t)v11078;
	i1 v11080 = (0U+v11079)+(i1)(+1);
	i8 v11081 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v11081 = v11080;

	i8 v11082 = (i8)(intptr_t)(ws+3432);
	i8 v11083 = *(i8*)(intptr_t)v11082;
	i8 v11084 = *(i8*)(intptr_t)v11083;
	i8 v11085 = (0U+v11084)+(i8)(+16);
	i8 v11086 = *(i8*)(intptr_t)v11085;
	i8 v11087 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11087 = v11086;

	goto c01_08a3;

c01_08a8:;

	i8 v11088 = (i8)(intptr_t)(ws+3344);
	i8 v11089 = *(i8*)(intptr_t)v11088;
	*(i8*)(intptr_t)(ws+3624) = v11089;
	i8 v11090 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11090)();

	i8 v11091 = (i8)(intptr_t)(ws+3409);
	i1 v11092 = *(i1*)(intptr_t)v11091;
	i8 v11093 = (i8)(intptr_t)(ws+3392);
	i8 v11094 = *(i8*)(intptr_t)v11093;
	i8 v11095 = (0U+v11094)+(i8)(+81);
	i1 v11096 = *(i1*)(intptr_t)v11095;
	if (v11092==v11096) goto c01_08b7; else goto c01_08b6;

c01_08b6:;

	i8 v11097 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+3696) = v11097;
	i8 v11098 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11098)();

c01_08b7:;

c01_08b3:;

	i8 v11099 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v11099)();

	i1 v11100 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v11100;
	i8 v11101 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11101;
	i8 v11102 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11102)();

	i1 v11103 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11103;
	i8 v11104 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11104;
	i8 v11105 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11105)();

}
	void f230_IsSubroutine(void);
	void f75_StartError(void);
const i1 c01_s0193[] = { 0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0194[] = { 0x20,0x74,0x6f,0x20,0x62,0x65,0x20,0x61,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f70_InternalAlloc(void);
	void f100_GetInputParameter(void);
	void f101_GetOutputParameter(void);

// reduce_77 workspace at ws+3392 length ws+48
void f393_reduce_77(void) {

	i8 v11106 = (i8)(intptr_t)(ws+3312);
	i8 v11107 = *(i8*)(intptr_t)v11106;
	i8 v11108 = (0U+v11107)+(i8)(+24);
	i8 v11109 = *(i8*)(intptr_t)v11108;
	*(i8*)(intptr_t)(ws+3568) = v11109;
	i8 v11110 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11110)();

	i1 v11111 = *(i1*)(intptr_t)(ws+3576);
	i8 v11112 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11112 = v11111;

	i8 v11113 = (i8)(intptr_t)(ws+3392);
	i1 v11114 = *(i1*)(intptr_t)v11113;
	i1 v11115 = (i1)+0;
	if (v11114==v11115) goto c01_08bb; else goto c01_08bc;

c01_08bb:;

	i8 v11116 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11116)();

	i8 v11117 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+3744) = v11117;
	i8 v11118 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11118)();

	i8 v11119 = (i8)(intptr_t)(ws+3312);
	i8 v11120 = *(i8*)(intptr_t)v11119;
	i8 v11121 = (0U+v11120)+(i8)(+24);
	i8 v11122 = *(i8*)(intptr_t)v11121;
	i8 v11123 = (0U+v11122)+(i8)(+32);
	i8 v11124 = *(i8*)(intptr_t)v11123;
	i8 v11125 = (0U+v11124)+(i8)(+8);
	i8 v11126 = *(i8*)(intptr_t)v11125;
	*(i8*)(intptr_t)(ws+3744) = v11126;
	i8 v11127 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11127)();

	i8 v11128 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+3744) = v11128;
	i8 v11129 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11129)();

	i8 v11130 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11130)();

c01_08bc:;

c01_08b8:;

	i8 v11131 = (i8)+42;
	*(i8*)(intptr_t)(ws+3672) = v11131;
	i8 v11132 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11132)();

	i8 v11133 = *(i8*)(intptr_t)(ws+3680);
	i8 v11134 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11134 = v11133;

	i8 v11135 = (i8)(intptr_t)(ws+3400);
	i8 v11136 = *(i8*)(intptr_t)v11135;
	i8 v11137 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11137 = v11136;

	i8 v11138 = (i8)(intptr_t)(ws+88);
	i8 v11139 = *(i8*)(intptr_t)v11138;
	i8 v11140 = (i8)(intptr_t)(ws+3408);
	i8 v11141 = *(i8*)(intptr_t)v11140;
	i8 v11142 = (0U+v11141)+(i8)(+16);
	*(i8*)(intptr_t)v11142 = v11139;

	i8 v11143 = (i8)(intptr_t)(ws+3312);
	i8 v11144 = *(i8*)(intptr_t)v11143;
	i8 v11145 = (0U+v11144)+(i8)(+24);
	i8 v11146 = *(i8*)(intptr_t)v11145;
	i8 v11147 = *(i8*)(intptr_t)v11146;
	i8 v11148 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11148 = v11147;

	i8 v11149 = (i8)(intptr_t)(ws+3312);
	i8 v11150 = *(i8*)(intptr_t)v11149;
	i8 v11151 = (i8)(intptr_t)(ws+3408);
	i8 v11152 = *(i8*)(intptr_t)v11151;
	*(i8*)(intptr_t)v11152 = v11150;

	i8 v11153 = (i8)(intptr_t)(ws+3416);
	i8 v11154 = *(i8*)(intptr_t)v11153;
	i8 v11155 = (i8)(intptr_t)(ws+3408);
	i8 v11156 = *(i8*)(intptr_t)v11155;
	i8 v11157 = (0U+v11156)+(i8)(+8);
	*(i8*)(intptr_t)v11157 = v11154;

	i8 v11158 = (i8)(intptr_t)(ws+3416);
	i8 v11159 = *(i8*)(intptr_t)v11158;
	*(i8*)(intptr_t)(ws+3472) = v11159;
	i1 v11160 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v11160;
	i8 v11161 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v11161)();

	i8 v11162 = *(i8*)(intptr_t)(ws+3488);
	i8 v11163 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11163 = v11162;

	i8 v11164 = (i8)(intptr_t)(ws+3424);
	i8 v11165 = *(i8*)(intptr_t)v11164;
	i8 v11166 = (i8)(intptr_t)(ws+3408);
	i8 v11167 = *(i8*)(intptr_t)v11166;
	i8 v11168 = (0U+v11167)+(i8)(+24);
	*(i8*)(intptr_t)v11168 = v11165;

	i8 v11169 = (i8)(intptr_t)(ws+3416);
	i8 v11170 = *(i8*)(intptr_t)v11169;
	*(i8*)(intptr_t)(ws+3496) = v11170;
	i1 v11171 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11171;
	i8 v11172 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11172)();

	i8 v11173 = *(i8*)(intptr_t)(ws+3512);
	i8 v11174 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11174 = v11173;

	i8 v11175 = (i8)(intptr_t)(ws+3432);
	i8 v11176 = *(i8*)(intptr_t)v11175;
	i8 v11177 = (i8)(intptr_t)(ws+3408);
	i8 v11178 = *(i8*)(intptr_t)v11177;
	i8 v11179 = (0U+v11178)+(i8)(+32);
	*(i8*)(intptr_t)v11179 = v11176;

	i8 v11180 = (i8)(intptr_t)(ws+3408);
	i8 v11181 = *(i8*)(intptr_t)v11180;
	i8 v11182 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v11182 = v11181;

}
	void f305_yy_destructor(void);

// reduce_78 workspace at ws+3392 length ws+0
void f394_reduce_78(void) {

	i8 v11183 = (i8)(intptr_t)(ws+3320);
	i8 v11184 = *(i8*)(intptr_t)v11183;
	i8 v11185 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11185 = v11184;

	i1 v11186 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11186;
	i8 v11187 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11187;
	i8 v11188 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11188)();

}
	void f105_MidEnd(void);
	void f305_yy_destructor(void);

// reduce_79 workspace at ws+3392 length ws+8
void f395_reduce_79(void) {

	i8 v11189 = (i8)(intptr_t)(f105_MidEnd);

	((void(*)(void))(intptr_t)v11189)();

	i8 v11190 = *(i8*)(intptr_t)(ws+3424);
	i8 v11191 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11191 = v11190;

	i8 v11192 = (i8)(intptr_t)(ws+3392);
	i8 v11193 = *(i8*)(intptr_t)v11192;
	i8 v11194 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11194 = v11193;

	i1 v11195 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11195;
	i8 v11196 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11196;
	i8 v11197 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11197)();

}

// reduce_80 workspace at ws+3392 length ws+0
void f396_reduce_80(void) {

	i8 v11198 = (i8)(intptr_t)(ws+3312);
	i8 v11199 = *(i8*)(intptr_t)v11198;
	i8 v11200 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11200 = v11199;

}
	void f64_Discard(void);
	void f305_yy_destructor(void);

// reduce_81 workspace at ws+3392 length ws+0
void f397_reduce_81(void) {

	i8 v11201 = (i8)(intptr_t)(ws+3312);
	i8 v11202 = *(i8*)(intptr_t)v11201;
	i8 v11203 = (0U+v11202)+(i8)(+32);
	i8 v11204 = *(i8*)(intptr_t)v11203;
	*(i8*)(intptr_t)(ws+3624) = v11204;
	i8 v11205 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11205)();

	i8 v11206 = (i8)(intptr_t)(ws+3328);
	i8 v11207 = *(i8*)(intptr_t)v11206;
	i8 v11208 = (i8)(intptr_t)(ws+3312);
	i8 v11209 = *(i8*)(intptr_t)v11208;
	i8 v11210 = (0U+v11209)+(i8)(+32);
	*(i8*)(intptr_t)v11210 = v11207;

	i8 v11211 = (i8)(intptr_t)(ws+3312);
	i8 v11212 = *(i8*)(intptr_t)v11211;
	i8 v11213 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11213 = v11212;

	i1 v11214 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11214;
	i8 v11215 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11215;
	i8 v11216 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11216)();

}
	void f75_StartError(void);
const i1 c01_s0195[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0x73,0x20,0x69,0x6e,0x20,0x63,0x61,0x6c,0x6c,0x20,0x74,0x6f,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f272_CheckExpressionType(void);
	void f225_CheckNotPartialType(void);
	void f225_CheckNotPartialType(void);
	void f167_NodeWidth(void);
	void f105_MidEnd(void);
	void f130_MidArg(void);

// reduce_82 workspace at ws+3392 length ws+32
void f398_reduce_82(void) {

	i8 v11217 = (i8)(intptr_t)(ws+88);
	i8 v11218 = *(i8*)(intptr_t)v11217;
	i8 v11219 = (0U+v11218)+(i8)(+24);
	i8 v11220 = *(i8*)(intptr_t)v11219;
	i8 v11221 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11221 = v11220;

	i8 v11222 = (i8)(intptr_t)(ws+3392);
	i8 v11223 = *(i8*)(intptr_t)v11222;
	i8 v11224 = (i8)+0;
	if (v11223==v11224) goto c01_08c0; else goto c01_08c1;

c01_08c0:;

	i8 v11225 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11225)();

	i8 v11226 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+3744) = v11226;
	i8 v11227 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11227)();

	i8 v11228 = (i8)(intptr_t)(ws+88);
	i8 v11229 = *(i8*)(intptr_t)v11228;
	i8 v11230 = (0U+v11229)+(i8)(+8);
	i8 v11231 = *(i8*)(intptr_t)v11230;
	i8 v11232 = *(i8*)(intptr_t)v11231;
	i8 v11233 = (0U+v11232)+(i8)(+8);
	i8 v11234 = *(i8*)(intptr_t)v11233;
	*(i8*)(intptr_t)(ws+3744) = v11234;
	i8 v11235 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11235)();

	i8 v11236 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11236)();

c01_08c1:;

c01_08bd:;

	i8 v11237 = (i8)(intptr_t)(ws+88);
	i8 v11238 = *(i8*)(intptr_t)v11237;
	i8 v11239 = (0U+v11238)+(i8)(+24);
	i8 v11240 = *(i8*)(intptr_t)v11239;
	i8 v11241 = *(i8*)(intptr_t)v11240;
	i8 v11242 = (0U+v11241)+(i8)(+16);
	i8 v11243 = *(i8*)(intptr_t)v11242;
	i8 v11244 = (i8)(intptr_t)(ws+88);
	i8 v11245 = *(i8*)(intptr_t)v11244;
	i8 v11246 = (0U+v11245)+(i8)(+24);
	*(i8*)(intptr_t)v11246 = v11243;

	i8 v11247 = (i8)(intptr_t)(ws+3312);
	i8 v11248 = *(i8*)(intptr_t)v11247;
	*(i8*)(intptr_t)(ws+3504) = v11248;
	i8 v11249 = (i8)(intptr_t)(ws+3392);
	i8 v11250 = *(i8*)(intptr_t)v11249;
	i8 v11251 = *(i8*)(intptr_t)v11250;
	i8 v11252 = *(i8*)(intptr_t)v11251;
	*(i8*)(intptr_t)(ws+3512) = v11252;
	i8 v11253 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v11253)();

	i8 v11254 = (i8)(intptr_t)(ws+3392);
	i8 v11255 = *(i8*)(intptr_t)v11254;
	i8 v11256 = *(i8*)(intptr_t)v11255;
	i8 v11257 = *(i8*)(intptr_t)v11256;
	*(i8*)(intptr_t)(ws+3544) = v11257;
	i8 v11258 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11258)();

	i8 v11259 = (i8)(intptr_t)(ws+3312);
	i8 v11260 = *(i8*)(intptr_t)v11259;
	i8 v11261 = (0U+v11260)+(i8)(+24);
	i8 v11262 = *(i8*)(intptr_t)v11261;
	*(i8*)(intptr_t)(ws+3544) = v11262;
	i8 v11263 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11263)();

	i8 v11264 = (i8)(intptr_t)(ws+88);
	i8 v11265 = *(i8*)(intptr_t)v11264;
	i8 v11266 = (0U+v11265)+(i8)(+40);
	i1 v11267 = *(i1*)(intptr_t)v11266;
	i1 v11268 = (0U+v11267)+(i1)(+1);
	i8 v11269 = (i8)(intptr_t)(ws+88);
	i8 v11270 = *(i8*)(intptr_t)v11269;
	i8 v11271 = (0U+v11270)+(i8)(+40);
	*(i1*)(intptr_t)v11271 = v11268;

	i8 v11272 = (i8)(intptr_t)(ws+3312);
	i8 v11273 = *(i8*)(intptr_t)v11272;
	*(i8*)(intptr_t)(ws+3696) = v11273;
	i8 v11274 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v11274)();

	i1 v11275 = *(i1*)(intptr_t)(ws+3704);
	i8 v11276 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11276 = v11275;

	i8 v11277 = (i8)(intptr_t)(f105_MidEnd);

	((void(*)(void))(intptr_t)v11277)();

	i8 v11278 = *(i8*)(intptr_t)(ws+3424);
	i8 v11279 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11279 = v11278;

	i8 v11280 = (i8)(intptr_t)(ws+3400);
	i1 v11281 = *(i1*)(intptr_t)v11280;
	*(i1*)(intptr_t)(ws+3424) = v11281;
	i8 v11282 = (i8)(intptr_t)(ws+3408);
	i8 v11283 = *(i8*)(intptr_t)v11282;
	*(i8*)(intptr_t)(ws+3432) = v11283;
	i8 v11284 = (i8)(intptr_t)(ws+3312);
	i8 v11285 = *(i8*)(intptr_t)v11284;
	*(i8*)(intptr_t)(ws+3440) = v11285;
	i8 v11286 = (i8)(intptr_t)(ws+88);
	i8 v11287 = *(i8*)(intptr_t)v11286;
	i8 v11288 = (0U+v11287)+(i8)(+8);
	i8 v11289 = *(i8*)(intptr_t)v11288;
	*(i8*)(intptr_t)(ws+3448) = v11289;
	i8 v11290 = (i8)(intptr_t)(ws+3392);
	i8 v11291 = *(i8*)(intptr_t)v11290;
	*(i8*)(intptr_t)(ws+3456) = v11291;
	i8 v11292 = (i8)(intptr_t)(ws+88);
	i8 v11293 = *(i8*)(intptr_t)v11292;
	i8 v11294 = (0U+v11293)+(i8)(+8);
	i8 v11295 = *(i8*)(intptr_t)v11294;
	i8 v11296 = (0U+v11295)+(i8)(+80);
	i1 v11297 = *(i1*)(intptr_t)v11296;
	i8 v11298 = (i8)(intptr_t)(ws+88);
	i8 v11299 = *(i8*)(intptr_t)v11298;
	i8 v11300 = (0U+v11299)+(i8)(+40);
	i1 v11301 = *(i1*)(intptr_t)v11300;
	i1 v11302 = (0U+v11297)-v11301;
	*(i1*)(intptr_t)(ws+3464) = v11302;
	i8 v11303 = (i8)(intptr_t)(f130_MidArg);

	((void(*)(void))(intptr_t)v11303)();

	i8 v11304 = *(i8*)(intptr_t)(ws+3472);
	i8 v11305 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11305 = v11304;

	i8 v11306 = (i8)(intptr_t)(ws+3416);
	i8 v11307 = *(i8*)(intptr_t)v11306;
	i8 v11308 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11308 = v11307;

}
	void f125_MidPair(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_83 workspace at ws+3392 length ws+8
void f399_reduce_83(void) {

	i8 v11309 = (i8)(intptr_t)(ws+3320);
	i8 v11310 = *(i8*)(intptr_t)v11309;
	*(i8*)(intptr_t)(ws+3400) = v11310;
	i8 v11311 = (i8)(intptr_t)(ws+3336);
	i8 v11312 = *(i8*)(intptr_t)v11311;
	*(i8*)(intptr_t)(ws+3408) = v11312;
	i8 v11313 = (i8)(intptr_t)(f125_MidPair);

	((void(*)(void))(intptr_t)v11313)();

	i8 v11314 = *(i8*)(intptr_t)(ws+3416);
	i8 v11315 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11315 = v11314;

	i8 v11316 = (i8)(intptr_t)(ws+3392);
	i8 v11317 = *(i8*)(intptr_t)v11316;
	i8 v11318 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11318 = v11317;

	i1 v11319 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11319;
	i8 v11320 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11320;
	i8 v11321 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11321)();

	i1 v11322 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11322;
	i8 v11323 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11323;
	i8 v11324 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11324)();

}
	void f125_MidPair(void);

// reduce_84 workspace at ws+3392 length ws+8
void f400_reduce_84(void) {

	i8 v11325 = (i8)(intptr_t)(ws+3312);
	i8 v11326 = *(i8*)(intptr_t)v11325;
	*(i8*)(intptr_t)(ws+3400) = v11326;
	i8 v11327 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v11327;
	i8 v11328 = (i8)(intptr_t)(f125_MidPair);

	((void(*)(void))(intptr_t)v11328)();

	i8 v11329 = *(i8*)(intptr_t)(ws+3416);
	i8 v11330 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11330 = v11329;

	i8 v11331 = (i8)(intptr_t)(ws+3392);
	i8 v11332 = *(i8*)(intptr_t)v11331;
	i8 v11333 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11333 = v11332;

}
	void f125_MidPair(void);
	void f305_yy_destructor(void);

// reduce_85 workspace at ws+3392 length ws+8
void f401_reduce_85(void) {

	i8 v11334 = (i8)(intptr_t)(ws+3312);
	i8 v11335 = *(i8*)(intptr_t)v11334;
	*(i8*)(intptr_t)(ws+3400) = v11335;
	i8 v11336 = (i8)(intptr_t)(ws+3328);
	i8 v11337 = *(i8*)(intptr_t)v11336;
	*(i8*)(intptr_t)(ws+3408) = v11337;
	i8 v11338 = (i8)(intptr_t)(f125_MidPair);

	((void(*)(void))(intptr_t)v11338)();

	i8 v11339 = *(i8*)(intptr_t)(ws+3416);
	i8 v11340 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11340 = v11339;

	i8 v11341 = (i8)(intptr_t)(ws+3392);
	i8 v11342 = *(i8*)(intptr_t)v11341;
	i8 v11343 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11343 = v11342;

	i1 v11344 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11344;
	i8 v11345 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11345;
	i8 v11346 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11346)();

}
	void f236_UndoLValue(void);

// reduce_86 workspace at ws+3392 length ws+8
void f402_reduce_86(void) {

	i8 v11347 = (i8)(intptr_t)(ws+3312);
	i8 v11348 = *(i8*)(intptr_t)v11347;
	*(i8*)(intptr_t)(ws+3440) = v11348;
	i8 v11349 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v11349)();

	i8 v11350 = *(i8*)(intptr_t)(ws+3448);
	i8 v11351 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11351 = v11350;

	i8 v11352 = (i8)(intptr_t)(ws+3392);
	i8 v11353 = *(i8*)(intptr_t)v11352;
	i8 v11354 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11354 = v11353;

}
	void f209_EmitterEmitSubroutineFlags(void);
	void f108_MidStartsub(void);
	void f260_Generate(void);
	void f109_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f305_yy_destructor(void);

// reduce_87 workspace at ws+3392 length ws+16
void f403_reduce_87(void) {

	i8 v11355 = (i8)(intptr_t)(ws+1552);
	i8 v11356 = *(i8*)(intptr_t)v11355;
	i8 v11357 = (0U+v11356)+(i8)(+82);
	i1 v11358 = *(i1*)(intptr_t)v11357;
	i1 v11359 = (0U+v11358)|(i1)(+2);
	i8 v11360 = (i8)(intptr_t)(ws+1552);
	i8 v11361 = *(i8*)(intptr_t)v11360;
	i8 v11362 = (0U+v11361)+(i8)(+82);
	*(i1*)(intptr_t)v11362 = v11359;

	i8 v11363 = (i8)(intptr_t)(ws+1552);
	i8 v11364 = *(i8*)(intptr_t)v11363;
	*(i8*)(intptr_t)(ws+3416) = v11364;
	i8 v11365 = (i8)(intptr_t)(f209_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11365)();

	i8 v11366 = (i8)(intptr_t)(ws+1552);
	i8 v11367 = *(i8*)(intptr_t)v11366;
	i8 v11368 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11368 = v11367;

	i8 v11369 = (i8)(intptr_t)(ws+48);
	i8 v11370 = *(i8*)(intptr_t)v11369;
	*(i8*)(intptr_t)(ws+3416) = v11370;
	i8 v11371 = (i8)(intptr_t)(f108_MidStartsub);

	((void(*)(void))(intptr_t)v11371)();

	i8 v11372 = *(i8*)(intptr_t)(ws+3424);
	i8 v11373 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11373 = v11372;

	i8 v11374 = (i8)(intptr_t)(ws+3392);
	i8 v11375 = *(i8*)(intptr_t)v11374;
	*(i8*)(intptr_t)(ws+3496) = v11375;
	i8 v11376 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11376)();

	i8 v11377 = (i8)(intptr_t)(ws+48);
	i8 v11378 = *(i8*)(intptr_t)v11377;
	*(i8*)(intptr_t)(ws+3416) = v11378;
	i8 v11379 = (i8)(intptr_t)(f109_MidEndsub);

	((void(*)(void))(intptr_t)v11379)();

	i8 v11380 = *(i8*)(intptr_t)(ws+3424);
	i8 v11381 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11381 = v11380;

	i8 v11382 = (i8)(intptr_t)(ws+3400);
	i8 v11383 = *(i8*)(intptr_t)v11382;
	*(i8*)(intptr_t)(ws+3496) = v11383;
	i8 v11384 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11384)();

	i8 v11385 = (i8)(intptr_t)(ws+48);
	i8 v11386 = *(i8*)(intptr_t)v11385;
	*(i8*)(intptr_t)(ws+3416) = v11386;
	i8 v11387 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11387)();

	i8 v11388 = (i8)(intptr_t)(ws+48);
	i8 v11389 = *(i8*)(intptr_t)v11388;
	i8 v11390 = (0U+v11389)+(i8)(+8);
	i8 v11391 = *(i8*)(intptr_t)v11390;
	i8 v11392 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11392 = v11391;

	i1 v11393 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11393;
	i8 v11394 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11394;
	i8 v11395 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11395)();

}
const i1 c01_s0196[] = { 0x74,0x79,0x70,0x65,0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x69,0x6e,0x74,0x65,0x72,0x66,0x61,0x63,0x65,0 };
	void f77_SimpleError(void);

// not_an_interface workspace at ws+3416 length ws+0
void f405_not_an_interface(void) {

	i8 v11396 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+3696) = v11396;
	i8 v11397 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11397)();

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


	i8 v11398 = (i8)(intptr_t)(ws+3312);
	i8 v11399 = *(i8*)(intptr_t)v11398;
	*(i8*)(intptr_t)(ws+3568) = v11399;
	i8 v11400 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11400)();

	i1 v11401 = *(i1*)(intptr_t)(ws+3576);
	i8 v11402 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11402 = v11401;

	i8 v11403 = (i8)(intptr_t)(ws+3392);
	i1 v11404 = *(i1*)(intptr_t)v11403;
	i1 v11405 = (i1)+0;
	if (v11404==v11405) goto c01_08c5; else goto c01_08c6;

c01_08c5:;

	i8 v11406 = (i8)(intptr_t)(f405_not_an_interface);

	((void(*)(void))(intptr_t)v11406)();

c01_08c6:;

c01_08c2:;

	i8 v11407 = (i8)(intptr_t)(ws+3312);
	i8 v11408 = *(i8*)(intptr_t)v11407;
	i8 v11409 = *(i8*)(intptr_t)v11408;
	i8 v11410 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11410 = v11409;

	i8 v11411 = (i8)(intptr_t)(ws+3400);
	i8 v11412 = *(i8*)(intptr_t)v11411;
	i8 v11413 = (0U+v11412)+(i8)(+82);
	i1 v11414 = *(i1*)(intptr_t)v11413;
	i1 v11415 = (0U+v11414)&(i1)(+2);
	i1 v11416 = (i1)+0;
	if (v11415==v11416) goto c01_08ca; else goto c01_08cb;

c01_08ca:;

	i8 v11417 = (i8)(intptr_t)(f405_not_an_interface);

	((void(*)(void))(intptr_t)v11417)();

c01_08cb:;

c01_08c7:;

	i8 v11418 = (i8)(intptr_t)(ws+1552);
	i8 v11419 = *(i8*)(intptr_t)v11418;
	i8 v11420 = (0U+v11419)+(i8)(+82);
	i1 v11421 = *(i1*)(intptr_t)v11420;
	i1 v11422 = (0U+v11421)|(i1)(+4);
	i8 v11423 = (i8)(intptr_t)(ws+1552);
	i8 v11424 = *(i8*)(intptr_t)v11423;
	i8 v11425 = (0U+v11424)+(i8)(+82);
	*(i1*)(intptr_t)v11425 = v11422;

	i8 v11426 = (i8)(intptr_t)(ws+3400);
	i8 v11427 = *(i8*)(intptr_t)v11426;
	i8 v11428 = (i8)(intptr_t)(ws+1552);
	i8 v11429 = *(i8*)(intptr_t)v11428;
	i8 v11430 = (0U+v11429)+(i8)(+48);
	*(i8*)(intptr_t)v11430 = v11427;

	i8 v11431 = (i8)(intptr_t)(ws+3312);
	i8 v11432 = *(i8*)(intptr_t)v11431;
	i8 v11433 = (i8)(intptr_t)(ws+1552);
	i8 v11434 = *(i8*)(intptr_t)v11433;
	i8 v11435 = (0U+v11434)+(i8)(+40);
	*(i8*)(intptr_t)v11435 = v11432;

	i8 v11436 = (i8)(intptr_t)(ws+48);
	i8 v11437 = *(i8*)(intptr_t)v11436;
	*(i8*)(intptr_t)(ws+3504) = v11437;
	i8 v11438 = (i8)(intptr_t)(ws+3400);
	i8 v11439 = *(i8*)(intptr_t)v11438;
	*(i8*)(intptr_t)(ws+3512) = v11439;
	i8 v11440 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11440)();

	i8 v11441 = (i8)(intptr_t)(ws+3400);
	i8 v11442 = *(i8*)(intptr_t)v11441;
	*(i8*)(intptr_t)(ws+3504) = v11442;
	i8 v11443 = (i8)(intptr_t)(ws+1552);
	i8 v11444 = *(i8*)(intptr_t)v11443;
	*(i8*)(intptr_t)(ws+3512) = v11444;
	i8 v11445 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11445)();

	i8 v11446 = (i8)(intptr_t)(ws+3400);
	i8 v11447 = *(i8*)(intptr_t)v11446;
	i8 v11448 = (0U+v11447)+(i8)(+80);
	i1 v11449 = *(i1*)(intptr_t)v11448;
	i8 v11450 = (i8)(intptr_t)(ws+1552);
	i8 v11451 = *(i8*)(intptr_t)v11450;
	i8 v11452 = (0U+v11451)+(i8)(+80);
	*(i1*)(intptr_t)v11452 = v11449;

	i8 v11453 = (i8)(intptr_t)(ws+1552);
	i8 v11454 = *(i8*)(intptr_t)v11453;
	i8 v11455 = (0U+v11454)+(i8)(+80);
	i1 v11456 = *(i1*)(intptr_t)v11455;
	i1 v11457 = (i1)+0;
	if (v11456==v11457) goto c01_08d0; else goto c01_08cf;

c01_08cf:;

	i8 v11458 = (i8)(intptr_t)(ws+3400);
	i8 v11459 = *(i8*)(intptr_t)v11458;
	i8 v11460 = (0U+v11459)+(i8)(+16);
	i8 v11461 = *(i8*)(intptr_t)v11460;
	*(i8*)(intptr_t)(ws+3416) = v11461;
	i8 v11462 = (i8)(intptr_t)(ws+1552);
	i8 v11463 = *(i8*)(intptr_t)v11462;
	*(i8*)(intptr_t)(ws+3424) = v11463;
	i8 v11464 = (i8)(intptr_t)(f268_CopyParameterList);

	((void(*)(void))(intptr_t)v11464)();

c01_08d0:;

c01_08cc:;

	i8 v11465 = (i8)(intptr_t)(ws+3400);
	i8 v11466 = *(i8*)(intptr_t)v11465;
	i8 v11467 = (0U+v11466)+(i8)(+81);
	i1 v11468 = *(i1*)(intptr_t)v11467;
	i8 v11469 = (i8)(intptr_t)(ws+1552);
	i8 v11470 = *(i8*)(intptr_t)v11469;
	i8 v11471 = (0U+v11470)+(i8)(+81);
	*(i1*)(intptr_t)v11471 = v11468;

	i8 v11472 = (i8)(intptr_t)(ws+1552);
	i8 v11473 = *(i8*)(intptr_t)v11472;
	i8 v11474 = (0U+v11473)+(i8)(+81);
	i1 v11475 = *(i1*)(intptr_t)v11474;
	i1 v11476 = (i1)+0;
	if (v11475==v11476) goto c01_08d5; else goto c01_08d4;

c01_08d4:;

	i8 v11477 = (i8)(intptr_t)(ws+3400);
	i8 v11478 = *(i8*)(intptr_t)v11477;
	*(i8*)(intptr_t)(ws+3496) = v11478;
	i1 v11479 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11479;
	i8 v11480 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11480)();

	i8 v11481 = *(i8*)(intptr_t)(ws+3512);
	i8 v11482 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11482 = v11481;

	i8 v11483 = (i8)(intptr_t)(ws+3408);
	i8 v11484 = *(i8*)(intptr_t)v11483;
	*(i8*)(intptr_t)(ws+3416) = v11484;
	i8 v11485 = (i8)(intptr_t)(ws+1552);
	i8 v11486 = *(i8*)(intptr_t)v11485;
	*(i8*)(intptr_t)(ws+3424) = v11486;
	i8 v11487 = (i8)(intptr_t)(f268_CopyParameterList);

	((void(*)(void))(intptr_t)v11487)();

c01_08d5:;

c01_08d1:;

	i8 v11488 = (i8)(intptr_t)(ws+1552);
	i8 v11489 = *(i8*)(intptr_t)v11488;
	*(i8*)(intptr_t)(ws+3416) = v11489;
	i8 v11490 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11490)();

	i8 v11491 = (i8)(intptr_t)(ws+1552);
	i8 v11492 = *(i8*)(intptr_t)v11491;
	*(i8*)(intptr_t)(ws+3416) = v11492;
	i8 v11493 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11493)();

	i8 v11494 = (i8)(intptr_t)(ws+1552);
	i8 v11495 = *(i8*)(intptr_t)v11494;
	*(i8*)(intptr_t)(ws+3416) = v11495;
	i8 v11496 = (i8)(intptr_t)(f209_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11496)();

	i1 v11497 = (i1)+69;
	*(i1*)(intptr_t)(ws+3504) = v11497;
	i8 v11498 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11498;
	i8 v11499 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11499)();

}
	void f202_EmitterDeclareExternalSubroutine(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_89 workspace at ws+3392 length ws+0
void f406_reduce_89(void) {

	i8 v11500 = (i8)(intptr_t)(ws+1552);
	i8 v11501 = *(i8*)(intptr_t)v11500;
	i8 v11502 = (0U+v11501)+(i8)(+56);
	i2 v11503 = *(i2*)(intptr_t)v11502;
	*(i2*)(intptr_t)(ws+3392) = v11503;
	i8 v11504 = (i8)(intptr_t)(ws+3320);
	i8 v11505 = *(i8*)(intptr_t)v11504;
	*(i8*)(intptr_t)(ws+3400) = v11505;
	i8 v11506 = (i8)(intptr_t)(f202_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v11506)();

	i1 v11507 = (i1)+11;
	*(i1*)(intptr_t)(ws+3504) = v11507;
	i8 v11508 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11508;
	i8 v11509 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11509)();

	i1 v11510 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v11510;
	i8 v11511 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11511;
	i8 v11512 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11512)();

	i1 v11513 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11513;
	i8 v11514 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11514;
	i8 v11515 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11515)();

}
	void f70_InternalAlloc(void);
	void f240_AllocSubrId(void);
	void f67_AllocNewType(void);
	void f201_EmitterDeclareSubroutine(void);

// reduce_90 workspace at ws+3392 length ws+32
void f407_reduce_90(void) {

	i8 v11516 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v11516;
	i8 v11517 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11517)();

	i8 v11518 = *(i8*)(intptr_t)(ws+3680);
	i8 v11519 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11519 = v11518;

	i8 v11520 = (i8)(intptr_t)(ws+3392);
	i8 v11521 = *(i8*)(intptr_t)v11520;
	i8 v11522 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v11522 = v11521;

	i8 v11523 = (i8)(intptr_t)(ws+48);
	i8 v11524 = *(i8*)(intptr_t)v11523;
	i8 v11525 = (0U+v11524)+(i8)(+16);
	i8 v11526 = (i8)(intptr_t)(ws+1552);
	i8 v11527 = *(i8*)(intptr_t)v11526;
	i8 v11528 = (0U+v11527)+(i8)(+32);
	*(i8*)(intptr_t)v11528 = v11525;

	i8 v11529 = (i8)(intptr_t)(ws+48);
	i8 v11530 = *(i8*)(intptr_t)v11529;
	i8 v11531 = (i8)(intptr_t)(ws+1552);
	i8 v11532 = *(i8*)(intptr_t)v11531;
	i8 v11533 = (0U+v11532)+(i8)(+8);
	*(i8*)(intptr_t)v11533 = v11530;

	i8 v11534 = (i8)(intptr_t)(f240_AllocSubrId);

	((void(*)(void))(intptr_t)v11534)();

	i2 v11535 = *(i2*)(intptr_t)(ws+3424);
	i8 v11536 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v11536 = v11535;

	i8 v11537 = (i8)(intptr_t)(ws+3400);
	i2 v11538 = *(i2*)(intptr_t)v11537;
	i8 v11539 = (i8)(intptr_t)(ws+1552);
	i8 v11540 = *(i8*)(intptr_t)v11539;
	i8 v11541 = (0U+v11540)+(i8)(+56);
	*(i2*)(intptr_t)v11541 = v11538;

	i8 v11542 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11542)();

	i8 v11543 = *(i8*)(intptr_t)(ws+3536);
	i8 v11544 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11544 = v11543;

	i8 v11545 = (i8)(intptr_t)(ws+3408);
	i8 v11546 = *(i8*)(intptr_t)v11545;
	i8 v11547 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11547 = v11546;

	i1 v11548 = (i1)+6;
	i8 v11549 = (i8)(intptr_t)(ws+3416);
	i8 v11550 = *(i8*)(intptr_t)v11549;
	i8 v11551 = (0U+v11550)+(i8)(+52);
	*(i1*)(intptr_t)v11551 = v11548;

	i8 v11552 = (i8)(intptr_t)(ws+1536);
	i8 v11553 = *(i8*)(intptr_t)v11552;
	i8 v11554 = (0U+v11553)+(i8)(+48);
	i2 v11555 = *(i2*)(intptr_t)v11554;
	i8 v11556 = (i8)(intptr_t)(ws+3416);
	i8 v11557 = *(i8*)(intptr_t)v11556;
	i8 v11558 = (0U+v11557)+(i8)(+48);
	*(i2*)(intptr_t)v11558 = v11555;

	i8 v11559 = (i8)(intptr_t)(ws+1536);
	i8 v11560 = *(i8*)(intptr_t)v11559;
	i8 v11561 = (0U+v11560)+(i8)(+53);
	i1 v11562 = *(i1*)(intptr_t)v11561;
	i8 v11563 = (i8)(intptr_t)(ws+3416);
	i8 v11564 = *(i8*)(intptr_t)v11563;
	i8 v11565 = (0U+v11564)+(i8)(+53);
	*(i1*)(intptr_t)v11565 = v11562;

	i8 v11566 = (i8)(intptr_t)(ws+1536);
	i8 v11567 = *(i8*)(intptr_t)v11566;
	i8 v11568 = (0U+v11567)+(i8)(+50);
	i2 v11569 = *(i2*)(intptr_t)v11568;
	i8 v11570 = (i8)(intptr_t)(ws+3416);
	i8 v11571 = *(i8*)(intptr_t)v11570;
	i8 v11572 = (0U+v11571)+(i8)(+50);
	*(i2*)(intptr_t)v11572 = v11569;

	i8 v11573 = (i8)(intptr_t)(ws+1552);
	i8 v11574 = *(i8*)(intptr_t)v11573;
	i8 v11575 = (i8)(intptr_t)(ws+3416);
	i8 v11576 = *(i8*)(intptr_t)v11575;
	*(i8*)(intptr_t)v11576 = v11574;

	i8 v11577 = (i8)(intptr_t)(ws+3416);
	i8 v11578 = *(i8*)(intptr_t)v11577;
	i8 v11579 = (i8)(intptr_t)(ws+1552);
	i8 v11580 = *(i8*)(intptr_t)v11579;
	i8 v11581 = (0U+v11580)+(i8)(+40);
	*(i8*)(intptr_t)v11581 = v11578;

	i8 v11582 = (i8)(intptr_t)(ws+1552);
	i8 v11583 = *(i8*)(intptr_t)v11582;
	i8 v11584 = (i8)(intptr_t)(ws+1552);
	i8 v11585 = *(i8*)(intptr_t)v11584;
	i8 v11586 = (0U+v11585)+(i8)(+48);
	*(i8*)(intptr_t)v11586 = v11583;

	i1 v11587 = (i1)+30;
	i8 v11588 = (i8)(intptr_t)(ws+3312);
	i8 v11589 = *(i8*)(intptr_t)v11588;
	i8 v11590 = (0U+v11589)+(i8)(+32);
	*(i1*)(intptr_t)v11590 = v11587;

	i8 v11591 = (i8)(intptr_t)(ws+3416);
	i8 v11592 = *(i8*)(intptr_t)v11591;
	i8 v11593 = (i8)(intptr_t)(ws+3312);
	i8 v11594 = *(i8*)(intptr_t)v11593;
	*(i8*)(intptr_t)v11594 = v11592;

	i8 v11595 = (i8)(intptr_t)(ws+3312);
	i8 v11596 = *(i8*)(intptr_t)v11595;
	i8 v11597 = (i8)(intptr_t)(ws+3416);
	i8 v11598 = *(i8*)(intptr_t)v11597;
	i8 v11599 = (0U+v11598)+(i8)(+32);
	*(i8*)(intptr_t)v11599 = v11596;

	i8 v11600 = (i8)(intptr_t)(ws+3312);
	i8 v11601 = *(i8*)(intptr_t)v11600;
	i8 v11602 = (i8)(intptr_t)(ws+1552);
	i8 v11603 = *(i8*)(intptr_t)v11602;
	*(i8*)(intptr_t)v11603 = v11601;

	i8 v11604 = (i8)(intptr_t)(ws+1552);
	i8 v11605 = *(i8*)(intptr_t)v11604;
	*(i8*)(intptr_t)(ws+3424) = v11605;
	i8 v11606 = (i8)(intptr_t)(f201_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v11606)();

	i8 v11607 = (i8)(intptr_t)(ws+3312);
	i8 v11608 = *(i8*)(intptr_t)v11607;
	i8 v11609 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11609 = v11608;

}
	void f230_IsSubroutine(void);
const i1 c01_s0197[] = { 0x6e,0x6f,0x74,0x20,0x61,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0 };
	void f77_SimpleError(void);
const i1 c01_s0198[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
const i1 c01_s0199[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);

// reduce_91 workspace at ws+3392 length ws+1
void f408_reduce_91(void) {

	i8 v11610 = (i8)(intptr_t)(ws+3312);
	i8 v11611 = *(i8*)(intptr_t)v11610;
	i8 v11612 = *(i8*)(intptr_t)v11611;
	*(i8*)(intptr_t)(ws+3568) = v11612;
	i8 v11613 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11613)();

	i1 v11614 = *(i1*)(intptr_t)(ws+3576);
	i8 v11615 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11615 = v11614;

	i8 v11616 = (i8)(intptr_t)(ws+3312);
	i8 v11617 = *(i8*)(intptr_t)v11616;
	i8 v11618 = (0U+v11617)+(i8)(+32);
	i1 v11619 = *(i1*)(intptr_t)v11618;
	i1 v11620 = (i1)+30;
	if (v11619==v11620) goto c01_08dd; else goto c01_08db;

c01_08dd:;

	i8 v11621 = (i8)(intptr_t)(ws+3392);
	i1 v11622 = *(i1*)(intptr_t)v11621;
	i1 v11623 = (i1)+0;
	if (v11622==v11623) goto c01_08db; else goto c01_08dc;

c01_08db:;

	i8 v11624 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+3696) = v11624;
	i8 v11625 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11625)();

c01_08dc:;

c01_08d6:;

	i8 v11626 = (i8)(intptr_t)(ws+3312);
	i8 v11627 = *(i8*)(intptr_t)v11626;
	i8 v11628 = *(i8*)(intptr_t)v11627;
	i8 v11629 = *(i8*)(intptr_t)v11628;
	i8 v11630 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v11630 = v11629;

	i8 v11631 = (i8)(intptr_t)(ws+1552);
	i8 v11632 = *(i8*)(intptr_t)v11631;
	i8 v11633 = (0U+v11632)+(i8)(+82);
	i1 v11634 = *(i1*)(intptr_t)v11633;
	i1 v11635 = (0U+v11634)&(i1)(+1);
	i1 v11636 = (i1)+0;
	if (v11635==v11636) goto c01_08e2; else goto c01_08e1;

c01_08e1:;

	i8 v11637 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+3696) = v11637;
	i8 v11638 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11638)();

c01_08e2:;

c01_08de:;

	i8 v11639 = (i8)(intptr_t)(ws+1552);
	i8 v11640 = *(i8*)(intptr_t)v11639;
	i8 v11641 = (0U+v11640)+(i8)(+8);
	i8 v11642 = *(i8*)(intptr_t)v11641;
	i8 v11643 = (i8)(intptr_t)(ws+48);
	i8 v11644 = *(i8*)(intptr_t)v11643;
	if (v11642==v11644) goto c01_08e7; else goto c01_08e6;

c01_08e6:;

	i8 v11645 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+3696) = v11645;
	i8 v11646 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11646)();

c01_08e7:;

c01_08e3:;

	i1 v11647 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11647;
	i8 v11648 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11648;
	i8 v11649 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11649)();

}
	void f70_InternalAlloc(void);
	void f108_MidStartsub(void);
	void f260_Generate(void);

// reduce_92 workspace at ws+3392 length ws+24
void f409_reduce_92(void) {

	i8 v11650 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v11650;
	i8 v11651 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11651)();

	i8 v11652 = *(i8*)(intptr_t)(ws+3680);
	i8 v11653 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11653 = v11652;

	i8 v11654 = (i8)(intptr_t)(ws+3392);
	i8 v11655 = *(i8*)(intptr_t)v11654;
	i8 v11656 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11656 = v11655;

	i8 v11657 = (i8)(intptr_t)(ws+96);
	i8 v11658 = *(i8*)(intptr_t)v11657;
	i8 v11659 = (i8)(intptr_t)(ws+3400);
	i8 v11660 = *(i8*)(intptr_t)v11659;
	i8 v11661 = (0U+v11660)+(i8)(+8);
	*(i8*)(intptr_t)v11661 = v11658;

	i8 v11662 = (i8)(intptr_t)(ws+60);
	i2 v11663 = *(i2*)(intptr_t)v11662;
	i8 v11664 = (i8)(intptr_t)(ws+3400);
	i8 v11665 = *(i8*)(intptr_t)v11664;
	*(i2*)(intptr_t)v11665 = v11663;

	i2 v11666 = (i2)+0;
	i8 v11667 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11667 = v11666;

	i8 v11668 = (i8)(intptr_t)(ws+62);
	i2 v11669 = *(i2*)(intptr_t)v11668;
	i8 v11670 = (i8)(intptr_t)(ws+3400);
	i8 v11671 = *(i8*)(intptr_t)v11670;
	i8 v11672 = (0U+v11671)+(i8)(+2);
	*(i2*)(intptr_t)v11672 = v11669;

	i2 v11673 = (i2)+0;
	i8 v11674 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11674 = v11673;

	i8 v11675 = (i8)(intptr_t)(ws+3400);
	i8 v11676 = *(i8*)(intptr_t)v11675;
	i8 v11677 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11677 = v11676;

	i8 v11678 = (i8)(intptr_t)(ws+1552);
	i8 v11679 = *(i8*)(intptr_t)v11678;
	i8 v11680 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11680 = v11679;

	i8 v11681 = (i8)(intptr_t)(ws+48);
	i8 v11682 = *(i8*)(intptr_t)v11681;
	*(i8*)(intptr_t)(ws+3416) = v11682;
	i8 v11683 = (i8)(intptr_t)(f108_MidStartsub);

	((void(*)(void))(intptr_t)v11683)();

	i8 v11684 = *(i8*)(intptr_t)(ws+3424);
	i8 v11685 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11685 = v11684;

	i8 v11686 = (i8)(intptr_t)(ws+3408);
	i8 v11687 = *(i8*)(intptr_t)v11686;
	*(i8*)(intptr_t)(ws+3496) = v11687;
	i8 v11688 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11688)();

	i8 v11689 = (i8)(intptr_t)(ws+48);
	i8 v11690 = *(i8*)(intptr_t)v11689;
	i8 v11691 = (0U+v11690)+(i8)(+82);
	i1 v11692 = *(i1*)(intptr_t)v11691;
	i1 v11693 = (0U+v11692)|(i1)(+1);
	i8 v11694 = (i8)(intptr_t)(ws+48);
	i8 v11695 = *(i8*)(intptr_t)v11694;
	i8 v11696 = (0U+v11695)+(i8)(+82);
	*(i1*)(intptr_t)v11696 = v11693;

}
	void f109_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f37_Free(void);
	void f266_DestructSubroutineContents(void);
	void f305_yy_destructor(void);

// reduce_93 workspace at ws+3392 length ws+24
void f410_reduce_93(void) {

	i8 v11697 = (i8)(intptr_t)(ws+48);
	i8 v11698 = *(i8*)(intptr_t)v11697;
	*(i8*)(intptr_t)(ws+3416) = v11698;
	i8 v11699 = (i8)(intptr_t)(f109_MidEndsub);

	((void(*)(void))(intptr_t)v11699)();

	i8 v11700 = *(i8*)(intptr_t)(ws+3424);
	i8 v11701 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11701 = v11700;

	i8 v11702 = (i8)(intptr_t)(ws+3392);
	i8 v11703 = *(i8*)(intptr_t)v11702;
	*(i8*)(intptr_t)(ws+3496) = v11703;
	i8 v11704 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11704)();

	i8 v11705 = (i8)(intptr_t)(ws+48);
	i8 v11706 = *(i8*)(intptr_t)v11705;
	*(i8*)(intptr_t)(ws+3416) = v11706;
	i8 v11707 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11707)();

	i8 v11708 = (i8)(intptr_t)(ws+96);
	i8 v11709 = *(i8*)(intptr_t)v11708;
	i2 v11710 = *(i2*)(intptr_t)v11709;
	i8 v11711 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11711 = v11710;

	i8 v11712 = (i8)(intptr_t)(ws+96);
	i8 v11713 = *(i8*)(intptr_t)v11712;
	i8 v11714 = (0U+v11713)+(i8)(+2);
	i2 v11715 = *(i2*)(intptr_t)v11714;
	i8 v11716 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11716 = v11715;

	i8 v11717 = (i8)(intptr_t)(ws+96);
	i8 v11718 = *(i8*)(intptr_t)v11717;
	i8 v11719 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11719 = v11718;

	i8 v11720 = (i8)(intptr_t)(ws+3400);
	i8 v11721 = *(i8*)(intptr_t)v11720;
	i8 v11722 = (0U+v11721)+(i8)(+8);
	i8 v11723 = *(i8*)(intptr_t)v11722;
	i8 v11724 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11724 = v11723;

	i8 v11725 = (i8)(intptr_t)(ws+3400);
	i8 v11726 = *(i8*)(intptr_t)v11725;
	*(i8*)(intptr_t)(ws+3712) = v11726;
	i8 v11727 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11727)();

	i8 v11728 = (i8)(intptr_t)(ws+48);
	i8 v11729 = *(i8*)(intptr_t)v11728;
	i8 v11730 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11730 = v11729;

	i8 v11731 = (i8)(intptr_t)(ws+3408);
	i8 v11732 = *(i8*)(intptr_t)v11731;
	i8 v11733 = (0U+v11732)+(i8)(+8);
	i8 v11734 = *(i8*)(intptr_t)v11733;
	i8 v11735 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11735 = v11734;

	i8 v11736 = (i8)(intptr_t)(ws+3408);
	i8 v11737 = *(i8*)(intptr_t)v11736;
	*(i8*)(intptr_t)(ws+3416) = v11737;
	i8 v11738 = (i8)(intptr_t)(f266_DestructSubroutineContents);

	((void(*)(void))(intptr_t)v11738)();

	i1 v11739 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11739;
	i8 v11740 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11740;
	i8 v11741 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11741)();

}
	void f207_EmitterEmitInputParameters(void);
	void f208_EmitterEmitOutputParameters(void);

// reduce_94 workspace at ws+3392 length ws+0
void f411_reduce_94(void) {

	i1 v11742 = (i1)+0;
	i8 v11743 = (i8)(intptr_t)(ws+1552);
	i8 v11744 = *(i8*)(intptr_t)v11743;
	i8 v11745 = (0U+v11744)+(i8)(+81);
	*(i1*)(intptr_t)v11745 = v11742;

	i8 v11746 = (i8)(intptr_t)(ws+1552);
	i8 v11747 = *(i8*)(intptr_t)v11746;
	*(i8*)(intptr_t)(ws+3416) = v11747;
	i8 v11748 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11748)();

	i8 v11749 = (i8)(intptr_t)(ws+1552);
	i8 v11750 = *(i8*)(intptr_t)v11749;
	*(i8*)(intptr_t)(ws+3416) = v11750;
	i8 v11751 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11751)();

}
	void f99_CountParameters(void);
	void f207_EmitterEmitInputParameters(void);
	void f208_EmitterEmitOutputParameters(void);
	void f305_yy_destructor(void);

// reduce_95 workspace at ws+3392 length ws+1
void f412_reduce_95(void) {

	i8 v11752 = (i8)(intptr_t)(ws+3312);
	i8 v11753 = *(i8*)(intptr_t)v11752;
	*(i8*)(intptr_t)(ws+3400) = v11753;
	i8 v11754 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11754)();

	i1 v11755 = *(i1*)(intptr_t)(ws+3408);
	i8 v11756 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11756 = v11755;

	i8 v11757 = (i8)(intptr_t)(ws+3392);
	i1 v11758 = *(i1*)(intptr_t)v11757;
	i8 v11759 = (i8)(intptr_t)(ws+1552);
	i8 v11760 = *(i8*)(intptr_t)v11759;
	i8 v11761 = (0U+v11760)+(i8)(+81);
	*(i1*)(intptr_t)v11761 = v11758;

	i8 v11762 = (i8)(intptr_t)(ws+1552);
	i8 v11763 = *(i8*)(intptr_t)v11762;
	*(i8*)(intptr_t)(ws+3416) = v11763;
	i8 v11764 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11764)();

	i8 v11765 = (i8)(intptr_t)(ws+1552);
	i8 v11766 = *(i8*)(intptr_t)v11765;
	*(i8*)(intptr_t)(ws+3416) = v11766;
	i8 v11767 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11767)();

	i1 v11768 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11768;
	i8 v11769 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11769;
	i8 v11770 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11770)();

}
	void f99_CountParameters(void);

// reduce_96 workspace at ws+3392 length ws+1
void f413_reduce_96(void) {

	i8 v11771 = (i8)(intptr_t)(ws+3312);
	i8 v11772 = *(i8*)(intptr_t)v11771;
	*(i8*)(intptr_t)(ws+3400) = v11772;
	i8 v11773 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11773)();

	i1 v11774 = *(i1*)(intptr_t)(ws+3408);
	i8 v11775 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11775 = v11774;

	i8 v11776 = (i8)(intptr_t)(ws+3392);
	i1 v11777 = *(i1*)(intptr_t)v11776;
	i8 v11778 = (i8)(intptr_t)(ws+1552);
	i8 v11779 = *(i8*)(intptr_t)v11778;
	i8 v11780 = (0U+v11779)+(i8)(+80);
	*(i1*)(intptr_t)v11780 = v11777;

}
	void f305_yy_destructor(void);

// reduce_97 workspace at ws+3392 length ws+0
void f414_reduce_97(void) {

	i8 v11781 = (i8)+0;
	i8 v11782 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11782 = v11781;

	i1 v11783 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11783;
	i8 v11784 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11784;
	i8 v11785 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11785)();

}
	void f305_yy_destructor(void);

// reduce_98 workspace at ws+3392 length ws+0
void f415_reduce_98(void) {

	i8 v11786 = (i8)(intptr_t)(ws+3320);
	i8 v11787 = *(i8*)(intptr_t)v11786;
	i8 v11788 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11788 = v11787;

	i1 v11789 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11789;
	i8 v11790 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11790;
	i8 v11791 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11791)();

}

// reduce_99 workspace at ws+3392 length ws+0
void f416_reduce_99(void) {

	i8 v11792 = (i8)(intptr_t)(ws+3312);
	i8 v11793 = *(i8*)(intptr_t)v11792;
	i8 v11794 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11794 = v11793;

}
	void f305_yy_destructor(void);

// reduce_100 workspace at ws+3392 length ws+0
void f417_reduce_100(void) {

	i8 v11795 = (i8)(intptr_t)(ws+3312);
	i8 v11796 = *(i8*)(intptr_t)v11795;
	i8 v11797 = (i8)(intptr_t)(ws+3328);
	i8 v11798 = *(i8*)(intptr_t)v11797;
	i8 v11799 = *(i8*)(intptr_t)v11798;
	i8 v11800 = (0U+v11799)+(i8)(+16);
	*(i8*)(intptr_t)v11800 = v11796;

	i8 v11801 = (i8)(intptr_t)(ws+3328);
	i8 v11802 = *(i8*)(intptr_t)v11801;
	i8 v11803 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11803 = v11802;

	i1 v11804 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11804;
	i8 v11805 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11805;
	i8 v11806 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11806)();

}
	void f222_AddSymbol(void);
	void f263_InitVariable(void);
	void f305_yy_destructor(void);

// reduce_101 workspace at ws+3392 length ws+8
void f418_reduce_101(void) {

	i8 v11807 = (i8)(intptr_t)(ws+1552);
	i8 v11808 = *(i8*)(intptr_t)v11807;
	i8 v11809 = (0U+v11808)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v11809;
	i8 v11810 = (i8)(intptr_t)(ws+3328);
	i8 v11811 = *(i8*)(intptr_t)v11810;
	*(i8*)(intptr_t)(ws+3504) = v11811;
	i8 v11812 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v11812)();

	i8 v11813 = *(i8*)(intptr_t)(ws+3512);
	i8 v11814 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11814 = v11813;

	i8 v11815 = (i8)(intptr_t)(ws+3392);
	i8 v11816 = *(i8*)(intptr_t)v11815;
	i8 v11817 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11817 = v11816;

	i8 v11818 = (i8)(intptr_t)(ws+1552);
	i8 v11819 = *(i8*)(intptr_t)v11818;
	*(i8*)(intptr_t)(ws+3496) = v11819;
	i8 v11820 = (i8)(intptr_t)(ws+3304);
	i8 v11821 = *(i8*)(intptr_t)v11820;
	*(i8*)(intptr_t)(ws+3504) = v11821;
	i8 v11822 = (i8)(intptr_t)(ws+3312);
	i8 v11823 = *(i8*)(intptr_t)v11822;
	*(i8*)(intptr_t)(ws+3512) = v11823;
	i8 v11824 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v11824)();

	i1 v11825 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11825;
	i8 v11826 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11826;
	i8 v11827 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11827)();

}
	void f242_ArchAlignUp(void);
const i1 c01_s019a[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x72,0x69,0x64,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_102 workspace at ws+3392 length ws+2
void f419_reduce_102(void) {

	i8 v11828 = (i8)(intptr_t)(ws+80);
	i8 v11829 = *(i8*)(intptr_t)v11828;
	i8 v11830 = (0U+v11829)+(i8)(+48);
	i2 v11831 = *(i2*)(intptr_t)v11830;
	*(i2*)(intptr_t)(ws+3568) = v11831;
	i8 v11832 = (i8)(intptr_t)(ws+80);
	i8 v11833 = *(i8*)(intptr_t)v11832;
	i8 v11834 = (0U+v11833)+(i8)(+53);
	i1 v11835 = *(i1*)(intptr_t)v11834;
	*(i1*)(intptr_t)(ws+3570) = v11835;
	i8 v11836 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v11836)();

	i2 v11837 = *(i2*)(intptr_t)(ws+3572);
	i8 v11838 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v11838 = v11837;

	i8 v11839 = (i8)(intptr_t)(ws+3392);
	i2 v11840 = *(i2*)(intptr_t)v11839;
	i8 v11841 = (i8)(intptr_t)(ws+80);
	i8 v11842 = *(i8*)(intptr_t)v11841;
	i8 v11843 = (0U+v11842)+(i8)(+50);
	*(i2*)(intptr_t)v11843 = v11840;

	i8 v11844 = (i8)(intptr_t)(ws+80);
	i8 v11845 = *(i8*)(intptr_t)v11844;
	i8 v11846 = (0U+v11845)+(i8)(+50);
	i2 v11847 = *(i2*)(intptr_t)v11846;
	i8 v11848 = (i8)(intptr_t)(ws+80);
	i8 v11849 = *(i8*)(intptr_t)v11848;
	i8 v11850 = (0U+v11849)+(i8)(+48);
	i2 v11851 = *(i2*)(intptr_t)v11850;
	if (v11847<v11851) goto c01_08eb; else goto c01_08ec;

c01_08eb:;

	i8 v11852 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+3696) = v11852;
	i8 v11853 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11853)();

c01_08ec:;

c01_08e8:;

	i1 v11854 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v11854;
	i8 v11855 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11855;
	i8 v11856 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11856)();

	i1 v11857 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v11857;
	i8 v11858 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11858;
	i8 v11859 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11859)();

	i1 v11860 = (i1)+20;
	*(i1*)(intptr_t)(ws+3504) = v11860;
	i8 v11861 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11861;
	i8 v11862 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11862)();

}
	void f298_SymbolRedeclarationError(void);
	void f67_AllocNewType(void);
	void f298_SymbolRedeclarationError(void);

// reduce_103 workspace at ws+3392 length ws+8
void f420_reduce_103(void) {

	i8 v11863 = (i8)(intptr_t)(ws+3312);
	i8 v11864 = *(i8*)(intptr_t)v11863;
	i8 v11865 = (0U+v11864)+(i8)(+32);
	i1 v11866 = *(i1*)(intptr_t)v11865;

	if (v11866 != (i1)(+30)) goto c01_08ee;

	i8 v11867 = (i8)(intptr_t)(ws+3312);
	i8 v11868 = *(i8*)(intptr_t)v11867;
	i8 v11869 = *(i8*)(intptr_t)v11868;
	i8 v11870 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11870 = v11869;

	i8 v11871 = (i8)(intptr_t)(ws+80);
	i8 v11872 = *(i8*)(intptr_t)v11871;
	i8 v11873 = (0U+v11872)+(i8)(+52);
	i1 v11874 = *(i1*)(intptr_t)v11873;
	i1 v11875 = (i1)+1;
	if (v11874==v11875) goto c01_08f3; else goto c01_08f2;

c01_08f2:;

	i8 v11876 = (i8)(intptr_t)(f298_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11876)();

c01_08f3:;

c01_08ef:;

	goto c01_08ed;

c01_08ee:;

	if (v11866 != (i1)(+0)) goto c01_08f4;

	i8 v11877 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11877)();

	i8 v11878 = *(i8*)(intptr_t)(ws+3536);
	i8 v11879 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11879 = v11878;

	i8 v11880 = (i8)(intptr_t)(ws+3392);
	i8 v11881 = *(i8*)(intptr_t)v11880;
	i8 v11882 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11882 = v11881;

	i1 v11883 = (i1)+30;
	i8 v11884 = (i8)(intptr_t)(ws+3312);
	i8 v11885 = *(i8*)(intptr_t)v11884;
	i8 v11886 = (0U+v11885)+(i8)(+32);
	*(i1*)(intptr_t)v11886 = v11883;

	i8 v11887 = (i8)(intptr_t)(ws+80);
	i8 v11888 = *(i8*)(intptr_t)v11887;
	i8 v11889 = (i8)(intptr_t)(ws+3312);
	i8 v11890 = *(i8*)(intptr_t)v11889;
	*(i8*)(intptr_t)v11890 = v11888;

	i8 v11891 = (i8)(intptr_t)(ws+3312);
	i8 v11892 = *(i8*)(intptr_t)v11891;
	i8 v11893 = (i8)(intptr_t)(ws+80);
	i8 v11894 = *(i8*)(intptr_t)v11893;
	i8 v11895 = (0U+v11894)+(i8)(+32);
	*(i8*)(intptr_t)v11895 = v11892;

	goto c01_08ed;

c01_08f4:;

	i8 v11896 = (i8)(intptr_t)(f298_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11896)();

c01_08ed:;


	i1 v11897 = (i1)+5;
	i8 v11898 = (i8)(intptr_t)(ws+80);
	i8 v11899 = *(i8*)(intptr_t)v11898;
	i8 v11900 = (0U+v11899)+(i8)(+52);
	*(i1*)(intptr_t)v11900 = v11897;

}
	void f225_CheckNotPartialType(void);
	void f234_IsRecord(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s019b[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_104 workspace at ws+3392 length ws+1
void f421_reduce_104(void) {

	i8 v11901 = (i8)(intptr_t)(ws+3312);
	i8 v11902 = *(i8*)(intptr_t)v11901;
	*(i8*)(intptr_t)(ws+3544) = v11902;
	i8 v11903 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11903)();

	i8 v11904 = (i8)(intptr_t)(ws+3312);
	i8 v11905 = *(i8*)(intptr_t)v11904;
	*(i8*)(intptr_t)(ws+3496) = v11905;
	i8 v11906 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v11906)();

	i1 v11907 = *(i1*)(intptr_t)(ws+3504);
	i8 v11908 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11908 = v11907;

	i8 v11909 = (i8)(intptr_t)(ws+3392);
	i1 v11910 = *(i1*)(intptr_t)v11909;
	i1 v11911 = (i1)+0;
	if (v11910==v11911) goto c01_08f8; else goto c01_08f9;

c01_08f8:;

	i8 v11912 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11912)();

	i8 v11913 = (i8)(intptr_t)(ws+3312);
	i8 v11914 = *(i8*)(intptr_t)v11913;
	i8 v11915 = (0U+v11914)+(i8)(+32);
	i8 v11916 = *(i8*)(intptr_t)v11915;
	i8 v11917 = (0U+v11916)+(i8)(+8);
	i8 v11918 = *(i8*)(intptr_t)v11917;
	*(i8*)(intptr_t)(ws+3744) = v11918;
	i8 v11919 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11919)();

	i8 v11920 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+3744) = v11920;
	i8 v11921 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11921)();

	i8 v11922 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11922)();

c01_08f9:;

c01_08f5:;

	i8 v11923 = (i8)(intptr_t)(ws+3312);
	i8 v11924 = *(i8*)(intptr_t)v11923;
	i8 v11925 = (0U+v11924)+(i8)(+53);
	i1 v11926 = *(i1*)(intptr_t)v11925;
	i8 v11927 = (i8)(intptr_t)(ws+80);
	i8 v11928 = *(i8*)(intptr_t)v11927;
	i8 v11929 = (0U+v11928)+(i8)(+53);
	*(i1*)(intptr_t)v11929 = v11926;

	i8 v11930 = (i8)(intptr_t)(ws+3312);
	i8 v11931 = *(i8*)(intptr_t)v11930;
	i8 v11932 = (0U+v11931)+(i8)(+48);
	i2 v11933 = *(i2*)(intptr_t)v11932;
	i8 v11934 = (i8)(intptr_t)(ws+80);
	i8 v11935 = *(i8*)(intptr_t)v11934;
	i8 v11936 = (0U+v11935)+(i8)(+48);
	*(i2*)(intptr_t)v11936 = v11933;

	i8 v11937 = (i8)(intptr_t)(ws+3312);
	i8 v11938 = *(i8*)(intptr_t)v11937;
	i8 v11939 = (i8)(intptr_t)(ws+80);
	i8 v11940 = *(i8*)(intptr_t)v11939;
	i8 v11941 = (0U+v11940)+(i8)(+16);
	*(i8*)(intptr_t)v11941 = v11938;

}
	void f225_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f246_ArchInitMember(void);
const i1 c01_s019c[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_105 workspace at ws+3392 length ws+8
void f422_reduce_105(void) {

	i8 v11942 = (i8)(intptr_t)(ws+3320);
	i8 v11943 = *(i8*)(intptr_t)v11942;
	*(i8*)(intptr_t)(ws+3544) = v11943;
	i8 v11944 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11944)();

	i8 v11945 = (i8)(intptr_t)(ws+80);
	i8 v11946 = *(i8*)(intptr_t)v11945;
	i8 v11947 = (0U+v11946)+(i8)(+53);
	i1 v11948 = *(i1*)(intptr_t)v11947;
	i8 v11949 = (i8)(intptr_t)(ws+3320);
	i8 v11950 = *(i8*)(intptr_t)v11949;
	i8 v11951 = (0U+v11950)+(i8)(+53);
	i1 v11952 = *(i1*)(intptr_t)v11951;
	if (v11948<v11952) goto c01_08fd; else goto c01_08fe;

c01_08fd:;

	i8 v11953 = (i8)(intptr_t)(ws+3320);
	i8 v11954 = *(i8*)(intptr_t)v11953;
	i8 v11955 = (0U+v11954)+(i8)(+53);
	i1 v11956 = *(i1*)(intptr_t)v11955;
	i8 v11957 = (i8)(intptr_t)(ws+80);
	i8 v11958 = *(i8*)(intptr_t)v11957;
	i8 v11959 = (0U+v11958)+(i8)(+53);
	*(i1*)(intptr_t)v11959 = v11956;

c01_08fe:;

c01_08fa:;

	i1 v11960 = (i1)+28;
	i8 v11961 = (i8)(intptr_t)(ws+3344);
	i8 v11962 = *(i8*)(intptr_t)v11961;
	i8 v11963 = (0U+v11962)+(i8)(+32);
	*(i1*)(intptr_t)v11963 = v11960;

	i8 v11964 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v11964;
	i8 v11965 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11965)();

	i8 v11966 = *(i8*)(intptr_t)(ws+3680);
	i8 v11967 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11967 = v11966;

	i8 v11968 = (i8)(intptr_t)(ws+3392);
	i8 v11969 = *(i8*)(intptr_t)v11968;
	i8 v11970 = (i8)(intptr_t)(ws+3344);
	i8 v11971 = *(i8*)(intptr_t)v11970;
	*(i8*)(intptr_t)v11971 = v11969;

	i8 v11972 = (i8)(intptr_t)(ws+3320);
	i8 v11973 = *(i8*)(intptr_t)v11972;
	i8 v11974 = (i8)(intptr_t)(ws+3344);
	i8 v11975 = *(i8*)(intptr_t)v11974;
	i8 v11976 = *(i8*)(intptr_t)v11975;
	*(i8*)(intptr_t)v11976 = v11973;

	i8 v11977 = (i8)(intptr_t)(ws+80);
	i8 v11978 = *(i8*)(intptr_t)v11977;
	*(i8*)(intptr_t)(ws+3400) = v11978;
	i8 v11979 = (i8)(intptr_t)(ws+3344);
	i8 v11980 = *(i8*)(intptr_t)v11979;
	*(i8*)(intptr_t)(ws+3408) = v11980;
	i8 v11981 = (i8)(intptr_t)(ws+3336);
	i2 v11982 = *(i2*)(intptr_t)v11981;
	*(i2*)(intptr_t)(ws+3416) = v11982;
	i8 v11983 = (i8)(intptr_t)(f246_ArchInitMember);

	((void(*)(void))(intptr_t)v11983)();

	i8 v11984 = (i8)(intptr_t)(ws+3344);
	i8 v11985 = *(i8*)(intptr_t)v11984;
	i8 v11986 = *(i8*)(intptr_t)v11985;
	i8 v11987 = (0U+v11986)+(i8)(+24);
	i2 v11988 = *(i2*)(intptr_t)v11987;
	i8 v11989 = (i8)(intptr_t)(ws+3336);
	i2 v11990 = *(i2*)(intptr_t)v11989;
	if (v11988<v11990) goto c01_0904; else goto c01_0906;

c01_0906:;

	i4 v11991 = (i4)+65535;
	i8 v11992 = (i8)(intptr_t)(ws+3344);
	i8 v11993 = *(i8*)(intptr_t)v11992;
	i8 v11994 = *(i8*)(intptr_t)v11993;
	i8 v11995 = (0U+v11994)+(i8)(+24);
	i2 v11996 = *(i2*)(intptr_t)v11995;
	i4 v11997 = v11996;
	i8 v11998 = (i8)(intptr_t)(ws+3320);
	i8 v11999 = *(i8*)(intptr_t)v11998;
	i8 v12000 = (0U+v11999)+(i8)(+48);
	i2 v12001 = *(i2*)(intptr_t)v12000;
	i4 v12002 = v12001;
	i4 v12003 = (0U+v11997)+v12002;
	if (v11991<v12003) goto c01_0904; else goto c01_0905;

c01_0904:;

	i8 v12004 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+3696) = v12004;
	i8 v12005 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12005)();

c01_0905:;

c01_08ff:;

	i1 v12006 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12006;
	i8 v12007 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12007;
	i8 v12008 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12008)();

	i1 v12009 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12009;
	i8 v12010 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12010;
	i8 v12011 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12011)();

}

// reduce_106 workspace at ws+3392 length ws+0
void f423_reduce_106(void) {

	i8 v12012 = (i8)(intptr_t)(ws+80);
	i8 v12013 = *(i8*)(intptr_t)v12012;
	i8 v12014 = (0U+v12013)+(i8)(+48);
	i2 v12015 = *(i2*)(intptr_t)v12014;
	i8 v12016 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v12016 = v12015;

}
const i1 c01_s019d[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x66,0x66,0x73,0x65,0x74,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_107 workspace at ws+3392 length ws+0
void f424_reduce_107(void) {

	i8 v12017 = (i8)(intptr_t)(ws+3320);
	i4 v12018 = *(i4*)(intptr_t)v12017;
	i4 v12019 = (i4)+0;
	if ((s4)v12018<(s4)v12019) goto c01_090c; else goto c01_090e;

c01_090e:;

	i4 v12020 = (i4)+65535;
	i8 v12021 = (i8)(intptr_t)(ws+3320);
	i4 v12022 = *(i4*)(intptr_t)v12021;
	if ((s4)v12020<(s4)v12022) goto c01_090c; else goto c01_090d;

c01_090c:;

	i8 v12023 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+3696) = v12023;
	i8 v12024 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12024)();

c01_090d:;

c01_0907:;

	i8 v12025 = (i8)(intptr_t)(ws+3320);
	i4 v12026 = *(i4*)(intptr_t)v12025;
	i2 v12027 = (s2)(s4)v12026;
	i8 v12028 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v12028 = v12027;

	i1 v12029 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v12029;
	i8 v12030 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12030;
	i8 v12031 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12031)();

	i1 v12032 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v12032;
	i8 v12033 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12033;
	i8 v12034 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12034)();

}
	void f222_AddSymbol(void);

// reduce_108 workspace at ws+3392 length ws+8
void f425_reduce_108(void) {

	i8 v12035 = (i8)(intptr_t)(ws+80);
	i8 v12036 = *(i8*)(intptr_t)v12035;
	*(i8*)(intptr_t)(ws+3496) = v12036;
	i8 v12037 = (i8)(intptr_t)(ws+3312);
	i8 v12038 = *(i8*)(intptr_t)v12037;
	*(i8*)(intptr_t)(ws+3504) = v12038;
	i8 v12039 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v12039)();

	i8 v12040 = *(i8*)(intptr_t)(ws+3512);
	i8 v12041 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12041 = v12040;

	i8 v12042 = (i8)(intptr_t)(ws+3392);
	i8 v12043 = *(i8*)(intptr_t)v12042;
	i8 v12044 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12044 = v12043;

	i8 v12045 = (i8)(intptr_t)(ws+80);
	i8 v12046 = *(i8*)(intptr_t)v12045;
	i8 v12047 = (0U+v12046)+(i8)(+24);
	i1 v12048 = *(i1*)(intptr_t)v12047;
	i1 v12049 = (0U+v12048)+(i1)(+1);
	i8 v12050 = (i8)(intptr_t)(ws+80);
	i8 v12051 = *(i8*)(intptr_t)v12050;
	i8 v12052 = (0U+v12051)+(i8)(+24);
	*(i1*)(intptr_t)v12052 = v12049;

}
	void f300_CheckEndOfInitialiser(void);
	void f115_MidEndinit(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_109 workspace at ws+3392 length ws+8
void f426_reduce_109(void) {

	i8 v12053 = (i8)(intptr_t)(f300_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12053)();

	i8 v12054 = (i8)(intptr_t)(f115_MidEndinit);

	((void(*)(void))(intptr_t)v12054)();

	i8 v12055 = *(i8*)(intptr_t)(ws+3400);
	i8 v12056 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12056 = v12055;

	i8 v12057 = (i8)(intptr_t)(ws+3392);
	i8 v12058 = *(i8*)(intptr_t)v12057;
	*(i8*)(intptr_t)(ws+3496) = v12058;
	i8 v12059 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12059)();

	i1 v12060 = (i1)+31;
	*(i1*)(intptr_t)(ws+3504) = v12060;
	i8 v12061 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v12061;
	i8 v12062 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12062)();

	i1 v12063 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v12063;
	i8 v12064 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12064;
	i8 v12065 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12065)();

	i1 v12066 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12066;
	i8 v12067 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12067;
	i8 v12068 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12068)();

}
	void f225_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);
	void f229_IsArray(void);
	void f234_IsRecord(void);
const i1 c01_s019e[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x73,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);
	void f234_IsRecord(void);
const i1 c01_s019f[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x27,0x74,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x61,0x6c,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x6e,0x20,0x69,0x6e,0x68,0x65,0x72,0x69,0x74,0x65,0x64,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f77_SimpleError(void);
	void f234_IsRecord(void);
	void f110_MidStartinit(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_110 workspace at ws+3392 length ws+24
void f427_reduce_110(void) {

	i8 v12069 = (i8)(intptr_t)(ws+3320);
	i8 v12070 = *(i8*)(intptr_t)v12069;
	*(i8*)(intptr_t)(ws+3544) = v12070;
	i8 v12071 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v12071)();

	i1 v12072 = (i1)+28;
	i8 v12073 = (i8)(intptr_t)(ws+3336);
	i8 v12074 = *(i8*)(intptr_t)v12073;
	i8 v12075 = (0U+v12074)+(i8)(+32);
	*(i1*)(intptr_t)v12075 = v12072;

	i8 v12076 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v12076;
	i8 v12077 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12077)();

	i8 v12078 = *(i8*)(intptr_t)(ws+3680);
	i8 v12079 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12079 = v12078;

	i8 v12080 = (i8)(intptr_t)(ws+3392);
	i8 v12081 = *(i8*)(intptr_t)v12080;
	i8 v12082 = (i8)(intptr_t)(ws+3336);
	i8 v12083 = *(i8*)(intptr_t)v12082;
	*(i8*)(intptr_t)v12083 = v12081;

	i8 v12084 = (i8)(intptr_t)(ws+3320);
	i8 v12085 = *(i8*)(intptr_t)v12084;
	i8 v12086 = (i8)(intptr_t)(ws+3336);
	i8 v12087 = *(i8*)(intptr_t)v12086;
	i8 v12088 = *(i8*)(intptr_t)v12087;
	*(i8*)(intptr_t)v12088 = v12085;

	i8 v12089 = (i8)(intptr_t)(ws+48);
	i8 v12090 = *(i8*)(intptr_t)v12089;
	i8 v12091 = (i8)(intptr_t)(ws+3336);
	i8 v12092 = *(i8*)(intptr_t)v12091;
	i8 v12093 = *(i8*)(intptr_t)v12092;
	i8 v12094 = (0U+v12093)+(i8)(+8);
	*(i8*)(intptr_t)v12094 = v12090;

	i1 v12095 = (i1)+255;
	i8 v12096 = (i8)(intptr_t)(ws+3336);
	i8 v12097 = *(i8*)(intptr_t)v12096;
	i8 v12098 = *(i8*)(intptr_t)v12097;
	i8 v12099 = (0U+v12098)+(i8)(+26);
	*(i1*)(intptr_t)v12099 = v12095;

	i8 v12100 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v12100)();

	i2 v12101 = *(i2*)(intptr_t)(ws+3480);
	i8 v12102 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v12102 = v12101;

	i8 v12103 = (i8)(intptr_t)(ws+3400);
	i2 v12104 = *(i2*)(intptr_t)v12103;
	i8 v12105 = (i8)(intptr_t)(ws+3336);
	i8 v12106 = *(i8*)(intptr_t)v12105;
	i8 v12107 = *(i8*)(intptr_t)v12106;
	i8 v12108 = (0U+v12107)+(i8)(+24);
	*(i2*)(intptr_t)v12108 = v12104;

	i8 v12109 = (i8)(intptr_t)(ws+3320);
	i8 v12110 = *(i8*)(intptr_t)v12109;
	*(i8*)(intptr_t)(ws+3504) = v12110;
	i8 v12111 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v12111)();

	i1 v12112 = *(i1*)(intptr_t)(ws+3512);
	i8 v12113 = (i8)(intptr_t)(ws+3402);
	*(i1*)(intptr_t)v12113 = v12112;

	i8 v12114 = (i8)(intptr_t)(ws+3320);
	i8 v12115 = *(i8*)(intptr_t)v12114;
	*(i8*)(intptr_t)(ws+3496) = v12115;
	i8 v12116 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12116)();

	i1 v12117 = *(i1*)(intptr_t)(ws+3504);
	i8 v12118 = (i8)(intptr_t)(ws+3403);
	*(i1*)(intptr_t)v12118 = v12117;

	i8 v12119 = (i8)(intptr_t)(ws+3402);
	i1 v12120 = *(i1*)(intptr_t)v12119;
	i1 v12121 = (i1)+0;
	if (v12120==v12121) goto c01_0916; else goto c01_0915;

c01_0916:;

	i8 v12122 = (i8)(intptr_t)(ws+3403);
	i1 v12123 = *(i1*)(intptr_t)v12122;
	i1 v12124 = (i1)+0;
	if (v12123==v12124) goto c01_0914; else goto c01_0915;

c01_0914:;

	i8 v12125 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+3696) = v12125;
	i8 v12126 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12126)();

c01_0915:;

c01_090f:;

	i8 v12127 = (i8)(intptr_t)(ws+3320);
	i8 v12128 = *(i8*)(intptr_t)v12127;
	*(i8*)(intptr_t)(ws+3496) = v12128;
	i8 v12129 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12129)();

	i1 v12130 = *(i1*)(intptr_t)(ws+3504);
	i8 v12131 = (i8)(intptr_t)(ws+3404);
	*(i1*)(intptr_t)v12131 = v12130;

	i8 v12132 = (i8)(intptr_t)(ws+3404);
	i1 v12133 = *(i1*)(intptr_t)v12132;
	i1 v12134 = (i1)+0;
	if (v12133==v12134) goto c01_091d; else goto c01_091e;

c01_091e:;

	i8 v12135 = (i8)(intptr_t)(ws+3320);
	i8 v12136 = *(i8*)(intptr_t)v12135;
	i8 v12137 = (0U+v12136)+(i8)(+16);
	i8 v12138 = *(i8*)(intptr_t)v12137;
	i8 v12139 = (i8)+0;
	if (v12138==v12139) goto c01_091d; else goto c01_091c;

c01_091c:;

	i8 v12140 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+3696) = v12140;
	i8 v12141 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12141)();

c01_091d:;

c01_0917:;

	i8 v12142 = (i8)(intptr_t)(ws+3320);
	i8 v12143 = *(i8*)(intptr_t)v12142;
	*(i8*)(intptr_t)(ws+3496) = v12143;
	i8 v12144 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12144)();

	i1 v12145 = *(i1*)(intptr_t)(ws+3504);
	i8 v12146 = (i8)(intptr_t)(ws+3405);
	*(i1*)(intptr_t)v12146 = v12145;

	i8 v12147 = (i8)(intptr_t)(ws+3405);
	i1 v12148 = *(i1*)(intptr_t)v12147;
	i1 v12149 = (i1)+0;
	if (v12148==v12149) goto c01_0923; else goto c01_0922;

c01_0922:;

	i8 v12150 = (i8)(intptr_t)(ws+3320);
	i8 v12151 = *(i8*)(intptr_t)v12150;
	i8 v12152 = *(i8*)(intptr_t)v12151;
	i8 v12153 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12153 = v12152;

c01_0923:;

c01_091f:;

	i8 v12154 = (i8)(intptr_t)(ws+3320);
	i8 v12155 = *(i8*)(intptr_t)v12154;
	i8 v12156 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12156 = v12155;

	i2 v12157 = (i2)+0;
	i8 v12158 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12158 = v12157;

	i2 v12159 = (i2)+0;
	i8 v12160 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v12160 = v12159;

	i8 v12161 = (i8)(intptr_t)(ws+3336);
	i8 v12162 = *(i8*)(intptr_t)v12161;
	*(i8*)(intptr_t)(ws+3416) = v12162;
	i8 v12163 = (i8)(intptr_t)(f110_MidStartinit);

	((void(*)(void))(intptr_t)v12163)();

	i8 v12164 = *(i8*)(intptr_t)(ws+3424);
	i8 v12165 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12165 = v12164;

	i8 v12166 = (i8)(intptr_t)(ws+3408);
	i8 v12167 = *(i8*)(intptr_t)v12166;
	*(i8*)(intptr_t)(ws+3496) = v12167;
	i8 v12168 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12168)();

	i1 v12169 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12169;
	i8 v12170 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12170;
	i8 v12171 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12171)();

	i1 v12172 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v12172;
	i8 v12173 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12173;
	i8 v12174 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12174)();

}
	void f304_GetInitedMemberChecked(void);
	void f302_AlignTo(void);
	void f231_IsNum(void);
const i1 c01_s01a0[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f111_MidInit(void);
	void f260_Generate(void);
	void f69_IsPtr(void);
const i1 c01_s01a1[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x73,0x74,0x72,0x69,0x6e,0x67,0 };
	void f77_SimpleError(void);
	void f112_MidInitstring(void);
	void f260_Generate(void);
const i1 c01_s01a2[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f113_MidInitaddress(void);
	void f260_Generate(void);
const i1 c01_s01a3[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f114_MidInitsubref(void);
	void f260_Generate(void);
	void f295_parser_i_constant_error(void);
	void f64_Discard(void);
const i1 c01_s01a4[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// reduce_111 workspace at ws+3392 length ws+64
void f428_reduce_111(void) {

	i8 v12175 = (i8)(intptr_t)(f304_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12175)();

	i8 v12176 = *(i8*)(intptr_t)(ws+3464);
	i8 v12177 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12177 = v12176;

	i8 v12178 = *(i8*)(intptr_t)(ws+3456);
	i8 v12179 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12179 = v12178;

	i8 v12180 = (i8)(intptr_t)(ws+3400);
	i8 v12181 = *(i8*)(intptr_t)v12180;
	i8 v12182 = (0U+v12181)+(i8)(+53);
	i1 v12183 = *(i1*)(intptr_t)v12182;
	*(i1*)(intptr_t)(ws+3472) = v12183;
	i8 v12184 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v12184)();

	i8 v12185 = (i8)(intptr_t)(ws+3400);
	i8 v12186 = *(i8*)(intptr_t)v12185;
	i8 v12187 = (0U+v12186)+(i8)(+48);
	i2 v12188 = *(i2*)(intptr_t)v12187;
	i8 v12189 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v12189 = v12188;

	i8 v12190 = (i8)(intptr_t)(ws+3312);
	i8 v12191 = *(i8*)(intptr_t)v12190;
	i8 v12192 = (0U+v12191)+(i8)(+48);
	i1 v12193 = *(i1*)(intptr_t)v12192;

	if (v12193 != (i1)(+40)) goto c01_0925;

	i8 v12194 = (i8)(intptr_t)(ws+3400);
	i8 v12195 = *(i8*)(intptr_t)v12194;
	*(i8*)(intptr_t)(ws+3568) = v12195;
	i8 v12196 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v12196)();

	i1 v12197 = *(i1*)(intptr_t)(ws+3576);
	i8 v12198 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v12198 = v12197;

	i8 v12199 = (i8)(intptr_t)(ws+3410);
	i1 v12200 = *(i1*)(intptr_t)v12199;
	i1 v12201 = (i1)+0;
	if (v12200==v12201) goto c01_0929; else goto c01_092a;

c01_0929:;

	i8 v12202 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+3696) = v12202;
	i8 v12203 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12203)();

c01_092a:;

c01_0926:;

	i8 v12204 = (i8)(intptr_t)(ws+3408);
	i2 v12205 = *(i2*)(intptr_t)v12204;
	i1 v12206 = v12205;
	*(i1*)(intptr_t)(ws+3488) = v12206;
	i8 v12207 = (i8)(intptr_t)(ws+3312);
	i8 v12208 = *(i8*)(intptr_t)v12207;
	i4 v12209 = *(i4*)(intptr_t)v12208;
	*(i4*)(intptr_t)(ws+3492) = v12209;
	i8 v12210 = (i8)(intptr_t)(f111_MidInit);

	((void(*)(void))(intptr_t)v12210)();

	i8 v12211 = *(i8*)(intptr_t)(ws+3496);
	i8 v12212 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12212 = v12211;

	i8 v12213 = (i8)(intptr_t)(ws+3416);
	i8 v12214 = *(i8*)(intptr_t)v12213;
	*(i8*)(intptr_t)(ws+3496) = v12214;
	i8 v12215 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12215)();

	goto c01_0924;

c01_0925:;

	if (v12193 != (i1)(+41)) goto c01_092b;

	i8 v12216 = (i8)(intptr_t)(ws+3400);
	i8 v12217 = *(i8*)(intptr_t)v12216;
	*(i8*)(intptr_t)(ws+3568) = v12217;
	i8 v12218 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v12218)();

	i1 v12219 = *(i1*)(intptr_t)(ws+3576);
	i8 v12220 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v12220 = v12219;

	i8 v12221 = (i8)(intptr_t)(ws+3424);
	i1 v12222 = *(i1*)(intptr_t)v12221;
	i1 v12223 = (i1)+0;
	if (v12222==v12223) goto c01_0931; else goto c01_0933;

c01_0933:;

	i8 v12224 = (i8)(intptr_t)(ws+3400);
	i8 v12225 = *(i8*)(intptr_t)v12224;
	i8 v12226 = *(i8*)(intptr_t)v12225;
	i8 v12227 = (i8)(intptr_t)(ws+1520);
	i8 v12228 = *(i8*)(intptr_t)v12227;
	if (v12226==v12228) goto c01_0932; else goto c01_0931;

c01_0931:;

	i8 v12229 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+3696) = v12229;
	i8 v12230 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12230)();

c01_0932:;

c01_092c:;

	i8 v12231 = (i8)(intptr_t)(ws+3312);
	i8 v12232 = *(i8*)(intptr_t)v12231;
	i8 v12233 = *(i8*)(intptr_t)v12232;
	*(i8*)(intptr_t)(ws+3456) = v12233;
	i8 v12234 = (i8)(intptr_t)(f112_MidInitstring);

	((void(*)(void))(intptr_t)v12234)();

	i8 v12235 = *(i8*)(intptr_t)(ws+3464);
	i8 v12236 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v12236 = v12235;

	i8 v12237 = (i8)(intptr_t)(ws+3432);
	i8 v12238 = *(i8*)(intptr_t)v12237;
	*(i8*)(intptr_t)(ws+3496) = v12238;
	i8 v12239 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12239)();

	goto c01_0924;

c01_092b:;

	if (v12193 != (i1)(+42)) goto c01_0934;

	i8 v12240 = (i8)(intptr_t)(ws+3400);
	i8 v12241 = *(i8*)(intptr_t)v12240;
	i8 v12242 = (i8)(intptr_t)(ws+3312);
	i8 v12243 = *(i8*)(intptr_t)v12242;
	i8 v12244 = (0U+v12243)+(i8)(+24);
	i8 v12245 = *(i8*)(intptr_t)v12244;
	if (v12241==v12245) goto c01_0939; else goto c01_0938;

c01_0938:;

	i8 v12246 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+3696) = v12246;
	i8 v12247 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12247)();

c01_0939:;

c01_0935:;

	i8 v12248 = (i8)(intptr_t)(ws+3312);
	i8 v12249 = *(i8*)(intptr_t)v12248;
	i8 v12250 = *(i8*)(intptr_t)v12249;
	*(i8*)(intptr_t)(ws+3456) = v12250;
	i8 v12251 = (i8)(intptr_t)(ws+3312);
	i8 v12252 = *(i8*)(intptr_t)v12251;
	i8 v12253 = (0U+v12252)+(i8)(+8);
	i2 v12254 = *(i2*)(intptr_t)v12253;
	*(i2*)(intptr_t)(ws+3464) = v12254;
	i8 v12255 = (i8)(intptr_t)(f113_MidInitaddress);

	((void(*)(void))(intptr_t)v12255)();

	i8 v12256 = *(i8*)(intptr_t)(ws+3472);
	i8 v12257 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v12257 = v12256;

	i8 v12258 = (i8)(intptr_t)(ws+3440);
	i8 v12259 = *(i8*)(intptr_t)v12258;
	*(i8*)(intptr_t)(ws+3496) = v12259;
	i8 v12260 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12260)();

	goto c01_0924;

c01_0934:;

	if (v12193 != (i1)(+43)) goto c01_093a;

	i8 v12261 = (i8)(intptr_t)(ws+3400);
	i8 v12262 = *(i8*)(intptr_t)v12261;
	i8 v12263 = (i8)(intptr_t)(ws+3312);
	i8 v12264 = *(i8*)(intptr_t)v12263;
	i8 v12265 = (0U+v12264)+(i8)(+24);
	i8 v12266 = *(i8*)(intptr_t)v12265;
	if (v12262==v12266) goto c01_093f; else goto c01_093e;

c01_093e:;

	i8 v12267 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+3696) = v12267;
	i8 v12268 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12268)();

c01_093f:;

c01_093b:;

	i8 v12269 = (i8)(intptr_t)(ws+3312);
	i8 v12270 = *(i8*)(intptr_t)v12269;
	i8 v12271 = *(i8*)(intptr_t)v12270;
	*(i8*)(intptr_t)(ws+3456) = v12271;
	i8 v12272 = (i8)(intptr_t)(f114_MidInitsubref);

	((void(*)(void))(intptr_t)v12272)();

	i8 v12273 = *(i8*)(intptr_t)(ws+3464);
	i8 v12274 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v12274 = v12273;

	i8 v12275 = (i8)(intptr_t)(ws+3448);
	i8 v12276 = *(i8*)(intptr_t)v12275;
	*(i8*)(intptr_t)(ws+3496) = v12276;
	i8 v12277 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12277)();

	goto c01_0924;

c01_093a:;

	i8 v12278 = (i8)(intptr_t)(f295_parser_i_constant_error);

	((void(*)(void))(intptr_t)v12278)();

c01_0924:;


	i8 v12279 = (i8)(intptr_t)(ws+3312);
	i8 v12280 = *(i8*)(intptr_t)v12279;
	*(i8*)(intptr_t)(ws+3624) = v12280;
	i8 v12281 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v12281)();

	i4 v12282 = (i4)+65535;
	i8 v12283 = (i8)(intptr_t)(ws+1568);
	i2 v12284 = *(i2*)(intptr_t)v12283;
	i4 v12285 = v12284;
	i8 v12286 = (i8)(intptr_t)(ws+3408);
	i2 v12287 = *(i2*)(intptr_t)v12286;
	i4 v12288 = v12287;
	i4 v12289 = (0U+v12285)+v12288;
	if (v12282<v12289) goto c01_0945; else goto c01_0947;

c01_0947:;

	i4 v12290 = (i4)+65535;
	i8 v12291 = (i8)(intptr_t)(ws+1570);
	i2 v12292 = *(i2*)(intptr_t)v12291;
	i4 v12293 = v12292;
	i8 v12294 = (i8)(intptr_t)(ws+3408);
	i2 v12295 = *(i2*)(intptr_t)v12294;
	i4 v12296 = v12295;
	i4 v12297 = (0U+v12293)+v12296;
	if (v12290<v12297) goto c01_0945; else goto c01_0946;

c01_0945:;

	i8 v12298 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+3696) = v12298;
	i8 v12299 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12299)();

c01_0946:;

c01_0940:;

	i8 v12300 = (i8)(intptr_t)(ws+1568);
	i2 v12301 = *(i2*)(intptr_t)v12300;
	i8 v12302 = (i8)(intptr_t)(ws+3408);
	i2 v12303 = *(i2*)(intptr_t)v12302;
	i2 v12304 = (0U+v12301)+v12303;
	i8 v12305 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12305 = v12304;

	i8 v12306 = (i8)(intptr_t)(ws+1570);
	i2 v12307 = *(i2*)(intptr_t)v12306;
	i8 v12308 = (i8)(intptr_t)(ws+3408);
	i2 v12309 = *(i2*)(intptr_t)v12308;
	i2 v12310 = (0U+v12307)+v12309;
	i8 v12311 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v12311 = v12310;

}
	void f300_CheckEndOfInitialiser(void);
const i1 c01_s01a5[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f37_Free(void);
	void f305_yy_destructor(void);

// reduce_112 workspace at ws+3392 length ws+0
void f429_reduce_112(void) {

	i8 v12312 = (i8)(intptr_t)(f300_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12312)();

	i4 v12313 = (i4)+65535;
	i8 v12314 = (i8)(intptr_t)(ws+1568);
	i2 v12315 = *(i2*)(intptr_t)v12314;
	i4 v12316 = v12315;
	i8 v12317 = (i8)(intptr_t)(ws+3328);
	i8 v12318 = *(i8*)(intptr_t)v12317;
	i8 v12319 = (0U+v12318)+(i8)(+16);
	i2 v12320 = *(i2*)(intptr_t)v12319;
	i4 v12321 = v12320;
	i4 v12322 = (0U+v12316)+v12321;
	if (v12313<v12322) goto c01_094b; else goto c01_094c;

c01_094b:;

	i8 v12323 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+3696) = v12323;
	i8 v12324 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12324)();

c01_094c:;

c01_0948:;

	i8 v12325 = (i8)(intptr_t)(ws+1568);
	i2 v12326 = *(i2*)(intptr_t)v12325;
	i8 v12327 = (i8)(intptr_t)(ws+3328);
	i8 v12328 = *(i8*)(intptr_t)v12327;
	i8 v12329 = (0U+v12328)+(i8)(+16);
	i2 v12330 = *(i2*)(intptr_t)v12329;
	i2 v12331 = (0U+v12326)+v12330;
	i8 v12332 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12332 = v12331;

	i8 v12333 = (i8)(intptr_t)(ws+3328);
	i8 v12334 = *(i8*)(intptr_t)v12333;
	i8 v12335 = *(i8*)(intptr_t)v12334;
	i8 v12336 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12336 = v12335;

	i8 v12337 = (i8)(intptr_t)(ws+3328);
	i8 v12338 = *(i8*)(intptr_t)v12337;
	i8 v12339 = (0U+v12338)+(i8)(+8);
	i8 v12340 = *(i8*)(intptr_t)v12339;
	i8 v12341 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12341 = v12340;

	i8 v12342 = (i8)(intptr_t)(ws+3328);
	i8 v12343 = *(i8*)(intptr_t)v12342;
	*(i8*)(intptr_t)(ws+3712) = v12343;
	i8 v12344 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12344)();

	i1 v12345 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v12345;
	i8 v12346 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12346;
	i8 v12347 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12347)();

}
	void f304_GetInitedMemberChecked(void);
	void f302_AlignTo(void);
	void f70_InternalAlloc(void);
	void f234_IsRecord(void);
	void f229_IsArray(void);
const i1 c01_s01a6[] = { 0x62,0x72,0x61,0x63,0x65,0x64,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x64,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);

// reduce_113 workspace at ws+3392 length ws+26
void f430_reduce_113(void) {

	i8 v12348 = (i8)(intptr_t)(f304_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12348)();

	i8 v12349 = *(i8*)(intptr_t)(ws+3464);
	i8 v12350 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12350 = v12349;

	i8 v12351 = *(i8*)(intptr_t)(ws+3456);
	i8 v12352 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12352 = v12351;

	i8 v12353 = (i8)(intptr_t)(ws+3400);
	i8 v12354 = *(i8*)(intptr_t)v12353;
	i8 v12355 = (0U+v12354)+(i8)(+53);
	i1 v12356 = *(i1*)(intptr_t)v12355;
	*(i1*)(intptr_t)(ws+3472) = v12356;
	i8 v12357 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v12357)();

	i8 v12358 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v12358;
	i8 v12359 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12359)();

	i8 v12360 = *(i8*)(intptr_t)(ws+3680);
	i8 v12361 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12361 = v12360;

	i8 v12362 = (i8)(intptr_t)(ws+3408);
	i8 v12363 = *(i8*)(intptr_t)v12362;
	i8 v12364 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12364 = v12363;

	i8 v12365 = (i8)(intptr_t)(ws+80);
	i8 v12366 = *(i8*)(intptr_t)v12365;
	i8 v12367 = (i8)(intptr_t)(ws+3304);
	i8 v12368 = *(i8*)(intptr_t)v12367;
	*(i8*)(intptr_t)v12368 = v12366;

	i8 v12369 = (i8)(intptr_t)(ws+1560);
	i8 v12370 = *(i8*)(intptr_t)v12369;
	i8 v12371 = (i8)(intptr_t)(ws+3304);
	i8 v12372 = *(i8*)(intptr_t)v12371;
	i8 v12373 = (0U+v12372)+(i8)(+8);
	*(i8*)(intptr_t)v12373 = v12370;

	i8 v12374 = (i8)(intptr_t)(ws+1568);
	i2 v12375 = *(i2*)(intptr_t)v12374;
	i8 v12376 = (i8)(intptr_t)(ws+3304);
	i8 v12377 = *(i8*)(intptr_t)v12376;
	i8 v12378 = (0U+v12377)+(i8)(+16);
	*(i2*)(intptr_t)v12378 = v12375;

	i8 v12379 = (i8)(intptr_t)(ws+3400);
	i8 v12380 = *(i8*)(intptr_t)v12379;
	i8 v12381 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12381 = v12380;

	i2 v12382 = (i2)+0;
	i8 v12383 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12383 = v12382;

	i8 v12384 = (i8)(intptr_t)(ws+3400);
	i8 v12385 = *(i8*)(intptr_t)v12384;
	*(i8*)(intptr_t)(ws+3496) = v12385;
	i8 v12386 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12386)();

	i1 v12387 = *(i1*)(intptr_t)(ws+3504);
	i8 v12388 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v12388 = v12387;

	i8 v12389 = (i8)(intptr_t)(ws+3416);
	i1 v12390 = *(i1*)(intptr_t)v12389;
	i1 v12391 = (i1)+0;
	if (v12390==v12391) goto c01_0951; else goto c01_0950;

c01_0950:;

	i8 v12392 = (i8)(intptr_t)(ws+3400);
	i8 v12393 = *(i8*)(intptr_t)v12392;
	i8 v12394 = *(i8*)(intptr_t)v12393;
	i8 v12395 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12395 = v12394;

	goto c01_094d;

c01_0951:;

	i8 v12396 = (i8)(intptr_t)(ws+3400);
	i8 v12397 = *(i8*)(intptr_t)v12396;
	*(i8*)(intptr_t)(ws+3504) = v12397;
	i8 v12398 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v12398)();

	i1 v12399 = *(i1*)(intptr_t)(ws+3512);
	i8 v12400 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v12400 = v12399;

	i8 v12401 = (i8)(intptr_t)(ws+3417);
	i1 v12402 = *(i1*)(intptr_t)v12401;
	i1 v12403 = (i1)+0;
	if (v12402==v12403) goto c01_0955; else goto c01_0954;

c01_0954:;

	i8 v12404 = (i8)+0;
	i8 v12405 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12405 = v12404;

	goto c01_094d;

c01_0955:;

	i8 v12406 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+3696) = v12406;
	i8 v12407 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12407)();

c01_094d:;

}
	void f123_MidAsmend(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_114 workspace at ws+3392 length ws+8
void f431_reduce_114(void) {

	i8 v12408 = (i8)(intptr_t)(f123_MidAsmend);

	((void(*)(void))(intptr_t)v12408)();

	i8 v12409 = *(i8*)(intptr_t)(ws+3400);
	i8 v12410 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12410 = v12409;

	i8 v12411 = (i8)(intptr_t)(ws+3392);
	i8 v12412 = *(i8*)(intptr_t)v12411;
	*(i8*)(intptr_t)(ws+3496) = v12412;
	i8 v12413 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12413)();

	i1 v12414 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12414;
	i8 v12415 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12415;
	i8 v12416 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12416)();

}
	void f118_MidAsmstart(void);
	void f260_Generate(void);

// reduce_115 workspace at ws+3392 length ws+8
void f432_reduce_115(void) {

	i8 v12417 = (i8)(intptr_t)(f118_MidAsmstart);

	((void(*)(void))(intptr_t)v12417)();

	i8 v12418 = *(i8*)(intptr_t)(ws+3400);
	i8 v12419 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12419 = v12418;

	i8 v12420 = (i8)(intptr_t)(ws+3392);
	i8 v12421 = *(i8*)(intptr_t)v12420;
	*(i8*)(intptr_t)(ws+3496) = v12421;
	i8 v12422 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12422)();

}
	void f119_MidAsmtext(void);
	void f260_Generate(void);
	void f37_Free(void);

// reduce_116 workspace at ws+3392 length ws+8
void f433_reduce_116(void) {

	i8 v12423 = (i8)(intptr_t)(ws+3312);
	i8 v12424 = *(i8*)(intptr_t)v12423;
	*(i8*)(intptr_t)(ws+3400) = v12424;
	i8 v12425 = (i8)(intptr_t)(f119_MidAsmtext);

	((void(*)(void))(intptr_t)v12425)();

	i8 v12426 = *(i8*)(intptr_t)(ws+3408);
	i8 v12427 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12427 = v12426;

	i8 v12428 = (i8)(intptr_t)(ws+3392);
	i8 v12429 = *(i8*)(intptr_t)v12428;
	*(i8*)(intptr_t)(ws+3496) = v12429;
	i8 v12430 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12430)();

	i8 v12431 = (i8)(intptr_t)(ws+3312);
	i8 v12432 = *(i8*)(intptr_t)v12431;
	*(i8*)(intptr_t)(ws+3712) = v12432;
	i8 v12433 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12433)();

}
	void f122_MidAsmvalue(void);
	void f260_Generate(void);

// reduce_117 workspace at ws+3392 length ws+8
void f434_reduce_117(void) {

	i8 v12434 = (i8)(intptr_t)(ws+3312);
	i4 v12435 = *(i4*)(intptr_t)v12434;
	*(i4*)(intptr_t)(ws+3424) = v12435;
	i8 v12436 = (i8)(intptr_t)(f122_MidAsmvalue);

	((void(*)(void))(intptr_t)v12436)();

	i8 v12437 = *(i8*)(intptr_t)(ws+3432);
	i8 v12438 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12438 = v12437;

	i8 v12439 = (i8)(intptr_t)(ws+3392);
	i8 v12440 = *(i8*)(intptr_t)v12439;
	*(i8*)(intptr_t)(ws+3496) = v12440;
	i8 v12441 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12441)();

}
const i1 c01_s01a7[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x65,0x6d,0x69,0x74,0x20,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x73,0x20,0x74,0x6f,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0x2c,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x2c,0x20,0x6f,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);

// bad_reference workspace at ws+3424 length ws+0
void f436_bad_reference(void) {

	i8 v12442 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+3696) = v12442;
	i8 v12443 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12443)();

}
	void f230_IsSubroutine(void);
	void f204_EmitterReferenceSubroutine(void);
	void f121_MidAsmsubref(void);
	void f260_Generate(void);
	void f436_bad_reference(void);
	void f120_MidAsmsymbol(void);
	void f260_Generate(void);
	void f122_MidAsmvalue(void);
	void f260_Generate(void);
	void f436_bad_reference(void);

// reduce_118 workspace at ws+3392 length ws+32
void f435_reduce_118(void) {


	i8 v12444 = (i8)(intptr_t)(ws+3312);
	i8 v12445 = *(i8*)(intptr_t)v12444;
	i8 v12446 = (0U+v12445)+(i8)(+32);
	i1 v12447 = *(i1*)(intptr_t)v12446;

	if (v12447 != (i1)(+30)) goto c01_0957;

	i8 v12448 = (i8)(intptr_t)(ws+3312);
	i8 v12449 = *(i8*)(intptr_t)v12448;
	i8 v12450 = *(i8*)(intptr_t)v12449;
	*(i8*)(intptr_t)(ws+3568) = v12450;
	i8 v12451 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v12451)();

	i1 v12452 = *(i1*)(intptr_t)(ws+3576);
	i8 v12453 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v12453 = v12452;

	i8 v12454 = (i8)(intptr_t)(ws+3392);
	i1 v12455 = *(i1*)(intptr_t)v12454;
	i1 v12456 = (i1)+0;
	if (v12455==v12456) goto c01_095c; else goto c01_095b;

c01_095b:;

	i8 v12457 = (i8)(intptr_t)(ws+48);
	i8 v12458 = *(i8*)(intptr_t)v12457;
	*(i8*)(intptr_t)(ws+3504) = v12458;
	i8 v12459 = (i8)(intptr_t)(ws+3312);
	i8 v12460 = *(i8*)(intptr_t)v12459;
	i8 v12461 = *(i8*)(intptr_t)v12460;
	i8 v12462 = *(i8*)(intptr_t)v12461;
	*(i8*)(intptr_t)(ws+3512) = v12462;
	i8 v12463 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v12463)();

	i8 v12464 = (i8)(intptr_t)(ws+3312);
	i8 v12465 = *(i8*)(intptr_t)v12464;
	i8 v12466 = *(i8*)(intptr_t)v12465;
	i8 v12467 = *(i8*)(intptr_t)v12466;
	*(i8*)(intptr_t)(ws+3424) = v12467;
	i8 v12468 = (i8)(intptr_t)(f121_MidAsmsubref);

	((void(*)(void))(intptr_t)v12468)();

	i8 v12469 = *(i8*)(intptr_t)(ws+3432);
	i8 v12470 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12470 = v12469;

	i8 v12471 = (i8)(intptr_t)(ws+3400);
	i8 v12472 = *(i8*)(intptr_t)v12471;
	*(i8*)(intptr_t)(ws+3496) = v12472;
	i8 v12473 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12473)();

	goto c01_0958;

c01_095c:;

	i8 v12474 = (i8)(intptr_t)(f436_bad_reference);

	((void(*)(void))(intptr_t)v12474)();

c01_0958:;

	goto c01_0956;

c01_0957:;

	if (v12447 != (i1)(+28)) goto c01_095d;

	i8 v12475 = (i8)(intptr_t)(ws+3312);
	i8 v12476 = *(i8*)(intptr_t)v12475;
	*(i8*)(intptr_t)(ws+3424) = v12476;
	i8 v12477 = (i8)(intptr_t)(f120_MidAsmsymbol);

	((void(*)(void))(intptr_t)v12477)();

	i8 v12478 = *(i8*)(intptr_t)(ws+3432);
	i8 v12479 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12479 = v12478;

	i8 v12480 = (i8)(intptr_t)(ws+3408);
	i8 v12481 = *(i8*)(intptr_t)v12480;
	*(i8*)(intptr_t)(ws+3496) = v12481;
	i8 v12482 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12482)();

	goto c01_0956;

c01_095d:;

	if (v12447 != (i1)(+7)) goto c01_095e;

	i8 v12483 = (i8)(intptr_t)(ws+3312);
	i8 v12484 = *(i8*)(intptr_t)v12483;
	i4 v12485 = *(i4*)(intptr_t)v12484;
	*(i4*)(intptr_t)(ws+3424) = v12485;
	i8 v12486 = (i8)(intptr_t)(f122_MidAsmvalue);

	((void(*)(void))(intptr_t)v12486)();

	i8 v12487 = *(i8*)(intptr_t)(ws+3432);
	i8 v12488 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12488 = v12487;

	i8 v12489 = (i8)(intptr_t)(ws+3416);
	i8 v12490 = *(i8*)(intptr_t)v12489;
	*(i8*)(intptr_t)(ws+3496) = v12490;
	i8 v12491 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12491)();

	goto c01_0956;

c01_095e:;

	i8 v12492 = (i8)(intptr_t)(f436_bad_reference);

	((void(*)(void))(intptr_t)v12492)();

c01_0956:;


}
	void f305_yy_destructor(void);

// reduce_124 workspace at ws+3392 length ws+0
void f437_reduce_124(void) {

	i1 v12493 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v12493;
	i8 v12494 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12494;
	i8 v12495 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12495)();

}
	void f305_yy_destructor(void);

// reduce_128 workspace at ws+3392 length ws+0
void f438_reduce_128(void) {

	i1 v12496 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12496;
	i8 v12497 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12497;
	i8 v12498 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12498)();

}
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_129 workspace at ws+3392 length ws+0
void f439_reduce_129(void) {

	i1 v12499 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v12499;
	i8 v12500 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v12500;
	i8 v12501 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12501)();

	i1 v12502 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12502;
	i8 v12503 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12503;
	i8 v12504 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12504)();

}
	void f305_yy_destructor(void);

// reduce_130 workspace at ws+3392 length ws+0
void f440_reduce_130(void) {

	i1 v12505 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12505;
	i8 v12506 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12506;
	i8 v12507 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12507)();

}
	void f305_yy_destructor(void);

// reduce_131 workspace at ws+3392 length ws+0
void f441_reduce_131(void) {

	i1 v12508 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12508;
	i8 v12509 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12509;
	i8 v12510 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12510)();

}
	void f305_yy_destructor(void);

// reduce_137 workspace at ws+3392 length ws+0
void f442_reduce_137(void) {

	i1 v12511 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v12511;
	i8 v12512 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12512;
	i8 v12513 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12513)();

}
	void f305_yy_destructor(void);

// reduce_140 workspace at ws+3392 length ws+0
void f443_reduce_140(void) {

	i1 v12514 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v12514;
	i8 v12515 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12515;
	i8 v12516 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12516)();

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
static data f312_yy_reduce_s095f[] = {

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

	i8 v8795 = (i8)(intptr_t)((i1*)f2___main_s07c8);
	i8 v8796 = (i8)(intptr_t)(ws+3296);
	i2 v8797 = *(i2*)(intptr_t)v8796;
	i1 v8798 = v8797;
	i8 v8799 = v8798;
	i8 v8800 = (0U+v8795)+v8799;
	i1 v8801 = *(i1*)(intptr_t)v8800;
	i8 v8802 = (i8)(intptr_t)(ws+3302);
	*(i1*)(intptr_t)v8802 = v8801;

	i8 v8803 = (i8)(intptr_t)(ws+1576);
	i8 v8804 = *(i8*)(intptr_t)v8803;
	i8 v8805 = (i8)(intptr_t)(ws+3184);
	if (v8804==v8805) goto c01_07cc; else goto c01_07cd;

c01_07cc:;

	i8 v8806 = (i8)(intptr_t)(f309_yy_stack_overflow);

	((void(*)(void))(intptr_t)v8806)();

c01_07cd:;

c01_07c9:;

	i8 v8807 = (i8)(intptr_t)(ws+3312);
	i8 v8808 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8808 = v8807;

	i8 v8809 = (i8)(intptr_t)(ws+3302);
	i1 v8810 = *(i1*)(intptr_t)v8809;
	i8 v8811 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8811 = v8810;

c01_07ce:;

	i8 v8812 = (i8)(intptr_t)(ws+3384);
	i1 v8813 = *(i1*)(intptr_t)v8812;
	i1 v8814 = (i1)+0;
	if (v8813==v8814) goto c01_07d3; else goto c01_07d2;

c01_07d2:;

	i8 v8815 = (i8)(intptr_t)(ws+1576);
	i8 v8816 = *(i8*)(intptr_t)v8815;
	i8 v8817 = (0U+v8816)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3392) = v8817;
	i8 v8818 = (i8)(intptr_t)(ws+3376);
	i8 v8819 = *(i8*)(intptr_t)v8818;
	*(i8*)(intptr_t)(ws+3400) = v8819;
	i8 v8820 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v8820)();

	i8 v8821 = (i8)(intptr_t)(ws+1576);
	i8 v8822 = *(i8*)(intptr_t)v8821;
	i8 v8823 = (0U+v8822)+(i8)(-16);
	i8 v8824 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8824 = v8823;

	i8 v8825 = (i8)(intptr_t)(ws+3376);
	i8 v8826 = *(i8*)(intptr_t)v8825;
	i8 v8827 = (0U+v8826)+(i8)(+8);
	i8 v8828 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8828 = v8827;

	i8 v8829 = (i8)(intptr_t)(ws+3384);
	i1 v8830 = *(i1*)(intptr_t)v8829;
	i1 v8831 = (0U+v8830)+(i1)(-1);
	i8 v8832 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8832 = v8831;

	goto c01_07ce;

c01_07d3:;


































































































































	i8 v12517 = (i8)(intptr_t)((i1*)f312_yy_reduce_s095f);
	i8 v12518 = (i8)(intptr_t)(ws+3296);
	i2 v12519 = *(i2*)(intptr_t)v12518;
	i1 v12520 = v12519;
	i8 v12521 = v12520;
	i1 v12522 = (i1)+3;
	i8 v12523 = ((i8)v12521)<<v12522;
	i8 v12524 = (0U+v12517)+v12523;
	i8 v12525 = *(i8*)(intptr_t)v12524;

	((void(*)(void))(intptr_t)v12525)();

	i8 v12526 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)(ws+3392) = v12526;
	i8 v12527 = (i8)(intptr_t)(ws+1576);
	i8 v12528 = *(i8*)(intptr_t)v12527;
	i8 v12529 = (0U+v12528)+(i8)(+24);
	*(i8*)(intptr_t)(ws+3400) = v12529;
	i8 v12530 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v12530)();

	i8 v12531 = (i8)(intptr_t)((i1*)f2___main_s07c7);
	i8 v12532 = (i8)(intptr_t)(ws+3296);
	i2 v12533 = *(i2*)(intptr_t)v12532;
	i1 v12534 = v12533;
	i8 v12535 = v12534;
	i8 v12536 = (0U+v12531)+v12535;
	i1 v12537 = *(i1*)(intptr_t)v12536;
	i8 v12538 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v12538 = v12537;

	i8 v12539 = (i8)(intptr_t)(ws+1576);
	i8 v12540 = *(i8*)(intptr_t)v12539;
	i2 v12541 = *(i2*)(intptr_t)v12540;
	i8 v12542 = (i8)(intptr_t)(ws+3386);
	*(i2*)(intptr_t)v12542 = v12541;

	i8 v12543 = (i8)(intptr_t)((i1*)f2___main_s07af);
	i8 v12544 = (i8)(intptr_t)(ws+3386);
	i2 v12545 = *(i2*)(intptr_t)v12544;
	i1 v12546 = v12545;
	i8 v12547 = v12546;
	i1 v12548 = (i1)+1;
	i8 v12549 = ((i8)v12547)<<v12548;
	i8 v12550 = (0U+v12543)+v12549;
	i2 v12551 = *(i2*)(intptr_t)v12550;
	i8 v12552 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v12552 = v12551;

	i2 v12553 = (i2)+112;
	i8 v12554 = (i8)(intptr_t)(ws+3386);
	i2 v12555 = *(i2*)(intptr_t)v12554;
	if (v12553<v12555) goto c01_0964; else goto c01_0963;

c01_0963:;

	i8 v12556 = (i8)(intptr_t)((i1*)f2___main_s07ae);
	i8 v12557 = (i8)(intptr_t)(ws+3386);
	i2 v12558 = *(i2*)(intptr_t)v12557;
	i1 v12559 = v12558;
	i8 v12560 = v12559;
	i1 v12561 = (i1)+1;
	i8 v12562 = ((i8)v12560)<<v12561;
	i8 v12563 = (0U+v12556)+v12562;
	i2 v12564 = *(i2*)(intptr_t)v12563;
	i8 v12565 = (i8)(intptr_t)(ws+3385);
	i1 v12566 = *(i1*)(intptr_t)v12565;
	i2 v12567 = v12566;
	i2 v12568 = (0U+v12564)+v12567;
	i8 v12569 = (i8)(intptr_t)(ws+3388);
	*(i2*)(intptr_t)v12569 = v12568;

	i8 v12570 = (i8)(intptr_t)(ws+3388);
	i2 v12571 = *(i2*)(intptr_t)v12570;
	i2 v12572 = (i2)+0;
	if (v12571<v12572) goto c01_096d; else goto c01_096f;

c01_096f:;

	i8 v12573 = (i8)(intptr_t)(ws+3388);
	i2 v12574 = *(i2*)(intptr_t)v12573;
	i2 v12575 = (i2)+1291;
	if (v12574<v12575) goto c01_096e; else goto c01_096d;

c01_096e:;

	i8 v12576 = (i8)(intptr_t)((i1*)f2___main_s07ac);
	i8 v12577 = (i8)(intptr_t)(ws+3388);
	i2 v12578 = *(i2*)(intptr_t)v12577;
	i8 v12579 = v12578;
	i8 v12580 = (0U+v12576)+v12579;
	i1 v12581 = *(i1*)(intptr_t)v12580;
	i8 v12582 = (i8)(intptr_t)(ws+3385);
	i1 v12583 = *(i1*)(intptr_t)v12582;
	if (v12581==v12583) goto c01_096c; else goto c01_096d;

c01_096c:;

	i8 v12584 = (i8)(intptr_t)((i1*)f2___main_s07ab);
	i8 v12585 = (i8)(intptr_t)(ws+3388);
	i2 v12586 = *(i2*)(intptr_t)v12585;
	i8 v12587 = v12586;
	i1 v12588 = (i1)+1;
	i8 v12589 = ((i8)v12587)<<v12588;
	i8 v12590 = (0U+v12584)+v12589;
	i2 v12591 = *(i2*)(intptr_t)v12590;
	i8 v12592 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v12592 = v12591;

c01_096d:;

c01_0965:;

c01_0964:;

c01_0960:;

	i8 v12593 = (i8)(intptr_t)(ws+1576);
	i8 v12594 = *(i8*)(intptr_t)v12593;
	i8 v12595 = (0U+v12594)+(i8)(+16);
	i8 v12596 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12596 = v12595;

	i8 v12597 = (i8)(intptr_t)(ws+3300);
	i2 v12598 = *(i2*)(intptr_t)v12597;
	i8 v12599 = (i8)(intptr_t)(ws+1576);
	i8 v12600 = *(i8*)(intptr_t)v12599;
	*(i2*)(intptr_t)v12600 = v12598;

	i8 v12601 = (i8)(intptr_t)(ws+3385);
	i1 v12602 = *(i1*)(intptr_t)v12601;
	i8 v12603 = (i8)(intptr_t)(ws+1576);
	i8 v12604 = *(i8*)(intptr_t)v12603;
	i8 v12605 = (0U+v12604)+(i8)(+2);
	*(i1*)(intptr_t)v12605 = v12602;

}
	void f308_yy_pop_all_parser_stack(void);

// yy_parse_failed workspace at ws+3296 length ws+0
void f445_yy_parse_failed(void) {

	i8 v12606 = (i8)(intptr_t)(f308_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v12606)();

}
	void f75_StartError(void);
const i1 c01_s01a8[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// yy_syntax_error workspace at ws+3296 length ws+16
void f446_yy_syntax_error(void) {

	i8 v12607 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v12607)();

	i8 v12608 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+3744) = v12608;
	i8 v12609 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12609)();

	i8 v12610 = (i8)(intptr_t)((i1*)f2___main_s07b0);
	i8 v12611 = (i8)(intptr_t)(ws+3296);
	i1 v12612 = *(i1*)(intptr_t)v12611;
	i8 v12613 = v12612;
	i1 v12614 = (i1)+3;
	i8 v12615 = ((i8)v12613)<<v12614;
	i8 v12616 = (0U+v12610)+v12615;
	i8 v12617 = *(i8*)(intptr_t)v12616;
	*(i8*)(intptr_t)(ws+3744) = v12617;
	i8 v12618 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12618)();

	i8 v12619 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v12619)();

}

// yy_accept workspace at ws+3296 length ws+0
void f447_yy_accept(void) {

}

// ParserInit workspace at ws+3272 length ws+0
void f448_ParserInit(void) {

	i1 v12620 = (i1)-1;
	i8 v12621 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12621 = v12620;

	i8 v12622 = (i8)(intptr_t)(ws+1584);
	i8 v12623 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12623 = v12622;

	i2 v12624 = (i2)+0;
	i8 v12625 = (i8)(intptr_t)(ws+1584);
	*(i2*)(intptr_t)v12625 = v12624;

	i1 v12626 = (i1)+0;
	i8 v12627 = (i8)(intptr_t)(ws+1586);
	*(i1*)(intptr_t)v12627 = v12626;

}
	void f307_yy_pop_parser_stack(void);

// ParserDeinit workspace at ws+3272 length ws+0
void f449_ParserDeinit(void) {

c01_0970:;

	i8 v12628 = (i8)(intptr_t)(ws+1576);
	i8 v12629 = *(i8*)(intptr_t)v12628;
	i8 v12630 = (i8)(intptr_t)(ws+1584);
	if (v12629==v12630) goto c01_0975; else goto c01_0974;

c01_0974:;

	i8 v12631 = (i8)(intptr_t)(f307_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v12631)();

	goto c01_0970;

c01_0975:;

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

	i8 v12632 = (i8)(intptr_t)(ws+1576);
	i8 v12633 = *(i8*)(intptr_t)v12632;
	i2 v12634 = *(i2*)(intptr_t)v12633;
	i8 v12635 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12635 = v12634;

c01_0976:;

	i2 v12636 = (i2)+220;
	i8 v12637 = (i8)(intptr_t)(ws+3288);
	i2 v12638 = *(i2*)(intptr_t)v12637;
	if (v12636<v12638) goto c01_097c; else goto c01_097b;

c01_097b:;

	i8 v12639 = (i8)(intptr_t)((i1*)f2___main_s07ad);
	i8 v12640 = (i8)(intptr_t)(ws+3288);
	i2 v12641 = *(i2*)(intptr_t)v12640;
	i1 v12642 = v12641;
	i8 v12643 = v12642;
	i1 v12644 = (i1)+1;
	i8 v12645 = ((i8)v12643)<<v12644;
	i8 v12646 = (0U+v12639)+v12645;
	i2 v12647 = *(i2*)(intptr_t)v12646;
	i8 v12648 = (i8)(intptr_t)(ws+3272);
	i1 v12649 = *(i1*)(intptr_t)v12648;
	i2 v12650 = v12649;
	i2 v12651 = (0U+v12647)+v12650;
	i8 v12652 = (i8)(intptr_t)(ws+3290);
	*(i2*)(intptr_t)v12652 = v12651;

	i8 v12653 = (i8)(intptr_t)((i1*)f2___main_s07ac);
	i8 v12654 = (i8)(intptr_t)(ws+3290);
	i2 v12655 = *(i2*)(intptr_t)v12654;
	i8 v12656 = v12655;
	i8 v12657 = (0U+v12653)+v12656;
	i1 v12658 = *(i1*)(intptr_t)v12657;
	i8 v12659 = (i8)(intptr_t)(ws+3272);
	i1 v12660 = *(i1*)(intptr_t)v12659;
	if (v12658==v12660) goto c01_0981; else goto c01_0980;

c01_0980:;

	i8 v12661 = (i8)(intptr_t)((i1*)f2___main_s07af);
	i8 v12662 = (i8)(intptr_t)(ws+3288);
	i2 v12663 = *(i2*)(intptr_t)v12662;
	i1 v12664 = v12663;
	i8 v12665 = v12664;
	i1 v12666 = (i1)+1;
	i8 v12667 = ((i8)v12665)<<v12666;
	i8 v12668 = (0U+v12661)+v12667;
	i2 v12669 = *(i2*)(intptr_t)v12668;
	i8 v12670 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12670 = v12669;

	goto c01_097d;

c01_0981:;

	i8 v12671 = (i8)(intptr_t)((i1*)f2___main_s07ab);
	i8 v12672 = (i8)(intptr_t)(ws+3290);
	i2 v12673 = *(i2*)(intptr_t)v12672;
	i8 v12674 = v12673;
	i1 v12675 = (i1)+1;
	i8 v12676 = ((i8)v12674)<<v12675;
	i8 v12677 = (0U+v12671)+v12676;
	i2 v12678 = *(i2*)(intptr_t)v12677;
	i8 v12679 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12679 = v12678;

c01_097d:;

c01_097c:;

c01_0978:;

	i8 v12680 = (i8)(intptr_t)(ws+3288);
	i2 v12681 = *(i2*)(intptr_t)v12680;
	i2 v12682 = (i2)+456;
	if (v12681<v12682) goto c01_0986; else goto c01_0985;

c01_0985:;

	i8 v12683 = (i8)(intptr_t)(ws+3288);
	i2 v12684 = *(i2*)(intptr_t)v12683;
	i2 v12685 = (0U+v12684)+(i2)(-456);
	*(i2*)(intptr_t)(ws+3296) = v12685;
	i8 v12686 = (i8)(intptr_t)(ws+3272);
	i1 v12687 = *(i1*)(intptr_t)v12686;
	*(i1*)(intptr_t)(ws+3298) = v12687;
	i8 v12688 = (i8)(intptr_t)(f312_yy_reduce);

	((void(*)(void))(intptr_t)v12688)();

	i2 v12689 = *(i2*)(intptr_t)(ws+3300);
	i8 v12690 = (i8)(intptr_t)(ws+3292);
	*(i2*)(intptr_t)v12690 = v12689;

	i8 v12691 = (i8)(intptr_t)(ws+3292);
	i2 v12692 = *(i2*)(intptr_t)v12691;
	i8 v12693 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12693 = v12692;

	goto c01_0982;

c01_0986:;

	i2 v12694 = (i2)+452;
	i8 v12695 = (i8)(intptr_t)(ws+3288);
	i2 v12696 = *(i2*)(intptr_t)v12695;
	if (v12694<v12696) goto c01_098a; else goto c01_0989;

c01_0989:;

	i8 v12697 = (i8)(intptr_t)(ws+1576);
	i8 v12698 = *(i8*)(intptr_t)v12697;
	i8 v12699 = (i8)(intptr_t)(ws+3184);
	if (v12698==v12699) goto c01_098e; else goto c01_098f;

c01_098e:;

	i8 v12700 = (i8)(intptr_t)(f309_yy_stack_overflow);

	((void(*)(void))(intptr_t)v12700)();

	return;

c01_098f:;

c01_098b:;

	i8 v12701 = (i8)(intptr_t)(ws+1576);
	i8 v12702 = *(i8*)(intptr_t)v12701;
	i8 v12703 = (0U+v12702)+(i8)(+16);
	i8 v12704 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12704 = v12703;

	i2 v12705 = (i2)+220;
	i8 v12706 = (i8)(intptr_t)(ws+3288);
	i2 v12707 = *(i2*)(intptr_t)v12706;
	if (v12705<v12707) goto c01_0993; else goto c01_0994;

c01_0993:;

	i8 v12708 = (i8)(intptr_t)(ws+3288);
	i2 v12709 = *(i2*)(intptr_t)v12708;
	i2 v12710 = (0U+v12709)+(i2)(+144);
	i8 v12711 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12711 = v12710;

c01_0994:;

c01_0990:;

	i8 v12712 = (i8)(intptr_t)(ws+3288);
	i2 v12713 = *(i2*)(intptr_t)v12712;
	i8 v12714 = (i8)(intptr_t)(ws+1576);
	i8 v12715 = *(i8*)(intptr_t)v12714;
	*(i2*)(intptr_t)v12715 = v12713;

	i8 v12716 = (i8)(intptr_t)(ws+3272);
	i1 v12717 = *(i1*)(intptr_t)v12716;
	i8 v12718 = (i8)(intptr_t)(ws+1576);
	i8 v12719 = *(i8*)(intptr_t)v12718;
	i8 v12720 = (0U+v12719)+(i8)(+2);
	*(i1*)(intptr_t)v12720 = v12717;

	i8 v12721 = (i8)(intptr_t)(ws+3280);
	i8 v12722 = *(i8*)(intptr_t)v12721;
	*(i8*)(intptr_t)(ws+3392) = v12722;
	i8 v12723 = (i8)(intptr_t)(ws+1576);
	i8 v12724 = *(i8*)(intptr_t)v12723;
	i8 v12725 = (0U+v12724)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3400) = v12725;
	i8 v12726 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v12726)();

	i8 v12727 = (i8)(intptr_t)(ws+3200);
	i1 v12728 = *(i1*)(intptr_t)v12727;
	i1 v12729 = (i1)+0;
	if ((s1)v12728<(s1)v12729) goto c01_0999; else goto c01_0998;

c01_0998:;

	i8 v12730 = (i8)(intptr_t)(ws+3200);
	i1 v12731 = *(i1*)(intptr_t)v12730;
	i1 v12732 = (0U+v12731)+(i1)(-1);
	i8 v12733 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12733 = v12732;

c01_0999:;

c01_0995:;

	goto c01_0977;

c01_098a:;

	i8 v12734 = (i8)(intptr_t)(ws+3288);
	i2 v12735 = *(i2*)(intptr_t)v12734;
	i2 v12736 = (i2)+454;
	if (v12735==v12736) goto c01_099c; else goto c01_099d;

c01_099c:;

	i8 v12737 = (i8)(intptr_t)(ws+1576);
	i8 v12738 = *(i8*)(intptr_t)v12737;
	i8 v12739 = (0U+v12738)+(i8)(-16);
	i8 v12740 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12740 = v12739;

	i8 v12741 = (i8)(intptr_t)(f447_yy_accept);

	((void(*)(void))(intptr_t)v12741)();

	goto c01_0977;

c01_099d:;

	i1 v12742 = (i1)+0;
	i8 v12743 = (i8)(intptr_t)(ws+3200);
	i1 v12744 = *(i1*)(intptr_t)v12743;
	if ((s1)v12742<(s1)v12744) goto c01_09a2; else goto c01_09a1;

c01_09a1:;

	i8 v12745 = (i8)(intptr_t)(ws+3272);
	i1 v12746 = *(i1*)(intptr_t)v12745;
	*(i1*)(intptr_t)(ws+3296) = v12746;
	i8 v12747 = (i8)(intptr_t)(ws+3280);
	i8 v12748 = *(i8*)(intptr_t)v12747;
	*(i8*)(intptr_t)(ws+3304) = v12748;
	i8 v12749 = (i8)(intptr_t)(f446_yy_syntax_error);

	((void(*)(void))(intptr_t)v12749)();

c01_09a2:;

c01_099e:;

	i1 v12750 = (i1)+3;
	i8 v12751 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12751 = v12750;

	i8 v12752 = (i8)(intptr_t)(ws+3272);
	i1 v12753 = *(i1*)(intptr_t)v12752;
	*(i1*)(intptr_t)(ws+3504) = v12753;
	i8 v12754 = (i8)(intptr_t)(ws+3280);
	i8 v12755 = *(i8*)(intptr_t)v12754;
	*(i8*)(intptr_t)(ws+3512) = v12755;
	i8 v12756 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12756)();

	i8 v12757 = (i8)(intptr_t)(ws+3272);
	i1 v12758 = *(i1*)(intptr_t)v12757;
	i1 v12759 = (i1)+0;
	if (v12758==v12759) goto c01_09a6; else goto c01_09a7;

c01_09a6:;

	i8 v12760 = (i8)(intptr_t)(f445_yy_parse_failed);

	((void(*)(void))(intptr_t)v12760)();

	i1 v12761 = (i1)-1;
	i8 v12762 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12762 = v12761;

c01_09a7:;

c01_09a3:;

	goto c01_0977;

c01_0982:;

	i8 v12763 = (i8)(intptr_t)(ws+1576);
	i8 v12764 = *(i8*)(intptr_t)v12763;
	i8 v12765 = (i8)(intptr_t)(ws+1584);
	if (v12764==v12765) goto c01_09ab; else goto c01_09ac;

c01_09ab:;

	goto c01_0977;

c01_09ac:;

c01_09a8:;

	goto c01_0976;

c01_0977:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01a9[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3272 length ws+8
void f451_PrintFreeMemory(void) {

	i8 v12766 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v12766)();

	i8 v12767 = *(i8*)(intptr_t)(ws+3280);
	i8 v12768 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12768 = v12767;

	i8 v12769 = (i8)(intptr_t)(ws+3272);
	i8 v12770 = *(i8*)(intptr_t)v12769;
	i1 v12771 = (i1)+10;
	i8 v12772 = ((i8)v12770)>>v12771;
	i2 v12773 = v12772;
	*(i2*)(intptr_t)(ws+3704) = v12773;
	i8 v12774 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v12774)();

	i8 v12775 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+3744) = v12775;
	i8 v12776 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12776)();

}
const i1 c01_s01aa[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x66,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+3288 length ws+0
void f452_SyntaxError(void) {

	i8 v12777 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+3744) = v12777;
	i8 v12778 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12778)();

	i8 v12779 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v12779)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f78_LexerAddIncludePath(void);
	void f452_SyntaxError(void);
	void f452_SyntaxError(void);
	void f452_SyntaxError(void);

// ParseArguments workspace at ws+3272 length ws+16
void f453_ParseArguments(void) {

	i8 v12780 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v12780)();

c01_09ad:;

	i8 v12781 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v12781)();

	i8 v12782 = *(i8*)(intptr_t)(ws+3288);
	i8 v12783 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12783 = v12782;

	i8 v12784 = (i8)(intptr_t)(ws+3272);
	i8 v12785 = *(i8*)(intptr_t)v12784;
	i8 v12786 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12786 = v12785;

	i8 v12787 = (i8)(intptr_t)(ws+3280);
	i8 v12788 = *(i8*)(intptr_t)v12787;
	i8 v12789 = (i8)+0;
	if (v12788==v12789) goto c01_09b2; else goto c01_09b3;

c01_09b2:;

	goto c01_09ae;

c01_09b3:;

c01_09af:;

	i8 v12790 = (i8)(intptr_t)(ws+3280);
	i8 v12791 = *(i8*)(intptr_t)v12790;
	i1 v12792 = *(i1*)(intptr_t)v12791;
	i1 v12793 = (i1)+45;
	if (v12792==v12793) goto c01_09b7; else goto c01_09b8;

c01_09b7:;

	i8 v12794 = (i8)(intptr_t)(ws+3280);
	i8 v12795 = *(i8*)(intptr_t)v12794;
	i8 v12796 = (0U+v12795)+(i8)(+1);
	i8 v12797 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12797 = v12796;

	i8 v12798 = (i8)(intptr_t)(ws+3280);
	i8 v12799 = *(i8*)(intptr_t)v12798;
	i1 v12800 = *(i1*)(intptr_t)v12799;
	i1 v12801 = (i1)+73;
	if (v12800==v12801) goto c01_09bc; else goto c01_09bd;

c01_09bc:;

	i8 v12802 = (i8)(intptr_t)(ws+3280);
	i8 v12803 = *(i8*)(intptr_t)v12802;
	i8 v12804 = (0U+v12803)+(i8)(+1);
	i8 v12805 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12805 = v12804;

	i8 v12806 = (i8)(intptr_t)(ws+3280);
	i8 v12807 = *(i8*)(intptr_t)v12806;
	*(i8*)(intptr_t)(ws+3288) = v12807;
	i8 v12808 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12808)();

	goto c01_09b9;

c01_09bd:;

	i8 v12809 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12809)();

c01_09b9:;

	goto c01_09b4;

c01_09b8:;

	i8 v12810 = (i8)(intptr_t)(ws+32);
	i8 v12811 = *(i8*)(intptr_t)v12810;
	i8 v12812 = (i8)+0;
	if (v12811==v12812) goto c01_09c1; else goto c01_09c2;

c01_09c1:;

	i8 v12813 = (i8)(intptr_t)(ws+3280);
	i8 v12814 = *(i8*)(intptr_t)v12813;
	i8 v12815 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v12815 = v12814;

	goto c01_09be;

c01_09c2:;

	i8 v12816 = (i8)(intptr_t)(ws+40);
	i8 v12817 = *(i8*)(intptr_t)v12816;
	i8 v12818 = (i8)+0;
	if (v12817==v12818) goto c01_09c5; else goto c01_09c6;

c01_09c5:;

	i8 v12819 = (i8)(intptr_t)(ws+3280);
	i8 v12820 = *(i8*)(intptr_t)v12819;
	i8 v12821 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v12821 = v12820;

	goto c01_09be;

c01_09c6:;

	i8 v12822 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12822)();

c01_09be:;

c01_09b4:;

	goto c01_09ad;

c01_09ae:;

	i8 v12823 = (i8)(intptr_t)(ws+32);
	i8 v12824 = *(i8*)(intptr_t)v12823;
	i8 v12825 = (i8)+0;
	if (v12824==v12825) goto c01_09cc; else goto c01_09ce;

c01_09ce:;

	i8 v12826 = (i8)(intptr_t)(ws+40);
	i8 v12827 = *(i8*)(intptr_t)v12826;
	i8 v12828 = (i8)+0;
	if (v12827==v12828) goto c01_09cc; else goto c01_09cd;

c01_09cc:;

	i8 v12829 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12829)();

c01_09cd:;

c01_09c7:;

}
const i1 c01_s01ab[] = { 0x43,0x4f,0x57,0x46,0x45,0x3a,0x20,0 };
	void f11_print(void);
	void f451_PrintFreeMemory(void);
	void f453_ParseArguments(void);
const i1 c01_s01ac[] = { 0 };
	void f78_LexerAddIncludePath(void);
	void f82_LexerIncludeFile(void);
	void f269_CreateMainSubroutine(void);
	void f243_ArchInitTypes(void);
	void f199_EmitterOpenfile(void);
	void f201_EmitterDeclareSubroutine(void);
	void f106_MidStartfile(void);
	void f260_Generate(void);
	void f108_MidStartsub(void);
	void f260_Generate(void);
	void f448_ParserInit(void);
	void f83_LexerReadToken(void);
	void f73_InternalStrDup(void);
	void f73_InternalStrDup(void);
	void f450_ParserFeedToken(void);
	void f449_ParserDeinit(void);
	void f109_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f107_MidEndfile(void);
	void f260_Generate(void);
	void f200_EmitterClosefile(void);
const i1 c01_s01ad[] = { 0x64,0x6f,0x6e,0x65,0x3a,0x20,0 };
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






























	i8 v1432 = (i8)+0;
	i8 v1433 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1433 = v1432;

	i8 v1434 = (i8)+0;
	i8 v1435 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1435 = v1434;

	i2 v1436 = (i2)+1;
	i8 v1437 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1437 = v1436;

	i2 v1438 = (i2)+1;
	i8 v1439 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1439 = v1438;

	i8 v1440 = (i8)+0;
	i8 v1441 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v1441 = v1440;

	i8 v1442 = (i8)(intptr_t)(ws+104);
	i8 v1443 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v1443 = v1442;




	i8 v1568 = (i8)+0;
	i8 v1569 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1569 = v1568;



	i8 v1601 = (i8)+0;
	i8 v1602 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1602 = v1601;




	i8 v1688 = (i8)+0;
	i8 v1689 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1689 = v1688;

	i8 v1690 = (i8)+0;
	i8 v1691 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1691 = v1690;

	i1 v1692 = (i1)+0;
	i8 v1693 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1693 = v1692;

	i1 v1694 = (i1)+0;
	i8 v1695 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v1695 = v1694;








	i1 v1743 = (i1)+0;
	i8 v1744 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1744 = v1743;








































































	i8 v3834 = (i8)+0;
	i8 v3835 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3835 = v3834;




































































































	i1 v6614 = (i1)+0;
	i8 v6615 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6615 = v6614;






































































	i8 v12830 = (i8)(intptr_t)c01_s01ab;
	*(i8*)(intptr_t)(ws+3744) = v12830;
	i8 v12831 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12831)();

	i8 v12832 = (i8)(intptr_t)(f451_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12832)();

	i8 v12833 = (i8)(intptr_t)(f453_ParseArguments);

	((void(*)(void))(intptr_t)v12833)();

	i8 v12834 = (i8)(intptr_t)c01_s01ac;
	*(i8*)(intptr_t)(ws+3288) = v12834;
	i8 v12835 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12835)();

	i8 v12836 = (i8)(intptr_t)(ws+32);
	i8 v12837 = *(i8*)(intptr_t)v12836;
	*(i8*)(intptr_t)(ws+3296) = v12837;
	i8 v12838 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v12838)();

	i8 v12839 = (i8)(intptr_t)(f269_CreateMainSubroutine);

	((void(*)(void))(intptr_t)v12839)();

	i8 v12840 = (i8)(intptr_t)(f243_ArchInitTypes);

	((void(*)(void))(intptr_t)v12840)();

	i8 v12841 = (i8)(intptr_t)(ws+40);
	i8 v12842 = *(i8*)(intptr_t)v12841;
	*(i8*)(intptr_t)(ws+3272) = v12842;
	i8 v12843 = (i8)(intptr_t)(f199_EmitterOpenfile);

	((void(*)(void))(intptr_t)v12843)();

	i8 v12844 = (i8)(intptr_t)(ws+48);
	i8 v12845 = *(i8*)(intptr_t)v12844;
	*(i8*)(intptr_t)(ws+3424) = v12845;
	i8 v12846 = (i8)(intptr_t)(f201_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v12846)();

	i8 v12847 = (i8)(intptr_t)(f106_MidStartfile);

	((void(*)(void))(intptr_t)v12847)();

	i8 v12848 = *(i8*)(intptr_t)(ws+3272);
	i8 v12849 = (i8)(intptr_t)(ws+3208);
	*(i8*)(intptr_t)v12849 = v12848;

	i8 v12850 = (i8)(intptr_t)(ws+3208);
	i8 v12851 = *(i8*)(intptr_t)v12850;
	*(i8*)(intptr_t)(ws+3496) = v12851;
	i8 v12852 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12852)();

	i8 v12853 = (i8)(intptr_t)(ws+48);
	i8 v12854 = *(i8*)(intptr_t)v12853;
	*(i8*)(intptr_t)(ws+3416) = v12854;
	i8 v12855 = (i8)(intptr_t)(f108_MidStartsub);

	((void(*)(void))(intptr_t)v12855)();

	i8 v12856 = *(i8*)(intptr_t)(ws+3424);
	i8 v12857 = (i8)(intptr_t)(ws+3216);
	*(i8*)(intptr_t)v12857 = v12856;

	i8 v12858 = (i8)(intptr_t)(ws+3216);
	i8 v12859 = *(i8*)(intptr_t)v12858;
	*(i8*)(intptr_t)(ws+3496) = v12859;
	i8 v12860 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12860)();

	i8 v12861 = (i8)(intptr_t)(f448_ParserInit);

	((void(*)(void))(intptr_t)v12861)();

c01_09cf:;

	i8 v12862 = (i8)(intptr_t)(f83_LexerReadToken);

	((void(*)(void))(intptr_t)v12862)();

	i1 v12863 = *(i1*)(intptr_t)(ws+3272);
	i8 v12864 = (i8)(intptr_t)(ws+3224);
	*(i1*)(intptr_t)v12864 = v12863;

	i8 v12865 = (i8)(intptr_t)(ws+3224);
	i1 v12866 = *(i1*)(intptr_t)v12865;
	i8 v12867 = (i8)(intptr_t)(ws+3225);
	*(i1*)(intptr_t)v12867 = v12866;

	i8 v12868 = (i8)(intptr_t)(ws+3225);
	i1 v12869 = *(i1*)(intptr_t)v12868;

	if (v12869 != (i1)(+34)) goto c01_09d2;

	i8 v12870 = (i8)(intptr_t)(ws+404);
	i4 v12871 = *(i4*)(intptr_t)v12870;
	i8 v12872 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12872 = v12871;

	goto c01_09d1;

c01_09d2:;

	if (v12869 != (i1)(+33)) goto c01_09d3;

	i8 v12873 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12873;
	i8 v12874 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12874)();

	i8 v12875 = *(i8*)(intptr_t)(ws+3480);
	i8 v12876 = (i8)(intptr_t)(ws+3240);
	*(i8*)(intptr_t)v12876 = v12875;

	i8 v12877 = (i8)(intptr_t)(ws+3240);
	i8 v12878 = *(i8*)(intptr_t)v12877;
	i8 v12879 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12879 = v12878;

	goto c01_09d1;

c01_09d3:;

	if (v12869 != (i1)(+41)) goto c01_09d4;

	i8 v12880 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12880;
	i8 v12881 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12881)();

	i8 v12882 = *(i8*)(intptr_t)(ws+3480);
	i8 v12883 = (i8)(intptr_t)(ws+3248);
	*(i8*)(intptr_t)v12883 = v12882;

	i8 v12884 = (i8)(intptr_t)(ws+3248);
	i8 v12885 = *(i8*)(intptr_t)v12884;
	i8 v12886 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12886 = v12885;

	goto c01_09d1;

c01_09d4:;

	i4 v12887 = (i4)+0;
	i8 v12888 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12888 = v12887;

c01_09d1:;


	i8 v12889 = (i8)(intptr_t)(ws+3225);
	i1 v12890 = *(i1*)(intptr_t)v12889;
	*(i1*)(intptr_t)(ws+3272) = v12890;
	i8 v12891 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)(ws+3280) = v12891;
	i8 v12892 = (i8)(intptr_t)(f450_ParserFeedToken);

	((void(*)(void))(intptr_t)v12892)();

	i8 v12893 = (i8)(intptr_t)(ws+3225);
	i1 v12894 = *(i1*)(intptr_t)v12893;
	i1 v12895 = (i1)+0;
	if (v12894==v12895) goto c01_09d8; else goto c01_09d9;

c01_09d8:;

	goto c01_09d0;

c01_09d9:;

c01_09d5:;

	goto c01_09cf;

c01_09d0:;

	i8 v12896 = (i8)(intptr_t)(f449_ParserDeinit);

	((void(*)(void))(intptr_t)v12896)();

	i8 v12897 = (i8)(intptr_t)(ws+48);
	i8 v12898 = *(i8*)(intptr_t)v12897;
	*(i8*)(intptr_t)(ws+3416) = v12898;
	i8 v12899 = (i8)(intptr_t)(f109_MidEndsub);

	((void(*)(void))(intptr_t)v12899)();

	i8 v12900 = *(i8*)(intptr_t)(ws+3424);
	i8 v12901 = (i8)(intptr_t)(ws+3256);
	*(i8*)(intptr_t)v12901 = v12900;

	i8 v12902 = (i8)(intptr_t)(ws+3256);
	i8 v12903 = *(i8*)(intptr_t)v12902;
	*(i8*)(intptr_t)(ws+3496) = v12903;
	i8 v12904 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12904)();

	i8 v12905 = (i8)(intptr_t)(ws+48);
	i8 v12906 = *(i8*)(intptr_t)v12905;
	*(i8*)(intptr_t)(ws+3416) = v12906;
	i8 v12907 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v12907)();

	i8 v12908 = (i8)(intptr_t)(f107_MidEndfile);

	((void(*)(void))(intptr_t)v12908)();

	i8 v12909 = *(i8*)(intptr_t)(ws+3272);
	i8 v12910 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v12910 = v12909;

	i8 v12911 = (i8)(intptr_t)(ws+3264);
	i8 v12912 = *(i8*)(intptr_t)v12911;
	*(i8*)(intptr_t)(ws+3496) = v12912;
	i8 v12913 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12913)();

	i8 v12914 = (i8)(intptr_t)(f200_EmitterClosefile);

	((void(*)(void))(intptr_t)v12914)();

	i8 v12915 = (i8)(intptr_t)c01_s01ad;
	*(i8*)(intptr_t)(ws+3744) = v12915;
	i8 v12916 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12916)();

	i8 v12917 = (i8)(intptr_t)(f451_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12917)();

}
void cmain(void) {
	f2___main();
}
