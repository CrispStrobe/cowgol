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

	i8 v641 = (i8)(intptr_t)(ws+3728);
	i8 v642 = *(i8*)(intptr_t)v641;
	i8 v643 = (i8)(intptr_t)(ws+3704);
	i8 v644 = *(i8*)(intptr_t)v643;
	if (v642<v644) goto c01_00b3; else goto c01_00b5;

c01_00b5:;

	i8 v645 = (i8)(intptr_t)(ws+3728);
	i8 v646 = *(i8*)(intptr_t)v645;
	i8 v647 = (i8)(intptr_t)(ws+3704);
	i8 v648 = *(i8*)(intptr_t)v647;
	i8 v649 = (0U+v646)-v648;
	i8 v650 = (i8)+8;
	if (v649<v650) goto c01_00b3; else goto c01_00b4;

c01_00b3:;

	i8 v651 = (i8)+0;
	i8 v652 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v652 = v651;

	return;

c01_00b4:;

c01_00ae:;

	i8 v653 = (i8)(intptr_t)(ws+24);
	i8 v654 = *(i8*)(intptr_t)v653;
	i8 v655 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v655 = v654;

	i8 v656 = (i8)+0;
	i8 v657 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v657 = v656;

	i8 v658 = (i8)+0;
	i8 v659 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v659 = v658;

	i8 v660 = (i8)+0;
	i8 v661 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v661 = v660;

	i8 v662 = (i8)-1;
	i8 v663 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v663 = v662;

c01_00b6:;

	i8 v664 = (i8)(intptr_t)(ws+3736);
	i8 v665 = *(i8*)(intptr_t)v664;
	i8 v666 = (i8)+0;
	if (v665==v666) goto c01_00bb; else goto c01_00ba;

c01_00ba:;

	i8 v667 = (i8)(intptr_t)(ws+3736);
	i8 v668 = *(i8*)(intptr_t)v667;
	i8 v669 = (0U+v668)+(i8)(+8);
	i8 v670 = *(i8*)(intptr_t)v669;
	i8 v671 = (i8)(intptr_t)(ws+3776);
	*(i8*)(intptr_t)v671 = v670;

	i8 v672 = (i8)(intptr_t)(ws+3776);
	i8 v673 = *(i8*)(intptr_t)v672;
	i8 v674 = (i8)(intptr_t)(ws+3728);
	i8 v675 = *(i8*)(intptr_t)v674;
	if (v673<v675) goto c01_00c2; else goto c01_00c3;

c01_00c3:;

	i8 v676 = (i8)(intptr_t)(ws+3776);
	i8 v677 = *(i8*)(intptr_t)v676;
	i8 v678 = (i8)(intptr_t)(ws+3768);
	i8 v679 = *(i8*)(intptr_t)v678;
	if (v677<v679) goto c01_00c1; else goto c01_00c2;

c01_00c1:;

	i8 v680 = (i8)(intptr_t)(ws+3736);
	i8 v681 = *(i8*)(intptr_t)v680;
	i8 v682 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v682 = v681;

	i8 v683 = (i8)(intptr_t)(ws+3776);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v685 = v684;

	i8 v686 = (i8)(intptr_t)(ws+3744);
	i8 v687 = *(i8*)(intptr_t)v686;
	i8 v688 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v688 = v687;

	i8 v689 = (i8)(intptr_t)(ws+3768);
	i8 v690 = *(i8*)(intptr_t)v689;
	i8 v691 = (i8)(intptr_t)(ws+3728);
	i8 v692 = *(i8*)(intptr_t)v691;
	if (v690==v692) goto c01_00c7; else goto c01_00c8;

c01_00c7:;

	goto c01_00bb;

c01_00c8:;

c01_00c4:;

c01_00c2:;

c01_00bc:;

	i8 v693 = (i8)(intptr_t)(ws+3736);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v695 = v694;

	i8 v696 = (i8)(intptr_t)(ws+3736);
	i8 v697 = *(i8*)(intptr_t)v696;
	i8 v698 = *(i8*)(intptr_t)v697;
	i8 v699 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v699 = v698;

	goto c01_00b6;

c01_00bb:;

	i8 v700 = (i8)(intptr_t)(ws+3752);
	i8 v701 = *(i8*)(intptr_t)v700;
	i8 v702 = (i8)+0;
	if (v701==v702) goto c01_00cc; else goto c01_00cd;

c01_00cc:;

	i8 v703 = (i8)+0;
	i8 v704 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v704 = v703;

	return;

c01_00cd:;

c01_00c9:;

	i8 v705 = (i8)(intptr_t)(ws+3768);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)(intptr_t)(ws+3728);
	i8 v708 = *(i8*)(intptr_t)v707;
	i8 v709 = (0U+v706)-v708;
	i8 v710 = (i8)(intptr_t)(ws+3784);
	*(i8*)(intptr_t)v710 = v709;

	i8 v711 = (i8)(intptr_t)(ws+3784);
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = (i8)+16;
	if (v712<v713) goto c01_00d1; else goto c01_00d2;

c01_00d1:;

	i8 v714 = (i8)(intptr_t)(ws+3760);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = (i8)+0;
	if (v715==v716) goto c01_00d7; else goto c01_00d6;

c01_00d6:;

	i8 v717 = (i8)(intptr_t)(ws+3752);
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = *(i8*)(intptr_t)v718;
	i8 v720 = (i8)(intptr_t)(ws+3760);
	i8 v721 = *(i8*)(intptr_t)v720;
	*(i8*)(intptr_t)v721 = v719;

	goto c01_00d3;

c01_00d7:;

	i8 v722 = (i8)(intptr_t)(ws+3752);
	i8 v723 = *(i8*)(intptr_t)v722;
	i8 v724 = *(i8*)(intptr_t)v723;
	i8 v725 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v725 = v724;

c01_00d3:;

	i8 v726 = (i8)(intptr_t)(ws+3768);
	i8 v727 = *(i8*)(intptr_t)v726;
	i8 v728 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v728 = v727;

	goto c01_00ce;

c01_00d2:;

	i8 v729 = (i8)(intptr_t)(ws+3784);
	i8 v730 = *(i8*)(intptr_t)v729;
	i8 v731 = (i8)(intptr_t)(ws+3752);
	i8 v732 = *(i8*)(intptr_t)v731;
	i8 v733 = (0U+v732)+(i8)(+8);
	*(i8*)(intptr_t)v733 = v730;

	i8 v734 = (i8)(intptr_t)(ws+3752);
	i8 v735 = *(i8*)(intptr_t)v734;
	i8 v736 = (i8)(intptr_t)(ws+3752);
	i8 v737 = *(i8*)(intptr_t)v736;
	i8 v738 = (0U+v737)+(i8)(+8);
	i8 v739 = *(i8*)(intptr_t)v738;
	i8 v740 = (0U+v735)+v739;
	i8 v741 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v741 = v740;

c01_00ce:;

	i8 v742 = (i8)(intptr_t)(ws+3752);
	i8 v743 = *(i8*)(intptr_t)v742;
	i8 v744 = (i8)(intptr_t)(ws+3792);
	*(i8*)(intptr_t)v744 = v743;

	i8 v745 = (i8)(intptr_t)(ws+3728);
	i8 v746 = *(i8*)(intptr_t)v745;
	i8 v747 = (i8)(intptr_t)(ws+3792);
	i8 v748 = *(i8*)(intptr_t)v747;
	*(i8*)(intptr_t)v748 = v746;

	i8 v749 = (i8)(intptr_t)(ws+3792);
	i8 v750 = *(i8*)(intptr_t)v749;
	i8 v751 = (0U+v750)+(i8)(+8);
	i8 v752 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v752 = v751;

	i8 v753 = (i8)(intptr_t)(ws+3712);
	i8 v754 = *(i8*)(intptr_t)v753;
	*(i8*)(intptr_t)(ws+3800) = v754;
	i1 v755 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v755;
	i8 v756 = (i8)(intptr_t)(ws+3728);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (0U+v757)+(i8)(-8);
	*(i8*)(intptr_t)(ws+3816) = v758;
	i8 v759 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v759)();

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+3728 length ws+32
void f36_AddFreeBlock(void) {

	i8 v774 = (i8)(intptr_t)(ws+3728);
	i8 v775 = *(i8*)(intptr_t)v774;
	*(i8*)(intptr_t)(ws+3800) = v775;
	i1 v776 = (i1)+170;
	*(i1*)(intptr_t)(ws+3808) = v776;
	i8 v777 = (i8)(intptr_t)(ws+3736);
	i8 v778 = *(i8*)(intptr_t)v777;
	*(i8*)(intptr_t)(ws+3816) = v778;
	i8 v779 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v779)();

	i8 v780 = (i8)(intptr_t)(ws+3728);
	i8 v781 = *(i8*)(intptr_t)v780;
	i8 v782 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v782 = v781;

	i8 v783 = (i8)(intptr_t)(ws+3736);
	i8 v784 = *(i8*)(intptr_t)v783;
	i8 v785 = (i8)(intptr_t)(ws+3744);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (0U+v786)+(i8)(+8);
	*(i8*)(intptr_t)v787 = v784;

	i8 v788 = (i8)(intptr_t)(ws+24);
	i8 v789 = *(i8*)(intptr_t)v788;
	i8 v790 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v790 = v789;

	i8 v791 = (i8)(intptr_t)(ws+3752);
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (i8)+0;
	if (v792==v793) goto c01_00e0; else goto c01_00e1;

c01_00e0:;

	i8 v794 = (i8)+0;
	i8 v795 = (i8)(intptr_t)(ws+3744);
	i8 v796 = *(i8*)(intptr_t)v795;
	*(i8*)(intptr_t)v796 = v794;

	i8 v797 = (i8)(intptr_t)(ws+3744);
	i8 v798 = *(i8*)(intptr_t)v797;
	i8 v799 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v799 = v798;

	return;

c01_00e1:;

c01_00dd:;

	i8 v800 = (i8)(intptr_t)(ws+3744);
	i8 v801 = *(i8*)(intptr_t)v800;
	i8 v802 = (i8)(intptr_t)(ws+3752);
	i8 v803 = *(i8*)(intptr_t)v802;
	if (v801<v803) goto c01_00e5; else goto c01_00e6;

c01_00e5:;

	i8 v804 = (i8)(intptr_t)(ws+3744);
	i8 v805 = *(i8*)(intptr_t)v804;
	i8 v806 = (i8)(intptr_t)(ws+3744);
	i8 v807 = *(i8*)(intptr_t)v806;
	i8 v808 = (0U+v807)+(i8)(+8);
	i8 v809 = *(i8*)(intptr_t)v808;
	i8 v810 = (0U+v805)+v809;
	i8 v811 = (i8)(intptr_t)(ws+3752);
	i8 v812 = *(i8*)(intptr_t)v811;
	if (v810==v812) goto c01_00ea; else goto c01_00eb;

c01_00ea:;

	i8 v813 = (i8)(intptr_t)(ws+3736);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+3752);
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = (0U+v816)+(i8)(+8);
	i8 v818 = *(i8*)(intptr_t)v817;
	i8 v819 = (0U+v814)+v818;
	i8 v820 = (i8)(intptr_t)(ws+3744);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = (0U+v821)+(i8)(+8);
	*(i8*)(intptr_t)v822 = v819;

	i8 v823 = (i8)(intptr_t)(ws+3752);
	i8 v824 = *(i8*)(intptr_t)v823;
	i8 v825 = *(i8*)(intptr_t)v824;
	i8 v826 = (i8)(intptr_t)(ws+3744);
	i8 v827 = *(i8*)(intptr_t)v826;
	*(i8*)(intptr_t)v827 = v825;

	goto c01_00e7;

c01_00eb:;

	i8 v828 = (i8)(intptr_t)(ws+3752);
	i8 v829 = *(i8*)(intptr_t)v828;
	i8 v830 = (i8)(intptr_t)(ws+3744);
	i8 v831 = *(i8*)(intptr_t)v830;
	*(i8*)(intptr_t)v831 = v829;

c01_00e7:;

	i8 v832 = (i8)(intptr_t)(ws+3744);
	i8 v833 = *(i8*)(intptr_t)v832;
	i8 v834 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v834 = v833;

	goto c01_00e2;

c01_00e6:;

c01_00ec:;

	i8 v835 = (i8)(intptr_t)(ws+3752);
	i8 v836 = *(i8*)(intptr_t)v835;
	i8 v837 = *(i8*)(intptr_t)v836;
	i8 v838 = (i8)+0;
	if (v837==v838) goto c01_00f1; else goto c01_00f2;

c01_00f1:;

	i8 v839 = (i8)(intptr_t)(ws+3744);
	i8 v840 = *(i8*)(intptr_t)v839;
	i8 v841 = (i8)(intptr_t)(ws+3752);
	i8 v842 = *(i8*)(intptr_t)v841;
	*(i8*)(intptr_t)v842 = v840;

	i8 v843 = (i8)+0;
	i8 v844 = (i8)(intptr_t)(ws+3744);
	i8 v845 = *(i8*)(intptr_t)v844;
	*(i8*)(intptr_t)v845 = v843;

	goto c01_00ed;

c01_00f2:;

c01_00ee:;

	i8 v846 = (i8)(intptr_t)(ws+3744);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = (i8)(intptr_t)(ws+3752);
	i8 v849 = *(i8*)(intptr_t)v848;
	i8 v850 = *(i8*)(intptr_t)v849;
	if (v847<v850) goto c01_00f6; else goto c01_00f7;

c01_00f6:;

	i8 v851 = (i8)(intptr_t)(ws+3744);
	i8 v852 = *(i8*)(intptr_t)v851;
	i8 v853 = (i8)(intptr_t)(ws+3736);
	i8 v854 = *(i8*)(intptr_t)v853;
	i8 v855 = (0U+v852)+v854;
	i8 v856 = (i8)(intptr_t)(ws+3752);
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = *(i8*)(intptr_t)v857;
	if (v855==v858) goto c01_00fb; else goto c01_00fc;

c01_00fb:;

	i8 v859 = (i8)(intptr_t)(ws+3736);
	i8 v860 = *(i8*)(intptr_t)v859;
	i8 v861 = (i8)(intptr_t)(ws+3752);
	i8 v862 = *(i8*)(intptr_t)v861;
	i8 v863 = *(i8*)(intptr_t)v862;
	i8 v864 = (0U+v863)+(i8)(+8);
	i8 v865 = *(i8*)(intptr_t)v864;
	i8 v866 = (0U+v860)+v865;
	i8 v867 = (i8)(intptr_t)(ws+3744);
	i8 v868 = *(i8*)(intptr_t)v867;
	i8 v869 = (0U+v868)+(i8)(+8);
	*(i8*)(intptr_t)v869 = v866;

	i8 v870 = (i8)(intptr_t)(ws+3752);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = *(i8*)(intptr_t)v872;
	i8 v874 = (i8)(intptr_t)(ws+3744);
	i8 v875 = *(i8*)(intptr_t)v874;
	*(i8*)(intptr_t)v875 = v873;

	goto c01_00f8;

c01_00fc:;

	i8 v876 = (i8)(intptr_t)(ws+3752);
	i8 v877 = *(i8*)(intptr_t)v876;
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = (i8)(intptr_t)(ws+3744);
	i8 v880 = *(i8*)(intptr_t)v879;
	*(i8*)(intptr_t)v880 = v878;

c01_00f8:;

	i8 v881 = (i8)(intptr_t)(ws+3744);
	i8 v882 = *(i8*)(intptr_t)v881;
	i8 v883 = (i8)(intptr_t)(ws+3752);
	i8 v884 = *(i8*)(intptr_t)v883;
	*(i8*)(intptr_t)v884 = v882;

	goto c01_00ed;

c01_00f7:;

c01_00f3:;

	i8 v885 = (i8)(intptr_t)(ws+3752);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = *(i8*)(intptr_t)v886;
	i8 v888 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v888 = v887;

	goto c01_00ec;

c01_00ed:;

	i8 v889 = (i8)(intptr_t)(ws+3752);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = (i8)(intptr_t)(ws+3752);
	i8 v892 = *(i8*)(intptr_t)v891;
	i8 v893 = (0U+v892)+(i8)(+8);
	i8 v894 = *(i8*)(intptr_t)v893;
	i8 v895 = (0U+v890)+v894;
	i8 v896 = (i8)(intptr_t)(ws+3744);
	i8 v897 = *(i8*)(intptr_t)v896;
	if (v895==v897) goto c01_0100; else goto c01_0101;

c01_0100:;

	i8 v898 = (i8)(intptr_t)(ws+3752);
	i8 v899 = *(i8*)(intptr_t)v898;
	i8 v900 = (0U+v899)+(i8)(+8);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)(intptr_t)(ws+3744);
	i8 v903 = *(i8*)(intptr_t)v902;
	i8 v904 = (0U+v903)+(i8)(+8);
	i8 v905 = *(i8*)(intptr_t)v904;
	i8 v906 = (0U+v901)+v905;
	i8 v907 = (i8)(intptr_t)(ws+3752);
	i8 v908 = *(i8*)(intptr_t)v907;
	i8 v909 = (0U+v908)+(i8)(+8);
	*(i8*)(intptr_t)v909 = v906;

	i8 v910 = (i8)(intptr_t)(ws+3744);
	i8 v911 = *(i8*)(intptr_t)v910;
	i8 v912 = *(i8*)(intptr_t)v911;
	i8 v913 = (i8)(intptr_t)(ws+3752);
	i8 v914 = *(i8*)(intptr_t)v913;
	*(i8*)(intptr_t)v914 = v912;

c01_0101:;

c01_00fd:;

c01_00e2:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+3712 length ws+16
void f37_Free(void) {

	i8 v915 = (i8)(intptr_t)(ws+3712);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)+0;
	if (v916==v917) goto c01_0106; else goto c01_0105;

c01_0105:;

	i8 v918 = (i8)(intptr_t)(ws+3712);
	i8 v919 = *(i8*)(intptr_t)v918;
	i8 v920 = (0U+v919)+(i8)(-8);
	i8 v921 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v921 = v920;

	i8 v922 = (i8)(intptr_t)(ws+3720);
	i8 v923 = *(i8*)(intptr_t)v922;
	*(i8*)(intptr_t)(ws+3728) = v923;
	i8 v924 = (i8)(intptr_t)(ws+3720);
	i8 v925 = *(i8*)(intptr_t)v924;
	i8 v926 = *(i8*)(intptr_t)v925;
	*(i8*)(intptr_t)(ws+3736) = v926;
	i8 v927 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v927)();

c01_0106:;

c01_0102:;

}

// GetFreeMemory workspace at ws+3280 length ws+16
void f38_GetFreeMemory(void) {

	i8 v928 = (i8)+0;
	i8 v929 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v929 = v928;

	i8 v930 = (i8)(intptr_t)(ws+24);
	i8 v931 = *(i8*)(intptr_t)v930;
	i8 v932 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v932 = v931;

c01_0107:;

	i8 v933 = (i8)(intptr_t)(ws+3288);
	i8 v934 = *(i8*)(intptr_t)v933;
	i8 v935 = (i8)+0;
	if (v934==v935) goto c01_010c; else goto c01_010b;

c01_010b:;

	i8 v936 = (i8)(intptr_t)(ws+3280);
	i8 v937 = *(i8*)(intptr_t)v936;
	i8 v938 = (i8)(intptr_t)(ws+3288);
	i8 v939 = *(i8*)(intptr_t)v938;
	i8 v940 = (0U+v939)+(i8)(+8);
	i8 v941 = *(i8*)(intptr_t)v940;
	i8 v942 = (0U+v937)+v941;
	i8 v943 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v943 = v942;

	i8 v944 = (i8)(intptr_t)(ws+3288);
	i8 v945 = *(i8*)(intptr_t)v944;
	i8 v946 = *(i8*)(intptr_t)v945;
	i8 v947 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v947 = v946;

	goto c01_0107;

c01_010c:;

}

// _fcb_init workspace at ws+3448 length ws+8
void f42__fcb_init(void) {

	i4 v972 = (i4)+0;
	i8 v973 = (i8)(intptr_t)(ws+3448);
	i8 v974 = *(i8*)(intptr_t)v973;
	i8 v975 = (0U+v974)+(i8)(+4);
	*(i4*)(intptr_t)v975 = v972;

	i2 v976 = (i2)+0;
	i8 v977 = (i8)(intptr_t)(ws+3448);
	i8 v978 = *(i8*)(intptr_t)v977;
	i8 v979 = (0U+v978)+(i8)(+8);
	*(i2*)(intptr_t)v979 = v976;

	i2 v980 = (i2)+0;
	i8 v981 = (i8)(intptr_t)(ws+3448);
	i8 v982 = *(i8*)(intptr_t)v981;
	i8 v983 = (0U+v982)+(i8)(+10);
	*(i2*)(intptr_t)v983 = v980;

	i1 v984 = (i1)+0;
	i8 v985 = (i8)(intptr_t)(ws+3448);
	i8 v986 = *(i8*)(intptr_t)v985;
	i8 v987 = (0U+v986)+(i8)(+524);
	*(i1*)(intptr_t)v987 = v984;

	i1 v988 = (i1)+0;
	i8 v989 = (i8)(intptr_t)(ws+3448);
	i8 v990 = *(i8*)(intptr_t)v989;
	i8 v991 = (0U+v990)+(i8)(+525);
	*(i1*)(intptr_t)v991 = v988;

}

// _fcb_advance workspace at ws+3648 length ws+8
void f43__fcb_advance(void) {

	i8 v992 = (i8)(intptr_t)(ws+3648);
	i8 v993 = *(i8*)(intptr_t)v992;
	i8 v994 = (0U+v993)+(i8)(+10);
	i2 v995 = *(i2*)(intptr_t)v994;
	i2 v996 = (0U+v995)+(i2)(+1);
	i8 v997 = (i8)(intptr_t)(ws+3648);
	i8 v998 = *(i8*)(intptr_t)v997;
	i8 v999 = (0U+v998)+(i8)(+10);
	*(i2*)(intptr_t)v999 = v996;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+3368 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v1000 = (i8)(intptr_t)(ws+3368);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = (0U+v1001)+(i8)(+4);
	i4 v1003 = *(i4*)(intptr_t)v1002;
	i8 v1004 = (i8)(intptr_t)(ws+3368);
	i8 v1005 = *(i8*)(intptr_t)v1004;
	i8 v1006 = (0U+v1005)+(i8)(+10);
	i2 v1007 = *(i2*)(intptr_t)v1006;
	i4 v1008 = v1007;
	i4 v1009 = (0U+v1003)+v1008;
	i8 v1010 = (i8)(intptr_t)(ws+3380);
	*(i4*)(intptr_t)v1010 = v1009;

	i8 v1011 = (i8)(intptr_t)(ws+3368);
	i8 v1012 = *(i8*)(intptr_t)v1011;
	*(i8*)(intptr_t)(ws+3392) = v1012;
	i8 v1013 = (i8)(intptr_t)(ws+3380);
	i4 v1014 = *(i4*)(intptr_t)v1013;
	*(i4*)(intptr_t)(ws+3400) = v1014;
	i2 v1015 = (i2)+512;
	*(i2*)(intptr_t)(ws+3404) = v1015;
	i8 v1016 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v1016)();

	i2 v1017 = *(i2*)(intptr_t)(ws+3406);
	i8 v1018 = (i8)(intptr_t)(ws+3384);
	*(i2*)(intptr_t)v1018 = v1017;

	i8 v1019 = (i8)(intptr_t)(ws+3384);
	i2 v1020 = *(i2*)(intptr_t)v1019;
	i8 v1021 = (i8)(intptr_t)(ws+3368);
	i8 v1022 = *(i8*)(intptr_t)v1021;
	i8 v1023 = (0U+v1022)+(i8)(+8);
	*(i2*)(intptr_t)v1023 = v1020;

	i1 v1024 = (i1)+0;
	i8 v1025 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1025 = v1024;

	i8 v1026 = (i8)(intptr_t)(ws+3368);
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
	i8 v1033 = (i8)(intptr_t)(ws+3368);
	i8 v1034 = *(i8*)(intptr_t)v1033;
	i8 v1035 = (0U+v1034)+(i8)(+524);
	*(i1*)(intptr_t)v1035 = v1032;

	i8 v1036 = (i8)(intptr_t)(ws+3380);
	i4 v1037 = *(i4*)(intptr_t)v1036;
	i8 v1038 = (i8)(intptr_t)(ws+3368);
	i8 v1039 = *(i8*)(intptr_t)v1038;
	i8 v1040 = (0U+v1039)+(i8)(+4);
	*(i4*)(intptr_t)v1040 = v1037;

	i2 v1041 = (i2)+0;
	i8 v1042 = (i8)(intptr_t)(ws+3368);
	i8 v1043 = *(i8*)(intptr_t)v1042;
	i8 v1044 = (0U+v1043)+(i8)(+10);
	*(i2*)(intptr_t)v1044 = v1041;

	i8 v1045 = (i8)(intptr_t)(ws+3368);
	i8 v1046 = *(i8*)(intptr_t)v1045;
	i8 v1047 = (0U+v1046)+(i8)(+8);
	i2 v1048 = *(i2*)(intptr_t)v1047;
	i2 v1049 = (i2)+0;
	if (v1048==v1049) goto c01_0116; else goto c01_0115;

c01_0115:;

	i8 v1050 = (i8)(intptr_t)(ws+3368);
	i8 v1051 = *(i8*)(intptr_t)v1050;
	i8 v1052 = (0U+v1051)+(i8)(+12);
	i1 v1053 = *(i1*)(intptr_t)v1052;
	i8 v1054 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1054 = v1053;

	i8 v1055 = (i8)(intptr_t)(ws+3368);
	i8 v1056 = *(i8*)(intptr_t)v1055;
	*(i8*)(intptr_t)(ws+3648) = v1056;
	i8 v1057 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1057)();

c01_0116:;

c01_0112:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+3648 length ws+8
void f45_FCBFlush(void) {

	i8 v1058 = (i8)(intptr_t)(ws+3648);
	i8 v1059 = *(i8*)(intptr_t)v1058;
	i8 v1060 = (0U+v1059)+(i8)(+524);
	i1 v1061 = *(i1*)(intptr_t)v1060;
	i1 v1062 = (0U+v1061)&(i1)(+4);
	i1 v1063 = (i1)+0;
	if (v1062==v1063) goto c01_011b; else goto c01_011a;

c01_011a:;

	i8 v1064 = (i8)(intptr_t)(ws+3648);
	i8 v1065 = *(i8*)(intptr_t)v1064;
	i8 v1066 = (0U+v1065)+(i8)(+525);
	i1 v1067 = *(i1*)(intptr_t)v1066;
	i1 v1068 = (i1)+0;
	if (v1067==v1068) goto c01_0120; else goto c01_011f;

c01_011f:;

	i8 v1069 = (i8)(intptr_t)(ws+3648);
	i8 v1070 = *(i8*)(intptr_t)v1069;
	i8 v1071 = (0U+v1070)+(i8)(+524);
	i1 v1072 = *(i1*)(intptr_t)v1071;
	i1 v1073 = (0U+v1072)|(i1)(+1);
	i8 v1074 = (i8)(intptr_t)(ws+3648);
	i8 v1075 = *(i8*)(intptr_t)v1074;
	i8 v1076 = (0U+v1075)+(i8)(+524);
	*(i1*)(intptr_t)v1076 = v1073;

	goto c01_011c;

c01_0120:;

	i8 v1077 = (i8)(intptr_t)(ws+3648);
	i8 v1078 = *(i8*)(intptr_t)v1077;
	*(i8*)(intptr_t)(ws+3656) = v1078;
	i8 v1079 = (i8)(intptr_t)(ws+3648);
	i8 v1080 = *(i8*)(intptr_t)v1079;
	i8 v1081 = (0U+v1080)+(i8)(+4);
	i4 v1082 = *(i4*)(intptr_t)v1081;
	*(i4*)(intptr_t)(ws+3664) = v1082;
	i8 v1083 = (i8)(intptr_t)(ws+3648);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = (0U+v1084)+(i8)(+10);
	i2 v1086 = *(i2*)(intptr_t)v1085;
	*(i2*)(intptr_t)(ws+3668) = v1086;
	i8 v1087 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1087)();

c01_011c:;

	i8 v1088 = (i8)(intptr_t)(ws+3648);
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

	i8 v1094 = (i8)(intptr_t)(ws+3648);
	i8 v1095 = *(i8*)(intptr_t)v1094;
	i8 v1096 = (0U+v1095)+(i8)(+4);
	i4 v1097 = *(i4*)(intptr_t)v1096;
	i8 v1098 = (i8)(intptr_t)(ws+3648);
	i8 v1099 = *(i8*)(intptr_t)v1098;
	i8 v1100 = (0U+v1099)+(i8)(+10);
	i2 v1101 = *(i2*)(intptr_t)v1100;
	i4 v1102 = v1101;
	i4 v1103 = (0U+v1097)+v1102;
	i8 v1104 = (i8)(intptr_t)(ws+3648);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	i8 v1106 = (0U+v1105)+(i8)(+4);
	*(i4*)(intptr_t)v1106 = v1103;

	i1 v1107 = (i1)+0;
	i8 v1108 = (i8)(intptr_t)(ws+3648);
	i8 v1109 = *(i8*)(intptr_t)v1108;
	i8 v1110 = (0U+v1109)+(i8)(+524);
	*(i1*)(intptr_t)v1110 = v1107;

	i2 v1111 = (i2)+0;
	i8 v1112 = (i8)(intptr_t)(ws+3648);
	i8 v1113 = *(i8*)(intptr_t)v1112;
	i8 v1114 = (0U+v1113)+(i8)(+10);
	*(i2*)(intptr_t)v1114 = v1111;

	i2 v1115 = (i2)+0;
	i8 v1116 = (i8)(intptr_t)(ws+3648);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	i8 v1118 = (0U+v1117)+(i8)(+8);
	*(i2*)(intptr_t)v1118 = v1115;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+3632 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1119 = (i8)(intptr_t)(ws+3632);
	i8 v1120 = *(i8*)(intptr_t)v1119;
	*(i8*)(intptr_t)(ws+3648) = v1120;
	i8 v1121 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1121)();

	i8 v1122 = (i8)(intptr_t)(ws+3632);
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
	i8 v1129 = (i8)(intptr_t)(ws+3632);
	i8 v1130 = *(i8*)(intptr_t)v1129;
	i8 v1131 = (0U+v1130)+(i8)(+524);
	*(i1*)(intptr_t)v1131 = v1128;

	i8 v1132 = (i8)(intptr_t)(ws+3640);
	i1 v1133 = *(i1*)(intptr_t)v1132;
	i8 v1134 = (i8)(intptr_t)(ws+3632);
	i8 v1135 = *(i8*)(intptr_t)v1134;
	i8 v1136 = (0U+v1135)+(i8)(+12);
	*(i1*)(intptr_t)v1136 = v1133;

	i8 v1137 = (i8)(intptr_t)(ws+3632);
	i8 v1138 = *(i8*)(intptr_t)v1137;
	*(i8*)(intptr_t)(ws+3648) = v1138;
	i8 v1139 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1139)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+3352 length ws+10
void f47_FCBGetChar(void) {

	i8 v1140 = (i8)(intptr_t)(ws+3352);
	i8 v1141 = *(i8*)(intptr_t)v1140;
	i8 v1142 = (0U+v1141)+(i8)(+524);
	i1 v1143 = *(i1*)(intptr_t)v1142;
	i1 v1144 = (0U+v1143)&(i1)(+4);
	i1 v1145 = (i1)+0;
	if (v1144==v1145) goto c01_012f; else goto c01_012e;

c01_012e:;

	i8 v1146 = (i8)(intptr_t)(ws+3352);
	i8 v1147 = *(i8*)(intptr_t)v1146;
	*(i8*)(intptr_t)(ws+3648) = v1147;
	i8 v1148 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1148)();

c01_012f:;

c01_012b:;

	i8 v1149 = (i8)(intptr_t)(ws+3352);
	i8 v1150 = *(i8*)(intptr_t)v1149;
	i8 v1151 = (0U+v1150)+(i8)(+10);
	i2 v1152 = *(i2*)(intptr_t)v1151;
	i8 v1153 = (i8)(intptr_t)(ws+3352);
	i8 v1154 = *(i8*)(intptr_t)v1153;
	i8 v1155 = (0U+v1154)+(i8)(+8);
	i2 v1156 = *(i2*)(intptr_t)v1155;
	if (v1152==v1156) goto c01_0133; else goto c01_0134;

c01_0133:;

	i8 v1157 = (i8)(intptr_t)(ws+3352);
	i8 v1158 = *(i8*)(intptr_t)v1157;
	*(i8*)(intptr_t)(ws+3368) = v1158;
	i8 v1159 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1159)();

	i1 v1160 = *(i1*)(intptr_t)(ws+3376);
	i8 v1161 = (i8)(intptr_t)(ws+3361);
	*(i1*)(intptr_t)v1161 = v1160;

	i8 v1162 = (i8)(intptr_t)(ws+3361);
	i1 v1163 = *(i1*)(intptr_t)v1162;
	i8 v1164 = (i8)(intptr_t)(ws+3360);
	*(i1*)(intptr_t)v1164 = v1163;

	goto c01_0130;

c01_0134:;

	i8 v1165 = (i8)(intptr_t)(ws+3352);
	i8 v1166 = *(i8*)(intptr_t)v1165;
	i8 v1167 = (0U+v1166)+(i8)(+12);
	i8 v1168 = (i8)(intptr_t)(ws+3352);
	i8 v1169 = *(i8*)(intptr_t)v1168;
	i8 v1170 = (0U+v1169)+(i8)(+10);
	i2 v1171 = *(i2*)(intptr_t)v1170;
	i8 v1172 = v1171;
	i8 v1173 = (0U+v1167)+v1172;
	i1 v1174 = *(i1*)(intptr_t)v1173;
	i8 v1175 = (i8)(intptr_t)(ws+3360);
	*(i1*)(intptr_t)v1175 = v1174;

	i8 v1176 = (i8)(intptr_t)(ws+3352);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+3648) = v1177;
	i8 v1178 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1178)();

c01_0130:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+3616 length ws+9
void f48_FCBPutChar(void) {

	i8 v1179 = (i8)(intptr_t)(ws+3616);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+524);
	i1 v1182 = *(i1*)(intptr_t)v1181;
	i1 v1183 = (0U+v1182)&(i1)(+2);
	i1 v1184 = (i1)+0;
	if (v1183==v1184) goto c01_0139; else goto c01_0138;

c01_0138:;

	i8 v1185 = (i8)(intptr_t)(ws+3616);
	i8 v1186 = *(i8*)(intptr_t)v1185;
	*(i8*)(intptr_t)(ws+3648) = v1186;
	i8 v1187 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1187)();

c01_0139:;

c01_0135:;

	i8 v1188 = (i8)(intptr_t)(ws+3616);
	i8 v1189 = *(i8*)(intptr_t)v1188;
	i8 v1190 = (0U+v1189)+(i8)(+10);
	i2 v1191 = *(i2*)(intptr_t)v1190;
	i2 v1192 = (i2)+512;
	if (v1191==v1192) goto c01_013d; else goto c01_013e;

c01_013d:;

	i8 v1193 = (i8)(intptr_t)(ws+3616);
	i8 v1194 = *(i8*)(intptr_t)v1193;
	*(i8*)(intptr_t)(ws+3632) = v1194;
	i8 v1195 = (i8)(intptr_t)(ws+3624);
	i1 v1196 = *(i1*)(intptr_t)v1195;
	*(i1*)(intptr_t)(ws+3640) = v1196;
	i8 v1197 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1197)();

	goto c01_013a;

c01_013e:;

	i8 v1198 = (i8)(intptr_t)(ws+3624);
	i1 v1199 = *(i1*)(intptr_t)v1198;
	i8 v1200 = (i8)(intptr_t)(ws+3616);
	i8 v1201 = *(i8*)(intptr_t)v1200;
	i8 v1202 = (0U+v1201)+(i8)(+12);
	i8 v1203 = (i8)(intptr_t)(ws+3616);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+10);
	i2 v1206 = *(i2*)(intptr_t)v1205;
	i8 v1207 = v1206;
	i8 v1208 = (0U+v1202)+v1207;
	*(i1*)(intptr_t)v1208 = v1199;

	i8 v1209 = (i8)(intptr_t)(ws+3616);
	i8 v1210 = *(i8*)(intptr_t)v1209;
	*(i8*)(intptr_t)(ws+3648) = v1210;
	i8 v1211 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1211)();

c01_013a:;

	i8 v1212 = (i8)(intptr_t)(ws+3616);
	i8 v1213 = *(i8*)(intptr_t)v1212;
	i8 v1214 = (0U+v1213)+(i8)(+524);
	i1 v1215 = *(i1*)(intptr_t)v1214;
	i1 v1216 = (0U+v1215)|(i1)(+4);
	i8 v1217 = (i8)(intptr_t)(ws+3616);
	i8 v1218 = *(i8*)(intptr_t)v1217;
	i8 v1219 = (0U+v1218)+(i8)(+524);
	*(i1*)(intptr_t)v1219 = v1216;

}

// FCBPos workspace at ws+3392 length ws+12
void f49_FCBPos(void) {

	i8 v1220 = (i8)(intptr_t)(ws+3392);
	i8 v1221 = *(i8*)(intptr_t)v1220;
	i8 v1222 = (0U+v1221)+(i8)(+4);
	i4 v1223 = *(i4*)(intptr_t)v1222;
	i8 v1224 = (i8)(intptr_t)(ws+3392);
	i8 v1225 = *(i8*)(intptr_t)v1224;
	i8 v1226 = (0U+v1225)+(i8)(+10);
	i2 v1227 = *(i2*)(intptr_t)v1226;
	i4 v1228 = v1227;
	i4 v1229 = (0U+v1223)+v1228;
	i8 v1230 = (i8)(intptr_t)(ws+3400);
	*(i4*)(intptr_t)v1230 = v1229;

}

// FCBError workspace at ws+3416 length ws+9
void f50_FCBError(void) {

	i1 v1231 = (i1)+0;
	i8 v1232 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v1232 = v1231;

	i8 v1233 = (i8)(intptr_t)(ws+3416);
	i8 v1234 = *(i8*)(intptr_t)v1233;
	i8 v1235 = (0U+v1234)+(i8)(+524);
	i1 v1236 = *(i1*)(intptr_t)v1235;
	i1 v1237 = (0U+v1236)&(i1)(+1);
	i1 v1238 = (i1)+0;
	if (v1237==v1238) goto c01_0143; else goto c01_0142;

c01_0142:;

	i1 v1239 = (i1)+1;
	i8 v1240 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v1240 = v1239;

c01_0143:;

c01_013f:;

}
	void f45_FCBFlush(void);

// FCBSeek workspace at ws+3392 length ws+16
void f51_FCBSeek(void) {

	i8 v1241 = (i8)(intptr_t)(ws+3400);
	i4 v1242 = *(i4*)(intptr_t)v1241;
	i8 v1243 = (i8)(intptr_t)(ws+3392);
	i8 v1244 = *(i8*)(intptr_t)v1243;
	i8 v1245 = (0U+v1244)+(i8)(+4);
	i4 v1246 = *(i4*)(intptr_t)v1245;
	i4 v1247 = (0U+v1242)-v1246;
	i8 v1248 = (i8)(intptr_t)(ws+3404);
	*(i4*)(intptr_t)v1248 = v1247;

	i8 v1249 = (i8)(intptr_t)(ws+3392);
	i8 v1250 = *(i8*)(intptr_t)v1249;
	i8 v1251 = (0U+v1250)+(i8)(+524);
	i1 v1252 = *(i1*)(intptr_t)v1251;
	i1 v1253 = (0U+v1252)&(i1)(+2);
	i1 v1254 = (i1)+0;
	if (v1253==v1254) goto c01_0148; else goto c01_0147;

c01_0147:;

	i8 v1255 = (i8)(intptr_t)(ws+3404);
	i4 v1256 = *(i4*)(intptr_t)v1255;
	i8 v1257 = (i8)(intptr_t)(ws+3392);
	i8 v1258 = *(i8*)(intptr_t)v1257;
	i8 v1259 = (0U+v1258)+(i8)(+8);
	i2 v1260 = *(i2*)(intptr_t)v1259;
	i4 v1261 = v1260;
	if (v1256<v1261) goto c01_014c; else goto c01_014d;

c01_014c:;

	i8 v1262 = (i8)(intptr_t)(ws+3404);
	i4 v1263 = *(i4*)(intptr_t)v1262;
	i2 v1264 = v1263;
	i8 v1265 = (i8)(intptr_t)(ws+3392);
	i8 v1266 = *(i8*)(intptr_t)v1265;
	i8 v1267 = (0U+v1266)+(i8)(+10);
	*(i2*)(intptr_t)v1267 = v1264;

	return;

c01_014d:;

c01_0149:;

	goto c01_0144;

c01_0148:;

	i8 v1268 = (i8)(intptr_t)(ws+3392);
	i8 v1269 = *(i8*)(intptr_t)v1268;
	i8 v1270 = (0U+v1269)+(i8)(+524);
	i1 v1271 = *(i1*)(intptr_t)v1270;
	i1 v1272 = (0U+v1271)&(i1)(+4);
	i1 v1273 = (i1)+0;
	if (v1272==v1273) goto c01_0151; else goto c01_0150;

c01_0150:;

	i8 v1274 = (i8)(intptr_t)(ws+3392);
	i8 v1275 = *(i8*)(intptr_t)v1274;
	i8 v1276 = (0U+v1275)+(i8)(+10);
	i2 v1277 = *(i2*)(intptr_t)v1276;
	i4 v1278 = v1277;
	i8 v1279 = (i8)(intptr_t)(ws+3404);
	i4 v1280 = *(i4*)(intptr_t)v1279;
	if (v1278<v1280) goto c01_0156; else goto c01_0155;

c01_0155:;

	i8 v1281 = (i8)(intptr_t)(ws+3404);
	i4 v1282 = *(i4*)(intptr_t)v1281;
	i2 v1283 = v1282;
	i8 v1284 = (i8)(intptr_t)(ws+3392);
	i8 v1285 = *(i8*)(intptr_t)v1284;
	i8 v1286 = (0U+v1285)+(i8)(+10);
	*(i2*)(intptr_t)v1286 = v1283;

	return;

c01_0156:;

c01_0152:;

c01_0151:;

c01_0144:;

	i8 v1287 = (i8)(intptr_t)(ws+3392);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	*(i8*)(intptr_t)(ws+3648) = v1288;
	i8 v1289 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1289)();

	i8 v1290 = (i8)(intptr_t)(ws+3400);
	i4 v1291 = *(i4*)(intptr_t)v1290;
	i8 v1292 = (i8)(intptr_t)(ws+3392);
	i8 v1293 = *(i8*)(intptr_t)v1292;
	i8 v1294 = (0U+v1293)+(i8)(+4);
	*(i4*)(intptr_t)v1294 = v1291;

}

// FCBRawRead workspace at ws+3392 length ws+36
void f40_FCBRawRead(void) {

	i8 v1295 = (i8)(intptr_t)(ws+3392);
	i8 v1296 = *(i8*)(intptr_t)v1295;
	i4 v1297 = *(i4*)(intptr_t)v1296;
	i8 v1298 = (i8)(intptr_t)(ws+3408);
	*(i4*)(intptr_t)v1298 = v1297;

	i8 v1299 = (i8)(intptr_t)(ws+3392);
	i8 v1300 = *(i8*)(intptr_t)v1299;
	i8 v1301 = (0U+v1300)+(i8)(+12);
	i8 v1302 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v1302 = v1301;


	
*(i4*)(intptr_t)(ws+3424) 
=cowgol_fcb_pread( 
*(i4*)(intptr_t)(ws+3408) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3416) 
,  
*(i2*)(intptr_t)(ws+3404) 
,  
*(i4*)(intptr_t)(ws+3400) 
); 



	i8 v1303 = (i8)(intptr_t)(ws+3424);
	i4 v1304 = *(i4*)(intptr_t)v1303;
	i4 v1305 = (i4)-1;
	if (v1304==v1305) goto c01_015a; else goto c01_015b;

c01_015a:;

	i2 v1306 = (i2)+0;
	i8 v1307 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v1307 = v1306;

	i8 v1308 = (i8)(intptr_t)(ws+3392);
	i8 v1309 = *(i8*)(intptr_t)v1308;
	i8 v1310 = (0U+v1309)+(i8)(+524);
	i1 v1311 = *(i1*)(intptr_t)v1310;
	i1 v1312 = (0U+v1311)|(i1)(+1);
	i8 v1313 = (i8)(intptr_t)(ws+3392);
	i8 v1314 = *(i8*)(intptr_t)v1313;
	i8 v1315 = (0U+v1314)+(i8)(+524);
	*(i1*)(intptr_t)v1315 = v1312;

	goto c01_0157;

c01_015b:;

	i8 v1316 = (i8)(intptr_t)(ws+3424);
	i4 v1317 = *(i4*)(intptr_t)v1316;
	i2 v1318 = (s2)(s4)v1317;
	i8 v1319 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v1319 = v1318;

c01_0157:;

}

// FCBRawWrite workspace at ws+3656 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1320 = (i8)(intptr_t)(ws+3656);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	i4 v1322 = *(i4*)(intptr_t)v1321;
	i8 v1323 = (i8)(intptr_t)(ws+3672);
	*(i4*)(intptr_t)v1323 = v1322;

	i8 v1324 = (i8)(intptr_t)(ws+3656);
	i8 v1325 = *(i8*)(intptr_t)v1324;
	i8 v1326 = (0U+v1325)+(i8)(+12);
	i8 v1327 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1327 = v1326;


	
*(i4*)(intptr_t)(ws+3688) 
=cowgol_fcb_pwrite( 
*(i4*)(intptr_t)(ws+3672) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3680) 
,  
*(i2*)(intptr_t)(ws+3668) 
,  
*(i4*)(intptr_t)(ws+3664) 
); 



	i8 v1328 = (i8)(intptr_t)(ws+3688);
	i4 v1329 = *(i4*)(intptr_t)v1328;
	i8 v1330 = (i8)(intptr_t)(ws+3668);
	i2 v1331 = *(i2*)(intptr_t)v1330;
	i4 v1332 = v1331;
	if (v1329==v1332) goto c01_0160; else goto c01_015f;

c01_015f:;

	i8 v1333 = (i8)(intptr_t)(ws+3656);
	i8 v1334 = *(i8*)(intptr_t)v1333;
	i8 v1335 = (0U+v1334)+(i8)(+524);
	i1 v1336 = *(i1*)(intptr_t)v1335;
	i1 v1337 = (0U+v1336)|(i1)(+1);
	i8 v1338 = (i8)(intptr_t)(ws+3656);
	i8 v1339 = *(i8*)(intptr_t)v1338;
	i8 v1340 = (0U+v1339)+(i8)(+524);
	*(i1*)(intptr_t)v1340 = v1337;

c01_0160:;

c01_015c:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+3416 length ws+28
void f52_fcb_i_open(void) {

	i8 v1341 = (i8)(intptr_t)(ws+3416);
	i8 v1342 = *(i8*)(intptr_t)v1341;
	*(i8*)(intptr_t)(ws+3448) = v1342;
	i8 v1343 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1343)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+3440) 
 = cowgol_fcb_open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+3424) 
, ( 
*(i4*)(intptr_t)(ws+3432) 
 == 0 ? O_RDONLY : ( 
*(i4*)(intptr_t)(ws+3432) 
 == 1 ? O_RDWR : (O_RDWR | O_CREAT | O_TRUNC))),  
(+438)
); 



	i8 v1344 = (i8)(intptr_t)(ws+3440);
	i4 v1345 = *(i4*)(intptr_t)v1344;
	i8 v1346 = (i8)(intptr_t)(ws+3416);
	i8 v1347 = *(i8*)(intptr_t)v1346;
	*(i4*)(intptr_t)v1347 = v1345;

	i8 v1348 = (i8)(intptr_t)(ws+3440);
	i4 v1349 = *(i4*)(intptr_t)v1348;
	i4 v1350 = (i4)+0;
	if ((s4)v1349<(s4)v1350) goto c01_0164; else goto c01_0165;

c01_0164:;


	
*(i1*)(intptr_t)(ws+3436) 
 = errno; 



	goto c01_0161;

c01_0165:;

	i1 v1351 = (i1)+0;
	i8 v1352 = (i8)(intptr_t)(ws+3436);
	*(i1*)(intptr_t)v1352 = v1351;

c01_0161:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+3392 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1353 = (i8)(intptr_t)(ws+3392);
	i8 v1354 = *(i8*)(intptr_t)v1353;
	*(i8*)(intptr_t)(ws+3416) = v1354;
	i8 v1355 = (i8)(intptr_t)(ws+3400);
	i8 v1356 = *(i8*)(intptr_t)v1355;
	*(i8*)(intptr_t)(ws+3424) = v1356;
	i4 v1357 = (i4)+0;
	*(i4*)(intptr_t)(ws+3432) = v1357;
	i8 v1358 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1358)();

	i1 v1359 = *(i1*)(intptr_t)(ws+3436);
	i8 v1360 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v1360 = v1359;

	i8 v1361 = (i8)(intptr_t)(ws+3409);
	i1 v1362 = *(i1*)(intptr_t)v1361;
	i8 v1363 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v1363 = v1362;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+3288 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1375 = (i8)(intptr_t)(ws+3288);
	i8 v1376 = *(i8*)(intptr_t)v1375;
	*(i8*)(intptr_t)(ws+3416) = v1376;
	i8 v1377 = (i8)(intptr_t)(ws+3296);
	i8 v1378 = *(i8*)(intptr_t)v1377;
	*(i8*)(intptr_t)(ws+3424) = v1378;
	i4 v1379 = (i4)+2;
	*(i4*)(intptr_t)(ws+3432) = v1379;
	i8 v1380 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1380)();

	i1 v1381 = *(i1*)(intptr_t)(ws+3436);
	i8 v1382 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v1382 = v1381;

	i8 v1383 = (i8)(intptr_t)(ws+3305);
	i1 v1384 = *(i1*)(intptr_t)v1383;
	i8 v1385 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v1385 = v1384;

}
	void f45_FCBFlush(void);
	void f50_FCBError(void);

// FCBClose workspace at ws+3392 length ws+17
void f56_FCBClose(void) {

	i8 v1386 = (i8)(intptr_t)(ws+3392);
	i8 v1387 = *(i8*)(intptr_t)v1386;
	*(i8*)(intptr_t)(ws+3648) = v1387;
	i8 v1388 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1388)();

	i8 v1389 = (i8)(intptr_t)(ws+3392);
	i8 v1390 = *(i8*)(intptr_t)v1389;
	i4 v1391 = *(i4*)(intptr_t)v1390;
	i8 v1392 = (i8)(intptr_t)(ws+3404);
	*(i4*)(intptr_t)v1392 = v1391;


	
errno = 0; 


	
cowgol_fcb_close( 
*(i4*)(intptr_t)(ws+3404) 
); 


	
*(i1*)(intptr_t)(ws+3400) 
 = errno; 



	i8 v1393 = (i8)(intptr_t)(ws+3400);
	i1 v1394 = *(i1*)(intptr_t)v1393;
	i1 v1395 = (i1)+0;
	if (v1394==v1395) goto c01_0169; else goto c01_016a;

c01_0169:;

	i8 v1396 = (i8)(intptr_t)(ws+3392);
	i8 v1397 = *(i8*)(intptr_t)v1396;
	*(i8*)(intptr_t)(ws+3416) = v1397;
	i8 v1398 = (i8)(intptr_t)(f50_FCBError);

	((void(*)(void))(intptr_t)v1398)();

	i1 v1399 = *(i1*)(intptr_t)(ws+3424);
	i8 v1400 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v1400 = v1399;

	i8 v1401 = (i8)(intptr_t)(ws+3408);
	i1 v1402 = *(i1*)(intptr_t)v1401;
	i8 v1403 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v1403 = v1402;

c01_016a:;

c01_0166:;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// StrDupBraced workspace at ws+3536 length ws+48
void f71_StrDupBraced(void) {

	i8 v1476 = (i8)(intptr_t)(ws+3536);
	i8 v1477 = *(i8*)(intptr_t)v1476;
	*(i8*)(intptr_t)(ws+3592) = v1477;
	i8 v1478 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1478)();

	i8 v1479 = *(i8*)(intptr_t)(ws+3600);
	i8 v1480 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v1480 = v1479;

	i8 v1481 = (i8)(intptr_t)(ws+3552);
	i8 v1482 = *(i8*)(intptr_t)v1481;
	i8 v1483 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v1483 = v1482;

	i8 v1484 = (i8)(intptr_t)(ws+3560);
	i8 v1485 = *(i8*)(intptr_t)v1484;
	i8 v1486 = (0U+v1485)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3672) = v1486;
	i8 v1487 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1487)();

	i8 v1488 = *(i8*)(intptr_t)(ws+3680);
	i8 v1489 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v1489 = v1488;

	i8 v1490 = (i8)(intptr_t)(ws+3568);
	i8 v1491 = *(i8*)(intptr_t)v1490;
	i8 v1492 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1492 = v1491;

	i8 v1493 = (i8)(intptr_t)(ws+3544);
	i8 v1494 = *(i8*)(intptr_t)v1493;
	i8 v1495 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1495 = v1494;

	i1 v1496 = (i1)+91;
	i8 v1497 = (i8)(intptr_t)(ws+3576);
	i8 v1498 = *(i8*)(intptr_t)v1497;
	*(i1*)(intptr_t)v1498 = v1496;

	i8 v1499 = (i8)(intptr_t)(ws+3576);
	i8 v1500 = *(i8*)(intptr_t)v1499;
	i8 v1501 = (0U+v1500)+(i8)(+1);
	i8 v1502 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1502 = v1501;

	i8 v1503 = (i8)(intptr_t)(ws+3536);
	i8 v1504 = *(i8*)(intptr_t)v1503;
	*(i8*)(intptr_t)(ws+3584) = v1504;
	i8 v1505 = (i8)(intptr_t)(ws+3560);
	i8 v1506 = *(i8*)(intptr_t)v1505;
	*(i8*)(intptr_t)(ws+3592) = v1506;
	i8 v1507 = (i8)(intptr_t)(ws+3576);
	i8 v1508 = *(i8*)(intptr_t)v1507;
	*(i8*)(intptr_t)(ws+3600) = v1508;
	i8 v1509 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1509)();

	i8 v1510 = (i8)(intptr_t)(ws+3576);
	i8 v1511 = *(i8*)(intptr_t)v1510;
	i8 v1512 = (i8)(intptr_t)(ws+3560);
	i8 v1513 = *(i8*)(intptr_t)v1512;
	i8 v1514 = (0U+v1511)+v1513;
	i8 v1515 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1515 = v1514;

	i1 v1516 = (i1)+93;
	i8 v1517 = (i8)(intptr_t)(ws+3576);
	i8 v1518 = *(i8*)(intptr_t)v1517;
	*(i1*)(intptr_t)v1518 = v1516;

	i8 v1519 = (i8)(intptr_t)(ws+3576);
	i8 v1520 = *(i8*)(intptr_t)v1519;
	i8 v1521 = (0U+v1520)+(i8)(+1);
	i8 v1522 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1522 = v1521;

	i1 v1523 = (i1)+0;
	i8 v1524 = (i8)(intptr_t)(ws+3576);
	i8 v1525 = *(i8*)(intptr_t)v1524;
	*(i1*)(intptr_t)v1525 = v1523;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// StrDupArrayed workspace at ws+3456 length ws+56
void f72_StrDupArrayed(void) {

	i8 v1526 = (i8)(intptr_t)(ws+3456);
	i8 v1527 = *(i8*)(intptr_t)v1526;
	*(i8*)(intptr_t)(ws+3592) = v1527;
	i8 v1528 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1528)();

	i8 v1529 = *(i8*)(intptr_t)(ws+3600);
	i8 v1530 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1530 = v1529;

	i8 v1531 = (i8)(intptr_t)(ws+3480);
	i8 v1532 = *(i8*)(intptr_t)v1531;
	i8 v1533 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1533 = v1532;

	i8 v1534 = (i8)(intptr_t)(ws+3488);
	i8 v1535 = *(i8*)(intptr_t)v1534;
	i8 v1536 = (0U+v1535)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3672) = v1536;
	i8 v1537 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1537)();

	i8 v1538 = *(i8*)(intptr_t)(ws+3680);
	i8 v1539 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1539 = v1538;

	i8 v1540 = (i8)(intptr_t)(ws+3496);
	i8 v1541 = *(i8*)(intptr_t)v1540;
	i8 v1542 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v1542 = v1541;

	i8 v1543 = (i8)(intptr_t)(ws+3472);
	i8 v1544 = *(i8*)(intptr_t)v1543;
	i8 v1545 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1545 = v1544;

	i8 v1546 = (i8)(intptr_t)(ws+3456);
	i8 v1547 = *(i8*)(intptr_t)v1546;
	*(i8*)(intptr_t)(ws+3584) = v1547;
	i8 v1548 = (i8)(intptr_t)(ws+3488);
	i8 v1549 = *(i8*)(intptr_t)v1548;
	*(i8*)(intptr_t)(ws+3592) = v1549;
	i8 v1550 = (i8)(intptr_t)(ws+3504);
	i8 v1551 = *(i8*)(intptr_t)v1550;
	*(i8*)(intptr_t)(ws+3600) = v1551;
	i8 v1552 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1552)();

	i8 v1553 = (i8)(intptr_t)(ws+3504);
	i8 v1554 = *(i8*)(intptr_t)v1553;
	i8 v1555 = (i8)(intptr_t)(ws+3488);
	i8 v1556 = *(i8*)(intptr_t)v1555;
	i8 v1557 = (0U+v1554)+v1556;
	i8 v1558 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1558 = v1557;

	i1 v1559 = (i1)+91;
	i8 v1560 = (i8)(intptr_t)(ws+3504);
	i8 v1561 = *(i8*)(intptr_t)v1560;
	*(i1*)(intptr_t)v1561 = v1559;

	i8 v1562 = (i8)(intptr_t)(ws+3504);
	i8 v1563 = *(i8*)(intptr_t)v1562;
	i8 v1564 = (0U+v1563)+(i8)(+1);
	i8 v1565 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1565 = v1564;

	i1 v1566 = (i1)+93;
	i8 v1567 = (i8)(intptr_t)(ws+3504);
	i8 v1568 = *(i8*)(intptr_t)v1567;
	*(i1*)(intptr_t)v1568 = v1566;

	i8 v1569 = (i8)(intptr_t)(ws+3504);
	i8 v1570 = *(i8*)(intptr_t)v1569;
	i8 v1571 = (0U+v1570)+(i8)(+1);
	i8 v1572 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1572 = v1571;

	i1 v1573 = (i1)+0;
	i8 v1574 = (i8)(intptr_t)(ws+3504);
	i8 v1575 = *(i8*)(intptr_t)v1574;
	*(i1*)(intptr_t)v1575 = v1573;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// InternalStrDup workspace at ws+3472 length ws+40
void f73_InternalStrDup(void) {

	i8 v1576 = (i8)(intptr_t)(ws+3472);
	i8 v1577 = *(i8*)(intptr_t)v1576;
	*(i8*)(intptr_t)(ws+3592) = v1577;
	i8 v1578 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1578)();

	i8 v1579 = *(i8*)(intptr_t)(ws+3600);
	i8 v1580 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1580 = v1579;

	i8 v1581 = (i8)(intptr_t)(ws+3488);
	i8 v1582 = *(i8*)(intptr_t)v1581;
	i8 v1583 = (0U+v1582)+(i8)(+1);
	i8 v1584 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1584 = v1583;

	i8 v1585 = (i8)(intptr_t)(ws+3496);
	i8 v1586 = *(i8*)(intptr_t)v1585;
	*(i8*)(intptr_t)(ws+3672) = v1586;
	i8 v1587 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1587)();

	i8 v1588 = *(i8*)(intptr_t)(ws+3680);
	i8 v1589 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1589 = v1588;

	i8 v1590 = (i8)(intptr_t)(ws+3504);
	i8 v1591 = *(i8*)(intptr_t)v1590;
	i8 v1592 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1592 = v1591;

	i8 v1593 = (i8)(intptr_t)(ws+3472);
	i8 v1594 = *(i8*)(intptr_t)v1593;
	*(i8*)(intptr_t)(ws+3584) = v1594;
	i8 v1595 = (i8)(intptr_t)(ws+3496);
	i8 v1596 = *(i8*)(intptr_t)v1595;
	*(i8*)(intptr_t)(ws+3592) = v1596;
	i8 v1597 = (i8)(intptr_t)(ws+3480);
	i8 v1598 = *(i8*)(intptr_t)v1597;
	*(i8*)(intptr_t)(ws+3600) = v1598;
	i8 v1599 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1599)();

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewSymbol workspace at ws+3576 length ws+16
void f65_AllocNewSymbol(void) {

	i8 v1602 = (i8)(intptr_t)(ws+240);
	i8 v1603 = *(i8*)(intptr_t)v1602;
	i8 v1604 = (i8)+0;
	if (v1603==v1604) goto c01_0182; else goto c01_0181;

c01_0181:;

	i8 v1605 = (i8)(intptr_t)(ws+240);
	i8 v1606 = *(i8*)(intptr_t)v1605;
	i8 v1607 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1607 = v1606;

	i8 v1608 = (i8)(intptr_t)(ws+240);
	i8 v1609 = *(i8*)(intptr_t)v1608;
	i8 v1610 = (0U+v1609)+(i8)(+24);
	i8 v1611 = *(i8*)(intptr_t)v1610;
	i8 v1612 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1612 = v1611;

	i8 v1613 = (i8)(intptr_t)(ws+3576);
	i8 v1614 = *(i8*)(intptr_t)v1613;
	*(i8*)(intptr_t)(ws+3800) = v1614;
	i1 v1615 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v1615;
	i8 v1616 = (i8)+33;
	*(i8*)(intptr_t)(ws+3816) = v1616;
	i8 v1617 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1617)();

	goto c01_017e;

c01_0182:;

	i8 v1618 = (i8)+33;
	*(i8*)(intptr_t)(ws+3672) = v1618;
	i8 v1619 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1619)();

	i8 v1620 = *(i8*)(intptr_t)(ws+3680);
	i8 v1621 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1621 = v1620;

	i8 v1622 = (i8)(intptr_t)(ws+3584);
	i8 v1623 = *(i8*)(intptr_t)v1622;
	i8 v1624 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1624 = v1623;

c01_017e:;

}

// FreeSymbol workspace at ws+3472 length ws+8
void f66_FreeSymbol(void) {

	i8 v1625 = (i8)(intptr_t)(ws+240);
	i8 v1626 = *(i8*)(intptr_t)v1625;
	i8 v1627 = (i8)(intptr_t)(ws+3472);
	i8 v1628 = *(i8*)(intptr_t)v1627;
	i8 v1629 = (0U+v1628)+(i8)(+24);
	*(i8*)(intptr_t)v1629 = v1626;

	i8 v1630 = (i8)(intptr_t)(ws+3472);
	i8 v1631 = *(i8*)(intptr_t)v1630;
	i8 v1632 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1632 = v1631;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewType workspace at ws+3536 length ws+16
void f67_AllocNewType(void) {

	i8 v1635 = (i8)(intptr_t)(ws+248);
	i8 v1636 = *(i8*)(intptr_t)v1635;
	i8 v1637 = (i8)+0;
	if (v1636==v1637) goto c01_0187; else goto c01_0186;

c01_0186:;

	i8 v1638 = (i8)(intptr_t)(ws+248);
	i8 v1639 = *(i8*)(intptr_t)v1638;
	i8 v1640 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1640 = v1639;

	i8 v1641 = (i8)(intptr_t)(ws+248);
	i8 v1642 = *(i8*)(intptr_t)v1641;
	i8 v1643 = (0U+v1642)+(i8)(+40);
	i8 v1644 = *(i8*)(intptr_t)v1643;
	i8 v1645 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1645 = v1644;

	i8 v1646 = (i8)(intptr_t)(ws+3536);
	i8 v1647 = *(i8*)(intptr_t)v1646;
	*(i8*)(intptr_t)(ws+3800) = v1647;
	i1 v1648 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v1648;
	i8 v1649 = (i8)+54;
	*(i8*)(intptr_t)(ws+3816) = v1649;
	i8 v1650 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1650)();

	goto c01_0183;

c01_0187:;

	i8 v1651 = (i8)+54;
	*(i8*)(intptr_t)(ws+3672) = v1651;
	i8 v1652 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1652)();

	i8 v1653 = *(i8*)(intptr_t)(ws+3680);
	i8 v1654 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1654 = v1653;

	i8 v1655 = (i8)(intptr_t)(ws+3544);
	i8 v1656 = *(i8*)(intptr_t)v1655;
	i8 v1657 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v1657 = v1656;

c01_0183:;

}

// FreeType workspace at ws+3472 length ws+8
void f68_FreeType(void) {

	i8 v1658 = (i8)(intptr_t)(ws+248);
	i8 v1659 = *(i8*)(intptr_t)v1658;
	i8 v1660 = (i8)(intptr_t)(ws+3472);
	i8 v1661 = *(i8*)(intptr_t)v1660;
	i8 v1662 = (0U+v1661)+(i8)(+40);
	*(i8*)(intptr_t)v1662 = v1659;

	i8 v1663 = (i8)(intptr_t)(ws+3472);
	i8 v1664 = *(i8*)(intptr_t)v1663;
	i8 v1665 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1665 = v1664;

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

	i8 v1666 = (i8)(intptr_t)(ws+3672);
	i8 v1667 = *(i8*)(intptr_t)v1666;
	*(i8*)(intptr_t)(ws+3704) = v1667;
	i8 v1668 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1668)();

	i8 v1669 = *(i8*)(intptr_t)(ws+3712);
	i8 v1670 = (i8)(intptr_t)(ws+3688);
	*(i8*)(intptr_t)v1670 = v1669;

	i8 v1671 = (i8)(intptr_t)(ws+3688);
	i8 v1672 = *(i8*)(intptr_t)v1671;
	i8 v1673 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1673 = v1672;

	i8 v1674 = (i8)(intptr_t)(ws+3680);
	i8 v1675 = *(i8*)(intptr_t)v1674;
	i8 v1676 = (i8)+0;
	if (v1675==v1676) goto c01_018b; else goto c01_018c;

c01_018b:;

c01_018d:;

	i8 v1677 = (i8)(intptr_t)(ws+240);
	i8 v1678 = *(i8*)(intptr_t)v1677;
	i8 v1679 = (i8)+0;
	if (v1678==v1679) goto c01_0192; else goto c01_0191;

c01_0191:;

	i8 v1680 = (i8)(intptr_t)(ws+240);
	i8 v1681 = *(i8*)(intptr_t)v1680;
	i8 v1682 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1682 = v1681;

	i8 v1683 = (i8)(intptr_t)(ws+240);
	i8 v1684 = *(i8*)(intptr_t)v1683;
	i8 v1685 = (0U+v1684)+(i8)(+24);
	i8 v1686 = *(i8*)(intptr_t)v1685;
	i8 v1687 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1687 = v1686;

	i8 v1688 = (i8)(intptr_t)(ws+3680);
	i8 v1689 = *(i8*)(intptr_t)v1688;
	*(i8*)(intptr_t)(ws+3712) = v1689;
	i8 v1690 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1690)();

	goto c01_018d;

c01_0192:;

c01_0193:;

	i8 v1691 = (i8)(intptr_t)(ws+248);
	i8 v1692 = *(i8*)(intptr_t)v1691;
	i8 v1693 = (i8)+0;
	if (v1692==v1693) goto c01_0198; else goto c01_0197;

c01_0197:;

	i8 v1694 = (i8)(intptr_t)(ws+248);
	i8 v1695 = *(i8*)(intptr_t)v1694;
	i8 v1696 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1696 = v1695;

	i8 v1697 = (i8)(intptr_t)(ws+248);
	i8 v1698 = *(i8*)(intptr_t)v1697;
	i8 v1699 = (0U+v1698)+(i8)(+40);
	i8 v1700 = *(i8*)(intptr_t)v1699;
	i8 v1701 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1701 = v1700;

	i8 v1702 = (i8)(intptr_t)(ws+3680);
	i8 v1703 = *(i8*)(intptr_t)v1702;
	*(i8*)(intptr_t)(ws+3712) = v1703;
	i8 v1704 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1704)();

	goto c01_0193;

c01_0198:;

	i8 v1705 = (i8)(intptr_t)(f74_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1705)();

	i8 v1706 = (i8)(intptr_t)(ws+3672);
	i8 v1707 = *(i8*)(intptr_t)v1706;
	*(i8*)(intptr_t)(ws+3704) = v1707;
	i8 v1708 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1708)();

	i8 v1709 = *(i8*)(intptr_t)(ws+3712);
	i8 v1710 = (i8)(intptr_t)(ws+3696);
	*(i8*)(intptr_t)v1710 = v1709;

	i8 v1711 = (i8)(intptr_t)(ws+3696);
	i8 v1712 = *(i8*)(intptr_t)v1711;
	i8 v1713 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v1713 = v1712;

	i8 v1714 = (i8)(intptr_t)(ws+3680);
	i8 v1715 = *(i8*)(intptr_t)v1714;
	i8 v1716 = (i8)+0;
	if (v1715==v1716) goto c01_019c; else goto c01_019d;

c01_019c:;

	i8 v1717 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+3744) = v1717;
	i8 v1718 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1718)();

	i8 v1719 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1719)();

c01_019d:;

c01_0199:;

c01_018c:;

c01_0188:;

}
static data f2___main_s019e[] = {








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
static data f2___main_s019f[] = {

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
static data f2___main_s01a0[] = {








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

	i8 v1728 = (i8)(intptr_t)c01_s0031;
	*(i8*)(intptr_t)(ws+3744) = v1728;
	i8 v1729 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1729)();

	i8 v1730 = (i8)(intptr_t)(ws+264);
	i8 v1731 = *(i8*)(intptr_t)v1730;
	i8 v1732 = (i8)+0;
	if (v1731==v1732) goto c01_01a4; else goto c01_01a5;

c01_01a4:;

	i8 v1733 = (i8)(intptr_t)c01_s0032;
	*(i8*)(intptr_t)(ws+3744) = v1733;
	i8 v1734 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1734)();

	goto c01_01a1;

c01_01a5:;

	i8 v1735 = (i8)(intptr_t)(ws+264);
	i8 v1736 = *(i8*)(intptr_t)v1735;
	i8 v1737 = (0U+v1736)+(i8)(+8);
	i8 v1738 = *(i8*)(intptr_t)v1737;
	*(i8*)(intptr_t)(ws+3744) = v1738;
	i8 v1739 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1739)();

	i8 v1740 = (i8)(intptr_t)c01_s0033;
	*(i8*)(intptr_t)(ws+3744) = v1740;
	i8 v1741 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1741)();

	i8 v1742 = (i8)(intptr_t)(ws+264);
	i8 v1743 = *(i8*)(intptr_t)v1742;
	i8 v1744 = (0U+v1743)+(i8)(+16);
	i2 v1745 = *(i2*)(intptr_t)v1744;
	*(i2*)(intptr_t)(ws+3704) = v1745;
	i8 v1746 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1746)();

c01_01a1:;

	i8 v1747 = (i8)(intptr_t)c01_s0034;
	*(i8*)(intptr_t)(ws+3744) = v1747;
	i8 v1748 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1748)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+3704 length ws+0
void f76_EndError(void) {

	i8 v1749 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1749)();

	i8 v1750 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1750)();

}
	void f75_StartError(void);
	void f11_print(void);
	void f76_EndError(void);

// SimpleError workspace at ws+3696 length ws+8
void f77_SimpleError(void) {

	i8 v1751 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1751)();

	i8 v1752 = (i8)(intptr_t)(ws+3696);
	i8 v1753 = *(i8*)(intptr_t)v1752;
	*(i8*)(intptr_t)(ws+3744) = v1753;
	i8 v1754 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1754)();

	i8 v1755 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1755)();

}
	void f70_InternalAlloc(void);

// LexerAddIncludePath workspace at ws+3288 length ws+24
void f78_LexerAddIncludePath(void) {

	i8 v1756 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v1756;
	i8 v1757 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1757)();

	i8 v1758 = *(i8*)(intptr_t)(ws+3680);
	i8 v1759 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v1759 = v1758;

	i8 v1760 = (i8)(intptr_t)(ws+3296);
	i8 v1761 = *(i8*)(intptr_t)v1760;
	i8 v1762 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1762 = v1761;

	i8 v1763 = (i8)(intptr_t)(ws+256);
	i8 v1764 = *(i8*)(intptr_t)v1763;
	i8 v1765 = (i8)(intptr_t)(ws+3304);
	i8 v1766 = *(i8*)(intptr_t)v1765;
	*(i8*)(intptr_t)v1766 = v1764;

	i8 v1767 = (i8)(intptr_t)(ws+3288);
	i8 v1768 = *(i8*)(intptr_t)v1767;
	i8 v1769 = (i8)(intptr_t)(ws+3304);
	i8 v1770 = *(i8*)(intptr_t)v1769;
	i8 v1771 = (0U+v1770)+(i8)(+8);
	*(i8*)(intptr_t)v1771 = v1768;

	i8 v1772 = (i8)(intptr_t)(ws+3304);
	i8 v1773 = *(i8*)(intptr_t)v1772;
	i8 v1774 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1774 = v1773;

}
const i1 c01_s0035[] = { 0x20,0x20,0 };
	void f11_print(void);

// LexerPrintSpaces workspace at ws+3376 length ws+1
void f79_LexerPrintSpaces(void) {

	i8 v1777 = (i8)(intptr_t)(ws+934);
	i1 v1778 = *(i1*)(intptr_t)v1777;
	i8 v1779 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1779 = v1778;

c01_01a6:;

	i8 v1780 = (i8)(intptr_t)(ws+3376);
	i1 v1781 = *(i1*)(intptr_t)v1780;
	i1 v1782 = (i1)+0;
	if (v1781==v1782) goto c01_01ab; else goto c01_01aa;

c01_01aa:;

	i8 v1783 = (i8)(intptr_t)c01_s0035;
	*(i8*)(intptr_t)(ws+3744) = v1783;
	i8 v1784 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1784)();

	i8 v1785 = (i8)(intptr_t)(ws+3376);
	i1 v1786 = *(i1*)(intptr_t)v1785;
	i1 v1787 = (0U+v1786)+(i1)(-1);
	i8 v1788 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1788 = v1787;

	goto c01_01a6;

c01_01ab:;

}
	void f53_FCBOpenIn(void);
	void f51_FCBSeek(void);

// lexer_i_open workspace at ws+3376 length ws+10
void f80_lexer_i_open(void) {

	i8 v1789 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1789;
	i8 v1790 = (i8)(intptr_t)(ws+3376);
	i8 v1791 = *(i8*)(intptr_t)v1790;
	i8 v1792 = (0U+v1791)+(i8)(+8);
	i8 v1793 = *(i8*)(intptr_t)v1792;
	*(i8*)(intptr_t)(ws+3400) = v1793;
	i8 v1794 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v1794)();

	i1 v1795 = *(i1*)(intptr_t)(ws+3408);
	i8 v1796 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v1796 = v1795;

	i8 v1797 = (i8)(intptr_t)(ws+3385);
	i1 v1798 = *(i1*)(intptr_t)v1797;
	i1 v1799 = (i1)+0;
	if (v1798==v1799) goto c01_01af; else goto c01_01b0;

c01_01af:;

	i8 v1800 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1800;
	i8 v1801 = (i8)(intptr_t)(ws+3376);
	i8 v1802 = *(i8*)(intptr_t)v1801;
	i8 v1803 = (0U+v1802)+(i8)(+20);
	i4 v1804 = *(i4*)(intptr_t)v1803;
	*(i4*)(intptr_t)(ws+3400) = v1804;
	i8 v1805 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v1805)();

	i1 v1806 = (i1)+0;
	i8 v1807 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1807 = v1806;

	goto c01_01ac;

c01_01b0:;

	i1 v1808 = (i1)+1;
	i8 v1809 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1809 = v1808;

c01_01ac:;

}
	void f49_FCBPos(void);
	void f56_FCBClose(void);

// lexer_i_close workspace at ws+3376 length ws+14
void f81_lexer_i_close(void) {

	i8 v1810 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1810;
	i8 v1811 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v1811)();

	i4 v1812 = *(i4*)(intptr_t)(ws+3400);
	i8 v1813 = (i8)(intptr_t)(ws+3384);
	*(i4*)(intptr_t)v1813 = v1812;

	i8 v1814 = (i8)(intptr_t)(ws+3384);
	i4 v1815 = *(i4*)(intptr_t)v1814;
	i8 v1816 = (i8)(intptr_t)(ws+3376);
	i8 v1817 = *(i8*)(intptr_t)v1816;
	i8 v1818 = (0U+v1817)+(i8)(+20);
	*(i4*)(intptr_t)v1818 = v1815;

	i8 v1819 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3392) = v1819;
	i8 v1820 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1820)();

	i1 v1821 = *(i1*)(intptr_t)(ws+3400);
	i8 v1822 = (i8)(intptr_t)(ws+3388);
	*(i1*)(intptr_t)v1822 = v1821;

	i8 v1823 = (i8)(intptr_t)(ws+3388);
	i1 v1824 = *(i1*)(intptr_t)v1823;
	i8 v1825 = (i8)(intptr_t)(ws+3389);
	*(i1*)(intptr_t)v1825 = v1824;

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

	i8 v1826 = (i8)+24;
	*(i8*)(intptr_t)(ws+3672) = v1826;
	i8 v1827 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1827)();

	i8 v1828 = *(i8*)(intptr_t)(ws+3680);
	i8 v1829 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1829 = v1828;

	i8 v1830 = (i8)(intptr_t)(ws+3304);
	i8 v1831 = *(i8*)(intptr_t)v1830;
	i8 v1832 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1832 = v1831;

	i8 v1833 = (i8)(intptr_t)(ws+264);
	i8 v1834 = *(i8*)(intptr_t)v1833;
	i8 v1835 = (i8)(intptr_t)(ws+3312);
	i8 v1836 = *(i8*)(intptr_t)v1835;
	*(i8*)(intptr_t)v1836 = v1834;

	i2 v1837 = (i2)+1;
	i8 v1838 = (i8)(intptr_t)(ws+3312);
	i8 v1839 = *(i8*)(intptr_t)v1838;
	i8 v1840 = (0U+v1839)+(i8)(+16);
	*(i2*)(intptr_t)v1840 = v1837;

	i8 v1841 = (i8)(intptr_t)(ws+264);
	i8 v1842 = *(i8*)(intptr_t)v1841;
	i8 v1843 = (i8)+0;
	if (v1842==v1843) goto c01_01b5; else goto c01_01b4;

c01_01b4:;

	i8 v1844 = (i8)(intptr_t)(ws+264);
	i8 v1845 = *(i8*)(intptr_t)v1844;
	*(i8*)(intptr_t)(ws+3376) = v1845;
	i8 v1846 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1846)();

c01_01b5:;

c01_01b1:;

	i8 v1847 = (i8)(intptr_t)(ws+256);
	i8 v1848 = *(i8*)(intptr_t)v1847;
	i8 v1849 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1849 = v1848;

	i8 v1850 = (i8)(intptr_t)(ws+3296);
	i8 v1851 = *(i8*)(intptr_t)v1850;
	*(i8*)(intptr_t)(ws+3592) = v1851;
	i8 v1852 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1852)();

	i8 v1853 = *(i8*)(intptr_t)(ws+3600);
	i8 v1854 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1854 = v1853;

	i8 v1855 = (i8)(intptr_t)(ws+3328);
	i8 v1856 = *(i8*)(intptr_t)v1855;
	i8 v1857 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v1857 = v1856;

c01_01b6:;

	i8 v1858 = (i8)(intptr_t)(ws+3320);
	i8 v1859 = *(i8*)(intptr_t)v1858;
	i8 v1860 = (i8)+0;
	if (v1859==v1860) goto c01_01bb; else goto c01_01ba;

c01_01ba:;

	i8 v1861 = (i8)(intptr_t)(ws+3320);
	i8 v1862 = *(i8*)(intptr_t)v1861;
	i8 v1863 = (0U+v1862)+(i8)(+8);
	i8 v1864 = *(i8*)(intptr_t)v1863;
	*(i8*)(intptr_t)(ws+3592) = v1864;
	i8 v1865 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1865)();

	i8 v1866 = *(i8*)(intptr_t)(ws+3600);
	i8 v1867 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v1867 = v1866;

	i8 v1868 = (i8)(intptr_t)(ws+3344);
	i8 v1869 = *(i8*)(intptr_t)v1868;
	i8 v1870 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)v1870 = v1869;

	i8 v1871 = (i8)(intptr_t)(ws+3336);
	i8 v1872 = *(i8*)(intptr_t)v1871;
	i8 v1873 = (i8)(intptr_t)(ws+3352);
	i8 v1874 = *(i8*)(intptr_t)v1873;
	i8 v1875 = (0U+v1872)+v1874;
	i8 v1876 = (0U+v1875)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3672) = v1876;
	i8 v1877 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1877)();

	i8 v1878 = *(i8*)(intptr_t)(ws+3680);
	i8 v1879 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v1879 = v1878;

	i8 v1880 = (i8)(intptr_t)(ws+3360);
	i8 v1881 = *(i8*)(intptr_t)v1880;
	i8 v1882 = (i8)(intptr_t)(ws+3312);
	i8 v1883 = *(i8*)(intptr_t)v1882;
	i8 v1884 = (0U+v1883)+(i8)(+8);
	*(i8*)(intptr_t)v1884 = v1881;

	i8 v1885 = (i8)(intptr_t)(ws+3320);
	i8 v1886 = *(i8*)(intptr_t)v1885;
	i8 v1887 = (0U+v1886)+(i8)(+8);
	i8 v1888 = *(i8*)(intptr_t)v1887;
	*(i8*)(intptr_t)(ws+3584) = v1888;
	i8 v1889 = (i8)(intptr_t)(ws+3352);
	i8 v1890 = *(i8*)(intptr_t)v1889;
	*(i8*)(intptr_t)(ws+3592) = v1890;
	i8 v1891 = (i8)(intptr_t)(ws+3312);
	i8 v1892 = *(i8*)(intptr_t)v1891;
	i8 v1893 = (0U+v1892)+(i8)(+8);
	i8 v1894 = *(i8*)(intptr_t)v1893;
	*(i8*)(intptr_t)(ws+3600) = v1894;
	i8 v1895 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1895)();

	i8 v1896 = (i8)(intptr_t)(ws+3296);
	i8 v1897 = *(i8*)(intptr_t)v1896;
	*(i8*)(intptr_t)(ws+3584) = v1897;
	i8 v1898 = (i8)(intptr_t)(ws+3336);
	i8 v1899 = *(i8*)(intptr_t)v1898;
	i8 v1900 = (0U+v1899)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3592) = v1900;
	i8 v1901 = (i8)(intptr_t)(ws+3312);
	i8 v1902 = *(i8*)(intptr_t)v1901;
	i8 v1903 = (0U+v1902)+(i8)(+8);
	i8 v1904 = *(i8*)(intptr_t)v1903;
	i8 v1905 = (i8)(intptr_t)(ws+3352);
	i8 v1906 = *(i8*)(intptr_t)v1905;
	i8 v1907 = (0U+v1904)+v1906;
	*(i8*)(intptr_t)(ws+3600) = v1907;
	i8 v1908 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1908)();

	i8 v1909 = (i8)(intptr_t)(ws+3312);
	i8 v1910 = *(i8*)(intptr_t)v1909;
	*(i8*)(intptr_t)(ws+3376) = v1910;
	i8 v1911 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v1911)();

	i1 v1912 = *(i1*)(intptr_t)(ws+3384);
	i8 v1913 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1913 = v1912;

	i8 v1914 = (i8)(intptr_t)(ws+3368);
	i1 v1915 = *(i1*)(intptr_t)v1914;
	i1 v1916 = (i1)+0;
	if (v1915==v1916) goto c01_01bf; else goto c01_01c0;

c01_01bf:;

	i8 v1917 = (i8)(intptr_t)(ws+934);
	i1 v1918 = *(i1*)(intptr_t)v1917;
	i1 v1919 = (0U+v1918)+(i1)(+1);
	i8 v1920 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1920 = v1919;

	i8 v1921 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v1921)();

	i8 v1922 = (i8)(intptr_t)c01_s0036;
	*(i8*)(intptr_t)(ws+3744) = v1922;
	i8 v1923 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1923)();

	i8 v1924 = (i8)(intptr_t)(ws+3312);
	i8 v1925 = *(i8*)(intptr_t)v1924;
	i8 v1926 = (0U+v1925)+(i8)(+8);
	i8 v1927 = *(i8*)(intptr_t)v1926;
	*(i8*)(intptr_t)(ws+3744) = v1927;
	i8 v1928 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1928)();

	i8 v1929 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1929)();

	i8 v1930 = (i8)(intptr_t)(ws+3312);
	i8 v1931 = *(i8*)(intptr_t)v1930;
	i8 v1932 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1932 = v1931;

	return;

c01_01c0:;

c01_01bc:;

	i8 v1933 = (i8)(intptr_t)(ws+3312);
	i8 v1934 = *(i8*)(intptr_t)v1933;
	i8 v1935 = (0U+v1934)+(i8)(+8);
	i8 v1936 = *(i8*)(intptr_t)v1935;
	*(i8*)(intptr_t)(ws+3712) = v1936;
	i8 v1937 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1937)();

	i8 v1938 = (i8)(intptr_t)(ws+3320);
	i8 v1939 = *(i8*)(intptr_t)v1938;
	i8 v1940 = *(i8*)(intptr_t)v1939;
	i8 v1941 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1941 = v1940;

	goto c01_01b6;

c01_01bb:;

	i8 v1942 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1942)();

	i8 v1943 = (i8)(intptr_t)c01_s0037;
	*(i8*)(intptr_t)(ws+3744) = v1943;
	i8 v1944 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1944)();

	i8 v1945 = (i8)(intptr_t)(ws+3296);
	i8 v1946 = *(i8*)(intptr_t)v1945;
	*(i8*)(intptr_t)(ws+3744) = v1946;
	i8 v1947 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1947)();

	i8 v1948 = (i8)(intptr_t)c01_s0038;
	*(i8*)(intptr_t)(ws+3744) = v1948;
	i8 v1949 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1949)();

	i8 v1950 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1950)();

}

// lexer_i_ctype workspace at ws+3328 length ws+3
void f84_lexer_i_ctype(void) {

	i8 v1951 = (i8)(intptr_t)(ws+3328);
	i1 v1952 = *(i1*)(intptr_t)v1951;
	i1 v1953 = (i1)+33;
	if (v1952<v1953) goto c01_01c7; else goto c01_01c8;

c01_01c8:;

	i1 v1954 = (i1)+127;
	i8 v1955 = (i8)(intptr_t)(ws+3328);
	i1 v1956 = *(i1*)(intptr_t)v1955;
	if (v1954<v1956) goto c01_01c7; else goto c01_01c6;

c01_01c6:;

	i8 v1957 = (i8)(intptr_t)((i1*)f2___main_s019e);
	i8 v1958 = (i8)(intptr_t)(ws+3328);
	i1 v1959 = *(i1*)(intptr_t)v1958;
	i1 v1960 = (0U+v1959)+(i1)(-33);
	i8 v1961 = v1960;
	i8 v1962 = (0U+v1957)+v1961;
	i1 v1963 = *(i1*)(intptr_t)v1962;
	i8 v1964 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v1964 = v1963;

	i8 v1965 = (i8)(intptr_t)(ws+3329);
	i1 v1966 = *(i1*)(intptr_t)v1965;
	i1 v1967 = (0U+v1966)&(i1)(+128);
	i1 v1968 = (i1)+0;
	if (v1967==v1968) goto c01_01cd; else goto c01_01cc;

c01_01cc:;

	i8 v1969 = (i8)(intptr_t)(ws+3329);
	i1 v1970 = *(i1*)(intptr_t)v1969;
	i1 v1971 = (0U+v1970)&(i1)(+127);
	i8 v1972 = (i8)(intptr_t)(ws+3330);
	*(i1*)(intptr_t)v1972 = v1971;

	i1 v1973 = (i1)+128;
	i8 v1974 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v1974 = v1973;

c01_01cd:;

c01_01c9:;

	goto c01_01c1;

c01_01c7:;

	i1 v1975 = (i1)+0;
	i8 v1976 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v1976 = v1975;

	i1 v1977 = (i1)+0;
	i8 v1978 = (i8)(intptr_t)(ws+3330);
	*(i1*)(intptr_t)v1978 = v1977;

c01_01c1:;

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

	i8 v1979 = (i8)(intptr_t)(ws+272);
	i1 v1980 = *(i1*)(intptr_t)v1979;
	i1 v1981 = (i1)+0;
	if (v1980==v1981) goto c01_01d2; else goto c01_01d1;

c01_01d1:;

	i8 v1982 = (i8)(intptr_t)(ws+272);
	i1 v1983 = *(i1*)(intptr_t)v1982;
	i8 v1984 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v1984 = v1983;

	i1 v1985 = (i1)+0;
	i8 v1986 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1986 = v1985;

	return;

c01_01d2:;

c01_01ce:;

c01_01d3:;

	i8 v1987 = (i8)(intptr_t)(ws+264);
	i8 v1988 = *(i8*)(intptr_t)v1987;
	i8 v1989 = (i8)+0;
	if (v1988==v1989) goto c01_01d8; else goto c01_01d9;

c01_01d8:;

	i1 v1990 = (i1)+0;
	i8 v1991 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v1991 = v1990;

	goto c01_01d4;

c01_01d9:;

c01_01d5:;

	i8 v1992 = (i8)(intptr_t)(ws+264);
	i8 v1993 = *(i8*)(intptr_t)v1992;
	i8 v1994 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v1994 = v1993;

	i8 v1995 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3352) = v1995;
	i8 v1996 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1996)();

	i1 v1997 = *(i1*)(intptr_t)(ws+3360);
	i8 v1998 = (i8)(intptr_t)(ws+3344);
	*(i1*)(intptr_t)v1998 = v1997;

	i8 v1999 = (i8)(intptr_t)(ws+3344);
	i1 v2000 = *(i1*)(intptr_t)v1999;
	i8 v2001 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v2001 = v2000;

	i8 v2002 = (i8)(intptr_t)(ws+3328);
	i1 v2003 = *(i1*)(intptr_t)v2002;
	i1 v2004 = (i1)+26;
	if (v2003==v2004) goto c01_01dd; else goto c01_01de;

c01_01dd:;

	i1 v2005 = (i1)+0;
	i8 v2006 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v2006 = v2005;

c01_01de:;

c01_01da:;

	i8 v2007 = (i8)(intptr_t)(ws+3328);
	i1 v2008 = *(i1*)(intptr_t)v2007;
	i1 v2009 = (i1)+0;
	if (v2008==v2009) goto c01_01e3; else goto c01_01e2;

c01_01e2:;

	goto c01_01d4;

c01_01e3:;

c01_01df:;

	i8 v2010 = (i8)(intptr_t)(ws+3336);
	i8 v2011 = *(i8*)(intptr_t)v2010;
	i8 v2012 = *(i8*)(intptr_t)v2011;
	i8 v2013 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v2013 = v2012;

	i8 v2014 = (i8)(intptr_t)(ws+3336);
	i8 v2015 = *(i8*)(intptr_t)v2014;
	*(i8*)(intptr_t)(ws+3376) = v2015;
	i8 v2016 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v2016)();

	i8 v2017 = (i8)(intptr_t)(ws+3336);
	i8 v2018 = *(i8*)(intptr_t)v2017;
	*(i8*)(intptr_t)(ws+3712) = v2018;
	i8 v2019 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2019)();

	i8 v2020 = (i8)(intptr_t)(ws+264);
	i8 v2021 = *(i8*)(intptr_t)v2020;
	i8 v2022 = (i8)+0;
	if (v2021==v2022) goto c01_01e8; else goto c01_01e7;

c01_01e7:;

	i8 v2023 = (i8)(intptr_t)(ws+934);
	i1 v2024 = *(i1*)(intptr_t)v2023;
	i1 v2025 = (0U+v2024)+(i1)(-1);
	i8 v2026 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v2026 = v2025;

	i8 v2027 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v2027)();

	i8 v2028 = (i8)(intptr_t)c01_s0039;
	*(i8*)(intptr_t)(ws+3744) = v2028;
	i8 v2029 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2029)();

	i8 v2030 = (i8)(intptr_t)(ws+264);
	i8 v2031 = *(i8*)(intptr_t)v2030;
	i8 v2032 = (0U+v2031)+(i8)(+8);
	i8 v2033 = *(i8*)(intptr_t)v2032;
	*(i8*)(intptr_t)(ws+3744) = v2033;
	i8 v2034 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2034)();

	i8 v2035 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2035)();

	i8 v2036 = (i8)(intptr_t)(ws+264);
	i8 v2037 = *(i8*)(intptr_t)v2036;
	*(i8*)(intptr_t)(ws+3376) = v2037;
	i8 v2038 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v2038)();

	i1 v2039 = *(i1*)(intptr_t)(ws+3384);
	i8 v2040 = (i8)(intptr_t)(ws+3345);
	*(i1*)(intptr_t)v2040 = v2039;

	i8 v2041 = (i8)(intptr_t)(ws+3345);
	i1 v2042 = *(i1*)(intptr_t)v2041;
	i1 v2043 = (i1)+0;
	if (v2042==v2043) goto c01_01ed; else goto c01_01ec;

c01_01ec:;

	i8 v2044 = (i8)(intptr_t)c01_s003a;
	*(i8*)(intptr_t)(ws+3696) = v2044;
	i8 v2045 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2045)();

c01_01ed:;

c01_01e9:;

c01_01e8:;

c01_01e4:;

	goto c01_01d3;

c01_01d4:;

}
	void f75_StartError(void);
const i1 c01_s003b[] = { 0x75,0x6e,0x70,0x61,0x72,0x73,0x65,0x61,0x62,0x6c,0x65,0x20,0x63,0x68,0x61,0x72,0x61,0x63,0x74,0x65,0x72,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f18_print_hex_i8(void);
	void f76_EndError(void);

// lexer_i_unparseable workspace at ws+3288 length ws+1
void f86_lexer_i_unparseable(void) {

	i8 v2046 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2046)();

	i8 v2047 = (i8)(intptr_t)c01_s003b;
	*(i8*)(intptr_t)(ws+3744) = v2047;
	i8 v2048 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2048)();

	i8 v2049 = (i8)(intptr_t)(ws+3288);
	i1 v2050 = *(i1*)(intptr_t)v2049;
	*(i1*)(intptr_t)(ws+3296) = v2050;
	i8 v2051 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v2051)();

	i8 v2052 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2052)();

}
	void f85_lexer_i_getchar(void);

// lexer_i_skipwhitespace workspace at ws+3304 length ws+2
void f87_lexer_i_skipwhitespace(void) {

c01_01ee:;

	i8 v2053 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2053)();

	i1 v2054 = *(i1*)(intptr_t)(ws+3328);
	i8 v2055 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2055 = v2054;

	i8 v2056 = (i8)(intptr_t)(ws+3304);
	i1 v2057 = *(i1*)(intptr_t)v2056;
	i8 v2058 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2058 = v2057;

	i8 v2059 = (i8)(intptr_t)(ws+3305);
	i1 v2060 = *(i1*)(intptr_t)v2059;

	if (v2060 != (i1)(+32)) goto c01_01f1;

	goto c01_01f0;

c01_01f1:;

	if (v2060 != (i1)(+13)) goto c01_01f2;

	goto c01_01f0;

c01_01f2:;

	if (v2060 != (i1)(+10)) goto c01_01f3;

	i8 v2061 = (i8)(intptr_t)(ws+264);
	i8 v2062 = *(i8*)(intptr_t)v2061;
	i8 v2063 = (0U+v2062)+(i8)(+16);
	i2 v2064 = *(i2*)(intptr_t)v2063;
	i2 v2065 = (0U+v2064)+(i2)(+1);
	i8 v2066 = (i8)(intptr_t)(ws+264);
	i8 v2067 = *(i8*)(intptr_t)v2066;
	i8 v2068 = (0U+v2067)+(i8)(+16);
	*(i2*)(intptr_t)v2068 = v2065;

	goto c01_01f0;

c01_01f3:;

	if (v2060 != (i1)(+9)) goto c01_01f4;

	goto c01_01f0;

c01_01f4:;

	goto c01_01ef;

c01_01f0:;


	goto c01_01ee;

c01_01ef:;

	i8 v2069 = (i8)(intptr_t)(ws+3305);
	i1 v2070 = *(i1*)(intptr_t)v2069;
	i8 v2071 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2071 = v2070;

}
	void f85_lexer_i_getchar(void);
	void f84_lexer_i_ctype(void);
	void f75_StartError(void);
const i1 c01_s003c[] = { 0x74,0x6f,0x6b,0x65,0x6e,0x20,0x74,0x6f,0x6f,0x20,0x6c,0x6f,0x6e,0x67,0 };
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_read_identifier workspace at ws+3288 length ws+4
void f88_lexer_i_read_identifier(void) {

c01_01f5:;

	i8 v2072 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2072)();

	i1 v2073 = *(i1*)(intptr_t)(ws+3328);
	i8 v2074 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2074 = v2073;

	i8 v2075 = (i8)(intptr_t)(ws+3288);
	i1 v2076 = *(i1*)(intptr_t)v2075;
	i8 v2077 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2077 = v2076;

	i8 v2078 = (i8)(intptr_t)(ws+3289);
	i1 v2079 = *(i1*)(intptr_t)v2078;
	*(i1*)(intptr_t)(ws+3328) = v2079;
	i8 v2080 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2080)();

	i1 v2081 = *(i1*)(intptr_t)(ws+3330);
	i8 v2082 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2082 = v2081;

	i1 v2083 = *(i1*)(intptr_t)(ws+3329);
	i8 v2084 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2084 = v2083;

	i8 v2085 = (i8)(intptr_t)(ws+3290);
	i1 v2086 = *(i1*)(intptr_t)v2085;
	i1 v2087 = (0U+v2086)&(i1)(+32);
	i1 v2088 = (i1)+0;
	if (v2087==v2088) goto c01_01fb; else goto c01_01fa;

c01_01fa:;

	i8 v2089 = (i8)(intptr_t)(ws+3289);
	i1 v2090 = *(i1*)(intptr_t)v2089;
	i8 v2091 = (i8)(intptr_t)(ws+273);
	i8 v2092 = (i8)(intptr_t)(ws+401);
	i1 v2093 = *(i1*)(intptr_t)v2092;
	i8 v2094 = v2093;
	i8 v2095 = (0U+v2091)+v2094;
	*(i1*)(intptr_t)v2095 = v2090;

	i8 v2096 = (i8)(intptr_t)(ws+401);
	i1 v2097 = *(i1*)(intptr_t)v2096;
	i1 v2098 = (0U+v2097)+(i1)(+1);
	i8 v2099 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2099 = v2098;

	i8 v2100 = (i8)(intptr_t)(ws+401);
	i1 v2101 = *(i1*)(intptr_t)v2100;
	i1 v2102 = (i1)+128;
	if (v2101==v2102) goto c01_01ff; else goto c01_0200;

c01_01ff:;

	i8 v2103 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2103)();

	i8 v2104 = (i8)(intptr_t)c01_s003c;
	*(i8*)(intptr_t)(ws+3744) = v2104;
	i8 v2105 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2105)();

	i8 v2106 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2106)();

c01_0200:;

c01_01fc:;

	goto c01_01f7;

c01_01fb:;

	i8 v2107 = (i8)(intptr_t)(ws+3289);
	i1 v2108 = *(i1*)(intptr_t)v2107;
	i8 v2109 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2109 = v2108;

	goto c01_01f6;

c01_01f7:;

	goto c01_01f5;

c01_01f6:;

	i1 v2110 = (i1)+0;
	i8 v2111 = (i8)(intptr_t)(ws+273);
	i8 v2112 = (i8)(intptr_t)(ws+401);
	i1 v2113 = *(i1*)(intptr_t)v2112;
	i8 v2114 = v2113;
	i8 v2115 = (0U+v2111)+v2114;
	*(i1*)(intptr_t)v2115 = v2110;

}
	void f25_StrCmp(void);

// lexer_i_match_keyword workspace at ws+3288 length ws+3
void f89_lexer_i_match_keyword(void) {

	i1 v2116 = (i1)+0;
	i8 v2117 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2117 = v2116;

c01_0201:;

	i8 v2118 = (i8)(intptr_t)(ws+3289);
	i1 v2119 = *(i1*)(intptr_t)v2118;
	i1 v2120 = (i1)+39;
	if (v2119==v2120) goto c01_0206; else goto c01_0205;

c01_0205:;

	i8 v2121 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3568) = v2121;
	i8 v2122 = (i8)(intptr_t)((i1*)f2___main_s019f);
	i8 v2123 = (i8)(intptr_t)(ws+3289);
	i1 v2124 = *(i1*)(intptr_t)v2123;
	i8 v2125 = v2124;
	i1 v2126 = (i1)+3;
	i8 v2127 = ((i8)v2125)<<v2126;
	i8 v2128 = (0U+v2122)+v2127;
	i8 v2129 = *(i8*)(intptr_t)v2128;
	*(i8*)(intptr_t)(ws+3576) = v2129;
	i8 v2130 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2130)();

	i1 v2131 = *(i1*)(intptr_t)(ws+3584);
	i8 v2132 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2132 = v2131;

	i8 v2133 = (i8)(intptr_t)(ws+3290);
	i1 v2134 = *(i1*)(intptr_t)v2133;
	i1 v2135 = (i1)+0;
	if (v2134==v2135) goto c01_020a; else goto c01_020b;

c01_020a:;

	i8 v2136 = (i8)(intptr_t)((i1*)f2___main_s01a0);
	i8 v2137 = (i8)(intptr_t)(ws+3289);
	i1 v2138 = *(i1*)(intptr_t)v2137;
	i8 v2139 = v2138;
	i8 v2140 = (0U+v2136)+v2139;
	i1 v2141 = *(i1*)(intptr_t)v2140;
	i8 v2142 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2142 = v2141;

	return;

c01_020b:;

c01_0207:;

	i8 v2143 = (i8)(intptr_t)(ws+3289);
	i1 v2144 = *(i1*)(intptr_t)v2143;
	i1 v2145 = (0U+v2144)+(i1)(+1);
	i8 v2146 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2146 = v2145;

	goto c01_0201;

c01_0206:;

	i1 v2147 = (i1)+33;
	i8 v2148 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2148 = v2147;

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

	i4 v2149 = (i4)+0;
	i8 v2150 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2150 = v2149;

	i4 v2151 = (i4)+10;
	i8 v2152 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2152 = v2151;

	i1 v2153 = (i1)+0;
	i8 v2154 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2154 = v2153;

	i4 v2155 = (i4)+429496729;
	i8 v2156 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2156 = v2155;

	i1 v2157 = (i1)+5;
	i8 v2158 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2158 = v2157;

	i8 v2159 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2159)();

	i1 v2160 = *(i1*)(intptr_t)(ws+3328);
	i8 v2161 = (i8)(intptr_t)(ws+3319);
	*(i1*)(intptr_t)v2161 = v2160;

	i8 v2162 = (i8)(intptr_t)(ws+3319);
	i1 v2163 = *(i1*)(intptr_t)v2162;
	i8 v2164 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2164 = v2163;

	i8 v2165 = (i8)(intptr_t)(ws+3320);
	i1 v2166 = *(i1*)(intptr_t)v2165;
	i1 v2167 = (i1)+48;
	if (v2166==v2167) goto c01_020f; else goto c01_0210;

c01_020f:;

	i8 v2168 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2168)();

	i1 v2169 = *(i1*)(intptr_t)(ws+3328);
	i8 v2170 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v2170 = v2169;

	i8 v2171 = (i8)(intptr_t)(ws+3321);
	i1 v2172 = *(i1*)(intptr_t)v2171;
	i8 v2173 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2173 = v2172;

	i8 v2174 = (i8)(intptr_t)(ws+3320);
	i1 v2175 = *(i1*)(intptr_t)v2174;

	if (v2175 != (i1)(+98)) goto c01_0212;

	i4 v2176 = (i4)+2;
	i8 v2177 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2177 = v2176;

	i4 v2178 = (i4)+2147483647;
	i8 v2179 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2179 = v2178;

	i1 v2180 = (i1)+1;
	i8 v2181 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2181 = v2180;

	goto c01_0211;

c01_0212:;

	if (v2175 != (i1)(+111)) goto c01_0213;

	i4 v2182 = (i4)+8;
	i8 v2183 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2183 = v2182;

	i4 v2184 = (i4)+536870911;
	i8 v2185 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2185 = v2184;

	i1 v2186 = (i1)+7;
	i8 v2187 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2187 = v2186;

	goto c01_0211;

c01_0213:;

	if (v2175 != (i1)(+100)) goto c01_0214;

	i4 v2188 = (i4)+10;
	i8 v2189 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2189 = v2188;

	goto c01_0211;

c01_0214:;

	if (v2175 != (i1)(+120)) goto c01_0215;

	i4 v2190 = (i4)+16;
	i8 v2191 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2191 = v2190;

	i4 v2192 = (i4)+268435455;
	i8 v2193 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2193 = v2192;

	i1 v2194 = (i1)+15;
	i8 v2195 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2195 = v2194;

	goto c01_0211;

c01_0215:;

	i1 v2196 = (i1)+1;
	i8 v2197 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2197 = v2196;

	i8 v2198 = (i8)(intptr_t)(ws+3320);
	i1 v2199 = *(i1*)(intptr_t)v2198;
	i8 v2200 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2200 = v2199;

	i8 v2201 = (i8)(intptr_t)(ws+3320);
	i1 v2202 = *(i1*)(intptr_t)v2201;
	*(i1*)(intptr_t)(ws+3328) = v2202;
	i8 v2203 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2203)();

	i1 v2204 = *(i1*)(intptr_t)(ws+3330);
	i8 v2205 = (i8)(intptr_t)(ws+3318);
	*(i1*)(intptr_t)v2205 = v2204;

	i1 v2206 = *(i1*)(intptr_t)(ws+3329);
	i8 v2207 = (i8)(intptr_t)(ws+3317);
	*(i1*)(intptr_t)v2207 = v2206;

	i8 v2208 = (i8)(intptr_t)(ws+3317);
	i1 v2209 = *(i1*)(intptr_t)v2208;
	i1 v2210 = (0U+v2209)&(i1)(+32);
	i1 v2211 = (i1)+0;
	if (v2210==v2211) goto c01_0219; else goto c01_021a;

c01_0219:;

	return;

c01_021a:;

c01_0216:;

c01_0211:;


	goto c01_020c;

c01_0210:;

	i8 v2212 = (i8)(intptr_t)(ws+3320);
	i1 v2213 = *(i1*)(intptr_t)v2212;
	i8 v2214 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2214 = v2213;

c01_020c:;

c01_021b:;

	i8 v2215 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2215)();

	i1 v2216 = *(i1*)(intptr_t)(ws+3328);
	i8 v2217 = (i8)(intptr_t)(ws+3322);
	*(i1*)(intptr_t)v2217 = v2216;

	i8 v2218 = (i8)(intptr_t)(ws+3322);
	i1 v2219 = *(i1*)(intptr_t)v2218;
	*(i1*)(intptr_t)(ws+3328) = v2219;
	i8 v2220 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v2220)();

	i1 v2221 = *(i1*)(intptr_t)(ws+3329);
	i8 v2222 = (i8)(intptr_t)(ws+3323);
	*(i1*)(intptr_t)v2222 = v2221;

	i8 v2223 = (i8)(intptr_t)(ws+3323);
	i1 v2224 = *(i1*)(intptr_t)v2223;
	i8 v2225 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2225 = v2224;

	i8 v2226 = (i8)(intptr_t)(ws+3320);
	i1 v2227 = *(i1*)(intptr_t)v2226;
	i1 v2228 = (i1)+95;
	if (v2227==v2228) goto c01_0220; else goto c01_0221;

c01_0220:;

	goto c01_021b;

c01_0221:;

c01_021d:;

	i8 v2229 = (i8)(intptr_t)(ws+3320);
	i1 v2230 = *(i1*)(intptr_t)v2229;
	*(i1*)(intptr_t)(ws+3328) = v2230;
	i8 v2231 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2231)();

	i1 v2232 = *(i1*)(intptr_t)(ws+3330);
	i8 v2233 = (i8)(intptr_t)(ws+3318);
	*(i1*)(intptr_t)v2233 = v2232;

	i1 v2234 = *(i1*)(intptr_t)(ws+3329);
	i8 v2235 = (i8)(intptr_t)(ws+3317);
	*(i1*)(intptr_t)v2235 = v2234;

	i8 v2236 = (i8)(intptr_t)(ws+3317);
	i1 v2237 = *(i1*)(intptr_t)v2236;
	i1 v2238 = (0U+v2237)&(i1)(+32);
	i1 v2239 = (i1)+0;
	if (v2238==v2239) goto c01_0225; else goto c01_0226;

c01_0225:;

	i8 v2240 = (i8)(intptr_t)(ws+3320);
	i1 v2241 = *(i1*)(intptr_t)v2240;
	i8 v2242 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2242 = v2241;

	goto c01_021c;

c01_0226:;

c01_0222:;

	i8 v2243 = (i8)(intptr_t)(ws+3320);
	i1 v2244 = *(i1*)(intptr_t)v2243;
	i1 v2245 = (i1)+97;
	if (v2244<v2245) goto c01_022b; else goto c01_022a;

c01_022a:;

	i8 v2246 = (i8)(intptr_t)(ws+3320);
	i1 v2247 = *(i1*)(intptr_t)v2246;
	i1 v2248 = (0U+v2247)+(i1)(-87);
	i8 v2249 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2249 = v2248;

	goto c01_0227;

c01_022b:;

	i8 v2250 = (i8)(intptr_t)(ws+3320);
	i1 v2251 = *(i1*)(intptr_t)v2250;
	i1 v2252 = (0U+v2251)+(i1)(-48);
	i8 v2253 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2253 = v2252;

c01_0227:;

	i8 v2254 = (i8)(intptr_t)(ws+3320);
	i1 v2255 = *(i1*)(intptr_t)v2254;
	i8 v2256 = (i8)(intptr_t)(ws+3304);
	i4 v2257 = *(i4*)(intptr_t)v2256;
	i1 v2258 = (s1)(s4)v2257;
	if (v2255<v2258) goto c01_0230; else goto c01_022f;

c01_022f:;

	i8 v2259 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2259)();

	i8 v2260 = (i8)(intptr_t)c01_s003d;
	*(i8*)(intptr_t)(ws+3744) = v2260;
	i8 v2261 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2261)();

	i8 v2262 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2262)();

c01_0230:;

c01_022c:;

	i8 v2263 = (i8)(intptr_t)(ws+3312);
	i4 v2264 = *(i4*)(intptr_t)v2263;
	i8 v2265 = (i8)(intptr_t)(ws+404);
	i4 v2266 = *(i4*)(intptr_t)v2265;
	if (v2264<v2266) goto c01_0238; else goto c01_023a;

c01_023a:;

	i8 v2267 = (i8)(intptr_t)(ws+404);
	i4 v2268 = *(i4*)(intptr_t)v2267;
	i8 v2269 = (i8)(intptr_t)(ws+3312);
	i4 v2270 = *(i4*)(intptr_t)v2269;
	if (v2268==v2270) goto c01_023b; else goto c01_0239;

c01_023b:;

	i8 v2271 = (i8)(intptr_t)(ws+3316);
	i1 v2272 = *(i1*)(intptr_t)v2271;
	i8 v2273 = (i8)(intptr_t)(ws+3320);
	i1 v2274 = *(i1*)(intptr_t)v2273;
	if (v2272<v2274) goto c01_0238; else goto c01_0239;

c01_0238:;

	i8 v2275 = (i8)(intptr_t)c01_s003e;
	*(i8*)(intptr_t)(ws+3696) = v2275;
	i8 v2276 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2276)();

c01_0239:;

c01_0231:;

	i8 v2277 = (i8)(intptr_t)(ws+404);
	i4 v2278 = *(i4*)(intptr_t)v2277;
	i8 v2279 = (i8)(intptr_t)(ws+3304);
	i4 v2280 = *(i4*)(intptr_t)v2279;
	i4 v2281 = (0U+v2278)*v2280;
	i8 v2282 = (i8)(intptr_t)(ws+3320);
	i1 v2283 = *(i1*)(intptr_t)v2282;
	i4 v2284 = v2283;
	i4 v2285 = (0U+v2281)+v2284;
	i8 v2286 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2286 = v2285;

	i1 v2287 = (i1)+1;
	i8 v2288 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2288 = v2287;

	goto c01_021b;

c01_021c:;

	i8 v2289 = (i8)(intptr_t)(ws+3308);
	i1 v2290 = *(i1*)(intptr_t)v2289;
	i1 v2291 = (i1)+0;
	if (v2290==v2291) goto c01_023f; else goto c01_0240;

c01_023f:;

	i8 v2292 = (i8)(intptr_t)c01_s003f;
	*(i8*)(intptr_t)(ws+3696) = v2292;
	i8 v2293 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2293)();

c01_0240:;

c01_023c:;

}
	void f75_StartError(void);
const i1 c01_s0040[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_malformed workspace at ws+3320 length ws+8
void f91_lexer_i_malformed(void) {

	i8 v2294 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2294)();

	i8 v2295 = (i8)(intptr_t)c01_s0040;
	*(i8*)(intptr_t)(ws+3744) = v2295;
	i8 v2296 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2296)();

	i8 v2297 = (i8)(intptr_t)(ws+3320);
	i8 v2298 = *(i8*)(intptr_t)v2297;
	*(i8*)(intptr_t)(ws+3744) = v2298;
	i8 v2299 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2299)();

	i8 v2300 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2300)();

}
	void f85_lexer_i_getchar(void);
const i1 c01_s0041[] = { 0x65,0x73,0x63,0x61,0x70,0x65,0 };
	void f91_lexer_i_malformed(void);

// lexer_i_get_escaped workspace at ws+3312 length ws+2
void f92_lexer_i_get_escaped(void) {

	i8 v2301 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2301)();

	i1 v2302 = *(i1*)(intptr_t)(ws+3328);
	i8 v2303 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2303 = v2302;

	i8 v2304 = (i8)(intptr_t)(ws+3313);
	i1 v2305 = *(i1*)(intptr_t)v2304;
	i8 v2306 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2306 = v2305;

	i8 v2307 = (i8)(intptr_t)(ws+3312);
	i1 v2308 = *(i1*)(intptr_t)v2307;

	if (v2308 != (i1)(+110)) goto c01_0242;

	i1 v2309 = (i1)+10;
	i8 v2310 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2310 = v2309;

	goto c01_0241;

c01_0242:;

	if (v2308 != (i1)(+114)) goto c01_0243;

	i1 v2311 = (i1)+13;
	i8 v2312 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2312 = v2311;

	goto c01_0241;

c01_0243:;

	if (v2308 != (i1)(+116)) goto c01_0244;

	i1 v2313 = (i1)+9;
	i8 v2314 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2314 = v2313;

	goto c01_0241;

c01_0244:;

	if (v2308 != (i1)(+101)) goto c01_0245;

	i1 v2315 = (i1)+27;
	i8 v2316 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2316 = v2315;

	goto c01_0241;

c01_0245:;

	if (v2308 != (i1)(+92)) goto c01_0246;

	i1 v2317 = (i1)+92;
	i8 v2318 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2318 = v2317;

	goto c01_0241;

c01_0246:;

	if (v2308 != (i1)(+39)) goto c01_0247;

	i1 v2319 = (i1)+39;
	i8 v2320 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2320 = v2319;

	goto c01_0241;

c01_0247:;

	if (v2308 != (i1)(+34)) goto c01_0248;

	i1 v2321 = (i1)+34;
	i8 v2322 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2322 = v2321;

	goto c01_0241;

c01_0248:;

	if (v2308 != (i1)(+48)) goto c01_0249;

	i1 v2323 = (i1)+0;
	i8 v2324 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2324 = v2323;

	goto c01_0241;

c01_0249:;

	i8 v2325 = (i8)(intptr_t)c01_s0041;
	*(i8*)(intptr_t)(ws+3320) = v2325;
	i8 v2326 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2326)();

c01_0241:;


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

	i1 v2327 = (i1)+0;
	i8 v2328 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2328 = v2327;

c01_024a:;

	i8 v2329 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2329)();

	i1 v2330 = *(i1*)(intptr_t)(ws+3328);
	i8 v2331 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2331 = v2330;

	i8 v2332 = (i8)(intptr_t)(ws+3304);
	i1 v2333 = *(i1*)(intptr_t)v2332;
	i8 v2334 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2334 = v2333;

	i8 v2335 = (i8)(intptr_t)(ws+3305);
	i1 v2336 = *(i1*)(intptr_t)v2335;
	i1 v2337 = (i1)+32;
	if (v2336<v2337) goto c01_024f; else goto c01_0250;

c01_024f:;

	i8 v2338 = (i8)(intptr_t)c01_s0042;
	*(i8*)(intptr_t)(ws+3320) = v2338;
	i8 v2339 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2339)();

c01_0250:;

c01_024c:;

	i8 v2340 = (i8)(intptr_t)(ws+3305);
	i1 v2341 = *(i1*)(intptr_t)v2340;

	if (v2341 != (i1)(+34)) goto c01_0252;

	goto c01_024b;

c01_0252:;

	if (v2341 != (i1)(+92)) goto c01_0253;

	i8 v2342 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2342)();

	i1 v2343 = *(i1*)(intptr_t)(ws+3312);
	i8 v2344 = (i8)(intptr_t)(ws+3306);
	*(i1*)(intptr_t)v2344 = v2343;

	i8 v2345 = (i8)(intptr_t)(ws+3306);
	i1 v2346 = *(i1*)(intptr_t)v2345;
	i8 v2347 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2347 = v2346;

c01_0253:;

c01_0251:;


	i8 v2348 = (i8)(intptr_t)(ws+3305);
	i1 v2349 = *(i1*)(intptr_t)v2348;
	i8 v2350 = (i8)(intptr_t)(ws+273);
	i8 v2351 = (i8)(intptr_t)(ws+401);
	i1 v2352 = *(i1*)(intptr_t)v2351;
	i8 v2353 = v2352;
	i8 v2354 = (0U+v2350)+v2353;
	*(i1*)(intptr_t)v2354 = v2349;

	i8 v2355 = (i8)(intptr_t)(ws+401);
	i1 v2356 = *(i1*)(intptr_t)v2355;
	i1 v2357 = (0U+v2356)+(i1)(+1);
	i8 v2358 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2358 = v2357;

	i8 v2359 = (i8)(intptr_t)(ws+401);
	i1 v2360 = *(i1*)(intptr_t)v2359;
	i1 v2361 = (i1)+128;
	if (v2360==v2361) goto c01_0257; else goto c01_0258;

c01_0257:;

	i8 v2362 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2362)();

	i8 v2363 = (i8)(intptr_t)c01_s0043;
	*(i8*)(intptr_t)(ws+3744) = v2363;
	i8 v2364 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2364)();

	i8 v2365 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2365)();

c01_0258:;

c01_0254:;

	goto c01_024a;

c01_024b:;

	i1 v2366 = (i1)+0;
	i8 v2367 = (i8)(intptr_t)(ws+273);
	i8 v2368 = (i8)(intptr_t)(ws+401);
	i1 v2369 = *(i1*)(intptr_t)v2368;
	i8 v2370 = v2369;
	i8 v2371 = (0U+v2367)+v2370;
	*(i1*)(intptr_t)v2371 = v2366;

}
const i1 c01_s0044[] = { 0x63,0x68,0x61,0x72,0x61,0x63,0x74,0x65,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f91_lexer_i_malformed(void);

// malformed workspace at ws+3296 length ws+0
void f95_malformed(void) {

	i8 v2372 = (i8)(intptr_t)c01_s0044;
	*(i8*)(intptr_t)(ws+3320) = v2372;
	i8 v2373 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2373)();

}
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);
	void f92_lexer_i_get_escaped(void);
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);

// lexer_i_read_char workspace at ws+3288 length ws+4
void f94_lexer_i_read_char(void) {


	i8 v2374 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2374)();

	i1 v2375 = *(i1*)(intptr_t)(ws+3328);
	i8 v2376 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2376 = v2375;

	i8 v2377 = (i8)(intptr_t)(ws+3288);
	i1 v2378 = *(i1*)(intptr_t)v2377;
	i8 v2379 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2379 = v2378;

	i8 v2380 = (i8)(intptr_t)(ws+3289);
	i1 v2381 = *(i1*)(intptr_t)v2380;
	i1 v2382 = (i1)+32;
	if (v2381<v2382) goto c01_025e; else goto c01_0260;

c01_0260:;

	i8 v2383 = (i8)(intptr_t)(ws+3289);
	i1 v2384 = *(i1*)(intptr_t)v2383;
	i1 v2385 = (i1)+39;
	if (v2384==v2385) goto c01_025e; else goto c01_025f;

c01_025e:;

	i8 v2386 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2386)();

c01_025f:;

c01_0259:;

	i8 v2387 = (i8)(intptr_t)(ws+3289);
	i1 v2388 = *(i1*)(intptr_t)v2387;
	i1 v2389 = (i1)+92;
	if (v2388==v2389) goto c01_0264; else goto c01_0265;

c01_0264:;

	i8 v2390 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2390)();

	i1 v2391 = *(i1*)(intptr_t)(ws+3312);
	i8 v2392 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2392 = v2391;

	i8 v2393 = (i8)(intptr_t)(ws+3290);
	i1 v2394 = *(i1*)(intptr_t)v2393;
	i8 v2395 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2395 = v2394;

c01_0265:;

c01_0261:;

	i8 v2396 = (i8)(intptr_t)(ws+3289);
	i1 v2397 = *(i1*)(intptr_t)v2396;
	i4 v2398 = v2397;
	i8 v2399 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2399 = v2398;

	i8 v2400 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2400)();

	i1 v2401 = *(i1*)(intptr_t)(ws+3328);
	i8 v2402 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2402 = v2401;

	i8 v2403 = (i8)(intptr_t)(ws+3291);
	i1 v2404 = *(i1*)(intptr_t)v2403;
	i8 v2405 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2405 = v2404;

	i8 v2406 = (i8)(intptr_t)(ws+3289);
	i1 v2407 = *(i1*)(intptr_t)v2406;
	i1 v2408 = (i1)+39;
	if (v2407==v2408) goto c01_026a; else goto c01_0269;

c01_0269:;

	i8 v2409 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2409)();

c01_026a:;

c01_0266:;

}
const i1 c01_s0045[] = { 0x69,0x6e,0x63,0x6c,0x75,0x64,0x65,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f91_lexer_i_malformed(void);

// malformed_include workspace at ws+3296 length ws+0
void f97_malformed_include(void) {

	i8 v2410 = (i8)(intptr_t)c01_s0045;
	*(i8*)(intptr_t)(ws+3320) = v2410;
	i8 v2411 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2411)();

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


	i8 v2412 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2412)();

	i8 v2413 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2413)();

	i1 v2414 = *(i1*)(intptr_t)(ws+3328);
	i8 v2415 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2415 = v2414;

	i8 v2416 = (i8)(intptr_t)(ws+3288);
	i1 v2417 = *(i1*)(intptr_t)v2416;
	i8 v2418 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2418 = v2417;

	i8 v2419 = (i8)(intptr_t)(ws+3289);
	i1 v2420 = *(i1*)(intptr_t)v2419;
	i1 v2421 = (i1)+34;
	if (v2420==v2421) goto c01_026f; else goto c01_026e;

c01_026e:;

	i8 v2422 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2422)();

c01_026f:;

c01_026b:;

	i8 v2423 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2423)();

	i8 v2424 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2424)();

	i8 v2425 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2425)();

	i1 v2426 = *(i1*)(intptr_t)(ws+3328);
	i8 v2427 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2427 = v2426;

	i8 v2428 = (i8)(intptr_t)(ws+3290);
	i1 v2429 = *(i1*)(intptr_t)v2428;
	i8 v2430 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2430 = v2429;

	i8 v2431 = (i8)(intptr_t)(ws+3289);
	i1 v2432 = *(i1*)(intptr_t)v2431;
	i1 v2433 = (i1)+59;
	if (v2432==v2433) goto c01_0274; else goto c01_0273;

c01_0273:;

	i8 v2434 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2434)();

c01_0274:;

c01_0270:;

	i8 v2435 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3296) = v2435;
	i8 v2436 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v2436)();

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

	i8 v2437 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2437)();

	i8 v2438 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2438)();

	i8 v2439 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2439)();

	i8 v2440 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2440)();

	i1 v2441 = *(i1*)(intptr_t)(ws+3328);
	i8 v2442 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2442 = v2441;

	i8 v2443 = (i8)(intptr_t)(ws+3288);
	i1 v2444 = *(i1*)(intptr_t)v2443;
	i8 v2445 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2445 = v2444;

	i8 v2446 = (i8)(intptr_t)(ws+3289);
	i1 v2447 = *(i1*)(intptr_t)v2446;
	i1 v2448 = (i1)+34;
	if (v2447==v2448) goto c01_0279; else goto c01_0278;

c01_0278:;

	i8 v2449 = (i8)(intptr_t)c01_s0046;
	*(i8*)(intptr_t)(ws+3320) = v2449;
	i8 v2450 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2450)();

c01_0279:;

c01_0275:;

	i8 v2451 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2451)();

	i8 v2452 = (i8)(intptr_t)(ws+404);
	i4 v2453 = *(i4*)(intptr_t)v2452;
	i2 v2454 = (s2)(s4)v2453;
	i8 v2455 = (i8)(intptr_t)(ws+264);
	i8 v2456 = *(i8*)(intptr_t)v2455;
	i8 v2457 = (0U+v2456)+(i8)(+16);
	*(i2*)(intptr_t)v2457 = v2454;

	i8 v2458 = (i8)(intptr_t)(ws+264);
	i8 v2459 = *(i8*)(intptr_t)v2458;
	i8 v2460 = (0U+v2459)+(i8)(+8);
	i8 v2461 = *(i8*)(intptr_t)v2460;
	*(i8*)(intptr_t)(ws+3712) = v2461;
	i8 v2462 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2462)();

	i8 v2463 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v2463;
	i8 v2464 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v2464)();

	i8 v2465 = *(i8*)(intptr_t)(ws+3480);
	i8 v2466 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v2466 = v2465;

	i8 v2467 = (i8)(intptr_t)(ws+3296);
	i8 v2468 = *(i8*)(intptr_t)v2467;
	i8 v2469 = (i8)(intptr_t)(ws+264);
	i8 v2470 = *(i8*)(intptr_t)v2469;
	i8 v2471 = (0U+v2470)+(i8)(+8);
	*(i8*)(intptr_t)v2471 = v2468;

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














c01_027a:;

	i8 v2472 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2472)();

	i8 v2473 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2473)();

	i1 v2474 = *(i1*)(intptr_t)(ws+3328);
	i8 v2475 = (i8)(intptr_t)(ws+3273);
	*(i1*)(intptr_t)v2475 = v2474;

	i8 v2476 = (i8)(intptr_t)(ws+3273);
	i1 v2477 = *(i1*)(intptr_t)v2476;
	i8 v2478 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2478 = v2477;

	i8 v2479 = (i8)(intptr_t)(ws+3274);
	i1 v2480 = *(i1*)(intptr_t)v2479;
	i1 v2481 = (i1)+35;
	if (v2480==v2481) goto c01_027f; else goto c01_0280;

c01_027f:;

	i1 v2482 = (i1)+0;
	i8 v2483 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2483 = v2482;

	i8 v2484 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2484)();

	i8 v2485 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3568) = v2485;
	i8 v2486 = (i8)(intptr_t)c01_s0047;
	*(i8*)(intptr_t)(ws+3576) = v2486;
	i8 v2487 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2487)();

	i1 v2488 = *(i1*)(intptr_t)(ws+3584);
	i8 v2489 = (i8)(intptr_t)(ws+3275);
	*(i1*)(intptr_t)v2489 = v2488;

	i8 v2490 = (i8)(intptr_t)(ws+3275);
	i1 v2491 = *(i1*)(intptr_t)v2490;
	i1 v2492 = (i1)+0;
	if (v2491==v2492) goto c01_0284; else goto c01_0285;

c01_0284:;

	i8 v2493 = (i8)(intptr_t)(f98_lexer_i_line_directive);

	((void(*)(void))(intptr_t)v2493)();

c01_0285:;

c01_0281:;

c01_0286:;

	i8 v2494 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2494)();

	i1 v2495 = *(i1*)(intptr_t)(ws+3328);
	i8 v2496 = (i8)(intptr_t)(ws+3276);
	*(i1*)(intptr_t)v2496 = v2495;

	i8 v2497 = (i8)(intptr_t)(ws+3276);
	i1 v2498 = *(i1*)(intptr_t)v2497;
	i8 v2499 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2499 = v2498;

	i8 v2500 = (i8)(intptr_t)(ws+3274);
	i1 v2501 = *(i1*)(intptr_t)v2500;
	i1 v2502 = (i1)+10;
	if (v2501==v2502) goto c01_028f; else goto c01_0292;

c01_0292:;

	i8 v2503 = (i8)(intptr_t)(ws+3274);
	i1 v2504 = *(i1*)(intptr_t)v2503;
	i1 v2505 = (i1)+13;
	if (v2504==v2505) goto c01_028f; else goto c01_0291;

c01_0291:;

	i8 v2506 = (i8)(intptr_t)(ws+3274);
	i1 v2507 = *(i1*)(intptr_t)v2506;
	i1 v2508 = (i1)+0;
	if (v2507==v2508) goto c01_028f; else goto c01_0290;

c01_028f:;

	i8 v2509 = (i8)(intptr_t)(ws+3274);
	i1 v2510 = *(i1*)(intptr_t)v2509;
	i8 v2511 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2511 = v2510;

	goto c01_0287;

c01_0290:;

c01_0288:;

	goto c01_0286;

c01_0287:;

	goto c01_027a;

c01_0280:;

c01_027c:;

	i8 v2512 = (i8)(intptr_t)(ws+3274);
	i1 v2513 = *(i1*)(intptr_t)v2512;

	if (v2513 != (i1)(+0)) goto c01_0294;

	i1 v2514 = (i1)+0;
	i8 v2515 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2515 = v2514;

	goto c01_0293;

c01_0294:;

	if (v2513 != (i1)(+58)) goto c01_0295;

	i8 v2516 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2516)();

	i1 v2517 = *(i1*)(intptr_t)(ws+3328);
	i8 v2518 = (i8)(intptr_t)(ws+3277);
	*(i1*)(intptr_t)v2518 = v2517;

	i8 v2519 = (i8)(intptr_t)(ws+3277);
	i1 v2520 = *(i1*)(intptr_t)v2519;
	i8 v2521 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2521 = v2520;

	i8 v2522 = (i8)(intptr_t)(ws+3274);
	i1 v2523 = *(i1*)(intptr_t)v2522;
	i1 v2524 = (i1)+61;
	if (v2523==v2524) goto c01_0299; else goto c01_029a;

c01_0299:;

	i1 v2525 = (i1)+2;
	i8 v2526 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2526 = v2525;

	goto c01_0296;

c01_029a:;

	i8 v2527 = (i8)(intptr_t)(ws+3274);
	i1 v2528 = *(i1*)(intptr_t)v2527;
	i8 v2529 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2529 = v2528;

	i1 v2530 = (i1)+6;
	i8 v2531 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2531 = v2530;

c01_0296:;

	goto c01_0293;

c01_0295:;

	if (v2513 != (i1)(+60)) goto c01_029b;

	i8 v2532 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2532)();

	i1 v2533 = *(i1*)(intptr_t)(ws+3328);
	i8 v2534 = (i8)(intptr_t)(ws+3278);
	*(i1*)(intptr_t)v2534 = v2533;

	i8 v2535 = (i8)(intptr_t)(ws+3278);
	i1 v2536 = *(i1*)(intptr_t)v2535;
	i8 v2537 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2537 = v2536;

	i8 v2538 = (i8)(intptr_t)(ws+3274);
	i1 v2539 = *(i1*)(intptr_t)v2538;

	if (v2539 != (i1)(+60)) goto c01_029d;

	i1 v2540 = (i1)+57;
	i8 v2541 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2541 = v2540;

	goto c01_029c;

c01_029d:;

	if (v2539 != (i1)(+61)) goto c01_029e;

	i1 v2542 = (i1)+52;
	i8 v2543 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2543 = v2542;

	goto c01_029c;

c01_029e:;

	i8 v2544 = (i8)(intptr_t)(ws+3274);
	i1 v2545 = *(i1*)(intptr_t)v2544;
	i8 v2546 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2546 = v2545;

	i1 v2547 = (i1)+51;
	i8 v2548 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2548 = v2547;

c01_029c:;


	goto c01_0293;

c01_029b:;

	if (v2513 != (i1)(+61)) goto c01_029f;

	i8 v2549 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2549)();

	i1 v2550 = *(i1*)(intptr_t)(ws+3328);
	i8 v2551 = (i8)(intptr_t)(ws+3279);
	*(i1*)(intptr_t)v2551 = v2550;

	i8 v2552 = (i8)(intptr_t)(ws+3279);
	i1 v2553 = *(i1*)(intptr_t)v2552;
	i8 v2554 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2554 = v2553;

	i8 v2555 = (i8)(intptr_t)(ws+3274);
	i1 v2556 = *(i1*)(intptr_t)v2555;
	i1 v2557 = (i1)+61;
	if (v2556==v2557) goto c01_02a3; else goto c01_02a4;

c01_02a3:;

	i1 v2558 = (i1)+55;
	i8 v2559 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2559 = v2558;

	goto c01_02a0;

c01_02a4:;

	i8 v2560 = (i8)(intptr_t)(ws+3274);
	i1 v2561 = *(i1*)(intptr_t)v2560;
	*(i1*)(intptr_t)(ws+3288) = v2561;
	i8 v2562 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2562)();

c01_02a0:;

	goto c01_0293;

c01_029f:;

	if (v2513 != (i1)(+33)) goto c01_02a5;

	i8 v2563 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2563)();

	i1 v2564 = *(i1*)(intptr_t)(ws+3328);
	i8 v2565 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2565 = v2564;

	i8 v2566 = (i8)(intptr_t)(ws+3280);
	i1 v2567 = *(i1*)(intptr_t)v2566;
	i8 v2568 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2568 = v2567;

	i8 v2569 = (i8)(intptr_t)(ws+3274);
	i1 v2570 = *(i1*)(intptr_t)v2569;
	i1 v2571 = (i1)+61;
	if (v2570==v2571) goto c01_02a9; else goto c01_02aa;

c01_02a9:;

	i1 v2572 = (i1)+56;
	i8 v2573 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2573 = v2572;

	goto c01_02a6;

c01_02aa:;

	i8 v2574 = (i8)(intptr_t)(ws+3274);
	i1 v2575 = *(i1*)(intptr_t)v2574;
	*(i1*)(intptr_t)(ws+3288) = v2575;
	i8 v2576 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2576)();

c01_02a6:;

	goto c01_0293;

c01_02a5:;

	if (v2513 != (i1)(+62)) goto c01_02ab;

	i8 v2577 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2577)();

	i1 v2578 = *(i1*)(intptr_t)(ws+3328);
	i8 v2579 = (i8)(intptr_t)(ws+3281);
	*(i1*)(intptr_t)v2579 = v2578;

	i8 v2580 = (i8)(intptr_t)(ws+3281);
	i1 v2581 = *(i1*)(intptr_t)v2580;
	i8 v2582 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2582 = v2581;

	i8 v2583 = (i8)(intptr_t)(ws+3274);
	i1 v2584 = *(i1*)(intptr_t)v2583;

	if (v2584 != (i1)(+62)) goto c01_02ad;

	i1 v2585 = (i1)+58;
	i8 v2586 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2586 = v2585;

	goto c01_02ac;

c01_02ad:;

	if (v2584 != (i1)(+61)) goto c01_02ae;

	i1 v2587 = (i1)+54;
	i8 v2588 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2588 = v2587;

	goto c01_02ac;

c01_02ae:;

	i8 v2589 = (i8)(intptr_t)(ws+3274);
	i1 v2590 = *(i1*)(intptr_t)v2589;
	i8 v2591 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2591 = v2590;

	i1 v2592 = (i1)+53;
	i8 v2593 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2593 = v2592;

c01_02ac:;


	goto c01_0293;

c01_02ab:;

	if (v2513 != (i1)(+34)) goto c01_02af;

	i8 v2594 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2594)();

	i1 v2595 = (i1)+41;
	i8 v2596 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2596 = v2595;

	goto c01_0293;

c01_02af:;

	if (v2513 != (i1)(+39)) goto c01_02b0;

	i8 v2597 = (i8)(intptr_t)(f94_lexer_i_read_char);

	((void(*)(void))(intptr_t)v2597)();

	i1 v2598 = (i1)+34;
	i8 v2599 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2599 = v2598;

	goto c01_0293;

c01_02b0:;

	i8 v2600 = (i8)(intptr_t)(ws+3274);
	i1 v2601 = *(i1*)(intptr_t)v2600;
	*(i1*)(intptr_t)(ws+3328) = v2601;
	i8 v2602 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2602)();

	i1 v2603 = *(i1*)(intptr_t)(ws+3330);
	i8 v2604 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2604 = v2603;

	i1 v2605 = *(i1*)(intptr_t)(ws+3329);
	i8 v2606 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2606 = v2605;

	i8 v2607 = (i8)(intptr_t)(ws+3282);
	i1 v2608 = *(i1*)(intptr_t)v2607;
	i1 v2609 = (0U+v2608)&(i1)(+128);
	i1 v2610 = (i1)+0;
	if (v2609==v2610) goto c01_02b5; else goto c01_02b4;

c01_02b4:;

	goto c01_02b1;

c01_02b5:;

	i8 v2611 = (i8)(intptr_t)(ws+3282);
	i1 v2612 = *(i1*)(intptr_t)v2611;
	i1 v2613 = (0U+v2612)&(i1)(+1);
	i1 v2614 = (i1)+0;
	if (v2613==v2614) goto c01_02b9; else goto c01_02b8;

c01_02b8:;

	i8 v2615 = (i8)(intptr_t)(ws+3274);
	i1 v2616 = *(i1*)(intptr_t)v2615;
	i8 v2617 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2617 = v2616;

	i8 v2618 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2618)();

	i1 v2619 = (i1)+34;
	i8 v2620 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2620 = v2619;

	goto c01_02b1;

c01_02b9:;

	i8 v2621 = (i8)(intptr_t)(ws+3282);
	i1 v2622 = *(i1*)(intptr_t)v2621;
	i1 v2623 = (0U+v2622)&(i1)(+16);
	i1 v2624 = (i1)+0;
	if (v2623==v2624) goto c01_02bd; else goto c01_02bc;

c01_02bc:;

	i1 v2625 = (i1)+1;
	i8 v2626 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2626 = v2625;

	i8 v2627 = (i8)(intptr_t)(ws+3274);
	i1 v2628 = *(i1*)(intptr_t)v2627;
	i8 v2629 = (i8)(intptr_t)(ws+273);
	*(i1*)(intptr_t)v2629 = v2628;

	i8 v2630 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2630)();

	i8 v2631 = (i8)(intptr_t)(f89_lexer_i_match_keyword);

	((void(*)(void))(intptr_t)v2631)();

	i1 v2632 = *(i1*)(intptr_t)(ws+3288);
	i8 v2633 = (i8)(intptr_t)(ws+3283);
	*(i1*)(intptr_t)v2633 = v2632;

	i8 v2634 = (i8)(intptr_t)(ws+3283);
	i1 v2635 = *(i1*)(intptr_t)v2634;
	i8 v2636 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2636 = v2635;

	goto c01_02b1;

c01_02bd:;

	i8 v2637 = (i8)(intptr_t)(ws+3274);
	i1 v2638 = *(i1*)(intptr_t)v2637;
	*(i1*)(intptr_t)(ws+3288) = v2638;
	i8 v2639 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2639)();

c01_02b1:;

c01_0293:;


	i8 v2640 = (i8)(intptr_t)(ws+3272);
	i1 v2641 = *(i1*)(intptr_t)v2640;
	i1 v2642 = (i1)+255;
	if (v2641==v2642) goto c01_02c1; else goto c01_02c2;

c01_02c1:;

	i8 v2643 = (i8)(intptr_t)(f96_lexer_i_include);

	((void(*)(void))(intptr_t)v2643)();

	goto c01_02be;

c01_02c2:;

	goto c01_027b;

c01_02be:;

	goto c01_027a;

c01_027b:;

}

// CountParameters workspace at ws+3400 length ws+9
void f99_CountParameters(void) {

	i1 v2644 = (i1)+0;
	i8 v2645 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2645 = v2644;

c01_02c3:;

	i8 v2646 = (i8)(intptr_t)(ws+3400);
	i8 v2647 = *(i8*)(intptr_t)v2646;
	i8 v2648 = (i8)+0;
	if (v2647==v2648) goto c01_02c8; else goto c01_02c7;

c01_02c7:;

	i8 v2649 = (i8)(intptr_t)(ws+3408);
	i1 v2650 = *(i1*)(intptr_t)v2649;
	i1 v2651 = (0U+v2650)+(i1)(+1);
	i8 v2652 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2652 = v2651;

	i8 v2653 = (i8)(intptr_t)(ws+3400);
	i8 v2654 = *(i8*)(intptr_t)v2653;
	i8 v2655 = *(i8*)(intptr_t)v2654;
	i8 v2656 = (0U+v2655)+(i8)(+16);
	i8 v2657 = *(i8*)(intptr_t)v2656;
	i8 v2658 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2658 = v2657;

	goto c01_02c3;

c01_02c8:;

}

// GetInputParameter workspace at ws+3472 length ws+24
void f100_GetInputParameter(void) {

	i8 v2659 = (i8)(intptr_t)(ws+3472);
	i8 v2660 = *(i8*)(intptr_t)v2659;
	i8 v2661 = (0U+v2660)+(i8)(+80);
	i1 v2662 = *(i1*)(intptr_t)v2661;
	i1 v2663 = (i1)+0;
	if (v2662==v2663) goto c01_02cd; else goto c01_02cc;

c01_02cc:;

	i8 v2664 = (i8)(intptr_t)(ws+3472);
	i8 v2665 = *(i8*)(intptr_t)v2664;
	i8 v2666 = (0U+v2665)+(i8)(+16);
	i8 v2667 = *(i8*)(intptr_t)v2666;
	i8 v2668 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2668 = v2667;

c01_02ce:;

	i8 v2669 = (i8)(intptr_t)(ws+3480);
	i1 v2670 = *(i1*)(intptr_t)v2669;
	i1 v2671 = (i1)+0;
	if (v2670==v2671) goto c01_02d3; else goto c01_02d2;

c01_02d2:;

	i8 v2672 = (i8)(intptr_t)(ws+3488);
	i8 v2673 = *(i8*)(intptr_t)v2672;
	i8 v2674 = (0U+v2673)+(i8)(+24);
	i8 v2675 = *(i8*)(intptr_t)v2674;
	i8 v2676 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2676 = v2675;

	i8 v2677 = (i8)(intptr_t)(ws+3480);
	i1 v2678 = *(i1*)(intptr_t)v2677;
	i1 v2679 = (0U+v2678)+(i1)(-1);
	i8 v2680 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v2680 = v2679;

	goto c01_02ce;

c01_02d3:;

	goto c01_02c9;

c01_02cd:;

	i8 v2681 = (i8)+0;
	i8 v2682 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2682 = v2681;

c01_02c9:;

}

// GetOutputParameter workspace at ws+3496 length ws+24
void f101_GetOutputParameter(void) {

	i8 v2683 = (i8)(intptr_t)(ws+3496);
	i8 v2684 = *(i8*)(intptr_t)v2683;
	i8 v2685 = (0U+v2684)+(i8)(+81);
	i1 v2686 = *(i1*)(intptr_t)v2685;
	i1 v2687 = (i1)+0;
	if (v2686==v2687) goto c01_02d8; else goto c01_02d7;

c01_02d7:;

	i8 v2688 = (i8)(intptr_t)(ws+3504);
	i1 v2689 = *(i1*)(intptr_t)v2688;
	i8 v2690 = (i8)(intptr_t)(ws+3496);
	i8 v2691 = *(i8*)(intptr_t)v2690;
	i8 v2692 = (0U+v2691)+(i8)(+80);
	i1 v2693 = *(i1*)(intptr_t)v2692;
	i1 v2694 = (0U+v2689)+v2693;
	i8 v2695 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2695 = v2694;

	i8 v2696 = (i8)(intptr_t)(ws+3496);
	i8 v2697 = *(i8*)(intptr_t)v2696;
	i8 v2698 = (0U+v2697)+(i8)(+16);
	i8 v2699 = *(i8*)(intptr_t)v2698;
	i8 v2700 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2700 = v2699;

c01_02d9:;

	i8 v2701 = (i8)(intptr_t)(ws+3504);
	i1 v2702 = *(i1*)(intptr_t)v2701;
	i1 v2703 = (i1)+0;
	if (v2702==v2703) goto c01_02de; else goto c01_02dd;

c01_02dd:;

	i8 v2704 = (i8)(intptr_t)(ws+3512);
	i8 v2705 = *(i8*)(intptr_t)v2704;
	i8 v2706 = (0U+v2705)+(i8)(+24);
	i8 v2707 = *(i8*)(intptr_t)v2706;
	i8 v2708 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2708 = v2707;

	i8 v2709 = (i8)(intptr_t)(ws+3504);
	i1 v2710 = *(i1*)(intptr_t)v2709;
	i1 v2711 = (0U+v2710)+(i1)(-1);
	i8 v2712 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2712 = v2711;

	goto c01_02d9;

c01_02de:;

	goto c01_02d4;

c01_02d8:;

	i8 v2713 = (i8)+0;
	i8 v2714 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2714 = v2713;

c01_02d4:;

}

// WidthToIndex workspace at ws+3624 length ws+2
void f103_WidthToIndex(void) {

	i8 v2722 = (i8)(intptr_t)(ws+3624);
	i1 v2723 = *(i1*)(intptr_t)v2722;

	if (v2723 != (i1)(+4)) goto c01_02e0;

	i1 v2724 = (i1)+3;
	i8 v2725 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2725 = v2724;

	goto c01_02df;

c01_02e0:;

	if (v2723 != (i1)(+8)) goto c01_02e1;

	i1 v2726 = (i1)+4;
	i8 v2727 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2727 = v2726;

	goto c01_02df;

c01_02e1:;

	i8 v2728 = (i8)(intptr_t)(ws+3624);
	i1 v2729 = *(i1*)(intptr_t)v2728;
	i8 v2730 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2730 = v2729;

c01_02df:;


}
	void f104_AllocateNewNode(void);

// MidEnd workspace at ws+3424 length ws+16
void f105_MidEnd(void) {

	i1 v2731 = (i1)+1;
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

}
	void f104_AllocateNewNode(void);

// MidStartfile workspace at ws+3272 length ws+16
void f106_MidStartfile(void) {

	i1 v2738 = (i1)+2;
	*(i1*)(intptr_t)(ws+3648) = v2738;
	i8 v2739 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2739)();

	i8 v2740 = *(i8*)(intptr_t)(ws+3656);
	i8 v2741 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v2741 = v2740;

	i8 v2742 = (i8)(intptr_t)(ws+3280);
	i8 v2743 = *(i8*)(intptr_t)v2742;
	i8 v2744 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v2744 = v2743;

}
	void f104_AllocateNewNode(void);

// MidEndfile workspace at ws+3272 length ws+16
void f107_MidEndfile(void) {

	i1 v2745 = (i1)+3;
	*(i1*)(intptr_t)(ws+3648) = v2745;
	i8 v2746 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2746)();

	i8 v2747 = *(i8*)(intptr_t)(ws+3656);
	i8 v2748 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v2748 = v2747;

	i8 v2749 = (i8)(intptr_t)(ws+3280);
	i8 v2750 = *(i8*)(intptr_t)v2749;
	i8 v2751 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v2751 = v2750;

}
	void f104_AllocateNewNode(void);

// MidStartsub workspace at ws+3416 length ws+24
void f108_MidStartsub(void) {

	i1 v2752 = (i1)+4;
	*(i1*)(intptr_t)(ws+3648) = v2752;
	i8 v2753 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2753)();

	i8 v2754 = *(i8*)(intptr_t)(ws+3656);
	i8 v2755 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2755 = v2754;

	i8 v2756 = (i8)(intptr_t)(ws+3432);
	i8 v2757 = *(i8*)(intptr_t)v2756;
	i8 v2758 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2758 = v2757;

	i8 v2759 = (i8)(intptr_t)(ws+3416);
	i8 v2760 = *(i8*)(intptr_t)v2759;
	i8 v2761 = (i8)(intptr_t)(ws+3424);
	i8 v2762 = *(i8*)(intptr_t)v2761;
	*(i8*)(intptr_t)v2762 = v2760;

}
	void f104_AllocateNewNode(void);

// MidEndsub workspace at ws+3416 length ws+24
void f109_MidEndsub(void) {

	i1 v2763 = (i1)+5;
	*(i1*)(intptr_t)(ws+3648) = v2763;
	i8 v2764 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2764)();

	i8 v2765 = *(i8*)(intptr_t)(ws+3656);
	i8 v2766 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2766 = v2765;

	i8 v2767 = (i8)(intptr_t)(ws+3432);
	i8 v2768 = *(i8*)(intptr_t)v2767;
	i8 v2769 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2769 = v2768;

	i8 v2770 = (i8)(intptr_t)(ws+3416);
	i8 v2771 = *(i8*)(intptr_t)v2770;
	i8 v2772 = (i8)(intptr_t)(ws+3424);
	i8 v2773 = *(i8*)(intptr_t)v2772;
	*(i8*)(intptr_t)v2773 = v2771;

}
	void f104_AllocateNewNode(void);

// MidStartinit workspace at ws+3416 length ws+24
void f110_MidStartinit(void) {

	i1 v2774 = (i1)+6;
	*(i1*)(intptr_t)(ws+3648) = v2774;
	i8 v2775 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2775)();

	i8 v2776 = *(i8*)(intptr_t)(ws+3656);
	i8 v2777 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2777 = v2776;

	i8 v2778 = (i8)(intptr_t)(ws+3432);
	i8 v2779 = *(i8*)(intptr_t)v2778;
	i8 v2780 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2780 = v2779;

	i8 v2781 = (i8)(intptr_t)(ws+3416);
	i8 v2782 = *(i8*)(intptr_t)v2781;
	i8 v2783 = (i8)(intptr_t)(ws+3424);
	i8 v2784 = *(i8*)(intptr_t)v2783;
	*(i8*)(intptr_t)v2784 = v2782;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidInit workspace at ws+3488 length ws+32
void f111_MidInit(void) {

	i8 v2785 = (i8)(intptr_t)(ws+3488);
	i1 v2786 = *(i1*)(intptr_t)v2785;
	*(i1*)(intptr_t)(ws+3624) = v2786;
	i8 v2787 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2787)();

	i1 v2788 = *(i1*)(intptr_t)(ws+3625);
	i8 v2789 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2789 = v2788;

	i8 v2790 = (i8)(intptr_t)(ws+3504);
	i1 v2791 = *(i1*)(intptr_t)v2790;
	i1 v2792 = (0U+v2791)+(i1)(+7);
	*(i1*)(intptr_t)(ws+3648) = v2792;
	i8 v2793 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2793)();

	i8 v2794 = *(i8*)(intptr_t)(ws+3656);
	i8 v2795 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2795 = v2794;

	i8 v2796 = (i8)(intptr_t)(ws+3512);
	i8 v2797 = *(i8*)(intptr_t)v2796;
	i8 v2798 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2798 = v2797;

	i8 v2799 = (i8)(intptr_t)(ws+3492);
	i4 v2800 = *(i4*)(intptr_t)v2799;
	i8 v2801 = (i8)(intptr_t)(ws+3496);
	i8 v2802 = *(i8*)(intptr_t)v2801;
	*(i4*)(intptr_t)v2802 = v2800;

}
	void f104_AllocateNewNode(void);

// MidInitstring workspace at ws+3456 length ws+24
void f112_MidInitstring(void) {

	i1 v2803 = (i1)+12;
	*(i1*)(intptr_t)(ws+3648) = v2803;
	i8 v2804 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2804)();

	i8 v2805 = *(i8*)(intptr_t)(ws+3656);
	i8 v2806 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2806 = v2805;

	i8 v2807 = (i8)(intptr_t)(ws+3472);
	i8 v2808 = *(i8*)(intptr_t)v2807;
	i8 v2809 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v2809 = v2808;

	i8 v2810 = (i8)(intptr_t)(ws+3456);
	i8 v2811 = *(i8*)(intptr_t)v2810;
	i8 v2812 = (i8)(intptr_t)(ws+3464);
	i8 v2813 = *(i8*)(intptr_t)v2812;
	*(i8*)(intptr_t)v2813 = v2811;

}
	void f104_AllocateNewNode(void);

// MidInitaddress workspace at ws+3456 length ws+32
void f113_MidInitaddress(void) {

	i1 v2814 = (i1)+13;
	*(i1*)(intptr_t)(ws+3648) = v2814;
	i8 v2815 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2815)();

	i8 v2816 = *(i8*)(intptr_t)(ws+3656);
	i8 v2817 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v2817 = v2816;

	i8 v2818 = (i8)(intptr_t)(ws+3480);
	i8 v2819 = *(i8*)(intptr_t)v2818;
	i8 v2820 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2820 = v2819;

	i8 v2821 = (i8)(intptr_t)(ws+3456);
	i8 v2822 = *(i8*)(intptr_t)v2821;
	i8 v2823 = (i8)(intptr_t)(ws+3472);
	i8 v2824 = *(i8*)(intptr_t)v2823;
	*(i8*)(intptr_t)v2824 = v2822;

	i8 v2825 = (i8)(intptr_t)(ws+3464);
	i2 v2826 = *(i2*)(intptr_t)v2825;
	i8 v2827 = (i8)(intptr_t)(ws+3472);
	i8 v2828 = *(i8*)(intptr_t)v2827;
	i8 v2829 = (0U+v2828)+(i8)(+8);
	*(i2*)(intptr_t)v2829 = v2826;

}
	void f104_AllocateNewNode(void);

// MidInitsubref workspace at ws+3456 length ws+24
void f114_MidInitsubref(void) {

	i1 v2830 = (i1)+14;
	*(i1*)(intptr_t)(ws+3648) = v2830;
	i8 v2831 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2831)();

	i8 v2832 = *(i8*)(intptr_t)(ws+3656);
	i8 v2833 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2833 = v2832;

	i8 v2834 = (i8)(intptr_t)(ws+3472);
	i8 v2835 = *(i8*)(intptr_t)v2834;
	i8 v2836 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v2836 = v2835;

	i8 v2837 = (i8)(intptr_t)(ws+3456);
	i8 v2838 = *(i8*)(intptr_t)v2837;
	i8 v2839 = (i8)(intptr_t)(ws+3464);
	i8 v2840 = *(i8*)(intptr_t)v2839;
	*(i8*)(intptr_t)v2840 = v2838;

}
	void f104_AllocateNewNode(void);

// MidEndinit workspace at ws+3400 length ws+16
void f115_MidEndinit(void) {

	i1 v2841 = (i1)+15;
	*(i1*)(intptr_t)(ws+3648) = v2841;
	i8 v2842 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2842)();

	i8 v2843 = *(i8*)(intptr_t)(ws+3656);
	i8 v2844 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2844 = v2843;

	i8 v2845 = (i8)(intptr_t)(ws+3408);
	i8 v2846 = *(i8*)(intptr_t)v2845;
	i8 v2847 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2847 = v2846;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupstart workspace at ws+3528 length ws+16
void f116_MidAsmgroupstart(void) {

	i1 v2848 = (i1)+16;
	*(i1*)(intptr_t)(ws+3648) = v2848;
	i8 v2849 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2849)();

	i8 v2850 = *(i8*)(intptr_t)(ws+3656);
	i8 v2851 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v2851 = v2850;

	i8 v2852 = (i8)(intptr_t)(ws+3536);
	i8 v2853 = *(i8*)(intptr_t)v2852;
	i8 v2854 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2854 = v2853;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupend workspace at ws+3528 length ws+16
void f117_MidAsmgroupend(void) {

	i1 v2855 = (i1)+17;
	*(i1*)(intptr_t)(ws+3648) = v2855;
	i8 v2856 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2856)();

	i8 v2857 = *(i8*)(intptr_t)(ws+3656);
	i8 v2858 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v2858 = v2857;

	i8 v2859 = (i8)(intptr_t)(ws+3536);
	i8 v2860 = *(i8*)(intptr_t)v2859;
	i8 v2861 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2861 = v2860;

}
	void f104_AllocateNewNode(void);

// MidAsmstart workspace at ws+3400 length ws+16
void f118_MidAsmstart(void) {

	i1 v2862 = (i1)+18;
	*(i1*)(intptr_t)(ws+3648) = v2862;
	i8 v2863 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2863)();

	i8 v2864 = *(i8*)(intptr_t)(ws+3656);
	i8 v2865 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2865 = v2864;

	i8 v2866 = (i8)(intptr_t)(ws+3408);
	i8 v2867 = *(i8*)(intptr_t)v2866;
	i8 v2868 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2868 = v2867;

}
	void f104_AllocateNewNode(void);

// MidAsmtext workspace at ws+3400 length ws+24
void f119_MidAsmtext(void) {

	i1 v2869 = (i1)+19;
	*(i1*)(intptr_t)(ws+3648) = v2869;
	i8 v2870 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2870)();

	i8 v2871 = *(i8*)(intptr_t)(ws+3656);
	i8 v2872 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2872 = v2871;

	i8 v2873 = (i8)(intptr_t)(ws+3416);
	i8 v2874 = *(i8*)(intptr_t)v2873;
	i8 v2875 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2875 = v2874;

	i8 v2876 = (i8)(intptr_t)(ws+3400);
	i8 v2877 = *(i8*)(intptr_t)v2876;
	i8 v2878 = (i8)(intptr_t)(ws+3408);
	i8 v2879 = *(i8*)(intptr_t)v2878;
	*(i8*)(intptr_t)v2879 = v2877;

}
	void f104_AllocateNewNode(void);

// MidAsmsymbol workspace at ws+3424 length ws+24
void f120_MidAsmsymbol(void) {

	i1 v2880 = (i1)+20;
	*(i1*)(intptr_t)(ws+3648) = v2880;
	i8 v2881 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2881)();

	i8 v2882 = *(i8*)(intptr_t)(ws+3656);
	i8 v2883 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2883 = v2882;

	i8 v2884 = (i8)(intptr_t)(ws+3440);
	i8 v2885 = *(i8*)(intptr_t)v2884;
	i8 v2886 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2886 = v2885;

	i8 v2887 = (i8)(intptr_t)(ws+3424);
	i8 v2888 = *(i8*)(intptr_t)v2887;
	i8 v2889 = (i8)(intptr_t)(ws+3432);
	i8 v2890 = *(i8*)(intptr_t)v2889;
	*(i8*)(intptr_t)v2890 = v2888;

}
	void f104_AllocateNewNode(void);

// MidAsmsubref workspace at ws+3424 length ws+24
void f121_MidAsmsubref(void) {

	i1 v2891 = (i1)+21;
	*(i1*)(intptr_t)(ws+3648) = v2891;
	i8 v2892 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2892)();

	i8 v2893 = *(i8*)(intptr_t)(ws+3656);
	i8 v2894 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2894 = v2893;

	i8 v2895 = (i8)(intptr_t)(ws+3440);
	i8 v2896 = *(i8*)(intptr_t)v2895;
	i8 v2897 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2897 = v2896;

	i8 v2898 = (i8)(intptr_t)(ws+3424);
	i8 v2899 = *(i8*)(intptr_t)v2898;
	i8 v2900 = (i8)(intptr_t)(ws+3432);
	i8 v2901 = *(i8*)(intptr_t)v2900;
	*(i8*)(intptr_t)v2901 = v2899;

}
	void f104_AllocateNewNode(void);

// MidAsmvalue workspace at ws+3424 length ws+24
void f122_MidAsmvalue(void) {

	i1 v2902 = (i1)+22;
	*(i1*)(intptr_t)(ws+3648) = v2902;
	i8 v2903 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2903)();

	i8 v2904 = *(i8*)(intptr_t)(ws+3656);
	i8 v2905 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2905 = v2904;

	i8 v2906 = (i8)(intptr_t)(ws+3440);
	i8 v2907 = *(i8*)(intptr_t)v2906;
	i8 v2908 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2908 = v2907;

	i8 v2909 = (i8)(intptr_t)(ws+3424);
	i4 v2910 = *(i4*)(intptr_t)v2909;
	i8 v2911 = (i8)(intptr_t)(ws+3432);
	i8 v2912 = *(i8*)(intptr_t)v2911;
	*(i4*)(intptr_t)v2912 = v2910;

}
	void f104_AllocateNewNode(void);

// MidAsmend workspace at ws+3400 length ws+16
void f123_MidAsmend(void) {

	i1 v2913 = (i1)+23;
	*(i1*)(intptr_t)(ws+3648) = v2913;
	i8 v2914 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2914)();

	i8 v2915 = *(i8*)(intptr_t)(ws+3656);
	i8 v2916 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2916 = v2915;

	i8 v2917 = (i8)(intptr_t)(ws+3408);
	i8 v2918 = *(i8*)(intptr_t)v2917;
	i8 v2919 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2919 = v2918;

}
	void f104_AllocateNewNode(void);

// MidPair workspace at ws+3400 length ws+32
void f125_MidPair(void) {

	i1 v2932 = (i1)+25;
	*(i1*)(intptr_t)(ws+3648) = v2932;
	i8 v2933 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2933)();

	i8 v2934 = *(i8*)(intptr_t)(ws+3656);
	i8 v2935 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2935 = v2934;

	i8 v2936 = (i8)(intptr_t)(ws+3424);
	i8 v2937 = *(i8*)(intptr_t)v2936;
	i8 v2938 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2938 = v2937;

	i8 v2939 = (i8)(intptr_t)(ws+3400);
	i8 v2940 = *(i8*)(intptr_t)v2939;
	i8 v2941 = (i8)(intptr_t)(ws+3416);
	i8 v2942 = *(i8*)(intptr_t)v2941;
	i8 v2943 = (0U+v2942)+(i8)(+32);
	*(i8*)(intptr_t)v2943 = v2940;

	i8 v2944 = (i8)(intptr_t)(ws+3408);
	i8 v2945 = *(i8*)(intptr_t)v2944;
	i8 v2946 = (i8)(intptr_t)(ws+3416);
	i8 v2947 = *(i8*)(intptr_t)v2946;
	i8 v2948 = (0U+v2947)+(i8)(+40);
	*(i8*)(intptr_t)v2948 = v2945;

}
	void f104_AllocateNewNode(void);

// MidLabel workspace at ws+3480 length ws+24
void f126_MidLabel(void) {

	i1 v2949 = (i1)+26;
	*(i1*)(intptr_t)(ws+3648) = v2949;
	i8 v2950 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2950)();

	i8 v2951 = *(i8*)(intptr_t)(ws+3656);
	i8 v2952 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2952 = v2951;

	i8 v2953 = (i8)(intptr_t)(ws+3496);
	i8 v2954 = *(i8*)(intptr_t)v2953;
	i8 v2955 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2955 = v2954;

	i8 v2956 = (i8)(intptr_t)(ws+3480);
	i2 v2957 = *(i2*)(intptr_t)v2956;
	i8 v2958 = (i8)(intptr_t)(ws+3488);
	i8 v2959 = *(i8*)(intptr_t)v2958;
	*(i2*)(intptr_t)v2959 = v2957;

}
	void f104_AllocateNewNode(void);

// MidJump workspace at ws+3424 length ws+24
void f127_MidJump(void) {

	i1 v2960 = (i1)+27;
	*(i1*)(intptr_t)(ws+3648) = v2960;
	i8 v2961 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2961)();

	i8 v2962 = *(i8*)(intptr_t)(ws+3656);
	i8 v2963 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2963 = v2962;

	i8 v2964 = (i8)(intptr_t)(ws+3440);
	i8 v2965 = *(i8*)(intptr_t)v2964;
	i8 v2966 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2966 = v2965;

	i8 v2967 = (i8)(intptr_t)(ws+3424);
	i2 v2968 = *(i2*)(intptr_t)v2967;
	i8 v2969 = (i8)(intptr_t)(ws+3432);
	i8 v2970 = *(i8*)(intptr_t)v2969;
	*(i2*)(intptr_t)v2970 = v2968;

}
	void f104_AllocateNewNode(void);

// MidReturn workspace at ws+3400 length ws+16
void f128_MidReturn(void) {

	i1 v2971 = (i1)+28;
	*(i1*)(intptr_t)(ws+3648) = v2971;
	i8 v2972 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2972)();

	i8 v2973 = *(i8*)(intptr_t)(ws+3656);
	i8 v2974 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2974 = v2973;

	i8 v2975 = (i8)(intptr_t)(ws+3408);
	i8 v2976 = *(i8*)(intptr_t)v2975;
	i8 v2977 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2977 = v2976;

}
	void f104_AllocateNewNode(void);

// MidCall workspace at ws+3496 length ws+40
void f129_MidCall(void) {

	i1 v2978 = (i1)+29;
	*(i1*)(intptr_t)(ws+3648) = v2978;
	i8 v2979 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2979)();

	i8 v2980 = *(i8*)(intptr_t)(ws+3656);
	i8 v2981 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2981 = v2980;

	i8 v2982 = (i8)(intptr_t)(ws+3528);
	i8 v2983 = *(i8*)(intptr_t)v2982;
	i8 v2984 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2984 = v2983;

	i8 v2985 = (i8)(intptr_t)(ws+3496);
	i8 v2986 = *(i8*)(intptr_t)v2985;
	i8 v2987 = (i8)(intptr_t)(ws+3520);
	i8 v2988 = *(i8*)(intptr_t)v2987;
	i8 v2989 = (0U+v2988)+(i8)(+32);
	*(i8*)(intptr_t)v2989 = v2986;

	i8 v2990 = (i8)(intptr_t)(ws+3504);
	i8 v2991 = *(i8*)(intptr_t)v2990;
	i8 v2992 = (i8)(intptr_t)(ws+3520);
	i8 v2993 = *(i8*)(intptr_t)v2992;
	i8 v2994 = (0U+v2993)+(i8)(+40);
	*(i8*)(intptr_t)v2994 = v2991;

	i8 v2995 = (i8)(intptr_t)(ws+3512);
	i8 v2996 = *(i8*)(intptr_t)v2995;
	i8 v2997 = (i8)(intptr_t)(ws+3520);
	i8 v2998 = *(i8*)(intptr_t)v2997;
	*(i8*)(intptr_t)v2998 = v2996;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidArg workspace at ws+3424 length ws+72
void f130_MidArg(void) {

	i8 v2999 = (i8)(intptr_t)(ws+3424);
	i1 v3000 = *(i1*)(intptr_t)v2999;
	*(i1*)(intptr_t)(ws+3624) = v3000;
	i8 v3001 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3001)();

	i1 v3002 = *(i1*)(intptr_t)(ws+3625);
	i8 v3003 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v3003 = v3002;

	i8 v3004 = (i8)(intptr_t)(ws+3480);
	i1 v3005 = *(i1*)(intptr_t)v3004;
	i1 v3006 = (0U+v3005)+(i1)(+30);
	*(i1*)(intptr_t)(ws+3648) = v3006;
	i8 v3007 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3007)();

	i8 v3008 = *(i8*)(intptr_t)(ws+3656);
	i8 v3009 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3009 = v3008;

	i8 v3010 = (i8)(intptr_t)(ws+3488);
	i8 v3011 = *(i8*)(intptr_t)v3010;
	i8 v3012 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3012 = v3011;

	i8 v3013 = (i8)(intptr_t)(ws+3432);
	i8 v3014 = *(i8*)(intptr_t)v3013;
	i8 v3015 = (i8)(intptr_t)(ws+3472);
	i8 v3016 = *(i8*)(intptr_t)v3015;
	i8 v3017 = (0U+v3016)+(i8)(+32);
	*(i8*)(intptr_t)v3017 = v3014;

	i8 v3018 = (i8)(intptr_t)(ws+3440);
	i8 v3019 = *(i8*)(intptr_t)v3018;
	i8 v3020 = (i8)(intptr_t)(ws+3472);
	i8 v3021 = *(i8*)(intptr_t)v3020;
	i8 v3022 = (0U+v3021)+(i8)(+40);
	*(i8*)(intptr_t)v3022 = v3019;

	i8 v3023 = (i8)(intptr_t)(ws+3448);
	i8 v3024 = *(i8*)(intptr_t)v3023;
	i8 v3025 = (i8)(intptr_t)(ws+3472);
	i8 v3026 = *(i8*)(intptr_t)v3025;
	*(i8*)(intptr_t)v3026 = v3024;

	i8 v3027 = (i8)(intptr_t)(ws+3456);
	i8 v3028 = *(i8*)(intptr_t)v3027;
	i8 v3029 = (i8)(intptr_t)(ws+3472);
	i8 v3030 = *(i8*)(intptr_t)v3029;
	i8 v3031 = (0U+v3030)+(i8)(+8);
	*(i8*)(intptr_t)v3031 = v3028;

	i8 v3032 = (i8)(intptr_t)(ws+3464);
	i1 v3033 = *(i1*)(intptr_t)v3032;
	i8 v3034 = (i8)(intptr_t)(ws+3472);
	i8 v3035 = *(i8*)(intptr_t)v3034;
	i8 v3036 = (0U+v3035)+(i8)(+16);
	*(i1*)(intptr_t)v3036 = v3033;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidPoparg workspace at ws+3496 length ws+56
void f131_MidPoparg(void) {

	i8 v3037 = (i8)(intptr_t)(ws+3496);
	i1 v3038 = *(i1*)(intptr_t)v3037;
	*(i1*)(intptr_t)(ws+3624) = v3038;
	i8 v3039 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3039)();

	i1 v3040 = *(i1*)(intptr_t)(ws+3625);
	i8 v3041 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v3041 = v3040;

	i8 v3042 = (i8)(intptr_t)(ws+3536);
	i1 v3043 = *(i1*)(intptr_t)v3042;
	i1 v3044 = (0U+v3043)+(i1)(+35);
	*(i1*)(intptr_t)(ws+3648) = v3044;
	i8 v3045 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3045)();

	i8 v3046 = *(i8*)(intptr_t)(ws+3656);
	i8 v3047 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v3047 = v3046;

	i8 v3048 = (i8)(intptr_t)(ws+3544);
	i8 v3049 = *(i8*)(intptr_t)v3048;
	i8 v3050 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3050 = v3049;

	i8 v3051 = (i8)(intptr_t)(ws+3504);
	i8 v3052 = *(i8*)(intptr_t)v3051;
	i8 v3053 = (i8)(intptr_t)(ws+3528);
	i8 v3054 = *(i8*)(intptr_t)v3053;
	*(i8*)(intptr_t)v3054 = v3052;

	i8 v3055 = (i8)(intptr_t)(ws+3512);
	i8 v3056 = *(i8*)(intptr_t)v3055;
	i8 v3057 = (i8)(intptr_t)(ws+3528);
	i8 v3058 = *(i8*)(intptr_t)v3057;
	i8 v3059 = (0U+v3058)+(i8)(+8);
	*(i8*)(intptr_t)v3059 = v3056;

	i8 v3060 = (i8)(intptr_t)(ws+3520);
	i1 v3061 = *(i1*)(intptr_t)v3060;
	i8 v3062 = (i8)(intptr_t)(ws+3528);
	i8 v3063 = *(i8*)(intptr_t)v3062;
	i8 v3064 = (0U+v3063)+(i8)(+16);
	*(i1*)(intptr_t)v3064 = v3061;

}
	void f104_AllocateNewNode(void);

// MidConstant workspace at ws+3624 length ws+24
void f132_MidConstant(void) {

	i1 v3065 = (i1)+40;
	*(i1*)(intptr_t)(ws+3648) = v3065;
	i8 v3066 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3066)();

	i8 v3067 = *(i8*)(intptr_t)(ws+3656);
	i8 v3068 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v3068 = v3067;

	i8 v3069 = (i8)(intptr_t)(ws+3640);
	i8 v3070 = *(i8*)(intptr_t)v3069;
	i8 v3071 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v3071 = v3070;

	i8 v3072 = (i8)(intptr_t)(ws+3624);
	i4 v3073 = *(i4*)(intptr_t)v3072;
	i8 v3074 = (i8)(intptr_t)(ws+3632);
	i8 v3075 = *(i8*)(intptr_t)v3074;
	*(i4*)(intptr_t)v3075 = v3073;

}
	void f104_AllocateNewNode(void);

// MidString workspace at ws+3408 length ws+24
void f133_MidString(void) {

	i1 v3076 = (i1)+41;
	*(i1*)(intptr_t)(ws+3648) = v3076;
	i8 v3077 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3077)();

	i8 v3078 = *(i8*)(intptr_t)(ws+3656);
	i8 v3079 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3079 = v3078;

	i8 v3080 = (i8)(intptr_t)(ws+3424);
	i8 v3081 = *(i8*)(intptr_t)v3080;
	i8 v3082 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3082 = v3081;

	i8 v3083 = (i8)(intptr_t)(ws+3408);
	i8 v3084 = *(i8*)(intptr_t)v3083;
	i8 v3085 = (i8)(intptr_t)(ws+3416);
	i8 v3086 = *(i8*)(intptr_t)v3085;
	*(i8*)(intptr_t)v3086 = v3084;

}
	void f104_AllocateNewNode(void);

// MidAddress workspace at ws+3496 length ws+32
void f134_MidAddress(void) {

	i1 v3087 = (i1)+42;
	*(i1*)(intptr_t)(ws+3648) = v3087;
	i8 v3088 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3088)();

	i8 v3089 = *(i8*)(intptr_t)(ws+3656);
	i8 v3090 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3090 = v3089;

	i8 v3091 = (i8)(intptr_t)(ws+3520);
	i8 v3092 = *(i8*)(intptr_t)v3091;
	i8 v3093 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3093 = v3092;

	i8 v3094 = (i8)(intptr_t)(ws+3496);
	i8 v3095 = *(i8*)(intptr_t)v3094;
	i8 v3096 = (i8)(intptr_t)(ws+3512);
	i8 v3097 = *(i8*)(intptr_t)v3096;
	*(i8*)(intptr_t)v3097 = v3095;

	i8 v3098 = (i8)(intptr_t)(ws+3504);
	i2 v3099 = *(i2*)(intptr_t)v3098;
	i8 v3100 = (i8)(intptr_t)(ws+3512);
	i8 v3101 = *(i8*)(intptr_t)v3100;
	i8 v3102 = (0U+v3101)+(i8)(+8);
	*(i2*)(intptr_t)v3102 = v3099;

}
	void f104_AllocateNewNode(void);

// MidSubref workspace at ws+3432 length ws+24
void f135_MidSubref(void) {

	i1 v3103 = (i1)+43;
	*(i1*)(intptr_t)(ws+3648) = v3103;
	i8 v3104 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3104)();

	i8 v3105 = *(i8*)(intptr_t)(ws+3656);
	i8 v3106 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3106 = v3105;

	i8 v3107 = (i8)(intptr_t)(ws+3448);
	i8 v3108 = *(i8*)(intptr_t)v3107;
	i8 v3109 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3109 = v3108;

	i8 v3110 = (i8)(intptr_t)(ws+3432);
	i8 v3111 = *(i8*)(intptr_t)v3110;
	i8 v3112 = (i8)(intptr_t)(ws+3440);
	i8 v3113 = *(i8*)(intptr_t)v3112;
	*(i8*)(intptr_t)v3113 = v3111;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidDeref workspace at ws+3552 length ws+40
void f136_MidDeref(void) {

	i8 v3114 = (i8)(intptr_t)(ws+3552);
	i1 v3115 = *(i1*)(intptr_t)v3114;
	*(i1*)(intptr_t)(ws+3624) = v3115;
	i8 v3116 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3116)();

	i1 v3117 = *(i1*)(intptr_t)(ws+3625);
	i8 v3118 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v3118 = v3117;

	i8 v3119 = (i8)(intptr_t)(ws+3576);
	i1 v3120 = *(i1*)(intptr_t)v3119;
	i1 v3121 = (0U+v3120)+(i1)(+44);
	*(i1*)(intptr_t)(ws+3648) = v3121;
	i8 v3122 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3122)();

	i8 v3123 = *(i8*)(intptr_t)(ws+3656);
	i8 v3124 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v3124 = v3123;

	i8 v3125 = (i8)(intptr_t)(ws+3584);
	i8 v3126 = *(i8*)(intptr_t)v3125;
	i8 v3127 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v3127 = v3126;

	i8 v3128 = (i8)(intptr_t)(ws+3560);
	i8 v3129 = *(i8*)(intptr_t)v3128;
	i8 v3130 = (i8)(intptr_t)(ws+3568);
	i8 v3131 = *(i8*)(intptr_t)v3130;
	i8 v3132 = (0U+v3131)+(i8)(+32);
	*(i8*)(intptr_t)v3132 = v3129;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStore workspace at ws+3496 length ws+48
void f137_MidStore(void) {

	i8 v3133 = (i8)(intptr_t)(ws+3496);
	i1 v3134 = *(i1*)(intptr_t)v3133;
	*(i1*)(intptr_t)(ws+3624) = v3134;
	i8 v3135 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3135)();

	i1 v3136 = *(i1*)(intptr_t)(ws+3625);
	i8 v3137 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v3137 = v3136;

	i8 v3138 = (i8)(intptr_t)(ws+3528);
	i1 v3139 = *(i1*)(intptr_t)v3138;
	i1 v3140 = (0U+v3139)+(i1)(+49);
	*(i1*)(intptr_t)(ws+3648) = v3140;
	i8 v3141 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3141)();

	i8 v3142 = *(i8*)(intptr_t)(ws+3656);
	i8 v3143 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3143 = v3142;

	i8 v3144 = (i8)(intptr_t)(ws+3536);
	i8 v3145 = *(i8*)(intptr_t)v3144;
	i8 v3146 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3146 = v3145;

	i8 v3147 = (i8)(intptr_t)(ws+3504);
	i8 v3148 = *(i8*)(intptr_t)v3147;
	i8 v3149 = (i8)(intptr_t)(ws+3520);
	i8 v3150 = *(i8*)(intptr_t)v3149;
	i8 v3151 = (0U+v3150)+(i8)(+32);
	*(i8*)(intptr_t)v3151 = v3148;

	i8 v3152 = (i8)(intptr_t)(ws+3512);
	i8 v3153 = *(i8*)(intptr_t)v3152;
	i8 v3154 = (i8)(intptr_t)(ws+3520);
	i8 v3155 = *(i8*)(intptr_t)v3154;
	i8 v3156 = (0U+v3155)+(i8)(+40);
	*(i8*)(intptr_t)v3156 = v3153;

}
	void f104_AllocateNewNode(void);

// MidBand workspace at ws+3400 length ws+40
void f138_MidBand(void) {

	i1 v3157 = (i1)+54;
	*(i1*)(intptr_t)(ws+3648) = v3157;
	i8 v3158 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3158)();

	i8 v3159 = *(i8*)(intptr_t)(ws+3656);
	i8 v3160 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3160 = v3159;

	i8 v3161 = (i8)(intptr_t)(ws+3432);
	i8 v3162 = *(i8*)(intptr_t)v3161;
	i8 v3163 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3163 = v3162;

	i8 v3164 = (i8)(intptr_t)(ws+3400);
	i8 v3165 = *(i8*)(intptr_t)v3164;
	i8 v3166 = (i8)(intptr_t)(ws+3424);
	i8 v3167 = *(i8*)(intptr_t)v3166;
	i8 v3168 = (0U+v3167)+(i8)(+32);
	*(i8*)(intptr_t)v3168 = v3165;

	i8 v3169 = (i8)(intptr_t)(ws+3408);
	i8 v3170 = *(i8*)(intptr_t)v3169;
	i8 v3171 = (i8)(intptr_t)(ws+3424);
	i8 v3172 = *(i8*)(intptr_t)v3171;
	i8 v3173 = (0U+v3172)+(i8)(+40);
	*(i8*)(intptr_t)v3173 = v3170;

	i8 v3174 = (i8)(intptr_t)(ws+3416);
	i2 v3175 = *(i2*)(intptr_t)v3174;
	i8 v3176 = (i8)(intptr_t)(ws+3424);
	i8 v3177 = *(i8*)(intptr_t)v3176;
	*(i2*)(intptr_t)v3177 = v3175;

	i8 v3178 = (i8)(intptr_t)(ws+3418);
	i2 v3179 = *(i2*)(intptr_t)v3178;
	i8 v3180 = (i8)(intptr_t)(ws+3424);
	i8 v3181 = *(i8*)(intptr_t)v3180;
	i8 v3182 = (0U+v3181)+(i8)(+2);
	*(i2*)(intptr_t)v3182 = v3179;

	i8 v3183 = (i8)(intptr_t)(ws+3420);
	i2 v3184 = *(i2*)(intptr_t)v3183;
	i8 v3185 = (i8)(intptr_t)(ws+3424);
	i8 v3186 = *(i8*)(intptr_t)v3185;
	i8 v3187 = (0U+v3186)+(i8)(+4);
	*(i2*)(intptr_t)v3187 = v3184;

	i8 v3188 = (i8)(intptr_t)(ws+3422);
	i1 v3189 = *(i1*)(intptr_t)v3188;
	i8 v3190 = (i8)(intptr_t)(ws+3424);
	i8 v3191 = *(i8*)(intptr_t)v3190;
	i8 v3192 = (0U+v3191)+(i8)(+6);
	*(i1*)(intptr_t)v3192 = v3189;

}
	void f104_AllocateNewNode(void);

// MidBor workspace at ws+3400 length ws+40
void f139_MidBor(void) {

	i1 v3193 = (i1)+55;
	*(i1*)(intptr_t)(ws+3648) = v3193;
	i8 v3194 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3194)();

	i8 v3195 = *(i8*)(intptr_t)(ws+3656);
	i8 v3196 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3196 = v3195;

	i8 v3197 = (i8)(intptr_t)(ws+3432);
	i8 v3198 = *(i8*)(intptr_t)v3197;
	i8 v3199 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3199 = v3198;

	i8 v3200 = (i8)(intptr_t)(ws+3400);
	i8 v3201 = *(i8*)(intptr_t)v3200;
	i8 v3202 = (i8)(intptr_t)(ws+3424);
	i8 v3203 = *(i8*)(intptr_t)v3202;
	i8 v3204 = (0U+v3203)+(i8)(+32);
	*(i8*)(intptr_t)v3204 = v3201;

	i8 v3205 = (i8)(intptr_t)(ws+3408);
	i8 v3206 = *(i8*)(intptr_t)v3205;
	i8 v3207 = (i8)(intptr_t)(ws+3424);
	i8 v3208 = *(i8*)(intptr_t)v3207;
	i8 v3209 = (0U+v3208)+(i8)(+40);
	*(i8*)(intptr_t)v3209 = v3206;

	i8 v3210 = (i8)(intptr_t)(ws+3416);
	i2 v3211 = *(i2*)(intptr_t)v3210;
	i8 v3212 = (i8)(intptr_t)(ws+3424);
	i8 v3213 = *(i8*)(intptr_t)v3212;
	*(i2*)(intptr_t)v3213 = v3211;

	i8 v3214 = (i8)(intptr_t)(ws+3418);
	i2 v3215 = *(i2*)(intptr_t)v3214;
	i8 v3216 = (i8)(intptr_t)(ws+3424);
	i8 v3217 = *(i8*)(intptr_t)v3216;
	i8 v3218 = (0U+v3217)+(i8)(+2);
	*(i2*)(intptr_t)v3218 = v3215;

	i8 v3219 = (i8)(intptr_t)(ws+3420);
	i2 v3220 = *(i2*)(intptr_t)v3219;
	i8 v3221 = (i8)(intptr_t)(ws+3424);
	i8 v3222 = *(i8*)(intptr_t)v3221;
	i8 v3223 = (0U+v3222)+(i8)(+4);
	*(i2*)(intptr_t)v3223 = v3220;

	i8 v3224 = (i8)(intptr_t)(ws+3422);
	i1 v3225 = *(i1*)(intptr_t)v3224;
	i8 v3226 = (i8)(intptr_t)(ws+3424);
	i8 v3227 = *(i8*)(intptr_t)v3226;
	i8 v3228 = (0U+v3227)+(i8)(+6);
	*(i1*)(intptr_t)v3228 = v3225;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBeq workspace at ws+3480 length ws+56
void f140_MidBeq(void) {

	i8 v3229 = (i8)(intptr_t)(ws+3480);
	i1 v3230 = *(i1*)(intptr_t)v3229;
	*(i1*)(intptr_t)(ws+3624) = v3230;
	i8 v3231 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3231)();

	i1 v3232 = *(i1*)(intptr_t)(ws+3625);
	i8 v3233 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v3233 = v3232;

	i8 v3234 = (i8)(intptr_t)(ws+3520);
	i1 v3235 = *(i1*)(intptr_t)v3234;
	i1 v3236 = (0U+v3235)+(i1)(+56);
	*(i1*)(intptr_t)(ws+3648) = v3236;
	i8 v3237 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3237)();

	i8 v3238 = *(i8*)(intptr_t)(ws+3656);
	i8 v3239 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3239 = v3238;

	i8 v3240 = (i8)(intptr_t)(ws+3528);
	i8 v3241 = *(i8*)(intptr_t)v3240;
	i8 v3242 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3242 = v3241;

	i8 v3243 = (i8)(intptr_t)(ws+3488);
	i8 v3244 = *(i8*)(intptr_t)v3243;
	i8 v3245 = (i8)(intptr_t)(ws+3512);
	i8 v3246 = *(i8*)(intptr_t)v3245;
	i8 v3247 = (0U+v3246)+(i8)(+32);
	*(i8*)(intptr_t)v3247 = v3244;

	i8 v3248 = (i8)(intptr_t)(ws+3496);
	i8 v3249 = *(i8*)(intptr_t)v3248;
	i8 v3250 = (i8)(intptr_t)(ws+3512);
	i8 v3251 = *(i8*)(intptr_t)v3250;
	i8 v3252 = (0U+v3251)+(i8)(+40);
	*(i8*)(intptr_t)v3252 = v3249;

	i8 v3253 = (i8)(intptr_t)(ws+3504);
	i2 v3254 = *(i2*)(intptr_t)v3253;
	i8 v3255 = (i8)(intptr_t)(ws+3512);
	i8 v3256 = *(i8*)(intptr_t)v3255;
	*(i2*)(intptr_t)v3256 = v3254;

	i8 v3257 = (i8)(intptr_t)(ws+3506);
	i2 v3258 = *(i2*)(intptr_t)v3257;
	i8 v3259 = (i8)(intptr_t)(ws+3512);
	i8 v3260 = *(i8*)(intptr_t)v3259;
	i8 v3261 = (0U+v3260)+(i8)(+2);
	*(i2*)(intptr_t)v3261 = v3258;

	i8 v3262 = (i8)(intptr_t)(ws+3508);
	i2 v3263 = *(i2*)(intptr_t)v3262;
	i8 v3264 = (i8)(intptr_t)(ws+3512);
	i8 v3265 = *(i8*)(intptr_t)v3264;
	i8 v3266 = (0U+v3265)+(i8)(+4);
	*(i2*)(intptr_t)v3266 = v3263;

	i8 v3267 = (i8)(intptr_t)(ws+3510);
	i1 v3268 = *(i1*)(intptr_t)v3267;
	i8 v3269 = (i8)(intptr_t)(ws+3512);
	i8 v3270 = *(i8*)(intptr_t)v3269;
	i8 v3271 = (0U+v3270)+(i8)(+6);
	*(i1*)(intptr_t)v3271 = v3268;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBlts workspace at ws+3480 length ws+56
void f141_MidBlts(void) {

	i8 v3272 = (i8)(intptr_t)(ws+3480);
	i1 v3273 = *(i1*)(intptr_t)v3272;
	*(i1*)(intptr_t)(ws+3624) = v3273;
	i8 v3274 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3274)();

	i1 v3275 = *(i1*)(intptr_t)(ws+3625);
	i8 v3276 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v3276 = v3275;

	i8 v3277 = (i8)(intptr_t)(ws+3520);
	i1 v3278 = *(i1*)(intptr_t)v3277;
	i1 v3279 = (0U+v3278)+(i1)(+61);
	*(i1*)(intptr_t)(ws+3648) = v3279;
	i8 v3280 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3280)();

	i8 v3281 = *(i8*)(intptr_t)(ws+3656);
	i8 v3282 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3282 = v3281;

	i8 v3283 = (i8)(intptr_t)(ws+3528);
	i8 v3284 = *(i8*)(intptr_t)v3283;
	i8 v3285 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3285 = v3284;

	i8 v3286 = (i8)(intptr_t)(ws+3488);
	i8 v3287 = *(i8*)(intptr_t)v3286;
	i8 v3288 = (i8)(intptr_t)(ws+3512);
	i8 v3289 = *(i8*)(intptr_t)v3288;
	i8 v3290 = (0U+v3289)+(i8)(+32);
	*(i8*)(intptr_t)v3290 = v3287;

	i8 v3291 = (i8)(intptr_t)(ws+3496);
	i8 v3292 = *(i8*)(intptr_t)v3291;
	i8 v3293 = (i8)(intptr_t)(ws+3512);
	i8 v3294 = *(i8*)(intptr_t)v3293;
	i8 v3295 = (0U+v3294)+(i8)(+40);
	*(i8*)(intptr_t)v3295 = v3292;

	i8 v3296 = (i8)(intptr_t)(ws+3504);
	i2 v3297 = *(i2*)(intptr_t)v3296;
	i8 v3298 = (i8)(intptr_t)(ws+3512);
	i8 v3299 = *(i8*)(intptr_t)v3298;
	*(i2*)(intptr_t)v3299 = v3297;

	i8 v3300 = (i8)(intptr_t)(ws+3506);
	i2 v3301 = *(i2*)(intptr_t)v3300;
	i8 v3302 = (i8)(intptr_t)(ws+3512);
	i8 v3303 = *(i8*)(intptr_t)v3302;
	i8 v3304 = (0U+v3303)+(i8)(+2);
	*(i2*)(intptr_t)v3304 = v3301;

	i8 v3305 = (i8)(intptr_t)(ws+3508);
	i2 v3306 = *(i2*)(intptr_t)v3305;
	i8 v3307 = (i8)(intptr_t)(ws+3512);
	i8 v3308 = *(i8*)(intptr_t)v3307;
	i8 v3309 = (0U+v3308)+(i8)(+4);
	*(i2*)(intptr_t)v3309 = v3306;

	i8 v3310 = (i8)(intptr_t)(ws+3510);
	i1 v3311 = *(i1*)(intptr_t)v3310;
	i8 v3312 = (i8)(intptr_t)(ws+3512);
	i8 v3313 = *(i8*)(intptr_t)v3312;
	i8 v3314 = (0U+v3313)+(i8)(+6);
	*(i1*)(intptr_t)v3314 = v3311;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBltu workspace at ws+3480 length ws+56
void f142_MidBltu(void) {

	i8 v3315 = (i8)(intptr_t)(ws+3480);
	i1 v3316 = *(i1*)(intptr_t)v3315;
	*(i1*)(intptr_t)(ws+3624) = v3316;
	i8 v3317 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3317)();

	i1 v3318 = *(i1*)(intptr_t)(ws+3625);
	i8 v3319 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v3319 = v3318;

	i8 v3320 = (i8)(intptr_t)(ws+3520);
	i1 v3321 = *(i1*)(intptr_t)v3320;
	i1 v3322 = (0U+v3321)+(i1)(+66);
	*(i1*)(intptr_t)(ws+3648) = v3322;
	i8 v3323 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3323)();

	i8 v3324 = *(i8*)(intptr_t)(ws+3656);
	i8 v3325 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3325 = v3324;

	i8 v3326 = (i8)(intptr_t)(ws+3528);
	i8 v3327 = *(i8*)(intptr_t)v3326;
	i8 v3328 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3328 = v3327;

	i8 v3329 = (i8)(intptr_t)(ws+3488);
	i8 v3330 = *(i8*)(intptr_t)v3329;
	i8 v3331 = (i8)(intptr_t)(ws+3512);
	i8 v3332 = *(i8*)(intptr_t)v3331;
	i8 v3333 = (0U+v3332)+(i8)(+32);
	*(i8*)(intptr_t)v3333 = v3330;

	i8 v3334 = (i8)(intptr_t)(ws+3496);
	i8 v3335 = *(i8*)(intptr_t)v3334;
	i8 v3336 = (i8)(intptr_t)(ws+3512);
	i8 v3337 = *(i8*)(intptr_t)v3336;
	i8 v3338 = (0U+v3337)+(i8)(+40);
	*(i8*)(intptr_t)v3338 = v3335;

	i8 v3339 = (i8)(intptr_t)(ws+3504);
	i2 v3340 = *(i2*)(intptr_t)v3339;
	i8 v3341 = (i8)(intptr_t)(ws+3512);
	i8 v3342 = *(i8*)(intptr_t)v3341;
	*(i2*)(intptr_t)v3342 = v3340;

	i8 v3343 = (i8)(intptr_t)(ws+3506);
	i2 v3344 = *(i2*)(intptr_t)v3343;
	i8 v3345 = (i8)(intptr_t)(ws+3512);
	i8 v3346 = *(i8*)(intptr_t)v3345;
	i8 v3347 = (0U+v3346)+(i8)(+2);
	*(i2*)(intptr_t)v3347 = v3344;

	i8 v3348 = (i8)(intptr_t)(ws+3508);
	i2 v3349 = *(i2*)(intptr_t)v3348;
	i8 v3350 = (i8)(intptr_t)(ws+3512);
	i8 v3351 = *(i8*)(intptr_t)v3350;
	i8 v3352 = (0U+v3351)+(i8)(+4);
	*(i2*)(intptr_t)v3352 = v3349;

	i8 v3353 = (i8)(intptr_t)(ws+3510);
	i1 v3354 = *(i1*)(intptr_t)v3353;
	i8 v3355 = (i8)(intptr_t)(ws+3512);
	i8 v3356 = *(i8*)(intptr_t)v3355;
	i8 v3357 = (0U+v3356)+(i8)(+6);
	*(i1*)(intptr_t)v3357 = v3354;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStartcase workspace at ws+3424 length ws+40
void f143_MidStartcase(void) {

	i8 v3358 = (i8)(intptr_t)(ws+3424);
	i1 v3359 = *(i1*)(intptr_t)v3358;
	*(i1*)(intptr_t)(ws+3624) = v3359;
	i8 v3360 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3360)();

	i1 v3361 = *(i1*)(intptr_t)(ws+3625);
	i8 v3362 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3362 = v3361;

	i8 v3363 = (i8)(intptr_t)(ws+3448);
	i1 v3364 = *(i1*)(intptr_t)v3363;
	i1 v3365 = (0U+v3364)+(i1)(+71);
	*(i1*)(intptr_t)(ws+3648) = v3365;
	i8 v3366 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3366)();

	i8 v3367 = *(i8*)(intptr_t)(ws+3656);
	i8 v3368 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3368 = v3367;

	i8 v3369 = (i8)(intptr_t)(ws+3456);
	i8 v3370 = *(i8*)(intptr_t)v3369;
	i8 v3371 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3371 = v3370;

	i8 v3372 = (i8)(intptr_t)(ws+3432);
	i8 v3373 = *(i8*)(intptr_t)v3372;
	i8 v3374 = (i8)(intptr_t)(ws+3440);
	i8 v3375 = *(i8*)(intptr_t)v3374;
	i8 v3376 = (0U+v3375)+(i8)(+32);
	*(i8*)(intptr_t)v3376 = v3373;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidWhencase workspace at ws+3424 length ws+40
void f144_MidWhencase(void) {

	i8 v3377 = (i8)(intptr_t)(ws+3424);
	i1 v3378 = *(i1*)(intptr_t)v3377;
	*(i1*)(intptr_t)(ws+3624) = v3378;
	i8 v3379 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3379)();

	i1 v3380 = *(i1*)(intptr_t)(ws+3625);
	i8 v3381 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3381 = v3380;

	i8 v3382 = (i8)(intptr_t)(ws+3448);
	i1 v3383 = *(i1*)(intptr_t)v3382;
	i1 v3384 = (0U+v3383)+(i1)(+76);
	*(i1*)(intptr_t)(ws+3648) = v3384;
	i8 v3385 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3385)();

	i8 v3386 = *(i8*)(intptr_t)(ws+3656);
	i8 v3387 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3387 = v3386;

	i8 v3388 = (i8)(intptr_t)(ws+3456);
	i8 v3389 = *(i8*)(intptr_t)v3388;
	i8 v3390 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3390 = v3389;

	i8 v3391 = (i8)(intptr_t)(ws+3428);
	i4 v3392 = *(i4*)(intptr_t)v3391;
	i8 v3393 = (i8)(intptr_t)(ws+3440);
	i8 v3394 = *(i8*)(intptr_t)v3393;
	*(i4*)(intptr_t)v3394 = v3392;

	i8 v3395 = (i8)(intptr_t)(ws+3432);
	i2 v3396 = *(i2*)(intptr_t)v3395;
	i8 v3397 = (i8)(intptr_t)(ws+3440);
	i8 v3398 = *(i8*)(intptr_t)v3397;
	i8 v3399 = (0U+v3398)+(i8)(+4);
	*(i2*)(intptr_t)v3399 = v3396;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidEndcase workspace at ws+3424 length ws+32
void f145_MidEndcase(void) {

	i8 v3400 = (i8)(intptr_t)(ws+3424);
	i1 v3401 = *(i1*)(intptr_t)v3400;
	*(i1*)(intptr_t)(ws+3624) = v3401;
	i8 v3402 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3402)();

	i1 v3403 = *(i1*)(intptr_t)(ws+3625);
	i8 v3404 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v3404 = v3403;

	i8 v3405 = (i8)(intptr_t)(ws+3440);
	i1 v3406 = *(i1*)(intptr_t)v3405;
	i1 v3407 = (0U+v3406)+(i1)(+81);
	*(i1*)(intptr_t)(ws+3648) = v3407;
	i8 v3408 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3408)();

	i8 v3409 = *(i8*)(intptr_t)(ws+3656);
	i8 v3410 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3410 = v3409;

	i8 v3411 = (i8)(intptr_t)(ws+3448);
	i8 v3412 = *(i8*)(intptr_t)v3411;
	i8 v3413 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3413 = v3412;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocateNewNode workspace at ws+3648 length ws+24
void f104_AllocateNewNode(void) {

	i8 v3868 = (i8)(intptr_t)(ws+936);
	i8 v3869 = *(i8*)(intptr_t)v3868;
	i8 v3870 = (i8)+0;
	if (v3869==v3870) goto c01_02e7; else goto c01_02e6;

c01_02e6:;

	i8 v3871 = (i8)(intptr_t)(ws+936);
	i8 v3872 = *(i8*)(intptr_t)v3871;
	i8 v3873 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3873 = v3872;

	i8 v3874 = (i8)(intptr_t)(ws+936);
	i8 v3875 = *(i8*)(intptr_t)v3874;
	i8 v3876 = (0U+v3875)+(i8)(+32);
	i8 v3877 = *(i8*)(intptr_t)v3876;
	i8 v3878 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3878 = v3877;

	i8 v3879 = (i8)(intptr_t)(ws+3656);
	i8 v3880 = *(i8*)(intptr_t)v3879;
	*(i8*)(intptr_t)(ws+3800) = v3880;
	i1 v3881 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v3881;
	i8 v3882 = (i8)+49;
	*(i8*)(intptr_t)(ws+3816) = v3882;
	i8 v3883 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v3883)();

	goto c01_02e3;

c01_02e7:;

	i8 v3884 = (i8)+49;
	*(i8*)(intptr_t)(ws+3672) = v3884;
	i8 v3885 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v3885)();

	i8 v3886 = *(i8*)(intptr_t)(ws+3680);
	i8 v3887 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v3887 = v3886;

	i8 v3888 = (i8)(intptr_t)(ws+3664);
	i8 v3889 = *(i8*)(intptr_t)v3888;
	i8 v3890 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3890 = v3889;

c01_02e3:;

	i8 v3891 = (i8)(intptr_t)(ws+3648);
	i1 v3892 = *(i1*)(intptr_t)v3891;
	i8 v3893 = (i8)(intptr_t)(ws+3656);
	i8 v3894 = *(i8*)(intptr_t)v3893;
	i8 v3895 = (0U+v3894)+(i8)(+48);
	*(i1*)(intptr_t)v3895 = v3892;

}

// FreeNode workspace at ws+3656 length ws+8
void f166_FreeNode(void) {

	i8 v3896 = (i8)(intptr_t)(ws+936);
	i8 v3897 = *(i8*)(intptr_t)v3896;
	i8 v3898 = (i8)(intptr_t)(ws+3656);
	i8 v3899 = *(i8*)(intptr_t)v3898;
	i8 v3900 = (0U+v3899)+(i8)(+32);
	*(i8*)(intptr_t)v3900 = v3897;

	i8 v3901 = (i8)(intptr_t)(ws+3656);
	i8 v3902 = *(i8*)(intptr_t)v3901;
	i8 v3903 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3903 = v3902;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+3704 length ws+8
void f74_PurgeAllFreeNodes(void) {

c01_02e8:;

	i8 v3904 = (i8)(intptr_t)(ws+936);
	i8 v3905 = *(i8*)(intptr_t)v3904;
	i8 v3906 = (i8)+0;
	if (v3905==v3906) goto c01_02ed; else goto c01_02ec;

c01_02ec:;

	i8 v3907 = (i8)(intptr_t)(ws+936);
	i8 v3908 = *(i8*)(intptr_t)v3907;
	i8 v3909 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v3909 = v3908;

	i8 v3910 = (i8)(intptr_t)(ws+936);
	i8 v3911 = *(i8*)(intptr_t)v3910;
	i8 v3912 = (0U+v3911)+(i8)(+32);
	i8 v3913 = *(i8*)(intptr_t)v3912;
	i8 v3914 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3914 = v3913;

	i8 v3915 = (i8)(intptr_t)(ws+3704);
	i8 v3916 = *(i8*)(intptr_t)v3915;
	*(i8*)(intptr_t)(ws+3712) = v3916;
	i8 v3917 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v3917)();

	goto c01_02e8;

c01_02ed:;

}

// NodeWidth workspace at ws+3696 length ws+9
void f167_NodeWidth(void) {

	i1 v3918 = (i1)+0;
	i8 v3919 = (i8)(intptr_t)(ws+3704);
	*(i1*)(intptr_t)v3919 = v3918;

	i8 v3920 = (i8)(intptr_t)(ws+3696);
	i8 v3921 = *(i8*)(intptr_t)v3920;
	i8 v3922 = (0U+v3921)+(i8)(+24);
	i8 v3923 = *(i8*)(intptr_t)v3922;
	i8 v3924 = (i8)+0;
	if (v3923==v3924) goto c01_02f2; else goto c01_02f1;

c01_02f1:;

	i8 v3925 = (i8)(intptr_t)(ws+3696);
	i8 v3926 = *(i8*)(intptr_t)v3925;
	i8 v3927 = (0U+v3926)+(i8)(+24);
	i8 v3928 = *(i8*)(intptr_t)v3927;
	i8 v3929 = (0U+v3928)+(i8)(+48);
	i2 v3930 = *(i2*)(intptr_t)v3929;
	i1 v3931 = v3930;
	i8 v3932 = (i8)(intptr_t)(ws+3704);
	*(i1*)(intptr_t)v3932 = v3931;

c01_02f2:;

c01_02ee:;

}

// NarrowConstant workspace at ws+3696 length ws+20
void f168_NarrowConstant(void) {

	i8 v3933 = (i8)(intptr_t)(ws+3696);
	i4 v3934 = *(i4*)(intptr_t)v3933;
	i8 v3935 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3935 = v3934;

	i8 v3936 = (i8)(intptr_t)(ws+3704);
	i8 v3937 = *(i8*)(intptr_t)v3936;
	i8 v3938 = (i8)+0;
	if (v3937==v3938) goto c01_02f8; else goto c01_02fa;

c01_02fa:;

	i8 v3939 = (i8)(intptr_t)(ws+3704);
	i8 v3940 = *(i8*)(intptr_t)v3939;
	i8 v3941 = (0U+v3940)+(i8)(+52);
	i1 v3942 = *(i1*)(intptr_t)v3941;
	i1 v3943 = (i1)+2;
	if (v3942==v3943) goto c01_02f9; else goto c01_02f8;

c01_02f8:;

	return;

c01_02f9:;

c01_02f3:;

	i8 v3944 = (i8)(intptr_t)(ws+3704);
	i8 v3945 = *(i8*)(intptr_t)v3944;
	i8 v3946 = (0U+v3945)+(i8)(+48);
	i2 v3947 = *(i2*)(intptr_t)v3946;

	if (v3947 != (i2)(+1)) goto c01_02fc;

	i8 v3948 = (i8)(intptr_t)(ws+3704);
	i8 v3949 = *(i8*)(intptr_t)v3948;
	i1 v3950 = *(i1*)(intptr_t)v3949;
	i1 v3951 = (i1)+0;
	if (v3950==v3951) goto c01_0301; else goto c01_0300;

c01_0300:;

	i8 v3952 = (i8)(intptr_t)(ws+3696);
	i4 v3953 = *(i4*)(intptr_t)v3952;
	i1 v3954 = (s1)(s4)v3953;
	i4 v3955 = (s4)(s1)v3954;
	i8 v3956 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3956 = v3955;

	goto c01_02fd;

c01_0301:;

	i8 v3957 = (i8)(intptr_t)(ws+3696);
	i4 v3958 = *(i4*)(intptr_t)v3957;
	i1 v3959 = (s1)(s4)v3958;
	i4 v3960 = v3959;
	i8 v3961 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3961 = v3960;

c01_02fd:;

	goto c01_02fb;

c01_02fc:;

	if (v3947 != (i2)(+2)) goto c01_0302;

	i8 v3962 = (i8)(intptr_t)(ws+3704);
	i8 v3963 = *(i8*)(intptr_t)v3962;
	i1 v3964 = *(i1*)(intptr_t)v3963;
	i1 v3965 = (i1)+0;
	if (v3964==v3965) goto c01_0307; else goto c01_0306;

c01_0306:;

	i8 v3966 = (i8)(intptr_t)(ws+3696);
	i4 v3967 = *(i4*)(intptr_t)v3966;
	i2 v3968 = (s2)(s4)v3967;
	i4 v3969 = (s4)(s2)v3968;
	i8 v3970 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3970 = v3969;

	goto c01_0303;

c01_0307:;

	i8 v3971 = (i8)(intptr_t)(ws+3696);
	i4 v3972 = *(i4*)(intptr_t)v3971;
	i2 v3973 = (s2)(s4)v3972;
	i4 v3974 = v3973;
	i8 v3975 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3975 = v3974;

c01_0303:;

c01_0302:;

c01_02fb:;


}
const i1 c01_s00fd[] = { 0x62,0x61,0x64,0x20,0x66,0x6f,0x6c,0x64,0 };
	void f77_SimpleError(void);

// midcodec_i_bad_fold workspace at ws+3696 length ws+0
void f169_midcodec_i_bad_fold(void) {

	i8 v3976 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+3696) = v3976;
	i8 v3977 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v3977)();

}
	void f168_NarrowConstant(void);
	void f169_midcodec_i_bad_fold(void);
	void f168_NarrowConstant(void);

// FoldConstant1 workspace at ws+3480 length ws+32
void f170_FoldConstant1(void) {

	i8 v3978 = (i8)(intptr_t)(ws+3488);
	i8 v3979 = *(i8*)(intptr_t)v3978;
	i4 v3980 = *(i4*)(intptr_t)v3979;
	*(i4*)(intptr_t)(ws+3696) = v3980;
	i8 v3981 = (i8)(intptr_t)(ws+3488);
	i8 v3982 = *(i8*)(intptr_t)v3981;
	i8 v3983 = (0U+v3982)+(i8)(+24);
	i8 v3984 = *(i8*)(intptr_t)v3983;
	*(i8*)(intptr_t)(ws+3704) = v3984;
	i8 v3985 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3985)();

	i4 v3986 = *(i4*)(intptr_t)(ws+3712);
	i8 v3987 = (i8)(intptr_t)(ws+3500);
	*(i4*)(intptr_t)v3987 = v3986;

	i8 v3988 = (i8)(intptr_t)(ws+3500);
	i4 v3989 = *(i4*)(intptr_t)v3988;
	i8 v3990 = (i8)(intptr_t)(ws+3504);
	*(i4*)(intptr_t)v3990 = v3989;

	i8 v3991 = (i8)(intptr_t)(ws+3480);
	i1 v3992 = *(i1*)(intptr_t)v3991;

	if (v3992 != (i1)(+106)) goto c01_0309;

	i8 v3993 = (i8)(intptr_t)(ws+3504);
	i4 v3994 = *(i4*)(intptr_t)v3993;
	i4 v3995 = ~v3994;
	i8 v3996 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3996 = v3995;

	goto c01_0308;

c01_0309:;

	if (v3992 != (i1)(+111)) goto c01_030a;

	i8 v3997 = (i8)(intptr_t)(ws+3504);
	i4 v3998 = *(i4*)(intptr_t)v3997;
	i4 v3999 = -v3998;
	i8 v4000 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v4000 = v3999;

	goto c01_0308;

c01_030a:;

	i8 v4001 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v4001)();

c01_0308:;


	i8 v4002 = (i8)(intptr_t)(ws+3496);
	i4 v4003 = *(i4*)(intptr_t)v4002;
	*(i4*)(intptr_t)(ws+3696) = v4003;
	i8 v4004 = (i8)(intptr_t)(ws+3488);
	i8 v4005 = *(i8*)(intptr_t)v4004;
	i8 v4006 = (0U+v4005)+(i8)(+24);
	i8 v4007 = *(i8*)(intptr_t)v4006;
	*(i8*)(intptr_t)(ws+3704) = v4007;
	i8 v4008 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4008)();

	i4 v4009 = *(i4*)(intptr_t)(ws+3712);
	i8 v4010 = (i8)(intptr_t)(ws+3508);
	*(i4*)(intptr_t)v4010 = v4009;

	i8 v4011 = (i8)(intptr_t)(ws+3508);
	i4 v4012 = *(i4*)(intptr_t)v4011;
	i8 v4013 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v4013 = v4012;

}

// CanFoldConstant2 workspace at ws+3624 length ws+41
void f171_CanFoldConstant2(void) {

	i1 v4014 = (i1)+1;
	i8 v4015 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4015 = v4014;

	i8 v4016 = (i8)(intptr_t)(ws+3625);
	i1 v4017 = *(i1*)(intptr_t)v4016;
	i1 v4018 = (i1)+8;
	if (v4017==v4018) goto c01_030f; else goto c01_030e;

c01_030e:;

	return;

c01_030f:;

c01_030b:;

	i8 v4019 = (i8)(intptr_t)(ws+3632);
	i8 v4020 = *(i8*)(intptr_t)v4019;
	i4 v4021 = *(i4*)(intptr_t)v4020;
	i8 v4022 = (i8)(intptr_t)(ws+3652);
	*(i4*)(intptr_t)v4022 = v4021;

	i8 v4023 = (i8)(intptr_t)(ws+3640);
	i8 v4024 = *(i8*)(intptr_t)v4023;
	i4 v4025 = *(i4*)(intptr_t)v4024;
	i8 v4026 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4026 = v4025;

	i8 v4027 = (i8)(intptr_t)(ws+3656);
	i4 v4028 = *(i4*)(intptr_t)v4027;
	i1 v4029 = (s1)(s4)v4028;
	i8 v4030 = (i8)(intptr_t)(ws+3664);
	*(i1*)(intptr_t)v4030 = v4029;

	i8 v4031 = (i8)(intptr_t)(ws+3624);
	i1 v4032 = *(i1*)(intptr_t)v4031;

	if (v4032 != (i1)(+156)) goto c01_0311;

	i8 v4033 = (i8)(intptr_t)(ws+3652);
	i4 v4034 = *(i4*)(intptr_t)v4033;
	i8 v4035 = (i8)(intptr_t)(ws+3656);
	i4 v4036 = *(i4*)(intptr_t)v4035;
	i4 v4037 = (0U+v4034)+v4036;
	i8 v4038 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4038 = v4037;

	i8 v4039 = (i8)(intptr_t)(ws+3652);
	i4 v4040 = *(i4*)(intptr_t)v4039;
	i8 v4041 = (i8)(intptr_t)(ws+3660);
	i4 v4042 = *(i4*)(intptr_t)v4041;
	i4 v4043 = (0U+v4040)^v4042;
	i8 v4044 = (i8)(intptr_t)(ws+3656);
	i4 v4045 = *(i4*)(intptr_t)v4044;
	i8 v4046 = (i8)(intptr_t)(ws+3660);
	i4 v4047 = *(i4*)(intptr_t)v4046;
	i4 v4048 = (0U+v4045)^v4047;
	i4 v4049 = (0U+v4043)&v4048;
	i4 v4050 = (i4)+0;
	if ((s4)v4049<(s4)v4050) goto c01_0315; else goto c01_0316;

c01_0315:;

	i1 v4051 = (i1)+0;
	i8 v4052 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4052 = v4051;

c01_0316:;

c01_0312:;

	goto c01_0310;

c01_0311:;

	if (v4032 != (i1)(+131)) goto c01_0317;

	i8 v4053 = (i8)(intptr_t)(ws+3652);
	i4 v4054 = *(i4*)(intptr_t)v4053;
	i8 v4055 = (i8)(intptr_t)(ws+3656);
	i4 v4056 = *(i4*)(intptr_t)v4055;
	i4 v4057 = (0U+v4054)-v4056;
	i8 v4058 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4058 = v4057;

	i8 v4059 = (i8)(intptr_t)(ws+3652);
	i4 v4060 = *(i4*)(intptr_t)v4059;
	i8 v4061 = (i8)(intptr_t)(ws+3656);
	i4 v4062 = *(i4*)(intptr_t)v4061;
	i4 v4063 = (0U+v4060)^v4062;
	i8 v4064 = (i8)(intptr_t)(ws+3652);
	i4 v4065 = *(i4*)(intptr_t)v4064;
	i8 v4066 = (i8)(intptr_t)(ws+3660);
	i4 v4067 = *(i4*)(intptr_t)v4066;
	i4 v4068 = (0U+v4065)^v4067;
	i4 v4069 = (0U+v4063)&v4068;
	i4 v4070 = (i4)+0;
	if ((s4)v4069<(s4)v4070) goto c01_031b; else goto c01_031c;

c01_031b:;

	i1 v4071 = (i1)+0;
	i8 v4072 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4072 = v4071;

c01_031c:;

c01_0318:;

	goto c01_0310;

c01_0317:;

	if (v4032 != (i1)(+161)) goto c01_031d;

	i8 v4073 = (i8)(intptr_t)(ws+3656);
	i4 v4074 = *(i4*)(intptr_t)v4073;
	i4 v4075 = (i4)+0;
	if (v4074==v4075) goto c01_0322; else goto c01_0321;

c01_0321:;

	i8 v4076 = (i8)(intptr_t)(ws+3652);
	i4 v4077 = *(i4*)(intptr_t)v4076;
	i4 v4078 = (i4)-2147483648;
	if (v4077==v4078) goto c01_032a; else goto c01_0329;

c01_032a:;

	i8 v4079 = (i8)(intptr_t)(ws+3656);
	i4 v4080 = *(i4*)(intptr_t)v4079;
	i4 v4081 = (i4)-1;
	if (v4080==v4081) goto c01_0328; else goto c01_0329;

c01_0328:;

	i1 v4082 = (i1)+0;
	i8 v4083 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4083 = v4082;

	goto c01_0323;

c01_0329:;

	i8 v4084 = (i8)(intptr_t)(ws+3652);
	i4 v4085 = *(i4*)(intptr_t)v4084;
	i8 v4086 = (i8)(intptr_t)(ws+3656);
	i4 v4087 = *(i4*)(intptr_t)v4086;
	i4 v4088 = (0U+v4085)*v4087;
	i8 v4089 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4089 = v4088;

	i8 v4090 = (i8)(intptr_t)(ws+3660);
	i4 v4091 = *(i4*)(intptr_t)v4090;
	i8 v4092 = (i8)(intptr_t)(ws+3656);
	i4 v4093 = *(i4*)(intptr_t)v4092;
	i4 v4094 = ((s4)v4093 == -1) ? (0U-v4091) : (s4)v4091/(s4)v4093;
	i8 v4095 = (i8)(intptr_t)(ws+3652);
	i4 v4096 = *(i4*)(intptr_t)v4095;
	if (v4094==v4096) goto c01_032f; else goto c01_032e;

c01_032e:;

	i1 v4097 = (i1)+0;
	i8 v4098 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4098 = v4097;

c01_032f:;

c01_032b:;

c01_0323:;

c01_0322:;

c01_031e:;

	goto c01_0310;

c01_031d:;

	if (v4032 != (i1)(+141)) goto c01_0330;

	i8 v4099 = (i8)(intptr_t)(ws+3652);
	i4 v4100 = *(i4*)(intptr_t)v4099;
	i4 v4101 = (i4)-2147483648;
	if (v4100==v4101) goto c01_0338; else goto c01_0337;

c01_0338:;

	i8 v4102 = (i8)(intptr_t)(ws+3656);
	i4 v4103 = *(i4*)(intptr_t)v4102;
	i4 v4104 = (i4)-1;
	if (v4103==v4104) goto c01_0336; else goto c01_0337;

c01_0336:;

	i1 v4105 = (i1)+0;
	i8 v4106 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4106 = v4105;

c01_0337:;

c01_0331:;

	goto c01_0310;

c01_0330:;

	if (v4032 != (i1)(+136)) goto c01_0339;

	i8 v4107 = (i8)(intptr_t)(ws+3652);
	i4 v4108 = *(i4*)(intptr_t)v4107;
	i4 v4109 = (i4)+0;
	if ((s4)v4108<(s4)v4109) goto c01_0341; else goto c01_0340;

c01_0341:;

	i4 v4110 = (i4)+1;
	i8 v4111 = (i8)(intptr_t)(ws+3656);
	i4 v4112 = *(i4*)(intptr_t)v4111;
	if ((s4)v4110<(s4)v4112) goto c01_033f; else goto c01_0340;

c01_033f:;

	i1 v4113 = (i1)+0;
	i8 v4114 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4114 = v4113;

c01_0340:;

c01_033a:;

	goto c01_0310;

c01_0339:;

	if (v4032 != (i1)(+151)) goto c01_0342;

	i1 v4115 = (i1)+1;
	i8 v4116 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4116 = v4115;

	goto c01_0310;

c01_0342:;

	if (v4032 != (i1)(+146)) goto c01_0343;

	i1 v4117 = (i1)+1;
	i8 v4118 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4118 = v4117;

	goto c01_0310;

c01_0343:;

	if (v4032 != (i1)(+166)) goto c01_0344;

	i1 v4119 = (i1)+1;
	i8 v4120 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4120 = v4119;

	goto c01_0310;

c01_0344:;

	if (v4032 != (i1)(+171)) goto c01_0345;

	i1 v4121 = (i1)+1;
	i8 v4122 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4122 = v4121;

	goto c01_0310;

c01_0345:;

	if (v4032 != (i1)(+176)) goto c01_0346;

	i1 v4123 = (i1)+1;
	i8 v4124 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4124 = v4123;

	goto c01_0310;

c01_0346:;

	if (v4032 != (i1)(+116)) goto c01_0347;

	i8 v4125 = (i8)(intptr_t)(ws+3664);
	i1 v4126 = *(i1*)(intptr_t)v4125;
	i1 v4127 = (i1)+64;
	if (v4126<v4127) goto c01_034c; else goto c01_034b;

c01_034b:;

	i1 v4128 = (i1)+0;
	i8 v4129 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4129 = v4128;

	goto c01_0348;

c01_034c:;

	i8 v4130 = (i8)(intptr_t)(ws+3664);
	i1 v4131 = *(i1*)(intptr_t)v4130;
	i1 v4132 = (i1)+32;
	if (v4131<v4132) goto c01_0350; else goto c01_034f;

c01_034f:;

	i8 v4133 = (i8)(intptr_t)(ws+3652);
	i4 v4134 = *(i4*)(intptr_t)v4133;
	i8 v4135 = (i8)(intptr_t)(ws+3664);
	i1 v4136 = *(i1*)(intptr_t)v4135;
	i1 v4137 = (0U+v4136)+(i1)(-32);
	i4 v4138 = ((i4)v4134)<<v4137;
	i4 v4139 = (i4)+0;
	if (v4138==v4139) goto c01_0355; else goto c01_0354;

c01_0354:;

	i1 v4140 = (i1)+0;
	i8 v4141 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4141 = v4140;

c01_0355:;

c01_0351:;

	goto c01_0348;

c01_0350:;

	i8 v4142 = (i8)(intptr_t)(ws+3652);
	i4 v4143 = *(i4*)(intptr_t)v4142;
	i8 v4144 = (i8)(intptr_t)(ws+3664);
	i1 v4145 = *(i1*)(intptr_t)v4144;
	i4 v4146 = ((i4)v4143)<<v4145;
	i8 v4147 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4147 = v4146;

	i8 v4148 = (i8)(intptr_t)(ws+3660);
	i4 v4149 = *(i4*)(intptr_t)v4148;
	i8 v4150 = (i8)(intptr_t)(ws+3664);
	i1 v4151 = *(i1*)(intptr_t)v4150;
	i4 v4152 = ((s4)v4149)>>v4151;
	i8 v4153 = (i8)(intptr_t)(ws+3652);
	i4 v4154 = *(i4*)(intptr_t)v4153;
	if (v4152==v4154) goto c01_035a; else goto c01_0359;

c01_0359:;

	i1 v4155 = (i1)+0;
	i8 v4156 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4156 = v4155;

c01_035a:;

c01_0356:;

c01_0348:;

	goto c01_0310;

c01_0347:;

	if (v4032 != (i1)(+126)) goto c01_035b;

	i8 v4157 = (i8)(intptr_t)(ws+3664);
	i1 v4158 = *(i1*)(intptr_t)v4157;
	i1 v4159 = (i1)+64;
	if (v4158<v4159) goto c01_0360; else goto c01_035f;

c01_035f:;

	i1 v4160 = (i1)+0;
	i8 v4161 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4161 = v4160;

c01_0360:;

c01_035c:;

	goto c01_0310;

c01_035b:;

	if (v4032 != (i1)(+121)) goto c01_0361;

	i8 v4162 = (i8)(intptr_t)(ws+3664);
	i1 v4163 = *(i1*)(intptr_t)v4162;
	i1 v4164 = (i1)+64;
	if (v4163<v4164) goto c01_036d; else goto c01_036b;

c01_036d:;

	i8 v4165 = (i8)(intptr_t)(ws+3652);
	i4 v4166 = *(i4*)(intptr_t)v4165;
	i4 v4167 = (i4)+0;
	if ((s4)v4166<(s4)v4167) goto c01_036f; else goto c01_036c;

c01_036f:;

	i8 v4168 = (i8)(intptr_t)(ws+3664);
	i1 v4169 = *(i1*)(intptr_t)v4168;
	i1 v4170 = (i1)+0;
	if (v4169==v4170) goto c01_036c; else goto c01_036e;

c01_036e:;

	i1 v4171 = (i1)+32;
	i8 v4172 = (i8)(intptr_t)(ws+3664);
	i1 v4173 = *(i1*)(intptr_t)v4172;
	if (v4171<v4173) goto c01_036c; else goto c01_036b;

c01_036b:;

	i1 v4174 = (i1)+0;
	i8 v4175 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4175 = v4174;

c01_036c:;

c01_0362:;

	goto c01_0310;

c01_0361:;

	i1 v4176 = (i1)+0;
	i8 v4177 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4177 = v4176;

c01_0310:;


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

	i8 v4178 = (i8)(intptr_t)(ws+3632);
	i8 v4179 = *(i8*)(intptr_t)v4178;
	i4 v4180 = *(i4*)(intptr_t)v4179;
	*(i4*)(intptr_t)(ws+3696) = v4180;
	i8 v4181 = (i8)(intptr_t)(ws+3632);
	i8 v4182 = *(i8*)(intptr_t)v4181;
	i8 v4183 = (0U+v4182)+(i8)(+24);
	i8 v4184 = *(i8*)(intptr_t)v4183;
	*(i8*)(intptr_t)(ws+3704) = v4184;
	i8 v4185 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4185)();

	i4 v4186 = *(i4*)(intptr_t)(ws+3712);
	i8 v4187 = (i8)(intptr_t)(ws+3652);
	*(i4*)(intptr_t)v4187 = v4186;

	i8 v4188 = (i8)(intptr_t)(ws+3652);
	i4 v4189 = *(i4*)(intptr_t)v4188;
	i8 v4190 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4190 = v4189;

	i8 v4191 = (i8)(intptr_t)(ws+3640);
	i8 v4192 = *(i8*)(intptr_t)v4191;
	i4 v4193 = *(i4*)(intptr_t)v4192;
	*(i4*)(intptr_t)(ws+3696) = v4193;
	i8 v4194 = (i8)(intptr_t)(ws+3640);
	i8 v4195 = *(i8*)(intptr_t)v4194;
	i8 v4196 = (0U+v4195)+(i8)(+24);
	i8 v4197 = *(i8*)(intptr_t)v4196;
	*(i8*)(intptr_t)(ws+3704) = v4197;
	i8 v4198 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4198)();

	i4 v4199 = *(i4*)(intptr_t)(ws+3712);
	i8 v4200 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4200 = v4199;

	i8 v4201 = (i8)(intptr_t)(ws+3660);
	i4 v4202 = *(i4*)(intptr_t)v4201;
	i8 v4203 = (i8)(intptr_t)(ws+3664);
	*(i4*)(intptr_t)v4203 = v4202;

	i8 v4204 = (i8)(intptr_t)(ws+3632);
	i8 v4205 = *(i8*)(intptr_t)v4204;
	*(i8*)(intptr_t)(ws+3696) = v4205;
	i8 v4206 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v4206)();

	i1 v4207 = *(i1*)(intptr_t)(ws+3704);
	i8 v4208 = (i8)(intptr_t)(ws+3668);
	*(i1*)(intptr_t)v4208 = v4207;

	i8 v4209 = (i8)(intptr_t)(ws+3668);
	i1 v4210 = *(i1*)(intptr_t)v4209;
	i8 v4211 = (i8)(intptr_t)(ws+3669);
	*(i1*)(intptr_t)v4211 = v4210;

	i8 v4212 = (i8)(intptr_t)(ws+3664);
	i4 v4213 = *(i4*)(intptr_t)v4212;
	i1 v4214 = (s1)(s4)v4213;
	i8 v4215 = (i8)(intptr_t)(ws+3670);
	*(i1*)(intptr_t)v4215 = v4214;

	i8 v4216 = (i8)(intptr_t)(ws+3664);
	i4 v4217 = *(i4*)(intptr_t)v4216;
	i4 v4218 = (i4)+0;
	if (v4217==v4218) goto c01_037d; else goto c01_037c;

c01_037d:;

	i8 v4219 = (i8)(intptr_t)(ws+3624);
	i1 v4220 = *(i1*)(intptr_t)v4219;
	i1 v4221 = (i1)+136;
	if (v4220==v4221) goto c01_037b; else goto c01_0380;

c01_0380:;

	i8 v4222 = (i8)(intptr_t)(ws+3624);
	i1 v4223 = *(i1*)(intptr_t)v4222;
	i1 v4224 = (i1)+141;
	if (v4223==v4224) goto c01_037b; else goto c01_037f;

c01_037f:;

	i8 v4225 = (i8)(intptr_t)(ws+3624);
	i1 v4226 = *(i1*)(intptr_t)v4225;
	i1 v4227 = (i1)+146;
	if (v4226==v4227) goto c01_037b; else goto c01_037e;

c01_037e:;

	i8 v4228 = (i8)(intptr_t)(ws+3624);
	i1 v4229 = *(i1*)(intptr_t)v4228;
	i1 v4230 = (i1)+151;
	if (v4229==v4230) goto c01_037b; else goto c01_037c;

c01_037b:;

	i8 v4231 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+3696) = v4231;
	i8 v4232 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4232)();

c01_037c:;

c01_0370:;

	i8 v4233 = (i8)(intptr_t)(ws+3624);
	i1 v4234 = *(i1*)(intptr_t)v4233;

	if (v4234 != (i1)(+156)) goto c01_0382;

	i8 v4235 = (i8)(intptr_t)(ws+3656);
	i4 v4236 = *(i4*)(intptr_t)v4235;
	i8 v4237 = (i8)(intptr_t)(ws+3664);
	i4 v4238 = *(i4*)(intptr_t)v4237;
	i4 v4239 = (0U+v4236)+v4238;
	i8 v4240 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4240 = v4239;

	goto c01_0381;

c01_0382:;

	if (v4234 != (i1)(+131)) goto c01_0383;

	i8 v4241 = (i8)(intptr_t)(ws+3656);
	i4 v4242 = *(i4*)(intptr_t)v4241;
	i8 v4243 = (i8)(intptr_t)(ws+3664);
	i4 v4244 = *(i4*)(intptr_t)v4243;
	i4 v4245 = (0U+v4242)-v4244;
	i8 v4246 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4246 = v4245;

	goto c01_0381;

c01_0383:;

	if (v4234 != (i1)(+161)) goto c01_0384;

	i8 v4247 = (i8)(intptr_t)(ws+3656);
	i4 v4248 = *(i4*)(intptr_t)v4247;
	i8 v4249 = (i8)(intptr_t)(ws+3664);
	i4 v4250 = *(i4*)(intptr_t)v4249;
	i4 v4251 = (0U+v4248)*v4250;
	i8 v4252 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4252 = v4251;

	goto c01_0381;

c01_0384:;

	if (v4234 != (i1)(+136)) goto c01_0385;

	i8 v4253 = (i8)(intptr_t)(ws+3656);
	i4 v4254 = *(i4*)(intptr_t)v4253;
	i8 v4255 = (i8)(intptr_t)(ws+3664);
	i4 v4256 = *(i4*)(intptr_t)v4255;
	i4 v4257 = (0U+v4254)/v4256;
	i8 v4258 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4258 = v4257;

	goto c01_0381;

c01_0385:;

	if (v4234 != (i1)(+141)) goto c01_0386;

	i8 v4259 = (i8)(intptr_t)(ws+3664);
	i4 v4260 = *(i4*)(intptr_t)v4259;
	i4 v4261 = (i4)-1;
	if (v4260==v4261) goto c01_038a; else goto c01_038b;

c01_038a:;

	i8 v4262 = (i8)(intptr_t)(ws+3656);
	i4 v4263 = *(i4*)(intptr_t)v4262;
	i4 v4264 = -v4263;
	i8 v4265 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4265 = v4264;

	goto c01_0387;

c01_038b:;

	i8 v4266 = (i8)(intptr_t)(ws+3656);
	i4 v4267 = *(i4*)(intptr_t)v4266;
	i8 v4268 = (i8)(intptr_t)(ws+3664);
	i4 v4269 = *(i4*)(intptr_t)v4268;
	i4 v4270 = ((s4)v4269 == -1) ? (0U-v4267) : (s4)v4267/(s4)v4269;
	i8 v4271 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4271 = v4270;

c01_0387:;

	goto c01_0381;

c01_0386:;

	if (v4234 != (i1)(+146)) goto c01_038c;

	i8 v4272 = (i8)(intptr_t)(ws+3669);
	i1 v4273 = *(i1*)(intptr_t)v4272;
	i1 v4274 = (i1)+8;
	if (v4273==v4274) goto c01_0397; else goto c01_0395;

c01_0397:;

	i8 v4275 = (i8)(intptr_t)(ws+3656);
	i4 v4276 = *(i4*)(intptr_t)v4275;
	i4 v4277 = (i4)+0;
	if ((s4)v4276<(s4)v4277) goto c01_0396; else goto c01_0395;

c01_0396:;

	i4 v4278 = (i4)+0;
	i8 v4279 = (i8)(intptr_t)(ws+3664);
	i4 v4280 = *(i4*)(intptr_t)v4279;
	if ((s4)v4278<(s4)v4280) goto c01_0394; else goto c01_0395;

c01_0394:;

	i8 v4281 = (i8)(intptr_t)(ws+3664);
	i4 v4282 = *(i4*)(intptr_t)v4281;
	i8 v4283 = (i8)(intptr_t)(ws+3672);
	*(i4*)(intptr_t)v4283 = v4282;

	i4 v4284 = (i4)-1;
	i8 v4285 = (i8)(intptr_t)(ws+3672);
	i4 v4286 = *(i4*)(intptr_t)v4285;
	i4 v4287 = (0U+v4284)%v4286;
	i8 v4288 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4288 = v4287;

	i8 v4289 = (i8)(intptr_t)(ws+3656);
	i4 v4290 = *(i4*)(intptr_t)v4289;
	i8 v4291 = (i8)(intptr_t)(ws+3680);
	*(i4*)(intptr_t)v4291 = v4290;

	i1 v4292 = (i1)+32;
	i8 v4293 = (i8)(intptr_t)(ws+3684);
	*(i1*)(intptr_t)v4293 = v4292;

c01_0398:;

	i8 v4294 = (i8)(intptr_t)(ws+3684);
	i1 v4295 = *(i1*)(intptr_t)v4294;
	i1 v4296 = (i1)+0;
	if (v4295==v4296) goto c01_039d; else goto c01_039c;

c01_039c:;

	i8 v4297 = (i8)(intptr_t)(ws+3676);
	i4 v4298 = *(i4*)(intptr_t)v4297;
	i1 v4299 = (i1)+1;
	i4 v4300 = ((i4)v4298)<<v4299;
	i8 v4301 = (i8)(intptr_t)(ws+3680);
	i4 v4302 = *(i4*)(intptr_t)v4301;
	i1 v4303 = (i1)+31;
	i4 v4304 = ((i4)v4302)>>v4303;
	i4 v4305 = (0U+v4300)|v4304;
	i8 v4306 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4306 = v4305;

	i8 v4307 = (i8)(intptr_t)(ws+3676);
	i4 v4308 = *(i4*)(intptr_t)v4307;
	i8 v4309 = (i8)(intptr_t)(ws+3672);
	i4 v4310 = *(i4*)(intptr_t)v4309;
	if (v4308<v4310) goto c01_03a2; else goto c01_03a1;

c01_03a1:;

	i8 v4311 = (i8)(intptr_t)(ws+3676);
	i4 v4312 = *(i4*)(intptr_t)v4311;
	i8 v4313 = (i8)(intptr_t)(ws+3672);
	i4 v4314 = *(i4*)(intptr_t)v4313;
	i4 v4315 = (0U+v4312)-v4314;
	i8 v4316 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4316 = v4315;

c01_03a2:;

c01_039e:;

	i8 v4317 = (i8)(intptr_t)(ws+3680);
	i4 v4318 = *(i4*)(intptr_t)v4317;
	i1 v4319 = (i1)+1;
	i4 v4320 = ((i4)v4318)<<v4319;
	i8 v4321 = (i8)(intptr_t)(ws+3680);
	*(i4*)(intptr_t)v4321 = v4320;

	i8 v4322 = (i8)(intptr_t)(ws+3684);
	i1 v4323 = *(i1*)(intptr_t)v4322;
	i1 v4324 = (0U+v4323)+(i1)(-1);
	i8 v4325 = (i8)(intptr_t)(ws+3684);
	*(i1*)(intptr_t)v4325 = v4324;

	goto c01_0398;

c01_039d:;

	i8 v4326 = (i8)(intptr_t)(ws+3676);
	i4 v4327 = *(i4*)(intptr_t)v4326;
	i8 v4328 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4328 = v4327;

	goto c01_038d;

c01_0395:;

	i8 v4329 = (i8)(intptr_t)(ws+3656);
	i4 v4330 = *(i4*)(intptr_t)v4329;
	i8 v4331 = (i8)(intptr_t)(ws+3664);
	i4 v4332 = *(i4*)(intptr_t)v4331;
	i4 v4333 = (0U+v4330)%v4332;
	i8 v4334 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4334 = v4333;

c01_038d:;

	goto c01_0381;

c01_038c:;

	if (v4234 != (i1)(+151)) goto c01_03a3;

	i8 v4335 = (i8)(intptr_t)(ws+3664);
	i4 v4336 = *(i4*)(intptr_t)v4335;
	i4 v4337 = (i4)-1;
	if (v4336==v4337) goto c01_03a7; else goto c01_03a8;

c01_03a7:;

	i4 v4338 = (i4)+0;
	i8 v4339 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4339 = v4338;

	goto c01_03a4;

c01_03a8:;

	i8 v4340 = (i8)(intptr_t)(ws+3656);
	i4 v4341 = *(i4*)(intptr_t)v4340;
	i8 v4342 = (i8)(intptr_t)(ws+3664);
	i4 v4343 = *(i4*)(intptr_t)v4342;
	i4 v4344 = ((s4)v4343 == -1) ? 0 : (s4)v4341%(s4)v4343;
	i8 v4345 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4345 = v4344;

c01_03a4:;

	goto c01_0381;

c01_03a3:;

	if (v4234 != (i1)(+166)) goto c01_03a9;

	i8 v4346 = (i8)(intptr_t)(ws+3656);
	i4 v4347 = *(i4*)(intptr_t)v4346;
	i8 v4348 = (i8)(intptr_t)(ws+3664);
	i4 v4349 = *(i4*)(intptr_t)v4348;
	i4 v4350 = (0U+v4347)&v4349;
	i8 v4351 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4351 = v4350;

	goto c01_0381;

c01_03a9:;

	if (v4234 != (i1)(+171)) goto c01_03aa;

	i8 v4352 = (i8)(intptr_t)(ws+3656);
	i4 v4353 = *(i4*)(intptr_t)v4352;
	i8 v4354 = (i8)(intptr_t)(ws+3664);
	i4 v4355 = *(i4*)(intptr_t)v4354;
	i4 v4356 = (0U+v4353)|v4355;
	i8 v4357 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4357 = v4356;

	goto c01_0381;

c01_03aa:;

	if (v4234 != (i1)(+176)) goto c01_03ab;

	i8 v4358 = (i8)(intptr_t)(ws+3656);
	i4 v4359 = *(i4*)(intptr_t)v4358;
	i8 v4360 = (i8)(intptr_t)(ws+3664);
	i4 v4361 = *(i4*)(intptr_t)v4360;
	i4 v4362 = (0U+v4359)^v4361;
	i8 v4363 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4363 = v4362;

	goto c01_0381;

c01_03ab:;

	if (v4234 != (i1)(+116)) goto c01_03ac;

	i8 v4364 = (i8)(intptr_t)(ws+3669);
	i1 v4365 = *(i1*)(intptr_t)v4364;
	i1 v4366 = (i1)+8;
	if (v4365==v4366) goto c01_03b4; else goto c01_03b3;

c01_03b4:;

	i8 v4367 = (i8)(intptr_t)(ws+3670);
	i1 v4368 = *(i1*)(intptr_t)v4367;
	i1 v4369 = (i1)+32;
	if (v4368<v4369) goto c01_03b3; else goto c01_03b2;

c01_03b2:;

	i4 v4370 = (i4)+0;
	i8 v4371 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4371 = v4370;

	goto c01_03ad;

c01_03b3:;

	i8 v4372 = (i8)(intptr_t)(ws+3656);
	i4 v4373 = *(i4*)(intptr_t)v4372;
	i8 v4374 = (i8)(intptr_t)(ws+3670);
	i1 v4375 = *(i1*)(intptr_t)v4374;
	i4 v4376 = ((i4)v4373)<<v4375;
	i8 v4377 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4377 = v4376;

c01_03ad:;

	goto c01_0381;

c01_03ac:;

	if (v4234 != (i1)(+121)) goto c01_03b5;

	i8 v4378 = (i8)(intptr_t)(ws+3669);
	i1 v4379 = *(i1*)(intptr_t)v4378;
	i1 v4380 = (i1)+8;
	if (v4379==v4380) goto c01_03bd; else goto c01_03bc;

c01_03bd:;

	i8 v4381 = (i8)(intptr_t)(ws+3670);
	i1 v4382 = *(i1*)(intptr_t)v4381;
	i1 v4383 = (i1)+32;
	if (v4382<v4383) goto c01_03bc; else goto c01_03bb;

c01_03bb:;

	i4 v4384 = (i4)+0;
	i8 v4385 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4385 = v4384;

	i8 v4386 = (i8)(intptr_t)(ws+3656);
	i4 v4387 = *(i4*)(intptr_t)v4386;
	i4 v4388 = (i4)+0;
	if ((s4)v4387<(s4)v4388) goto c01_03c1; else goto c01_03c2;

c01_03c1:;

	i4 v4389 = (i4)-1;
	i8 v4390 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v4390 = v4389;

	i8 v4391 = (i8)(intptr_t)(ws+3688);
	i4 v4392 = *(i4*)(intptr_t)v4391;
	i8 v4393 = (i8)(intptr_t)(ws+3670);
	i1 v4394 = *(i1*)(intptr_t)v4393;
	i1 v4395 = (0U+v4394)+(i1)(-32);
	i4 v4396 = ((i4)v4392)>>v4395;
	i8 v4397 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4397 = v4396;

c01_03c2:;

c01_03be:;

	goto c01_03b6;

c01_03bc:;

	i8 v4398 = (i8)(intptr_t)(ws+3656);
	i4 v4399 = *(i4*)(intptr_t)v4398;
	i8 v4400 = (i8)(intptr_t)(ws+3670);
	i1 v4401 = *(i1*)(intptr_t)v4400;
	i4 v4402 = ((i4)v4399)>>v4401;
	i8 v4403 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4403 = v4402;

c01_03b6:;

	goto c01_0381;

c01_03b5:;

	if (v4234 != (i1)(+126)) goto c01_03c3;

	i8 v4404 = (i8)(intptr_t)(ws+3669);
	i1 v4405 = *(i1*)(intptr_t)v4404;
	i1 v4406 = (i1)+8;
	if (v4405==v4406) goto c01_03cb; else goto c01_03ca;

c01_03cb:;

	i8 v4407 = (i8)(intptr_t)(ws+3670);
	i1 v4408 = *(i1*)(intptr_t)v4407;
	i1 v4409 = (i1)+32;
	if (v4408<v4409) goto c01_03ca; else goto c01_03c9;

c01_03c9:;

	i4 v4410 = (i4)+0;
	i8 v4411 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4411 = v4410;

	i8 v4412 = (i8)(intptr_t)(ws+3656);
	i4 v4413 = *(i4*)(intptr_t)v4412;
	i4 v4414 = (i4)+0;
	if ((s4)v4413<(s4)v4414) goto c01_03cf; else goto c01_03d0;

c01_03cf:;

	i4 v4415 = (i4)-1;
	i8 v4416 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4416 = v4415;

c01_03d0:;

c01_03cc:;

	goto c01_03c4;

c01_03ca:;

	i8 v4417 = (i8)(intptr_t)(ws+3656);
	i4 v4418 = *(i4*)(intptr_t)v4417;
	i8 v4419 = (i8)(intptr_t)(ws+3670);
	i1 v4420 = *(i1*)(intptr_t)v4419;
	i4 v4421 = ((s4)v4418)>>v4420;
	i8 v4422 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4422 = v4421;

c01_03c4:;

	goto c01_0381;

c01_03c3:;

	i8 v4423 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v4423)();

c01_0381:;


	i8 v4424 = (i8)(intptr_t)(ws+3648);
	i4 v4425 = *(i4*)(intptr_t)v4424;
	*(i4*)(intptr_t)(ws+3696) = v4425;
	i8 v4426 = (i8)(intptr_t)(ws+3632);
	i8 v4427 = *(i8*)(intptr_t)v4426;
	i8 v4428 = (0U+v4427)+(i8)(+24);
	i8 v4429 = *(i8*)(intptr_t)v4428;
	*(i8*)(intptr_t)(ws+3704) = v4429;
	i8 v4430 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4430)();

	i4 v4431 = *(i4*)(intptr_t)(ws+3712);
	i8 v4432 = (i8)(intptr_t)(ws+3692);
	*(i4*)(intptr_t)v4432 = v4431;

	i8 v4433 = (i8)(intptr_t)(ws+3692);
	i4 v4434 = *(i4*)(intptr_t)v4433;
	i8 v4435 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4435 = v4434;

}
	void f170_FoldConstant1(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC1Op workspace at ws+3440 length ws+40
void f173_MidC1Op(void) {

	i8 v4436 = (i8)(intptr_t)(ws+3448);
	i8 v4437 = *(i8*)(intptr_t)v4436;
	i8 v4438 = (0U+v4437)+(i8)(+48);
	i1 v4439 = *(i1*)(intptr_t)v4438;
	i1 v4440 = (i1)+40;
	if (v4439==v4440) goto c01_03dc; else goto c01_03db;

c01_03dc:;

	i8 v4441 = (i8)(intptr_t)(ws+3441);
	i1 v4442 = *(i1*)(intptr_t)v4441;
	i1 v4443 = (i1)+8;
	if (v4442==v4443) goto c01_03de; else goto c01_03da;

c01_03de:;

	i8 v4444 = (i8)(intptr_t)(ws+3440);
	i1 v4445 = *(i1*)(intptr_t)v4444;
	i1 v4446 = (i1)+111;
	if (v4445==v4446) goto c01_03dd; else goto c01_03da;

c01_03dd:;

	i8 v4447 = (i8)(intptr_t)(ws+3448);
	i8 v4448 = *(i8*)(intptr_t)v4447;
	i4 v4449 = *(i4*)(intptr_t)v4448;
	i4 v4450 = (i4)-2147483648;
	if (v4449==v4450) goto c01_03db; else goto c01_03da;

c01_03da:;

	i8 v4451 = (i8)(intptr_t)(ws+3440);
	i1 v4452 = *(i1*)(intptr_t)v4451;
	*(i1*)(intptr_t)(ws+3480) = v4452;
	i8 v4453 = (i8)(intptr_t)(ws+3448);
	i8 v4454 = *(i8*)(intptr_t)v4453;
	*(i8*)(intptr_t)(ws+3488) = v4454;
	i8 v4455 = (i8)(intptr_t)(f170_FoldConstant1);

	((void(*)(void))(intptr_t)v4455)();

	i4 v4456 = *(i4*)(intptr_t)(ws+3496);
	i8 v4457 = (i8)(intptr_t)(ws+3464);
	*(i4*)(intptr_t)v4457 = v4456;

	i8 v4458 = (i8)(intptr_t)(ws+3464);
	i4 v4459 = *(i4*)(intptr_t)v4458;
	i8 v4460 = (i8)(intptr_t)(ws+3448);
	i8 v4461 = *(i8*)(intptr_t)v4460;
	*(i4*)(intptr_t)v4461 = v4459;

	i8 v4462 = (i8)(intptr_t)(ws+3448);
	i8 v4463 = *(i8*)(intptr_t)v4462;
	i8 v4464 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4464 = v4463;

	goto c01_03d1;

c01_03db:;

	i8 v4465 = (i8)(intptr_t)(ws+3441);
	i1 v4466 = *(i1*)(intptr_t)v4465;
	*(i1*)(intptr_t)(ws+3624) = v4466;
	i8 v4467 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4467)();

	i1 v4468 = *(i1*)(intptr_t)(ws+3625);
	i8 v4469 = (i8)(intptr_t)(ws+3468);
	*(i1*)(intptr_t)v4469 = v4468;

	i8 v4470 = (i8)(intptr_t)(ws+3440);
	i1 v4471 = *(i1*)(intptr_t)v4470;
	i8 v4472 = (i8)(intptr_t)(ws+3468);
	i1 v4473 = *(i1*)(intptr_t)v4472;
	i1 v4474 = (0U+v4471)+v4473;
	*(i1*)(intptr_t)(ws+3648) = v4474;
	i8 v4475 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4475)();

	i8 v4476 = *(i8*)(intptr_t)(ws+3656);
	i8 v4477 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v4477 = v4476;

	i8 v4478 = (i8)(intptr_t)(ws+3472);
	i8 v4479 = *(i8*)(intptr_t)v4478;
	i8 v4480 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4480 = v4479;

	i8 v4481 = (i8)(intptr_t)(ws+3448);
	i8 v4482 = *(i8*)(intptr_t)v4481;
	i8 v4483 = (i8)(intptr_t)(ws+3456);
	i8 v4484 = *(i8*)(intptr_t)v4483;
	i8 v4485 = (0U+v4484)+(i8)(+32);
	*(i8*)(intptr_t)v4485 = v4482;

c01_03d1:;

}

// GetPowerOfTwo workspace at ws+3624 length ws+5
void f174_GetPowerOfTwo(void) {

	i1 v4486 = (i1)+0;
	i8 v4487 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4487 = v4486;

	i4 v4488 = (i4)+0;
	i8 v4489 = (i8)(intptr_t)(ws+3624);
	i4 v4490 = *(i4*)(intptr_t)v4489;
	if ((s4)v4488<(s4)v4490) goto c01_03e6; else goto c01_03e5;

c01_03e6:;

	i8 v4491 = (i8)(intptr_t)(ws+3624);
	i4 v4492 = *(i4*)(intptr_t)v4491;
	i8 v4493 = (i8)(intptr_t)(ws+3624);
	i4 v4494 = *(i4*)(intptr_t)v4493;
	i4 v4495 = (0U+v4494)+(i4)(-1);
	i4 v4496 = (0U+v4492)&v4495;
	i4 v4497 = (i4)+0;
	if (v4496==v4497) goto c01_03e4; else goto c01_03e5;

c01_03e4:;

c01_03e7:;

	i8 v4498 = (i8)(intptr_t)(ws+3624);
	i4 v4499 = *(i4*)(intptr_t)v4498;
	i4 v4500 = (i4)+0;
	if (v4499==v4500) goto c01_03ec; else goto c01_03eb;

c01_03eb:;

	i8 v4501 = (i8)(intptr_t)(ws+3628);
	i1 v4502 = *(i1*)(intptr_t)v4501;
	i1 v4503 = (0U+v4502)+(i1)(+1);
	i8 v4504 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4504 = v4503;

	i8 v4505 = (i8)(intptr_t)(ws+3624);
	i4 v4506 = *(i4*)(intptr_t)v4505;
	i1 v4507 = (i1)+1;
	i4 v4508 = ((s4)v4506)>>v4507;
	i8 v4509 = (i8)(intptr_t)(ws+3624);
	*(i4*)(intptr_t)v4509 = v4508;

	goto c01_03e7;

c01_03ec:;

c01_03e5:;

c01_03df:;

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

	i8 v4510 = (i8)(intptr_t)(ws+3512);
	i8 v4511 = *(i8*)(intptr_t)v4510;
	i8 v4512 = (0U+v4511)+(i8)(+48);
	i1 v4513 = *(i1*)(intptr_t)v4512;
	i1 v4514 = (i1)+40;
	if (v4513==v4514) goto c01_03f0; else goto c01_03f1;

c01_03f0:;

	i8 v4515 = (i8)(intptr_t)(ws+3512);
	i8 v4516 = *(i8*)(intptr_t)v4515;
	i4 v4517 = *(i4*)(intptr_t)v4516;
	*(i4*)(intptr_t)(ws+3696) = v4517;
	i8 v4518 = (i8)(intptr_t)(ws+3512);
	i8 v4519 = *(i8*)(intptr_t)v4518;
	i8 v4520 = (0U+v4519)+(i8)(+24);
	i8 v4521 = *(i8*)(intptr_t)v4520;
	*(i8*)(intptr_t)(ws+3704) = v4521;
	i8 v4522 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4522)();

	i4 v4523 = *(i4*)(intptr_t)(ws+3712);
	i8 v4524 = (i8)(intptr_t)(ws+3536);
	*(i4*)(intptr_t)v4524 = v4523;

	i8 v4525 = (i8)(intptr_t)(ws+3536);
	i4 v4526 = *(i4*)(intptr_t)v4525;
	i8 v4527 = (i8)(intptr_t)(ws+3512);
	i8 v4528 = *(i8*)(intptr_t)v4527;
	*(i4*)(intptr_t)v4528 = v4526;

c01_03f1:;

c01_03ed:;

	i8 v4529 = (i8)(intptr_t)(ws+3520);
	i8 v4530 = *(i8*)(intptr_t)v4529;
	i8 v4531 = (0U+v4530)+(i8)(+48);
	i1 v4532 = *(i1*)(intptr_t)v4531;
	i1 v4533 = (i1)+40;
	if (v4532==v4533) goto c01_03f5; else goto c01_03f6;

c01_03f5:;

	i8 v4534 = (i8)(intptr_t)(ws+3520);
	i8 v4535 = *(i8*)(intptr_t)v4534;
	i4 v4536 = *(i4*)(intptr_t)v4535;
	*(i4*)(intptr_t)(ws+3696) = v4536;
	i8 v4537 = (i8)(intptr_t)(ws+3520);
	i8 v4538 = *(i8*)(intptr_t)v4537;
	i8 v4539 = (0U+v4538)+(i8)(+24);
	i8 v4540 = *(i8*)(intptr_t)v4539;
	*(i8*)(intptr_t)(ws+3704) = v4540;
	i8 v4541 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4541)();

	i4 v4542 = *(i4*)(intptr_t)(ws+3712);
	i8 v4543 = (i8)(intptr_t)(ws+3540);
	*(i4*)(intptr_t)v4543 = v4542;

	i8 v4544 = (i8)(intptr_t)(ws+3540);
	i4 v4545 = *(i4*)(intptr_t)v4544;
	i8 v4546 = (i8)(intptr_t)(ws+3520);
	i8 v4547 = *(i8*)(intptr_t)v4546;
	*(i4*)(intptr_t)v4547 = v4545;

c01_03f6:;

c01_03f2:;

	i8 v4548 = (i8)(intptr_t)(ws+3504);
	i1 v4549 = *(i1*)(intptr_t)v4548;
	i1 v4550 = (i1)+131;
	if (v4549==v4550) goto c01_0403; else goto c01_0401;

c01_0403:;

	i8 v4551 = (i8)(intptr_t)(ws+3520);
	i8 v4552 = *(i8*)(intptr_t)v4551;
	i8 v4553 = (0U+v4552)+(i8)(+48);
	i1 v4554 = *(i1*)(intptr_t)v4553;
	i1 v4555 = (i1)+40;
	if (v4554==v4555) goto c01_0402; else goto c01_0401;

c01_0402:;

	i8 v4556 = (i8)(intptr_t)(ws+3505);
	i1 v4557 = *(i1*)(intptr_t)v4556;
	i1 v4558 = (i1)+8;
	if (v4557==v4558) goto c01_0404; else goto c01_0400;

c01_0404:;

	i8 v4559 = (i8)(intptr_t)(ws+3520);
	i8 v4560 = *(i8*)(intptr_t)v4559;
	i4 v4561 = *(i4*)(intptr_t)v4560;
	i4 v4562 = (i4)-2147483648;
	if (v4561==v4562) goto c01_0401; else goto c01_0400;

c01_0400:;

	i8 v4563 = (i8)(intptr_t)(ws+3520);
	i8 v4564 = *(i8*)(intptr_t)v4563;
	i4 v4565 = *(i4*)(intptr_t)v4564;
	i4 v4566 = -v4565;
	i8 v4567 = (i8)(intptr_t)(ws+3520);
	i8 v4568 = *(i8*)(intptr_t)v4567;
	*(i4*)(intptr_t)v4568 = v4566;

	i1 v4569 = (i1)+156;
	i8 v4570 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4570 = v4569;

c01_0401:;

c01_03f7:;

	i8 v4571 = (i8)(intptr_t)(ws+3504);
	i1 v4572 = *(i1*)(intptr_t)v4571;
	i1 v4573 = (i1)+156;
	if (v4572<v4573) goto c01_0409; else goto c01_0408;

c01_0408:;

	i8 v4574 = (i8)(intptr_t)(ws+3512);
	i8 v4575 = *(i8*)(intptr_t)v4574;
	i8 v4576 = (0U+v4575)+(i8)(+48);
	i1 v4577 = *(i1*)(intptr_t)v4576;
	i1 v4578 = (i1)+40;
	if (v4577==v4578) goto c01_040d; else goto c01_040e;

c01_040d:;

	i8 v4579 = (i8)(intptr_t)(ws+3512);
	i8 v4580 = *(i8*)(intptr_t)v4579;
	i8 v4581 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4581 = v4580;

	i8 v4582 = (i8)(intptr_t)(ws+3520);
	i8 v4583 = *(i8*)(intptr_t)v4582;
	i8 v4584 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4584 = v4583;

	i8 v4585 = (i8)(intptr_t)(ws+3544);
	i8 v4586 = *(i8*)(intptr_t)v4585;
	i8 v4587 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4587 = v4586;

c01_040e:;

c01_040a:;

	i8 v4588 = (i8)(intptr_t)(ws+3520);
	i8 v4589 = *(i8*)(intptr_t)v4588;
	i8 v4590 = (0U+v4589)+(i8)(+48);
	i1 v4591 = *(i1*)(intptr_t)v4590;
	i1 v4592 = (i1)+40;
	if (v4591==v4592) goto c01_041c; else goto c01_0419;

c01_041c:;

	i8 v4593 = (i8)(intptr_t)(ws+3512);
	i8 v4594 = *(i8*)(intptr_t)v4593;
	i8 v4595 = (0U+v4594)+(i8)(+48);
	i1 v4596 = *(i1*)(intptr_t)v4595;
	i8 v4597 = (i8)(intptr_t)(ws+3504);
	i1 v4598 = *(i1*)(intptr_t)v4597;
	if (v4596<v4598) goto c01_0419; else goto c01_041b;

c01_041b:;

	i8 v4599 = (i8)(intptr_t)(ws+3504);
	i1 v4600 = *(i1*)(intptr_t)v4599;
	i1 v4601 = (0U+v4600)+(i1)(+4);
	i8 v4602 = (i8)(intptr_t)(ws+3512);
	i8 v4603 = *(i8*)(intptr_t)v4602;
	i8 v4604 = (0U+v4603)+(i8)(+48);
	i1 v4605 = *(i1*)(intptr_t)v4604;
	if (v4601<v4605) goto c01_0419; else goto c01_041a;

c01_041a:;

	i8 v4606 = (i8)(intptr_t)(ws+3512);
	i8 v4607 = *(i8*)(intptr_t)v4606;
	i8 v4608 = (0U+v4607)+(i8)(+40);
	i8 v4609 = *(i8*)(intptr_t)v4608;
	i8 v4610 = (0U+v4609)+(i8)(+48);
	i1 v4611 = *(i1*)(intptr_t)v4610;
	i1 v4612 = (i1)+40;
	if (v4611==v4612) goto c01_0418; else goto c01_0419;

c01_0418:;

	i8 v4613 = (i8)(intptr_t)(ws+3504);
	i1 v4614 = *(i1*)(intptr_t)v4613;
	*(i1*)(intptr_t)(ws+3624) = v4614;
	i8 v4615 = (i8)(intptr_t)(ws+3505);
	i1 v4616 = *(i1*)(intptr_t)v4615;
	*(i1*)(intptr_t)(ws+3625) = v4616;
	i8 v4617 = (i8)(intptr_t)(ws+3512);
	i8 v4618 = *(i8*)(intptr_t)v4617;
	i8 v4619 = (0U+v4618)+(i8)(+40);
	i8 v4620 = *(i8*)(intptr_t)v4619;
	*(i8*)(intptr_t)(ws+3632) = v4620;
	i8 v4621 = (i8)(intptr_t)(ws+3520);
	i8 v4622 = *(i8*)(intptr_t)v4621;
	*(i8*)(intptr_t)(ws+3640) = v4622;
	i8 v4623 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4623)();

	i1 v4624 = *(i1*)(intptr_t)(ws+3648);
	i8 v4625 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v4625 = v4624;

	i8 v4626 = (i8)(intptr_t)(ws+3552);
	i1 v4627 = *(i1*)(intptr_t)v4626;
	i1 v4628 = (i1)+0;
	if (v4627==v4628) goto c01_0421; else goto c01_0420;

c01_0420:;

	i8 v4629 = (i8)(intptr_t)(ws+3504);
	i1 v4630 = *(i1*)(intptr_t)v4629;
	*(i1*)(intptr_t)(ws+3624) = v4630;
	i8 v4631 = (i8)(intptr_t)(ws+3512);
	i8 v4632 = *(i8*)(intptr_t)v4631;
	i8 v4633 = (0U+v4632)+(i8)(+40);
	i8 v4634 = *(i8*)(intptr_t)v4633;
	*(i8*)(intptr_t)(ws+3632) = v4634;
	i8 v4635 = (i8)(intptr_t)(ws+3520);
	i8 v4636 = *(i8*)(intptr_t)v4635;
	*(i8*)(intptr_t)(ws+3640) = v4636;
	i8 v4637 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v4637)();

	i4 v4638 = *(i4*)(intptr_t)(ws+3648);
	i8 v4639 = (i8)(intptr_t)(ws+3556);
	*(i4*)(intptr_t)v4639 = v4638;

	i8 v4640 = (i8)(intptr_t)(ws+3556);
	i4 v4641 = *(i4*)(intptr_t)v4640;
	*(i4*)(intptr_t)(ws+3624) = v4641;
	i8 v4642 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v4642)();

	i8 v4643 = *(i8*)(intptr_t)(ws+3632);
	i8 v4644 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v4644 = v4643;

	i8 v4645 = (i8)(intptr_t)(ws+3560);
	i8 v4646 = *(i8*)(intptr_t)v4645;
	i8 v4647 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4647 = v4646;

	i8 v4648 = (i8)(intptr_t)(ws+3520);
	i8 v4649 = *(i8*)(intptr_t)v4648;
	*(i8*)(intptr_t)(ws+3624) = v4649;
	i8 v4650 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4650)();

	i8 v4651 = (i8)(intptr_t)(ws+3544);
	i8 v4652 = *(i8*)(intptr_t)v4651;
	i8 v4653 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4653 = v4652;

	i8 v4654 = (i8)(intptr_t)(ws+3512);
	i8 v4655 = *(i8*)(intptr_t)v4654;
	i8 v4656 = (0U+v4655)+(i8)(+32);
	i8 v4657 = *(i8*)(intptr_t)v4656;
	i8 v4658 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4658 = v4657;

	i8 v4659 = (i8)+0;
	i8 v4660 = (i8)(intptr_t)(ws+3512);
	i8 v4661 = *(i8*)(intptr_t)v4660;
	i8 v4662 = (0U+v4661)+(i8)(+32);
	*(i8*)(intptr_t)v4662 = v4659;

	i8 v4663 = (i8)(intptr_t)(ws+3512);
	i8 v4664 = *(i8*)(intptr_t)v4663;
	*(i8*)(intptr_t)(ws+3624) = v4664;
	i8 v4665 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4665)();

	i8 v4666 = (i8)(intptr_t)(ws+3544);
	i8 v4667 = *(i8*)(intptr_t)v4666;
	i8 v4668 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4668 = v4667;

c01_0421:;

c01_041d:;

c01_0419:;

c01_040f:;

c01_0409:;

c01_0405:;

	i8 v4669 = (i8)(intptr_t)(ws+3512);
	i8 v4670 = *(i8*)(intptr_t)v4669;
	i8 v4671 = (0U+v4670)+(i8)(+48);
	i1 v4672 = *(i1*)(intptr_t)v4671;
	i1 v4673 = (i1)+40;
	if (v4672==v4673) goto c01_0428; else goto c01_0429;

c01_0429:;

	i8 v4674 = (i8)(intptr_t)(ws+3520);
	i8 v4675 = *(i8*)(intptr_t)v4674;
	i8 v4676 = (0U+v4675)+(i8)(+48);
	i1 v4677 = *(i1*)(intptr_t)v4676;
	i1 v4678 = (i1)+40;
	if (v4677==v4678) goto c01_0427; else goto c01_0428;

c01_0427:;

	i8 v4679 = (i8)(intptr_t)(ws+3504);
	i1 v4680 = *(i1*)(intptr_t)v4679;
	i1 v4681 = (i1)+161;
	if (v4680==v4681) goto c01_042f; else goto c01_0431;

c01_0431:;

	i8 v4682 = (i8)(intptr_t)(ws+3504);
	i1 v4683 = *(i1*)(intptr_t)v4682;
	i1 v4684 = (i1)+136;
	if (v4683==v4684) goto c01_042f; else goto c01_0430;

c01_042f:;

	i8 v4685 = (i8)(intptr_t)(ws+3520);
	i8 v4686 = *(i8*)(intptr_t)v4685;
	i4 v4687 = *(i4*)(intptr_t)v4686;
	i8 v4688 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4688 = v4687;

	i8 v4689 = (i8)(intptr_t)(ws+3568);
	i4 v4690 = *(i4*)(intptr_t)v4689;
	*(i4*)(intptr_t)(ws+3624) = v4690;
	i8 v4691 = (i8)(intptr_t)(f174_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4691)();

	i1 v4692 = *(i1*)(intptr_t)(ws+3628);
	i8 v4693 = (i8)(intptr_t)(ws+3572);
	*(i1*)(intptr_t)v4693 = v4692;

	i8 v4694 = (i8)(intptr_t)(ws+3572);
	i1 v4695 = *(i1*)(intptr_t)v4694;
	i8 v4696 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4696 = v4695;

	i8 v4697 = (i8)(intptr_t)(ws+3573);
	i1 v4698 = *(i1*)(intptr_t)v4697;
	i1 v4699 = (i1)+0;
	if (v4698==v4699) goto c01_0436; else goto c01_0435;

c01_0435:;

	i8 v4700 = (i8)(intptr_t)(ws+3520);
	i8 v4701 = *(i8*)(intptr_t)v4700;
	*(i8*)(intptr_t)(ws+3624) = v4701;
	i8 v4702 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4702)();

	i8 v4703 = (i8)(intptr_t)(ws+3573);
	i1 v4704 = *(i1*)(intptr_t)v4703;
	i1 v4705 = (0U+v4704)+(i1)(-1);
	i4 v4706 = v4705;
	*(i4*)(intptr_t)(ws+3624) = v4706;
	i8 v4707 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v4707)();

	i8 v4708 = *(i8*)(intptr_t)(ws+3632);
	i8 v4709 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v4709 = v4708;

	i8 v4710 = (i8)(intptr_t)(ws+3576);
	i8 v4711 = *(i8*)(intptr_t)v4710;
	i8 v4712 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4712 = v4711;

	i8 v4713 = (i8)(intptr_t)(ws+3504);
	i1 v4714 = *(i1*)(intptr_t)v4713;

	if (v4714 != (i1)(+161)) goto c01_0438;

	i1 v4715 = (i1)+116;
	i8 v4716 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4716 = v4715;

	goto c01_0437;

c01_0438:;

	if (v4714 != (i1)(+136)) goto c01_0439;

	i1 v4717 = (i1)+121;
	i8 v4718 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4718 = v4717;

c01_0439:;

c01_0437:;


c01_0436:;

c01_0432:;

c01_0430:;

c01_042a:;

	i8 v4719 = (i8)(intptr_t)(ws+3504);
	i1 v4720 = *(i1*)(intptr_t)v4719;
	i1 v4721 = (i1)+146;
	if (v4720==v4721) goto c01_043d; else goto c01_043e;

c01_043d:;

	i8 v4722 = (i8)(intptr_t)(ws+3520);
	i8 v4723 = *(i8*)(intptr_t)v4722;
	i4 v4724 = *(i4*)(intptr_t)v4723;
	i8 v4725 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4725 = v4724;

	i8 v4726 = (i8)(intptr_t)(ws+3568);
	i4 v4727 = *(i4*)(intptr_t)v4726;
	*(i4*)(intptr_t)(ws+3624) = v4727;
	i8 v4728 = (i8)(intptr_t)(f174_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4728)();

	i1 v4729 = *(i1*)(intptr_t)(ws+3628);
	i8 v4730 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v4730 = v4729;

	i8 v4731 = (i8)(intptr_t)(ws+3584);
	i1 v4732 = *(i1*)(intptr_t)v4731;
	i8 v4733 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4733 = v4732;

	i8 v4734 = (i8)(intptr_t)(ws+3573);
	i1 v4735 = *(i1*)(intptr_t)v4734;
	i1 v4736 = (i1)+0;
	if (v4735==v4736) goto c01_0443; else goto c01_0442;

c01_0442:;

	i8 v4737 = (i8)(intptr_t)(ws+3520);
	i8 v4738 = *(i8*)(intptr_t)v4737;
	*(i8*)(intptr_t)(ws+3624) = v4738;
	i8 v4739 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4739)();

	i8 v4740 = (i8)(intptr_t)(ws+3568);
	i4 v4741 = *(i4*)(intptr_t)v4740;
	i4 v4742 = (0U+v4741)+(i4)(-1);
	*(i4*)(intptr_t)(ws+3624) = v4742;
	i8 v4743 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v4743)();

	i8 v4744 = *(i8*)(intptr_t)(ws+3632);
	i8 v4745 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4745 = v4744;

	i8 v4746 = (i8)(intptr_t)(ws+3592);
	i8 v4747 = *(i8*)(intptr_t)v4746;
	i8 v4748 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4748 = v4747;

	i1 v4749 = (i1)+166;
	i8 v4750 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4750 = v4749;

c01_0443:;

c01_043f:;

c01_043e:;

c01_043a:;

	i8 v4751 = (i8)(intptr_t)(ws+3504);
	i1 v4752 = *(i1*)(intptr_t)v4751;
	i1 v4753 = (i1)+116;
	if (v4752==v4753) goto c01_044b; else goto c01_044e;

c01_044e:;

	i8 v4754 = (i8)(intptr_t)(ws+3504);
	i1 v4755 = *(i1*)(intptr_t)v4754;
	i1 v4756 = (i1)+121;
	if (v4755==v4756) goto c01_044b; else goto c01_044d;

c01_044d:;

	i8 v4757 = (i8)(intptr_t)(ws+3504);
	i1 v4758 = *(i1*)(intptr_t)v4757;
	i1 v4759 = (i1)+126;
	if (v4758==v4759) goto c01_044b; else goto c01_044c;

c01_044b:;

	i8 v4760 = (i8)(intptr_t)(ws+3520);
	i8 v4761 = *(i8*)(intptr_t)v4760;
	i4 v4762 = *(i4*)(intptr_t)v4761;
	i4 v4763 = (i4)+0;
	if (v4762==v4763) goto c01_0452; else goto c01_0453;

c01_0452:;

	i8 v4764 = (i8)(intptr_t)(ws+3520);
	i8 v4765 = *(i8*)(intptr_t)v4764;
	*(i8*)(intptr_t)(ws+3624) = v4765;
	i8 v4766 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4766)();

	i8 v4767 = (i8)(intptr_t)(ws+3512);
	i8 v4768 = *(i8*)(intptr_t)v4767;
	i8 v4769 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4769 = v4768;

	return;

c01_0453:;

c01_044f:;

c01_044c:;

c01_0444:;

	i8 v4770 = (i8)(intptr_t)(ws+3504);
	i1 v4771 = *(i1*)(intptr_t)v4770;
	i1 v4772 = (i1)+156;
	if (v4771==v4772) goto c01_0459; else goto c01_045b;

c01_045b:;

	i8 v4773 = (i8)(intptr_t)(ws+3504);
	i1 v4774 = *(i1*)(intptr_t)v4773;
	i1 v4775 = (i1)+131;
	if (v4774==v4775) goto c01_0459; else goto c01_045a;

c01_0459:;

	i8 v4776 = (i8)(intptr_t)(ws+3520);
	i8 v4777 = *(i8*)(intptr_t)v4776;
	i4 v4778 = *(i4*)(intptr_t)v4777;
	i4 v4779 = (i4)+0;
	if (v4778==v4779) goto c01_045f; else goto c01_0460;

c01_045f:;

	i8 v4780 = (i8)(intptr_t)(ws+3520);
	i8 v4781 = *(i8*)(intptr_t)v4780;
	*(i8*)(intptr_t)(ws+3624) = v4781;
	i8 v4782 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4782)();

	i8 v4783 = (i8)(intptr_t)(ws+3512);
	i8 v4784 = *(i8*)(intptr_t)v4783;
	i8 v4785 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4785 = v4784;

	return;

c01_0460:;

c01_045c:;

	i8 v4786 = (i8)(intptr_t)(ws+3512);
	i8 v4787 = *(i8*)(intptr_t)v4786;
	i8 v4788 = (0U+v4787)+(i8)(+48);
	i1 v4789 = *(i1*)(intptr_t)v4788;
	i1 v4790 = (i1)+42;
	if (v4789==v4790) goto c01_0464; else goto c01_0465;

c01_0464:;

	i8 v4791 = (i8)(intptr_t)(ws+3520);
	i8 v4792 = *(i8*)(intptr_t)v4791;
	i4 v4793 = *(i4*)(intptr_t)v4792;
	i2 v4794 = (s2)(s4)v4793;
	i8 v4795 = (i8)(intptr_t)(ws+3600);
	*(i2*)(intptr_t)v4795 = v4794;

	i8 v4796 = (i8)(intptr_t)(ws+3504);
	i1 v4797 = *(i1*)(intptr_t)v4796;

	if (v4797 != (i1)(+156)) goto c01_0467;

	i8 v4798 = (i8)(intptr_t)(ws+3512);
	i8 v4799 = *(i8*)(intptr_t)v4798;
	i8 v4800 = (0U+v4799)+(i8)(+8);
	i2 v4801 = *(i2*)(intptr_t)v4800;
	i8 v4802 = (i8)(intptr_t)(ws+3600);
	i2 v4803 = *(i2*)(intptr_t)v4802;
	i2 v4804 = (0U+v4801)+v4803;
	i8 v4805 = (i8)(intptr_t)(ws+3512);
	i8 v4806 = *(i8*)(intptr_t)v4805;
	i8 v4807 = (0U+v4806)+(i8)(+8);
	*(i2*)(intptr_t)v4807 = v4804;

	i8 v4808 = (i8)(intptr_t)(ws+3520);
	i8 v4809 = *(i8*)(intptr_t)v4808;
	*(i8*)(intptr_t)(ws+3624) = v4809;
	i8 v4810 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4810)();

	i8 v4811 = (i8)(intptr_t)(ws+3512);
	i8 v4812 = *(i8*)(intptr_t)v4811;
	i8 v4813 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4813 = v4812;

	return;

c01_0467:;

	if (v4797 != (i1)(+131)) goto c01_0468;

	i8 v4814 = (i8)(intptr_t)(ws+3512);
	i8 v4815 = *(i8*)(intptr_t)v4814;
	i8 v4816 = (0U+v4815)+(i8)(+8);
	i2 v4817 = *(i2*)(intptr_t)v4816;
	i8 v4818 = (i8)(intptr_t)(ws+3600);
	i2 v4819 = *(i2*)(intptr_t)v4818;
	i2 v4820 = (0U+v4817)-v4819;
	i8 v4821 = (i8)(intptr_t)(ws+3512);
	i8 v4822 = *(i8*)(intptr_t)v4821;
	i8 v4823 = (0U+v4822)+(i8)(+8);
	*(i2*)(intptr_t)v4823 = v4820;

	i8 v4824 = (i8)(intptr_t)(ws+3520);
	i8 v4825 = *(i8*)(intptr_t)v4824;
	*(i8*)(intptr_t)(ws+3624) = v4825;
	i8 v4826 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4826)();

	i8 v4827 = (i8)(intptr_t)(ws+3512);
	i8 v4828 = *(i8*)(intptr_t)v4827;
	i8 v4829 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4829 = v4828;

	return;

c01_0468:;

c01_0466:;


c01_0465:;

c01_0461:;

c01_045a:;

c01_0454:;

c01_0428:;

c01_0422:;

	i8 v4830 = (i8)(intptr_t)(ws+3512);
	i8 v4831 = *(i8*)(intptr_t)v4830;
	i8 v4832 = (0U+v4831)+(i8)(+48);
	i1 v4833 = *(i1*)(intptr_t)v4832;
	i1 v4834 = (i1)+40;
	if (v4833==v4834) goto c01_0470; else goto c01_046f;

c01_0470:;

	i8 v4835 = (i8)(intptr_t)(ws+3520);
	i8 v4836 = *(i8*)(intptr_t)v4835;
	i8 v4837 = (0U+v4836)+(i8)(+48);
	i1 v4838 = *(i1*)(intptr_t)v4837;
	i1 v4839 = (i1)+40;
	if (v4838==v4839) goto c01_046e; else goto c01_046f;

c01_046e:;

	i8 v4840 = (i8)(intptr_t)(ws+3504);
	i1 v4841 = *(i1*)(intptr_t)v4840;
	*(i1*)(intptr_t)(ws+3624) = v4841;
	i8 v4842 = (i8)(intptr_t)(ws+3505);
	i1 v4843 = *(i1*)(intptr_t)v4842;
	*(i1*)(intptr_t)(ws+3625) = v4843;
	i8 v4844 = (i8)(intptr_t)(ws+3512);
	i8 v4845 = *(i8*)(intptr_t)v4844;
	*(i8*)(intptr_t)(ws+3632) = v4845;
	i8 v4846 = (i8)(intptr_t)(ws+3520);
	i8 v4847 = *(i8*)(intptr_t)v4846;
	*(i8*)(intptr_t)(ws+3640) = v4847;
	i8 v4848 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4848)();

	i1 v4849 = *(i1*)(intptr_t)(ws+3648);
	i8 v4850 = (i8)(intptr_t)(ws+3602);
	*(i1*)(intptr_t)v4850 = v4849;

	i8 v4851 = (i8)(intptr_t)(ws+3602);
	i1 v4852 = *(i1*)(intptr_t)v4851;
	i1 v4853 = (i1)+0;
	if (v4852==v4853) goto c01_0475; else goto c01_0474;

c01_0474:;

	i8 v4854 = (i8)(intptr_t)(ws+3504);
	i1 v4855 = *(i1*)(intptr_t)v4854;
	*(i1*)(intptr_t)(ws+3624) = v4855;
	i8 v4856 = (i8)(intptr_t)(ws+3512);
	i8 v4857 = *(i8*)(intptr_t)v4856;
	*(i8*)(intptr_t)(ws+3632) = v4857;
	i8 v4858 = (i8)(intptr_t)(ws+3520);
	i8 v4859 = *(i8*)(intptr_t)v4858;
	*(i8*)(intptr_t)(ws+3640) = v4859;
	i8 v4860 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v4860)();

	i4 v4861 = *(i4*)(intptr_t)(ws+3648);
	i8 v4862 = (i8)(intptr_t)(ws+3604);
	*(i4*)(intptr_t)v4862 = v4861;

	i8 v4863 = (i8)(intptr_t)(ws+3604);
	i4 v4864 = *(i4*)(intptr_t)v4863;
	i8 v4865 = (i8)(intptr_t)(ws+3512);
	i8 v4866 = *(i8*)(intptr_t)v4865;
	*(i4*)(intptr_t)v4866 = v4864;

	i8 v4867 = (i8)(intptr_t)(ws+3520);
	i8 v4868 = *(i8*)(intptr_t)v4867;
	*(i8*)(intptr_t)(ws+3624) = v4868;
	i8 v4869 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4869)();

	i8 v4870 = (i8)(intptr_t)(ws+3512);
	i8 v4871 = *(i8*)(intptr_t)v4870;
	i8 v4872 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4872 = v4871;

	return;

c01_0475:;

c01_0471:;

c01_046f:;

c01_0469:;

	i8 v4873 = (i8)(intptr_t)(ws+3505);
	i1 v4874 = *(i1*)(intptr_t)v4873;
	*(i1*)(intptr_t)(ws+3624) = v4874;
	i8 v4875 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4875)();

	i1 v4876 = *(i1*)(intptr_t)(ws+3625);
	i8 v4877 = (i8)(intptr_t)(ws+3608);
	*(i1*)(intptr_t)v4877 = v4876;

	i8 v4878 = (i8)(intptr_t)(ws+3504);
	i1 v4879 = *(i1*)(intptr_t)v4878;
	i8 v4880 = (i8)(intptr_t)(ws+3608);
	i1 v4881 = *(i1*)(intptr_t)v4880;
	i1 v4882 = (0U+v4879)+v4881;
	*(i1*)(intptr_t)(ws+3648) = v4882;
	i8 v4883 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4883)();

	i8 v4884 = *(i8*)(intptr_t)(ws+3656);
	i8 v4885 = (i8)(intptr_t)(ws+3616);
	*(i8*)(intptr_t)v4885 = v4884;

	i8 v4886 = (i8)(intptr_t)(ws+3616);
	i8 v4887 = *(i8*)(intptr_t)v4886;
	i8 v4888 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4888 = v4887;

	i8 v4889 = (i8)(intptr_t)(ws+3512);
	i8 v4890 = *(i8*)(intptr_t)v4889;
	i8 v4891 = (i8)(intptr_t)(ws+3528);
	i8 v4892 = *(i8*)(intptr_t)v4891;
	i8 v4893 = (0U+v4892)+(i8)(+32);
	*(i8*)(intptr_t)v4893 = v4890;

	i8 v4894 = (i8)(intptr_t)(ws+3520);
	i8 v4895 = *(i8*)(intptr_t)v4894;
	i8 v4896 = (i8)(intptr_t)(ws+3528);
	i8 v4897 = *(i8*)(intptr_t)v4896;
	i8 v4898 = (0U+v4897)+(i8)(+40);
	*(i8*)(intptr_t)v4898 = v4895;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidCCast workspace at ws+3504 length ws+48
void f176_MidCCast(void) {

	i8 v4899 = (i8)(intptr_t)(ws+3512);
	i8 v4900 = *(i8*)(intptr_t)v4899;
	i8 v4901 = (0U+v4900)+(i8)(+48);
	i1 v4902 = *(i1*)(intptr_t)v4901;
	i1 v4903 = (i1)+40;
	if (v4902==v4903) goto c01_0479; else goto c01_047a;

c01_0479:;

	i8 v4904 = (i8)(intptr_t)(ws+3504);
	i1 v4905 = *(i1*)(intptr_t)v4904;
	i1 v4906 = (i1)+8;
	if (v4905==v4906) goto c01_0485; else goto c01_0482;

c01_0485:;

	i8 v4907 = (i8)(intptr_t)(ws+3520);
	i1 v4908 = *(i1*)(intptr_t)v4907;
	i1 v4909 = (i1)+0;
	if (v4908==v4909) goto c01_0484; else goto c01_0482;

c01_0484:;

	i8 v4910 = (i8)(intptr_t)(ws+3512);
	i8 v4911 = *(i8*)(intptr_t)v4910;
	i8 v4912 = (0U+v4911)+(i8)(+24);
	i8 v4913 = *(i8*)(intptr_t)v4912;
	i8 v4914 = (i8)+0;
	if (v4913==v4914) goto c01_0482; else goto c01_0483;

c01_0482:;

	i8 v4915 = (i8)(intptr_t)(ws+3512);
	i8 v4916 = *(i8*)(intptr_t)v4915;
	i8 v4917 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4917 = v4916;

	return;

c01_0483:;

c01_047b:;

	i8 v4918 = (i8)(intptr_t)(ws+3512);
	i8 v4919 = *(i8*)(intptr_t)v4918;
	i8 v4920 = (0U+v4919)+(i8)(+24);
	i8 v4921 = *(i8*)(intptr_t)v4920;
	i8 v4922 = (0U+v4921)+(i8)(+48);
	i2 v4923 = *(i2*)(intptr_t)v4922;
	i2 v4924 = (i2)+4;
	if (v4923==v4924) goto c01_048d; else goto c01_048b;

c01_048d:;

	i8 v4925 = (i8)(intptr_t)(ws+3512);
	i8 v4926 = *(i8*)(intptr_t)v4925;
	i4 v4927 = *(i4*)(intptr_t)v4926;
	i4 v4928 = (i4)+0;
	if ((s4)v4927<(s4)v4928) goto c01_048c; else goto c01_048b;

c01_048b:;

	i8 v4929 = (i8)(intptr_t)(ws+3512);
	i8 v4930 = *(i8*)(intptr_t)v4929;
	i8 v4931 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4931 = v4930;

	return;

c01_048c:;

c01_0486:;

c01_047a:;

c01_0476:;

	i8 v4932 = (i8)(intptr_t)(ws+3512);
	i8 v4933 = *(i8*)(intptr_t)v4932;
	i8 v4934 = (0U+v4933)+(i8)(+24);
	i8 v4935 = *(i8*)(intptr_t)v4934;
	i8 v4936 = (0U+v4935)+(i8)(+48);
	i2 v4937 = *(i2*)(intptr_t)v4936;
	i1 v4938 = v4937;
	i8 v4939 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v4939 = v4938;

	i8 v4940 = (i8)(intptr_t)(ws+3536);
	i1 v4941 = *(i1*)(intptr_t)v4940;
	i8 v4942 = (i8)(intptr_t)(ws+3504);
	i1 v4943 = *(i1*)(intptr_t)v4942;
	if (v4941==v4943) goto c01_0491; else goto c01_0492;

c01_0491:;

	i8 v4944 = (i8)(intptr_t)(ws+3512);
	i8 v4945 = *(i8*)(intptr_t)v4944;
	i8 v4946 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4946 = v4945;

	goto c01_048e;

c01_0492:;

	i8 v4947 = (i8)(intptr_t)(ws+3536);
	i1 v4948 = *(i1*)(intptr_t)v4947;

	if (v4948 != (i1)(+1)) goto c01_0494;

	i1 v4949 = (i1)+86;
	i8 v4950 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4950 = v4949;

	goto c01_0493;

c01_0494:;

	if (v4948 != (i1)(+2)) goto c01_0495;

	i1 v4951 = (i1)+91;
	i8 v4952 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4952 = v4951;

	goto c01_0493;

c01_0495:;

	if (v4948 != (i1)(+4)) goto c01_0496;

	i1 v4953 = (i1)+96;
	i8 v4954 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4954 = v4953;

	goto c01_0493;

c01_0496:;

	if (v4948 != (i1)(+8)) goto c01_0497;

	i1 v4955 = (i1)+101;
	i8 v4956 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4956 = v4955;

c01_0497:;

c01_0493:;


	i8 v4957 = (i8)(intptr_t)(ws+3504);
	i1 v4958 = *(i1*)(intptr_t)v4957;
	*(i1*)(intptr_t)(ws+3624) = v4958;
	i8 v4959 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4959)();

	i1 v4960 = *(i1*)(intptr_t)(ws+3625);
	i8 v4961 = (i8)(intptr_t)(ws+3538);
	*(i1*)(intptr_t)v4961 = v4960;

	i8 v4962 = (i8)(intptr_t)(ws+3537);
	i1 v4963 = *(i1*)(intptr_t)v4962;
	i8 v4964 = (i8)(intptr_t)(ws+3538);
	i1 v4965 = *(i1*)(intptr_t)v4964;
	i1 v4966 = (0U+v4963)+v4965;
	*(i1*)(intptr_t)(ws+3648) = v4966;
	i8 v4967 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4967)();

	i8 v4968 = *(i8*)(intptr_t)(ws+3656);
	i8 v4969 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4969 = v4968;

	i8 v4970 = (i8)(intptr_t)(ws+3544);
	i8 v4971 = *(i8*)(intptr_t)v4970;
	i8 v4972 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4972 = v4971;

	i8 v4973 = (i8)(intptr_t)(ws+3512);
	i8 v4974 = *(i8*)(intptr_t)v4973;
	i8 v4975 = (i8)(intptr_t)(ws+3528);
	i8 v4976 = *(i8*)(intptr_t)v4975;
	i8 v4977 = (0U+v4976)+(i8)(+32);
	*(i8*)(intptr_t)v4977 = v4974;

	i8 v4978 = (i8)(intptr_t)(ws+3520);
	i1 v4979 = *(i1*)(intptr_t)v4978;
	i8 v4980 = (i8)(intptr_t)(ws+3528);
	i8 v4981 = *(i8*)(intptr_t)v4980;
	*(i1*)(intptr_t)v4981 = v4979;

c01_048e:;

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+3608 length ws+1
void f177_E_b8(void) {

	i8 v4982 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3616) = v4982;
	i8 v4983 = (i8)(intptr_t)(ws+3608);
	i1 v4984 = *(i1*)(intptr_t)v4983;
	*(i1*)(intptr_t)(ws+3624) = v4984;
	i8 v4985 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v4985)();

}
	void f177_E_b8(void);
	void f177_E_b8(void);

// E_b16 workspace at ws+3584 length ws+2
void f178_E_b16(void) {

	i8 v4986 = (i8)(intptr_t)(ws+3584);
	i2 v4987 = *(i2*)(intptr_t)v4986;
	i1 v4988 = v4987;
	*(i1*)(intptr_t)(ws+3608) = v4988;
	i8 v4989 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4989)();

	i8 v4990 = (i8)(intptr_t)(ws+3584);
	i2 v4991 = *(i2*)(intptr_t)v4990;
	i1 v4992 = (i1)+8;
	i2 v4993 = ((i2)v4991)>>v4992;
	i1 v4994 = v4993;
	*(i1*)(intptr_t)(ws+3608) = v4994;
	i8 v4995 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4995)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);

// E_b32 workspace at ws+3576 length ws+4
void f179_E_b32(void) {

	i8 v4996 = (i8)(intptr_t)(ws+3576);
	i4 v4997 = *(i4*)(intptr_t)v4996;
	i2 v4998 = v4997;
	*(i2*)(intptr_t)(ws+3584) = v4998;
	i8 v4999 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4999)();

	i8 v5000 = (i8)(intptr_t)(ws+3576);
	i4 v5001 = *(i4*)(intptr_t)v5000;
	i1 v5002 = (i1)+16;
	i4 v5003 = ((i4)v5001)>>v5002;
	i2 v5004 = v5003;
	*(i2*)(intptr_t)(ws+3584) = v5004;
	i8 v5005 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5005)();

}
	void f178_E_b16(void);

// E_bsize workspace at ws+3576 length ws+2
void f180_E_bsize(void) {

	i8 v5006 = (i8)(intptr_t)(ws+3576);
	i2 v5007 = *(i2*)(intptr_t)v5006;
	*(i2*)(intptr_t)(ws+3584) = v5007;
	i8 v5008 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5008)();

}
	void f177_E_b8(void);

// E workspace at ws+3592 length ws+9
void f187_E(void) {

c01_0498:;

	i8 v5021 = (i8)(intptr_t)(ws+3592);
	i8 v5022 = *(i8*)(intptr_t)v5021;
	i1 v5023 = *(i1*)(intptr_t)v5022;
	i8 v5024 = (i8)(intptr_t)(ws+3600);
	*(i1*)(intptr_t)v5024 = v5023;

	i8 v5025 = (i8)(intptr_t)(ws+3592);
	i8 v5026 = *(i8*)(intptr_t)v5025;
	i8 v5027 = (0U+v5026)+(i8)(+1);
	i8 v5028 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v5028 = v5027;

	i8 v5029 = (i8)(intptr_t)(ws+3600);
	i1 v5030 = *(i1*)(intptr_t)v5029;
	i1 v5031 = (i1)+0;
	if (v5030==v5031) goto c01_049d; else goto c01_049e;

c01_049d:;

	goto c01_0499;

c01_049e:;

c01_049a:;

	i8 v5032 = (i8)(intptr_t)(ws+3600);
	i1 v5033 = *(i1*)(intptr_t)v5032;
	*(i1*)(intptr_t)(ws+3608) = v5033;
	i8 v5034 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5034)();

	goto c01_0498;

c01_0499:;

}
	void f29_StrLen(void);
	void f177_E_b8(void);
	void f187_E(void);

// E_countedstring workspace at ws+3576 length ws+16
void f188_E_countedstring(void) {

	i8 v5035 = (i8)(intptr_t)(ws+3576);
	i8 v5036 = *(i8*)(intptr_t)v5035;
	*(i8*)(intptr_t)(ws+3592) = v5036;
	i8 v5037 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v5037)();

	i8 v5038 = *(i8*)(intptr_t)(ws+3600);
	i8 v5039 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v5039 = v5038;

	i8 v5040 = (i8)(intptr_t)(ws+3584);
	i8 v5041 = *(i8*)(intptr_t)v5040;
	i1 v5042 = v5041;
	*(i1*)(intptr_t)(ws+3608) = v5042;
	i8 v5043 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5043)();

	i8 v5044 = (i8)(intptr_t)(ws+3576);
	i8 v5045 = *(i8*)(intptr_t)v5044;
	*(i8*)(intptr_t)(ws+3592) = v5045;
	i8 v5046 = (i8)(intptr_t)(f187_E);

	((void(*)(void))(intptr_t)v5046)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s00ff[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterOpenfile workspace at ws+3272 length ws+9
void f199_EmitterOpenfile(void) {

	i8 v5168 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3288) = v5168;
	i8 v5169 = (i8)(intptr_t)(ws+3272);
	i8 v5170 = *(i8*)(intptr_t)v5169;
	*(i8*)(intptr_t)(ws+3296) = v5170;
	i8 v5171 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v5171)();

	i1 v5172 = *(i1*)(intptr_t)(ws+3304);
	i8 v5173 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v5173 = v5172;

	i8 v5174 = (i8)(intptr_t)(ws+3280);
	i1 v5175 = *(i1*)(intptr_t)v5174;
	i1 v5176 = (i1)+0;
	if (v5175==v5176) goto c01_04bf; else goto c01_04be;

c01_04be:;

	i8 v5177 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+3696) = v5177;
	i8 v5178 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5178)();

c01_04bf:;

c01_04bb:;

}
	void f177_E_b8(void);
	void f56_FCBClose(void);
const i1 c01_s0100[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterClosefile workspace at ws+3272 length ws+1
void f200_EmitterClosefile(void) {

	i1 v5179 = (i1)+69;
	*(i1*)(intptr_t)(ws+3608) = v5179;
	i8 v5180 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5180)();

	i8 v5181 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3392) = v5181;
	i8 v5182 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v5182)();

	i1 v5183 = *(i1*)(intptr_t)(ws+3400);
	i8 v5184 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v5184 = v5183;

	i8 v5185 = (i8)(intptr_t)(ws+3272);
	i1 v5186 = *(i1*)(intptr_t)v5185;
	i1 v5187 = (i1)+0;
	if (v5186==v5187) goto c01_04c4; else goto c01_04c3;

c01_04c3:;

	i8 v5188 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+3696) = v5188;
	i8 v5189 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5189)();

c01_04c4:;

c01_04c0:;

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f188_E_countedstring(void);

// EmitterDeclareSubroutine workspace at ws+3424 length ws+8
void f201_EmitterDeclareSubroutine(void) {

	i1 v5190 = (i1)+78;
	*(i1*)(intptr_t)(ws+3608) = v5190;
	i8 v5191 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5191)();

	i8 v5192 = (i8)(intptr_t)(ws+3424);
	i8 v5193 = *(i8*)(intptr_t)v5192;
	i8 v5194 = (0U+v5193)+(i8)(+56);
	i2 v5195 = *(i2*)(intptr_t)v5194;
	*(i2*)(intptr_t)(ws+3584) = v5195;
	i8 v5196 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5196)();

	i8 v5197 = (i8)(intptr_t)(ws+3424);
	i8 v5198 = *(i8*)(intptr_t)v5197;
	i8 v5199 = *(i8*)(intptr_t)v5198;
	i8 v5200 = (0U+v5199)+(i8)(+8);
	i8 v5201 = *(i8*)(intptr_t)v5200;
	*(i8*)(intptr_t)(ws+3576) = v5201;
	i8 v5202 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5202)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f188_E_countedstring(void);

// EmitterDeclareExternalSubroutine workspace at ws+3392 length ws+16
void f202_EmitterDeclareExternalSubroutine(void) {

	i1 v5203 = (i1)+88;
	*(i1*)(intptr_t)(ws+3608) = v5203;
	i8 v5204 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5204)();

	i8 v5205 = (i8)(intptr_t)(ws+3392);
	i2 v5206 = *(i2*)(intptr_t)v5205;
	*(i2*)(intptr_t)(ws+3584) = v5206;
	i8 v5207 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5207)();

	i8 v5208 = (i8)(intptr_t)(ws+3400);
	i8 v5209 = *(i8*)(intptr_t)v5208;
	*(i8*)(intptr_t)(ws+3576) = v5209;
	i8 v5210 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5210)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f178_E_b16(void);

// EmitterReferenceSubroutineById workspace at ws+3520 length ws+4
void f203_EmitterReferenceSubroutineById(void) {

	i1 v5211 = (i1)+82;
	*(i1*)(intptr_t)(ws+3608) = v5211;
	i8 v5212 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5212)();

	i8 v5213 = (i8)(intptr_t)(ws+3520);
	i2 v5214 = *(i2*)(intptr_t)v5213;
	*(i2*)(intptr_t)(ws+3584) = v5214;
	i8 v5215 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5215)();

	i8 v5216 = (i8)(intptr_t)(ws+3522);
	i2 v5217 = *(i2*)(intptr_t)v5216;
	*(i2*)(intptr_t)(ws+3584) = v5217;
	i8 v5218 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5218)();

}
	void f203_EmitterReferenceSubroutineById(void);

// EmitterReferenceSubroutine workspace at ws+3504 length ws+16
void f204_EmitterReferenceSubroutine(void) {

	i8 v5219 = (i8)(intptr_t)(ws+3504);
	i8 v5220 = *(i8*)(intptr_t)v5219;
	i8 v5221 = (0U+v5220)+(i8)(+56);
	i2 v5222 = *(i2*)(intptr_t)v5221;
	*(i2*)(intptr_t)(ws+3520) = v5222;
	i8 v5223 = (i8)(intptr_t)(ws+3512);
	i8 v5224 = *(i8*)(intptr_t)v5223;
	i8 v5225 = (0U+v5224)+(i8)(+56);
	i2 v5226 = *(i2*)(intptr_t)v5225;
	*(i2*)(intptr_t)(ws+3522) = v5226;
	i8 v5227 = (i8)(intptr_t)(f203_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v5227)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);

// EmitterDeclareWorkspace workspace at ws+3432 length ws+12
void f205_EmitterDeclareWorkspace(void) {

	i1 v5228 = (i1)+87;
	*(i1*)(intptr_t)(ws+3608) = v5228;
	i8 v5229 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5229)();

	i8 v5230 = (i8)(intptr_t)(ws+3432);
	i8 v5231 = *(i8*)(intptr_t)v5230;
	i8 v5232 = (0U+v5231)+(i8)(+56);
	i2 v5233 = *(i2*)(intptr_t)v5232;
	*(i2*)(intptr_t)(ws+3584) = v5233;
	i8 v5234 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5234)();

	i8 v5235 = (i8)(intptr_t)(ws+3440);
	i1 v5236 = *(i1*)(intptr_t)v5235;
	*(i1*)(intptr_t)(ws+3608) = v5236;
	i8 v5237 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5237)();

	i8 v5238 = (i8)(intptr_t)(ws+3442);
	i2 v5239 = *(i2*)(intptr_t)v5238;
	*(i2*)(intptr_t)(ws+3576) = v5239;
	i8 v5240 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v5240)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f188_E_countedstring(void);
	void f177_E_b8(void);

// EmitParameterList workspace at ws+3432 length ws+8
void f206_EmitParameterList(void) {

c01_04c5:;

	i8 v5241 = (i8)(intptr_t)(ws+3432);
	i8 v5242 = *(i8*)(intptr_t)v5241;
	i8 v5243 = (i8)+0;
	if (v5242==v5243) goto c01_04ca; else goto c01_04c9;

c01_04c9:;

	i8 v5244 = (i8)(intptr_t)(ws+3432);
	i8 v5245 = *(i8*)(intptr_t)v5244;
	i8 v5246 = *(i8*)(intptr_t)v5245;
	i8 v5247 = (0U+v5246)+(i8)(+8);
	i8 v5248 = *(i8*)(intptr_t)v5247;
	i8 v5249 = (0U+v5248)+(i8)(+56);
	i2 v5250 = *(i2*)(intptr_t)v5249;
	*(i2*)(intptr_t)(ws+3584) = v5250;
	i8 v5251 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5251)();

	i8 v5252 = (i8)(intptr_t)(ws+3432);
	i8 v5253 = *(i8*)(intptr_t)v5252;
	i8 v5254 = *(i8*)(intptr_t)v5253;
	i8 v5255 = (0U+v5254)+(i8)(+26);
	i1 v5256 = *(i1*)(intptr_t)v5255;
	*(i1*)(intptr_t)(ws+3608) = v5256;
	i8 v5257 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5257)();

	i8 v5258 = (i8)(intptr_t)(ws+3432);
	i8 v5259 = *(i8*)(intptr_t)v5258;
	i8 v5260 = *(i8*)(intptr_t)v5259;
	i8 v5261 = (0U+v5260)+(i8)(+24);
	i2 v5262 = *(i2*)(intptr_t)v5261;
	*(i2*)(intptr_t)(ws+3576) = v5262;
	i8 v5263 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v5263)();

	i8 v5264 = (i8)(intptr_t)(ws+3432);
	i8 v5265 = *(i8*)(intptr_t)v5264;
	i8 v5266 = (0U+v5265)+(i8)(+8);
	i8 v5267 = *(i8*)(intptr_t)v5266;
	*(i8*)(intptr_t)(ws+3576) = v5267;
	i8 v5268 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5268)();

	i8 v5269 = (i8)(intptr_t)(ws+3432);
	i8 v5270 = *(i8*)(intptr_t)v5269;
	i8 v5271 = *(i8*)(intptr_t)v5270;
	i8 v5272 = *(i8*)(intptr_t)v5271;
	i8 v5273 = (0U+v5272)+(i8)(+48);
	i2 v5274 = *(i2*)(intptr_t)v5273;
	i1 v5275 = v5274;
	*(i1*)(intptr_t)(ws+3608) = v5275;
	i8 v5276 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5276)();

	i8 v5277 = (i8)(intptr_t)(ws+3432);
	i8 v5278 = *(i8*)(intptr_t)v5277;
	i8 v5279 = *(i8*)(intptr_t)v5278;
	i8 v5280 = (0U+v5279)+(i8)(+16);
	i8 v5281 = *(i8*)(intptr_t)v5280;
	i8 v5282 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5282 = v5281;

	goto c01_04c5;

c01_04ca:;

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f100_GetInputParameter(void);
	void f206_EmitParameterList(void);

// EmitterEmitInputParameters workspace at ws+3416 length ws+16
void f207_EmitterEmitInputParameters(void) {

	i1 v5283 = (i1)+73;
	*(i1*)(intptr_t)(ws+3608) = v5283;
	i8 v5284 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5284)();

	i8 v5285 = (i8)(intptr_t)(ws+3416);
	i8 v5286 = *(i8*)(intptr_t)v5285;
	i8 v5287 = (0U+v5286)+(i8)(+56);
	i2 v5288 = *(i2*)(intptr_t)v5287;
	*(i2*)(intptr_t)(ws+3584) = v5288;
	i8 v5289 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5289)();

	i8 v5290 = (i8)(intptr_t)(ws+3416);
	i8 v5291 = *(i8*)(intptr_t)v5290;
	i8 v5292 = (0U+v5291)+(i8)(+80);
	i1 v5293 = *(i1*)(intptr_t)v5292;
	*(i1*)(intptr_t)(ws+3608) = v5293;
	i8 v5294 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5294)();

	i8 v5295 = (i8)(intptr_t)(ws+3416);
	i8 v5296 = *(i8*)(intptr_t)v5295;
	*(i8*)(intptr_t)(ws+3472) = v5296;
	i1 v5297 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v5297;
	i8 v5298 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v5298)();

	i8 v5299 = *(i8*)(intptr_t)(ws+3488);
	i8 v5300 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v5300 = v5299;

	i8 v5301 = (i8)(intptr_t)(ws+3424);
	i8 v5302 = *(i8*)(intptr_t)v5301;
	*(i8*)(intptr_t)(ws+3432) = v5302;
	i8 v5303 = (i8)(intptr_t)(f206_EmitParameterList);

	((void(*)(void))(intptr_t)v5303)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f101_GetOutputParameter(void);
	void f206_EmitParameterList(void);

// EmitterEmitOutputParameters workspace at ws+3416 length ws+16
void f208_EmitterEmitOutputParameters(void) {

	i1 v5304 = (i1)+79;
	*(i1*)(intptr_t)(ws+3608) = v5304;
	i8 v5305 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5305)();

	i8 v5306 = (i8)(intptr_t)(ws+3416);
	i8 v5307 = *(i8*)(intptr_t)v5306;
	i8 v5308 = (0U+v5307)+(i8)(+56);
	i2 v5309 = *(i2*)(intptr_t)v5308;
	*(i2*)(intptr_t)(ws+3584) = v5309;
	i8 v5310 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5310)();

	i8 v5311 = (i8)(intptr_t)(ws+3416);
	i8 v5312 = *(i8*)(intptr_t)v5311;
	i8 v5313 = (0U+v5312)+(i8)(+81);
	i1 v5314 = *(i1*)(intptr_t)v5313;
	*(i1*)(intptr_t)(ws+3608) = v5314;
	i8 v5315 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5315)();

	i8 v5316 = (i8)(intptr_t)(ws+3416);
	i8 v5317 = *(i8*)(intptr_t)v5316;
	*(i8*)(intptr_t)(ws+3496) = v5317;
	i1 v5318 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v5318;
	i8 v5319 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v5319)();

	i8 v5320 = *(i8*)(intptr_t)(ws+3512);
	i8 v5321 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v5321 = v5320;

	i8 v5322 = (i8)(intptr_t)(ws+3424);
	i8 v5323 = *(i8*)(intptr_t)v5322;
	*(i8*)(intptr_t)(ws+3432) = v5323;
	i8 v5324 = (i8)(intptr_t)(f206_EmitParameterList);

	((void(*)(void))(intptr_t)v5324)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);

// EmitterEmitSubroutineFlags workspace at ws+3416 length ws+8
void f209_EmitterEmitSubroutineFlags(void) {

	i1 v5325 = (i1)+70;
	*(i1*)(intptr_t)(ws+3608) = v5325;
	i8 v5326 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5326)();

	i8 v5327 = (i8)(intptr_t)(ws+3416);
	i8 v5328 = *(i8*)(intptr_t)v5327;
	i8 v5329 = (0U+v5328)+(i8)(+56);
	i2 v5330 = *(i2*)(intptr_t)v5329;
	*(i2*)(intptr_t)(ws+3584) = v5330;
	i8 v5331 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5331)();

	i8 v5332 = (i8)(intptr_t)(ws+3416);
	i8 v5333 = *(i8*)(intptr_t)v5332;
	i8 v5334 = (0U+v5333)+(i8)(+82);
	i1 v5335 = *(i1*)(intptr_t)v5334;
	*(i1*)(intptr_t)(ws+3608) = v5335;
	i8 v5336 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5336)();

}
	void f25_StrCmp(void);

// LookupSymbolInNamespace workspace at ws+3536 length ws+25
void f219_LookupSymbolInNamespace(void) {

	i8 v5656 = (i8)(intptr_t)(ws+3536);
	i8 v5657 = *(i8*)(intptr_t)v5656;
	i8 v5658 = *(i8*)(intptr_t)v5657;
	i8 v5659 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5659 = v5658;

c01_0553:;

	i8 v5660 = (i8)(intptr_t)(ws+3552);
	i8 v5661 = *(i8*)(intptr_t)v5660;
	i8 v5662 = (i8)+0;
	if (v5661==v5662) goto c01_0558; else goto c01_0557;

c01_0557:;

	i8 v5663 = (i8)(intptr_t)(ws+3552);
	i8 v5664 = *(i8*)(intptr_t)v5663;
	i8 v5665 = (0U+v5664)+(i8)(+8);
	i8 v5666 = *(i8*)(intptr_t)v5665;
	*(i8*)(intptr_t)(ws+3568) = v5666;
	i8 v5667 = (i8)(intptr_t)(ws+3544);
	i8 v5668 = *(i8*)(intptr_t)v5667;
	*(i8*)(intptr_t)(ws+3576) = v5668;
	i8 v5669 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v5669)();

	i1 v5670 = *(i1*)(intptr_t)(ws+3584);
	i8 v5671 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5671 = v5670;

	i8 v5672 = (i8)(intptr_t)(ws+3560);
	i1 v5673 = *(i1*)(intptr_t)v5672;
	i1 v5674 = (i1)+0;
	if (v5673==v5674) goto c01_055c; else goto c01_055d;

c01_055c:;

c01_055e:;

	i8 v5675 = (i8)(intptr_t)(ws+3552);
	i8 v5676 = *(i8*)(intptr_t)v5675;
	i8 v5677 = (0U+v5676)+(i8)(+32);
	i1 v5678 = *(i1*)(intptr_t)v5677;
	i1 v5679 = (i1)+39;
	if (v5678==v5679) goto c01_0562; else goto c01_0563;

c01_0562:;

	i8 v5680 = (i8)(intptr_t)(ws+3552);
	i8 v5681 = *(i8*)(intptr_t)v5680;
	i8 v5682 = *(i8*)(intptr_t)v5681;
	i8 v5683 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5683 = v5682;

	goto c01_055e;

c01_0563:;

	return;

c01_055d:;

c01_0559:;

	i8 v5684 = (i8)(intptr_t)(ws+3552);
	i8 v5685 = *(i8*)(intptr_t)v5684;
	i8 v5686 = (0U+v5685)+(i8)(+24);
	i8 v5687 = *(i8*)(intptr_t)v5686;
	i8 v5688 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5688 = v5687;

	goto c01_0553;

c01_0558:;

	i8 v5689 = (i8)+0;
	i8 v5690 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5690 = v5689;

}
	void f219_LookupSymbolInNamespace(void);

// LookupSymbol workspace at ws+3496 length ws+32
void f220_LookupSymbol(void) {

	i8 v5691 = (i8)(intptr_t)(ws+3496);
	i8 v5692 = *(i8*)(intptr_t)v5691;
	i8 v5693 = (i8)+0;
	if (v5692==v5693) goto c01_0567; else goto c01_0568;

c01_0567:;

	i8 v5694 = (i8)(intptr_t)(ws+48);
	i8 v5695 = *(i8*)(intptr_t)v5694;
	i8 v5696 = (0U+v5695)+(i8)(+16);
	i8 v5697 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5697 = v5696;

c01_0568:;

c01_0564:;

c01_0569:;

	i8 v5698 = (i8)(intptr_t)(ws+3496);
	i8 v5699 = *(i8*)(intptr_t)v5698;
	i8 v5700 = (i8)+0;
	if (v5699==v5700) goto c01_056e; else goto c01_056d;

c01_056d:;

	i8 v5701 = (i8)(intptr_t)(ws+3496);
	i8 v5702 = *(i8*)(intptr_t)v5701;
	*(i8*)(intptr_t)(ws+3536) = v5702;
	i8 v5703 = (i8)(intptr_t)(ws+3504);
	i8 v5704 = *(i8*)(intptr_t)v5703;
	*(i8*)(intptr_t)(ws+3544) = v5704;
	i8 v5705 = (i8)(intptr_t)(f219_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5705)();

	i8 v5706 = *(i8*)(intptr_t)(ws+3552);
	i8 v5707 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5707 = v5706;

	i8 v5708 = (i8)(intptr_t)(ws+3520);
	i8 v5709 = *(i8*)(intptr_t)v5708;
	i8 v5710 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5710 = v5709;

	i8 v5711 = (i8)(intptr_t)(ws+3512);
	i8 v5712 = *(i8*)(intptr_t)v5711;
	i8 v5713 = (i8)+0;
	if (v5712==v5713) goto c01_0573; else goto c01_0572;

c01_0572:;

	return;

c01_0573:;

c01_056f:;

	i8 v5714 = (i8)(intptr_t)(ws+3496);
	i8 v5715 = *(i8*)(intptr_t)v5714;
	i8 v5716 = (0U+v5715)+(i8)(+16);
	i8 v5717 = *(i8*)(intptr_t)v5716;
	i8 v5718 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5718 = v5717;

	goto c01_0569;

c01_056e:;

	i8 v5719 = (i8)+0;
	i8 v5720 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5720 = v5719;

}

// AddToNamespace workspace at ws+3576 length ws+16
void f221_AddToNamespace(void) {

	i8 v5721 = (i8)(intptr_t)(ws+3576);
	i8 v5722 = *(i8*)(intptr_t)v5721;
	i8 v5723 = (0U+v5722)+(i8)(+8);
	i8 v5724 = *(i8*)(intptr_t)v5723;
	i8 v5725 = (i8)+0;
	if (v5724==v5725) goto c01_0577; else goto c01_0578;

c01_0577:;

	i8 v5726 = (i8)(intptr_t)(ws+3584);
	i8 v5727 = *(i8*)(intptr_t)v5726;
	i8 v5728 = (i8)(intptr_t)(ws+3576);
	i8 v5729 = *(i8*)(intptr_t)v5728;
	*(i8*)(intptr_t)v5729 = v5727;

	i8 v5730 = (i8)(intptr_t)(ws+3584);
	i8 v5731 = *(i8*)(intptr_t)v5730;
	i8 v5732 = (i8)(intptr_t)(ws+3576);
	i8 v5733 = *(i8*)(intptr_t)v5732;
	i8 v5734 = (0U+v5733)+(i8)(+8);
	*(i8*)(intptr_t)v5734 = v5731;

	goto c01_0574;

c01_0578:;

	i8 v5735 = (i8)(intptr_t)(ws+3584);
	i8 v5736 = *(i8*)(intptr_t)v5735;
	i8 v5737 = (i8)(intptr_t)(ws+3576);
	i8 v5738 = *(i8*)(intptr_t)v5737;
	i8 v5739 = (0U+v5738)+(i8)(+8);
	i8 v5740 = *(i8*)(intptr_t)v5739;
	i8 v5741 = (0U+v5740)+(i8)(+24);
	*(i8*)(intptr_t)v5741 = v5736;

	i8 v5742 = (i8)(intptr_t)(ws+3584);
	i8 v5743 = *(i8*)(intptr_t)v5742;
	i8 v5744 = (i8)(intptr_t)(ws+3576);
	i8 v5745 = *(i8*)(intptr_t)v5744;
	i8 v5746 = (0U+v5745)+(i8)(+8);
	*(i8*)(intptr_t)v5746 = v5743;

c01_0574:;

	i8 v5747 = (i8)(intptr_t)(ws+3576);
	i8 v5748 = *(i8*)(intptr_t)v5747;
	i8 v5749 = (i8)(intptr_t)(ws+3584);
	i8 v5750 = *(i8*)(intptr_t)v5749;
	i8 v5751 = (0U+v5750)+(i8)(+16);
	*(i8*)(intptr_t)v5751 = v5748;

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

	i8 v5752 = (i8)(intptr_t)(ws+3496);
	i8 v5753 = *(i8*)(intptr_t)v5752;
	i8 v5754 = (i8)+0;
	if (v5753==v5754) goto c01_057c; else goto c01_057d;

c01_057c:;

	i8 v5755 = (i8)(intptr_t)(ws+48);
	i8 v5756 = *(i8*)(intptr_t)v5755;
	i8 v5757 = (0U+v5756)+(i8)(+16);
	i8 v5758 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5758 = v5757;

c01_057d:;

c01_0579:;

	i8 v5759 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5759)();

	i8 v5760 = *(i8*)(intptr_t)(ws+3576);
	i8 v5761 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5761 = v5760;

	i8 v5762 = (i8)(intptr_t)(ws+3520);
	i8 v5763 = *(i8*)(intptr_t)v5762;
	i8 v5764 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5764 = v5763;

	i8 v5765 = (i8)(intptr_t)(ws+3504);
	i8 v5766 = *(i8*)(intptr_t)v5765;
	i8 v5767 = (i8)+0;
	if (v5766==v5767) goto c01_0582; else goto c01_0581;

c01_0581:;

	i8 v5768 = (i8)(intptr_t)(ws+3496);
	i8 v5769 = *(i8*)(intptr_t)v5768;
	*(i8*)(intptr_t)(ws+3536) = v5769;
	i8 v5770 = (i8)(intptr_t)(ws+3504);
	i8 v5771 = *(i8*)(intptr_t)v5770;
	*(i8*)(intptr_t)(ws+3544) = v5771;
	i8 v5772 = (i8)(intptr_t)(f219_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5772)();

	i8 v5773 = *(i8*)(intptr_t)(ws+3552);
	i8 v5774 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5774 = v5773;

	i8 v5775 = (i8)(intptr_t)(ws+3528);
	i8 v5776 = *(i8*)(intptr_t)v5775;
	i8 v5777 = (i8)+0;
	if (v5776==v5777) goto c01_0587; else goto c01_0586;

c01_0586:;

	i8 v5778 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5778)();

	i8 v5779 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+3744) = v5779;
	i8 v5780 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5780)();

	i8 v5781 = (i8)(intptr_t)(ws+3504);
	i8 v5782 = *(i8*)(intptr_t)v5781;
	*(i8*)(intptr_t)(ws+3744) = v5782;
	i8 v5783 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5783)();

	i8 v5784 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+3744) = v5784;
	i8 v5785 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5785)();

	i8 v5786 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5786)();

c01_0587:;

c01_0583:;

	i8 v5787 = (i8)(intptr_t)(ws+3504);
	i8 v5788 = *(i8*)(intptr_t)v5787;
	i8 v5789 = (i8)(intptr_t)(ws+3512);
	i8 v5790 = *(i8*)(intptr_t)v5789;
	i8 v5791 = (0U+v5790)+(i8)(+8);
	*(i8*)(intptr_t)v5791 = v5788;

	i8 v5792 = (i8)(intptr_t)(ws+3496);
	i8 v5793 = *(i8*)(intptr_t)v5792;
	*(i8*)(intptr_t)(ws+3576) = v5793;
	i8 v5794 = (i8)(intptr_t)(ws+3512);
	i8 v5795 = *(i8*)(intptr_t)v5794;
	*(i8*)(intptr_t)(ws+3584) = v5795;
	i8 v5796 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v5796)();

c01_0582:;

c01_057e:;

}
	void f222_AddSymbol(void);

// AddAlias workspace at ws+3408 length ws+40
void f223_AddAlias(void) {

	i8 v5797 = (i8)(intptr_t)(ws+3408);
	i8 v5798 = *(i8*)(intptr_t)v5797;
	*(i8*)(intptr_t)(ws+3496) = v5798;
	i8 v5799 = (i8)(intptr_t)(ws+3416);
	i8 v5800 = *(i8*)(intptr_t)v5799;
	*(i8*)(intptr_t)(ws+3504) = v5800;
	i8 v5801 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v5801)();

	i8 v5802 = *(i8*)(intptr_t)(ws+3512);
	i8 v5803 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v5803 = v5802;

	i8 v5804 = (i8)(intptr_t)(ws+3440);
	i8 v5805 = *(i8*)(intptr_t)v5804;
	i8 v5806 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5806 = v5805;

	i1 v5807 = (i1)+39;
	i8 v5808 = (i8)(intptr_t)(ws+3432);
	i8 v5809 = *(i8*)(intptr_t)v5808;
	i8 v5810 = (0U+v5809)+(i8)(+32);
	*(i1*)(intptr_t)v5810 = v5807;

	i8 v5811 = (i8)(intptr_t)(ws+3424);
	i8 v5812 = *(i8*)(intptr_t)v5811;
	i8 v5813 = (i8)(intptr_t)(ws+3432);
	i8 v5814 = *(i8*)(intptr_t)v5813;
	*(i8*)(intptr_t)v5814 = v5812;

}
	void f223_AddAlias(void);

// AddAliasString workspace at ws+3344 length ws+32
void f224_AddAliasString(void) {

	i8 v5815 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v5815;
	i8 v5816 = (i8)(intptr_t)(ws+3344);
	i8 v5817 = *(i8*)(intptr_t)v5816;
	*(i8*)(intptr_t)(ws+3416) = v5817;
	i8 v5818 = (i8)(intptr_t)(ws+3352);
	i8 v5819 = *(i8*)(intptr_t)v5818;
	*(i8*)(intptr_t)(ws+3424) = v5819;
	i8 v5820 = (i8)(intptr_t)(f223_AddAlias);

	((void(*)(void))(intptr_t)v5820)();

	i8 v5821 = *(i8*)(intptr_t)(ws+3432);
	i8 v5822 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5822 = v5821;

	i8 v5823 = (i8)(intptr_t)(ws+3360);
	i8 v5824 = *(i8*)(intptr_t)v5823;
	i8 v5825 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5825 = v5824;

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

	i8 v5826 = (i8)(intptr_t)(ws+3544);
	i8 v5827 = *(i8*)(intptr_t)v5826;
	i8 v5828 = (0U+v5827)+(i8)(+52);
	i1 v5829 = *(i1*)(intptr_t)v5828;
	i1 v5830 = (i1)+1;
	if (v5829==v5830) goto c01_058b; else goto c01_058c;

c01_058b:;

	i8 v5831 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5831)();

	i8 v5832 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+3744) = v5832;
	i8 v5833 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5833)();

	i8 v5834 = (i8)(intptr_t)(ws+3544);
	i8 v5835 = *(i8*)(intptr_t)v5834;
	i8 v5836 = (0U+v5835)+(i8)(+32);
	i8 v5837 = *(i8*)(intptr_t)v5836;
	i8 v5838 = (0U+v5837)+(i8)(+8);
	i8 v5839 = *(i8*)(intptr_t)v5838;
	*(i8*)(intptr_t)(ws+3744) = v5839;
	i8 v5840 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5840)();

	i8 v5841 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+3744) = v5841;
	i8 v5842 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5842)();

	i8 v5843 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5843)();

c01_058c:;

c01_0588:;

}
	void f65_AllocNewSymbol(void);
	void f221_AddToNamespace(void);

// AddTypeToNamespace workspace at ws+3536 length ws+40
void f226_AddTypeToNamespace(void) {

	i8 v5844 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5844)();

	i8 v5845 = *(i8*)(intptr_t)(ws+3576);
	i8 v5846 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5846 = v5845;

	i8 v5847 = (i8)(intptr_t)(ws+3560);
	i8 v5848 = *(i8*)(intptr_t)v5847;
	i8 v5849 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v5849 = v5848;

	i1 v5850 = (i1)+30;
	i8 v5851 = (i8)(intptr_t)(ws+3568);
	i8 v5852 = *(i8*)(intptr_t)v5851;
	i8 v5853 = (0U+v5852)+(i8)(+32);
	*(i1*)(intptr_t)v5853 = v5850;

	i8 v5854 = (i8)(intptr_t)(ws+3544);
	i8 v5855 = *(i8*)(intptr_t)v5854;
	i8 v5856 = (i8)(intptr_t)(ws+3568);
	i8 v5857 = *(i8*)(intptr_t)v5856;
	*(i8*)(intptr_t)v5857 = v5855;

	i8 v5858 = (i8)(intptr_t)(ws+3552);
	i8 v5859 = *(i8*)(intptr_t)v5858;
	i8 v5860 = (i8)(intptr_t)(ws+3568);
	i8 v5861 = *(i8*)(intptr_t)v5860;
	i8 v5862 = (0U+v5861)+(i8)(+8);
	*(i8*)(intptr_t)v5862 = v5859;

	i8 v5863 = (i8)(intptr_t)(ws+3568);
	i8 v5864 = *(i8*)(intptr_t)v5863;
	i8 v5865 = (i8)(intptr_t)(ws+3544);
	i8 v5866 = *(i8*)(intptr_t)v5865;
	i8 v5867 = (0U+v5866)+(i8)(+32);
	*(i8*)(intptr_t)v5867 = v5864;

	i8 v5868 = (i8)(intptr_t)(ws+3536);
	i8 v5869 = *(i8*)(intptr_t)v5868;
	*(i8*)(intptr_t)(ws+3576) = v5869;
	i8 v5870 = (i8)(intptr_t)(ws+3568);
	i8 v5871 = *(i8*)(intptr_t)v5870;
	*(i8*)(intptr_t)(ws+3584) = v5871;
	i8 v5872 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v5872)();

}
	void f67_AllocNewType(void);
	void f226_AddTypeToNamespace(void);

// MakeNumberType workspace at ws+3344 length ws+32
void f227_MakeNumberType(void) {

	i8 v5873 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v5873)();

	i8 v5874 = *(i8*)(intptr_t)(ws+3536);
	i8 v5875 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5875 = v5874;

	i8 v5876 = (i8)(intptr_t)(ws+3368);
	i8 v5877 = *(i8*)(intptr_t)v5876;
	i8 v5878 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5878 = v5877;

	i1 v5879 = (i1)+2;
	i8 v5880 = (i8)(intptr_t)(ws+3360);
	i8 v5881 = *(i8*)(intptr_t)v5880;
	i8 v5882 = (0U+v5881)+(i8)(+52);
	*(i1*)(intptr_t)v5882 = v5879;

	i8 v5883 = (i8)(intptr_t)(ws+3344);
	i1 v5884 = *(i1*)(intptr_t)v5883;
	i2 v5885 = v5884;
	i8 v5886 = (i8)(intptr_t)(ws+3360);
	i8 v5887 = *(i8*)(intptr_t)v5886;
	i8 v5888 = (0U+v5887)+(i8)(+48);
	*(i2*)(intptr_t)v5888 = v5885;

	i8 v5889 = (i8)(intptr_t)(ws+3344);
	i1 v5890 = *(i1*)(intptr_t)v5889;
	i2 v5891 = v5890;
	i8 v5892 = (i8)(intptr_t)(ws+3360);
	i8 v5893 = *(i8*)(intptr_t)v5892;
	i8 v5894 = (0U+v5893)+(i8)(+50);
	*(i2*)(intptr_t)v5894 = v5891;

	i8 v5895 = (i8)(intptr_t)(ws+3345);
	i1 v5896 = *(i1*)(intptr_t)v5895;
	i8 v5897 = (i8)(intptr_t)(ws+3360);
	i8 v5898 = *(i8*)(intptr_t)v5897;
	i8 v5899 = (0U+v5898)+(i8)(+53);
	*(i1*)(intptr_t)v5899 = v5896;

	i8 v5900 = (i8)(intptr_t)(ws+3346);
	i1 v5901 = *(i1*)(intptr_t)v5900;
	i8 v5902 = (i8)(intptr_t)(ws+3360);
	i8 v5903 = *(i8*)(intptr_t)v5902;
	*(i1*)(intptr_t)v5903 = v5901;

	i8 v5904 = (i8)(intptr_t)(ws+48);
	i8 v5905 = *(i8*)(intptr_t)v5904;
	i8 v5906 = (0U+v5905)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3536) = v5906;
	i8 v5907 = (i8)(intptr_t)(ws+3360);
	i8 v5908 = *(i8*)(intptr_t)v5907;
	*(i8*)(intptr_t)(ws+3544) = v5908;
	i8 v5909 = (i8)(intptr_t)(ws+3352);
	i8 v5910 = *(i8*)(intptr_t)v5909;
	*(i8*)(intptr_t)(ws+3552) = v5910;
	i8 v5911 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v5911)();

}

// IsTypeOfKind workspace at ws+3584 length ws+10
void f228_IsTypeOfKind(void) {

	i1 v5912 = (i1)+0;
	i8 v5913 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5913 = v5912;

	i8 v5914 = (i8)(intptr_t)(ws+3584);
	i8 v5915 = *(i8*)(intptr_t)v5914;
	i8 v5916 = (i8)+0;
	if (v5915==v5916) goto c01_0593; else goto c01_0594;

c01_0594:;

	i8 v5917 = (i8)(intptr_t)(ws+3584);
	i8 v5918 = *(i8*)(intptr_t)v5917;
	i8 v5919 = (0U+v5918)+(i8)(+52);
	i1 v5920 = *(i1*)(intptr_t)v5919;
	i8 v5921 = (i8)(intptr_t)(ws+3592);
	i1 v5922 = *(i1*)(intptr_t)v5921;
	if (v5920==v5922) goto c01_0592; else goto c01_0593;

c01_0592:;

	i1 v5923 = (i1)+1;
	i8 v5924 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5924 = v5923;

c01_0593:;

c01_058d:;

}
	void f228_IsTypeOfKind(void);

// IsArray workspace at ws+3504 length ws+10
void f229_IsArray(void) {

	i8 v5925 = (i8)(intptr_t)(ws+3504);
	i8 v5926 = *(i8*)(intptr_t)v5925;
	*(i8*)(intptr_t)(ws+3584) = v5926;
	i1 v5927 = (i1)+4;
	*(i1*)(intptr_t)(ws+3592) = v5927;
	i8 v5928 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5928)();

	i1 v5929 = *(i1*)(intptr_t)(ws+3593);
	i8 v5930 = (i8)(intptr_t)(ws+3513);
	*(i1*)(intptr_t)v5930 = v5929;

	i8 v5931 = (i8)(intptr_t)(ws+3513);
	i1 v5932 = *(i1*)(intptr_t)v5931;
	i8 v5933 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v5933 = v5932;

}
	void f228_IsTypeOfKind(void);

// IsPtr workspace at ws+3568 length ws+10
void f69_IsPtr(void) {

	i8 v5934 = (i8)(intptr_t)(ws+3568);
	i8 v5935 = *(i8*)(intptr_t)v5934;
	*(i8*)(intptr_t)(ws+3584) = v5935;
	i1 v5936 = (i1)+3;
	*(i1*)(intptr_t)(ws+3592) = v5936;
	i8 v5937 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5937)();

	i1 v5938 = *(i1*)(intptr_t)(ws+3593);
	i8 v5939 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5939 = v5938;

	i8 v5940 = (i8)(intptr_t)(ws+3577);
	i1 v5941 = *(i1*)(intptr_t)v5940;
	i8 v5942 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5942 = v5941;

}
	void f228_IsTypeOfKind(void);

// IsSubroutine workspace at ws+3568 length ws+10
void f230_IsSubroutine(void) {

	i8 v5943 = (i8)(intptr_t)(ws+3568);
	i8 v5944 = *(i8*)(intptr_t)v5943;
	*(i8*)(intptr_t)(ws+3584) = v5944;
	i1 v5945 = (i1)+6;
	*(i1*)(intptr_t)(ws+3592) = v5945;
	i8 v5946 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5946)();

	i1 v5947 = *(i1*)(intptr_t)(ws+3593);
	i8 v5948 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5948 = v5947;

	i8 v5949 = (i8)(intptr_t)(ws+3577);
	i1 v5950 = *(i1*)(intptr_t)v5949;
	i8 v5951 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5951 = v5950;

}
	void f228_IsTypeOfKind(void);

// IsNum workspace at ws+3568 length ws+10
void f231_IsNum(void) {

	i8 v5952 = (i8)(intptr_t)(ws+3568);
	i8 v5953 = *(i8*)(intptr_t)v5952;
	i8 v5954 = (i8)+0;
	if (v5953==v5954) goto c01_0598; else goto c01_0599;

c01_0598:;

	i1 v5955 = (i1)+1;
	i8 v5956 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5956 = v5955;

	goto c01_0595;

c01_0599:;

	i8 v5957 = (i8)(intptr_t)(ws+3568);
	i8 v5958 = *(i8*)(intptr_t)v5957;
	*(i8*)(intptr_t)(ws+3584) = v5958;
	i1 v5959 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5959;
	i8 v5960 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5960)();

	i1 v5961 = *(i1*)(intptr_t)(ws+3593);
	i8 v5962 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5962 = v5961;

	i8 v5963 = (i8)(intptr_t)(ws+3577);
	i1 v5964 = *(i1*)(intptr_t)v5963;
	i8 v5965 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5965 = v5964;

c01_0595:;

}
	void f228_IsTypeOfKind(void);

// IsSNum workspace at ws+3480 length ws+10
void f232_IsSNum(void) {

	i8 v5966 = (i8)(intptr_t)(ws+3480);
	i8 v5967 = *(i8*)(intptr_t)v5966;
	i8 v5968 = (i8)+0;
	if (v5967==v5968) goto c01_059d; else goto c01_059e;

c01_059d:;

	i1 v5969 = (i1)+1;
	i8 v5970 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5970 = v5969;

	goto c01_059a;

c01_059e:;

	i8 v5971 = (i8)(intptr_t)(ws+3480);
	i8 v5972 = *(i8*)(intptr_t)v5971;
	*(i8*)(intptr_t)(ws+3584) = v5972;
	i1 v5973 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5973;
	i8 v5974 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5974)();

	i1 v5975 = *(i1*)(intptr_t)(ws+3593);
	i8 v5976 = (i8)(intptr_t)(ws+3489);
	*(i1*)(intptr_t)v5976 = v5975;

	i8 v5977 = (i8)(intptr_t)(ws+3489);
	i1 v5978 = *(i1*)(intptr_t)v5977;
	i1 v5979 = (i1)+0;
	if (v5978==v5979) goto c01_05a4; else goto c01_05a5;

c01_05a5:;

	i8 v5980 = (i8)(intptr_t)(ws+3480);
	i8 v5981 = *(i8*)(intptr_t)v5980;
	i1 v5982 = *(i1*)(intptr_t)v5981;
	i1 v5983 = (i1)+0;
	if (v5982==v5983) goto c01_05a4; else goto c01_05a3;

c01_05a3:;

	i1 v5984 = (i1)+1;
	i8 v5985 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5985 = v5984;

	goto c01_059a;

c01_05a4:;

	i1 v5986 = (i1)+0;
	i8 v5987 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5987 = v5986;

c01_059a:;

}
	void f69_IsPtr(void);
	void f231_IsNum(void);
	void f230_IsSubroutine(void);

// IsScalar workspace at ws+3552 length ws+12
void f233_IsScalar(void) {

	i8 v5988 = (i8)(intptr_t)(ws+3552);
	i8 v5989 = *(i8*)(intptr_t)v5988;
	*(i8*)(intptr_t)(ws+3568) = v5989;
	i8 v5990 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v5990)();

	i1 v5991 = *(i1*)(intptr_t)(ws+3576);
	i8 v5992 = (i8)(intptr_t)(ws+3561);
	*(i1*)(intptr_t)v5992 = v5991;

	i8 v5993 = (i8)(intptr_t)(ws+3552);
	i8 v5994 = *(i8*)(intptr_t)v5993;
	*(i8*)(intptr_t)(ws+3568) = v5994;
	i8 v5995 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v5995)();

	i1 v5996 = *(i1*)(intptr_t)(ws+3576);
	i8 v5997 = (i8)(intptr_t)(ws+3562);
	*(i1*)(intptr_t)v5997 = v5996;

	i8 v5998 = (i8)(intptr_t)(ws+3552);
	i8 v5999 = *(i8*)(intptr_t)v5998;
	*(i8*)(intptr_t)(ws+3568) = v5999;
	i8 v6000 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v6000)();

	i1 v6001 = *(i1*)(intptr_t)(ws+3576);
	i8 v6002 = (i8)(intptr_t)(ws+3563);
	*(i1*)(intptr_t)v6002 = v6001;

	i8 v6003 = (i8)(intptr_t)(ws+3561);
	i1 v6004 = *(i1*)(intptr_t)v6003;
	i1 v6005 = (i1)+0;
	if (v6004==v6005) goto c01_05b0; else goto c01_05ad;

c01_05b0:;

	i8 v6006 = (i8)(intptr_t)(ws+3562);
	i1 v6007 = *(i1*)(intptr_t)v6006;
	i1 v6008 = (i1)+0;
	if (v6007==v6008) goto c01_05af; else goto c01_05ad;

c01_05af:;

	i8 v6009 = (i8)(intptr_t)(ws+3563);
	i1 v6010 = *(i1*)(intptr_t)v6009;
	i1 v6011 = (i1)+0;
	if (v6010==v6011) goto c01_05ae; else goto c01_05ad;

c01_05ad:;

	i1 v6012 = (i1)+1;
	i8 v6013 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v6013 = v6012;

	goto c01_05a6;

c01_05ae:;

	i1 v6014 = (i1)+0;
	i8 v6015 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v6015 = v6014;

c01_05a6:;

}
	void f228_IsTypeOfKind(void);

// IsRecord workspace at ws+3496 length ws+10
void f234_IsRecord(void) {

	i8 v6016 = (i8)(intptr_t)(ws+3496);
	i8 v6017 = *(i8*)(intptr_t)v6016;
	*(i8*)(intptr_t)(ws+3584) = v6017;
	i1 v6018 = (i1)+5;
	*(i1*)(intptr_t)(ws+3592) = v6018;
	i8 v6019 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v6019)();

	i1 v6020 = *(i1*)(intptr_t)(ws+3593);
	i8 v6021 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v6021 = v6020;

	i8 v6022 = (i8)(intptr_t)(ws+3505);
	i1 v6023 = *(i1*)(intptr_t)v6022;
	i8 v6024 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6024 = v6023;

}
	void f233_IsScalar(void);
	void f136_MidDeref(void);

// MakeLValue workspace at ws+3504 length ws+48
void f235_MakeLValue(void) {

	i1 v6025 = (i1)+0;
	i8 v6026 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v6026 = v6025;

	i8 v6027 = (i8)(intptr_t)(ws+3504);
	i8 v6028 = *(i8*)(intptr_t)v6027;
	i8 v6029 = (0U+v6028)+(i8)(+24);
	i8 v6030 = *(i8*)(intptr_t)v6029;
	i8 v6031 = *(i8*)(intptr_t)v6030;
	i8 v6032 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6032 = v6031;

	i8 v6033 = (i8)(intptr_t)(ws+3528);
	i8 v6034 = *(i8*)(intptr_t)v6033;
	*(i8*)(intptr_t)(ws+3552) = v6034;
	i8 v6035 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v6035)();

	i1 v6036 = *(i1*)(intptr_t)(ws+3560);
	i8 v6037 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6037 = v6036;

	i8 v6038 = (i8)(intptr_t)(ws+3536);
	i1 v6039 = *(i1*)(intptr_t)v6038;
	i1 v6040 = (i1)+0;
	if (v6039==v6040) goto c01_05b5; else goto c01_05b4;

c01_05b4:;

	i8 v6041 = (i8)(intptr_t)(ws+3528);
	i8 v6042 = *(i8*)(intptr_t)v6041;
	i8 v6043 = (0U+v6042)+(i8)(+48);
	i2 v6044 = *(i2*)(intptr_t)v6043;
	i1 v6045 = v6044;
	i8 v6046 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v6046 = v6045;

c01_05b5:;

c01_05b1:;

	i8 v6047 = (i8)(intptr_t)(ws+3520);
	i1 v6048 = *(i1*)(intptr_t)v6047;
	*(i1*)(intptr_t)(ws+3552) = v6048;
	i8 v6049 = (i8)(intptr_t)(ws+3504);
	i8 v6050 = *(i8*)(intptr_t)v6049;
	*(i8*)(intptr_t)(ws+3560) = v6050;
	i8 v6051 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v6051)();

	i8 v6052 = *(i8*)(intptr_t)(ws+3568);
	i8 v6053 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v6053 = v6052;

	i8 v6054 = (i8)(intptr_t)(ws+3544);
	i8 v6055 = *(i8*)(intptr_t)v6054;
	i8 v6056 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6056 = v6055;

	i8 v6057 = (i8)(intptr_t)(ws+3528);
	i8 v6058 = *(i8*)(intptr_t)v6057;
	i8 v6059 = (i8)(intptr_t)(ws+3512);
	i8 v6060 = *(i8*)(intptr_t)v6059;
	i8 v6061 = (0U+v6060)+(i8)(+24);
	*(i8*)(intptr_t)v6061 = v6058;

}
const i1 c01_s0105[] = { 0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f64_Discard(void);

// UndoLValue workspace at ws+3440 length ws+17
void f236_UndoLValue(void) {

	i8 v6062 = (i8)(intptr_t)(ws+3440);
	i8 v6063 = *(i8*)(intptr_t)v6062;
	i8 v6064 = (0U+v6063)+(i8)(+48);
	i1 v6065 = *(i1*)(intptr_t)v6064;
	i8 v6066 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v6066 = v6065;

	i8 v6067 = (i8)(intptr_t)(ws+3456);
	i1 v6068 = *(i1*)(intptr_t)v6067;
	i1 v6069 = (i1)+44;
	if (v6068<v6069) goto c01_05bb; else goto c01_05bd;

c01_05bd:;

	i1 v6070 = (i1)+48;
	i8 v6071 = (i8)(intptr_t)(ws+3456);
	i1 v6072 = *(i1*)(intptr_t)v6071;
	if (v6070<v6072) goto c01_05bb; else goto c01_05bc;

c01_05bb:;

	i8 v6073 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+3696) = v6073;
	i8 v6074 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6074)();

c01_05bc:;

c01_05b6:;

	i8 v6075 = (i8)(intptr_t)(ws+3440);
	i8 v6076 = *(i8*)(intptr_t)v6075;
	i8 v6077 = (0U+v6076)+(i8)(+32);
	i8 v6078 = *(i8*)(intptr_t)v6077;
	i8 v6079 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6079 = v6078;

	i8 v6080 = (i8)+0;
	i8 v6081 = (i8)(intptr_t)(ws+3440);
	i8 v6082 = *(i8*)(intptr_t)v6081;
	i8 v6083 = (0U+v6082)+(i8)(+32);
	*(i8*)(intptr_t)v6083 = v6080;

	i8 v6084 = (i8)(intptr_t)(ws+3440);
	i8 v6085 = *(i8*)(intptr_t)v6084;
	*(i8*)(intptr_t)(ws+3624) = v6085;
	i8 v6086 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6086)();

}

// IsLValue workspace at ws+3496 length ws+10
void f237_IsLValue(void) {

	i1 v6087 = (i1)+0;
	i8 v6088 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6088 = v6087;

	i8 v6089 = (i8)(intptr_t)(ws+3496);
	i8 v6090 = *(i8*)(intptr_t)v6089;
	i8 v6091 = (0U+v6090)+(i8)(+48);
	i1 v6092 = *(i1*)(intptr_t)v6091;
	i8 v6093 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v6093 = v6092;

	i8 v6094 = (i8)(intptr_t)(ws+3505);
	i1 v6095 = *(i1*)(intptr_t)v6094;
	i1 v6096 = (i1)+44;
	if (v6095<v6096) goto c01_05c4; else goto c01_05c5;

c01_05c5:;

	i1 v6097 = (i1)+48;
	i8 v6098 = (i8)(intptr_t)(ws+3505);
	i1 v6099 = *(i1*)(intptr_t)v6098;
	if (v6097<v6099) goto c01_05c4; else goto c01_05c3;

c01_05c3:;

	i1 v6100 = (i1)+1;
	i8 v6101 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6101 = v6100;

c01_05c4:;

c01_05be:;

}
	void f69_IsPtr(void);
const i1 c01_s0106[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x72,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// MaybeUndoLValue workspace at ws+3504 length ws+18
void f238_MaybeUndoLValue(void) {

	i8 v6102 = (i8)(intptr_t)(ws+3504);
	i8 v6103 = *(i8*)(intptr_t)v6102;
	i8 v6104 = (0U+v6103)+(i8)(+48);
	i1 v6105 = *(i1*)(intptr_t)v6104;
	i8 v6106 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v6106 = v6105;

	i8 v6107 = (i8)(intptr_t)(ws+3520);
	i1 v6108 = *(i1*)(intptr_t)v6107;
	i1 v6109 = (i1)+44;
	if (v6108<v6109) goto c01_05cc; else goto c01_05cd;

c01_05cd:;

	i1 v6110 = (i1)+48;
	i8 v6111 = (i8)(intptr_t)(ws+3520);
	i1 v6112 = *(i1*)(intptr_t)v6111;
	if (v6110<v6112) goto c01_05cc; else goto c01_05cb;

c01_05cb:;

	i8 v6113 = (i8)(intptr_t)(ws+3504);
	i8 v6114 = *(i8*)(intptr_t)v6113;
	i8 v6115 = (0U+v6114)+(i8)(+32);
	i8 v6116 = *(i8*)(intptr_t)v6115;
	i8 v6117 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6117 = v6116;

	i8 v6118 = (i8)+0;
	i8 v6119 = (i8)(intptr_t)(ws+3504);
	i8 v6120 = *(i8*)(intptr_t)v6119;
	i8 v6121 = (0U+v6120)+(i8)(+32);
	*(i8*)(intptr_t)v6121 = v6118;

	goto c01_05c6;

c01_05cc:;

	i8 v6122 = (i8)(intptr_t)(ws+3504);
	i8 v6123 = *(i8*)(intptr_t)v6122;
	i8 v6124 = (0U+v6123)+(i8)(+24);
	i8 v6125 = *(i8*)(intptr_t)v6124;
	*(i8*)(intptr_t)(ws+3568) = v6125;
	i8 v6126 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v6126)();

	i1 v6127 = *(i1*)(intptr_t)(ws+3576);
	i8 v6128 = (i8)(intptr_t)(ws+3521);
	*(i1*)(intptr_t)v6128 = v6127;

	i8 v6129 = (i8)(intptr_t)(ws+3521);
	i1 v6130 = *(i1*)(intptr_t)v6129;
	i1 v6131 = (i1)+0;
	if (v6130==v6131) goto c01_05d1; else goto c01_05d0;

c01_05d0:;

	i8 v6132 = (i8)(intptr_t)(ws+3504);
	i8 v6133 = *(i8*)(intptr_t)v6132;
	i8 v6134 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6134 = v6133;

	goto c01_05c6;

c01_05d1:;

	i8 v6135 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+3696) = v6135;
	i8 v6136 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6136)();

c01_05c6:;

}

// AllocLabel workspace at ws+3480 length ws+2
void f239_AllocLabel(void) {

	i8 v6137 = (i8)(intptr_t)(ws+56);
	i2 v6138 = *(i2*)(intptr_t)v6137;
	i8 v6139 = (i8)(intptr_t)(ws+3480);
	*(i2*)(intptr_t)v6139 = v6138;

	i8 v6140 = (i8)(intptr_t)(ws+56);
	i2 v6141 = *(i2*)(intptr_t)v6140;
	i2 v6142 = (0U+v6141)+(i2)(+1);
	i8 v6143 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v6143 = v6142;

}

// AllocSubrId workspace at ws+3424 length ws+2
void f240_AllocSubrId(void) {

	i8 v6144 = (i8)(intptr_t)(ws+58);
	i2 v6145 = *(i2*)(intptr_t)v6144;
	i8 v6146 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v6146 = v6145;

	i8 v6147 = (i8)(intptr_t)(ws+58);
	i2 v6148 = *(i2*)(intptr_t)v6147;
	i2 v6149 = (0U+v6148)+(i2)(+1);
	i8 v6150 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v6150 = v6149;

}

// MidWriter workspace at ws+3568 length ws+8
void f241_MidWriter(void) {

}

// ArchAlignUp workspace at ws+3568 length ws+8
void f242_ArchAlignUp(void) {

	i8 v6151 = (i8)(intptr_t)(ws+3570);
	i1 v6152 = *(i1*)(intptr_t)v6151;
	i1 v6153 = (0U+v6152)+(i1)(-1);
	i2 v6154 = v6153;
	i8 v6155 = (i8)(intptr_t)(ws+3574);
	*(i2*)(intptr_t)v6155 = v6154;

	i8 v6156 = (i8)(intptr_t)(ws+3568);
	i2 v6157 = *(i2*)(intptr_t)v6156;
	i8 v6158 = (i8)(intptr_t)(ws+3574);
	i2 v6159 = *(i2*)(intptr_t)v6158;
	i2 v6160 = (0U+v6157)+v6159;
	i8 v6161 = (i8)(intptr_t)(ws+3574);
	i2 v6162 = *(i2*)(intptr_t)v6161;
	i2 v6163 = ~v6162;
	i2 v6164 = (0U+v6160)&v6163;
	i8 v6165 = (i8)(intptr_t)(ws+3572);
	*(i2*)(intptr_t)v6165 = v6164;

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

	i1 v6166 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v6166;
	i1 v6167 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v6167;
	i1 v6168 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6168;
	i8 v6169 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+3352) = v6169;
	i8 v6170 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6170)();

	i8 v6171 = *(i8*)(intptr_t)(ws+3360);
	i8 v6172 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v6172 = v6171;

	i8 v6173 = (i8)(intptr_t)(ws+3272);
	i8 v6174 = *(i8*)(intptr_t)v6173;
	i8 v6175 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v6175 = v6174;

	i1 v6176 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v6176;
	i1 v6177 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v6177;
	i1 v6178 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6178;
	i8 v6179 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+3352) = v6179;
	i8 v6180 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6180)();

	i8 v6181 = *(i8*)(intptr_t)(ws+3360);
	i8 v6182 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v6182 = v6181;

	i8 v6183 = (i8)(intptr_t)(ws+3280);
	i8 v6184 = *(i8*)(intptr_t)v6183;
	i8 v6185 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v6185 = v6184;

	i1 v6186 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v6186;
	i1 v6187 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v6187;
	i1 v6188 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6188;
	i8 v6189 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+3352) = v6189;
	i8 v6190 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6190)();

	i8 v6191 = *(i8*)(intptr_t)(ws+3360);
	i8 v6192 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v6192 = v6191;

	i8 v6193 = (i8)(intptr_t)(ws+3288);
	i8 v6194 = *(i8*)(intptr_t)v6193;
	i8 v6195 = (i8)(intptr_t)(ws+1488);
	*(i8*)(intptr_t)v6195 = v6194;

	i1 v6196 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v6196;
	i1 v6197 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v6197;
	i1 v6198 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6198;
	i8 v6199 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+3352) = v6199;
	i8 v6200 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6200)();

	i8 v6201 = *(i8*)(intptr_t)(ws+3360);
	i8 v6202 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v6202 = v6201;

	i8 v6203 = (i8)(intptr_t)(ws+3296);
	i8 v6204 = *(i8*)(intptr_t)v6203;
	i8 v6205 = (i8)(intptr_t)(ws+1496);
	*(i8*)(intptr_t)v6205 = v6204;

	i1 v6206 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v6206;
	i1 v6207 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v6207;
	i1 v6208 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6208;
	i8 v6209 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+3352) = v6209;
	i8 v6210 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6210)();

	i8 v6211 = *(i8*)(intptr_t)(ws+3360);
	i8 v6212 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v6212 = v6211;

	i8 v6213 = (i8)(intptr_t)(ws+3304);
	i8 v6214 = *(i8*)(intptr_t)v6213;
	i8 v6215 = (i8)(intptr_t)(ws+1504);
	*(i8*)(intptr_t)v6215 = v6214;

	i1 v6216 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v6216;
	i1 v6217 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v6217;
	i1 v6218 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6218;
	i8 v6219 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+3352) = v6219;
	i8 v6220 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6220)();

	i8 v6221 = *(i8*)(intptr_t)(ws+3360);
	i8 v6222 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v6222 = v6221;

	i8 v6223 = (i8)(intptr_t)(ws+3312);
	i8 v6224 = *(i8*)(intptr_t)v6223;
	i8 v6225 = (i8)(intptr_t)(ws+1512);
	*(i8*)(intptr_t)v6225 = v6224;

	i1 v6226 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v6226;
	i1 v6227 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v6227;
	i1 v6228 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6228;
	i8 v6229 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+3352) = v6229;
	i8 v6230 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6230)();

	i8 v6231 = *(i8*)(intptr_t)(ws+3360);
	i8 v6232 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v6232 = v6231;

	i8 v6233 = (i8)(intptr_t)(ws+3320);
	i8 v6234 = *(i8*)(intptr_t)v6233;
	i8 v6235 = (i8)(intptr_t)(ws+1520);
	*(i8*)(intptr_t)v6235 = v6234;

	i1 v6236 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v6236;
	i1 v6237 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v6237;
	i1 v6238 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6238;
	i8 v6239 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+3352) = v6239;
	i8 v6240 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6240)();

	i8 v6241 = *(i8*)(intptr_t)(ws+3360);
	i8 v6242 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v6242 = v6241;

	i8 v6243 = (i8)(intptr_t)(ws+3328);
	i8 v6244 = *(i8*)(intptr_t)v6243;
	i8 v6245 = (i8)(intptr_t)(ws+1528);
	*(i8*)(intptr_t)v6245 = v6244;

	i8 v6246 = (i8)(intptr_t)(ws+1472);
	i8 v6247 = *(i8*)(intptr_t)v6246;
	i8 v6248 = (i8)(intptr_t)(ws+1536);
	*(i8*)(intptr_t)v6248 = v6247;

	i8 v6249 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v6249;
	i8 v6250 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+3504) = v6250;
	i8 v6251 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v6251)();

	i8 v6252 = *(i8*)(intptr_t)(ws+3512);
	i8 v6253 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v6253 = v6252;

	i8 v6254 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+3344) = v6254;
	i8 v6255 = (i8)(intptr_t)(ws+3336);
	i8 v6256 = *(i8*)(intptr_t)v6255;
	*(i8*)(intptr_t)(ws+3352) = v6256;
	i8 v6257 = (i8)(intptr_t)(f224_AddAliasString);

	((void(*)(void))(intptr_t)v6257)();

}

// ArchGuessIntType workspace at ws+3456 length ws+16
void f244_ArchGuessIntType(void) {

	i8 v6258 = (i8)(intptr_t)(ws+3456);
	i4 v6259 = *(i4*)(intptr_t)v6258;
	i4 v6260 = (i4)+0;
	if ((s4)v6259<(s4)v6260) goto c01_05d8; else goto c01_05d9;

c01_05d9:;

	i4 v6261 = (i4)+255;
	i8 v6262 = (i8)(intptr_t)(ws+3460);
	i4 v6263 = *(i4*)(intptr_t)v6262;
	if ((s4)v6261<(s4)v6263) goto c01_05d8; else goto c01_05d7;

c01_05d7:;

	i8 v6264 = (i8)(intptr_t)(ws+1520);
	i8 v6265 = *(i8*)(intptr_t)v6264;
	i8 v6266 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6266 = v6265;

	goto c01_05d2;

c01_05d8:;

	i8 v6267 = (i8)(intptr_t)(ws+3456);
	i4 v6268 = *(i4*)(intptr_t)v6267;
	i4 v6269 = (i4)-128;
	if ((s4)v6268<(s4)v6269) goto c01_05df; else goto c01_05e0;

c01_05e0:;

	i4 v6270 = (i4)+127;
	i8 v6271 = (i8)(intptr_t)(ws+3460);
	i4 v6272 = *(i4*)(intptr_t)v6271;
	if ((s4)v6270<(s4)v6272) goto c01_05df; else goto c01_05de;

c01_05de:;

	i8 v6273 = (i8)(intptr_t)(ws+1528);
	i8 v6274 = *(i8*)(intptr_t)v6273;
	i8 v6275 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6275 = v6274;

	goto c01_05d2;

c01_05df:;

	i8 v6276 = (i8)(intptr_t)(ws+3456);
	i4 v6277 = *(i4*)(intptr_t)v6276;
	i4 v6278 = (i4)+0;
	if ((s4)v6277<(s4)v6278) goto c01_05e6; else goto c01_05e7;

c01_05e7:;

	i4 v6279 = (i4)+65535;
	i8 v6280 = (i8)(intptr_t)(ws+3460);
	i4 v6281 = *(i4*)(intptr_t)v6280;
	if ((s4)v6279<(s4)v6281) goto c01_05e6; else goto c01_05e5;

c01_05e5:;

	i8 v6282 = (i8)(intptr_t)(ws+1504);
	i8 v6283 = *(i8*)(intptr_t)v6282;
	i8 v6284 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6284 = v6283;

	goto c01_05d2;

c01_05e6:;

	i8 v6285 = (i8)(intptr_t)(ws+3456);
	i4 v6286 = *(i4*)(intptr_t)v6285;
	i4 v6287 = (i4)-32768;
	if ((s4)v6286<(s4)v6287) goto c01_05ed; else goto c01_05ee;

c01_05ee:;

	i4 v6288 = (i4)+32767;
	i8 v6289 = (i8)(intptr_t)(ws+3460);
	i4 v6290 = *(i4*)(intptr_t)v6289;
	if ((s4)v6288<(s4)v6290) goto c01_05ed; else goto c01_05ec;

c01_05ec:;

	i8 v6291 = (i8)(intptr_t)(ws+1512);
	i8 v6292 = *(i8*)(intptr_t)v6291;
	i8 v6293 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6293 = v6292;

	goto c01_05d2;

c01_05ed:;

	i8 v6294 = (i8)(intptr_t)(ws+3456);
	i4 v6295 = *(i4*)(intptr_t)v6294;
	i4 v6296 = (i4)+0;
	if ((s4)v6295<(s4)v6296) goto c01_05f2; else goto c01_05f1;

c01_05f1:;

	i8 v6297 = (i8)(intptr_t)(ws+1488);
	i8 v6298 = *(i8*)(intptr_t)v6297;
	i8 v6299 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6299 = v6298;

	goto c01_05d2;

c01_05f2:;

	i8 v6300 = (i8)(intptr_t)(ws+1496);
	i8 v6301 = *(i8*)(intptr_t)v6300;
	i8 v6302 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6302 = v6301;

c01_05d2:;

}
	void f242_ArchAlignUp(void);

// ArchInitVariable workspace at ws+3544 length ws+20
void f245_ArchInitVariable(void) {

	i8 v6303 = (i8)(intptr_t)(ws+3544);
	i8 v6304 = *(i8*)(intptr_t)v6303;
	i8 v6305 = *(i8*)(intptr_t)v6304;
	i8 v6306 = (0U+v6305)+(i8)(+8);
	i8 v6307 = *(i8*)(intptr_t)v6306;
	i8 v6308 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6308 = v6307;

	i8 v6309 = (i8)(intptr_t)(ws+3552);
	i8 v6310 = *(i8*)(intptr_t)v6309;
	i8 v6311 = (0U+v6310)+(i8)(+58);
	i2 v6312 = *(i2*)(intptr_t)v6311;
	i8 v6313 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6313 = v6312;

	i8 v6314 = (i8)(intptr_t)(ws+3560);
	i2 v6315 = *(i2*)(intptr_t)v6314;
	*(i2*)(intptr_t)(ws+3568) = v6315;
	i8 v6316 = (i8)(intptr_t)(ws+3544);
	i8 v6317 = *(i8*)(intptr_t)v6316;
	i8 v6318 = *(i8*)(intptr_t)v6317;
	i8 v6319 = *(i8*)(intptr_t)v6318;
	i8 v6320 = (0U+v6319)+(i8)(+53);
	i1 v6321 = *(i1*)(intptr_t)v6320;
	*(i1*)(intptr_t)(ws+3570) = v6321;
	i8 v6322 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v6322)();

	i2 v6323 = *(i2*)(intptr_t)(ws+3572);
	i8 v6324 = (i8)(intptr_t)(ws+3562);
	*(i2*)(intptr_t)v6324 = v6323;

	i8 v6325 = (i8)(intptr_t)(ws+3562);
	i2 v6326 = *(i2*)(intptr_t)v6325;
	i8 v6327 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6327 = v6326;

	i8 v6328 = (i8)(intptr_t)(ws+3560);
	i2 v6329 = *(i2*)(intptr_t)v6328;
	i8 v6330 = (i8)(intptr_t)(ws+3544);
	i8 v6331 = *(i8*)(intptr_t)v6330;
	i8 v6332 = *(i8*)(intptr_t)v6331;
	i8 v6333 = (0U+v6332)+(i8)(+24);
	*(i2*)(intptr_t)v6333 = v6329;

	i8 v6334 = (i8)(intptr_t)(ws+3560);
	i2 v6335 = *(i2*)(intptr_t)v6334;
	i8 v6336 = (i8)(intptr_t)(ws+3544);
	i8 v6337 = *(i8*)(intptr_t)v6336;
	i8 v6338 = *(i8*)(intptr_t)v6337;
	i8 v6339 = *(i8*)(intptr_t)v6338;
	i8 v6340 = (0U+v6339)+(i8)(+48);
	i2 v6341 = *(i2*)(intptr_t)v6340;
	i2 v6342 = (0U+v6335)+v6341;
	i8 v6343 = (i8)(intptr_t)(ws+3552);
	i8 v6344 = *(i8*)(intptr_t)v6343;
	i8 v6345 = (0U+v6344)+(i8)(+58);
	*(i2*)(intptr_t)v6345 = v6342;

}
	void f242_ArchAlignUp(void);

// ArchInitMember workspace at ws+3400 length ws+20
void f246_ArchInitMember(void) {

	i8 v6346 = (i8)(intptr_t)(ws+3416);
	i2 v6347 = *(i2*)(intptr_t)v6346;
	*(i2*)(intptr_t)(ws+3568) = v6347;
	i8 v6348 = (i8)(intptr_t)(ws+3408);
	i8 v6349 = *(i8*)(intptr_t)v6348;
	i8 v6350 = *(i8*)(intptr_t)v6349;
	i8 v6351 = *(i8*)(intptr_t)v6350;
	i8 v6352 = (0U+v6351)+(i8)(+53);
	i1 v6353 = *(i1*)(intptr_t)v6352;
	*(i1*)(intptr_t)(ws+3570) = v6353;
	i8 v6354 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v6354)();

	i2 v6355 = *(i2*)(intptr_t)(ws+3572);
	i8 v6356 = (i8)(intptr_t)(ws+3418);
	*(i2*)(intptr_t)v6356 = v6355;

	i8 v6357 = (i8)(intptr_t)(ws+3418);
	i2 v6358 = *(i2*)(intptr_t)v6357;
	i8 v6359 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6359 = v6358;

	i8 v6360 = (i8)(intptr_t)(ws+3416);
	i2 v6361 = *(i2*)(intptr_t)v6360;
	i8 v6362 = (i8)(intptr_t)(ws+3408);
	i8 v6363 = *(i8*)(intptr_t)v6362;
	i8 v6364 = *(i8*)(intptr_t)v6363;
	i8 v6365 = (0U+v6364)+(i8)(+24);
	*(i2*)(intptr_t)v6365 = v6361;

	i8 v6366 = (i8)(intptr_t)(ws+3416);
	i2 v6367 = *(i2*)(intptr_t)v6366;
	i8 v6368 = (i8)(intptr_t)(ws+3408);
	i8 v6369 = *(i8*)(intptr_t)v6368;
	i8 v6370 = *(i8*)(intptr_t)v6369;
	i8 v6371 = *(i8*)(intptr_t)v6370;
	i8 v6372 = (0U+v6371)+(i8)(+48);
	i2 v6373 = *(i2*)(intptr_t)v6372;
	i2 v6374 = (0U+v6367)+v6373;
	i8 v6375 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6375 = v6374;

	i8 v6376 = (i8)(intptr_t)(ws+3400);
	i8 v6377 = *(i8*)(intptr_t)v6376;
	i8 v6378 = (0U+v6377)+(i8)(+48);
	i2 v6379 = *(i2*)(intptr_t)v6378;
	i8 v6380 = (i8)(intptr_t)(ws+3416);
	i2 v6381 = *(i2*)(intptr_t)v6380;
	if (v6379<v6381) goto c01_05f6; else goto c01_05f7;

c01_05f6:;

	i8 v6382 = (i8)(intptr_t)(ws+3416);
	i2 v6383 = *(i2*)(intptr_t)v6382;
	i8 v6384 = (i8)(intptr_t)(ws+3400);
	i8 v6385 = *(i8*)(intptr_t)v6384;
	i8 v6386 = (0U+v6385)+(i8)(+48);
	*(i2*)(intptr_t)v6386 = v6383;

c01_05f7:;

c01_05f3:;

}

// WriteMid1 workspace at ws+3576 length ws+0
void f247_WriteMid1(void) {

}
	void f178_E_b16(void);

// WriteMid2 workspace at ws+3576 length ws+0
void f248_WriteMid2(void) {

	i8 v6387 = (i8)(intptr_t)(ws+3568);
	i8 v6388 = *(i8*)(intptr_t)v6387;
	i2 v6389 = *(i2*)(intptr_t)v6388;
	*(i2*)(intptr_t)(ws+3584) = v6389;
	i8 v6390 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6390)();

}
	void f177_E_b8(void);

// WriteMid3 workspace at ws+3576 length ws+0
void f249_WriteMid3(void) {

	i8 v6391 = (i8)(intptr_t)(ws+3568);
	i8 v6392 = *(i8*)(intptr_t)v6391;
	i1 v6393 = *(i1*)(intptr_t)v6392;
	*(i1*)(intptr_t)(ws+3608) = v6393;
	i8 v6394 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6394)();

}
	void f178_E_b16(void);

// WriteMid4 workspace at ws+3576 length ws+0
void f250_WriteMid4(void) {

	i8 v6395 = (i8)(intptr_t)(ws+3568);
	i8 v6396 = *(i8*)(intptr_t)v6395;
	i8 v6397 = *(i8*)(intptr_t)v6396;
	i8 v6398 = (0U+v6397)+(i8)(+56);
	i2 v6399 = *(i2*)(intptr_t)v6398;
	*(i2*)(intptr_t)(ws+3584) = v6399;
	i8 v6400 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6400)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);
	void f177_E_b8(void);

// WriteMid5 workspace at ws+3576 length ws+0
void f251_WriteMid5(void) {

	i8 v6401 = (i8)(intptr_t)(ws+3568);
	i8 v6402 = *(i8*)(intptr_t)v6401;
	i8 v6403 = *(i8*)(intptr_t)v6402;
	i8 v6404 = (0U+v6403)+(i8)(+56);
	i2 v6405 = *(i2*)(intptr_t)v6404;
	*(i2*)(intptr_t)(ws+3584) = v6405;
	i8 v6406 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6406)();

	i8 v6407 = (i8)(intptr_t)(ws+3568);
	i8 v6408 = *(i8*)(intptr_t)v6407;
	i8 v6409 = (0U+v6408)+(i8)(+8);
	i8 v6410 = *(i8*)(intptr_t)v6409;
	i8 v6411 = *(i8*)(intptr_t)v6410;
	i8 v6412 = (0U+v6411)+(i8)(+8);
	i8 v6413 = *(i8*)(intptr_t)v6412;
	i8 v6414 = (0U+v6413)+(i8)(+56);
	i2 v6415 = *(i2*)(intptr_t)v6414;
	*(i2*)(intptr_t)(ws+3584) = v6415;
	i8 v6416 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6416)();

	i8 v6417 = (i8)(intptr_t)(ws+3568);
	i8 v6418 = *(i8*)(intptr_t)v6417;
	i8 v6419 = (0U+v6418)+(i8)(+8);
	i8 v6420 = *(i8*)(intptr_t)v6419;
	i8 v6421 = *(i8*)(intptr_t)v6420;
	i8 v6422 = (0U+v6421)+(i8)(+26);
	i1 v6423 = *(i1*)(intptr_t)v6422;
	*(i1*)(intptr_t)(ws+3608) = v6423;
	i8 v6424 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6424)();

	i8 v6425 = (i8)(intptr_t)(ws+3568);
	i8 v6426 = *(i8*)(intptr_t)v6425;
	i8 v6427 = (0U+v6426)+(i8)(+8);
	i8 v6428 = *(i8*)(intptr_t)v6427;
	i8 v6429 = *(i8*)(intptr_t)v6428;
	i8 v6430 = (0U+v6429)+(i8)(+24);
	i2 v6431 = *(i2*)(intptr_t)v6430;
	*(i2*)(intptr_t)(ws+3576) = v6431;
	i8 v6432 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6432)();

	i8 v6433 = (i8)(intptr_t)(ws+3568);
	i8 v6434 = *(i8*)(intptr_t)v6433;
	i8 v6435 = (0U+v6434)+(i8)(+8);
	i8 v6436 = *(i8*)(intptr_t)v6435;
	i8 v6437 = *(i8*)(intptr_t)v6436;
	i8 v6438 = *(i8*)(intptr_t)v6437;
	i8 v6439 = (0U+v6438)+(i8)(+48);
	i2 v6440 = *(i2*)(intptr_t)v6439;
	i1 v6441 = v6440;
	*(i1*)(intptr_t)(ws+3608) = v6441;
	i8 v6442 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6442)();

	i8 v6443 = (i8)(intptr_t)(ws+3568);
	i8 v6444 = *(i8*)(intptr_t)v6443;
	i8 v6445 = (0U+v6444)+(i8)(+16);
	i1 v6446 = *(i1*)(intptr_t)v6445;
	*(i1*)(intptr_t)(ws+3608) = v6446;
	i8 v6447 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6447)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);

// WriteMid6 workspace at ws+3576 length ws+0
void f252_WriteMid6(void) {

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

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);

// WriteMid7 workspace at ws+3576 length ws+0
void f253_WriteMid7(void) {

	i8 v6480 = (i8)(intptr_t)(ws+3568);
	i8 v6481 = *(i8*)(intptr_t)v6480;
	i8 v6482 = *(i8*)(intptr_t)v6481;
	i8 v6483 = *(i8*)(intptr_t)v6482;
	i8 v6484 = (0U+v6483)+(i8)(+8);
	i8 v6485 = *(i8*)(intptr_t)v6484;
	i8 v6486 = (0U+v6485)+(i8)(+56);
	i2 v6487 = *(i2*)(intptr_t)v6486;
	*(i2*)(intptr_t)(ws+3584) = v6487;
	i8 v6488 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6488)();

	i8 v6489 = (i8)(intptr_t)(ws+3568);
	i8 v6490 = *(i8*)(intptr_t)v6489;
	i8 v6491 = *(i8*)(intptr_t)v6490;
	i8 v6492 = *(i8*)(intptr_t)v6491;
	i8 v6493 = (0U+v6492)+(i8)(+26);
	i1 v6494 = *(i1*)(intptr_t)v6493;
	*(i1*)(intptr_t)(ws+3608) = v6494;
	i8 v6495 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6495)();

	i8 v6496 = (i8)(intptr_t)(ws+3568);
	i8 v6497 = *(i8*)(intptr_t)v6496;
	i8 v6498 = *(i8*)(intptr_t)v6497;
	i8 v6499 = *(i8*)(intptr_t)v6498;
	i8 v6500 = (0U+v6499)+(i8)(+24);
	i2 v6501 = *(i2*)(intptr_t)v6500;
	*(i2*)(intptr_t)(ws+3576) = v6501;
	i8 v6502 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6502)();

	i8 v6503 = (i8)(intptr_t)(ws+3568);
	i8 v6504 = *(i8*)(intptr_t)v6503;
	i8 v6505 = *(i8*)(intptr_t)v6504;
	i8 v6506 = *(i8*)(intptr_t)v6505;
	i8 v6507 = *(i8*)(intptr_t)v6506;
	i8 v6508 = (0U+v6507)+(i8)(+48);
	i2 v6509 = *(i2*)(intptr_t)v6508;
	i1 v6510 = v6509;
	*(i1*)(intptr_t)(ws+3608) = v6510;
	i8 v6511 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6511)();

	i8 v6512 = (i8)(intptr_t)(ws+3568);
	i8 v6513 = *(i8*)(intptr_t)v6512;
	i8 v6514 = (0U+v6513)+(i8)(+8);
	i2 v6515 = *(i2*)(intptr_t)v6514;
	*(i2*)(intptr_t)(ws+3576) = v6515;
	i8 v6516 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6516)();

}
	void f188_E_countedstring(void);

// WriteMid8 workspace at ws+3576 length ws+0
void f254_WriteMid8(void) {

	i8 v6517 = (i8)(intptr_t)(ws+3568);
	i8 v6518 = *(i8*)(intptr_t)v6517;
	i8 v6519 = *(i8*)(intptr_t)v6518;
	*(i8*)(intptr_t)(ws+3576) = v6519;
	i8 v6520 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v6520)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f177_E_b8(void);

// WriteMid9 workspace at ws+3576 length ws+0
void f255_WriteMid9(void) {

	i8 v6521 = (i8)(intptr_t)(ws+3568);
	i8 v6522 = *(i8*)(intptr_t)v6521;
	i2 v6523 = *(i2*)(intptr_t)v6522;
	*(i2*)(intptr_t)(ws+3584) = v6523;
	i8 v6524 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6524)();

	i8 v6525 = (i8)(intptr_t)(ws+3568);
	i8 v6526 = *(i8*)(intptr_t)v6525;
	i8 v6527 = (0U+v6526)+(i8)(+2);
	i2 v6528 = *(i2*)(intptr_t)v6527;
	*(i2*)(intptr_t)(ws+3584) = v6528;
	i8 v6529 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6529)();

	i8 v6530 = (i8)(intptr_t)(ws+3568);
	i8 v6531 = *(i8*)(intptr_t)v6530;
	i8 v6532 = (0U+v6531)+(i8)(+4);
	i2 v6533 = *(i2*)(intptr_t)v6532;
	*(i2*)(intptr_t)(ws+3584) = v6533;
	i8 v6534 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6534)();

	i8 v6535 = (i8)(intptr_t)(ws+3568);
	i8 v6536 = *(i8*)(intptr_t)v6535;
	i8 v6537 = (0U+v6536)+(i8)(+6);
	i1 v6538 = *(i1*)(intptr_t)v6537;
	*(i1*)(intptr_t)(ws+3608) = v6538;
	i8 v6539 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6539)();

}
	void f179_E_b32(void);

// WriteMid10 workspace at ws+3576 length ws+0
void f256_WriteMid10(void) {

	i8 v6540 = (i8)(intptr_t)(ws+3568);
	i8 v6541 = *(i8*)(intptr_t)v6540;
	i4 v6542 = *(i4*)(intptr_t)v6541;
	*(i4*)(intptr_t)(ws+3576) = v6542;
	i8 v6543 = (i8)(intptr_t)(f179_E_b32);

	((void(*)(void))(intptr_t)v6543)();

}
	void f179_E_b32(void);
	void f178_E_b16(void);

// WriteMid11 workspace at ws+3576 length ws+0
void f257_WriteMid11(void) {

	i8 v6544 = (i8)(intptr_t)(ws+3568);
	i8 v6545 = *(i8*)(intptr_t)v6544;
	i4 v6546 = *(i4*)(intptr_t)v6545;
	*(i4*)(intptr_t)(ws+3576) = v6546;
	i8 v6547 = (i8)(intptr_t)(f179_E_b32);

	((void(*)(void))(intptr_t)v6547)();

	i8 v6548 = (i8)(intptr_t)(ws+3568);
	i8 v6549 = *(i8*)(intptr_t)v6548;
	i8 v6550 = (0U+v6549)+(i8)(+4);
	i2 v6551 = *(i2*)(intptr_t)v6550;
	*(i2*)(intptr_t)(ws+3584) = v6551;
	i8 v6552 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6552)();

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
static data f2___main_s05f8[] = {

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
static data f2___main_s05f9[] = {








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

	i1 v6600 = (i1)+77;
	*(i1*)(intptr_t)(ws+3608) = v6600;
	i8 v6601 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6601)();

	i8 v6602 = (i8)(intptr_t)(ws+232);
	i8 v6603 = *(i8*)(intptr_t)v6602;
	i8 v6604 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v6604 = v6603;

	i8 v6605 = (i8)(intptr_t)(ws+3528);
	i8 v6606 = *(i8*)(intptr_t)v6605;
	*(i8*)(intptr_t)(ws+3672) = v6606;
	i8 v6607 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6607)();

c01_0605:;

	i8 v6608 = (i8)(intptr_t)(ws+232);
	i8 v6609 = *(i8*)(intptr_t)v6608;
	i8 v6610 = (i8)(intptr_t)(ws+3536);
	i8 v6611 = *(i8*)(intptr_t)v6610;
	if (v6609==v6611) goto c01_060a; else goto c01_0609;

c01_0609:;

	i8 v6612 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v6612)();

	i8 v6613 = *(i8*)(intptr_t)(ws+3656);
	i8 v6614 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v6614 = v6613;

	i8 v6615 = (i8)(intptr_t)(ws+3544);
	i8 v6616 = *(i8*)(intptr_t)v6615;
	i8 v6617 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6617 = v6616;

	i8 v6618 = (i8)(intptr_t)(ws+3552);
	i8 v6619 = *(i8*)(intptr_t)v6618;
	i8 v6620 = (0U+v6619)+(i8)(+48);
	i1 v6621 = *(i1*)(intptr_t)v6620;
	*(i1*)(intptr_t)(ws+3608) = v6621;
	i8 v6622 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6622)();

	i8 v6623 = (i8)(intptr_t)((i1*)f2___main_s05f9);
	i8 v6624 = (i8)(intptr_t)(ws+3552);
	i8 v6625 = *(i8*)(intptr_t)v6624;
	i8 v6626 = (0U+v6625)+(i8)(+48);
	i1 v6627 = *(i1*)(intptr_t)v6626;
	i1 v6628 = (0U+v6627)+(i1)(-1);
	i8 v6629 = v6628;
	i8 v6630 = (0U+v6623)+v6629;
	i1 v6631 = *(i1*)(intptr_t)v6630;
	i8 v6632 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v6632 = v6631;

	i8 v6633 = (i8)(intptr_t)(ws+3552);
	i8 v6634 = *(i8*)(intptr_t)v6633;
	*(i8*)(intptr_t)(ws+3568) = v6634;
	i8 v6635 = (i8)(intptr_t)((i1*)f2___main_s05f8);
	i8 v6636 = (i8)(intptr_t)(ws+3560);
	i1 v6637 = *(i1*)(intptr_t)v6636;
	i8 v6638 = v6637;
	i1 v6639 = (i1)+3;
	i8 v6640 = ((i8)v6638)<<v6639;
	i8 v6641 = (0U+v6635)+v6640;
	i8 v6642 = *(i8*)(intptr_t)v6641;

	((void(*)(void))(intptr_t)v6642)();

	goto c01_0605;

c01_060a:;

	i8 v6643 = (i8)(intptr_t)(ws+3528);
	i8 v6644 = *(i8*)(intptr_t)v6643;
	*(i8*)(intptr_t)(ws+3624) = v6644;
	i8 v6645 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6645)();

}
	void f64_Discard(void);
	void f116_MidAsmgroupstart(void);
	void f259_ReallyGenerate(void);
	void f117_MidAsmgroupend(void);
	void f259_ReallyGenerate(void);
	void f259_ReallyGenerate(void);

// Generate workspace at ws+3496 length ws+32
void f260_Generate(void) {

	i8 v6648 = (i8)(intptr_t)(ws+3496);
	i8 v6649 = *(i8*)(intptr_t)v6648;
	i8 v6650 = (0U+v6649)+(i8)(+48);
	i1 v6651 = *(i1*)(intptr_t)v6650;
	i8 v6652 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6652 = v6651;

	i8 v6653 = (i8)(intptr_t)(ws+1544);
	i1 v6654 = *(i1*)(intptr_t)v6653;
	i1 v6655 = (i1)+27;
	if (v6654==v6655) goto c01_0610; else goto c01_0612;

c01_0612:;

	i8 v6656 = (i8)(intptr_t)(ws+1544);
	i1 v6657 = *(i1*)(intptr_t)v6656;
	i1 v6658 = (i1)+28;
	if (v6657==v6658) goto c01_0610; else goto c01_0611;

c01_0610:;

	i8 v6659 = (i8)(intptr_t)(ws+3504);
	i1 v6660 = *(i1*)(intptr_t)v6659;
	i1 v6661 = (i1)+26;
	if (v6660==v6661) goto c01_0619; else goto c01_061a;

c01_061a:;

	i8 v6662 = (i8)(intptr_t)(ws+3504);
	i1 v6663 = *(i1*)(intptr_t)v6662;
	i1 v6664 = (i1)+5;
	if (v6663==v6664) goto c01_0619; else goto c01_0618;

c01_0618:;

	i8 v6665 = (i8)(intptr_t)(ws+3496);
	i8 v6666 = *(i8*)(intptr_t)v6665;
	*(i8*)(intptr_t)(ws+3624) = v6666;
	i8 v6667 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6667)();

	return;

c01_0619:;

c01_0613:;

c01_0611:;

c01_060b:;

	i8 v6668 = (i8)(intptr_t)(ws+3504);
	i1 v6669 = *(i1*)(intptr_t)v6668;
	i1 v6670 = (i1)+18;
	if (v6669==v6670) goto c01_0622; else goto c01_0621;

c01_0622:;

	i8 v6671 = (i8)(intptr_t)(ws+1544);
	i1 v6672 = *(i1*)(intptr_t)v6671;
	i1 v6673 = (i1)+23;
	if (v6672==v6673) goto c01_0621; else goto c01_0620;

c01_0620:;

	i8 v6674 = (i8)(intptr_t)(f116_MidAsmgroupstart);

	((void(*)(void))(intptr_t)v6674)();

	i8 v6675 = *(i8*)(intptr_t)(ws+3528);
	i8 v6676 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6676 = v6675;

	i8 v6677 = (i8)(intptr_t)(ws+3512);
	i8 v6678 = *(i8*)(intptr_t)v6677;
	*(i8*)(intptr_t)(ws+3528) = v6678;
	i8 v6679 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6679)();

c01_0621:;

c01_061b:;

	i8 v6680 = (i8)(intptr_t)(ws+1544);
	i1 v6681 = *(i1*)(intptr_t)v6680;
	i1 v6682 = (i1)+23;
	if (v6681==v6682) goto c01_062a; else goto c01_0629;

c01_062a:;

	i8 v6683 = (i8)(intptr_t)(ws+3504);
	i1 v6684 = *(i1*)(intptr_t)v6683;
	i1 v6685 = (i1)+18;
	if (v6684==v6685) goto c01_0629; else goto c01_0628;

c01_0628:;

	i8 v6686 = (i8)(intptr_t)(f117_MidAsmgroupend);

	((void(*)(void))(intptr_t)v6686)();

	i8 v6687 = *(i8*)(intptr_t)(ws+3528);
	i8 v6688 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6688 = v6687;

	i8 v6689 = (i8)(intptr_t)(ws+3520);
	i8 v6690 = *(i8*)(intptr_t)v6689;
	*(i8*)(intptr_t)(ws+3528) = v6690;
	i8 v6691 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6691)();

c01_0629:;

c01_0623:;

	i8 v6692 = (i8)(intptr_t)(ws+3504);
	i1 v6693 = *(i1*)(intptr_t)v6692;
	i8 v6694 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6694 = v6693;

	i8 v6695 = (i8)(intptr_t)(ws+3496);
	i8 v6696 = *(i8*)(intptr_t)v6695;
	*(i8*)(intptr_t)(ws+3528) = v6696;
	i8 v6697 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6697)();

}
	void f61_PushNode(void);
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);
	void f64_Discard(void);

// push_and_free workspace at ws+3480 length ws+0
void f262_push_and_free(void) {

	i8 v6757 = (i8)(intptr_t)(ws+3432);
	i2 v6758 = *(i2*)(intptr_t)v6757;
	i8 v6759 = (i8)(intptr_t)(ws+3448);
	i8 v6760 = *(i8*)(intptr_t)v6759;
	*(i2*)(intptr_t)v6760 = v6758;

	i8 v6761 = (i8)(intptr_t)(ws+3434);
	i2 v6762 = *(i2*)(intptr_t)v6761;
	i8 v6763 = (i8)(intptr_t)(ws+3448);
	i8 v6764 = *(i8*)(intptr_t)v6763;
	i8 v6765 = (0U+v6764)+(i8)(+2);
	*(i2*)(intptr_t)v6765 = v6762;

	i8 v6766 = (i8)(intptr_t)(ws+3436);
	i2 v6767 = *(i2*)(intptr_t)v6766;
	i8 v6768 = (i8)(intptr_t)(ws+3448);
	i8 v6769 = *(i8*)(intptr_t)v6768;
	i8 v6770 = (0U+v6769)+(i8)(+4);
	*(i2*)(intptr_t)v6770 = v6767;

	i8 v6771 = (i8)+0;
	i8 v6772 = (i8)(intptr_t)(ws+3424);
	i8 v6773 = *(i8*)(intptr_t)v6772;
	i8 v6774 = (0U+v6773)+(i8)(+32);
	*(i8*)(intptr_t)v6774 = v6771;

	i8 v6775 = (i8)+0;
	i8 v6776 = (i8)(intptr_t)(ws+3424);
	i8 v6777 = *(i8*)(intptr_t)v6776;
	i8 v6778 = (0U+v6777)+(i8)(+40);
	*(i8*)(intptr_t)v6778 = v6775;

	i8 v6779 = (i8)(intptr_t)(ws+3448);
	i8 v6780 = *(i8*)(intptr_t)v6779;
	*(i8*)(intptr_t)(ws+3672) = v6780;
	i8 v6781 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6781)();

	i8 v6782 = (i8)(intptr_t)(ws+3440);
	i8 v6783 = *(i8*)(intptr_t)v6782;
	*(i8*)(intptr_t)(ws+3672) = v6783;
	i8 v6784 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6784)();

	i8 v6785 = (i8)(intptr_t)(ws+3424);
	i8 v6786 = *(i8*)(intptr_t)v6785;
	*(i8*)(intptr_t)(ws+3624) = v6786;
	i8 v6787 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6787)();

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

	i8 v6698 = (i8)(intptr_t)(ws+232);
	i8 v6699 = *(i8*)(intptr_t)v6698;
	i8 v6700 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v6700 = v6699;

	i8 v6701 = (i8)(intptr_t)(ws+3400);
	i8 v6702 = *(i8*)(intptr_t)v6701;
	*(i8*)(intptr_t)(ws+3672) = v6702;
	i8 v6703 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6703)();

c01_062b:;

	i8 v6704 = (i8)(intptr_t)(ws+232);
	i8 v6705 = *(i8*)(intptr_t)v6704;
	i8 v6706 = (i8)(intptr_t)(ws+3408);
	i8 v6707 = *(i8*)(intptr_t)v6706;
	if (v6705==v6707) goto c01_0630; else goto c01_062f;

c01_062f:;

	i8 v6708 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v6708)();

	i8 v6709 = *(i8*)(intptr_t)(ws+3672);
	i8 v6710 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6710 = v6709;

	i8 v6711 = (i8)(intptr_t)(ws+3416);
	i8 v6712 = *(i8*)(intptr_t)v6711;
	i8 v6713 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6713 = v6712;

	i8 v6714 = (i8)(intptr_t)(ws+3424);
	i8 v6715 = *(i8*)(intptr_t)v6714;
	i2 v6716 = *(i2*)(intptr_t)v6715;
	i8 v6717 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6717 = v6716;

	i8 v6718 = (i8)(intptr_t)(ws+3424);
	i8 v6719 = *(i8*)(intptr_t)v6718;
	i8 v6720 = (0U+v6719)+(i8)(+2);
	i2 v6721 = *(i2*)(intptr_t)v6720;
	i8 v6722 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6722 = v6721;

	i8 v6723 = (i8)(intptr_t)(ws+3424);
	i8 v6724 = *(i8*)(intptr_t)v6723;
	i8 v6725 = (0U+v6724)+(i8)(+4);
	i2 v6726 = *(i2*)(intptr_t)v6725;
	i8 v6727 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v6727 = v6726;

	i8 v6728 = (i8)(intptr_t)(ws+3424);
	i8 v6729 = *(i8*)(intptr_t)v6728;
	i8 v6730 = (0U+v6729)+(i8)(+32);
	i8 v6731 = *(i8*)(intptr_t)v6730;
	i8 v6732 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6732 = v6731;

	i8 v6733 = (i8)(intptr_t)(ws+3424);
	i8 v6734 = *(i8*)(intptr_t)v6733;
	i8 v6735 = (0U+v6734)+(i8)(+40);
	i8 v6736 = *(i8*)(intptr_t)v6735;
	i8 v6737 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6737 = v6736;

	i8 v6738 = (i8)(intptr_t)(ws+3424);
	i8 v6739 = *(i8*)(intptr_t)v6738;
	i8 v6740 = (0U+v6739)+(i8)(+48);
	i1 v6741 = *(i1*)(intptr_t)v6740;
	i8 v6742 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v6742 = v6741;

	i8 v6743 = (i8)(intptr_t)(ws+3424);
	i8 v6744 = *(i8*)(intptr_t)v6743;
	i8 v6745 = (0U+v6744)+(i8)(+6);
	i1 v6746 = *(i1*)(intptr_t)v6745;
	i1 v6747 = (i1)+0;
	if (v6746==v6747) goto c01_0635; else goto c01_0634;

c01_0634:;

	i8 v6748 = (i8)(intptr_t)(ws+3432);
	i2 v6749 = *(i2*)(intptr_t)v6748;
	i8 v6750 = (i8)(intptr_t)(ws+3458);
	*(i2*)(intptr_t)v6750 = v6749;

	i8 v6751 = (i8)(intptr_t)(ws+3434);
	i2 v6752 = *(i2*)(intptr_t)v6751;
	i8 v6753 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6753 = v6752;

	i8 v6754 = (i8)(intptr_t)(ws+3458);
	i2 v6755 = *(i2*)(intptr_t)v6754;
	i8 v6756 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6756 = v6755;

c01_0635:;

c01_0631:;


	i8 v6788 = (i8)(intptr_t)(ws+3456);
	i1 v6789 = *(i1*)(intptr_t)v6788;

	if (v6789 != (i1)(+55)) goto c01_0637;

	i8 v6790 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v6790)();

	i2 v6791 = *(i2*)(intptr_t)(ws+3480);
	i8 v6792 = (i8)(intptr_t)(ws+3462);
	*(i2*)(intptr_t)v6792 = v6791;

	i8 v6793 = (i8)(intptr_t)(ws+3462);
	i2 v6794 = *(i2*)(intptr_t)v6793;
	i8 v6795 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6795 = v6794;

	i8 v6796 = (i8)(intptr_t)(ws+3432);
	i2 v6797 = *(i2*)(intptr_t)v6796;
	i8 v6798 = (i8)(intptr_t)(ws+3440);
	i8 v6799 = *(i8*)(intptr_t)v6798;
	*(i2*)(intptr_t)v6799 = v6797;

	i8 v6800 = (i8)(intptr_t)(ws+3460);
	i2 v6801 = *(i2*)(intptr_t)v6800;
	i8 v6802 = (i8)(intptr_t)(ws+3440);
	i8 v6803 = *(i8*)(intptr_t)v6802;
	i8 v6804 = (0U+v6803)+(i8)(+2);
	*(i2*)(intptr_t)v6804 = v6801;

	i8 v6805 = (i8)(intptr_t)(ws+3460);
	i2 v6806 = *(i2*)(intptr_t)v6805;
	i8 v6807 = (i8)(intptr_t)(ws+3440);
	i8 v6808 = *(i8*)(intptr_t)v6807;
	i8 v6809 = (0U+v6808)+(i8)(+4);
	*(i2*)(intptr_t)v6809 = v6806;

	i8 v6810 = (i8)(intptr_t)(f262_push_and_free);

	((void(*)(void))(intptr_t)v6810)();

	goto c01_0636;

c01_0637:;

	if (v6789 != (i1)(+54)) goto c01_0638;

	i8 v6811 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v6811)();

	i2 v6812 = *(i2*)(intptr_t)(ws+3480);
	i8 v6813 = (i8)(intptr_t)(ws+3464);
	*(i2*)(intptr_t)v6813 = v6812;

	i8 v6814 = (i8)(intptr_t)(ws+3464);
	i2 v6815 = *(i2*)(intptr_t)v6814;
	i8 v6816 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6816 = v6815;

	i8 v6817 = (i8)(intptr_t)(ws+3460);
	i2 v6818 = *(i2*)(intptr_t)v6817;
	i8 v6819 = (i8)(intptr_t)(ws+3440);
	i8 v6820 = *(i8*)(intptr_t)v6819;
	*(i2*)(intptr_t)v6820 = v6818;

	i8 v6821 = (i8)(intptr_t)(ws+3434);
	i2 v6822 = *(i2*)(intptr_t)v6821;
	i8 v6823 = (i8)(intptr_t)(ws+3440);
	i8 v6824 = *(i8*)(intptr_t)v6823;
	i8 v6825 = (0U+v6824)+(i8)(+2);
	*(i2*)(intptr_t)v6825 = v6822;

	i8 v6826 = (i8)(intptr_t)(ws+3460);
	i2 v6827 = *(i2*)(intptr_t)v6826;
	i8 v6828 = (i8)(intptr_t)(ws+3440);
	i8 v6829 = *(i8*)(intptr_t)v6828;
	i8 v6830 = (0U+v6829)+(i8)(+4);
	*(i2*)(intptr_t)v6830 = v6827;

	i8 v6831 = (i8)(intptr_t)(f262_push_and_free);

	((void(*)(void))(intptr_t)v6831)();

	goto c01_0636;

c01_0638:;

	i8 v6832 = (i8)(intptr_t)(ws+3432);
	i2 v6833 = *(i2*)(intptr_t)v6832;
	i8 v6834 = (i8)(intptr_t)(ws+3424);
	i8 v6835 = *(i8*)(intptr_t)v6834;
	*(i2*)(intptr_t)v6835 = v6833;

	i8 v6836 = (i8)(intptr_t)(ws+3434);
	i2 v6837 = *(i2*)(intptr_t)v6836;
	i8 v6838 = (i8)(intptr_t)(ws+3424);
	i8 v6839 = *(i8*)(intptr_t)v6838;
	i8 v6840 = (0U+v6839)+(i8)(+2);
	*(i2*)(intptr_t)v6840 = v6837;

	i8 v6841 = (i8)(intptr_t)(ws+3424);
	i8 v6842 = *(i8*)(intptr_t)v6841;
	*(i8*)(intptr_t)(ws+3496) = v6842;
	i8 v6843 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v6843)();

	i8 v6844 = (i8)(intptr_t)(ws+3436);
	i2 v6845 = *(i2*)(intptr_t)v6844;
	*(i2*)(intptr_t)(ws+3480) = v6845;
	i8 v6846 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v6846)();

	i8 v6847 = *(i8*)(intptr_t)(ws+3488);
	i8 v6848 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6848 = v6847;

	i8 v6849 = (i8)(intptr_t)(ws+3472);
	i8 v6850 = *(i8*)(intptr_t)v6849;
	*(i8*)(intptr_t)(ws+3496) = v6850;
	i8 v6851 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v6851)();

c01_0636:;


	goto c01_062b;

c01_0630:;

}
	void f225_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f245_ArchInitVariable(void);
const i1 c01_s0111[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// InitVariable workspace at ws+3496 length ws+42
void f263_InitVariable(void) {

	i8 v6852 = (i8)(intptr_t)(ws+3512);
	i8 v6853 = *(i8*)(intptr_t)v6852;
	*(i8*)(intptr_t)(ws+3544) = v6853;
	i8 v6854 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6854)();

	i1 v6855 = (i1)+28;
	i8 v6856 = (i8)(intptr_t)(ws+3504);
	i8 v6857 = *(i8*)(intptr_t)v6856;
	i8 v6858 = (0U+v6857)+(i8)(+32);
	*(i1*)(intptr_t)v6858 = v6855;

	i8 v6859 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v6859;
	i8 v6860 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v6860)();

	i8 v6861 = *(i8*)(intptr_t)(ws+3680);
	i8 v6862 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6862 = v6861;

	i8 v6863 = (i8)(intptr_t)(ws+3520);
	i8 v6864 = *(i8*)(intptr_t)v6863;
	i8 v6865 = (i8)(intptr_t)(ws+3504);
	i8 v6866 = *(i8*)(intptr_t)v6865;
	*(i8*)(intptr_t)v6866 = v6864;

	i8 v6867 = (i8)(intptr_t)(ws+3512);
	i8 v6868 = *(i8*)(intptr_t)v6867;
	i8 v6869 = (i8)(intptr_t)(ws+3504);
	i8 v6870 = *(i8*)(intptr_t)v6869;
	i8 v6871 = *(i8*)(intptr_t)v6870;
	*(i8*)(intptr_t)v6871 = v6868;

	i8 v6872 = (i8)(intptr_t)(ws+3496);
	i8 v6873 = *(i8*)(intptr_t)v6872;
	i8 v6874 = (i8)(intptr_t)(ws+3504);
	i8 v6875 = *(i8*)(intptr_t)v6874;
	i8 v6876 = *(i8*)(intptr_t)v6875;
	i8 v6877 = (0U+v6876)+(i8)(+8);
	*(i8*)(intptr_t)v6877 = v6873;

	i1 v6878 = (i1)+0;
	i8 v6879 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6879 = v6878;

c01_0639:;

	i8 v6880 = (i8)(intptr_t)(ws+3536);
	i1 v6881 = *(i1*)(intptr_t)v6880;
	i1 v6882 = (i1)+4;
	if (v6881<v6882) goto c01_063d; else goto c01_063e;

c01_063d:;

	i8 v6883 = (i8)(intptr_t)(ws+3496);
	i8 v6884 = *(i8*)(intptr_t)v6883;
	i8 v6885 = (0U+v6884)+(i8)(+58);
	i8 v6886 = (i8)(intptr_t)(ws+3536);
	i1 v6887 = *(i1*)(intptr_t)v6886;
	i8 v6888 = v6887;
	i1 v6889 = (i1)+1;
	i8 v6890 = ((i8)v6888)<<v6889;
	i8 v6891 = (0U+v6885)+v6890;
	i2 v6892 = *(i2*)(intptr_t)v6891;
	i8 v6893 = (i8)(intptr_t)(ws+3528);
	i8 v6894 = (i8)(intptr_t)(ws+3536);
	i1 v6895 = *(i1*)(intptr_t)v6894;
	i8 v6896 = v6895;
	i1 v6897 = (i1)+1;
	i8 v6898 = ((i8)v6896)<<v6897;
	i8 v6899 = (0U+v6893)+v6898;
	*(i2*)(intptr_t)v6899 = v6892;

	i8 v6900 = (i8)(intptr_t)(ws+3536);
	i1 v6901 = *(i1*)(intptr_t)v6900;
	i1 v6902 = (0U+v6901)+(i1)(+1);
	i8 v6903 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6903 = v6902;

	goto c01_0639;

c01_063e:;

	i8 v6904 = (i8)(intptr_t)(ws+3504);
	i8 v6905 = *(i8*)(intptr_t)v6904;
	*(i8*)(intptr_t)(ws+3544) = v6905;
	i8 v6906 = (i8)(intptr_t)(f245_ArchInitVariable);

	((void(*)(void))(intptr_t)v6906)();

	i8 v6907 = (i8)(intptr_t)(ws+3504);
	i8 v6908 = *(i8*)(intptr_t)v6907;
	i8 v6909 = *(i8*)(intptr_t)v6908;
	i8 v6910 = (0U+v6909)+(i8)(+26);
	i1 v6911 = *(i1*)(intptr_t)v6910;
	i8 v6912 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v6912 = v6911;

	i8 v6913 = (i8)(intptr_t)(ws+3504);
	i8 v6914 = *(i8*)(intptr_t)v6913;
	i8 v6915 = *(i8*)(intptr_t)v6914;
	i8 v6916 = (0U+v6915)+(i8)(+24);
	i2 v6917 = *(i2*)(intptr_t)v6916;
	i8 v6918 = (i8)(intptr_t)(ws+3528);
	i8 v6919 = (i8)(intptr_t)(ws+3537);
	i1 v6920 = *(i1*)(intptr_t)v6919;
	i8 v6921 = v6920;
	i1 v6922 = (i1)+1;
	i8 v6923 = ((i8)v6921)<<v6922;
	i8 v6924 = (0U+v6918)+v6923;
	i2 v6925 = *(i2*)(intptr_t)v6924;
	if (v6917<v6925) goto c01_0644; else goto c01_0646;

c01_0646:;

	i4 v6926 = (i4)+65535;
	i8 v6927 = (i8)(intptr_t)(ws+3504);
	i8 v6928 = *(i8*)(intptr_t)v6927;
	i8 v6929 = *(i8*)(intptr_t)v6928;
	i8 v6930 = (0U+v6929)+(i8)(+24);
	i2 v6931 = *(i2*)(intptr_t)v6930;
	i4 v6932 = v6931;
	i8 v6933 = (i8)(intptr_t)(ws+3512);
	i8 v6934 = *(i8*)(intptr_t)v6933;
	i8 v6935 = (0U+v6934)+(i8)(+48);
	i2 v6936 = *(i2*)(intptr_t)v6935;
	i4 v6937 = v6936;
	i4 v6938 = (0U+v6932)+v6937;
	if (v6926<v6938) goto c01_0644; else goto c01_0645;

c01_0644:;

	i8 v6939 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+3696) = v6939;
	i8 v6940 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6940)();

c01_0645:;

c01_063f:;

}
	void f67_AllocNewType(void);
	void f71_StrDupBraced(void);
	void f226_AddTypeToNamespace(void);

// MakePointerType workspace at ws+3504 length ws+32
void f264_MakePointerType(void) {

	i8 v6941 = (i8)(intptr_t)(ws+3504);
	i8 v6942 = *(i8*)(intptr_t)v6941;
	i8 v6943 = (0U+v6942)+(i8)(+40);
	i8 v6944 = *(i8*)(intptr_t)v6943;
	i8 v6945 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6945 = v6944;

	i8 v6946 = (i8)(intptr_t)(ws+3512);
	i8 v6947 = *(i8*)(intptr_t)v6946;
	i8 v6948 = (i8)+0;
	if (v6947==v6948) goto c01_064a; else goto c01_064b;

c01_064a:;

	i8 v6949 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6949)();

	i8 v6950 = *(i8*)(intptr_t)(ws+3536);
	i8 v6951 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6951 = v6950;

	i8 v6952 = (i8)(intptr_t)(ws+3520);
	i8 v6953 = *(i8*)(intptr_t)v6952;
	i8 v6954 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6954 = v6953;

	i1 v6955 = (i1)+3;
	i8 v6956 = (i8)(intptr_t)(ws+3512);
	i8 v6957 = *(i8*)(intptr_t)v6956;
	i8 v6958 = (0U+v6957)+(i8)(+52);
	*(i1*)(intptr_t)v6958 = v6955;

	i8 v6959 = (i8)(intptr_t)(ws+1536);
	i8 v6960 = *(i8*)(intptr_t)v6959;
	i8 v6961 = (0U+v6960)+(i8)(+48);
	i2 v6962 = *(i2*)(intptr_t)v6961;
	i8 v6963 = (i8)(intptr_t)(ws+3512);
	i8 v6964 = *(i8*)(intptr_t)v6963;
	i8 v6965 = (0U+v6964)+(i8)(+48);
	*(i2*)(intptr_t)v6965 = v6962;

	i8 v6966 = (i8)(intptr_t)(ws+1536);
	i8 v6967 = *(i8*)(intptr_t)v6966;
	i8 v6968 = (0U+v6967)+(i8)(+53);
	i1 v6969 = *(i1*)(intptr_t)v6968;
	i8 v6970 = (i8)(intptr_t)(ws+3512);
	i8 v6971 = *(i8*)(intptr_t)v6970;
	i8 v6972 = (0U+v6971)+(i8)(+53);
	*(i1*)(intptr_t)v6972 = v6969;

	i8 v6973 = (i8)(intptr_t)(ws+1536);
	i8 v6974 = *(i8*)(intptr_t)v6973;
	i8 v6975 = (0U+v6974)+(i8)(+50);
	i2 v6976 = *(i2*)(intptr_t)v6975;
	i8 v6977 = (i8)(intptr_t)(ws+3512);
	i8 v6978 = *(i8*)(intptr_t)v6977;
	i8 v6979 = (0U+v6978)+(i8)(+50);
	*(i2*)(intptr_t)v6979 = v6976;

	i8 v6980 = (i8)(intptr_t)(ws+3504);
	i8 v6981 = *(i8*)(intptr_t)v6980;
	i8 v6982 = (i8)(intptr_t)(ws+3512);
	i8 v6983 = *(i8*)(intptr_t)v6982;
	*(i8*)(intptr_t)v6983 = v6981;

	i8 v6984 = (i8)(intptr_t)(ws+3512);
	i8 v6985 = *(i8*)(intptr_t)v6984;
	i8 v6986 = (i8)(intptr_t)(ws+3504);
	i8 v6987 = *(i8*)(intptr_t)v6986;
	i8 v6988 = (0U+v6987)+(i8)(+40);
	*(i8*)(intptr_t)v6988 = v6985;

	i8 v6989 = (i8)(intptr_t)(ws+3504);
	i8 v6990 = *(i8*)(intptr_t)v6989;
	i8 v6991 = (0U+v6990)+(i8)(+32);
	i8 v6992 = *(i8*)(intptr_t)v6991;
	i8 v6993 = (0U+v6992)+(i8)(+8);
	i8 v6994 = *(i8*)(intptr_t)v6993;
	*(i8*)(intptr_t)(ws+3536) = v6994;
	i8 v6995 = (i8)(intptr_t)(f71_StrDupBraced);

	((void(*)(void))(intptr_t)v6995)();

	i8 v6996 = *(i8*)(intptr_t)(ws+3544);
	i8 v6997 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6997 = v6996;

	i8 v6998 = (i8)(intptr_t)(ws+3504);
	i8 v6999 = *(i8*)(intptr_t)v6998;
	i8 v7000 = (0U+v6999)+(i8)(+32);
	i8 v7001 = *(i8*)(intptr_t)v7000;
	i8 v7002 = (0U+v7001)+(i8)(+16);
	i8 v7003 = *(i8*)(intptr_t)v7002;
	*(i8*)(intptr_t)(ws+3536) = v7003;
	i8 v7004 = (i8)(intptr_t)(ws+3512);
	i8 v7005 = *(i8*)(intptr_t)v7004;
	*(i8*)(intptr_t)(ws+3544) = v7005;
	i8 v7006 = (i8)(intptr_t)(ws+3528);
	i8 v7007 = *(i8*)(intptr_t)v7006;
	*(i8*)(intptr_t)(ws+3552) = v7007;
	i8 v7008 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v7008)();

c01_064b:;

c01_0647:;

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

	i8 v7009 = (i8)(intptr_t)(ws+3400);
	i8 v7010 = *(i8*)(intptr_t)v7009;
	*(i8*)(intptr_t)(ws+3544) = v7010;
	i8 v7011 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v7011)();

	i8 v7012 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v7012)();

	i8 v7013 = *(i8*)(intptr_t)(ws+3536);
	i8 v7014 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7014 = v7013;

	i8 v7015 = (i8)(intptr_t)(ws+3424);
	i8 v7016 = *(i8*)(intptr_t)v7015;
	i8 v7017 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7017 = v7016;

	i1 v7018 = (i1)+4;
	i8 v7019 = (i8)(intptr_t)(ws+3416);
	i8 v7020 = *(i8*)(intptr_t)v7019;
	i8 v7021 = (0U+v7020)+(i8)(+52);
	*(i1*)(intptr_t)v7021 = v7018;

	i2 v7022 = (i2)+0;
	i8 v7023 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v7023 = v7022;

	i2 v7024 = (i2)+0;
	i8 v7025 = (i8)(intptr_t)(ws+3408);
	i2 v7026 = *(i2*)(intptr_t)v7025;
	if (v7024<v7026) goto c01_064f; else goto c01_0650;

c01_064f:;

	i4 v7027 = (i4)+65535;
	i8 v7028 = (i8)(intptr_t)(ws+3400);
	i8 v7029 = *(i8*)(intptr_t)v7028;
	i8 v7030 = (0U+v7029)+(i8)(+50);
	i2 v7031 = *(i2*)(intptr_t)v7030;
	i4 v7032 = v7031;
	i8 v7033 = (i8)(intptr_t)(ws+3408);
	i2 v7034 = *(i2*)(intptr_t)v7033;
	i4 v7035 = v7034;
	i4 v7036 = (0U+v7032)*v7035;
	if (v7027<v7036) goto c01_0654; else goto c01_0655;

c01_0654:;

	i8 v7037 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+3696) = v7037;
	i8 v7038 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7038)();

c01_0655:;

c01_0651:;

	i8 v7039 = (i8)(intptr_t)(ws+3400);
	i8 v7040 = *(i8*)(intptr_t)v7039;
	i8 v7041 = (0U+v7040)+(i8)(+50);
	i2 v7042 = *(i2*)(intptr_t)v7041;
	i8 v7043 = (i8)(intptr_t)(ws+3408);
	i2 v7044 = *(i2*)(intptr_t)v7043;
	i2 v7045 = (0U+v7044)+(i2)(-1);
	i2 v7046 = (0U+v7042)*v7045;
	i8 v7047 = (i8)(intptr_t)(ws+3400);
	i8 v7048 = *(i8*)(intptr_t)v7047;
	i8 v7049 = (0U+v7048)+(i8)(+48);
	i2 v7050 = *(i2*)(intptr_t)v7049;
	i2 v7051 = (0U+v7046)+v7050;
	i8 v7052 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v7052 = v7051;

c01_0650:;

c01_064c:;

	i8 v7053 = (i8)(intptr_t)(ws+3432);
	i2 v7054 = *(i2*)(intptr_t)v7053;
	i8 v7055 = (i8)(intptr_t)(ws+3416);
	i8 v7056 = *(i8*)(intptr_t)v7055;
	i8 v7057 = (0U+v7056)+(i8)(+48);
	*(i2*)(intptr_t)v7057 = v7054;

	i8 v7058 = (i8)(intptr_t)(ws+3400);
	i8 v7059 = *(i8*)(intptr_t)v7058;
	i8 v7060 = (0U+v7059)+(i8)(+53);
	i1 v7061 = *(i1*)(intptr_t)v7060;
	i8 v7062 = (i8)(intptr_t)(ws+3416);
	i8 v7063 = *(i8*)(intptr_t)v7062;
	i8 v7064 = (0U+v7063)+(i8)(+53);
	*(i1*)(intptr_t)v7064 = v7061;

	i8 v7065 = (i8)(intptr_t)(ws+3400);
	i8 v7066 = *(i8*)(intptr_t)v7065;
	i8 v7067 = (0U+v7066)+(i8)(+50);
	i2 v7068 = *(i2*)(intptr_t)v7067;
	i8 v7069 = (i8)(intptr_t)(ws+3408);
	i2 v7070 = *(i2*)(intptr_t)v7069;
	i2 v7071 = (0U+v7068)*v7070;
	i8 v7072 = (i8)(intptr_t)(ws+3416);
	i8 v7073 = *(i8*)(intptr_t)v7072;
	i8 v7074 = (0U+v7073)+(i8)(+50);
	*(i2*)(intptr_t)v7074 = v7071;

	i8 v7075 = (i8)(intptr_t)(ws+3400);
	i8 v7076 = *(i8*)(intptr_t)v7075;
	i8 v7077 = (i8)(intptr_t)(ws+3416);
	i8 v7078 = *(i8*)(intptr_t)v7077;
	*(i8*)(intptr_t)v7078 = v7076;

	i8 v7079 = (i8)(intptr_t)(ws+3408);
	i2 v7080 = *(i2*)(intptr_t)v7079;
	i8 v7081 = (i8)(intptr_t)(ws+3416);
	i8 v7082 = *(i8*)(intptr_t)v7081;
	i8 v7083 = (0U+v7082)+(i8)(+8);
	*(i2*)(intptr_t)v7083 = v7080;

	i4 v7084 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v7084;
	i8 v7085 = (i8)(intptr_t)(ws+3408);
	i2 v7086 = *(i2*)(intptr_t)v7085;
	i2 v7087 = (0U+v7086)+(i2)(-1);
	i4 v7088 = v7087;
	*(i4*)(intptr_t)(ws+3460) = v7088;
	i8 v7089 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v7089)();

	i8 v7090 = *(i8*)(intptr_t)(ws+3464);
	i8 v7091 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7091 = v7090;

	i8 v7092 = (i8)(intptr_t)(ws+3440);
	i8 v7093 = *(i8*)(intptr_t)v7092;
	i8 v7094 = (i8)(intptr_t)(ws+3416);
	i8 v7095 = *(i8*)(intptr_t)v7094;
	i8 v7096 = (0U+v7095)+(i8)(+16);
	*(i8*)(intptr_t)v7096 = v7093;

	i8 v7097 = (i8)(intptr_t)(ws+3400);
	i8 v7098 = *(i8*)(intptr_t)v7097;
	i8 v7099 = (0U+v7098)+(i8)(+32);
	i8 v7100 = *(i8*)(intptr_t)v7099;
	i8 v7101 = (0U+v7100)+(i8)(+8);
	i8 v7102 = *(i8*)(intptr_t)v7101;
	*(i8*)(intptr_t)(ws+3456) = v7102;
	i8 v7103 = (i8)(intptr_t)(ws+3408);
	i2 v7104 = *(i2*)(intptr_t)v7103;
	*(i2*)(intptr_t)(ws+3464) = v7104;
	i8 v7105 = (i8)(intptr_t)(f72_StrDupArrayed);

	((void(*)(void))(intptr_t)v7105)();

	i8 v7106 = *(i8*)(intptr_t)(ws+3472);
	i8 v7107 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7107 = v7106;

	i8 v7108 = (i8)(intptr_t)(ws+3400);
	i8 v7109 = *(i8*)(intptr_t)v7108;
	i8 v7110 = (0U+v7109)+(i8)(+32);
	i8 v7111 = *(i8*)(intptr_t)v7110;
	i8 v7112 = (0U+v7111)+(i8)(+16);
	i8 v7113 = *(i8*)(intptr_t)v7112;
	*(i8*)(intptr_t)(ws+3536) = v7113;
	i8 v7114 = (i8)(intptr_t)(ws+3416);
	i8 v7115 = *(i8*)(intptr_t)v7114;
	*(i8*)(intptr_t)(ws+3544) = v7115;
	i8 v7116 = (i8)(intptr_t)(ws+3448);
	i8 v7117 = *(i8*)(intptr_t)v7116;
	*(i8*)(intptr_t)(ws+3552) = v7117;
	i8 v7118 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v7118)();

}

// QueueNamespace workspace at ws+3472 length ws+16
void f267_QueueNamespace(void) {

c01_0656:;

	i8 v7121 = (i8)(intptr_t)(ws+3472);
	i8 v7122 = *(i8*)(intptr_t)v7121;
	i8 v7123 = *(i8*)(intptr_t)v7122;
	i8 v7124 = (i8)+0;
	if (v7123==v7124) goto c01_065b; else goto c01_065a;

c01_065a:;

	i8 v7125 = (i8)(intptr_t)(ws+3472);
	i8 v7126 = *(i8*)(intptr_t)v7125;
	i8 v7127 = *(i8*)(intptr_t)v7126;
	i8 v7128 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v7128 = v7127;

	i8 v7129 = (i8)(intptr_t)(ws+3480);
	i8 v7130 = *(i8*)(intptr_t)v7129;
	i8 v7131 = (0U+v7130)+(i8)(+24);
	i8 v7132 = *(i8*)(intptr_t)v7131;
	i8 v7133 = (i8)(intptr_t)(ws+3472);
	i8 v7134 = *(i8*)(intptr_t)v7133;
	*(i8*)(intptr_t)v7134 = v7132;

	i8 v7135 = (i8)(intptr_t)(ws+3424);
	i8 v7136 = *(i8*)(intptr_t)v7135;
	i8 v7137 = (i8)(intptr_t)(ws+3480);
	i8 v7138 = *(i8*)(intptr_t)v7137;
	i8 v7139 = (0U+v7138)+(i8)(+24);
	*(i8*)(intptr_t)v7139 = v7136;

	i8 v7140 = (i8)(intptr_t)(ws+3480);
	i8 v7141 = *(i8*)(intptr_t)v7140;
	i8 v7142 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7142 = v7141;

	goto c01_0656;

c01_065b:;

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

	i8 v7119 = (i8)+0;
	i8 v7120 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7120 = v7119;


	i8 v7143 = (i8)(intptr_t)(ws+3416);
	i8 v7144 = *(i8*)(intptr_t)v7143;
	i8 v7145 = (0U+v7144)+(i8)(+81);
	i1 v7146 = *(i1*)(intptr_t)v7145;
	i1 v7147 = (i1)+0;
	if (v7146==v7147) goto c01_0660; else goto c01_065f;

c01_065f:;

	i8 v7148 = (i8)(intptr_t)(ws+3416);
	i8 v7149 = *(i8*)(intptr_t)v7148;
	*(i8*)(intptr_t)(ws+3496) = v7149;
	i8 v7150 = (i8)(intptr_t)(ws+3416);
	i8 v7151 = *(i8*)(intptr_t)v7150;
	i8 v7152 = (0U+v7151)+(i8)(+81);
	i1 v7153 = *(i1*)(intptr_t)v7152;
	i1 v7154 = (0U+v7153)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3504) = v7154;
	i8 v7155 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v7155)();

	i8 v7156 = *(i8*)(intptr_t)(ws+3512);
	i8 v7157 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7157 = v7156;

	i8 v7158 = (i8)(intptr_t)(ws+3440);
	i8 v7159 = *(i8*)(intptr_t)v7158;
	i8 v7160 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7160 = v7159;

	goto c01_065c;

c01_0660:;

	i8 v7161 = (i8)(intptr_t)(ws+3416);
	i8 v7162 = *(i8*)(intptr_t)v7161;
	i8 v7163 = (0U+v7162)+(i8)(+80);
	i1 v7164 = *(i1*)(intptr_t)v7163;
	i1 v7165 = (i1)+0;
	if (v7164==v7165) goto c01_0664; else goto c01_0663;

c01_0663:;

	i8 v7166 = (i8)(intptr_t)(ws+3416);
	i8 v7167 = *(i8*)(intptr_t)v7166;
	*(i8*)(intptr_t)(ws+3472) = v7167;
	i8 v7168 = (i8)(intptr_t)(ws+3416);
	i8 v7169 = *(i8*)(intptr_t)v7168;
	i8 v7170 = (0U+v7169)+(i8)(+80);
	i1 v7171 = *(i1*)(intptr_t)v7170;
	i1 v7172 = (0U+v7171)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3480) = v7172;
	i8 v7173 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v7173)();

	i8 v7174 = *(i8*)(intptr_t)(ws+3488);
	i8 v7175 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7175 = v7174;

	i8 v7176 = (i8)(intptr_t)(ws+3448);
	i8 v7177 = *(i8*)(intptr_t)v7176;
	i8 v7178 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7178 = v7177;

	goto c01_065c;

c01_0664:;

	i8 v7179 = (i8)+0;
	i8 v7180 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7180 = v7179;

c01_065c:;

	i8 v7181 = (i8)(intptr_t)(ws+3416);
	i8 v7182 = *(i8*)(intptr_t)v7181;
	i8 v7183 = (0U+v7182)+(i8)(+16);
	i8 v7184 = *(i8*)(intptr_t)v7183;
	i8 v7185 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7185 = v7184;

	i8 v7186 = (i8)(intptr_t)(ws+3432);
	i8 v7187 = *(i8*)(intptr_t)v7186;
	i8 v7188 = (i8)+0;
	if (v7187==v7188) goto c01_0669; else goto c01_0668;

c01_0668:;

	i8 v7189 = (i8)(intptr_t)(ws+3432);
	i8 v7190 = *(i8*)(intptr_t)v7189;
	i8 v7191 = (0U+v7190)+(i8)(+24);
	i8 v7192 = *(i8*)(intptr_t)v7191;
	i8 v7193 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7193 = v7192;

c01_0669:;

c01_0665:;

c01_066a:;

	i8 v7194 = (i8)(intptr_t)(ws+3424);
	i8 v7195 = *(i8*)(intptr_t)v7194;
	i8 v7196 = (i8)+0;
	if (v7195==v7196) goto c01_066f; else goto c01_066e;

c01_066e:;

	i8 v7197 = (i8)(intptr_t)(ws+3424);
	i8 v7198 = *(i8*)(intptr_t)v7197;
	i8 v7199 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7199 = v7198;

	i8 v7200 = (i8)(intptr_t)(ws+3424);
	i8 v7201 = *(i8*)(intptr_t)v7200;
	i8 v7202 = (0U+v7201)+(i8)(+24);
	i8 v7203 = *(i8*)(intptr_t)v7202;
	i8 v7204 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7204 = v7203;

	i8 v7205 = (i8)(intptr_t)(ws+3456);
	i8 v7206 = *(i8*)(intptr_t)v7205;
	i8 v7207 = (0U+v7206)+(i8)(+32);
	i1 v7208 = *(i1*)(intptr_t)v7207;

	if (v7208 != (i1)(+30)) goto c01_0671;

	i8 v7209 = (i8)(intptr_t)(ws+3456);
	i8 v7210 = *(i8*)(intptr_t)v7209;
	i8 v7211 = *(i8*)(intptr_t)v7210;
	i8 v7212 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7212 = v7211;

	i8 v7213 = (i8)(intptr_t)(ws+3464);
	i8 v7214 = *(i8*)(intptr_t)v7213;
	i8 v7215 = (0U+v7214)+(i8)(+52);
	i1 v7216 = *(i1*)(intptr_t)v7215;

	if (v7216 != (i1)(+5)) goto c01_0673;

	i8 v7217 = (i8)(intptr_t)(ws+3464);
	i8 v7218 = *(i8*)(intptr_t)v7217;
	*(i8*)(intptr_t)(ws+3472) = v7218;
	i8 v7219 = (i8)(intptr_t)(f267_QueueNamespace);

	((void(*)(void))(intptr_t)v7219)();

	goto c01_0672;

c01_0673:;

	if (v7216 != (i1)(+6)) goto c01_0674;

	i8 v7220 = (i8)(intptr_t)(ws+3464);
	i8 v7221 = *(i8*)(intptr_t)v7220;
	i8 v7222 = *(i8*)(intptr_t)v7221;
	i8 v7223 = (0U+v7222)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3472) = v7223;
	i8 v7224 = (i8)(intptr_t)(f267_QueueNamespace);

	((void(*)(void))(intptr_t)v7224)();

	i8 v7225 = (i8)(intptr_t)(ws+3464);
	i8 v7226 = *(i8*)(intptr_t)v7225;
	i8 v7227 = *(i8*)(intptr_t)v7226;
	*(i8*)(intptr_t)(ws+3712) = v7227;
	i8 v7228 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7228)();

c01_0674:;

c01_0672:;


	i8 v7229 = (i8)(intptr_t)(ws+3464);
	i8 v7230 = *(i8*)(intptr_t)v7229;
	*(i8*)(intptr_t)(ws+3472) = v7230;
	i8 v7231 = (i8)(intptr_t)(f68_FreeType);

	((void(*)(void))(intptr_t)v7231)();

	goto c01_0670;

c01_0671:;

	if (v7208 != (i1)(+28)) goto c01_0675;

	i8 v7232 = (i8)(intptr_t)(ws+3456);
	i8 v7233 = *(i8*)(intptr_t)v7232;
	i8 v7234 = *(i8*)(intptr_t)v7233;
	*(i8*)(intptr_t)(ws+3712) = v7234;
	i8 v7235 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7235)();

c01_0675:;

c01_0670:;


	i8 v7236 = (i8)(intptr_t)(ws+3456);
	i8 v7237 = *(i8*)(intptr_t)v7236;
	i8 v7238 = (0U+v7237)+(i8)(+8);
	i8 v7239 = *(i8*)(intptr_t)v7238;
	*(i8*)(intptr_t)(ws+3712) = v7239;
	i8 v7240 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7240)();

	i8 v7241 = (i8)(intptr_t)(ws+3456);
	i8 v7242 = *(i8*)(intptr_t)v7241;
	*(i8*)(intptr_t)(ws+3472) = v7242;
	i8 v7243 = (i8)(intptr_t)(f66_FreeSymbol);

	((void(*)(void))(intptr_t)v7243)();

	goto c01_066a;

c01_066f:;

	i8 v7244 = (i8)(intptr_t)(ws+3432);
	i8 v7245 = *(i8*)(intptr_t)v7244;
	i8 v7246 = (i8)+0;
	if (v7245==v7246) goto c01_067a; else goto c01_0679;

c01_0679:;

	i8 v7247 = (i8)+0;
	i8 v7248 = (i8)(intptr_t)(ws+3432);
	i8 v7249 = *(i8*)(intptr_t)v7248;
	i8 v7250 = (0U+v7249)+(i8)(+24);
	*(i8*)(intptr_t)v7250 = v7247;

	goto c01_0676;

c01_067a:;

	i8 v7251 = (i8)+0;
	i8 v7252 = (i8)(intptr_t)(ws+3416);
	i8 v7253 = *(i8*)(intptr_t)v7252;
	i8 v7254 = (0U+v7253)+(i8)(+16);
	*(i8*)(intptr_t)v7254 = v7251;

c01_0676:;

	i8 v7255 = (i8)(intptr_t)(ws+3432);
	i8 v7256 = *(i8*)(intptr_t)v7255;
	i8 v7257 = (i8)(intptr_t)(ws+3416);
	i8 v7258 = *(i8*)(intptr_t)v7257;
	i8 v7259 = (0U+v7258)+(i8)(+24);
	*(i8*)(intptr_t)v7259 = v7256;

}
	void f73_InternalStrDup(void);
	void f222_AddSymbol(void);
	void f70_InternalAlloc(void);

// CopyParameterList workspace at ws+3416 length ws+56
void f268_CopyParameterList(void) {

	i8 v7260 = (i8)+0;
	i8 v7261 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7261 = v7260;

c01_067b:;

	i8 v7262 = (i8)(intptr_t)(ws+3416);
	i8 v7263 = *(i8*)(intptr_t)v7262;
	i8 v7264 = (i8)+0;
	if (v7263==v7264) goto c01_0680; else goto c01_067f;

c01_067f:;

	i8 v7265 = (i8)(intptr_t)(ws+3416);
	i8 v7266 = *(i8*)(intptr_t)v7265;
	i8 v7267 = (0U+v7266)+(i8)(+8);
	i8 v7268 = *(i8*)(intptr_t)v7267;
	*(i8*)(intptr_t)(ws+3472) = v7268;
	i8 v7269 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v7269)();

	i8 v7270 = *(i8*)(intptr_t)(ws+3480);
	i8 v7271 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7271 = v7270;

	i8 v7272 = (i8)(intptr_t)(ws+3424);
	i8 v7273 = *(i8*)(intptr_t)v7272;
	i8 v7274 = (0U+v7273)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v7274;
	i8 v7275 = (i8)(intptr_t)(ws+3440);
	i8 v7276 = *(i8*)(intptr_t)v7275;
	*(i8*)(intptr_t)(ws+3504) = v7276;
	i8 v7277 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v7277)();

	i8 v7278 = *(i8*)(intptr_t)(ws+3512);
	i8 v7279 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7279 = v7278;

	i8 v7280 = (i8)(intptr_t)(ws+3448);
	i8 v7281 = *(i8*)(intptr_t)v7280;
	i8 v7282 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7282 = v7281;

	i1 v7283 = (i1)+28;
	i8 v7284 = (i8)(intptr_t)(ws+3456);
	i8 v7285 = *(i8*)(intptr_t)v7284;
	i8 v7286 = (0U+v7285)+(i8)(+32);
	*(i1*)(intptr_t)v7286 = v7283;

	i8 v7287 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v7287;
	i8 v7288 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7288)();

	i8 v7289 = *(i8*)(intptr_t)(ws+3680);
	i8 v7290 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7290 = v7289;

	i8 v7291 = (i8)(intptr_t)(ws+3464);
	i8 v7292 = *(i8*)(intptr_t)v7291;
	i8 v7293 = (i8)(intptr_t)(ws+3456);
	i8 v7294 = *(i8*)(intptr_t)v7293;
	*(i8*)(intptr_t)v7294 = v7292;

	i8 v7295 = (i8)(intptr_t)(ws+3416);
	i8 v7296 = *(i8*)(intptr_t)v7295;
	i8 v7297 = *(i8*)(intptr_t)v7296;
	i8 v7298 = *(i8*)(intptr_t)v7297;
	i8 v7299 = (i8)(intptr_t)(ws+3456);
	i8 v7300 = *(i8*)(intptr_t)v7299;
	i8 v7301 = *(i8*)(intptr_t)v7300;
	*(i8*)(intptr_t)v7301 = v7298;

	i8 v7302 = (i8)(intptr_t)(ws+3416);
	i8 v7303 = *(i8*)(intptr_t)v7302;
	i8 v7304 = *(i8*)(intptr_t)v7303;
	i8 v7305 = (0U+v7304)+(i8)(+8);
	i8 v7306 = *(i8*)(intptr_t)v7305;
	i8 v7307 = (i8)(intptr_t)(ws+3456);
	i8 v7308 = *(i8*)(intptr_t)v7307;
	i8 v7309 = *(i8*)(intptr_t)v7308;
	i8 v7310 = (0U+v7309)+(i8)(+8);
	*(i8*)(intptr_t)v7310 = v7306;

	i8 v7311 = (i8)(intptr_t)(ws+3416);
	i8 v7312 = *(i8*)(intptr_t)v7311;
	i8 v7313 = *(i8*)(intptr_t)v7312;
	i8 v7314 = (0U+v7313)+(i8)(+26);
	i1 v7315 = *(i1*)(intptr_t)v7314;
	i8 v7316 = (i8)(intptr_t)(ws+3456);
	i8 v7317 = *(i8*)(intptr_t)v7316;
	i8 v7318 = *(i8*)(intptr_t)v7317;
	i8 v7319 = (0U+v7318)+(i8)(+26);
	*(i1*)(intptr_t)v7319 = v7315;

	i8 v7320 = (i8)(intptr_t)(ws+3416);
	i8 v7321 = *(i8*)(intptr_t)v7320;
	i8 v7322 = *(i8*)(intptr_t)v7321;
	i8 v7323 = (0U+v7322)+(i8)(+24);
	i2 v7324 = *(i2*)(intptr_t)v7323;
	i8 v7325 = (i8)(intptr_t)(ws+3456);
	i8 v7326 = *(i8*)(intptr_t)v7325;
	i8 v7327 = *(i8*)(intptr_t)v7326;
	i8 v7328 = (0U+v7327)+(i8)(+24);
	*(i2*)(intptr_t)v7328 = v7324;

	i8 v7329 = (i8)(intptr_t)(ws+3432);
	i8 v7330 = *(i8*)(intptr_t)v7329;
	i8 v7331 = (i8)+0;
	if (v7330==v7331) goto c01_0685; else goto c01_0684;

c01_0684:;

	i8 v7332 = (i8)(intptr_t)(ws+3456);
	i8 v7333 = *(i8*)(intptr_t)v7332;
	i8 v7334 = (i8)(intptr_t)(ws+3432);
	i8 v7335 = *(i8*)(intptr_t)v7334;
	i8 v7336 = *(i8*)(intptr_t)v7335;
	i8 v7337 = (0U+v7336)+(i8)(+16);
	*(i8*)(intptr_t)v7337 = v7333;

c01_0685:;

c01_0681:;

	i8 v7338 = (i8)(intptr_t)(ws+3456);
	i8 v7339 = *(i8*)(intptr_t)v7338;
	i8 v7340 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7340 = v7339;

	i8 v7341 = (i8)(intptr_t)(ws+3416);
	i8 v7342 = *(i8*)(intptr_t)v7341;
	i8 v7343 = *(i8*)(intptr_t)v7342;
	i8 v7344 = (0U+v7343)+(i8)(+16);
	i8 v7345 = *(i8*)(intptr_t)v7344;
	i8 v7346 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7346 = v7345;

	goto c01_067b;

c01_0680:;

}
	void f67_AllocNewType(void);
	void f65_AllocNewSymbol(void);
const i1 c01_s0113[] = { 0x5f,0x5f,0x6d,0x61,0x69,0x6e,0 };
	void f70_InternalAlloc(void);
	void f221_AddToNamespace(void);

// CreateMainSubroutine workspace at ws+3272 length ws+40
void f269_CreateMainSubroutine(void) {

	i8 v7347 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v7347)();

	i8 v7348 = *(i8*)(intptr_t)(ws+3536);
	i8 v7349 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v7349 = v7348;

	i8 v7350 = (i8)(intptr_t)(ws+3272);
	i8 v7351 = *(i8*)(intptr_t)v7350;
	i8 v7352 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v7352 = v7351;

	i1 v7353 = (i1)+6;
	i8 v7354 = (i8)(intptr_t)(ws+3280);
	i8 v7355 = *(i8*)(intptr_t)v7354;
	i8 v7356 = (0U+v7355)+(i8)(+52);
	*(i1*)(intptr_t)v7356 = v7353;

	i8 v7357 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v7357)();

	i8 v7358 = *(i8*)(intptr_t)(ws+3576);
	i8 v7359 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v7359 = v7358;

	i8 v7360 = (i8)(intptr_t)(ws+3288);
	i8 v7361 = *(i8*)(intptr_t)v7360;
	i8 v7362 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v7362 = v7361;

	i1 v7363 = (i1)+30;
	i8 v7364 = (i8)(intptr_t)(ws+3296);
	i8 v7365 = *(i8*)(intptr_t)v7364;
	i8 v7366 = (0U+v7365)+(i8)(+32);
	*(i1*)(intptr_t)v7366 = v7363;

	i8 v7367 = (i8)(intptr_t)c01_s0113;
	i8 v7368 = (i8)(intptr_t)(ws+3296);
	i8 v7369 = *(i8*)(intptr_t)v7368;
	i8 v7370 = (0U+v7369)+(i8)(+8);
	*(i8*)(intptr_t)v7370 = v7367;

	i8 v7371 = (i8)(intptr_t)(ws+3280);
	i8 v7372 = *(i8*)(intptr_t)v7371;
	i8 v7373 = (i8)(intptr_t)(ws+3296);
	i8 v7374 = *(i8*)(intptr_t)v7373;
	*(i8*)(intptr_t)v7374 = v7372;

	i8 v7375 = (i8)(intptr_t)(ws+3296);
	i8 v7376 = *(i8*)(intptr_t)v7375;
	i8 v7377 = (i8)(intptr_t)(ws+3280);
	i8 v7378 = *(i8*)(intptr_t)v7377;
	i8 v7379 = (0U+v7378)+(i8)(+32);
	*(i8*)(intptr_t)v7379 = v7376;

	i8 v7380 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v7380;
	i8 v7381 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7381)();

	i8 v7382 = *(i8*)(intptr_t)(ws+3680);
	i8 v7383 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v7383 = v7382;

	i8 v7384 = (i8)(intptr_t)(ws+3304);
	i8 v7385 = *(i8*)(intptr_t)v7384;
	i8 v7386 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7386 = v7385;

	i8 v7387 = (i8)(intptr_t)(ws+3296);
	i8 v7388 = *(i8*)(intptr_t)v7387;
	i8 v7389 = (i8)(intptr_t)(ws+48);
	i8 v7390 = *(i8*)(intptr_t)v7389;
	*(i8*)(intptr_t)v7390 = v7388;

	i8 v7391 = (i8)(intptr_t)(ws+3280);
	i8 v7392 = *(i8*)(intptr_t)v7391;
	i8 v7393 = (i8)(intptr_t)(ws+48);
	i8 v7394 = *(i8*)(intptr_t)v7393;
	i8 v7395 = (0U+v7394)+(i8)(+40);
	*(i8*)(intptr_t)v7395 = v7392;

	i8 v7396 = (i8)(intptr_t)(ws+48);
	i8 v7397 = *(i8*)(intptr_t)v7396;
	i8 v7398 = (i8)(intptr_t)(ws+48);
	i8 v7399 = *(i8*)(intptr_t)v7398;
	i8 v7400 = (0U+v7399)+(i8)(+48);
	*(i8*)(intptr_t)v7400 = v7397;

	i8 v7401 = (i8)(intptr_t)(ws+48);
	i8 v7402 = *(i8*)(intptr_t)v7401;
	i8 v7403 = (i8)(intptr_t)(ws+3280);
	i8 v7404 = *(i8*)(intptr_t)v7403;
	*(i8*)(intptr_t)v7404 = v7402;

	i8 v7405 = (i8)(intptr_t)(ws+48);
	i8 v7406 = *(i8*)(intptr_t)v7405;
	i8 v7407 = (0U+v7406)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3576) = v7407;
	i8 v7408 = (i8)(intptr_t)(ws+3296);
	i8 v7409 = *(i8*)(intptr_t)v7408;
	*(i8*)(intptr_t)(ws+3584) = v7409;
	i8 v7410 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v7410)();

}
	void f205_EmitterDeclareWorkspace(void);

// ReportWorkspaces workspace at ws+3416 length ws+12
void f270_ReportWorkspaces(void) {

	i1 v7411 = (i1)+0;
	i8 v7412 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7412 = v7411;

c01_0686:;

	i8 v7413 = (i8)(intptr_t)(ws+3424);
	i1 v7414 = *(i1*)(intptr_t)v7413;
	i1 v7415 = (i1)+4;
	if (v7414==v7415) goto c01_068b; else goto c01_068a;

c01_068a:;

	i8 v7416 = (i8)(intptr_t)(ws+3416);
	i8 v7417 = *(i8*)(intptr_t)v7416;
	i8 v7418 = (0U+v7417)+(i8)(+58);
	i8 v7419 = (i8)(intptr_t)(ws+3424);
	i1 v7420 = *(i1*)(intptr_t)v7419;
	i8 v7421 = v7420;
	i1 v7422 = (i1)+1;
	i8 v7423 = ((i8)v7421)<<v7422;
	i8 v7424 = (0U+v7418)+v7423;
	i2 v7425 = *(i2*)(intptr_t)v7424;
	i8 v7426 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v7426 = v7425;

	i8 v7427 = (i8)(intptr_t)(ws+3426);
	i2 v7428 = *(i2*)(intptr_t)v7427;
	i2 v7429 = (i2)+0;
	if (v7428==v7429) goto c01_0690; else goto c01_068f;

c01_068f:;

	i8 v7430 = (i8)(intptr_t)(ws+3416);
	i8 v7431 = *(i8*)(intptr_t)v7430;
	*(i8*)(intptr_t)(ws+3432) = v7431;
	i8 v7432 = (i8)(intptr_t)(ws+3424);
	i1 v7433 = *(i1*)(intptr_t)v7432;
	*(i1*)(intptr_t)(ws+3440) = v7433;
	i8 v7434 = (i8)(intptr_t)(ws+3426);
	i2 v7435 = *(i2*)(intptr_t)v7434;
	*(i2*)(intptr_t)(ws+3442) = v7435;
	i8 v7436 = (i8)(intptr_t)(f205_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v7436)();

c01_0690:;

c01_068c:;

	i8 v7437 = (i8)(intptr_t)(ws+3424);
	i1 v7438 = *(i1*)(intptr_t)v7437;
	i1 v7439 = (0U+v7438)+(i1)(+1);
	i8 v7440 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7440 = v7439;

	goto c01_0686;

c01_068b:;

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

	i8 v7441 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7441)();

	i8 v7442 = (i8)(intptr_t)(ws+3528);
	i8 v7443 = *(i8*)(intptr_t)v7442;
	i8 v7444 = (0U+v7443)+(i8)(+24);
	i8 v7445 = *(i8*)(intptr_t)v7444;
	i8 v7446 = (0U+v7445)+(i8)(+32);
	i8 v7447 = *(i8*)(intptr_t)v7446;
	i8 v7448 = (0U+v7447)+(i8)(+8);
	i8 v7449 = *(i8*)(intptr_t)v7448;
	*(i8*)(intptr_t)(ws+3744) = v7449;
	i8 v7450 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7450)();

	i8 v7451 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+3744) = v7451;
	i8 v7452 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7452)();

	i8 v7453 = (i8)(intptr_t)(ws+3536);
	i8 v7454 = *(i8*)(intptr_t)v7453;
	i8 v7455 = (0U+v7454)+(i8)(+24);
	i8 v7456 = *(i8*)(intptr_t)v7455;
	i8 v7457 = (0U+v7456)+(i8)(+32);
	i8 v7458 = *(i8*)(intptr_t)v7457;
	i8 v7459 = (0U+v7458)+(i8)(+8);
	i8 v7460 = *(i8*)(intptr_t)v7459;
	*(i8*)(intptr_t)(ws+3744) = v7460;
	i8 v7461 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7461)();

	i8 v7462 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+3744) = v7462;
	i8 v7463 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7463)();

	i8 v7464 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7464)();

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

	i8 v7465 = (i8)(intptr_t)(ws+3504);
	i8 v7466 = *(i8*)(intptr_t)v7465;
	i8 v7467 = (0U+v7466)+(i8)(+24);
	i8 v7468 = *(i8*)(intptr_t)v7467;
	i8 v7469 = (i8)+0;
	if (v7468==v7469) goto c01_0694; else goto c01_0695;

c01_0694:;

	i8 v7470 = (i8)(intptr_t)(ws+3512);
	i8 v7471 = *(i8*)(intptr_t)v7470;
	i8 v7472 = (i8)(intptr_t)(ws+3504);
	i8 v7473 = *(i8*)(intptr_t)v7472;
	i8 v7474 = (0U+v7473)+(i8)(+24);
	*(i8*)(intptr_t)v7474 = v7471;

c01_0695:;

c01_0691:;

	i8 v7475 = (i8)(intptr_t)(ws+3504);
	i8 v7476 = *(i8*)(intptr_t)v7475;
	i8 v7477 = (0U+v7476)+(i8)(+24);
	i8 v7478 = *(i8*)(intptr_t)v7477;
	i8 v7479 = (i8)(intptr_t)(ws+3512);
	i8 v7480 = *(i8*)(intptr_t)v7479;
	if (v7478==v7480) goto c01_069a; else goto c01_0699;

c01_0699:;

	i8 v7481 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7481)();

	i8 v7482 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+3744) = v7482;
	i8 v7483 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7483)();

	i8 v7484 = (i8)(intptr_t)(ws+3504);
	i8 v7485 = *(i8*)(intptr_t)v7484;
	i8 v7486 = (0U+v7485)+(i8)(+24);
	i8 v7487 = *(i8*)(intptr_t)v7486;
	i8 v7488 = (0U+v7487)+(i8)(+32);
	i8 v7489 = *(i8*)(intptr_t)v7488;
	i8 v7490 = (0U+v7489)+(i8)(+8);
	i8 v7491 = *(i8*)(intptr_t)v7490;
	*(i8*)(intptr_t)(ws+3744) = v7491;
	i8 v7492 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7492)();

	i8 v7493 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+3744) = v7493;
	i8 v7494 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7494)();

	i8 v7495 = (i8)(intptr_t)(ws+3512);
	i8 v7496 = *(i8*)(intptr_t)v7495;
	i8 v7497 = (0U+v7496)+(i8)(+32);
	i8 v7498 = *(i8*)(intptr_t)v7497;
	i8 v7499 = (0U+v7498)+(i8)(+8);
	i8 v7500 = *(i8*)(intptr_t)v7499;
	*(i8*)(intptr_t)(ws+3744) = v7500;
	i8 v7501 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7501)();

	i8 v7502 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+3744) = v7502;
	i8 v7503 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7503)();

	i8 v7504 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7504)();

c01_069a:;

c01_0696:;

	i8 v7505 = (i8)(intptr_t)(ws+3512);
	i8 v7506 = *(i8*)(intptr_t)v7505;
	*(i8*)(intptr_t)(ws+3552) = v7506;
	i8 v7507 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v7507)();

	i1 v7508 = *(i1*)(intptr_t)(ws+3560);
	i8 v7509 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v7509 = v7508;

	i8 v7510 = (i8)(intptr_t)(ws+3520);
	i1 v7511 = *(i1*)(intptr_t)v7510;
	i1 v7512 = (i1)+0;
	if (v7511==v7512) goto c01_069e; else goto c01_069f;

c01_069e:;

	i8 v7513 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7513)();

	i8 v7514 = (i8)(intptr_t)(ws+3512);
	i8 v7515 = *(i8*)(intptr_t)v7514;
	i8 v7516 = (0U+v7515)+(i8)(+32);
	i8 v7517 = *(i8*)(intptr_t)v7516;
	i8 v7518 = (0U+v7517)+(i8)(+8);
	i8 v7519 = *(i8*)(intptr_t)v7518;
	*(i8*)(intptr_t)(ws+3744) = v7519;
	i8 v7520 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7520)();

	i8 v7521 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+3744) = v7521;
	i8 v7522 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7522)();

	i8 v7523 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7523)();

c01_069f:;

c01_069b:;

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

	i8 v7524 = (i8)(intptr_t)(ws+3480);
	i8 v7525 = *(i8*)(intptr_t)v7524;
	i8 v7526 = (0U+v7525)+(i8)(+24);
	i8 v7527 = *(i8*)(intptr_t)v7526;
	i8 v7528 = (i8)+0;
	if (v7527==v7528) goto c01_06a6; else goto c01_06a7;

c01_06a7:;

	i8 v7529 = (i8)(intptr_t)(ws+3488);
	i8 v7530 = *(i8*)(intptr_t)v7529;
	i8 v7531 = (0U+v7530)+(i8)(+24);
	i8 v7532 = *(i8*)(intptr_t)v7531;
	i8 v7533 = (i8)+0;
	if (v7532==v7533) goto c01_06a5; else goto c01_06a6;

c01_06a5:;

	i8 v7534 = (i8)(intptr_t)(ws+3480);
	i8 v7535 = *(i8*)(intptr_t)v7534;
	i8 v7536 = (0U+v7535)+(i8)(+24);
	i8 v7537 = *(i8*)(intptr_t)v7536;
	*(i8*)(intptr_t)(ws+3568) = v7537;
	i8 v7538 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7538)();

	i1 v7539 = *(i1*)(intptr_t)(ws+3576);
	i8 v7540 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v7540 = v7539;

	i8 v7541 = (i8)(intptr_t)(ws+3496);
	i1 v7542 = *(i1*)(intptr_t)v7541;
	i1 v7543 = (i1)+0;
	if (v7542==v7543) goto c01_06ac; else goto c01_06ab;

c01_06ab:;

	i8 v7544 = (i8)(intptr_t)(ws+3480);
	i8 v7545 = *(i8*)(intptr_t)v7544;
	i8 v7546 = (0U+v7545)+(i8)(+24);
	i8 v7547 = *(i8*)(intptr_t)v7546;
	i8 v7548 = (i8)(intptr_t)(ws+3488);
	i8 v7549 = *(i8*)(intptr_t)v7548;
	i8 v7550 = (0U+v7549)+(i8)(+24);
	*(i8*)(intptr_t)v7550 = v7547;

	goto c01_06a8;

c01_06ac:;

	i8 v7551 = (i8)(intptr_t)(ws+3480);
	i8 v7552 = *(i8*)(intptr_t)v7551;
	i8 v7553 = (0U+v7552)+(i8)(+24);
	i8 v7554 = *(i8*)(intptr_t)v7553;
	*(i8*)(intptr_t)(ws+3568) = v7554;
	i8 v7555 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7555)();

	i1 v7556 = *(i1*)(intptr_t)(ws+3576);
	i8 v7557 = (i8)(intptr_t)(ws+3497);
	*(i1*)(intptr_t)v7557 = v7556;

	i8 v7558 = (i8)(intptr_t)(ws+3497);
	i1 v7559 = *(i1*)(intptr_t)v7558;
	i1 v7560 = (i1)+0;
	if (v7559==v7560) goto c01_06b0; else goto c01_06af;

c01_06af:;

	i8 v7561 = (i8)(intptr_t)(ws+1536);
	i8 v7562 = *(i8*)(intptr_t)v7561;
	i8 v7563 = (i8)(intptr_t)(ws+3488);
	i8 v7564 = *(i8*)(intptr_t)v7563;
	i8 v7565 = (0U+v7564)+(i8)(+24);
	*(i8*)(intptr_t)v7565 = v7562;

	goto c01_06a8;

c01_06b0:;

	i8 v7566 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+3696) = v7566;
	i8 v7567 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7567)();

c01_06a8:;

c01_06a6:;

c01_06a0:;

	i8 v7568 = (i8)(intptr_t)(ws+3480);
	i8 v7569 = *(i8*)(intptr_t)v7568;
	i8 v7570 = (0U+v7569)+(i8)(+24);
	i8 v7571 = *(i8*)(intptr_t)v7570;
	i8 v7572 = (i8)+0;
	if (v7571==v7572) goto c01_06b8; else goto c01_06b7;

c01_06b8:;

	i8 v7573 = (i8)(intptr_t)(ws+3488);
	i8 v7574 = *(i8*)(intptr_t)v7573;
	i8 v7575 = (0U+v7574)+(i8)(+24);
	i8 v7576 = *(i8*)(intptr_t)v7575;
	i8 v7577 = (i8)+0;
	if (v7576==v7577) goto c01_06b7; else goto c01_06b6;

c01_06b6:;

	i8 v7578 = (i8)(intptr_t)(ws+3488);
	i8 v7579 = *(i8*)(intptr_t)v7578;
	i8 v7580 = (0U+v7579)+(i8)(+24);
	i8 v7581 = *(i8*)(intptr_t)v7580;
	*(i8*)(intptr_t)(ws+3568) = v7581;
	i8 v7582 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7582)();

	i1 v7583 = *(i1*)(intptr_t)(ws+3576);
	i8 v7584 = (i8)(intptr_t)(ws+3498);
	*(i1*)(intptr_t)v7584 = v7583;

	i8 v7585 = (i8)(intptr_t)(ws+3498);
	i1 v7586 = *(i1*)(intptr_t)v7585;
	i1 v7587 = (i1)+0;
	if (v7586==v7587) goto c01_06bd; else goto c01_06bc;

c01_06bc:;

	i8 v7588 = (i8)(intptr_t)(ws+3488);
	i8 v7589 = *(i8*)(intptr_t)v7588;
	i8 v7590 = (0U+v7589)+(i8)(+24);
	i8 v7591 = *(i8*)(intptr_t)v7590;
	i8 v7592 = (i8)(intptr_t)(ws+3480);
	i8 v7593 = *(i8*)(intptr_t)v7592;
	i8 v7594 = (0U+v7593)+(i8)(+24);
	*(i8*)(intptr_t)v7594 = v7591;

	goto c01_06b9;

c01_06bd:;

	i8 v7595 = (i8)(intptr_t)(ws+3488);
	i8 v7596 = *(i8*)(intptr_t)v7595;
	i8 v7597 = (0U+v7596)+(i8)(+24);
	i8 v7598 = *(i8*)(intptr_t)v7597;
	*(i8*)(intptr_t)(ws+3568) = v7598;
	i8 v7599 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7599)();

	i1 v7600 = *(i1*)(intptr_t)(ws+3576);
	i8 v7601 = (i8)(intptr_t)(ws+3499);
	*(i1*)(intptr_t)v7601 = v7600;

	i8 v7602 = (i8)(intptr_t)(ws+3499);
	i1 v7603 = *(i1*)(intptr_t)v7602;
	i1 v7604 = (i1)+0;
	if (v7603==v7604) goto c01_06c1; else goto c01_06c0;

c01_06c0:;

	i8 v7605 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+3696) = v7605;
	i8 v7606 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7606)();

c01_06c1:;

c01_06b9:;

c01_06b7:;

c01_06b1:;

}
	void f231_IsNum(void);
const i1 c01_s011c[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumber workspace at ws+3544 length ws+9
void f274_CheckNumber(void) {

	i8 v7607 = (i8)(intptr_t)(ws+3544);
	i8 v7608 = *(i8*)(intptr_t)v7607;
	i8 v7609 = (0U+v7608)+(i8)(+24);
	i8 v7610 = *(i8*)(intptr_t)v7609;
	*(i8*)(intptr_t)(ws+3568) = v7610;
	i8 v7611 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7611)();

	i1 v7612 = *(i1*)(intptr_t)(ws+3576);
	i8 v7613 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v7613 = v7612;

	i8 v7614 = (i8)(intptr_t)(ws+3552);
	i1 v7615 = *(i1*)(intptr_t)v7614;
	i1 v7616 = (i1)+0;
	if (v7615==v7616) goto c01_06c5; else goto c01_06c6;

c01_06c5:;

	i8 v7617 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+3696) = v7617;
	i8 v7618 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7618)();

c01_06c6:;

c01_06c2:;

}
	void f231_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011d[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumberOrPointer workspace at ws+3544 length ws+10
void f275_CheckNumberOrPointer(void) {

	i8 v7619 = (i8)(intptr_t)(ws+3544);
	i8 v7620 = *(i8*)(intptr_t)v7619;
	i8 v7621 = (0U+v7620)+(i8)(+24);
	i8 v7622 = *(i8*)(intptr_t)v7621;
	*(i8*)(intptr_t)(ws+3568) = v7622;
	i8 v7623 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7623)();

	i1 v7624 = *(i1*)(intptr_t)(ws+3576);
	i8 v7625 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v7625 = v7624;

	i8 v7626 = (i8)(intptr_t)(ws+3544);
	i8 v7627 = *(i8*)(intptr_t)v7626;
	i8 v7628 = (0U+v7627)+(i8)(+24);
	i8 v7629 = *(i8*)(intptr_t)v7628;
	*(i8*)(intptr_t)(ws+3568) = v7629;
	i8 v7630 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7630)();

	i1 v7631 = *(i1*)(intptr_t)(ws+3576);
	i8 v7632 = (i8)(intptr_t)(ws+3553);
	*(i1*)(intptr_t)v7632 = v7631;

	i8 v7633 = (i8)(intptr_t)(ws+3552);
	i1 v7634 = *(i1*)(intptr_t)v7633;
	i1 v7635 = (i1)+0;
	if (v7634==v7635) goto c01_06ce; else goto c01_06cd;

c01_06ce:;

	i8 v7636 = (i8)(intptr_t)(ws+3553);
	i1 v7637 = *(i1*)(intptr_t)v7636;
	i1 v7638 = (i1)+0;
	if (v7637==v7638) goto c01_06cc; else goto c01_06cd;

c01_06cc:;

	i8 v7639 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+3696) = v7639;
	i8 v7640 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7640)();

c01_06cd:;

c01_06c7:;

}
	void f275_CheckNumberOrPointer(void);
	void f274_CheckNumber(void);

// CheckNilCompatible workspace at ws+3528 length ws+16
void f276_CheckNilCompatible(void) {

	i8 v7641 = (i8)(intptr_t)(ws+3536);
	i8 v7642 = *(i8*)(intptr_t)v7641;
	i4 v7643 = *(i4*)(intptr_t)v7642;
	i4 v7644 = (i4)+0;
	if (v7643==v7644) goto c01_06d2; else goto c01_06d3;

c01_06d2:;

	i8 v7645 = (i8)(intptr_t)(ws+3528);
	i8 v7646 = *(i8*)(intptr_t)v7645;
	*(i8*)(intptr_t)(ws+3544) = v7646;
	i8 v7647 = (i8)(intptr_t)(f275_CheckNumberOrPointer);

	((void(*)(void))(intptr_t)v7647)();

	goto c01_06cf;

c01_06d3:;

	i8 v7648 = (i8)(intptr_t)(ws+3528);
	i8 v7649 = *(i8*)(intptr_t)v7648;
	*(i8*)(intptr_t)(ws+3544) = v7649;
	i8 v7650 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7650)();

c01_06cf:;

}
	void f276_CheckNilCompatible(void);
	void f276_CheckNilCompatible(void);
	void f271_expr_i_cant_do_that(void);

// ResolveUntypedConstantsSimply workspace at ws+3496 length ws+32
void f277_ResolveUntypedConstantsSimply(void) {

	i8 v7651 = (i8)(intptr_t)(ws+3496);
	i8 v7652 = *(i8*)(intptr_t)v7651;
	i8 v7653 = (0U+v7652)+(i8)(+24);
	i8 v7654 = *(i8*)(intptr_t)v7653;
	i8 v7655 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v7655 = v7654;

	i8 v7656 = (i8)(intptr_t)(ws+3504);
	i8 v7657 = *(i8*)(intptr_t)v7656;
	i8 v7658 = (0U+v7657)+(i8)(+24);
	i8 v7659 = *(i8*)(intptr_t)v7658;
	i8 v7660 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v7660 = v7659;

	i8 v7661 = (i8)(intptr_t)(ws+3512);
	i8 v7662 = *(i8*)(intptr_t)v7661;
	i8 v7663 = (i8)+0;
	if (v7662==v7663) goto c01_06da; else goto c01_06db;

c01_06db:;

	i8 v7664 = (i8)(intptr_t)(ws+3520);
	i8 v7665 = *(i8*)(intptr_t)v7664;
	i8 v7666 = (i8)+0;
	if (v7665==v7666) goto c01_06d9; else goto c01_06da;

c01_06d9:;

	i8 v7667 = (i8)(intptr_t)(ws+3496);
	i8 v7668 = *(i8*)(intptr_t)v7667;
	*(i8*)(intptr_t)(ws+3528) = v7668;
	i8 v7669 = (i8)(intptr_t)(ws+3504);
	i8 v7670 = *(i8*)(intptr_t)v7669;
	*(i8*)(intptr_t)(ws+3536) = v7670;
	i8 v7671 = (i8)(intptr_t)(f276_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7671)();

	i8 v7672 = (i8)(intptr_t)(ws+3512);
	i8 v7673 = *(i8*)(intptr_t)v7672;
	i8 v7674 = (i8)(intptr_t)(ws+3504);
	i8 v7675 = *(i8*)(intptr_t)v7674;
	i8 v7676 = (0U+v7675)+(i8)(+24);
	*(i8*)(intptr_t)v7676 = v7673;

	goto c01_06d4;

c01_06da:;

	i8 v7677 = (i8)(intptr_t)(ws+3512);
	i8 v7678 = *(i8*)(intptr_t)v7677;
	i8 v7679 = (i8)+0;
	if (v7678==v7679) goto c01_06e2; else goto c01_06e1;

c01_06e2:;

	i8 v7680 = (i8)(intptr_t)(ws+3520);
	i8 v7681 = *(i8*)(intptr_t)v7680;
	i8 v7682 = (i8)+0;
	if (v7681==v7682) goto c01_06e1; else goto c01_06e0;

c01_06e0:;

	i8 v7683 = (i8)(intptr_t)(ws+3504);
	i8 v7684 = *(i8*)(intptr_t)v7683;
	*(i8*)(intptr_t)(ws+3528) = v7684;
	i8 v7685 = (i8)(intptr_t)(ws+3496);
	i8 v7686 = *(i8*)(intptr_t)v7685;
	*(i8*)(intptr_t)(ws+3536) = v7686;
	i8 v7687 = (i8)(intptr_t)(f276_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7687)();

	i8 v7688 = (i8)(intptr_t)(ws+3520);
	i8 v7689 = *(i8*)(intptr_t)v7688;
	i8 v7690 = (i8)(intptr_t)(ws+3496);
	i8 v7691 = *(i8*)(intptr_t)v7690;
	i8 v7692 = (0U+v7691)+(i8)(+24);
	*(i8*)(intptr_t)v7692 = v7689;

	goto c01_06d4;

c01_06e1:;

	i8 v7693 = (i8)(intptr_t)(ws+3512);
	i8 v7694 = *(i8*)(intptr_t)v7693;
	i8 v7695 = (i8)(intptr_t)(ws+3520);
	i8 v7696 = *(i8*)(intptr_t)v7695;
	if (v7694==v7696) goto c01_06e6; else goto c01_06e5;

c01_06e5:;

	i8 v7697 = (i8)(intptr_t)(ws+3496);
	i8 v7698 = *(i8*)(intptr_t)v7697;
	*(i8*)(intptr_t)(ws+3528) = v7698;
	i8 v7699 = (i8)(intptr_t)(ws+3504);
	i8 v7700 = *(i8*)(intptr_t)v7699;
	*(i8*)(intptr_t)(ws+3536) = v7700;
	i8 v7701 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7701)();

c01_06e6:;

c01_06d4:;

}
	void f277_ResolveUntypedConstantsSimply(void);
	void f274_CheckNumber(void);
	void f274_CheckNumber(void);

// ResolveUntypedConstantsNeedingNumbers workspace at ws+3464 length ws+16
void f278_ResolveUntypedConstantsNeedingNumbers(void) {

	i8 v7702 = (i8)(intptr_t)(ws+3464);
	i8 v7703 = *(i8*)(intptr_t)v7702;
	*(i8*)(intptr_t)(ws+3496) = v7703;
	i8 v7704 = (i8)(intptr_t)(ws+3472);
	i8 v7705 = *(i8*)(intptr_t)v7704;
	*(i8*)(intptr_t)(ws+3504) = v7705;
	i8 v7706 = (i8)(intptr_t)(f277_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7706)();

	i8 v7707 = (i8)(intptr_t)(ws+3464);
	i8 v7708 = *(i8*)(intptr_t)v7707;
	*(i8*)(intptr_t)(ws+3544) = v7708;
	i8 v7709 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7709)();

	i8 v7710 = (i8)(intptr_t)(ws+3472);
	i8 v7711 = *(i8*)(intptr_t)v7710;
	*(i8*)(intptr_t)(ws+3544) = v7711;
	i8 v7712 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7712)();

}
	void f277_ResolveUntypedConstantsSimply(void);
	void f271_expr_i_cant_do_that(void);

// CondSimple workspace at ws+3480 length ws+16
void f279_CondSimple(void) {

	i8 v7713 = (i8)(intptr_t)(ws+3480);
	i8 v7714 = *(i8*)(intptr_t)v7713;
	*(i8*)(intptr_t)(ws+3496) = v7714;
	i8 v7715 = (i8)(intptr_t)(ws+3488);
	i8 v7716 = *(i8*)(intptr_t)v7715;
	*(i8*)(intptr_t)(ws+3504) = v7716;
	i8 v7717 = (i8)(intptr_t)(f277_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7717)();

	i8 v7718 = (i8)(intptr_t)(ws+3480);
	i8 v7719 = *(i8*)(intptr_t)v7718;
	i8 v7720 = (0U+v7719)+(i8)(+24);
	i8 v7721 = *(i8*)(intptr_t)v7720;
	i8 v7722 = (i8)(intptr_t)(ws+3488);
	i8 v7723 = *(i8*)(intptr_t)v7722;
	i8 v7724 = (0U+v7723)+(i8)(+24);
	i8 v7725 = *(i8*)(intptr_t)v7724;
	if (v7721==v7725) goto c01_06eb; else goto c01_06ea;

c01_06ea:;

	i8 v7726 = (i8)(intptr_t)(ws+3480);
	i8 v7727 = *(i8*)(intptr_t)v7726;
	*(i8*)(intptr_t)(ws+3528) = v7727;
	i8 v7728 = (i8)(intptr_t)(ws+3488);
	i8 v7729 = *(i8*)(intptr_t)v7728;
	*(i8*)(intptr_t)(ws+3536) = v7729;
	i8 v7730 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7730)();

c01_06eb:;

c01_06e7:;

}
	void f167_NodeWidth(void);
	void f173_MidC1Op(void);

// Expr1Simple workspace at ws+3400 length ws+40
void f280_Expr1Simple(void) {

	i8 v7731 = (i8)(intptr_t)(ws+3408);
	i8 v7732 = *(i8*)(intptr_t)v7731;
	*(i8*)(intptr_t)(ws+3696) = v7732;
	i8 v7733 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7733)();

	i1 v7734 = *(i1*)(intptr_t)(ws+3704);
	i8 v7735 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7735 = v7734;

	i8 v7736 = (i8)(intptr_t)(ws+3400);
	i1 v7737 = *(i1*)(intptr_t)v7736;
	*(i1*)(intptr_t)(ws+3440) = v7737;
	i8 v7738 = (i8)(intptr_t)(ws+3424);
	i1 v7739 = *(i1*)(intptr_t)v7738;
	*(i1*)(intptr_t)(ws+3441) = v7739;
	i8 v7740 = (i8)(intptr_t)(ws+3408);
	i8 v7741 = *(i8*)(intptr_t)v7740;
	*(i8*)(intptr_t)(ws+3448) = v7741;
	i8 v7742 = (i8)(intptr_t)(f173_MidC1Op);

	((void(*)(void))(intptr_t)v7742)();

	i8 v7743 = *(i8*)(intptr_t)(ws+3456);
	i8 v7744 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7744 = v7743;

	i8 v7745 = (i8)(intptr_t)(ws+3432);
	i8 v7746 = *(i8*)(intptr_t)v7745;
	i8 v7747 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7747 = v7746;

	i8 v7748 = (i8)(intptr_t)(ws+3408);
	i8 v7749 = *(i8*)(intptr_t)v7748;
	i8 v7750 = (0U+v7749)+(i8)(+24);
	i8 v7751 = *(i8*)(intptr_t)v7750;
	i8 v7752 = (i8)(intptr_t)(ws+3416);
	i8 v7753 = *(i8*)(intptr_t)v7752;
	i8 v7754 = (0U+v7753)+(i8)(+24);
	*(i8*)(intptr_t)v7754 = v7751;

}
	void f273_ResolveUntypedConstantsForAddOrSub(void);
	void f271_expr_i_cant_do_that(void);

// cant_add_that workspace at ws+3472 length ws+0
void f282_cant_add_that(void) {

	i8 v7760 = (i8)(intptr_t)(ws+3400);
	i8 v7761 = *(i8*)(intptr_t)v7760;
	*(i8*)(intptr_t)(ws+3528) = v7761;
	i8 v7762 = (i8)(intptr_t)(ws+3408);
	i8 v7763 = *(i8*)(intptr_t)v7762;
	*(i8*)(intptr_t)(ws+3536) = v7763;
	i8 v7764 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7764)();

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

	i8 v7755 = (i8)(intptr_t)(ws+3400);
	i8 v7756 = *(i8*)(intptr_t)v7755;
	*(i8*)(intptr_t)(ws+3480) = v7756;
	i8 v7757 = (i8)(intptr_t)(ws+3408);
	i8 v7758 = *(i8*)(intptr_t)v7757;
	*(i8*)(intptr_t)(ws+3488) = v7758;
	i8 v7759 = (i8)(intptr_t)(f273_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7759)();


	i8 v7765 = (i8)(intptr_t)(ws+3400);
	i8 v7766 = *(i8*)(intptr_t)v7765;
	i8 v7767 = (0U+v7766)+(i8)(+24);
	i8 v7768 = *(i8*)(intptr_t)v7767;
	i8 v7769 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7769 = v7768;

	i8 v7770 = (i8)(intptr_t)(ws+3408);
	i8 v7771 = *(i8*)(intptr_t)v7770;
	i8 v7772 = (0U+v7771)+(i8)(+24);
	i8 v7773 = *(i8*)(intptr_t)v7772;
	i8 v7774 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7774 = v7773;

	i8 v7775 = (i8)(intptr_t)(ws+3424);
	i8 v7776 = *(i8*)(intptr_t)v7775;
	*(i8*)(intptr_t)(ws+3568) = v7776;
	i8 v7777 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7777)();

	i1 v7778 = *(i1*)(intptr_t)(ws+3576);
	i8 v7779 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7779 = v7778;

	i8 v7780 = (i8)(intptr_t)(ws+3440);
	i1 v7781 = *(i1*)(intptr_t)v7780;
	i1 v7782 = (i1)+0;
	if (v7781==v7782) goto c01_06f0; else goto c01_06ef;

c01_06ef:;

	i8 v7783 = (i8)(intptr_t)(ws+3432);
	i8 v7784 = *(i8*)(intptr_t)v7783;
	*(i8*)(intptr_t)(ws+3568) = v7784;
	i8 v7785 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7785)();

	i1 v7786 = *(i1*)(intptr_t)(ws+3576);
	i8 v7787 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7787 = v7786;

	i8 v7788 = (i8)(intptr_t)(ws+3432);
	i8 v7789 = *(i8*)(intptr_t)v7788;
	*(i8*)(intptr_t)(ws+3568) = v7789;
	i8 v7790 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7790)();

	i1 v7791 = *(i1*)(intptr_t)(ws+3576);
	i8 v7792 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7792 = v7791;

	i8 v7793 = (i8)(intptr_t)(ws+3441);
	i1 v7794 = *(i1*)(intptr_t)v7793;
	i1 v7795 = (i1)+0;
	if (v7794==v7795) goto c01_06f8; else goto c01_06f6;

c01_06f8:;

	i8 v7796 = (i8)(intptr_t)(ws+3442);
	i1 v7797 = *(i1*)(intptr_t)v7796;
	i1 v7798 = (i1)+0;
	if (v7797==v7798) goto c01_06f6; else goto c01_06f7;

c01_06f6:;

	i8 v7799 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7799)();

	goto c01_06f1;

c01_06f7:;

	i8 v7800 = (i8)(intptr_t)(ws+3432);
	i8 v7801 = *(i8*)(intptr_t)v7800;
	i8 v7802 = (i8)(intptr_t)(ws+1536);
	i8 v7803 = *(i8*)(intptr_t)v7802;
	if (v7801==v7803) goto c01_06fc; else goto c01_06fb;

c01_06fb:;

	i8 v7804 = (i8)(intptr_t)(ws+3432);
	i8 v7805 = *(i8*)(intptr_t)v7804;
	*(i8*)(intptr_t)(ws+3480) = v7805;
	i8 v7806 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v7806)();

	i1 v7807 = *(i1*)(intptr_t)(ws+3488);
	i8 v7808 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7808 = v7807;

	i8 v7809 = (i8)(intptr_t)(ws+1536);
	i8 v7810 = *(i8*)(intptr_t)v7809;
	i8 v7811 = (0U+v7810)+(i8)(+48);
	i2 v7812 = *(i2*)(intptr_t)v7811;
	i1 v7813 = v7812;
	*(i1*)(intptr_t)(ws+3504) = v7813;
	i8 v7814 = (i8)(intptr_t)(ws+3408);
	i8 v7815 = *(i8*)(intptr_t)v7814;
	*(i8*)(intptr_t)(ws+3512) = v7815;
	i8 v7816 = (i8)(intptr_t)(ws+3443);
	i1 v7817 = *(i1*)(intptr_t)v7816;
	*(i1*)(intptr_t)(ws+3520) = v7817;
	i8 v7818 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v7818)();

	i8 v7819 = *(i8*)(intptr_t)(ws+3528);
	i8 v7820 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7820 = v7819;

	i8 v7821 = (i8)(intptr_t)(ws+3448);
	i8 v7822 = *(i8*)(intptr_t)v7821;
	i8 v7823 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7823 = v7822;

	i8 v7824 = (i8)(intptr_t)(ws+1536);
	i8 v7825 = *(i8*)(intptr_t)v7824;
	i8 v7826 = (i8)(intptr_t)(ws+3408);
	i8 v7827 = *(i8*)(intptr_t)v7826;
	i8 v7828 = (0U+v7827)+(i8)(+24);
	*(i8*)(intptr_t)v7828 = v7825;

c01_06fc:;

c01_06f1:;

	goto c01_06ec;

c01_06f0:;

	i8 v7829 = (i8)(intptr_t)(ws+3432);
	i8 v7830 = *(i8*)(intptr_t)v7829;
	*(i8*)(intptr_t)(ws+3568) = v7830;
	i8 v7831 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7831)();

	i1 v7832 = *(i1*)(intptr_t)(ws+3576);
	i8 v7833 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7833 = v7832;

	i8 v7834 = (i8)(intptr_t)(ws+3456);
	i1 v7835 = *(i1*)(intptr_t)v7834;
	i1 v7836 = (i1)+0;
	if (v7835==v7836) goto c01_0700; else goto c01_06ff;

c01_06ff:;

	i8 v7837 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7837)();

	goto c01_06ec;

c01_0700:;

	i8 v7838 = (i8)(intptr_t)(ws+3424);
	i8 v7839 = *(i8*)(intptr_t)v7838;
	*(i8*)(intptr_t)(ws+3568) = v7839;
	i8 v7840 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7840)();

	i1 v7841 = *(i1*)(intptr_t)(ws+3576);
	i8 v7842 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7842 = v7841;

	i8 v7843 = (i8)(intptr_t)(ws+3457);
	i1 v7844 = *(i1*)(intptr_t)v7843;
	i1 v7845 = (i1)+0;
	if (v7844==v7845) goto c01_0707; else goto c01_0706;

c01_0707:;

	i8 v7846 = (i8)(intptr_t)(ws+3424);
	i8 v7847 = *(i8*)(intptr_t)v7846;
	i8 v7848 = (i8)(intptr_t)(ws+3432);
	i8 v7849 = *(i8*)(intptr_t)v7848;
	if (v7847==v7849) goto c01_0706; else goto c01_0705;

c01_0705:;

	i8 v7850 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7850)();

c01_0706:;

c01_06ec:;

	i8 v7851 = (i8)(intptr_t)(ws+3400);
	i8 v7852 = *(i8*)(intptr_t)v7851;
	*(i8*)(intptr_t)(ws+3696) = v7852;
	i8 v7853 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7853)();

	i1 v7854 = *(i1*)(intptr_t)(ws+3704);
	i8 v7855 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7855 = v7854;

	i1 v7856 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v7856;
	i8 v7857 = (i8)(intptr_t)(ws+3458);
	i1 v7858 = *(i1*)(intptr_t)v7857;
	*(i1*)(intptr_t)(ws+3505) = v7858;
	i8 v7859 = (i8)(intptr_t)(ws+3400);
	i8 v7860 = *(i8*)(intptr_t)v7859;
	*(i8*)(intptr_t)(ws+3512) = v7860;
	i8 v7861 = (i8)(intptr_t)(ws+3408);
	i8 v7862 = *(i8*)(intptr_t)v7861;
	*(i8*)(intptr_t)(ws+3520) = v7862;
	i8 v7863 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v7863)();

	i8 v7864 = *(i8*)(intptr_t)(ws+3528);
	i8 v7865 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7865 = v7864;

	i8 v7866 = (i8)(intptr_t)(ws+3464);
	i8 v7867 = *(i8*)(intptr_t)v7866;
	i8 v7868 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7868 = v7867;

	i8 v7869 = (i8)(intptr_t)(ws+3424);
	i8 v7870 = *(i8*)(intptr_t)v7869;
	i8 v7871 = (i8)(intptr_t)(ws+3416);
	i8 v7872 = *(i8*)(intptr_t)v7871;
	i8 v7873 = (0U+v7872)+(i8)(+24);
	*(i8*)(intptr_t)v7873 = v7870;

}
	void f273_ResolveUntypedConstantsForAddOrSub(void);
	void f271_expr_i_cant_do_that(void);

// cant_sub_that workspace at ws+3480 length ws+0
void f284_cant_sub_that(void) {

	i8 v7879 = (i8)(intptr_t)(ws+3400);
	i8 v7880 = *(i8*)(intptr_t)v7879;
	*(i8*)(intptr_t)(ws+3528) = v7880;
	i8 v7881 = (i8)(intptr_t)(ws+3408);
	i8 v7882 = *(i8*)(intptr_t)v7881;
	*(i8*)(intptr_t)(ws+3536) = v7882;
	i8 v7883 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7883)();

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

	i8 v7874 = (i8)(intptr_t)(ws+3400);
	i8 v7875 = *(i8*)(intptr_t)v7874;
	*(i8*)(intptr_t)(ws+3480) = v7875;
	i8 v7876 = (i8)(intptr_t)(ws+3408);
	i8 v7877 = *(i8*)(intptr_t)v7876;
	*(i8*)(intptr_t)(ws+3488) = v7877;
	i8 v7878 = (i8)(intptr_t)(f273_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7878)();


	i8 v7884 = (i8)(intptr_t)(ws+3400);
	i8 v7885 = *(i8*)(intptr_t)v7884;
	i8 v7886 = (0U+v7885)+(i8)(+24);
	i8 v7887 = *(i8*)(intptr_t)v7886;
	i8 v7888 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7888 = v7887;

	i8 v7889 = (i8)(intptr_t)(ws+3408);
	i8 v7890 = *(i8*)(intptr_t)v7889;
	i8 v7891 = (0U+v7890)+(i8)(+24);
	i8 v7892 = *(i8*)(intptr_t)v7891;
	i8 v7893 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7893 = v7892;

	i8 v7894 = (i8)(intptr_t)(ws+3424);
	i8 v7895 = *(i8*)(intptr_t)v7894;
	*(i8*)(intptr_t)(ws+3568) = v7895;
	i8 v7896 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7896)();

	i1 v7897 = *(i1*)(intptr_t)(ws+3576);
	i8 v7898 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7898 = v7897;

	i8 v7899 = (i8)(intptr_t)(ws+3432);
	i8 v7900 = *(i8*)(intptr_t)v7899;
	*(i8*)(intptr_t)(ws+3568) = v7900;
	i8 v7901 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7901)();

	i1 v7902 = *(i1*)(intptr_t)(ws+3576);
	i8 v7903 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7903 = v7902;

	i8 v7904 = (i8)(intptr_t)(ws+3440);
	i1 v7905 = *(i1*)(intptr_t)v7904;
	i1 v7906 = (i1)+0;
	if (v7905==v7906) goto c01_070e; else goto c01_070f;

c01_070f:;

	i8 v7907 = (i8)(intptr_t)(ws+3441);
	i1 v7908 = *(i1*)(intptr_t)v7907;
	i1 v7909 = (i1)+0;
	if (v7908==v7909) goto c01_070d; else goto c01_070e;

c01_070d:;

	i8 v7910 = (i8)(intptr_t)(ws+3432);
	i8 v7911 = *(i8*)(intptr_t)v7910;
	*(i8*)(intptr_t)(ws+3568) = v7911;
	i8 v7912 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7912)();

	i1 v7913 = *(i1*)(intptr_t)(ws+3576);
	i8 v7914 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7914 = v7913;

	i8 v7915 = (i8)(intptr_t)(ws+3442);
	i1 v7916 = *(i1*)(intptr_t)v7915;
	i1 v7917 = (i1)+0;
	if (v7916==v7917) goto c01_0713; else goto c01_0714;

c01_0713:;

	i8 v7918 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7918)();

	goto c01_0710;

c01_0714:;

	i8 v7919 = (i8)(intptr_t)(ws+3432);
	i8 v7920 = *(i8*)(intptr_t)v7919;
	i8 v7921 = (i8)(intptr_t)(ws+1536);
	i8 v7922 = *(i8*)(intptr_t)v7921;
	if (v7920==v7922) goto c01_0718; else goto c01_0717;

c01_0717:;

	i8 v7923 = (i8)(intptr_t)(ws+3432);
	i8 v7924 = *(i8*)(intptr_t)v7923;
	*(i8*)(intptr_t)(ws+3480) = v7924;
	i8 v7925 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v7925)();

	i1 v7926 = *(i1*)(intptr_t)(ws+3488);
	i8 v7927 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7927 = v7926;

	i8 v7928 = (i8)(intptr_t)(ws+1536);
	i8 v7929 = *(i8*)(intptr_t)v7928;
	i8 v7930 = (0U+v7929)+(i8)(+48);
	i2 v7931 = *(i2*)(intptr_t)v7930;
	i1 v7932 = v7931;
	*(i1*)(intptr_t)(ws+3504) = v7932;
	i8 v7933 = (i8)(intptr_t)(ws+3408);
	i8 v7934 = *(i8*)(intptr_t)v7933;
	*(i8*)(intptr_t)(ws+3512) = v7934;
	i8 v7935 = (i8)(intptr_t)(ws+3443);
	i1 v7936 = *(i1*)(intptr_t)v7935;
	*(i1*)(intptr_t)(ws+3520) = v7936;
	i8 v7937 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v7937)();

	i8 v7938 = *(i8*)(intptr_t)(ws+3528);
	i8 v7939 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7939 = v7938;

	i8 v7940 = (i8)(intptr_t)(ws+3448);
	i8 v7941 = *(i8*)(intptr_t)v7940;
	i8 v7942 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7942 = v7941;

	i8 v7943 = (i8)(intptr_t)(ws+1536);
	i8 v7944 = *(i8*)(intptr_t)v7943;
	i8 v7945 = (i8)(intptr_t)(ws+3408);
	i8 v7946 = *(i8*)(intptr_t)v7945;
	i8 v7947 = (0U+v7946)+(i8)(+24);
	*(i8*)(intptr_t)v7947 = v7944;

	i8 v7948 = (i8)(intptr_t)(ws+1536);
	i8 v7949 = *(i8*)(intptr_t)v7948;
	i8 v7950 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7950 = v7949;

c01_0718:;

c01_0710:;

	goto c01_0708;

c01_070e:;

	i8 v7951 = (i8)(intptr_t)(ws+3424);
	i8 v7952 = *(i8*)(intptr_t)v7951;
	*(i8*)(intptr_t)(ws+3568) = v7952;
	i8 v7953 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7953)();

	i1 v7954 = *(i1*)(intptr_t)(ws+3576);
	i8 v7955 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7955 = v7954;

	i8 v7956 = (i8)(intptr_t)(ws+3432);
	i8 v7957 = *(i8*)(intptr_t)v7956;
	*(i8*)(intptr_t)(ws+3568) = v7957;
	i8 v7958 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7958)();

	i1 v7959 = *(i1*)(intptr_t)(ws+3576);
	i8 v7960 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7960 = v7959;

	i8 v7961 = (i8)(intptr_t)(ws+3456);
	i1 v7962 = *(i1*)(intptr_t)v7961;
	i1 v7963 = (i1)+0;
	if (v7962==v7963) goto c01_071e; else goto c01_071f;

c01_071f:;

	i8 v7964 = (i8)(intptr_t)(ws+3457);
	i1 v7965 = *(i1*)(intptr_t)v7964;
	i1 v7966 = (i1)+0;
	if (v7965==v7966) goto c01_071e; else goto c01_071d;

c01_071d:;

	i8 v7967 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7967)();

	goto c01_0708;

c01_071e:;

	i8 v7968 = (i8)(intptr_t)(ws+3424);
	i8 v7969 = *(i8*)(intptr_t)v7968;
	*(i8*)(intptr_t)(ws+3568) = v7969;
	i8 v7970 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7970)();

	i1 v7971 = *(i1*)(intptr_t)(ws+3576);
	i8 v7972 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7972 = v7971;

	i8 v7973 = (i8)(intptr_t)(ws+3432);
	i8 v7974 = *(i8*)(intptr_t)v7973;
	*(i8*)(intptr_t)(ws+3568) = v7974;
	i8 v7975 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7975)();

	i1 v7976 = *(i1*)(intptr_t)(ws+3576);
	i8 v7977 = (i8)(intptr_t)(ws+3459);
	*(i1*)(intptr_t)v7977 = v7976;

	i8 v7978 = (i8)(intptr_t)(ws+3458);
	i1 v7979 = *(i1*)(intptr_t)v7978;
	i1 v7980 = (i1)+0;
	if (v7979==v7980) goto c01_0727; else goto c01_0729;

c01_0729:;

	i8 v7981 = (i8)(intptr_t)(ws+3459);
	i1 v7982 = *(i1*)(intptr_t)v7981;
	i1 v7983 = (i1)+0;
	if (v7982==v7983) goto c01_0727; else goto c01_0728;

c01_0728:;

	i8 v7984 = (i8)(intptr_t)(ws+3424);
	i8 v7985 = *(i8*)(intptr_t)v7984;
	i8 v7986 = (i8)(intptr_t)(ws+3432);
	i8 v7987 = *(i8*)(intptr_t)v7986;
	if (v7985==v7987) goto c01_0727; else goto c01_0726;

c01_0726:;

	i8 v7988 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7988)();

c01_0727:;

c01_0708:;

	i8 v7989 = (i8)(intptr_t)(ws+3400);
	i8 v7990 = *(i8*)(intptr_t)v7989;
	*(i8*)(intptr_t)(ws+3696) = v7990;
	i8 v7991 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7991)();

	i1 v7992 = *(i1*)(intptr_t)(ws+3704);
	i8 v7993 = (i8)(intptr_t)(ws+3460);
	*(i1*)(intptr_t)v7993 = v7992;

	i1 v7994 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v7994;
	i8 v7995 = (i8)(intptr_t)(ws+3460);
	i1 v7996 = *(i1*)(intptr_t)v7995;
	*(i1*)(intptr_t)(ws+3505) = v7996;
	i8 v7997 = (i8)(intptr_t)(ws+3400);
	i8 v7998 = *(i8*)(intptr_t)v7997;
	*(i8*)(intptr_t)(ws+3512) = v7998;
	i8 v7999 = (i8)(intptr_t)(ws+3408);
	i8 v8000 = *(i8*)(intptr_t)v7999;
	*(i8*)(intptr_t)(ws+3520) = v8000;
	i8 v8001 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v8001)();

	i8 v8002 = *(i8*)(intptr_t)(ws+3528);
	i8 v8003 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8003 = v8002;

	i8 v8004 = (i8)(intptr_t)(ws+3464);
	i8 v8005 = *(i8*)(intptr_t)v8004;
	i8 v8006 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8006 = v8005;

	i8 v8007 = (i8)(intptr_t)(ws+3424);
	i8 v8008 = *(i8*)(intptr_t)v8007;
	*(i8*)(intptr_t)(ws+3568) = v8008;
	i8 v8009 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v8009)();

	i1 v8010 = *(i1*)(intptr_t)(ws+3576);
	i8 v8011 = (i8)(intptr_t)(ws+3472);
	*(i1*)(intptr_t)v8011 = v8010;

	i8 v8012 = (i8)(intptr_t)(ws+3472);
	i1 v8013 = *(i1*)(intptr_t)v8012;
	i1 v8014 = (i1)+0;
	if (v8013==v8014) goto c01_0730; else goto c01_0731;

c01_0731:;

	i8 v8015 = (i8)(intptr_t)(ws+3424);
	i8 v8016 = *(i8*)(intptr_t)v8015;
	i8 v8017 = (i8)(intptr_t)(ws+3432);
	i8 v8018 = *(i8*)(intptr_t)v8017;
	if (v8016==v8018) goto c01_072f; else goto c01_0730;

c01_072f:;

	i8 v8019 = (i8)(intptr_t)(ws+1536);
	i8 v8020 = *(i8*)(intptr_t)v8019;
	i8 v8021 = (i8)(intptr_t)(ws+3416);
	i8 v8022 = *(i8*)(intptr_t)v8021;
	i8 v8023 = (0U+v8022)+(i8)(+24);
	*(i8*)(intptr_t)v8023 = v8020;

	goto c01_072a;

c01_0730:;

	i8 v8024 = (i8)(intptr_t)(ws+3424);
	i8 v8025 = *(i8*)(intptr_t)v8024;
	i8 v8026 = (i8)(intptr_t)(ws+3416);
	i8 v8027 = *(i8*)(intptr_t)v8026;
	i8 v8028 = (0U+v8027)+(i8)(+24);
	*(i8*)(intptr_t)v8028 = v8025;

c01_072a:;

}
	void f278_ResolveUntypedConstantsNeedingNumbers(void);
	void f232_IsSNum(void);
	void f167_NodeWidth(void);
	void f175_MidC2Op(void);

// Expr2Simple workspace at ws+3400 length ws+64
void f285_Expr2Simple(void) {

	i8 v8029 = (i8)(intptr_t)(ws+3408);
	i8 v8030 = *(i8*)(intptr_t)v8029;
	*(i8*)(intptr_t)(ws+3464) = v8030;
	i8 v8031 = (i8)(intptr_t)(ws+3416);
	i8 v8032 = *(i8*)(intptr_t)v8031;
	*(i8*)(intptr_t)(ws+3472) = v8032;
	i8 v8033 = (i8)(intptr_t)(f278_ResolveUntypedConstantsNeedingNumbers);

	((void(*)(void))(intptr_t)v8033)();

	i8 v8034 = (i8)(intptr_t)(ws+3401);
	i1 v8035 = *(i1*)(intptr_t)v8034;
	i8 v8036 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8036 = v8035;

	i8 v8037 = (i8)(intptr_t)(ws+3408);
	i8 v8038 = *(i8*)(intptr_t)v8037;
	i8 v8039 = (0U+v8038)+(i8)(+24);
	i8 v8040 = *(i8*)(intptr_t)v8039;
	*(i8*)(intptr_t)(ws+3480) = v8040;
	i8 v8041 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8041)();

	i1 v8042 = *(i1*)(intptr_t)(ws+3488);
	i8 v8043 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v8043 = v8042;

	i8 v8044 = (i8)(intptr_t)(ws+3433);
	i1 v8045 = *(i1*)(intptr_t)v8044;
	i1 v8046 = (i1)+0;
	if (v8045==v8046) goto c01_0736; else goto c01_0735;

c01_0735:;

	i8 v8047 = (i8)(intptr_t)(ws+3400);
	i1 v8048 = *(i1*)(intptr_t)v8047;
	i8 v8049 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8049 = v8048;

c01_0736:;

c01_0732:;

	i8 v8050 = (i8)(intptr_t)(ws+3408);
	i8 v8051 = *(i8*)(intptr_t)v8050;
	i8 v8052 = (0U+v8051)+(i8)(+24);
	i8 v8053 = *(i8*)(intptr_t)v8052;
	i8 v8054 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v8054 = v8053;

	i8 v8055 = (i8)(intptr_t)(ws+3408);
	i8 v8056 = *(i8*)(intptr_t)v8055;
	*(i8*)(intptr_t)(ws+3696) = v8056;
	i8 v8057 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8057)();

	i1 v8058 = *(i1*)(intptr_t)(ws+3704);
	i8 v8059 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v8059 = v8058;

	i8 v8060 = (i8)(intptr_t)(ws+3432);
	i1 v8061 = *(i1*)(intptr_t)v8060;
	*(i1*)(intptr_t)(ws+3504) = v8061;
	i8 v8062 = (i8)(intptr_t)(ws+3448);
	i1 v8063 = *(i1*)(intptr_t)v8062;
	*(i1*)(intptr_t)(ws+3505) = v8063;
	i8 v8064 = (i8)(intptr_t)(ws+3408);
	i8 v8065 = *(i8*)(intptr_t)v8064;
	*(i8*)(intptr_t)(ws+3512) = v8065;
	i8 v8066 = (i8)(intptr_t)(ws+3416);
	i8 v8067 = *(i8*)(intptr_t)v8066;
	*(i8*)(intptr_t)(ws+3520) = v8067;
	i8 v8068 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v8068)();

	i8 v8069 = *(i8*)(intptr_t)(ws+3528);
	i8 v8070 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8070 = v8069;

	i8 v8071 = (i8)(intptr_t)(ws+3456);
	i8 v8072 = *(i8*)(intptr_t)v8071;
	i8 v8073 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8073 = v8072;

	i8 v8074 = (i8)(intptr_t)(ws+3440);
	i8 v8075 = *(i8*)(intptr_t)v8074;
	i8 v8076 = (i8)(intptr_t)(ws+3424);
	i8 v8077 = *(i8*)(intptr_t)v8076;
	i8 v8078 = (0U+v8077)+(i8)(+24);
	*(i8*)(intptr_t)v8078 = v8075;

}
const i1 c01_s011e[] = { 0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x61,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x52,0x48,0x53,0 };
	void f77_SimpleError(void);

// expr_i_checkrhsconst workspace at ws+3464 length ws+8
void f286_expr_i_checkrhsconst(void) {

	i8 v8079 = (i8)(intptr_t)(ws+3464);
	i8 v8080 = *(i8*)(intptr_t)v8079;
	i8 v8081 = (0U+v8080)+(i8)(+48);
	i1 v8082 = *(i1*)(intptr_t)v8081;
	i1 v8083 = (i1)+40;
	if (v8082==v8083) goto c01_073b; else goto c01_073a;

c01_073a:;

	i8 v8084 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+3696) = v8084;
	i8 v8085 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8085)();

c01_073b:;

c01_0737:;

}
	void f231_IsNum(void);
const i1 c01_s011f[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0x20,0x6f,0x6e,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0 };
	void f77_SimpleError(void);
	void f272_CheckExpressionType(void);

// expr_i_checkshift workspace at ws+3464 length ws+17
void f287_expr_i_checkshift(void) {

	i8 v8086 = (i8)(intptr_t)(ws+3464);
	i8 v8087 = *(i8*)(intptr_t)v8086;
	i8 v8088 = (0U+v8087)+(i8)(+24);
	i8 v8089 = *(i8*)(intptr_t)v8088;
	*(i8*)(intptr_t)(ws+3568) = v8089;
	i8 v8090 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v8090)();

	i1 v8091 = *(i1*)(intptr_t)(ws+3576);
	i8 v8092 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v8092 = v8091;

	i8 v8093 = (i8)(intptr_t)(ws+3480);
	i1 v8094 = *(i1*)(intptr_t)v8093;
	i1 v8095 = (i1)+0;
	if (v8094==v8095) goto c01_073f; else goto c01_0740;

c01_073f:;

	i8 v8096 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+3696) = v8096;
	i8 v8097 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8097)();

c01_0740:;

c01_073c:;

	i8 v8098 = (i8)(intptr_t)(ws+3472);
	i8 v8099 = *(i8*)(intptr_t)v8098;
	*(i8*)(intptr_t)(ws+3504) = v8099;
	i8 v8100 = (i8)(intptr_t)(ws+1520);
	i8 v8101 = *(i8*)(intptr_t)v8100;
	*(i8*)(intptr_t)(ws+3512) = v8101;
	i8 v8102 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8102)();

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

	i8 v8103 = (i8)(intptr_t)(ws+3408);
	i8 v8104 = *(i8*)(intptr_t)v8103;
	*(i8*)(intptr_t)(ws+3464) = v8104;
	i8 v8105 = (i8)(intptr_t)(ws+3416);
	i8 v8106 = *(i8*)(intptr_t)v8105;
	*(i8*)(intptr_t)(ws+3472) = v8106;
	i8 v8107 = (i8)(intptr_t)(f287_expr_i_checkshift);

	((void(*)(void))(intptr_t)v8107)();

	i8 v8108 = (i8)(intptr_t)(ws+3408);
	i8 v8109 = *(i8*)(intptr_t)v8108;
	i8 v8110 = (0U+v8109)+(i8)(+24);
	i8 v8111 = *(i8*)(intptr_t)v8110;
	i8 v8112 = (i8)+0;
	if (v8111==v8112) goto c01_0744; else goto c01_0745;

c01_0744:;

	i8 v8113 = (i8)(intptr_t)(ws+3416);
	i8 v8114 = *(i8*)(intptr_t)v8113;
	*(i8*)(intptr_t)(ws+3464) = v8114;
	i8 v8115 = (i8)(intptr_t)(f286_expr_i_checkrhsconst);

	((void(*)(void))(intptr_t)v8115)();

c01_0745:;

c01_0741:;

	i8 v8116 = (i8)(intptr_t)(ws+3401);
	i1 v8117 = *(i1*)(intptr_t)v8116;
	i8 v8118 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8118 = v8117;

	i8 v8119 = (i8)(intptr_t)(ws+3408);
	i8 v8120 = *(i8*)(intptr_t)v8119;
	i8 v8121 = (0U+v8120)+(i8)(+24);
	i8 v8122 = *(i8*)(intptr_t)v8121;
	*(i8*)(intptr_t)(ws+3480) = v8122;
	i8 v8123 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8123)();

	i1 v8124 = *(i1*)(intptr_t)(ws+3488);
	i8 v8125 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v8125 = v8124;

	i8 v8126 = (i8)(intptr_t)(ws+3433);
	i1 v8127 = *(i1*)(intptr_t)v8126;
	i1 v8128 = (i1)+0;
	if (v8127==v8128) goto c01_074a; else goto c01_0749;

c01_0749:;

	i8 v8129 = (i8)(intptr_t)(ws+3400);
	i1 v8130 = *(i1*)(intptr_t)v8129;
	i8 v8131 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8131 = v8130;

c01_074a:;

c01_0746:;

	i8 v8132 = (i8)(intptr_t)(ws+3408);
	i8 v8133 = *(i8*)(intptr_t)v8132;
	i8 v8134 = (0U+v8133)+(i8)(+48);
	i1 v8135 = *(i1*)(intptr_t)v8134;
	i1 v8136 = (i1)+40;
	if (v8135==v8136) goto c01_0752; else goto c01_0751;

c01_0752:;

	i8 v8137 = (i8)(intptr_t)(ws+3416);
	i8 v8138 = *(i8*)(intptr_t)v8137;
	i8 v8139 = (0U+v8138)+(i8)(+48);
	i1 v8140 = *(i1*)(intptr_t)v8139;
	i1 v8141 = (i1)+40;
	if (v8140==v8141) goto c01_0750; else goto c01_0751;

c01_0750:;

	i8 v8142 = (i8)(intptr_t)(ws+3408);
	i8 v8143 = *(i8*)(intptr_t)v8142;
	*(i8*)(intptr_t)(ws+3696) = v8143;
	i8 v8144 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8144)();

	i1 v8145 = *(i1*)(intptr_t)(ws+3704);
	i8 v8146 = (i8)(intptr_t)(ws+3434);
	*(i1*)(intptr_t)v8146 = v8145;

	i8 v8147 = (i8)(intptr_t)(ws+3432);
	i1 v8148 = *(i1*)(intptr_t)v8147;
	*(i1*)(intptr_t)(ws+3624) = v8148;
	i8 v8149 = (i8)(intptr_t)(ws+3434);
	i1 v8150 = *(i1*)(intptr_t)v8149;
	*(i1*)(intptr_t)(ws+3625) = v8150;
	i8 v8151 = (i8)(intptr_t)(ws+3408);
	i8 v8152 = *(i8*)(intptr_t)v8151;
	*(i8*)(intptr_t)(ws+3632) = v8152;
	i8 v8153 = (i8)(intptr_t)(ws+3416);
	i8 v8154 = *(i8*)(intptr_t)v8153;
	*(i8*)(intptr_t)(ws+3640) = v8154;
	i8 v8155 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v8155)();

	i1 v8156 = *(i1*)(intptr_t)(ws+3648);
	i8 v8157 = (i8)(intptr_t)(ws+3435);
	*(i1*)(intptr_t)v8157 = v8156;

	i8 v8158 = (i8)(intptr_t)(ws+3435);
	i1 v8159 = *(i1*)(intptr_t)v8158;
	i1 v8160 = (i1)+0;
	if (v8159==v8160) goto c01_0757; else goto c01_0756;

c01_0756:;

	i8 v8161 = (i8)(intptr_t)(ws+3432);
	i1 v8162 = *(i1*)(intptr_t)v8161;
	*(i1*)(intptr_t)(ws+3624) = v8162;
	i8 v8163 = (i8)(intptr_t)(ws+3408);
	i8 v8164 = *(i8*)(intptr_t)v8163;
	*(i8*)(intptr_t)(ws+3632) = v8164;
	i8 v8165 = (i8)(intptr_t)(ws+3416);
	i8 v8166 = *(i8*)(intptr_t)v8165;
	*(i8*)(intptr_t)(ws+3640) = v8166;
	i8 v8167 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v8167)();

	i4 v8168 = *(i4*)(intptr_t)(ws+3648);
	i8 v8169 = (i8)(intptr_t)(ws+3436);
	*(i4*)(intptr_t)v8169 = v8168;

	i8 v8170 = (i8)(intptr_t)(ws+3436);
	i4 v8171 = *(i4*)(intptr_t)v8170;
	i8 v8172 = (i8)(intptr_t)(ws+3408);
	i8 v8173 = *(i8*)(intptr_t)v8172;
	*(i4*)(intptr_t)v8173 = v8171;

	i8 v8174 = (i8)(intptr_t)(ws+3408);
	i8 v8175 = *(i8*)(intptr_t)v8174;
	i8 v8176 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8176 = v8175;

	i8 v8177 = (i8)(intptr_t)(ws+3416);
	i8 v8178 = *(i8*)(intptr_t)v8177;
	*(i8*)(intptr_t)(ws+3624) = v8178;
	i8 v8179 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v8179)();

	return;

c01_0757:;

c01_0753:;

c01_0751:;

c01_074b:;

	i8 v8180 = (i8)(intptr_t)(ws+3408);
	i8 v8181 = *(i8*)(intptr_t)v8180;
	i8 v8182 = (0U+v8181)+(i8)(+24);
	i8 v8183 = *(i8*)(intptr_t)v8182;
	i8 v8184 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v8184 = v8183;

	i8 v8185 = (i8)(intptr_t)(ws+3408);
	i8 v8186 = *(i8*)(intptr_t)v8185;
	*(i8*)(intptr_t)(ws+3696) = v8186;
	i8 v8187 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8187)();

	i1 v8188 = *(i1*)(intptr_t)(ws+3704);
	i8 v8189 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v8189 = v8188;

	i8 v8190 = (i8)(intptr_t)(ws+3432);
	i1 v8191 = *(i1*)(intptr_t)v8190;
	*(i1*)(intptr_t)(ws+3504) = v8191;
	i8 v8192 = (i8)(intptr_t)(ws+3448);
	i1 v8193 = *(i1*)(intptr_t)v8192;
	*(i1*)(intptr_t)(ws+3505) = v8193;
	i8 v8194 = (i8)(intptr_t)(ws+3408);
	i8 v8195 = *(i8*)(intptr_t)v8194;
	*(i8*)(intptr_t)(ws+3512) = v8195;
	i8 v8196 = (i8)(intptr_t)(ws+3416);
	i8 v8197 = *(i8*)(intptr_t)v8196;
	*(i8*)(intptr_t)(ws+3520) = v8197;
	i8 v8198 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v8198)();

	i8 v8199 = *(i8*)(intptr_t)(ws+3528);
	i8 v8200 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8200 = v8199;

	i8 v8201 = (i8)(intptr_t)(ws+3456);
	i8 v8202 = *(i8*)(intptr_t)v8201;
	i8 v8203 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8203 = v8202;

	i8 v8204 = (i8)(intptr_t)(ws+3440);
	i8 v8205 = *(i8*)(intptr_t)v8204;
	i8 v8206 = (i8)(intptr_t)(ws+3424);
	i8 v8207 = *(i8*)(intptr_t)v8206;
	i8 v8208 = (0U+v8207)+(i8)(+24);
	*(i8*)(intptr_t)v8208 = v8205;

}
const i1 c01_s0120[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f77_SimpleError(void);

// PushNode workspace at ws+3672 length ws+8
void f61_PushNode(void) {

	i8 v8209 = (i8)(intptr_t)(ws+3672);
	i8 v8210 = *(i8*)(intptr_t)v8209;
	i8 v8211 = (i8)+0;
	if (v8210==v8211) goto c01_075c; else goto c01_075b;

c01_075b:;

	i8 v8212 = (i8)(intptr_t)(ws+232);
	i8 v8213 = *(i8*)(intptr_t)v8212;
	i8 v8214 = (i8)(intptr_t)(ws+232);
	if (v8213==v8214) goto c01_0760; else goto c01_0761;

c01_0760:;

	i8 v8215 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+3696) = v8215;
	i8 v8216 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8216)();

c01_0761:;

c01_075d:;

	i8 v8217 = (i8)(intptr_t)(ws+3672);
	i8 v8218 = *(i8*)(intptr_t)v8217;
	i8 v8219 = (i8)(intptr_t)(ws+232);
	i8 v8220 = *(i8*)(intptr_t)v8219;
	*(i8*)(intptr_t)v8220 = v8218;

	i8 v8221 = (i8)(intptr_t)(ws+232);
	i8 v8222 = *(i8*)(intptr_t)v8221;
	i8 v8223 = (0U+v8222)+(i8)(+8);
	i8 v8224 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v8224 = v8223;

c01_075c:;

c01_0758:;

}

// PopNode workspace at ws+3672 length ws+8
void f62_PopNode(void) {

	i8 v8225 = (i8)(intptr_t)(ws+232);
	i8 v8226 = *(i8*)(intptr_t)v8225;
	i8 v8227 = (0U+v8226)+(i8)(-8);
	i8 v8228 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v8228 = v8227;

	i8 v8229 = (i8)(intptr_t)(ws+232);
	i8 v8230 = *(i8*)(intptr_t)v8229;
	i8 v8231 = *(i8*)(intptr_t)v8230;
	i8 v8232 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v8232 = v8231;

}
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);

// NextNode workspace at ws+3656 length ws+16
void f63_NextNode(void) {

	i8 v8233 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v8233)();

	i8 v8234 = *(i8*)(intptr_t)(ws+3672);
	i8 v8235 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v8235 = v8234;

	i8 v8236 = (i8)(intptr_t)(ws+3664);
	i8 v8237 = *(i8*)(intptr_t)v8236;
	i8 v8238 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v8238 = v8237;

	i8 v8239 = (i8)(intptr_t)(ws+3656);
	i8 v8240 = *(i8*)(intptr_t)v8239;
	i8 v8241 = (i8)+0;
	if (v8240==v8241) goto c01_0766; else goto c01_0765;

c01_0765:;

	i8 v8242 = (i8)(intptr_t)(ws+3656);
	i8 v8243 = *(i8*)(intptr_t)v8242;
	i8 v8244 = (0U+v8243)+(i8)(+32);
	i8 v8245 = *(i8*)(intptr_t)v8244;
	*(i8*)(intptr_t)(ws+3672) = v8245;
	i8 v8246 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8246)();

	i8 v8247 = (i8)(intptr_t)(ws+3656);
	i8 v8248 = *(i8*)(intptr_t)v8247;
	i8 v8249 = (0U+v8248)+(i8)(+40);
	i8 v8250 = *(i8*)(intptr_t)v8249;
	*(i8*)(intptr_t)(ws+3672) = v8250;
	i8 v8251 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8251)();

c01_0766:;

c01_0762:;

}
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f166_FreeNode(void);

// Discard workspace at ws+3624 length ws+32
void f64_Discard(void) {

	i8 v8252 = (i8)(intptr_t)(ws+232);
	i8 v8253 = *(i8*)(intptr_t)v8252;
	i8 v8254 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v8254 = v8253;

	i8 v8255 = (i8)(intptr_t)(ws+3624);
	i8 v8256 = *(i8*)(intptr_t)v8255;
	*(i8*)(intptr_t)(ws+3672) = v8256;
	i8 v8257 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8257)();

c01_0767:;

	i8 v8258 = (i8)(intptr_t)(ws+232);
	i8 v8259 = *(i8*)(intptr_t)v8258;
	i8 v8260 = (i8)(intptr_t)(ws+3632);
	i8 v8261 = *(i8*)(intptr_t)v8260;
	if (v8259==v8261) goto c01_076c; else goto c01_076b;

c01_076b:;

	i8 v8262 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v8262)();

	i8 v8263 = *(i8*)(intptr_t)(ws+3656);
	i8 v8264 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v8264 = v8263;

	i8 v8265 = (i8)(intptr_t)(ws+3640);
	i8 v8266 = *(i8*)(intptr_t)v8265;
	i8 v8267 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v8267 = v8266;

	i8 v8268 = (i8)(intptr_t)(ws+3648);
	i8 v8269 = *(i8*)(intptr_t)v8268;
	*(i8*)(intptr_t)(ws+3656) = v8269;
	i8 v8270 = (i8)(intptr_t)(f166_FreeNode);

	((void(*)(void))(intptr_t)v8270)();

	goto c01_0767;

c01_076c:;

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);

// BeginNormalLoop workspace at ws+3408 length ws+20
void f289_BeginNormalLoop(void) {

	i8 v8271 = (i8)+8;
	*(i8*)(intptr_t)(ws+3672) = v8271;
	i8 v8272 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v8272)();

	i8 v8273 = *(i8*)(intptr_t)(ws+3680);
	i8 v8274 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8274 = v8273;

	i8 v8275 = (i8)(intptr_t)(ws+3416);
	i8 v8276 = *(i8*)(intptr_t)v8275;
	i8 v8277 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8277 = v8276;

	i8 v8278 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8278)();

	i2 v8279 = *(i2*)(intptr_t)(ws+3480);
	i8 v8280 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v8280 = v8279;

	i8 v8281 = (i8)(intptr_t)(ws+3424);
	i2 v8282 = *(i2*)(intptr_t)v8281;
	i8 v8283 = (i8)(intptr_t)(ws+3408);
	i8 v8284 = *(i8*)(intptr_t)v8283;
	*(i2*)(intptr_t)v8284 = v8282;

	i8 v8285 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8285)();

	i2 v8286 = *(i2*)(intptr_t)(ws+3480);
	i8 v8287 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v8287 = v8286;

	i8 v8288 = (i8)(intptr_t)(ws+3426);
	i2 v8289 = *(i2*)(intptr_t)v8288;
	i8 v8290 = (i8)(intptr_t)(ws+3408);
	i8 v8291 = *(i8*)(intptr_t)v8290;
	i8 v8292 = (0U+v8291)+(i8)(+2);
	*(i2*)(intptr_t)v8292 = v8289;

	i8 v8293 = (i8)(intptr_t)(ws+60);
	i2 v8294 = *(i2*)(intptr_t)v8293;
	i8 v8295 = (i8)(intptr_t)(ws+3408);
	i8 v8296 = *(i8*)(intptr_t)v8295;
	i8 v8297 = (0U+v8296)+(i8)(+4);
	*(i2*)(intptr_t)v8297 = v8294;

	i8 v8298 = (i8)(intptr_t)(ws+62);
	i2 v8299 = *(i2*)(intptr_t)v8298;
	i8 v8300 = (i8)(intptr_t)(ws+3408);
	i8 v8301 = *(i8*)(intptr_t)v8300;
	i8 v8302 = (0U+v8301)+(i8)(+6);
	*(i2*)(intptr_t)v8302 = v8299;

	i8 v8303 = (i8)(intptr_t)(ws+3408);
	i8 v8304 = *(i8*)(intptr_t)v8303;
	i8 v8305 = (0U+v8304)+(i8)(+2);
	i2 v8306 = *(i2*)(intptr_t)v8305;
	i8 v8307 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8307 = v8306;

	i8 v8308 = (i8)(intptr_t)(ws+3408);
	i8 v8309 = *(i8*)(intptr_t)v8308;
	i2 v8310 = *(i2*)(intptr_t)v8309;
	i8 v8311 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8311 = v8310;

}
	void f127_MidJump(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);
	void f37_Free(void);

// TerminateNormalLoop workspace at ws+3392 length ws+24
void f290_TerminateNormalLoop(void) {

	i8 v8312 = (i8)(intptr_t)(ws+62);
	i2 v8313 = *(i2*)(intptr_t)v8312;
	*(i2*)(intptr_t)(ws+3424) = v8313;
	i8 v8314 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v8314)();

	i8 v8315 = *(i8*)(intptr_t)(ws+3432);
	i8 v8316 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8316 = v8315;

	i8 v8317 = (i8)(intptr_t)(ws+3400);
	i8 v8318 = *(i8*)(intptr_t)v8317;
	*(i8*)(intptr_t)(ws+3496) = v8318;
	i8 v8319 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8319)();

	i8 v8320 = (i8)(intptr_t)(ws+60);
	i2 v8321 = *(i2*)(intptr_t)v8320;
	*(i2*)(intptr_t)(ws+3480) = v8321;
	i8 v8322 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v8322)();

	i8 v8323 = *(i8*)(intptr_t)(ws+3488);
	i8 v8324 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8324 = v8323;

	i8 v8325 = (i8)(intptr_t)(ws+3408);
	i8 v8326 = *(i8*)(intptr_t)v8325;
	*(i8*)(intptr_t)(ws+3496) = v8326;
	i8 v8327 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8327)();

	i8 v8328 = (i8)(intptr_t)(ws+3392);
	i8 v8329 = *(i8*)(intptr_t)v8328;
	i8 v8330 = (0U+v8329)+(i8)(+4);
	i2 v8331 = *(i2*)(intptr_t)v8330;
	i8 v8332 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8332 = v8331;

	i8 v8333 = (i8)(intptr_t)(ws+3392);
	i8 v8334 = *(i8*)(intptr_t)v8333;
	i8 v8335 = (0U+v8334)+(i8)(+6);
	i2 v8336 = *(i2*)(intptr_t)v8335;
	i8 v8337 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8337 = v8336;

	i8 v8338 = (i8)(intptr_t)(ws+3392);
	i8 v8339 = *(i8*)(intptr_t)v8338;
	*(i8*)(intptr_t)(ws+3712) = v8339;
	i8 v8340 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8340)();

}

// Negate workspace at ws+3392 length ws+8
void f291_Negate(void) {

	i8 v8341 = (i8)(intptr_t)(ws+3392);
	i8 v8342 = *(i8*)(intptr_t)v8341;
	i8 v8343 = (0U+v8342)+(i8)(+6);
	i1 v8344 = *(i1*)(intptr_t)v8343;
	i1 v8345 = (0U+v8344)^(i1)(+1);
	i8 v8346 = (i8)(intptr_t)(ws+3392);
	i8 v8347 = *(i8*)(intptr_t)v8346;
	i8 v8348 = (0U+v8347)+(i8)(+6);
	*(i1*)(intptr_t)v8348 = v8345;

}
	void f279_CondSimple(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f167_NodeWidth(void);
	void f140_MidBeq(void);

// ConditionalEq workspace at ws+3400 length ws+56
void f292_ConditionalEq(void) {

	i8 v8349 = (i8)(intptr_t)(ws+3400);
	i8 v8350 = *(i8*)(intptr_t)v8349;
	*(i8*)(intptr_t)(ws+3480) = v8350;
	i8 v8351 = (i8)(intptr_t)(ws+3408);
	i8 v8352 = *(i8*)(intptr_t)v8351;
	*(i8*)(intptr_t)(ws+3488) = v8352;
	i8 v8353 = (i8)(intptr_t)(f279_CondSimple);

	((void(*)(void))(intptr_t)v8353)();

	i8 v8354 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8354)();

	i2 v8355 = *(i2*)(intptr_t)(ws+3480);
	i8 v8356 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8356 = v8355;

	i8 v8357 = (i8)(intptr_t)(ws+3432);
	i2 v8358 = *(i2*)(intptr_t)v8357;
	i8 v8359 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8359 = v8358;

	i8 v8360 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8360)();

	i2 v8361 = *(i2*)(intptr_t)(ws+3480);
	i8 v8362 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8362 = v8361;

	i8 v8363 = (i8)(intptr_t)(ws+3436);
	i2 v8364 = *(i2*)(intptr_t)v8363;
	i8 v8365 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8365 = v8364;

	i8 v8366 = (i8)(intptr_t)(ws+3400);
	i8 v8367 = *(i8*)(intptr_t)v8366;
	*(i8*)(intptr_t)(ws+3696) = v8367;
	i8 v8368 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8368)();

	i1 v8369 = *(i1*)(intptr_t)(ws+3704);
	i8 v8370 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8370 = v8369;

	i8 v8371 = (i8)(intptr_t)(ws+3440);
	i1 v8372 = *(i1*)(intptr_t)v8371;
	i8 v8373 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8373 = v8372;

	i8 v8374 = (i8)(intptr_t)(ws+3441);
	i1 v8375 = *(i1*)(intptr_t)v8374;
	*(i1*)(intptr_t)(ws+3480) = v8375;
	i8 v8376 = (i8)(intptr_t)(ws+3400);
	i8 v8377 = *(i8*)(intptr_t)v8376;
	*(i8*)(intptr_t)(ws+3488) = v8377;
	i8 v8378 = (i8)(intptr_t)(ws+3408);
	i8 v8379 = *(i8*)(intptr_t)v8378;
	*(i8*)(intptr_t)(ws+3496) = v8379;
	i8 v8380 = (i8)(intptr_t)(ws+3434);
	i2 v8381 = *(i2*)(intptr_t)v8380;
	*(i2*)(intptr_t)(ws+3504) = v8381;
	i8 v8382 = (i8)(intptr_t)(ws+3438);
	i2 v8383 = *(i2*)(intptr_t)v8382;
	*(i2*)(intptr_t)(ws+3506) = v8383;
	i2 v8384 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8384;
	i8 v8385 = (i8)(intptr_t)(ws+3416);
	i1 v8386 = *(i1*)(intptr_t)v8385;
	*(i1*)(intptr_t)(ws+3510) = v8386;
	i8 v8387 = (i8)(intptr_t)(f140_MidBeq);

	((void(*)(void))(intptr_t)v8387)();

	i8 v8388 = *(i8*)(intptr_t)(ws+3512);
	i8 v8389 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8389 = v8388;

	i8 v8390 = (i8)(intptr_t)(ws+3448);
	i8 v8391 = *(i8*)(intptr_t)v8390;
	i8 v8392 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8392 = v8391;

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

	i8 v8393 = (i8)(intptr_t)(ws+3400);
	i8 v8394 = *(i8*)(intptr_t)v8393;
	*(i8*)(intptr_t)(ws+3480) = v8394;
	i8 v8395 = (i8)(intptr_t)(ws+3408);
	i8 v8396 = *(i8*)(intptr_t)v8395;
	*(i8*)(intptr_t)(ws+3488) = v8396;
	i8 v8397 = (i8)(intptr_t)(f279_CondSimple);

	((void(*)(void))(intptr_t)v8397)();

	i8 v8398 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8398)();

	i2 v8399 = *(i2*)(intptr_t)(ws+3480);
	i8 v8400 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8400 = v8399;

	i8 v8401 = (i8)(intptr_t)(ws+3432);
	i2 v8402 = *(i2*)(intptr_t)v8401;
	i8 v8403 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8403 = v8402;

	i8 v8404 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8404)();

	i2 v8405 = *(i2*)(intptr_t)(ws+3480);
	i8 v8406 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8406 = v8405;

	i8 v8407 = (i8)(intptr_t)(ws+3436);
	i2 v8408 = *(i2*)(intptr_t)v8407;
	i8 v8409 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8409 = v8408;

	i8 v8410 = (i8)(intptr_t)(ws+3400);
	i8 v8411 = *(i8*)(intptr_t)v8410;
	*(i8*)(intptr_t)(ws+3696) = v8411;
	i8 v8412 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8412)();

	i1 v8413 = *(i1*)(intptr_t)(ws+3704);
	i8 v8414 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8414 = v8413;

	i8 v8415 = (i8)(intptr_t)(ws+3440);
	i1 v8416 = *(i1*)(intptr_t)v8415;
	i8 v8417 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8417 = v8416;

	i8 v8418 = (i8)(intptr_t)(ws+3400);
	i8 v8419 = *(i8*)(intptr_t)v8418;
	i8 v8420 = (0U+v8419)+(i8)(+24);
	i8 v8421 = *(i8*)(intptr_t)v8420;
	i8 v8422 = (i8)+0;
	if (v8421==v8422) goto c01_0770; else goto c01_0771;

c01_0770:;

	i8 v8423 = (i8)(intptr_t)(ws+3400);
	i8 v8424 = *(i8*)(intptr_t)v8423;
	i4 v8425 = *(i4*)(intptr_t)v8424;
	i8 v8426 = (i8)(intptr_t)(ws+3408);
	i8 v8427 = *(i8*)(intptr_t)v8426;
	i4 v8428 = *(i4*)(intptr_t)v8427;
	if ((s4)v8425<(s4)v8428) goto c01_0775; else goto c01_0776;

c01_0775:;

	i4 v8429 = (i4)+1;
	i8 v8430 = (i8)(intptr_t)(ws+3400);
	i8 v8431 = *(i8*)(intptr_t)v8430;
	*(i4*)(intptr_t)v8431 = v8429;

	goto c01_0772;

c01_0776:;

	i4 v8432 = (i4)+0;
	i8 v8433 = (i8)(intptr_t)(ws+3400);
	i8 v8434 = *(i8*)(intptr_t)v8433;
	*(i4*)(intptr_t)v8434 = v8432;

c01_0772:;

	i4 v8435 = (i4)+1;
	i8 v8436 = (i8)(intptr_t)(ws+3408);
	i8 v8437 = *(i8*)(intptr_t)v8436;
	*(i4*)(intptr_t)v8437 = v8435;

	i1 v8438 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v8438;
	i8 v8439 = (i8)(intptr_t)(ws+3400);
	i8 v8440 = *(i8*)(intptr_t)v8439;
	*(i8*)(intptr_t)(ws+3488) = v8440;
	i8 v8441 = (i8)(intptr_t)(ws+3408);
	i8 v8442 = *(i8*)(intptr_t)v8441;
	*(i8*)(intptr_t)(ws+3496) = v8442;
	i8 v8443 = (i8)(intptr_t)(ws+3434);
	i2 v8444 = *(i2*)(intptr_t)v8443;
	*(i2*)(intptr_t)(ws+3504) = v8444;
	i8 v8445 = (i8)(intptr_t)(ws+3438);
	i2 v8446 = *(i2*)(intptr_t)v8445;
	*(i2*)(intptr_t)(ws+3506) = v8446;
	i2 v8447 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8447;
	i8 v8448 = (i8)(intptr_t)(ws+3416);
	i1 v8449 = *(i1*)(intptr_t)v8448;
	*(i1*)(intptr_t)(ws+3510) = v8449;
	i8 v8450 = (i8)(intptr_t)(f140_MidBeq);

	((void(*)(void))(intptr_t)v8450)();

	i8 v8451 = *(i8*)(intptr_t)(ws+3512);
	i8 v8452 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8452 = v8451;

	i8 v8453 = (i8)(intptr_t)(ws+3448);
	i8 v8454 = *(i8*)(intptr_t)v8453;
	i8 v8455 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8455 = v8454;

	goto c01_076d;

c01_0771:;

	i8 v8456 = (i8)(intptr_t)(ws+3400);
	i8 v8457 = *(i8*)(intptr_t)v8456;
	i8 v8458 = (0U+v8457)+(i8)(+24);
	i8 v8459 = *(i8*)(intptr_t)v8458;
	*(i8*)(intptr_t)(ws+3480) = v8459;
	i8 v8460 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8460)();

	i1 v8461 = *(i1*)(intptr_t)(ws+3488);
	i8 v8462 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v8462 = v8461;

	i8 v8463 = (i8)(intptr_t)(ws+3456);
	i1 v8464 = *(i1*)(intptr_t)v8463;
	i1 v8465 = (i1)+0;
	if (v8464==v8465) goto c01_077a; else goto c01_0779;

c01_0779:;

	i8 v8466 = (i8)(intptr_t)(ws+3441);
	i1 v8467 = *(i1*)(intptr_t)v8466;
	*(i1*)(intptr_t)(ws+3480) = v8467;
	i8 v8468 = (i8)(intptr_t)(ws+3400);
	i8 v8469 = *(i8*)(intptr_t)v8468;
	*(i8*)(intptr_t)(ws+3488) = v8469;
	i8 v8470 = (i8)(intptr_t)(ws+3408);
	i8 v8471 = *(i8*)(intptr_t)v8470;
	*(i8*)(intptr_t)(ws+3496) = v8471;
	i8 v8472 = (i8)(intptr_t)(ws+3434);
	i2 v8473 = *(i2*)(intptr_t)v8472;
	*(i2*)(intptr_t)(ws+3504) = v8473;
	i8 v8474 = (i8)(intptr_t)(ws+3438);
	i2 v8475 = *(i2*)(intptr_t)v8474;
	*(i2*)(intptr_t)(ws+3506) = v8475;
	i2 v8476 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8476;
	i8 v8477 = (i8)(intptr_t)(ws+3416);
	i1 v8478 = *(i1*)(intptr_t)v8477;
	*(i1*)(intptr_t)(ws+3510) = v8478;
	i8 v8479 = (i8)(intptr_t)(f141_MidBlts);

	((void(*)(void))(intptr_t)v8479)();

	i8 v8480 = *(i8*)(intptr_t)(ws+3512);
	i8 v8481 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8481 = v8480;

	i8 v8482 = (i8)(intptr_t)(ws+3464);
	i8 v8483 = *(i8*)(intptr_t)v8482;
	i8 v8484 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8484 = v8483;

	goto c01_076d;

c01_077a:;

	i8 v8485 = (i8)(intptr_t)(ws+3441);
	i1 v8486 = *(i1*)(intptr_t)v8485;
	*(i1*)(intptr_t)(ws+3480) = v8486;
	i8 v8487 = (i8)(intptr_t)(ws+3400);
	i8 v8488 = *(i8*)(intptr_t)v8487;
	*(i8*)(intptr_t)(ws+3488) = v8488;
	i8 v8489 = (i8)(intptr_t)(ws+3408);
	i8 v8490 = *(i8*)(intptr_t)v8489;
	*(i8*)(intptr_t)(ws+3496) = v8490;
	i8 v8491 = (i8)(intptr_t)(ws+3434);
	i2 v8492 = *(i2*)(intptr_t)v8491;
	*(i2*)(intptr_t)(ws+3504) = v8492;
	i8 v8493 = (i8)(intptr_t)(ws+3438);
	i2 v8494 = *(i2*)(intptr_t)v8493;
	*(i2*)(intptr_t)(ws+3506) = v8494;
	i2 v8495 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8495;
	i8 v8496 = (i8)(intptr_t)(ws+3416);
	i1 v8497 = *(i1*)(intptr_t)v8496;
	*(i1*)(intptr_t)(ws+3510) = v8497;
	i8 v8498 = (i8)(intptr_t)(f142_MidBltu);

	((void(*)(void))(intptr_t)v8498)();

	i8 v8499 = *(i8*)(intptr_t)(ws+3512);
	i8 v8500 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8500 = v8499;

	i8 v8501 = (i8)(intptr_t)(ws+3472);
	i8 v8502 = *(i8*)(intptr_t)v8501;
	i8 v8503 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8503 = v8502;

c01_076d:;

}
const i1 c01_s0121[] = { 0x40,0x6e,0x65,0x78,0x74,0x20,0x61,0x6e,0x64,0x20,0x40,0x70,0x72,0x65,0x76,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);

// parser_i_bad_next_prev workspace at ws+3416 length ws+0
void f294_parser_i_bad_next_prev(void) {

	i8 v8504 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+3696) = v8504;
	i8 v8505 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8505)();

}
const i1 c01_s0122[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x76,0x61,0x6c,0x75,0x65,0x73,0x20,0x61,0x72,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);

// parser_i_constant_error workspace at ws+3456 length ws+0
void f295_parser_i_constant_error(void) {

	i8 v8506 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+3696) = v8506;
	i8 v8507 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8507)();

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

	i8 v8508 = (i8)(intptr_t)(ws+88);
	i8 v8509 = *(i8*)(intptr_t)v8508;
	i8 v8510 = (0U+v8509)+(i8)(+8);
	i8 v8511 = *(i8*)(intptr_t)v8510;
	i8 v8512 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8512 = v8511;

	i8 v8513 = (i8)(intptr_t)(ws+88);
	i8 v8514 = *(i8*)(intptr_t)v8513;
	i8 v8515 = (0U+v8514)+(i8)(+40);
	i1 v8516 = *(i1*)(intptr_t)v8515;
	i8 v8517 = (i8)(intptr_t)(ws+3496);
	i8 v8518 = *(i8*)(intptr_t)v8517;
	i8 v8519 = (0U+v8518)+(i8)(+80);
	i1 v8520 = *(i1*)(intptr_t)v8519;
	if (v8516==v8520) goto c01_077f; else goto c01_077e;

c01_077e:;

	i8 v8521 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8521)();

	i8 v8522 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+3744) = v8522;
	i8 v8523 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8523)();

	i8 v8524 = (i8)(intptr_t)(ws+3496);
	i8 v8525 = *(i8*)(intptr_t)v8524;
	i8 v8526 = *(i8*)(intptr_t)v8525;
	i8 v8527 = (0U+v8526)+(i8)(+8);
	i8 v8528 = *(i8*)(intptr_t)v8527;
	*(i8*)(intptr_t)(ws+3744) = v8528;
	i8 v8529 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8529)();

	i8 v8530 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+3744) = v8530;
	i8 v8531 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8531)();

	i8 v8532 = (i8)(intptr_t)(ws+3496);
	i8 v8533 = *(i8*)(intptr_t)v8532;
	i8 v8534 = (0U+v8533)+(i8)(+80);
	i1 v8535 = *(i1*)(intptr_t)v8534;
	*(i1*)(intptr_t)(ws+3504) = v8535;
	i8 v8536 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8536)();

	i8 v8537 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+3744) = v8537;
	i8 v8538 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8538)();

	i8 v8539 = (i8)(intptr_t)(ws+88);
	i8 v8540 = *(i8*)(intptr_t)v8539;
	i8 v8541 = (0U+v8540)+(i8)(+40);
	i1 v8542 = *(i1*)(intptr_t)v8541;
	*(i1*)(intptr_t)(ws+3504) = v8542;
	i8 v8543 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8543)();

	i8 v8544 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8544)();

c01_077f:;

c01_077b:;

}
	void f204_EmitterReferenceSubroutine(void);
	void f37_Free(void);

// i_end_call workspace at ws+3496 length ws+8
void f297_i_end_call(void) {

	i8 v8545 = (i8)(intptr_t)(ws+48);
	i8 v8546 = *(i8*)(intptr_t)v8545;
	*(i8*)(intptr_t)(ws+3504) = v8546;
	i8 v8547 = (i8)(intptr_t)(ws+88);
	i8 v8548 = *(i8*)(intptr_t)v8547;
	i8 v8549 = (0U+v8548)+(i8)(+8);
	i8 v8550 = *(i8*)(intptr_t)v8549;
	*(i8*)(intptr_t)(ws+3512) = v8550;
	i8 v8551 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v8551)();

	i8 v8552 = (i8)(intptr_t)(ws+88);
	i8 v8553 = *(i8*)(intptr_t)v8552;
	i8 v8554 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8554 = v8553;

	i8 v8555 = (i8)(intptr_t)(ws+3496);
	i8 v8556 = *(i8*)(intptr_t)v8555;
	i8 v8557 = (0U+v8556)+(i8)(+16);
	i8 v8558 = *(i8*)(intptr_t)v8557;
	i8 v8559 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v8559 = v8558;

	i8 v8560 = (i8)(intptr_t)(ws+3496);
	i8 v8561 = *(i8*)(intptr_t)v8560;
	*(i8*)(intptr_t)(ws+3712) = v8561;
	i8 v8562 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8562)();

}
	void f75_StartError(void);
const i1 c01_s0126[] = { 0x61,0x74,0x74,0x65,0x6d,0x70,0x74,0x20,0x74,0x6f,0x20,0x72,0x65,0x64,0x65,0x66,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// SymbolRedeclarationError workspace at ws+3400 length ws+0
void f298_SymbolRedeclarationError(void) {

	i8 v8563 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8563)();

	i8 v8564 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+3744) = v8564;
	i8 v8565 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8565)();

	i8 v8566 = (i8)(intptr_t)(ws+80);
	i8 v8567 = *(i8*)(intptr_t)v8566;
	i8 v8568 = (0U+v8567)+(i8)(+32);
	i8 v8569 = *(i8*)(intptr_t)v8568;
	i8 v8570 = (0U+v8569)+(i8)(+8);
	i8 v8571 = *(i8*)(intptr_t)v8570;
	*(i8*)(intptr_t)(ws+3744) = v8571;
	i8 v8572 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8572)();

	i8 v8573 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8573)();

}
	void f75_StartError(void);
const i1 c01_s0127[] = { 0x77,0x72,0x6f,0x6e,0x67,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x66,0x20,0x65,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x73,0x20,0x69,0x6e,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x66,0x6f,0x72,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// WrongNumberOfElementsError workspace at ws+3472 length ws+0
void f299_WrongNumberOfElementsError(void) {

	i8 v8574 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8574)();

	i8 v8575 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+3744) = v8575;
	i8 v8576 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8576)();

	i8 v8577 = (i8)(intptr_t)(ws+80);
	i8 v8578 = *(i8*)(intptr_t)v8577;
	i8 v8579 = (0U+v8578)+(i8)(+32);
	i8 v8580 = *(i8*)(intptr_t)v8579;
	i8 v8581 = (0U+v8580)+(i8)(+8);
	i8 v8582 = *(i8*)(intptr_t)v8581;
	*(i8*)(intptr_t)(ws+3744) = v8582;
	i8 v8583 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8583)();

	i8 v8584 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8584)();

}
	void f229_IsArray(void);
	void f242_ArchAlignUp(void);
	void f244_ArchGuessIntType(void);
	void f299_WrongNumberOfElementsError(void);
	void f299_WrongNumberOfElementsError(void);

// CheckEndOfInitialiser workspace at ws+3400 length ws+16
void f300_CheckEndOfInitialiser(void) {

	i8 v8585 = (i8)(intptr_t)(ws+80);
	i8 v8586 = *(i8*)(intptr_t)v8585;
	*(i8*)(intptr_t)(ws+3504) = v8586;
	i8 v8587 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v8587)();

	i1 v8588 = *(i1*)(intptr_t)(ws+3512);
	i8 v8589 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8589 = v8588;

	i8 v8590 = (i8)(intptr_t)(ws+3400);
	i1 v8591 = *(i1*)(intptr_t)v8590;
	i1 v8592 = (i1)+0;
	if (v8591==v8592) goto c01_0784; else goto c01_0783;

c01_0783:;

	i8 v8593 = (i8)(intptr_t)(ws+80);
	i8 v8594 = *(i8*)(intptr_t)v8593;
	i8 v8595 = *(i8*)(intptr_t)v8594;
	i8 v8596 = (0U+v8595)+(i8)(+50);
	i2 v8597 = *(i2*)(intptr_t)v8596;
	i8 v8598 = (i8)(intptr_t)(ws+3402);
	*(i2*)(intptr_t)v8598 = v8597;

	i8 v8599 = (i8)(intptr_t)(ws+1568);
	i2 v8600 = *(i2*)(intptr_t)v8599;
	*(i2*)(intptr_t)(ws+3568) = v8600;
	i8 v8601 = (i8)(intptr_t)(ws+80);
	i8 v8602 = *(i8*)(intptr_t)v8601;
	i8 v8603 = *(i8*)(intptr_t)v8602;
	i8 v8604 = (0U+v8603)+(i8)(+53);
	i1 v8605 = *(i1*)(intptr_t)v8604;
	*(i1*)(intptr_t)(ws+3570) = v8605;
	i8 v8606 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v8606)();

	i2 v8607 = *(i2*)(intptr_t)(ws+3572);
	i8 v8608 = (i8)(intptr_t)(ws+3404);
	*(i2*)(intptr_t)v8608 = v8607;

	i8 v8609 = (i8)(intptr_t)(ws+3404);
	i2 v8610 = *(i2*)(intptr_t)v8609;
	i8 v8611 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8611 = v8610;

	i8 v8612 = (i8)(intptr_t)(ws+80);
	i8 v8613 = *(i8*)(intptr_t)v8612;
	i8 v8614 = (0U+v8613)+(i8)(+48);
	i2 v8615 = *(i2*)(intptr_t)v8614;
	i2 v8616 = (i2)+0;
	if (v8615==v8616) goto c01_0788; else goto c01_0789;

c01_0788:;

	i8 v8617 = (i8)(intptr_t)(ws+1568);
	i2 v8618 = *(i2*)(intptr_t)v8617;
	i8 v8619 = (i8)(intptr_t)(ws+80);
	i8 v8620 = *(i8*)(intptr_t)v8619;
	i8 v8621 = (0U+v8620)+(i8)(+48);
	*(i2*)(intptr_t)v8621 = v8618;

	i8 v8622 = (i8)(intptr_t)(ws+1568);
	i2 v8623 = *(i2*)(intptr_t)v8622;
	i8 v8624 = (i8)(intptr_t)(ws+3402);
	i2 v8625 = *(i2*)(intptr_t)v8624;
	i2 v8626 = (0U+v8623)/v8625;
	i8 v8627 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v8627 = v8626;

	i8 v8628 = (i8)(intptr_t)(ws+3406);
	i2 v8629 = *(i2*)(intptr_t)v8628;
	i8 v8630 = (i8)(intptr_t)(ws+80);
	i8 v8631 = *(i8*)(intptr_t)v8630;
	i8 v8632 = (0U+v8631)+(i8)(+8);
	*(i2*)(intptr_t)v8632 = v8629;

	i4 v8633 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v8633;
	i8 v8634 = (i8)(intptr_t)(ws+3406);
	i2 v8635 = *(i2*)(intptr_t)v8634;
	i2 v8636 = (0U+v8635)+(i2)(-1);
	i4 v8637 = v8636;
	*(i4*)(intptr_t)(ws+3460) = v8637;
	i8 v8638 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v8638)();

	i8 v8639 = *(i8*)(intptr_t)(ws+3464);
	i8 v8640 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8640 = v8639;

	i8 v8641 = (i8)(intptr_t)(ws+3408);
	i8 v8642 = *(i8*)(intptr_t)v8641;
	i8 v8643 = (i8)(intptr_t)(ws+80);
	i8 v8644 = *(i8*)(intptr_t)v8643;
	i8 v8645 = (0U+v8644)+(i8)(+16);
	*(i8*)(intptr_t)v8645 = v8642;

c01_0789:;

c01_0785:;

	i8 v8646 = (i8)(intptr_t)(ws+1568);
	i2 v8647 = *(i2*)(intptr_t)v8646;
	i8 v8648 = (i8)(intptr_t)(ws+80);
	i8 v8649 = *(i8*)(intptr_t)v8648;
	i8 v8650 = (0U+v8649)+(i8)(+48);
	i2 v8651 = *(i2*)(intptr_t)v8650;
	if (v8647==v8651) goto c01_078e; else goto c01_078d;

c01_078d:;

	i8 v8652 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8652)();

c01_078e:;

c01_078a:;

	goto c01_0780;

c01_0784:;

	i8 v8653 = (i8)(intptr_t)(ws+1560);
	i8 v8654 = *(i8*)(intptr_t)v8653;
	i8 v8655 = (i8)+0;
	if (v8654==v8655) goto c01_0793; else goto c01_0792;

c01_0792:;

	i8 v8656 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8656)();

c01_0793:;

c01_078f:;

c01_0780:;

}
	void f229_IsArray(void);

// GetInitedMember workspace at ws+3472 length ws+17
void f301_GetInitedMember(void) {

	i8 v8657 = (i8)+0;
	i8 v8658 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8658 = v8657;

	i8 v8659 = (i8)(intptr_t)(ws+80);
	i8 v8660 = *(i8*)(intptr_t)v8659;
	*(i8*)(intptr_t)(ws+3504) = v8660;
	i8 v8661 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v8661)();

	i1 v8662 = *(i1*)(intptr_t)(ws+3512);
	i8 v8663 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v8663 = v8662;

	i8 v8664 = (i8)(intptr_t)(ws+3488);
	i1 v8665 = *(i1*)(intptr_t)v8664;
	i1 v8666 = (i1)+0;
	if (v8665==v8666) goto c01_0798; else goto c01_0797;

c01_0797:;

	i8 v8667 = (i8)(intptr_t)(ws+80);
	i8 v8668 = *(i8*)(intptr_t)v8667;
	i8 v8669 = *(i8*)(intptr_t)v8668;
	i8 v8670 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8670 = v8669;

	goto c01_0794;

c01_0798:;

	i8 v8671 = (i8)(intptr_t)(ws+1560);
	i8 v8672 = *(i8*)(intptr_t)v8671;
	i8 v8673 = (i8)+0;
	if (v8672==v8673) goto c01_079c; else goto c01_079d;

c01_079c:;

	i8 v8674 = (i8)+0;
	i8 v8675 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8675 = v8674;

	return;

c01_079d:;

c01_0799:;

	i8 v8676 = (i8)(intptr_t)(ws+1560);
	i8 v8677 = *(i8*)(intptr_t)v8676;
	i8 v8678 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8678 = v8677;

	i8 v8679 = (i8)(intptr_t)(ws+1560);
	i8 v8680 = *(i8*)(intptr_t)v8679;
	i8 v8681 = *(i8*)(intptr_t)v8680;
	i8 v8682 = *(i8*)(intptr_t)v8681;
	i8 v8683 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8683 = v8682;

	i8 v8684 = (i8)(intptr_t)(ws+1560);
	i8 v8685 = *(i8*)(intptr_t)v8684;
	i8 v8686 = (0U+v8685)+(i8)(+24);
	i8 v8687 = *(i8*)(intptr_t)v8686;
	i8 v8688 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v8688 = v8687;

c01_0794:;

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

	i8 v8689 = (i8)(intptr_t)(ws+1570);
	i2 v8690 = *(i2*)(intptr_t)v8689;
	*(i2*)(intptr_t)(ws+3568) = v8690;
	i8 v8691 = (i8)(intptr_t)(ws+3472);
	i1 v8692 = *(i1*)(intptr_t)v8691;
	*(i1*)(intptr_t)(ws+3570) = v8692;
	i8 v8693 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v8693)();

	i2 v8694 = *(i2*)(intptr_t)(ws+3572);
	i8 v8695 = (i8)(intptr_t)(ws+3474);
	*(i2*)(intptr_t)v8695 = v8694;

	i8 v8696 = (i8)(intptr_t)(ws+3474);
	i2 v8697 = *(i2*)(intptr_t)v8696;
	i8 v8698 = (i8)(intptr_t)(ws+3476);
	*(i2*)(intptr_t)v8698 = v8697;

	i8 v8699 = (i8)(intptr_t)(ws+3476);
	i2 v8700 = *(i2*)(intptr_t)v8699;
	i8 v8701 = (i8)(intptr_t)(ws+1570);
	i2 v8702 = *(i2*)(intptr_t)v8701;
	if (v8700<v8702) goto c01_07a1; else goto c01_07a2;

c01_07a1:;

	i8 v8703 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+3696) = v8703;
	i8 v8704 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8704)();

c01_07a2:;

c01_079e:;

c01_07a3:;

	i8 v8705 = (i8)(intptr_t)(ws+1570);
	i2 v8706 = *(i2*)(intptr_t)v8705;
	i8 v8707 = (i8)(intptr_t)(ws+3476);
	i2 v8708 = *(i2*)(intptr_t)v8707;
	if (v8706==v8708) goto c01_07a8; else goto c01_07a7;

c01_07a7:;

	i8 v8709 = (i8)(intptr_t)(ws+1568);
	i2 v8710 = *(i2*)(intptr_t)v8709;
	i2 v8711 = (i2)+65535;
	if (v8710==v8711) goto c01_07ac; else goto c01_07ad;

c01_07ac:;

	i8 v8712 = (i8)(intptr_t)c01_s0129;
	*(i8*)(intptr_t)(ws+3696) = v8712;
	i8 v8713 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8713)();

c01_07ad:;

c01_07a9:;

	i1 v8714 = (i1)+1;
	*(i1*)(intptr_t)(ws+3488) = v8714;
	i4 v8715 = (i4)+0;
	*(i4*)(intptr_t)(ws+3492) = v8715;
	i8 v8716 = (i8)(intptr_t)(f111_MidInit);

	((void(*)(void))(intptr_t)v8716)();

	i8 v8717 = *(i8*)(intptr_t)(ws+3496);
	i8 v8718 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8718 = v8717;

	i8 v8719 = (i8)(intptr_t)(ws+3480);
	i8 v8720 = *(i8*)(intptr_t)v8719;
	*(i8*)(intptr_t)(ws+3496) = v8720;
	i8 v8721 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8721)();

	i8 v8722 = (i8)(intptr_t)(ws+1568);
	i2 v8723 = *(i2*)(intptr_t)v8722;
	i2 v8724 = (0U+v8723)+(i2)(+1);
	i8 v8725 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8725 = v8724;

	i8 v8726 = (i8)(intptr_t)(ws+1570);
	i2 v8727 = *(i2*)(intptr_t)v8726;
	i2 v8728 = (0U+v8727)+(i2)(+1);
	i8 v8729 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v8729 = v8728;

	goto c01_07a3;

c01_07a8:;

}
const i1 c01_s012a[] = { 0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6f,0x72,0x64,0x65,0x72,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x61,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// CheckForOverlaps workspace at ws+3472 length ws+8
void f303_CheckForOverlaps(void) {

	i8 v8730 = (i8)(intptr_t)(ws+3472);
	i8 v8731 = *(i8*)(intptr_t)v8730;
	i8 v8732 = (i8)+0;
	if (v8731==v8732) goto c01_07b1; else goto c01_07b2;

c01_07b1:;

	return;

c01_07b2:;

c01_07ae:;

	i8 v8733 = (i8)(intptr_t)(ws+3472);
	i8 v8734 = *(i8*)(intptr_t)v8733;
	i8 v8735 = *(i8*)(intptr_t)v8734;
	i8 v8736 = (0U+v8735)+(i8)(+24);
	i2 v8737 = *(i2*)(intptr_t)v8736;
	i8 v8738 = (i8)(intptr_t)(ws+1568);
	i2 v8739 = *(i2*)(intptr_t)v8738;
	if (v8737<v8739) goto c01_07b6; else goto c01_07b7;

c01_07b6:;

	i8 v8740 = (i8)(intptr_t)c01_s012a;
	*(i8*)(intptr_t)(ws+3696) = v8740;
	i8 v8741 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8741)();

c01_07b7:;

c01_07b3:;

}
	void f301_GetInitedMember(void);
	void f299_WrongNumberOfElementsError(void);
	void f302_AlignTo(void);
	void f303_CheckForOverlaps(void);

// GetInitedMemberChecked workspace at ws+3456 length ws+16
void f304_GetInitedMemberChecked(void) {

	i8 v8742 = (i8)(intptr_t)(f301_GetInitedMember);

	((void(*)(void))(intptr_t)v8742)();

	i8 v8743 = *(i8*)(intptr_t)(ws+3480);
	i8 v8744 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8744 = v8743;

	i8 v8745 = *(i8*)(intptr_t)(ws+3472);
	i8 v8746 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8746 = v8745;

	i8 v8747 = (i8)(intptr_t)(ws+3464);
	i8 v8748 = *(i8*)(intptr_t)v8747;
	i8 v8749 = (i8)+0;
	if (v8748==v8749) goto c01_07bb; else goto c01_07bc;

c01_07bb:;

	i8 v8750 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8750)();

c01_07bc:;

c01_07b8:;

	i8 v8751 = (i8)(intptr_t)(ws+3464);
	i8 v8752 = *(i8*)(intptr_t)v8751;
	i8 v8753 = (0U+v8752)+(i8)(+53);
	i1 v8754 = *(i1*)(intptr_t)v8753;
	*(i1*)(intptr_t)(ws+3472) = v8754;
	i8 v8755 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v8755)();

	i8 v8756 = (i8)(intptr_t)(ws+3456);
	i8 v8757 = *(i8*)(intptr_t)v8756;
	*(i8*)(intptr_t)(ws+3472) = v8757;
	i8 v8758 = (i8)(intptr_t)(f303_CheckForOverlaps);

	((void(*)(void))(intptr_t)v8758)();

}
static data f2___main_s07bd[] = {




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
static data f2___main_s07be[] = {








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
static data f2___main_s07bf[] = {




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
static data f2___main_s07c0[] = {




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
static data f2___main_s07c1[] = {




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
static data f2___main_s07c2[] = {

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

	i8 v8759 = (i8)(intptr_t)(ws+3504);
	i1 v8760 = *(i1*)(intptr_t)v8759;
	i1 v8761 = (i1)+41;
	if (v8760==v8761) goto c01_07c8; else goto c01_07ca;

c01_07ca:;

	i8 v8762 = (i8)(intptr_t)(ws+3504);
	i1 v8763 = *(i1*)(intptr_t)v8762;
	i1 v8764 = (i1)+33;
	if (v8763==v8764) goto c01_07c8; else goto c01_07c9;

c01_07c8:;

	i8 v8765 = (i8)(intptr_t)c01_s0171;
	*(i8*)(intptr_t)(ws+3744) = v8765;
	i8 v8766 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8766)();

	i8 v8767 = (i8)(intptr_t)(ws+3512);
	i8 v8768 = *(i8*)(intptr_t)v8767;
	i8 v8769 = *(i8*)(intptr_t)v8768;
	*(i8*)(intptr_t)(ws+3712) = v8769;
	i8 v8770 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8770)();

c01_07c9:;

c01_07c3:;

}
	void f306_token_destructor(void);

// yy_destructor workspace at ws+3504 length ws+16
void f305_yy_destructor(void) {


	i8 v8771 = (i8)(intptr_t)(ws+3504);
	i1 v8772 = *(i1*)(intptr_t)v8771;
	i1 v8773 = (i1)+0;
	if (v8772==v8773) goto c01_07d1; else goto c01_07d2;

c01_07d2:;

	i8 v8774 = (i8)(intptr_t)(ws+3504);
	i1 v8775 = *(i1*)(intptr_t)v8774;
	i1 v8776 = (i1)+70;
	if (v8775<v8776) goto c01_07d0; else goto c01_07d1;

c01_07d0:;

	i8 v8777 = (i8)(intptr_t)(f306_token_destructor);

	((void(*)(void))(intptr_t)v8777)();

c01_07d1:;

c01_07cb:;

}
	void f305_yy_destructor(void);

// yy_pop_parser_stack workspace at ws+3392 length ws+0
void f307_yy_pop_parser_stack(void) {

	i8 v8778 = (i8)(intptr_t)(ws+1576);
	i8 v8779 = *(i8*)(intptr_t)v8778;
	i8 v8780 = (0U+v8779)+(i8)(-16);
	i8 v8781 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8781 = v8780;

	i8 v8782 = (i8)(intptr_t)(ws+1576);
	i8 v8783 = *(i8*)(intptr_t)v8782;
	i8 v8784 = (0U+v8783)+(i8)(+2);
	i1 v8785 = *(i1*)(intptr_t)v8784;
	*(i1*)(intptr_t)(ws+3504) = v8785;
	i8 v8786 = (i8)(intptr_t)(ws+1576);
	i8 v8787 = *(i8*)(intptr_t)v8786;
	i8 v8788 = (0U+v8787)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3512) = v8788;
	i8 v8789 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8789)();

}
	void f307_yy_pop_parser_stack(void);

// yy_pop_all_parser_stack workspace at ws+3392 length ws+0
void f308_yy_pop_all_parser_stack(void) {

c01_07d3:;

	i8 v8790 = (i8)(intptr_t)(ws+1576);
	i8 v8791 = *(i8*)(intptr_t)v8790;
	i8 v8792 = (i8)(intptr_t)(ws+1584);
	if (v8791==v8792) goto c01_07d8; else goto c01_07d7;

c01_07d7:;

	i8 v8793 = (i8)(intptr_t)(f307_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v8793)();

	goto c01_07d3;

c01_07d8:;

}
	void f308_yy_pop_all_parser_stack(void);
	void f75_StartError(void);
const i1 c01_s0172[] = { 0x70,0x61,0x72,0x73,0x65,0x72,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f11_print(void);
	void f76_EndError(void);

// yy_stack_overflow workspace at ws+3392 length ws+0
void f309_yy_stack_overflow(void) {

	i8 v8794 = (i8)(intptr_t)(f308_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v8794)();

	i8 v8795 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8795)();

	i8 v8796 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+3744) = v8796;
	i8 v8797 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8797)();

	i8 v8798 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8798)();

}
static data f2___main_s07d9[] = {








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
static data f2___main_s07da[] = {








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

	i8 v8821 = (i8)(intptr_t)(ws+3392);
	i8 v8822 = *(i8*)(intptr_t)v8821;
	*(i8*)(intptr_t)(ws+3584) = v8822;
	i8 v8823 = (i8)+8;
	*(i8*)(intptr_t)(ws+3592) = v8823;
	i8 v8824 = (i8)(intptr_t)(ws+3400);
	i8 v8825 = *(i8*)(intptr_t)v8824;
	*(i8*)(intptr_t)(ws+3600) = v8825;
	i8 v8826 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v8826)();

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

	i8 v8865 = (i8)(intptr_t)(f128_MidReturn);

	((void(*)(void))(intptr_t)v8865)();

	i8 v8866 = *(i8*)(intptr_t)(ws+3400);
	i8 v8867 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8867 = v8866;

	i8 v8868 = (i8)(intptr_t)(ws+3392);
	i8 v8869 = *(i8*)(intptr_t)v8868;
	*(i8*)(intptr_t)(ws+3496) = v8869;
	i8 v8870 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8870)();

	i1 v8871 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8871;
	i8 v8872 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8872;
	i8 v8873 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8873)();

}
	void f263_InitVariable(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_1 workspace at ws+3392 length ws+0
void f315_reduce_1(void) {

	i8 v8874 = (i8)(intptr_t)(ws+48);
	i8 v8875 = *(i8*)(intptr_t)v8874;
	*(i8*)(intptr_t)(ws+3496) = v8875;
	i8 v8876 = (i8)(intptr_t)(ws+3336);
	i8 v8877 = *(i8*)(intptr_t)v8876;
	*(i8*)(intptr_t)(ws+3504) = v8877;
	i8 v8878 = (i8)(intptr_t)(ws+3320);
	i8 v8879 = *(i8*)(intptr_t)v8878;
	*(i8*)(intptr_t)(ws+3512) = v8879;
	i8 v8880 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8880)();

	i1 v8881 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8881;
	i8 v8882 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8882;
	i8 v8883 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8883)();

	i1 v8884 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8884;
	i8 v8885 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8885;
	i8 v8886 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8886)();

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

	i8 v8887 = (i8)(intptr_t)(ws+48);
	i8 v8888 = *(i8*)(intptr_t)v8887;
	*(i8*)(intptr_t)(ws+3496) = v8888;
	i8 v8889 = (i8)(intptr_t)(ws+3352);
	i8 v8890 = *(i8*)(intptr_t)v8889;
	*(i8*)(intptr_t)(ws+3504) = v8890;
	i8 v8891 = (i8)(intptr_t)(ws+3336);
	i8 v8892 = *(i8*)(intptr_t)v8891;
	*(i8*)(intptr_t)(ws+3512) = v8892;
	i8 v8893 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8893)();

	i8 v8894 = (i8)(intptr_t)(ws+3320);
	i8 v8895 = *(i8*)(intptr_t)v8894;
	*(i8*)(intptr_t)(ws+3504) = v8895;
	i8 v8896 = (i8)(intptr_t)(ws+3352);
	i8 v8897 = *(i8*)(intptr_t)v8896;
	i8 v8898 = *(i8*)(intptr_t)v8897;
	i8 v8899 = *(i8*)(intptr_t)v8898;
	*(i8*)(intptr_t)(ws+3512) = v8899;
	i8 v8900 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8900)();

	i8 v8901 = (i8)(intptr_t)(ws+3320);
	i8 v8902 = *(i8*)(intptr_t)v8901;
	i8 v8903 = (0U+v8902)+(i8)(+24);
	i8 v8904 = *(i8*)(intptr_t)v8903;
	i8 v8905 = (0U+v8904)+(i8)(+48);
	i2 v8906 = *(i2*)(intptr_t)v8905;
	i1 v8907 = v8906;
	i8 v8908 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v8908 = v8907;

	i8 v8909 = (i8)(intptr_t)(ws+3352);
	i8 v8910 = *(i8*)(intptr_t)v8909;
	*(i8*)(intptr_t)(ws+3496) = v8910;
	i2 v8911 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8911;
	i8 v8912 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v8912)();

	i8 v8913 = *(i8*)(intptr_t)(ws+3512);
	i8 v8914 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8914 = v8913;

	i8 v8915 = (i8)(intptr_t)(ws+3392);
	i1 v8916 = *(i1*)(intptr_t)v8915;
	*(i1*)(intptr_t)(ws+3552) = v8916;
	i8 v8917 = (i8)(intptr_t)(ws+3400);
	i8 v8918 = *(i8*)(intptr_t)v8917;
	*(i8*)(intptr_t)(ws+3560) = v8918;
	i8 v8919 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v8919)();

	i8 v8920 = *(i8*)(intptr_t)(ws+3568);
	i8 v8921 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8921 = v8920;

	i8 v8922 = (i8)(intptr_t)(ws+3392);
	i1 v8923 = *(i1*)(intptr_t)v8922;
	*(i1*)(intptr_t)(ws+3496) = v8923;
	i8 v8924 = (i8)(intptr_t)(ws+3320);
	i8 v8925 = *(i8*)(intptr_t)v8924;
	*(i8*)(intptr_t)(ws+3504) = v8925;
	i8 v8926 = (i8)(intptr_t)(ws+3408);
	i8 v8927 = *(i8*)(intptr_t)v8926;
	*(i8*)(intptr_t)(ws+3512) = v8927;
	i8 v8928 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v8928)();

	i8 v8929 = *(i8*)(intptr_t)(ws+3520);
	i8 v8930 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8930 = v8929;

	i8 v8931 = (i8)(intptr_t)(ws+3416);
	i8 v8932 = *(i8*)(intptr_t)v8931;
	*(i8*)(intptr_t)(ws+3496) = v8932;
	i8 v8933 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8933)();

	i1 v8934 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8934;
	i8 v8935 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v8935;
	i8 v8936 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8936)();

	i1 v8937 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8937;
	i8 v8938 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8938;
	i8 v8939 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8939)();

	i1 v8940 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8940;
	i8 v8941 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8941;
	i8 v8942 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8942)();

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

	i8 v8943 = (i8)(intptr_t)(ws+3320);
	i8 v8944 = *(i8*)(intptr_t)v8943;
	i8 v8945 = (0U+v8944)+(i8)(+24);
	i8 v8946 = *(i8*)(intptr_t)v8945;
	i8 v8947 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8947 = v8946;

	i8 v8948 = (i8)(intptr_t)(ws+3392);
	i8 v8949 = *(i8*)(intptr_t)v8948;
	i8 v8950 = (i8)+0;
	if (v8949==v8950) goto c01_07e9; else goto c01_07ea;

c01_07e9:;

	i8 v8951 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+3696) = v8951;
	i8 v8952 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8952)();

c01_07ea:;

c01_07e6:;

	i8 v8953 = (i8)(intptr_t)(ws+3392);
	i8 v8954 = *(i8*)(intptr_t)v8953;
	*(i8*)(intptr_t)(ws+3552) = v8954;
	i8 v8955 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v8955)();

	i1 v8956 = *(i1*)(intptr_t)(ws+3560);
	i8 v8957 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8957 = v8956;

	i8 v8958 = (i8)(intptr_t)(ws+3400);
	i1 v8959 = *(i1*)(intptr_t)v8958;
	i1 v8960 = (i1)+0;
	if (v8959==v8960) goto c01_07ee; else goto c01_07ef;

c01_07ee:;

	i8 v8961 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+3696) = v8961;
	i8 v8962 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8962)();

c01_07ef:;

c01_07eb:;

	i8 v8963 = (i8)(intptr_t)(ws+48);
	i8 v8964 = *(i8*)(intptr_t)v8963;
	*(i8*)(intptr_t)(ws+3496) = v8964;
	i8 v8965 = (i8)(intptr_t)(ws+3336);
	i8 v8966 = *(i8*)(intptr_t)v8965;
	*(i8*)(intptr_t)(ws+3504) = v8966;
	i8 v8967 = (i8)(intptr_t)(ws+3392);
	i8 v8968 = *(i8*)(intptr_t)v8967;
	*(i8*)(intptr_t)(ws+3512) = v8968;
	i8 v8969 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8969)();

	i8 v8970 = (i8)(intptr_t)(ws+3320);
	i8 v8971 = *(i8*)(intptr_t)v8970;
	*(i8*)(intptr_t)(ws+3504) = v8971;
	i8 v8972 = (i8)(intptr_t)(ws+3336);
	i8 v8973 = *(i8*)(intptr_t)v8972;
	i8 v8974 = *(i8*)(intptr_t)v8973;
	i8 v8975 = *(i8*)(intptr_t)v8974;
	*(i8*)(intptr_t)(ws+3512) = v8975;
	i8 v8976 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8976)();

	i8 v8977 = (i8)(intptr_t)(ws+3320);
	i8 v8978 = *(i8*)(intptr_t)v8977;
	i8 v8979 = (0U+v8978)+(i8)(+24);
	i8 v8980 = *(i8*)(intptr_t)v8979;
	i8 v8981 = (0U+v8980)+(i8)(+48);
	i2 v8982 = *(i2*)(intptr_t)v8981;
	i1 v8983 = v8982;
	i8 v8984 = (i8)(intptr_t)(ws+3401);
	*(i1*)(intptr_t)v8984 = v8983;

	i8 v8985 = (i8)(intptr_t)(ws+3336);
	i8 v8986 = *(i8*)(intptr_t)v8985;
	*(i8*)(intptr_t)(ws+3496) = v8986;
	i2 v8987 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8987;
	i8 v8988 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v8988)();

	i8 v8989 = *(i8*)(intptr_t)(ws+3512);
	i8 v8990 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8990 = v8989;

	i8 v8991 = (i8)(intptr_t)(ws+3401);
	i1 v8992 = *(i1*)(intptr_t)v8991;
	*(i1*)(intptr_t)(ws+3552) = v8992;
	i8 v8993 = (i8)(intptr_t)(ws+3408);
	i8 v8994 = *(i8*)(intptr_t)v8993;
	*(i8*)(intptr_t)(ws+3560) = v8994;
	i8 v8995 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v8995)();

	i8 v8996 = *(i8*)(intptr_t)(ws+3568);
	i8 v8997 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8997 = v8996;

	i8 v8998 = (i8)(intptr_t)(ws+3401);
	i1 v8999 = *(i1*)(intptr_t)v8998;
	*(i1*)(intptr_t)(ws+3496) = v8999;
	i8 v9000 = (i8)(intptr_t)(ws+3320);
	i8 v9001 = *(i8*)(intptr_t)v9000;
	*(i8*)(intptr_t)(ws+3504) = v9001;
	i8 v9002 = (i8)(intptr_t)(ws+3416);
	i8 v9003 = *(i8*)(intptr_t)v9002;
	*(i8*)(intptr_t)(ws+3512) = v9003;
	i8 v9004 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v9004)();

	i8 v9005 = *(i8*)(intptr_t)(ws+3520);
	i8 v9006 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9006 = v9005;

	i8 v9007 = (i8)(intptr_t)(ws+3424);
	i8 v9008 = *(i8*)(intptr_t)v9007;
	*(i8*)(intptr_t)(ws+3496) = v9008;
	i8 v9009 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9009)();

	i1 v9010 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v9010;
	i8 v9011 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9011;
	i8 v9012 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9012)();

	i1 v9013 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9013;
	i8 v9014 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9014;
	i8 v9015 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9015)();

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

	i8 v9016 = (i8)(intptr_t)(ws+3336);
	i8 v9017 = *(i8*)(intptr_t)v9016;
	i8 v9018 = (0U+v9017)+(i8)(+24);
	i8 v9019 = *(i8*)(intptr_t)v9018;
	i8 v9020 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9020 = v9019;

	i8 v9021 = (i8)(intptr_t)(ws+3336);
	i8 v9022 = *(i8*)(intptr_t)v9021;
	*(i8*)(intptr_t)(ws+3440) = v9022;
	i8 v9023 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v9023)();

	i8 v9024 = *(i8*)(intptr_t)(ws+3448);
	i8 v9025 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9025 = v9024;

	i8 v9026 = (i8)(intptr_t)(ws+3400);
	i8 v9027 = *(i8*)(intptr_t)v9026;
	i8 v9028 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9028 = v9027;

	i8 v9029 = (i8)(intptr_t)(ws+3320);
	i8 v9030 = *(i8*)(intptr_t)v9029;
	*(i8*)(intptr_t)(ws+3504) = v9030;
	i8 v9031 = (i8)(intptr_t)(ws+3392);
	i8 v9032 = *(i8*)(intptr_t)v9031;
	*(i8*)(intptr_t)(ws+3512) = v9032;
	i8 v9033 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v9033)();

	i8 v9034 = (i8)(intptr_t)(ws+3392);
	i8 v9035 = *(i8*)(intptr_t)v9034;
	i8 v9036 = (0U+v9035)+(i8)(+48);
	i2 v9037 = *(i2*)(intptr_t)v9036;
	i1 v9038 = v9037;
	i8 v9039 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v9039 = v9038;

	i8 v9040 = (i8)(intptr_t)(ws+3416);
	i1 v9041 = *(i1*)(intptr_t)v9040;
	*(i1*)(intptr_t)(ws+3552) = v9041;
	i8 v9042 = (i8)(intptr_t)(ws+3408);
	i8 v9043 = *(i8*)(intptr_t)v9042;
	*(i8*)(intptr_t)(ws+3560) = v9043;
	i8 v9044 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v9044)();

	i8 v9045 = *(i8*)(intptr_t)(ws+3568);
	i8 v9046 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9046 = v9045;

	i8 v9047 = (i8)(intptr_t)(ws+3416);
	i1 v9048 = *(i1*)(intptr_t)v9047;
	*(i1*)(intptr_t)(ws+3496) = v9048;
	i8 v9049 = (i8)(intptr_t)(ws+3320);
	i8 v9050 = *(i8*)(intptr_t)v9049;
	*(i8*)(intptr_t)(ws+3504) = v9050;
	i8 v9051 = (i8)(intptr_t)(ws+3424);
	i8 v9052 = *(i8*)(intptr_t)v9051;
	*(i8*)(intptr_t)(ws+3512) = v9052;
	i8 v9053 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v9053)();

	i8 v9054 = *(i8*)(intptr_t)(ws+3520);
	i8 v9055 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v9055 = v9054;

	i8 v9056 = (i8)(intptr_t)(ws+3432);
	i8 v9057 = *(i8*)(intptr_t)v9056;
	*(i8*)(intptr_t)(ws+3496) = v9057;
	i8 v9058 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9058)();

	i1 v9059 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v9059;
	i8 v9060 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9060;
	i8 v9061 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9061)();

	i1 v9062 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9062;
	i8 v9063 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9063;
	i8 v9064 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9064)();

}
	void f290_TerminateNormalLoop(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_5 workspace at ws+3392 length ws+0
void f319_reduce_5(void) {

	i8 v9065 = (i8)(intptr_t)(ws+3336);
	i8 v9066 = *(i8*)(intptr_t)v9065;
	*(i8*)(intptr_t)(ws+3392) = v9066;
	i8 v9067 = (i8)(intptr_t)(f290_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v9067)();

	i1 v9068 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9068;
	i8 v9069 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9069;
	i8 v9070 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9070)();

	i1 v9071 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9071;
	i8 v9072 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9072;
	i8 v9073 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9073)();

}
	void f289_BeginNormalLoop(void);
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_6 workspace at ws+3392 length ws+16
void f320_reduce_6(void) {

	i8 v9074 = (i8)(intptr_t)(f289_BeginNormalLoop);

	((void(*)(void))(intptr_t)v9074)();

	i8 v9075 = *(i8*)(intptr_t)(ws+3408);
	i8 v9076 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9076 = v9075;

	i8 v9077 = (i8)(intptr_t)(ws+3392);
	i8 v9078 = *(i8*)(intptr_t)v9077;
	i8 v9079 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9079 = v9078;

	i8 v9080 = (i8)(intptr_t)(ws+62);
	i2 v9081 = *(i2*)(intptr_t)v9080;
	*(i2*)(intptr_t)(ws+3480) = v9081;
	i8 v9082 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9082)();

	i8 v9083 = *(i8*)(intptr_t)(ws+3488);
	i8 v9084 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9084 = v9083;

	i8 v9085 = (i8)(intptr_t)(ws+3400);
	i8 v9086 = *(i8*)(intptr_t)v9085;
	*(i8*)(intptr_t)(ws+3496) = v9086;
	i8 v9087 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9087)();

}
	void f290_TerminateNormalLoop(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_7 workspace at ws+3392 length ws+0
void f321_reduce_7(void) {

	i8 v9088 = (i8)(intptr_t)(ws+3336);
	i8 v9089 = *(i8*)(intptr_t)v9088;
	*(i8*)(intptr_t)(ws+3392) = v9089;
	i8 v9090 = (i8)(intptr_t)(f290_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v9090)();

	i1 v9091 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9091;
	i8 v9092 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9092;
	i8 v9093 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9093)();

	i1 v9094 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9094;
	i8 v9095 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9095;
	i8 v9096 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9096)();

}
	void f289_BeginNormalLoop(void);
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_8 workspace at ws+3392 length ws+16
void f322_reduce_8(void) {

	i8 v9097 = (i8)(intptr_t)(f289_BeginNormalLoop);

	((void(*)(void))(intptr_t)v9097)();

	i8 v9098 = *(i8*)(intptr_t)(ws+3408);
	i8 v9099 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9099 = v9098;

	i8 v9100 = (i8)(intptr_t)(ws+3392);
	i8 v9101 = *(i8*)(intptr_t)v9100;
	i8 v9102 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9102 = v9101;

	i8 v9103 = (i8)(intptr_t)(ws+62);
	i2 v9104 = *(i2*)(intptr_t)v9103;
	*(i2*)(intptr_t)(ws+3480) = v9104;
	i8 v9105 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9105)();

	i8 v9106 = *(i8*)(intptr_t)(ws+3488);
	i8 v9107 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9107 = v9106;

	i8 v9108 = (i8)(intptr_t)(ws+3400);
	i8 v9109 = *(i8*)(intptr_t)v9108;
	*(i8*)(intptr_t)(ws+3496) = v9109;
	i8 v9110 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9110)();

}
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f261_GenerateConditional(void);
	void f305_yy_destructor(void);

// reduce_9 workspace at ws+3392 length ws+6
void f323_reduce_9(void) {

	i8 v9111 = (i8)(intptr_t)(ws+3328);
	i8 v9112 = *(i8*)(intptr_t)v9111;
	i8 v9113 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9113 = v9112;

	i8 v9114 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9114)();

	i2 v9115 = *(i2*)(intptr_t)(ws+3480);
	i8 v9116 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v9116 = v9115;

	i8 v9117 = (i8)(intptr_t)(ws+3392);
	i2 v9118 = *(i2*)(intptr_t)v9117;
	i8 v9119 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v9119 = v9118;

	i8 v9120 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9120)();

	i2 v9121 = *(i2*)(intptr_t)(ws+3480);
	i8 v9122 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v9122 = v9121;

	i8 v9123 = (i8)(intptr_t)(ws+3396);
	i2 v9124 = *(i2*)(intptr_t)v9123;
	i8 v9125 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v9125 = v9124;

	i8 v9126 = (i8)(intptr_t)(ws+3394);
	i2 v9127 = *(i2*)(intptr_t)v9126;
	i8 v9128 = (i8)(intptr_t)(ws+3320);
	i8 v9129 = *(i8*)(intptr_t)v9128;
	*(i2*)(intptr_t)v9129 = v9127;

	i8 v9130 = (i8)(intptr_t)(ws+60);
	i2 v9131 = *(i2*)(intptr_t)v9130;
	i8 v9132 = (i8)(intptr_t)(ws+3320);
	i8 v9133 = *(i8*)(intptr_t)v9132;
	i8 v9134 = (0U+v9133)+(i8)(+2);
	*(i2*)(intptr_t)v9134 = v9131;

	i8 v9135 = (i8)(intptr_t)(ws+3394);
	i2 v9136 = *(i2*)(intptr_t)v9135;
	i8 v9137 = (i8)(intptr_t)(ws+3320);
	i8 v9138 = *(i8*)(intptr_t)v9137;
	i8 v9139 = (0U+v9138)+(i8)(+4);
	*(i2*)(intptr_t)v9139 = v9136;

	i8 v9140 = (i8)(intptr_t)(ws+3320);
	i8 v9141 = *(i8*)(intptr_t)v9140;
	*(i8*)(intptr_t)(ws+3400) = v9141;
	i8 v9142 = (i8)(intptr_t)(f261_GenerateConditional);

	((void(*)(void))(intptr_t)v9142)();

	i8 v9143 = (i8)(intptr_t)(ws+60);
	i2 v9144 = *(i2*)(intptr_t)v9143;
	i8 v9145 = (i8)(intptr_t)(ws+3304);
	i8 v9146 = *(i8*)(intptr_t)v9145;
	i8 v9147 = (0U+v9146)+(i8)(+2);
	*(i2*)(intptr_t)v9147 = v9144;

	i1 v9148 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9148;
	i8 v9149 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9149;
	i8 v9150 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9150)();

}
const i1 c01_s0177[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x62,0x72,0x65,0x61,0x6b,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f127_MidJump(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_10 workspace at ws+3392 length ws+8
void f324_reduce_10(void) {

	i8 v9151 = (i8)(intptr_t)(ws+60);
	i2 v9152 = *(i2*)(intptr_t)v9151;
	i2 v9153 = (i2)+0;
	if (v9152==v9153) goto c01_07f3; else goto c01_07f4;

c01_07f3:;

	i8 v9154 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+3696) = v9154;
	i8 v9155 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9155)();

c01_07f4:;

c01_07f0:;

	i8 v9156 = (i8)(intptr_t)(ws+60);
	i2 v9157 = *(i2*)(intptr_t)v9156;
	*(i2*)(intptr_t)(ws+3424) = v9157;
	i8 v9158 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9158)();

	i8 v9159 = *(i8*)(intptr_t)(ws+3432);
	i8 v9160 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9160 = v9159;

	i8 v9161 = (i8)(intptr_t)(ws+3392);
	i8 v9162 = *(i8*)(intptr_t)v9161;
	*(i8*)(intptr_t)(ws+3496) = v9162;
	i8 v9163 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9163)();

	i1 v9164 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9164;
	i8 v9165 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9165;
	i8 v9166 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9166)();

}
const i1 c01_s0178[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x63,0x6f,0x6e,0x74,0x69,0x6e,0x75,0x65,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f127_MidJump(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_11 workspace at ws+3392 length ws+8
void f325_reduce_11(void) {

	i8 v9167 = (i8)(intptr_t)(ws+62);
	i2 v9168 = *(i2*)(intptr_t)v9167;
	i2 v9169 = (i2)+0;
	if (v9168==v9169) goto c01_07f8; else goto c01_07f9;

c01_07f8:;

	i8 v9170 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+3696) = v9170;
	i8 v9171 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9171)();

c01_07f9:;

c01_07f5:;

	i8 v9172 = (i8)(intptr_t)(ws+62);
	i2 v9173 = *(i2*)(intptr_t)v9172;
	*(i2*)(intptr_t)(ws+3424) = v9173;
	i8 v9174 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9174)();

	i8 v9175 = *(i8*)(intptr_t)(ws+3432);
	i8 v9176 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9176 = v9175;

	i8 v9177 = (i8)(intptr_t)(ws+3392);
	i8 v9178 = *(i8*)(intptr_t)v9177;
	*(i8*)(intptr_t)(ws+3496) = v9178;
	i8 v9179 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9179)();

	i1 v9180 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9180;
	i8 v9181 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9181;
	i8 v9182 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9182)();

}
	void f126_MidLabel(void);
	void f260_Generate(void);
	void f37_Free(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_12 workspace at ws+3392 length ws+16
void f326_reduce_12(void) {

	i8 v9183 = (i8)(intptr_t)(ws+64);
	i8 v9184 = *(i8*)(intptr_t)v9183;
	i2 v9185 = *(i2*)(intptr_t)v9184;
	*(i2*)(intptr_t)(ws+3480) = v9185;
	i8 v9186 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9186)();

	i8 v9187 = *(i8*)(intptr_t)(ws+3488);
	i8 v9188 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9188 = v9187;

	i8 v9189 = (i8)(intptr_t)(ws+3392);
	i8 v9190 = *(i8*)(intptr_t)v9189;
	*(i8*)(intptr_t)(ws+3496) = v9190;
	i8 v9191 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9191)();

	i8 v9192 = (i8)(intptr_t)(ws+64);
	i8 v9193 = *(i8*)(intptr_t)v9192;
	i8 v9194 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9194 = v9193;

	i8 v9195 = (i8)(intptr_t)(ws+64);
	i8 v9196 = *(i8*)(intptr_t)v9195;
	i8 v9197 = (0U+v9196)+(i8)(+8);
	i8 v9198 = *(i8*)(intptr_t)v9197;
	i8 v9199 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9199 = v9198;

	i8 v9200 = (i8)(intptr_t)(ws+3400);
	i8 v9201 = *(i8*)(intptr_t)v9200;
	*(i8*)(intptr_t)(ws+3712) = v9201;
	i8 v9202 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9202)();

	i1 v9203 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v9203;
	i8 v9204 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v9204;
	i8 v9205 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9205)();

	i1 v9206 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9206;
	i8 v9207 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9207;
	i8 v9208 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9208)();

	i1 v9209 = (i1)+12;
	*(i1*)(intptr_t)(ws+3504) = v9209;
	i8 v9210 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9210;
	i8 v9211 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9211)();

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);

// reduce_13 workspace at ws+3392 length ws+18
void f327_reduce_13(void) {

	i8 v9212 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v9212;
	i8 v9213 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9213)();

	i8 v9214 = *(i8*)(intptr_t)(ws+3680);
	i8 v9215 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9215 = v9214;

	i8 v9216 = (i8)(intptr_t)(ws+3392);
	i8 v9217 = *(i8*)(intptr_t)v9216;
	i8 v9218 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9218 = v9217;

	i8 v9219 = (i8)(intptr_t)(ws+64);
	i8 v9220 = *(i8*)(intptr_t)v9219;
	i8 v9221 = (i8)(intptr_t)(ws+3400);
	i8 v9222 = *(i8*)(intptr_t)v9221;
	i8 v9223 = (0U+v9222)+(i8)(+8);
	*(i8*)(intptr_t)v9223 = v9220;

	i8 v9224 = (i8)(intptr_t)(ws+3400);
	i8 v9225 = *(i8*)(intptr_t)v9224;
	i8 v9226 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9226 = v9225;

	i8 v9227 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9227)();

	i2 v9228 = *(i2*)(intptr_t)(ws+3480);
	i8 v9229 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9229 = v9228;

	i8 v9230 = (i8)(intptr_t)(ws+3408);
	i2 v9231 = *(i2*)(intptr_t)v9230;
	i8 v9232 = (i8)(intptr_t)(ws+64);
	i8 v9233 = *(i8*)(intptr_t)v9232;
	*(i2*)(intptr_t)v9233 = v9231;

}
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f261_GenerateConditional(void);

// reduce_14 workspace at ws+3392 length ws+8
void f328_reduce_14(void) {

	i8 v9234 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9234)();

	i2 v9235 = *(i2*)(intptr_t)(ws+3480);
	i8 v9236 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v9236 = v9235;

	i8 v9237 = (i8)(intptr_t)(ws+3392);
	i2 v9238 = *(i2*)(intptr_t)v9237;
	i8 v9239 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v9239 = v9238;

	i8 v9240 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9240)();

	i2 v9241 = *(i2*)(intptr_t)(ws+3480);
	i8 v9242 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v9242 = v9241;

	i8 v9243 = (i8)(intptr_t)(ws+3396);
	i2 v9244 = *(i2*)(intptr_t)v9243;
	i8 v9245 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v9245 = v9244;

	i8 v9246 = (i8)(intptr_t)(ws+3394);
	i2 v9247 = *(i2*)(intptr_t)v9246;
	i8 v9248 = (i8)(intptr_t)(ws+64);
	i8 v9249 = *(i8*)(intptr_t)v9248;
	i8 v9250 = (0U+v9249)+(i8)(+2);
	*(i2*)(intptr_t)v9250 = v9247;

	i8 v9251 = (i8)(intptr_t)(ws+3398);
	i2 v9252 = *(i2*)(intptr_t)v9251;
	i8 v9253 = (i8)(intptr_t)(ws+64);
	i8 v9254 = *(i8*)(intptr_t)v9253;
	i8 v9255 = (0U+v9254)+(i8)(+4);
	*(i2*)(intptr_t)v9255 = v9252;

	i8 v9256 = (i8)(intptr_t)(ws+3394);
	i2 v9257 = *(i2*)(intptr_t)v9256;
	i8 v9258 = (i8)(intptr_t)(ws+3312);
	i8 v9259 = *(i8*)(intptr_t)v9258;
	*(i2*)(intptr_t)v9259 = v9257;

	i8 v9260 = (i8)(intptr_t)(ws+3398);
	i2 v9261 = *(i2*)(intptr_t)v9260;
	i8 v9262 = (i8)(intptr_t)(ws+3312);
	i8 v9263 = *(i8*)(intptr_t)v9262;
	i8 v9264 = (0U+v9263)+(i8)(+2);
	*(i2*)(intptr_t)v9264 = v9261;

	i8 v9265 = (i8)(intptr_t)(ws+3394);
	i2 v9266 = *(i2*)(intptr_t)v9265;
	i8 v9267 = (i8)(intptr_t)(ws+3312);
	i8 v9268 = *(i8*)(intptr_t)v9267;
	i8 v9269 = (0U+v9268)+(i8)(+4);
	*(i2*)(intptr_t)v9269 = v9266;

	i8 v9270 = (i8)(intptr_t)(ws+3312);
	i8 v9271 = *(i8*)(intptr_t)v9270;
	*(i8*)(intptr_t)(ws+3400) = v9271;
	i8 v9272 = (i8)(intptr_t)(f261_GenerateConditional);

	((void(*)(void))(intptr_t)v9272)();

}
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_15 workspace at ws+3392 length ws+8
void f329_reduce_15(void) {

	i8 v9273 = (i8)(intptr_t)(ws+64);
	i8 v9274 = *(i8*)(intptr_t)v9273;
	i8 v9275 = (0U+v9274)+(i8)(+4);
	i2 v9276 = *(i2*)(intptr_t)v9275;
	*(i2*)(intptr_t)(ws+3480) = v9276;
	i8 v9277 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9277)();

	i8 v9278 = *(i8*)(intptr_t)(ws+3488);
	i8 v9279 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9279 = v9278;

	i8 v9280 = (i8)(intptr_t)(ws+3392);
	i8 v9281 = *(i8*)(intptr_t)v9280;
	*(i8*)(intptr_t)(ws+3496) = v9281;
	i8 v9282 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9282)();

}
	void f127_MidJump(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_16 workspace at ws+3392 length ws+16
void f330_reduce_16(void) {

	i8 v9283 = (i8)(intptr_t)(ws+64);
	i8 v9284 = *(i8*)(intptr_t)v9283;
	i2 v9285 = *(i2*)(intptr_t)v9284;
	*(i2*)(intptr_t)(ws+3424) = v9285;
	i8 v9286 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9286)();

	i8 v9287 = *(i8*)(intptr_t)(ws+3432);
	i8 v9288 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9288 = v9287;

	i8 v9289 = (i8)(intptr_t)(ws+3392);
	i8 v9290 = *(i8*)(intptr_t)v9289;
	*(i8*)(intptr_t)(ws+3496) = v9290;
	i8 v9291 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9291)();

	i8 v9292 = (i8)(intptr_t)(ws+64);
	i8 v9293 = *(i8*)(intptr_t)v9292;
	i8 v9294 = (0U+v9293)+(i8)(+4);
	i2 v9295 = *(i2*)(intptr_t)v9294;
	*(i2*)(intptr_t)(ws+3480) = v9295;
	i8 v9296 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9296)();

	i8 v9297 = *(i8*)(intptr_t)(ws+3488);
	i8 v9298 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9298 = v9297;

	i8 v9299 = (i8)(intptr_t)(ws+3400);
	i8 v9300 = *(i8*)(intptr_t)v9299;
	*(i8*)(intptr_t)(ws+3496) = v9300;
	i8 v9301 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9301)();

}
	void f127_MidJump(void);
	void f260_Generate(void);
	void f126_MidLabel(void);
	void f260_Generate(void);

// reduce_17 workspace at ws+3392 length ws+16
void f331_reduce_17(void) {

	i8 v9302 = (i8)(intptr_t)(ws+64);
	i8 v9303 = *(i8*)(intptr_t)v9302;
	i2 v9304 = *(i2*)(intptr_t)v9303;
	*(i2*)(intptr_t)(ws+3424) = v9304;
	i8 v9305 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9305)();

	i8 v9306 = *(i8*)(intptr_t)(ws+3432);
	i8 v9307 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9307 = v9306;

	i8 v9308 = (i8)(intptr_t)(ws+3392);
	i8 v9309 = *(i8*)(intptr_t)v9308;
	*(i8*)(intptr_t)(ws+3496) = v9309;
	i8 v9310 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9310)();

	i8 v9311 = (i8)(intptr_t)(ws+64);
	i8 v9312 = *(i8*)(intptr_t)v9311;
	i8 v9313 = (0U+v9312)+(i8)(+4);
	i2 v9314 = *(i2*)(intptr_t)v9313;
	*(i2*)(intptr_t)(ws+3480) = v9314;
	i8 v9315 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9315)();

	i8 v9316 = *(i8*)(intptr_t)(ws+3488);
	i8 v9317 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9317 = v9316;

	i8 v9318 = (i8)(intptr_t)(ws+3400);
	i8 v9319 = *(i8*)(intptr_t)v9318;
	*(i8*)(intptr_t)(ws+3496) = v9319;
	i8 v9320 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9320)();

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

	i8 v9321 = (i8)(intptr_t)(ws+72);
	i8 v9322 = *(i8*)(intptr_t)v9321;
	i8 v9323 = (0U+v9322)+(i8)(+17);
	i1 v9324 = *(i1*)(intptr_t)v9323;
	i1 v9325 = (i1)+0;
	if (v9324==v9325) goto c01_0801; else goto c01_0800;

c01_0801:;

	i8 v9326 = (i8)(intptr_t)(ws+72);
	i8 v9327 = *(i8*)(intptr_t)v9326;
	i2 v9328 = *(i2*)(intptr_t)v9327;
	i2 v9329 = (i2)+0;
	if (v9328==v9329) goto c01_0800; else goto c01_07ff;

c01_07ff:;

	i8 v9330 = (i8)(intptr_t)(ws+72);
	i8 v9331 = *(i8*)(intptr_t)v9330;
	i2 v9332 = *(i2*)(intptr_t)v9331;
	*(i2*)(intptr_t)(ws+3480) = v9332;
	i8 v9333 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9333)();

	i8 v9334 = *(i8*)(intptr_t)(ws+3488);
	i8 v9335 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9335 = v9334;

	i8 v9336 = (i8)(intptr_t)(ws+3392);
	i8 v9337 = *(i8*)(intptr_t)v9336;
	*(i8*)(intptr_t)(ws+3496) = v9337;
	i8 v9338 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9338)();

c01_0800:;

c01_07fa:;

	i8 v9339 = (i8)(intptr_t)(ws+72);
	i8 v9340 = *(i8*)(intptr_t)v9339;
	i8 v9341 = (0U+v9340)+(i8)(+2);
	i2 v9342 = *(i2*)(intptr_t)v9341;
	*(i2*)(intptr_t)(ws+3480) = v9342;
	i8 v9343 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9343)();

	i8 v9344 = *(i8*)(intptr_t)(ws+3488);
	i8 v9345 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9345 = v9344;

	i8 v9346 = (i8)(intptr_t)(ws+3400);
	i8 v9347 = *(i8*)(intptr_t)v9346;
	*(i8*)(intptr_t)(ws+3496) = v9347;
	i8 v9348 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9348)();

	i8 v9349 = (i8)(intptr_t)(ws+72);
	i8 v9350 = *(i8*)(intptr_t)v9349;
	i8 v9351 = (0U+v9350)+(i8)(+16);
	i1 v9352 = *(i1*)(intptr_t)v9351;
	*(i1*)(intptr_t)(ws+3424) = v9352;
	i8 v9353 = (i8)(intptr_t)(f145_MidEndcase);

	((void(*)(void))(intptr_t)v9353)();

	i8 v9354 = *(i8*)(intptr_t)(ws+3432);
	i8 v9355 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9355 = v9354;

	i8 v9356 = (i8)(intptr_t)(ws+3408);
	i8 v9357 = *(i8*)(intptr_t)v9356;
	*(i8*)(intptr_t)(ws+3496) = v9357;
	i8 v9358 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9358)();

	i8 v9359 = (i8)(intptr_t)(ws+72);
	i8 v9360 = *(i8*)(intptr_t)v9359;
	i8 v9361 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9361 = v9360;

	i8 v9362 = (i8)(intptr_t)(ws+3416);
	i8 v9363 = *(i8*)(intptr_t)v9362;
	i8 v9364 = (0U+v9363)+(i8)(+8);
	i8 v9365 = *(i8*)(intptr_t)v9364;
	i8 v9366 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9366 = v9365;

	i8 v9367 = (i8)(intptr_t)(ws+3416);
	i8 v9368 = *(i8*)(intptr_t)v9367;
	*(i8*)(intptr_t)(ws+3712) = v9368;
	i8 v9369 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9369)();

	i1 v9370 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9370;
	i8 v9371 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9371;
	i8 v9372 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9372)();

	i1 v9373 = (i1)+65;
	*(i1*)(intptr_t)(ws+3504) = v9373;
	i8 v9374 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9374;
	i8 v9375 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9375)();

	i1 v9376 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9376;
	i8 v9377 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9377;
	i8 v9378 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9378)();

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

	i8 v9379 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v9379;
	i8 v9380 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9380)();

	i8 v9381 = *(i8*)(intptr_t)(ws+3680);
	i8 v9382 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9382 = v9381;

	i8 v9383 = (i8)(intptr_t)(ws+3392);
	i8 v9384 = *(i8*)(intptr_t)v9383;
	i8 v9385 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9385 = v9384;

	i8 v9386 = (i8)(intptr_t)(ws+72);
	i8 v9387 = *(i8*)(intptr_t)v9386;
	i8 v9388 = (i8)(intptr_t)(ws+3400);
	i8 v9389 = *(i8*)(intptr_t)v9388;
	i8 v9390 = (0U+v9389)+(i8)(+8);
	*(i8*)(intptr_t)v9390 = v9387;

	i8 v9391 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9391)();

	i2 v9392 = *(i2*)(intptr_t)(ws+3480);
	i8 v9393 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9393 = v9392;

	i8 v9394 = (i8)(intptr_t)(ws+3408);
	i2 v9395 = *(i2*)(intptr_t)v9394;
	i8 v9396 = (i8)(intptr_t)(ws+3400);
	i8 v9397 = *(i8*)(intptr_t)v9396;
	i8 v9398 = (0U+v9397)+(i8)(+2);
	*(i2*)(intptr_t)v9398 = v9395;

	i8 v9399 = (i8)(intptr_t)(ws+3400);
	i8 v9400 = *(i8*)(intptr_t)v9399;
	i8 v9401 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9401 = v9400;

	i8 v9402 = (i8)(intptr_t)(ws+3320);
	i8 v9403 = *(i8*)(intptr_t)v9402;
	i8 v9404 = (0U+v9403)+(i8)(+24);
	i8 v9405 = *(i8*)(intptr_t)v9404;
	*(i8*)(intptr_t)(ws+3568) = v9405;
	i8 v9406 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v9406)();

	i1 v9407 = *(i1*)(intptr_t)(ws+3576);
	i8 v9408 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v9408 = v9407;

	i8 v9409 = (i8)(intptr_t)(ws+3410);
	i1 v9410 = *(i1*)(intptr_t)v9409;
	i1 v9411 = (i1)+0;
	if (v9410==v9411) goto c01_0805; else goto c01_0806;

c01_0805:;

	i8 v9412 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+3696) = v9412;
	i8 v9413 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9413)();

c01_0806:;

c01_0802:;

	i8 v9414 = (i8)(intptr_t)(ws+3320);
	i8 v9415 = *(i8*)(intptr_t)v9414;
	*(i8*)(intptr_t)(ws+3696) = v9415;
	i8 v9416 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v9416)();

	i1 v9417 = *(i1*)(intptr_t)(ws+3704);
	i8 v9418 = (i8)(intptr_t)(ws+3411);
	*(i1*)(intptr_t)v9418 = v9417;

	i8 v9419 = (i8)(intptr_t)(ws+3411);
	i1 v9420 = *(i1*)(intptr_t)v9419;
	i8 v9421 = (i8)(intptr_t)(ws+3400);
	i8 v9422 = *(i8*)(intptr_t)v9421;
	i8 v9423 = (0U+v9422)+(i8)(+16);
	*(i1*)(intptr_t)v9423 = v9420;

	i8 v9424 = (i8)(intptr_t)(ws+3400);
	i8 v9425 = *(i8*)(intptr_t)v9424;
	i8 v9426 = (0U+v9425)+(i8)(+16);
	i1 v9427 = *(i1*)(intptr_t)v9426;
	*(i1*)(intptr_t)(ws+3424) = v9427;
	i8 v9428 = (i8)(intptr_t)(ws+3320);
	i8 v9429 = *(i8*)(intptr_t)v9428;
	*(i8*)(intptr_t)(ws+3432) = v9429;
	i8 v9430 = (i8)(intptr_t)(f143_MidStartcase);

	((void(*)(void))(intptr_t)v9430)();

	i8 v9431 = *(i8*)(intptr_t)(ws+3440);
	i8 v9432 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9432 = v9431;

	i8 v9433 = (i8)(intptr_t)(ws+3416);
	i8 v9434 = *(i8*)(intptr_t)v9433;
	*(i8*)(intptr_t)(ws+3496) = v9434;
	i8 v9435 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9435)();

	i1 v9436 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v9436;
	i8 v9437 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9437;
	i8 v9438 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9438)();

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

	i8 v9439 = (i8)(intptr_t)(ws+72);
	i8 v9440 = *(i8*)(intptr_t)v9439;
	i8 v9441 = (0U+v9440)+(i8)(+17);
	i1 v9442 = *(i1*)(intptr_t)v9441;
	i1 v9443 = (i1)+0;
	if (v9442==v9443) goto c01_080b; else goto c01_080a;

c01_080a:;

	i8 v9444 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+3696) = v9444;
	i8 v9445 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9445)();

c01_080b:;

c01_0807:;

	i8 v9446 = (i8)(intptr_t)(ws+72);
	i8 v9447 = *(i8*)(intptr_t)v9446;
	i2 v9448 = *(i2*)(intptr_t)v9447;
	i2 v9449 = (i2)+0;
	if (v9448==v9449) goto c01_0810; else goto c01_080f;

c01_080f:;

	i8 v9450 = (i8)(intptr_t)(ws+72);
	i8 v9451 = *(i8*)(intptr_t)v9450;
	i8 v9452 = (0U+v9451)+(i8)(+2);
	i2 v9453 = *(i2*)(intptr_t)v9452;
	*(i2*)(intptr_t)(ws+3424) = v9453;
	i8 v9454 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9454)();

	i8 v9455 = *(i8*)(intptr_t)(ws+3432);
	i8 v9456 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9456 = v9455;

	i8 v9457 = (i8)(intptr_t)(ws+3392);
	i8 v9458 = *(i8*)(intptr_t)v9457;
	*(i8*)(intptr_t)(ws+3496) = v9458;
	i8 v9459 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9459)();

	i8 v9460 = (i8)(intptr_t)(ws+72);
	i8 v9461 = *(i8*)(intptr_t)v9460;
	i2 v9462 = *(i2*)(intptr_t)v9461;
	*(i2*)(intptr_t)(ws+3480) = v9462;
	i8 v9463 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9463)();

	i8 v9464 = *(i8*)(intptr_t)(ws+3488);
	i8 v9465 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9465 = v9464;

	i8 v9466 = (i8)(intptr_t)(ws+3400);
	i8 v9467 = *(i8*)(intptr_t)v9466;
	*(i8*)(intptr_t)(ws+3496) = v9467;
	i8 v9468 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9468)();

c01_0810:;

c01_080c:;

	i8 v9469 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9469)();

	i2 v9470 = *(i2*)(intptr_t)(ws+3480);
	i8 v9471 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9471 = v9470;

	i8 v9472 = (i8)(intptr_t)(ws+3408);
	i2 v9473 = *(i2*)(intptr_t)v9472;
	i8 v9474 = (i8)(intptr_t)(ws+72);
	i8 v9475 = *(i8*)(intptr_t)v9474;
	*(i2*)(intptr_t)v9475 = v9473;

	i8 v9476 = (i8)(intptr_t)(ws+72);
	i8 v9477 = *(i8*)(intptr_t)v9476;
	i8 v9478 = (0U+v9477)+(i8)(+16);
	i1 v9479 = *(i1*)(intptr_t)v9478;
	*(i1*)(intptr_t)(ws+3424) = v9479;
	i8 v9480 = (i8)(intptr_t)(ws+3320);
	i4 v9481 = *(i4*)(intptr_t)v9480;
	*(i4*)(intptr_t)(ws+3428) = v9481;
	i8 v9482 = (i8)(intptr_t)(ws+72);
	i8 v9483 = *(i8*)(intptr_t)v9482;
	i2 v9484 = *(i2*)(intptr_t)v9483;
	*(i2*)(intptr_t)(ws+3432) = v9484;
	i8 v9485 = (i8)(intptr_t)(f144_MidWhencase);

	((void(*)(void))(intptr_t)v9485)();

	i8 v9486 = *(i8*)(intptr_t)(ws+3440);
	i8 v9487 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9487 = v9486;

	i8 v9488 = (i8)(intptr_t)(ws+3416);
	i8 v9489 = *(i8*)(intptr_t)v9488;
	*(i8*)(intptr_t)(ws+3496) = v9489;
	i8 v9490 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9490)();

	i1 v9491 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9491;
	i8 v9492 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9492;
	i8 v9493 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9493)();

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

	i8 v9494 = (i8)(intptr_t)(ws+72);
	i8 v9495 = *(i8*)(intptr_t)v9494;
	i8 v9496 = (0U+v9495)+(i8)(+17);
	i1 v9497 = *(i1*)(intptr_t)v9496;
	i1 v9498 = (i1)+0;
	if (v9497==v9498) goto c01_0815; else goto c01_0814;

c01_0814:;

	i8 v9499 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+3696) = v9499;
	i8 v9500 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9500)();

c01_0815:;

c01_0811:;

	i8 v9501 = (i8)(intptr_t)(ws+72);
	i8 v9502 = *(i8*)(intptr_t)v9501;
	i2 v9503 = *(i2*)(intptr_t)v9502;
	i2 v9504 = (i2)+0;
	if (v9503==v9504) goto c01_081a; else goto c01_0819;

c01_0819:;

	i8 v9505 = (i8)(intptr_t)(ws+72);
	i8 v9506 = *(i8*)(intptr_t)v9505;
	i8 v9507 = (0U+v9506)+(i8)(+2);
	i2 v9508 = *(i2*)(intptr_t)v9507;
	*(i2*)(intptr_t)(ws+3424) = v9508;
	i8 v9509 = (i8)(intptr_t)(f127_MidJump);

	((void(*)(void))(intptr_t)v9509)();

	i8 v9510 = *(i8*)(intptr_t)(ws+3432);
	i8 v9511 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9511 = v9510;

	i8 v9512 = (i8)(intptr_t)(ws+3392);
	i8 v9513 = *(i8*)(intptr_t)v9512;
	*(i8*)(intptr_t)(ws+3496) = v9513;
	i8 v9514 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9514)();

	i8 v9515 = (i8)(intptr_t)(ws+72);
	i8 v9516 = *(i8*)(intptr_t)v9515;
	i2 v9517 = *(i2*)(intptr_t)v9516;
	*(i2*)(intptr_t)(ws+3480) = v9517;
	i8 v9518 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9518)();

	i8 v9519 = *(i8*)(intptr_t)(ws+3488);
	i8 v9520 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9520 = v9519;

	i8 v9521 = (i8)(intptr_t)(ws+3400);
	i8 v9522 = *(i8*)(intptr_t)v9521;
	*(i8*)(intptr_t)(ws+3496) = v9522;
	i8 v9523 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9523)();

c01_081a:;

c01_0816:;

	i2 v9524 = (i2)+0;
	i8 v9525 = (i8)(intptr_t)(ws+72);
	i8 v9526 = *(i8*)(intptr_t)v9525;
	*(i2*)(intptr_t)v9526 = v9524;

	i1 v9527 = (i1)+1;
	i8 v9528 = (i8)(intptr_t)(ws+72);
	i8 v9529 = *(i8*)(intptr_t)v9528;
	i8 v9530 = (0U+v9529)+(i8)(+17);
	*(i1*)(intptr_t)v9530 = v9527;

	i1 v9531 = (i1)+9;
	*(i1*)(intptr_t)(ws+3504) = v9531;
	i8 v9532 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9532;
	i8 v9533 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9533)();

	i1 v9534 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9534;
	i8 v9535 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9535;
	i8 v9536 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9536)();

}
	void f305_yy_destructor(void);

// reduce_22 workspace at ws+3392 length ws+0
void f336_reduce_22(void) {

	i8 v9537 = (i8)(intptr_t)(ws+3320);
	i8 v9538 = *(i8*)(intptr_t)v9537;
	i8 v9539 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9539 = v9538;

	i1 v9540 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9540;
	i8 v9541 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9541;
	i8 v9542 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9542)();

}
	void f291_Negate(void);

// reduce_23 workspace at ws+3392 length ws+0
void f337_reduce_23(void) {

	i8 v9543 = (i8)(intptr_t)(ws+3312);
	i8 v9544 = *(i8*)(intptr_t)v9543;
	i8 v9545 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9545 = v9544;

	i8 v9546 = (i8)(intptr_t)(ws+3312);
	i8 v9547 = *(i8*)(intptr_t)v9546;
	*(i8*)(intptr_t)(ws+3392) = v9547;
	i8 v9548 = (i8)(intptr_t)(f291_Negate);

	((void(*)(void))(intptr_t)v9548)();

}
	void f138_MidBand(void);
	void f305_yy_destructor(void);

// reduce_24 workspace at ws+3392 length ws+8
void f338_reduce_24(void) {

	i8 v9549 = (i8)(intptr_t)(ws+3328);
	i8 v9550 = *(i8*)(intptr_t)v9549;
	*(i8*)(intptr_t)(ws+3400) = v9550;
	i8 v9551 = (i8)(intptr_t)(ws+3312);
	i8 v9552 = *(i8*)(intptr_t)v9551;
	*(i8*)(intptr_t)(ws+3408) = v9552;
	i2 v9553 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9553;
	i2 v9554 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9554;
	i2 v9555 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9555;
	i1 v9556 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9556;
	i8 v9557 = (i8)(intptr_t)(f138_MidBand);

	((void(*)(void))(intptr_t)v9557)();

	i8 v9558 = *(i8*)(intptr_t)(ws+3424);
	i8 v9559 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9559 = v9558;

	i8 v9560 = (i8)(intptr_t)(ws+3392);
	i8 v9561 = *(i8*)(intptr_t)v9560;
	i8 v9562 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9562 = v9561;

	i1 v9563 = (i1)+47;
	*(i1*)(intptr_t)(ws+3504) = v9563;
	i8 v9564 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9564;
	i8 v9565 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9565)();

}
	void f139_MidBor(void);
	void f305_yy_destructor(void);

// reduce_25 workspace at ws+3392 length ws+8
void f339_reduce_25(void) {

	i8 v9566 = (i8)(intptr_t)(ws+3328);
	i8 v9567 = *(i8*)(intptr_t)v9566;
	*(i8*)(intptr_t)(ws+3400) = v9567;
	i8 v9568 = (i8)(intptr_t)(ws+3312);
	i8 v9569 = *(i8*)(intptr_t)v9568;
	*(i8*)(intptr_t)(ws+3408) = v9569;
	i2 v9570 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9570;
	i2 v9571 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9571;
	i2 v9572 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9572;
	i1 v9573 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9573;
	i8 v9574 = (i8)(intptr_t)(f139_MidBor);

	((void(*)(void))(intptr_t)v9574)();

	i8 v9575 = *(i8*)(intptr_t)(ws+3424);
	i8 v9576 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9576 = v9575;

	i8 v9577 = (i8)(intptr_t)(ws+3392);
	i8 v9578 = *(i8*)(intptr_t)v9577;
	i8 v9579 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9579 = v9578;

	i1 v9580 = (i1)+48;
	*(i1*)(intptr_t)(ws+3504) = v9580;
	i8 v9581 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9581;
	i8 v9582 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9582)();

}
	void f292_ConditionalEq(void);
	void f305_yy_destructor(void);

// reduce_26 workspace at ws+3392 length ws+8
void f340_reduce_26(void) {

	i8 v9583 = (i8)(intptr_t)(ws+3328);
	i8 v9584 = *(i8*)(intptr_t)v9583;
	*(i8*)(intptr_t)(ws+3400) = v9584;
	i8 v9585 = (i8)(intptr_t)(ws+3312);
	i8 v9586 = *(i8*)(intptr_t)v9585;
	*(i8*)(intptr_t)(ws+3408) = v9586;
	i1 v9587 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9587;
	i8 v9588 = (i8)(intptr_t)(f292_ConditionalEq);

	((void(*)(void))(intptr_t)v9588)();

	i8 v9589 = *(i8*)(intptr_t)(ws+3424);
	i8 v9590 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9590 = v9589;

	i8 v9591 = (i8)(intptr_t)(ws+3392);
	i8 v9592 = *(i8*)(intptr_t)v9591;
	i8 v9593 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9593 = v9592;

	i1 v9594 = (i1)+55;
	*(i1*)(intptr_t)(ws+3504) = v9594;
	i8 v9595 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9595;
	i8 v9596 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9596)();

}
	void f292_ConditionalEq(void);
	void f305_yy_destructor(void);

// reduce_27 workspace at ws+3392 length ws+8
void f341_reduce_27(void) {

	i8 v9597 = (i8)(intptr_t)(ws+3328);
	i8 v9598 = *(i8*)(intptr_t)v9597;
	*(i8*)(intptr_t)(ws+3400) = v9598;
	i8 v9599 = (i8)(intptr_t)(ws+3312);
	i8 v9600 = *(i8*)(intptr_t)v9599;
	*(i8*)(intptr_t)(ws+3408) = v9600;
	i1 v9601 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9601;
	i8 v9602 = (i8)(intptr_t)(f292_ConditionalEq);

	((void(*)(void))(intptr_t)v9602)();

	i8 v9603 = *(i8*)(intptr_t)(ws+3424);
	i8 v9604 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9604 = v9603;

	i8 v9605 = (i8)(intptr_t)(ws+3392);
	i8 v9606 = *(i8*)(intptr_t)v9605;
	i8 v9607 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9607 = v9606;

	i1 v9608 = (i1)+56;
	*(i1*)(intptr_t)(ws+3504) = v9608;
	i8 v9609 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9609;
	i8 v9610 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9610)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_28 workspace at ws+3392 length ws+8
void f342_reduce_28(void) {

	i8 v9611 = (i8)(intptr_t)(ws+3328);
	i8 v9612 = *(i8*)(intptr_t)v9611;
	*(i8*)(intptr_t)(ws+3400) = v9612;
	i8 v9613 = (i8)(intptr_t)(ws+3312);
	i8 v9614 = *(i8*)(intptr_t)v9613;
	*(i8*)(intptr_t)(ws+3408) = v9614;
	i1 v9615 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9615;
	i8 v9616 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9616)();

	i8 v9617 = *(i8*)(intptr_t)(ws+3424);
	i8 v9618 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9618 = v9617;

	i8 v9619 = (i8)(intptr_t)(ws+3392);
	i8 v9620 = *(i8*)(intptr_t)v9619;
	i8 v9621 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9621 = v9620;

	i1 v9622 = (i1)+51;
	*(i1*)(intptr_t)(ws+3504) = v9622;
	i8 v9623 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9623;
	i8 v9624 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9624)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_29 workspace at ws+3392 length ws+8
void f343_reduce_29(void) {

	i8 v9625 = (i8)(intptr_t)(ws+3328);
	i8 v9626 = *(i8*)(intptr_t)v9625;
	*(i8*)(intptr_t)(ws+3400) = v9626;
	i8 v9627 = (i8)(intptr_t)(ws+3312);
	i8 v9628 = *(i8*)(intptr_t)v9627;
	*(i8*)(intptr_t)(ws+3408) = v9628;
	i1 v9629 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9629;
	i8 v9630 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9630)();

	i8 v9631 = *(i8*)(intptr_t)(ws+3424);
	i8 v9632 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9632 = v9631;

	i8 v9633 = (i8)(intptr_t)(ws+3392);
	i8 v9634 = *(i8*)(intptr_t)v9633;
	i8 v9635 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9635 = v9634;

	i1 v9636 = (i1)+54;
	*(i1*)(intptr_t)(ws+3504) = v9636;
	i8 v9637 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9637;
	i8 v9638 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9638)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_30 workspace at ws+3392 length ws+8
void f344_reduce_30(void) {

	i8 v9639 = (i8)(intptr_t)(ws+3312);
	i8 v9640 = *(i8*)(intptr_t)v9639;
	*(i8*)(intptr_t)(ws+3400) = v9640;
	i8 v9641 = (i8)(intptr_t)(ws+3328);
	i8 v9642 = *(i8*)(intptr_t)v9641;
	*(i8*)(intptr_t)(ws+3408) = v9642;
	i1 v9643 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9643;
	i8 v9644 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9644)();

	i8 v9645 = *(i8*)(intptr_t)(ws+3424);
	i8 v9646 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9646 = v9645;

	i8 v9647 = (i8)(intptr_t)(ws+3392);
	i8 v9648 = *(i8*)(intptr_t)v9647;
	i8 v9649 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9649 = v9648;

	i1 v9650 = (i1)+53;
	*(i1*)(intptr_t)(ws+3504) = v9650;
	i8 v9651 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9651;
	i8 v9652 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9652)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_31 workspace at ws+3392 length ws+8
void f345_reduce_31(void) {

	i8 v9653 = (i8)(intptr_t)(ws+3312);
	i8 v9654 = *(i8*)(intptr_t)v9653;
	*(i8*)(intptr_t)(ws+3400) = v9654;
	i8 v9655 = (i8)(intptr_t)(ws+3328);
	i8 v9656 = *(i8*)(intptr_t)v9655;
	*(i8*)(intptr_t)(ws+3408) = v9656;
	i1 v9657 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9657;
	i8 v9658 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9658)();

	i8 v9659 = *(i8*)(intptr_t)(ws+3424);
	i8 v9660 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9660 = v9659;

	i8 v9661 = (i8)(intptr_t)(ws+3392);
	i8 v9662 = *(i8*)(intptr_t)v9661;
	i8 v9663 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9663 = v9662;

	i1 v9664 = (i1)+52;
	*(i1*)(intptr_t)(ws+3504) = v9664;
	i8 v9665 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9665;
	i8 v9666 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9666)();

}
	void f132_MidConstant(void);

// reduce_32 workspace at ws+3392 length ws+8
void f346_reduce_32(void) {

	i8 v9667 = (i8)(intptr_t)(ws+3312);
	i4 v9668 = *(i4*)(intptr_t)v9667;
	*(i4*)(intptr_t)(ws+3624) = v9668;
	i8 v9669 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v9669)();

	i8 v9670 = *(i8*)(intptr_t)(ws+3632);
	i8 v9671 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9671 = v9670;

	i8 v9672 = (i8)(intptr_t)(ws+3392);
	i8 v9673 = *(i8*)(intptr_t)v9672;
	i8 v9674 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9674 = v9673;

}
	void f305_yy_destructor(void);

// reduce_33 workspace at ws+3392 length ws+0
void f347_reduce_33(void) {

	i8 v9675 = (i8)(intptr_t)(ws+3320);
	i8 v9676 = *(i8*)(intptr_t)v9675;
	i8 v9677 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9677 = v9676;

	i1 v9678 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9678;
	i8 v9679 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9679;
	i8 v9680 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9680)();

}
	void f132_MidConstant(void);

// reduce_34 workspace at ws+3392 length ws+8
void f348_reduce_34(void) {

	i4 v9681 = (i4)+0;
	*(i4*)(intptr_t)(ws+3624) = v9681;
	i8 v9682 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v9682)();

	i8 v9683 = *(i8*)(intptr_t)(ws+3632);
	i8 v9684 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9684 = v9683;

	i8 v9685 = (i8)(intptr_t)(ws+3392);
	i8 v9686 = *(i8*)(intptr_t)v9685;
	i8 v9687 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9687 = v9686;

}

// reduce_35 workspace at ws+3392 length ws+0
void f349_reduce_35(void) {

	i8 v9688 = (i8)(intptr_t)(ws+3312);
	i8 v9689 = *(i8*)(intptr_t)v9688;
	i8 v9690 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9690 = v9689;

}
	void f280_Expr1Simple(void);

// reduce_36 workspace at ws+3392 length ws+8
void f350_reduce_36(void) {

	i1 v9691 = (i1)+111;
	*(i1*)(intptr_t)(ws+3400) = v9691;
	i8 v9692 = (i8)(intptr_t)(ws+3312);
	i8 v9693 = *(i8*)(intptr_t)v9692;
	*(i8*)(intptr_t)(ws+3408) = v9693;
	i8 v9694 = (i8)(intptr_t)(f280_Expr1Simple);

	((void(*)(void))(intptr_t)v9694)();

	i8 v9695 = *(i8*)(intptr_t)(ws+3416);
	i8 v9696 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9696 = v9695;

	i8 v9697 = (i8)(intptr_t)(ws+3392);
	i8 v9698 = *(i8*)(intptr_t)v9697;
	i8 v9699 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9699 = v9698;

}
	void f280_Expr1Simple(void);

// reduce_37 workspace at ws+3392 length ws+8
void f351_reduce_37(void) {

	i1 v9700 = (i1)+106;
	*(i1*)(intptr_t)(ws+3400) = v9700;
	i8 v9701 = (i8)(intptr_t)(ws+3312);
	i8 v9702 = *(i8*)(intptr_t)v9701;
	*(i8*)(intptr_t)(ws+3408) = v9702;
	i8 v9703 = (i8)(intptr_t)(f280_Expr1Simple);

	((void(*)(void))(intptr_t)v9703)();

	i8 v9704 = *(i8*)(intptr_t)(ws+3416);
	i8 v9705 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9705 = v9704;

	i8 v9706 = (i8)(intptr_t)(ws+3392);
	i8 v9707 = *(i8*)(intptr_t)v9706;
	i8 v9708 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9708 = v9707;

}
	void f281_ExprAdd(void);
	void f305_yy_destructor(void);

// reduce_38 workspace at ws+3392 length ws+8
void f352_reduce_38(void) {

	i8 v9709 = (i8)(intptr_t)(ws+3328);
	i8 v9710 = *(i8*)(intptr_t)v9709;
	*(i8*)(intptr_t)(ws+3400) = v9710;
	i8 v9711 = (i8)(intptr_t)(ws+3312);
	i8 v9712 = *(i8*)(intptr_t)v9711;
	*(i8*)(intptr_t)(ws+3408) = v9712;
	i8 v9713 = (i8)(intptr_t)(f281_ExprAdd);

	((void(*)(void))(intptr_t)v9713)();

	i8 v9714 = *(i8*)(intptr_t)(ws+3416);
	i8 v9715 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9715 = v9714;

	i8 v9716 = (i8)(intptr_t)(ws+3392);
	i8 v9717 = *(i8*)(intptr_t)v9716;
	i8 v9718 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9718 = v9717;

	i1 v9719 = (i1)+19;
	*(i1*)(intptr_t)(ws+3504) = v9719;
	i8 v9720 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9720;
	i8 v9721 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9721)();

}
	void f283_ExprSub(void);
	void f305_yy_destructor(void);

// reduce_39 workspace at ws+3392 length ws+8
void f353_reduce_39(void) {

	i8 v9722 = (i8)(intptr_t)(ws+3328);
	i8 v9723 = *(i8*)(intptr_t)v9722;
	*(i8*)(intptr_t)(ws+3400) = v9723;
	i8 v9724 = (i8)(intptr_t)(ws+3312);
	i8 v9725 = *(i8*)(intptr_t)v9724;
	*(i8*)(intptr_t)(ws+3408) = v9725;
	i8 v9726 = (i8)(intptr_t)(f283_ExprSub);

	((void(*)(void))(intptr_t)v9726)();

	i8 v9727 = *(i8*)(intptr_t)(ws+3416);
	i8 v9728 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9728 = v9727;

	i8 v9729 = (i8)(intptr_t)(ws+3392);
	i8 v9730 = *(i8*)(intptr_t)v9729;
	i8 v9731 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9731 = v9730;

	i1 v9732 = (i1)+14;
	*(i1*)(intptr_t)(ws+3504) = v9732;
	i8 v9733 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9733;
	i8 v9734 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9734)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_40 workspace at ws+3392 length ws+8
void f354_reduce_40(void) {

	i1 v9735 = (i1)+161;
	*(i1*)(intptr_t)(ws+3400) = v9735;
	i1 v9736 = (i1)+161;
	*(i1*)(intptr_t)(ws+3401) = v9736;
	i8 v9737 = (i8)(intptr_t)(ws+3328);
	i8 v9738 = *(i8*)(intptr_t)v9737;
	*(i8*)(intptr_t)(ws+3408) = v9738;
	i8 v9739 = (i8)(intptr_t)(ws+3312);
	i8 v9740 = *(i8*)(intptr_t)v9739;
	*(i8*)(intptr_t)(ws+3416) = v9740;
	i8 v9741 = (i8)(intptr_t)(f285_Expr2Simple);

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
	i8 v9748 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9748;
	i8 v9749 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9749)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_41 workspace at ws+3392 length ws+8
void f355_reduce_41(void) {

	i1 v9750 = (i1)+141;
	*(i1*)(intptr_t)(ws+3400) = v9750;
	i1 v9751 = (i1)+136;
	*(i1*)(intptr_t)(ws+3401) = v9751;
	i8 v9752 = (i8)(intptr_t)(ws+3328);
	i8 v9753 = *(i8*)(intptr_t)v9752;
	*(i8*)(intptr_t)(ws+3408) = v9753;
	i8 v9754 = (i8)(intptr_t)(ws+3312);
	i8 v9755 = *(i8*)(intptr_t)v9754;
	*(i8*)(intptr_t)(ws+3416) = v9755;
	i8 v9756 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9756)();

	i8 v9757 = *(i8*)(intptr_t)(ws+3424);
	i8 v9758 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9758 = v9757;

	i8 v9759 = (i8)(intptr_t)(ws+3392);
	i8 v9760 = *(i8*)(intptr_t)v9759;
	i8 v9761 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9761 = v9760;

	i1 v9762 = (i1)+23;
	*(i1*)(intptr_t)(ws+3504) = v9762;
	i8 v9763 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9763;
	i8 v9764 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9764)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_42 workspace at ws+3392 length ws+8
void f356_reduce_42(void) {

	i1 v9765 = (i1)+151;
	*(i1*)(intptr_t)(ws+3400) = v9765;
	i1 v9766 = (i1)+146;
	*(i1*)(intptr_t)(ws+3401) = v9766;
	i8 v9767 = (i8)(intptr_t)(ws+3328);
	i8 v9768 = *(i8*)(intptr_t)v9767;
	*(i8*)(intptr_t)(ws+3408) = v9768;
	i8 v9769 = (i8)(intptr_t)(ws+3312);
	i8 v9770 = *(i8*)(intptr_t)v9769;
	*(i8*)(intptr_t)(ws+3416) = v9770;
	i8 v9771 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9771)();

	i8 v9772 = *(i8*)(intptr_t)(ws+3424);
	i8 v9773 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9773 = v9772;

	i8 v9774 = (i8)(intptr_t)(ws+3392);
	i8 v9775 = *(i8*)(intptr_t)v9774;
	i8 v9776 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9776 = v9775;

	i1 v9777 = (i1)+18;
	*(i1*)(intptr_t)(ws+3504) = v9777;
	i8 v9778 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9778;
	i8 v9779 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9779)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_43 workspace at ws+3392 length ws+8
void f357_reduce_43(void) {

	i1 v9780 = (i1)+176;
	*(i1*)(intptr_t)(ws+3400) = v9780;
	i1 v9781 = (i1)+176;
	*(i1*)(intptr_t)(ws+3401) = v9781;
	i8 v9782 = (i8)(intptr_t)(ws+3328);
	i8 v9783 = *(i8*)(intptr_t)v9782;
	*(i8*)(intptr_t)(ws+3408) = v9783;
	i8 v9784 = (i8)(intptr_t)(ws+3312);
	i8 v9785 = *(i8*)(intptr_t)v9784;
	*(i8*)(intptr_t)(ws+3416) = v9785;
	i8 v9786 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9786)();

	i8 v9787 = *(i8*)(intptr_t)(ws+3424);
	i8 v9788 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9788 = v9787;

	i8 v9789 = (i8)(intptr_t)(ws+3392);
	i8 v9790 = *(i8*)(intptr_t)v9789;
	i8 v9791 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9791 = v9790;

	i1 v9792 = (i1)+50;
	*(i1*)(intptr_t)(ws+3504) = v9792;
	i8 v9793 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9793;
	i8 v9794 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9794)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_44 workspace at ws+3392 length ws+8
void f358_reduce_44(void) {

	i1 v9795 = (i1)+166;
	*(i1*)(intptr_t)(ws+3400) = v9795;
	i1 v9796 = (i1)+166;
	*(i1*)(intptr_t)(ws+3401) = v9796;
	i8 v9797 = (i8)(intptr_t)(ws+3328);
	i8 v9798 = *(i8*)(intptr_t)v9797;
	*(i8*)(intptr_t)(ws+3408) = v9798;
	i8 v9799 = (i8)(intptr_t)(ws+3312);
	i8 v9800 = *(i8*)(intptr_t)v9799;
	*(i8*)(intptr_t)(ws+3416) = v9800;
	i8 v9801 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9801)();

	i8 v9802 = *(i8*)(intptr_t)(ws+3424);
	i8 v9803 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9803 = v9802;

	i8 v9804 = (i8)(intptr_t)(ws+3392);
	i8 v9805 = *(i8*)(intptr_t)v9804;
	i8 v9806 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9806 = v9805;

	i1 v9807 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9807;
	i8 v9808 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9808;
	i8 v9809 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9809)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_45 workspace at ws+3392 length ws+8
void f359_reduce_45(void) {

	i1 v9810 = (i1)+171;
	*(i1*)(intptr_t)(ws+3400) = v9810;
	i1 v9811 = (i1)+171;
	*(i1*)(intptr_t)(ws+3401) = v9811;
	i8 v9812 = (i8)(intptr_t)(ws+3328);
	i8 v9813 = *(i8*)(intptr_t)v9812;
	*(i8*)(intptr_t)(ws+3408) = v9813;
	i8 v9814 = (i8)(intptr_t)(ws+3312);
	i8 v9815 = *(i8*)(intptr_t)v9814;
	*(i8*)(intptr_t)(ws+3416) = v9815;
	i8 v9816 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9816)();

	i8 v9817 = *(i8*)(intptr_t)(ws+3424);
	i8 v9818 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9818 = v9817;

	i8 v9819 = (i8)(intptr_t)(ws+3392);
	i8 v9820 = *(i8*)(intptr_t)v9819;
	i8 v9821 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9821 = v9820;

	i1 v9822 = (i1)+49;
	*(i1*)(intptr_t)(ws+3504) = v9822;
	i8 v9823 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9823;
	i8 v9824 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9824)();

}
	void f288_ExprShift(void);
	void f305_yy_destructor(void);

// reduce_46 workspace at ws+3392 length ws+8
void f360_reduce_46(void) {

	i1 v9825 = (i1)+116;
	*(i1*)(intptr_t)(ws+3400) = v9825;
	i1 v9826 = (i1)+116;
	*(i1*)(intptr_t)(ws+3401) = v9826;
	i8 v9827 = (i8)(intptr_t)(ws+3328);
	i8 v9828 = *(i8*)(intptr_t)v9827;
	*(i8*)(intptr_t)(ws+3408) = v9828;
	i8 v9829 = (i8)(intptr_t)(ws+3312);
	i8 v9830 = *(i8*)(intptr_t)v9829;
	*(i8*)(intptr_t)(ws+3416) = v9830;
	i8 v9831 = (i8)(intptr_t)(f288_ExprShift);

	((void(*)(void))(intptr_t)v9831)();

	i8 v9832 = *(i8*)(intptr_t)(ws+3424);
	i8 v9833 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9833 = v9832;

	i8 v9834 = (i8)(intptr_t)(ws+3392);
	i8 v9835 = *(i8*)(intptr_t)v9834;
	i8 v9836 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9836 = v9835;

	i1 v9837 = (i1)+57;
	*(i1*)(intptr_t)(ws+3504) = v9837;
	i8 v9838 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9838;
	i8 v9839 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9839)();

}
	void f288_ExprShift(void);
	void f305_yy_destructor(void);

// reduce_47 workspace at ws+3392 length ws+8
void f361_reduce_47(void) {

	i1 v9840 = (i1)+126;
	*(i1*)(intptr_t)(ws+3400) = v9840;
	i1 v9841 = (i1)+121;
	*(i1*)(intptr_t)(ws+3401) = v9841;
	i8 v9842 = (i8)(intptr_t)(ws+3328);
	i8 v9843 = *(i8*)(intptr_t)v9842;
	*(i8*)(intptr_t)(ws+3408) = v9843;
	i8 v9844 = (i8)(intptr_t)(ws+3312);
	i8 v9845 = *(i8*)(intptr_t)v9844;
	*(i8*)(intptr_t)(ws+3416) = v9845;
	i8 v9846 = (i8)(intptr_t)(f288_ExprShift);

	((void(*)(void))(intptr_t)v9846)();

	i8 v9847 = *(i8*)(intptr_t)(ws+3424);
	i8 v9848 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9848 = v9847;

	i8 v9849 = (i8)(intptr_t)(ws+3392);
	i8 v9850 = *(i8*)(intptr_t)v9849;
	i8 v9851 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9851 = v9850;

	i1 v9852 = (i1)+58;
	*(i1*)(intptr_t)(ws+3504) = v9852;
	i8 v9853 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9853;
	i8 v9854 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9854)();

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

	i8 v9855 = (i8)(intptr_t)(ws+3312);
	i8 v9856 = *(i8*)(intptr_t)v9855;
	*(i8*)(intptr_t)(ws+3544) = v9856;
	i8 v9857 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v9857)();

	i8 v9858 = (i8)(intptr_t)(ws+3328);
	i8 v9859 = *(i8*)(intptr_t)v9858;
	i8 v9860 = (0U+v9859)+(i8)(+24);
	i8 v9861 = *(i8*)(intptr_t)v9860;
	i8 v9862 = (i8)+0;
	if (v9861==v9862) goto c01_0821; else goto c01_0822;

c01_0822:;

	i8 v9863 = (i8)(intptr_t)(ws+3328);
	i8 v9864 = *(i8*)(intptr_t)v9863;
	i8 v9865 = (0U+v9864)+(i8)(+24);
	i8 v9866 = *(i8*)(intptr_t)v9865;
	i8 v9867 = (0U+v9866)+(i8)(+48);
	i2 v9868 = *(i2*)(intptr_t)v9867;
	i8 v9869 = (i8)(intptr_t)(ws+3312);
	i8 v9870 = *(i8*)(intptr_t)v9869;
	i8 v9871 = (0U+v9870)+(i8)(+48);
	i2 v9872 = *(i2*)(intptr_t)v9871;
	if (v9868==v9872) goto c01_0821; else goto c01_0820;

c01_0820:;

	i8 v9873 = (i8)(intptr_t)(ws+3328);
	i8 v9874 = *(i8*)(intptr_t)v9873;
	i8 v9875 = (0U+v9874)+(i8)(+24);
	i8 v9876 = *(i8*)(intptr_t)v9875;
	*(i8*)(intptr_t)(ws+3568) = v9876;
	i8 v9877 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9877)();

	i1 v9878 = *(i1*)(intptr_t)(ws+3576);
	i8 v9879 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9879 = v9878;

	i8 v9880 = (i8)(intptr_t)(ws+3312);
	i8 v9881 = *(i8*)(intptr_t)v9880;
	*(i8*)(intptr_t)(ws+3568) = v9881;
	i8 v9882 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9882)();

	i1 v9883 = *(i1*)(intptr_t)(ws+3576);
	i8 v9884 = (i8)(intptr_t)(ws+3393);
	*(i1*)(intptr_t)v9884 = v9883;

	i8 v9885 = (i8)(intptr_t)(ws+3328);
	i8 v9886 = *(i8*)(intptr_t)v9885;
	i8 v9887 = (0U+v9886)+(i8)(+48);
	i1 v9888 = *(i1*)(intptr_t)v9887;
	i1 v9889 = (i1)+40;
	if (v9888==v9889) goto c01_082b; else goto c01_082c;

c01_082c:;

	i8 v9890 = (i8)(intptr_t)(ws+3392);
	i1 v9891 = *(i1*)(intptr_t)v9890;
	i1 v9892 = (i1)+0;
	if (v9891==v9892) goto c01_082d; else goto c01_082a;

c01_082d:;

	i8 v9893 = (i8)(intptr_t)(ws+3393);
	i1 v9894 = *(i1*)(intptr_t)v9893;
	i1 v9895 = (i1)+0;
	if (v9894==v9895) goto c01_082b; else goto c01_082a;

c01_082a:;

	i8 v9896 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+3696) = v9896;
	i8 v9897 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9897)();

c01_082b:;

c01_0823:;

	i8 v9898 = (i8)(intptr_t)(ws+3328);
	i8 v9899 = *(i8*)(intptr_t)v9898;
	i8 v9900 = (0U+v9899)+(i8)(+24);
	i8 v9901 = *(i8*)(intptr_t)v9900;
	*(i8*)(intptr_t)(ws+3480) = v9901;
	i8 v9902 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v9902)();

	i1 v9903 = *(i1*)(intptr_t)(ws+3488);
	i8 v9904 = (i8)(intptr_t)(ws+3394);
	*(i1*)(intptr_t)v9904 = v9903;

	i8 v9905 = (i8)(intptr_t)(ws+3312);
	i8 v9906 = *(i8*)(intptr_t)v9905;
	i8 v9907 = (0U+v9906)+(i8)(+48);
	i2 v9908 = *(i2*)(intptr_t)v9907;
	i1 v9909 = v9908;
	*(i1*)(intptr_t)(ws+3504) = v9909;
	i8 v9910 = (i8)(intptr_t)(ws+3328);
	i8 v9911 = *(i8*)(intptr_t)v9910;
	*(i8*)(intptr_t)(ws+3512) = v9911;
	i8 v9912 = (i8)(intptr_t)(ws+3394);
	i1 v9913 = *(i1*)(intptr_t)v9912;
	*(i1*)(intptr_t)(ws+3520) = v9913;
	i8 v9914 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v9914)();

	i8 v9915 = *(i8*)(intptr_t)(ws+3528);
	i8 v9916 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9916 = v9915;

	i8 v9917 = (i8)(intptr_t)(ws+3400);
	i8 v9918 = *(i8*)(intptr_t)v9917;
	i8 v9919 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9919 = v9918;

	goto c01_081b;

c01_0821:;

	i8 v9920 = (i8)(intptr_t)(ws+3328);
	i8 v9921 = *(i8*)(intptr_t)v9920;
	i8 v9922 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9922 = v9921;

c01_081b:;

	i8 v9923 = (i8)(intptr_t)(ws+3312);
	i8 v9924 = *(i8*)(intptr_t)v9923;
	i8 v9925 = (i8)(intptr_t)(ws+3304);
	i8 v9926 = *(i8*)(intptr_t)v9925;
	i8 v9927 = (0U+v9926)+(i8)(+24);
	*(i8*)(intptr_t)v9927 = v9924;

	i8 v9928 = (i8)(intptr_t)(ws+3304);
	i8 v9929 = *(i8*)(intptr_t)v9928;
	i8 v9930 = (0U+v9929)+(i8)(+48);
	i1 v9931 = *(i1*)(intptr_t)v9930;
	i1 v9932 = (i1)+40;
	if (v9931==v9932) goto c01_0831; else goto c01_0832;

c01_0831:;

	i8 v9933 = (i8)(intptr_t)(ws+3304);
	i8 v9934 = *(i8*)(intptr_t)v9933;
	i4 v9935 = *(i4*)(intptr_t)v9934;
	*(i4*)(intptr_t)(ws+3696) = v9935;
	i8 v9936 = (i8)(intptr_t)(ws+3312);
	i8 v9937 = *(i8*)(intptr_t)v9936;
	*(i8*)(intptr_t)(ws+3704) = v9937;
	i8 v9938 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v9938)();

	i4 v9939 = *(i4*)(intptr_t)(ws+3712);
	i8 v9940 = (i8)(intptr_t)(ws+3408);
	*(i4*)(intptr_t)v9940 = v9939;

	i8 v9941 = (i8)(intptr_t)(ws+3408);
	i4 v9942 = *(i4*)(intptr_t)v9941;
	i8 v9943 = (i8)(intptr_t)(ws+3304);
	i8 v9944 = *(i8*)(intptr_t)v9943;
	*(i4*)(intptr_t)v9944 = v9942;

c01_0832:;

c01_082e:;

	i1 v9945 = (i1)+59;
	*(i1*)(intptr_t)(ws+3504) = v9945;
	i8 v9946 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9946;
	i8 v9947 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9947)();

}
	void f236_UndoLValue(void);
	void f233_IsScalar(void);
const i1 c01_s017d[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x74,0x61,0x6b,0x65,0x20,0x74,0x68,0x65,0x20,0x61,0x64,0x64,0x72,0x65,0x73,0x73,0x20,0x6f,0x66,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0 };
	void f77_SimpleError(void);

// reduce_49 workspace at ws+3392 length ws+17
void f363_reduce_49(void) {

	i8 v9948 = (i8)(intptr_t)(ws+3312);
	i8 v9949 = *(i8*)(intptr_t)v9948;
	*(i8*)(intptr_t)(ws+3440) = v9949;
	i8 v9950 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v9950)();

	i8 v9951 = *(i8*)(intptr_t)(ws+3448);
	i8 v9952 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9952 = v9951;

	i8 v9953 = (i8)(intptr_t)(ws+3392);
	i8 v9954 = *(i8*)(intptr_t)v9953;
	i8 v9955 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9955 = v9954;

	i8 v9956 = (i8)(intptr_t)(ws+3304);
	i8 v9957 = *(i8*)(intptr_t)v9956;
	i8 v9958 = (0U+v9957)+(i8)(+48);
	i1 v9959 = *(i1*)(intptr_t)v9958;
	i1 v9960 = (i1)+42;
	if (v9959==v9960) goto c01_0836; else goto c01_0837;

c01_0836:;

	i8 v9961 = (i8)(intptr_t)(ws+3304);
	i8 v9962 = *(i8*)(intptr_t)v9961;
	i8 v9963 = *(i8*)(intptr_t)v9962;
	i8 v9964 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9964 = v9963;

	i8 v9965 = (i8)(intptr_t)(ws+3400);
	i8 v9966 = *(i8*)(intptr_t)v9965;
	i8 v9967 = *(i8*)(intptr_t)v9966;
	i8 v9968 = *(i8*)(intptr_t)v9967;
	*(i8*)(intptr_t)(ws+3552) = v9968;
	i8 v9969 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v9969)();

	i1 v9970 = *(i1*)(intptr_t)(ws+3560);
	i8 v9971 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v9971 = v9970;

	i8 v9972 = (i8)(intptr_t)(ws+3408);
	i1 v9973 = *(i1*)(intptr_t)v9972;
	i1 v9974 = (i1)+0;
	if (v9973==v9974) goto c01_083c; else goto c01_083b;

c01_083b:;

	i8 v9975 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+3696) = v9975;
	i8 v9976 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9976)();

c01_083c:;

c01_0838:;

c01_0837:;

c01_0833:;

}
	void f236_UndoLValue(void);
	void f305_yy_destructor(void);

// reduce_50 workspace at ws+3392 length ws+8
void f364_reduce_50(void) {

	i8 v9977 = (i8)(intptr_t)(ws+3312);
	i8 v9978 = *(i8*)(intptr_t)v9977;
	*(i8*)(intptr_t)(ws+3440) = v9978;
	i8 v9979 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v9979)();

	i8 v9980 = *(i8*)(intptr_t)(ws+3448);
	i8 v9981 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9981 = v9980;

	i8 v9982 = (i8)(intptr_t)(ws+3392);
	i8 v9983 = *(i8*)(intptr_t)v9982;
	i8 v9984 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9984 = v9983;

	i1 v9985 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9985;
	i8 v9986 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9986;
	i8 v9987 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9987)();

}
	void f69_IsPtr(void);
	void f294_parser_i_bad_next_prev(void);
	void f132_MidConstant(void);
	void f175_MidC2Op(void);

// reduce_51 workspace at ws+3392 length ws+24
void f365_reduce_51(void) {

	i8 v9988 = (i8)(intptr_t)(ws+3312);
	i8 v9989 = *(i8*)(intptr_t)v9988;
	i8 v9990 = (0U+v9989)+(i8)(+24);
	i8 v9991 = *(i8*)(intptr_t)v9990;
	*(i8*)(intptr_t)(ws+3568) = v9991;
	i8 v9992 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9992)();

	i1 v9993 = *(i1*)(intptr_t)(ws+3576);
	i8 v9994 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9994 = v9993;

	i8 v9995 = (i8)(intptr_t)(ws+3392);
	i1 v9996 = *(i1*)(intptr_t)v9995;
	i1 v9997 = (i1)+0;
	if (v9996==v9997) goto c01_0840; else goto c01_0841;

c01_0840:;

	i8 v9998 = (i8)(intptr_t)(f294_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v9998)();

c01_0841:;

c01_083d:;

	i8 v9999 = (i8)(intptr_t)(ws+3312);
	i8 v10000 = *(i8*)(intptr_t)v9999;
	i8 v10001 = (0U+v10000)+(i8)(+24);
	i8 v10002 = *(i8*)(intptr_t)v10001;
	i8 v10003 = *(i8*)(intptr_t)v10002;
	i8 v10004 = (0U+v10003)+(i8)(+50);
	i2 v10005 = *(i2*)(intptr_t)v10004;
	i4 v10006 = v10005;
	*(i4*)(intptr_t)(ws+3624) = v10006;
	i8 v10007 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10007)();

	i8 v10008 = *(i8*)(intptr_t)(ws+3632);
	i8 v10009 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10009 = v10008;

	i1 v10010 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10010;
	i8 v10011 = (i8)(intptr_t)(ws+1536);
	i8 v10012 = *(i8*)(intptr_t)v10011;
	i8 v10013 = (0U+v10012)+(i8)(+48);
	i2 v10014 = *(i2*)(intptr_t)v10013;
	i1 v10015 = v10014;
	*(i1*)(intptr_t)(ws+3505) = v10015;
	i8 v10016 = (i8)(intptr_t)(ws+3312);
	i8 v10017 = *(i8*)(intptr_t)v10016;
	*(i8*)(intptr_t)(ws+3512) = v10017;
	i8 v10018 = (i8)(intptr_t)(ws+3400);
	i8 v10019 = *(i8*)(intptr_t)v10018;
	*(i8*)(intptr_t)(ws+3520) = v10019;
	i8 v10020 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10020)();

	i8 v10021 = *(i8*)(intptr_t)(ws+3528);
	i8 v10022 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10022 = v10021;

	i8 v10023 = (i8)(intptr_t)(ws+3408);
	i8 v10024 = *(i8*)(intptr_t)v10023;
	i8 v10025 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10025 = v10024;

	i8 v10026 = (i8)(intptr_t)(ws+3312);
	i8 v10027 = *(i8*)(intptr_t)v10026;
	i8 v10028 = (0U+v10027)+(i8)(+24);
	i8 v10029 = *(i8*)(intptr_t)v10028;
	i8 v10030 = (i8)(intptr_t)(ws+3304);
	i8 v10031 = *(i8*)(intptr_t)v10030;
	i8 v10032 = (0U+v10031)+(i8)(+24);
	*(i8*)(intptr_t)v10032 = v10029;

}
	void f69_IsPtr(void);
	void f294_parser_i_bad_next_prev(void);
	void f132_MidConstant(void);
	void f175_MidC2Op(void);

// reduce_52 workspace at ws+3392 length ws+24
void f366_reduce_52(void) {

	i8 v10033 = (i8)(intptr_t)(ws+3312);
	i8 v10034 = *(i8*)(intptr_t)v10033;
	i8 v10035 = (0U+v10034)+(i8)(+24);
	i8 v10036 = *(i8*)(intptr_t)v10035;
	*(i8*)(intptr_t)(ws+3568) = v10036;
	i8 v10037 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10037)();

	i1 v10038 = *(i1*)(intptr_t)(ws+3576);
	i8 v10039 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10039 = v10038;

	i8 v10040 = (i8)(intptr_t)(ws+3392);
	i1 v10041 = *(i1*)(intptr_t)v10040;
	i1 v10042 = (i1)+0;
	if (v10041==v10042) goto c01_0845; else goto c01_0846;

c01_0845:;

	i8 v10043 = (i8)(intptr_t)(f294_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v10043)();

c01_0846:;

c01_0842:;

	i8 v10044 = (i8)(intptr_t)(ws+3312);
	i8 v10045 = *(i8*)(intptr_t)v10044;
	i8 v10046 = (0U+v10045)+(i8)(+24);
	i8 v10047 = *(i8*)(intptr_t)v10046;
	i8 v10048 = *(i8*)(intptr_t)v10047;
	i8 v10049 = (0U+v10048)+(i8)(+50);
	i2 v10050 = *(i2*)(intptr_t)v10049;
	i4 v10051 = v10050;
	*(i4*)(intptr_t)(ws+3624) = v10051;
	i8 v10052 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10052)();

	i8 v10053 = *(i8*)(intptr_t)(ws+3632);
	i8 v10054 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10054 = v10053;

	i1 v10055 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v10055;
	i8 v10056 = (i8)(intptr_t)(ws+1536);
	i8 v10057 = *(i8*)(intptr_t)v10056;
	i8 v10058 = (0U+v10057)+(i8)(+48);
	i2 v10059 = *(i2*)(intptr_t)v10058;
	i1 v10060 = v10059;
	*(i1*)(intptr_t)(ws+3505) = v10060;
	i8 v10061 = (i8)(intptr_t)(ws+3312);
	i8 v10062 = *(i8*)(intptr_t)v10061;
	*(i8*)(intptr_t)(ws+3512) = v10062;
	i8 v10063 = (i8)(intptr_t)(ws+3400);
	i8 v10064 = *(i8*)(intptr_t)v10063;
	*(i8*)(intptr_t)(ws+3520) = v10064;
	i8 v10065 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10065)();

	i8 v10066 = *(i8*)(intptr_t)(ws+3528);
	i8 v10067 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10067 = v10066;

	i8 v10068 = (i8)(intptr_t)(ws+3408);
	i8 v10069 = *(i8*)(intptr_t)v10068;
	i8 v10070 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10070 = v10069;

	i8 v10071 = (i8)(intptr_t)(ws+3312);
	i8 v10072 = *(i8*)(intptr_t)v10071;
	i8 v10073 = (0U+v10072)+(i8)(+24);
	i8 v10074 = *(i8*)(intptr_t)v10073;
	i8 v10075 = (i8)(intptr_t)(ws+3304);
	i8 v10076 = *(i8*)(intptr_t)v10075;
	i8 v10077 = (0U+v10076)+(i8)(+24);
	*(i8*)(intptr_t)v10077 = v10074;

}
	void f132_MidConstant(void);

// reduce_53 workspace at ws+3392 length ws+8
void f367_reduce_53(void) {

	i8 v10078 = (i8)(intptr_t)(ws+3312);
	i8 v10079 = *(i8*)(intptr_t)v10078;
	i8 v10080 = (0U+v10079)+(i8)(+48);
	i2 v10081 = *(i2*)(intptr_t)v10080;
	i4 v10082 = v10081;
	*(i4*)(intptr_t)(ws+3624) = v10082;
	i8 v10083 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10083)();

	i8 v10084 = *(i8*)(intptr_t)(ws+3632);
	i8 v10085 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10085 = v10084;

	i8 v10086 = (i8)(intptr_t)(ws+3392);
	i8 v10087 = *(i8*)(intptr_t)v10086;
	i8 v10088 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10088 = v10087;

}
	void f229_IsArray(void);
const i1 c01_s017e[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f132_MidConstant(void);

// reduce_54 workspace at ws+3392 length ws+16
void f368_reduce_54(void) {

	i8 v10089 = (i8)(intptr_t)(ws+3312);
	i8 v10090 = *(i8*)(intptr_t)v10089;
	*(i8*)(intptr_t)(ws+3504) = v10090;
	i8 v10091 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10091)();

	i1 v10092 = *(i1*)(intptr_t)(ws+3512);
	i8 v10093 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10093 = v10092;

	i8 v10094 = (i8)(intptr_t)(ws+3392);
	i1 v10095 = *(i1*)(intptr_t)v10094;
	i1 v10096 = (i1)+0;
	if (v10095==v10096) goto c01_084a; else goto c01_084b;

c01_084a:;

	i8 v10097 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+3696) = v10097;
	i8 v10098 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10098)();

c01_084b:;

c01_0847:;

	i8 v10099 = (i8)(intptr_t)(ws+3312);
	i8 v10100 = *(i8*)(intptr_t)v10099;
	i8 v10101 = (0U+v10100)+(i8)(+8);
	i2 v10102 = *(i2*)(intptr_t)v10101;
	i4 v10103 = v10102;
	*(i4*)(intptr_t)(ws+3624) = v10103;
	i8 v10104 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10104)();

	i8 v10105 = *(i8*)(intptr_t)(ws+3632);
	i8 v10106 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10106 = v10105;

	i8 v10107 = (i8)(intptr_t)(ws+3400);
	i8 v10108 = *(i8*)(intptr_t)v10107;
	i8 v10109 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10109 = v10108;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s017f[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x76,0x61,0x6c,0x75,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// not_a_value workspace at ws+3432 length ws+0
void f370_not_a_value(void) {

	i8 v10110 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10110)();

	i8 v10111 = (i8)(intptr_t)(ws+3312);
	i8 v10112 = *(i8*)(intptr_t)v10111;
	i8 v10113 = (0U+v10112)+(i8)(+8);
	i8 v10114 = *(i8*)(intptr_t)v10113;
	*(i8*)(intptr_t)(ws+3744) = v10114;
	i8 v10115 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10115)();

	i8 v10116 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+3744) = v10116;
	i8 v10117 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10117)();

	i8 v10118 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10118)();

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


	i8 v10119 = (i8)(intptr_t)(ws+3312);
	i8 v10120 = *(i8*)(intptr_t)v10119;
	i8 v10121 = (0U+v10120)+(i8)(+32);
	i1 v10122 = *(i1*)(intptr_t)v10121;

	if (v10122 != (i1)(+7)) goto c01_084d;

	i8 v10123 = (i8)(intptr_t)(ws+3312);
	i8 v10124 = *(i8*)(intptr_t)v10123;
	i4 v10125 = *(i4*)(intptr_t)v10124;
	*(i4*)(intptr_t)(ws+3624) = v10125;
	i8 v10126 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10126)();

	i8 v10127 = *(i8*)(intptr_t)(ws+3632);
	i8 v10128 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10128 = v10127;

	i8 v10129 = (i8)(intptr_t)(ws+3392);
	i8 v10130 = *(i8*)(intptr_t)v10129;
	i8 v10131 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10131 = v10130;

	goto c01_084c;

c01_084d:;

	if (v10122 != (i1)(+28)) goto c01_084e;

	i8 v10132 = (i8)(intptr_t)(ws+3312);
	i8 v10133 = *(i8*)(intptr_t)v10132;
	*(i8*)(intptr_t)(ws+3496) = v10133;
	i2 v10134 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10134;
	i8 v10135 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v10135)();

	i8 v10136 = *(i8*)(intptr_t)(ws+3512);
	i8 v10137 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10137 = v10136;

	i8 v10138 = (i8)(intptr_t)(ws+3400);
	i8 v10139 = *(i8*)(intptr_t)v10138;
	i8 v10140 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10140 = v10139;

	i8 v10141 = (i8)(intptr_t)(ws+3312);
	i8 v10142 = *(i8*)(intptr_t)v10141;
	i8 v10143 = *(i8*)(intptr_t)v10142;
	i8 v10144 = *(i8*)(intptr_t)v10143;
	*(i8*)(intptr_t)(ws+3504) = v10144;
	i8 v10145 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10145)();

	i8 v10146 = *(i8*)(intptr_t)(ws+3512);
	i8 v10147 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10147 = v10146;

	i8 v10148 = (i8)(intptr_t)(ws+3408);
	i8 v10149 = *(i8*)(intptr_t)v10148;
	i8 v10150 = (i8)(intptr_t)(ws+3304);
	i8 v10151 = *(i8*)(intptr_t)v10150;
	i8 v10152 = (0U+v10151)+(i8)(+24);
	*(i8*)(intptr_t)v10152 = v10149;

	i8 v10153 = (i8)(intptr_t)(ws+3304);
	i8 v10154 = *(i8*)(intptr_t)v10153;
	*(i8*)(intptr_t)(ws+3504) = v10154;
	i8 v10155 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10155)();

	i8 v10156 = *(i8*)(intptr_t)(ws+3512);
	i8 v10157 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10157 = v10156;

	i8 v10158 = (i8)(intptr_t)(ws+3416);
	i8 v10159 = *(i8*)(intptr_t)v10158;
	i8 v10160 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10160 = v10159;

	goto c01_084c;

c01_084e:;

	if (v10122 != (i1)(+30)) goto c01_084f;

	i8 v10161 = (i8)(intptr_t)(ws+3312);
	i8 v10162 = *(i8*)(intptr_t)v10161;
	i8 v10163 = *(i8*)(intptr_t)v10162;
	i8 v10164 = (0U+v10163)+(i8)(+52);
	i1 v10165 = *(i1*)(intptr_t)v10164;
	i1 v10166 = (i1)+6;
	if (v10165==v10166) goto c01_0853; else goto c01_0854;

c01_0853:;

	i8 v10167 = (i8)(intptr_t)(ws+3312);
	i8 v10168 = *(i8*)(intptr_t)v10167;
	i8 v10169 = *(i8*)(intptr_t)v10168;
	i8 v10170 = *(i8*)(intptr_t)v10169;
	*(i8*)(intptr_t)(ws+3432) = v10170;
	i8 v10171 = (i8)(intptr_t)(f135_MidSubref);

	((void(*)(void))(intptr_t)v10171)();

	i8 v10172 = *(i8*)(intptr_t)(ws+3440);
	i8 v10173 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10173 = v10172;

	i8 v10174 = (i8)(intptr_t)(ws+3424);
	i8 v10175 = *(i8*)(intptr_t)v10174;
	i8 v10176 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10176 = v10175;

	i8 v10177 = (i8)(intptr_t)(ws+3312);
	i8 v10178 = *(i8*)(intptr_t)v10177;
	i8 v10179 = *(i8*)(intptr_t)v10178;
	i8 v10180 = *(i8*)(intptr_t)v10179;
	i8 v10181 = (0U+v10180)+(i8)(+48);
	i8 v10182 = *(i8*)(intptr_t)v10181;
	i8 v10183 = (0U+v10182)+(i8)(+40);
	i8 v10184 = *(i8*)(intptr_t)v10183;
	i8 v10185 = (i8)(intptr_t)(ws+3304);
	i8 v10186 = *(i8*)(intptr_t)v10185;
	i8 v10187 = (0U+v10186)+(i8)(+24);
	*(i8*)(intptr_t)v10187 = v10184;

	goto c01_0850;

c01_0854:;

	i8 v10188 = (i8)(intptr_t)(f370_not_a_value);

	((void(*)(void))(intptr_t)v10188)();

c01_0850:;

	goto c01_084c;

c01_084f:;

	i8 v10189 = (i8)(intptr_t)(f370_not_a_value);

	((void(*)(void))(intptr_t)v10189)();

c01_084c:;


}
	void f69_IsPtr(void);
const i1 c01_s0180[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x64,0x65,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);

// reduce_56 workspace at ws+3392 length ws+16
void f371_reduce_56(void) {

	i8 v10190 = (i8)(intptr_t)(ws+3320);
	i8 v10191 = *(i8*)(intptr_t)v10190;
	i8 v10192 = (0U+v10191)+(i8)(+24);
	i8 v10193 = *(i8*)(intptr_t)v10192;
	*(i8*)(intptr_t)(ws+3568) = v10193;
	i8 v10194 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10194)();

	i1 v10195 = *(i1*)(intptr_t)(ws+3576);
	i8 v10196 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10196 = v10195;

	i8 v10197 = (i8)(intptr_t)(ws+3392);
	i1 v10198 = *(i1*)(intptr_t)v10197;
	i1 v10199 = (i1)+0;
	if (v10198==v10199) goto c01_0858; else goto c01_0859;

c01_0858:;

	i8 v10200 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+3696) = v10200;
	i8 v10201 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10201)();

c01_0859:;

c01_0855:;

	i8 v10202 = (i8)(intptr_t)(ws+3320);
	i8 v10203 = *(i8*)(intptr_t)v10202;
	*(i8*)(intptr_t)(ws+3504) = v10203;
	i8 v10204 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10204)();

	i8 v10205 = *(i8*)(intptr_t)(ws+3512);
	i8 v10206 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10206 = v10205;

	i8 v10207 = (i8)(intptr_t)(ws+3400);
	i8 v10208 = *(i8*)(intptr_t)v10207;
	i8 v10209 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10209 = v10208;

	i1 v10210 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10210;
	i8 v10211 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10211;
	i8 v10212 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10212)();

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

	i8 v10213 = (i8)(intptr_t)(ws+3336);
	i8 v10214 = *(i8*)(intptr_t)v10213;
	i8 v10215 = (0U+v10214)+(i8)(+24);
	i8 v10216 = *(i8*)(intptr_t)v10215;
	i8 v10217 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10217 = v10216;

	i8 v10218 = (i8)(intptr_t)(ws+3336);
	i8 v10219 = *(i8*)(intptr_t)v10218;
	*(i8*)(intptr_t)(ws+3504) = v10219;
	i8 v10220 = (i8)(intptr_t)(f238_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10220)();

	i8 v10221 = *(i8*)(intptr_t)(ws+3512);
	i8 v10222 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10222 = v10221;

	i8 v10223 = (i8)(intptr_t)(ws+3400);
	i8 v10224 = *(i8*)(intptr_t)v10223;
	i8 v10225 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10225 = v10224;

	i8 v10226 = (i8)(intptr_t)(ws+3392);
	i8 v10227 = *(i8*)(intptr_t)v10226;
	*(i8*)(intptr_t)(ws+3504) = v10227;
	i8 v10228 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10228)();

	i1 v10229 = *(i1*)(intptr_t)(ws+3512);
	i8 v10230 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10230 = v10229;

	i8 v10231 = (i8)(intptr_t)(ws+3416);
	i1 v10232 = *(i1*)(intptr_t)v10231;
	i1 v10233 = (i1)+0;
	if (v10232==v10233) goto c01_085d; else goto c01_085e;

c01_085d:;

	i8 v10234 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10234)();

	i8 v10235 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+3744) = v10235;
	i8 v10236 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10236)();

	i8 v10237 = (i8)(intptr_t)(ws+3392);
	i8 v10238 = *(i8*)(intptr_t)v10237;
	i8 v10239 = (0U+v10238)+(i8)(+32);
	i8 v10240 = *(i8*)(intptr_t)v10239;
	i8 v10241 = (0U+v10240)+(i8)(+8);
	i8 v10242 = *(i8*)(intptr_t)v10241;
	*(i8*)(intptr_t)(ws+3744) = v10242;
	i8 v10243 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10243)();

	i8 v10244 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10244)();

c01_085e:;

c01_085a:;

	i8 v10245 = (i8)(intptr_t)(ws+3320);
	i8 v10246 = *(i8*)(intptr_t)v10245;
	*(i8*)(intptr_t)(ws+3504) = v10246;
	i8 v10247 = (i8)(intptr_t)(ws+3392);
	i8 v10248 = *(i8*)(intptr_t)v10247;
	i8 v10249 = (0U+v10248)+(i8)(+16);
	i8 v10250 = *(i8*)(intptr_t)v10249;
	*(i8*)(intptr_t)(ws+3512) = v10250;
	i8 v10251 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v10251)();

	i8 v10252 = (i8)(intptr_t)(ws+3320);
	i8 v10253 = *(i8*)(intptr_t)v10252;
	i8 v10254 = (0U+v10253)+(i8)(+24);
	i8 v10255 = *(i8*)(intptr_t)v10254;
	*(i8*)(intptr_t)(ws+3568) = v10255;
	i8 v10256 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v10256)();

	i1 v10257 = *(i1*)(intptr_t)(ws+3576);
	i8 v10258 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v10258 = v10257;

	i8 v10259 = (i8)(intptr_t)(ws+3417);
	i1 v10260 = *(i1*)(intptr_t)v10259;
	i1 v10261 = (i1)+0;
	if (v10260==v10261) goto c01_0862; else goto c01_0863;

c01_0862:;

	i8 v10262 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+3696) = v10262;
	i8 v10263 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10263)();

c01_0863:;

c01_085f:;

	i8 v10264 = (i8)(intptr_t)(ws+3392);
	i8 v10265 = *(i8*)(intptr_t)v10264;
	i8 v10266 = *(i8*)(intptr_t)v10265;
	i8 v10267 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10267 = v10266;

	i8 v10268 = (i8)(intptr_t)(ws+1536);
	i8 v10269 = *(i8*)(intptr_t)v10268;
	i8 v10270 = (0U+v10269)+(i8)(+48);
	i2 v10271 = *(i2*)(intptr_t)v10270;
	i1 v10272 = v10271;
	i8 v10273 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v10273 = v10272;

	i8 v10274 = (i8)(intptr_t)(ws+3432);
	i1 v10275 = *(i1*)(intptr_t)v10274;
	*(i1*)(intptr_t)(ws+3504) = v10275;
	i8 v10276 = (i8)(intptr_t)(ws+3320);
	i8 v10277 = *(i8*)(intptr_t)v10276;
	*(i8*)(intptr_t)(ws+3512) = v10277;
	i1 v10278 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10278;
	i8 v10279 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v10279)();

	i8 v10280 = *(i8*)(intptr_t)(ws+3528);
	i8 v10281 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10281 = v10280;

	i8 v10282 = (i8)(intptr_t)(ws+3424);
	i8 v10283 = *(i8*)(intptr_t)v10282;
	i8 v10284 = (0U+v10283)+(i8)(+50);
	i2 v10285 = *(i2*)(intptr_t)v10284;
	i4 v10286 = v10285;
	*(i4*)(intptr_t)(ws+3624) = v10286;
	i8 v10287 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10287)();

	i8 v10288 = *(i8*)(intptr_t)(ws+3632);
	i8 v10289 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10289 = v10288;

	i1 v10290 = (i1)+161;
	*(i1*)(intptr_t)(ws+3504) = v10290;
	i8 v10291 = (i8)(intptr_t)(ws+3432);
	i1 v10292 = *(i1*)(intptr_t)v10291;
	*(i1*)(intptr_t)(ws+3505) = v10292;
	i8 v10293 = (i8)(intptr_t)(ws+3440);
	i8 v10294 = *(i8*)(intptr_t)v10293;
	*(i8*)(intptr_t)(ws+3512) = v10294;
	i8 v10295 = (i8)(intptr_t)(ws+3448);
	i8 v10296 = *(i8*)(intptr_t)v10295;
	*(i8*)(intptr_t)(ws+3520) = v10296;
	i8 v10297 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10297)();

	i8 v10298 = *(i8*)(intptr_t)(ws+3528);
	i8 v10299 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10299 = v10298;

	i8 v10300 = (i8)(intptr_t)(ws+3456);
	i8 v10301 = *(i8*)(intptr_t)v10300;
	i8 v10302 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10302 = v10301;

	i8 v10303 = (i8)(intptr_t)(ws+1536);
	i8 v10304 = *(i8*)(intptr_t)v10303;
	i8 v10305 = (i8)(intptr_t)(ws+3464);
	i8 v10306 = *(i8*)(intptr_t)v10305;
	i8 v10307 = (0U+v10306)+(i8)(+24);
	*(i8*)(intptr_t)v10307 = v10304;

	i1 v10308 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10308;
	i8 v10309 = (i8)(intptr_t)(ws+3432);
	i1 v10310 = *(i1*)(intptr_t)v10309;
	*(i1*)(intptr_t)(ws+3505) = v10310;
	i8 v10311 = (i8)(intptr_t)(ws+3408);
	i8 v10312 = *(i8*)(intptr_t)v10311;
	*(i8*)(intptr_t)(ws+3512) = v10312;
	i8 v10313 = (i8)(intptr_t)(ws+3464);
	i8 v10314 = *(i8*)(intptr_t)v10313;
	*(i8*)(intptr_t)(ws+3520) = v10314;
	i8 v10315 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10315)();

	i8 v10316 = *(i8*)(intptr_t)(ws+3528);
	i8 v10317 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10317 = v10316;

	i8 v10318 = (i8)(intptr_t)(ws+3472);
	i8 v10319 = *(i8*)(intptr_t)v10318;
	i8 v10320 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10320 = v10319;

	i8 v10321 = (i8)(intptr_t)(ws+3424);
	i8 v10322 = *(i8*)(intptr_t)v10321;
	*(i8*)(intptr_t)(ws+3504) = v10322;
	i8 v10323 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10323)();

	i8 v10324 = *(i8*)(intptr_t)(ws+3512);
	i8 v10325 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10325 = v10324;

	i8 v10326 = (i8)(intptr_t)(ws+3488);
	i8 v10327 = *(i8*)(intptr_t)v10326;
	i8 v10328 = (i8)(intptr_t)(ws+3480);
	i8 v10329 = *(i8*)(intptr_t)v10328;
	i8 v10330 = (0U+v10329)+(i8)(+24);
	*(i8*)(intptr_t)v10330 = v10327;

	i8 v10331 = (i8)(intptr_t)(ws+3480);
	i8 v10332 = *(i8*)(intptr_t)v10331;
	*(i8*)(intptr_t)(ws+3504) = v10332;
	i8 v10333 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10333)();

	i8 v10334 = *(i8*)(intptr_t)(ws+3512);
	i8 v10335 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v10335 = v10334;

	i8 v10336 = (i8)(intptr_t)(ws+3496);
	i8 v10337 = *(i8*)(intptr_t)v10336;
	i8 v10338 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10338 = v10337;

	i1 v10339 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10339;
	i8 v10340 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10340;
	i8 v10341 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10341)();

	i1 v10342 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10342;
	i8 v10343 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10343;
	i8 v10344 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10344)();

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0183[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x74,0x6f,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);

// BadType workspace at ws+3496 length ws+0
void f374_BadType(void) {

	i8 v10353 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10353)();

	i8 v10354 = (i8)(intptr_t)(ws+3392);
	i8 v10355 = *(i8*)(intptr_t)v10354;
	i8 v10356 = (0U+v10355)+(i8)(+32);
	i8 v10357 = *(i8*)(intptr_t)v10356;
	i8 v10358 = (0U+v10357)+(i8)(+8);
	i8 v10359 = *(i8*)(intptr_t)v10358;
	*(i8*)(intptr_t)(ws+3744) = v10359;
	i8 v10360 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10360)();

	i8 v10361 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+3744) = v10361;
	i8 v10362 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10362)();

	i8 v10363 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10363)();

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

	i8 v10345 = (i8)(intptr_t)(ws+3328);
	i8 v10346 = *(i8*)(intptr_t)v10345;
	i8 v10347 = (0U+v10346)+(i8)(+24);
	i8 v10348 = *(i8*)(intptr_t)v10347;
	i8 v10349 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10349 = v10348;

	i8 v10350 = (i8)(intptr_t)(ws+3328);
	i8 v10351 = *(i8*)(intptr_t)v10350;
	i8 v10352 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10352 = v10351;


	i8 v10364 = (i8)(intptr_t)(ws+3400);
	i8 v10365 = *(i8*)(intptr_t)v10364;
	*(i8*)(intptr_t)(ws+3496) = v10365;
	i8 v10366 = (i8)(intptr_t)(f237_IsLValue);

	((void(*)(void))(intptr_t)v10366)();

	i1 v10367 = *(i1*)(intptr_t)(ws+3504);
	i8 v10368 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10368 = v10367;

	i8 v10369 = (i8)(intptr_t)(ws+3408);
	i1 v10370 = *(i1*)(intptr_t)v10369;
	i1 v10371 = (i1)+0;
	if (v10370==v10371) goto c01_0868; else goto c01_0867;

c01_0867:;

	i8 v10372 = (i8)(intptr_t)(ws+3328);
	i8 v10373 = *(i8*)(intptr_t)v10372;
	*(i8*)(intptr_t)(ws+3504) = v10373;
	i8 v10374 = (i8)(intptr_t)(f238_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10374)();

	i8 v10375 = *(i8*)(intptr_t)(ws+3512);
	i8 v10376 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10376 = v10375;

	i8 v10377 = (i8)(intptr_t)(ws+3416);
	i8 v10378 = *(i8*)(intptr_t)v10377;
	i8 v10379 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10379 = v10378;

c01_0869:;

	i8 v10380 = (i8)(intptr_t)(ws+3392);
	i8 v10381 = *(i8*)(intptr_t)v10380;
	*(i8*)(intptr_t)(ws+3568) = v10381;
	i8 v10382 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10382)();

	i1 v10383 = *(i1*)(intptr_t)(ws+3576);
	i8 v10384 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v10384 = v10383;

	i8 v10385 = (i8)(intptr_t)(ws+3424);
	i1 v10386 = *(i1*)(intptr_t)v10385;
	i1 v10387 = (i1)+0;
	if (v10386==v10387) goto c01_086e; else goto c01_086d;

c01_086d:;

	i8 v10388 = (i8)(intptr_t)(ws+3392);
	i8 v10389 = *(i8*)(intptr_t)v10388;
	i8 v10390 = *(i8*)(intptr_t)v10389;
	i8 v10391 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10391 = v10390;

	i8 v10392 = (i8)(intptr_t)(ws+3392);
	i8 v10393 = *(i8*)(intptr_t)v10392;
	*(i8*)(intptr_t)(ws+3544) = v10393;
	i8 v10394 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10394)();

	i8 v10395 = (i8)(intptr_t)(ws+1536);
	i8 v10396 = *(i8*)(intptr_t)v10395;
	i8 v10397 = (0U+v10396)+(i8)(+48);
	i2 v10398 = *(i2*)(intptr_t)v10397;
	i1 v10399 = v10398;
	*(i1*)(intptr_t)(ws+3552) = v10399;
	i8 v10400 = (i8)(intptr_t)(ws+3400);
	i8 v10401 = *(i8*)(intptr_t)v10400;
	*(i8*)(intptr_t)(ws+3560) = v10401;
	i8 v10402 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v10402)();

	i8 v10403 = *(i8*)(intptr_t)(ws+3568);
	i8 v10404 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10404 = v10403;

	i8 v10405 = (i8)(intptr_t)(ws+3432);
	i8 v10406 = *(i8*)(intptr_t)v10405;
	i8 v10407 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10407 = v10406;

	goto c01_0869;

c01_086e:;

	goto c01_0864;

c01_0868:;

	i8 v10408 = (i8)(intptr_t)(ws+3392);
	i8 v10409 = *(i8*)(intptr_t)v10408;
	*(i8*)(intptr_t)(ws+3568) = v10409;
	i8 v10410 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10410)();

	i1 v10411 = *(i1*)(intptr_t)(ws+3576);
	i8 v10412 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v10412 = v10411;

	i8 v10413 = (i8)(intptr_t)(ws+3440);
	i1 v10414 = *(i1*)(intptr_t)v10413;
	i1 v10415 = (i1)+0;
	if (v10414==v10415) goto c01_0872; else goto c01_0871;

c01_0871:;

	i8 v10416 = (i8)(intptr_t)(ws+3392);
	i8 v10417 = *(i8*)(intptr_t)v10416;
	i8 v10418 = *(i8*)(intptr_t)v10417;
	i8 v10419 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10419 = v10418;

	goto c01_0864;

c01_0872:;

	i8 v10420 = (i8)(intptr_t)(f374_BadType);

	((void(*)(void))(intptr_t)v10420)();

c01_0864:;

	i8 v10421 = (i8)(intptr_t)(ws+3392);
	i8 v10422 = *(i8*)(intptr_t)v10421;
	*(i8*)(intptr_t)(ws+3544) = v10422;
	i8 v10423 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10423)();

	i8 v10424 = (i8)(intptr_t)(ws+3392);
	i8 v10425 = *(i8*)(intptr_t)v10424;
	*(i8*)(intptr_t)(ws+3496) = v10425;
	i8 v10426 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v10426)();

	i1 v10427 = *(i1*)(intptr_t)(ws+3504);
	i8 v10428 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v10428 = v10427;

	i8 v10429 = (i8)(intptr_t)(ws+3441);
	i1 v10430 = *(i1*)(intptr_t)v10429;
	i1 v10431 = (i1)+0;
	if (v10430==v10431) goto c01_0876; else goto c01_0877;

c01_0876:;

	i8 v10432 = (i8)(intptr_t)(f374_BadType);

	((void(*)(void))(intptr_t)v10432)();

c01_0877:;

c01_0873:;

	i8 v10433 = (i8)(intptr_t)(ws+3392);
	i8 v10434 = *(i8*)(intptr_t)v10433;
	*(i8*)(intptr_t)(ws+3496) = v10434;
	i8 v10435 = (i8)(intptr_t)(ws+3312);
	i8 v10436 = *(i8*)(intptr_t)v10435;
	*(i8*)(intptr_t)(ws+3504) = v10436;
	i8 v10437 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10437)();

	i8 v10438 = *(i8*)(intptr_t)(ws+3512);
	i8 v10439 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10439 = v10438;

	i8 v10440 = (i8)(intptr_t)(ws+3448);
	i8 v10441 = *(i8*)(intptr_t)v10440;
	i8 v10442 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10442 = v10441;

	i8 v10443 = (i8)(intptr_t)(ws+3456);
	i8 v10444 = *(i8*)(intptr_t)v10443;
	i8 v10445 = (i8)+0;
	if (v10444==v10445) goto c01_087b; else goto c01_087c;

c01_087b:;

	i8 v10446 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10446)();

	i8 v10447 = (i8)(intptr_t)(ws+3392);
	i8 v10448 = *(i8*)(intptr_t)v10447;
	i8 v10449 = (0U+v10448)+(i8)(+32);
	i8 v10450 = *(i8*)(intptr_t)v10449;
	i8 v10451 = (0U+v10450)+(i8)(+8);
	i8 v10452 = *(i8*)(intptr_t)v10451;
	*(i8*)(intptr_t)(ws+3744) = v10452;
	i8 v10453 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10453)();

	i8 v10454 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+3744) = v10454;
	i8 v10455 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10455)();

	i8 v10456 = (i8)(intptr_t)(ws+3312);
	i8 v10457 = *(i8*)(intptr_t)v10456;
	*(i8*)(intptr_t)(ws+3744) = v10457;
	i8 v10458 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10458)();

	i8 v10459 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+3744) = v10459;
	i8 v10460 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10460)();

	i8 v10461 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10461)();

c01_087c:;

c01_0878:;

	i8 v10462 = (i8)(intptr_t)(ws+3312);
	i8 v10463 = *(i8*)(intptr_t)v10462;
	*(i8*)(intptr_t)(ws+3712) = v10463;
	i8 v10464 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10464)();

	i8 v10465 = (i8)(intptr_t)(ws+3456);
	i8 v10466 = *(i8*)(intptr_t)v10465;
	i8 v10467 = *(i8*)(intptr_t)v10466;
	i8 v10468 = (0U+v10467)+(i8)(+24);
	i2 v10469 = *(i2*)(intptr_t)v10468;
	i4 v10470 = v10469;
	*(i4*)(intptr_t)(ws+3624) = v10470;
	i8 v10471 = (i8)(intptr_t)(f132_MidConstant);

	((void(*)(void))(intptr_t)v10471)();

	i8 v10472 = *(i8*)(intptr_t)(ws+3632);
	i8 v10473 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10473 = v10472;

	i1 v10474 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10474;
	i8 v10475 = (i8)(intptr_t)(ws+1536);
	i8 v10476 = *(i8*)(intptr_t)v10475;
	i8 v10477 = (0U+v10476)+(i8)(+48);
	i2 v10478 = *(i2*)(intptr_t)v10477;
	i1 v10479 = v10478;
	*(i1*)(intptr_t)(ws+3505) = v10479;
	i8 v10480 = (i8)(intptr_t)(ws+3400);
	i8 v10481 = *(i8*)(intptr_t)v10480;
	*(i8*)(intptr_t)(ws+3512) = v10481;
	i8 v10482 = (i8)(intptr_t)(ws+3464);
	i8 v10483 = *(i8*)(intptr_t)v10482;
	*(i8*)(intptr_t)(ws+3520) = v10483;
	i8 v10484 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10484)();

	i8 v10485 = *(i8*)(intptr_t)(ws+3528);
	i8 v10486 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10486 = v10485;

	i8 v10487 = (i8)(intptr_t)(ws+3472);
	i8 v10488 = *(i8*)(intptr_t)v10487;
	i8 v10489 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10489 = v10488;

	i8 v10490 = (i8)(intptr_t)(ws+3456);
	i8 v10491 = *(i8*)(intptr_t)v10490;
	i8 v10492 = *(i8*)(intptr_t)v10491;
	i8 v10493 = *(i8*)(intptr_t)v10492;
	*(i8*)(intptr_t)(ws+3504) = v10493;
	i8 v10494 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10494)();

	i8 v10495 = *(i8*)(intptr_t)(ws+3512);
	i8 v10496 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10496 = v10495;

	i8 v10497 = (i8)(intptr_t)(ws+3480);
	i8 v10498 = *(i8*)(intptr_t)v10497;
	i8 v10499 = (i8)(intptr_t)(ws+3304);
	i8 v10500 = *(i8*)(intptr_t)v10499;
	i8 v10501 = (0U+v10500)+(i8)(+24);
	*(i8*)(intptr_t)v10501 = v10498;

	i8 v10502 = (i8)(intptr_t)(ws+3304);
	i8 v10503 = *(i8*)(intptr_t)v10502;
	*(i8*)(intptr_t)(ws+3504) = v10503;
	i8 v10504 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10504)();

	i8 v10505 = *(i8*)(intptr_t)(ws+3512);
	i8 v10506 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10506 = v10505;

	i8 v10507 = (i8)(intptr_t)(ws+3488);
	i8 v10508 = *(i8*)(intptr_t)v10507;
	i8 v10509 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10509 = v10508;

	i1 v10510 = (i1)+8;
	*(i1*)(intptr_t)(ws+3504) = v10510;
	i8 v10511 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10511;
	i8 v10512 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10512)();

}
	void f133_MidString(void);
	void f264_MakePointerType(void);

// reduce_59 workspace at ws+3392 length ws+16
void f375_reduce_59(void) {

	i8 v10513 = (i8)(intptr_t)(ws+3312);
	i8 v10514 = *(i8*)(intptr_t)v10513;
	*(i8*)(intptr_t)(ws+3408) = v10514;
	i8 v10515 = (i8)(intptr_t)(f133_MidString);

	((void(*)(void))(intptr_t)v10515)();

	i8 v10516 = *(i8*)(intptr_t)(ws+3416);
	i8 v10517 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10517 = v10516;

	i8 v10518 = (i8)(intptr_t)(ws+3392);
	i8 v10519 = *(i8*)(intptr_t)v10518;
	i8 v10520 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10520 = v10519;

	i8 v10521 = (i8)(intptr_t)(ws+1520);
	i8 v10522 = *(i8*)(intptr_t)v10521;
	*(i8*)(intptr_t)(ws+3504) = v10522;
	i8 v10523 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10523)();

	i8 v10524 = *(i8*)(intptr_t)(ws+3512);
	i8 v10525 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10525 = v10524;

	i8 v10526 = (i8)(intptr_t)(ws+3400);
	i8 v10527 = *(i8*)(intptr_t)v10526;
	i8 v10528 = (i8)(intptr_t)(ws+3304);
	i8 v10529 = *(i8*)(intptr_t)v10528;
	i8 v10530 = (0U+v10529)+(i8)(+24);
	*(i8*)(intptr_t)v10530 = v10527;

}
	void f295_parser_i_constant_error(void);
	void f64_Discard(void);

// reduce_60 workspace at ws+3392 length ws+0
void f376_reduce_60(void) {

	i8 v10531 = (i8)(intptr_t)(ws+3312);
	i8 v10532 = *(i8*)(intptr_t)v10531;
	i8 v10533 = (0U+v10532)+(i8)(+48);
	i1 v10534 = *(i1*)(intptr_t)v10533;
	i1 v10535 = (i1)+40;
	if (v10534==v10535) goto c01_0881; else goto c01_0880;

c01_0880:;

	i8 v10536 = (i8)(intptr_t)(f295_parser_i_constant_error);

	((void(*)(void))(intptr_t)v10536)();

c01_0881:;

c01_087d:;

	i8 v10537 = (i8)(intptr_t)(ws+3312);
	i8 v10538 = *(i8*)(intptr_t)v10537;
	i4 v10539 = *(i4*)(intptr_t)v10538;
	i8 v10540 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v10540 = v10539;

	i8 v10541 = (i8)(intptr_t)(ws+3312);
	i8 v10542 = *(i8*)(intptr_t)v10541;
	*(i8*)(intptr_t)(ws+3624) = v10542;
	i8 v10543 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v10543)();

}
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_61 workspace at ws+3392 length ws+0
void f377_reduce_61(void) {

	i1 v10544 = (i1)+7;
	i8 v10545 = (i8)(intptr_t)(ws+3336);
	i8 v10546 = *(i8*)(intptr_t)v10545;
	i8 v10547 = (0U+v10546)+(i8)(+32);
	*(i1*)(intptr_t)v10547 = v10544;

	i8 v10548 = (i8)(intptr_t)(ws+3320);
	i4 v10549 = *(i4*)(intptr_t)v10548;
	i8 v10550 = (i8)(intptr_t)(ws+3336);
	i8 v10551 = *(i8*)(intptr_t)v10550;
	*(i4*)(intptr_t)v10551 = v10549;

	i1 v10552 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v10552;
	i8 v10553 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10553;
	i8 v10554 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10554)();

	i1 v10555 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10555;
	i8 v10556 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10556;
	i8 v10557 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10557)();

}
const i1 c01_s0186[] = { 0x69,0x6e,0x76,0x61,0x6c,0x69,0x64,0x20,0x69,0x6e,0x74,0x65,0x67,0x65,0x72,0x20,0x74,0x79,0x70,0x65,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f77_SimpleError(void);
	void f244_ArchGuessIntType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_62 workspace at ws+3392 length ws+8
void f378_reduce_62(void) {

	i8 v10558 = (i8)(intptr_t)(ws+3336);
	i4 v10559 = *(i4*)(intptr_t)v10558;
	i8 v10560 = (i8)(intptr_t)(ws+3320);
	i4 v10561 = *(i4*)(intptr_t)v10560;
	if ((s4)v10559<(s4)v10561) goto c01_0886; else goto c01_0885;

c01_0885:;

	i8 v10562 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+3696) = v10562;
	i8 v10563 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10563)();

c01_0886:;

c01_0882:;

	i8 v10564 = (i8)(intptr_t)(ws+3336);
	i4 v10565 = *(i4*)(intptr_t)v10564;
	*(i4*)(intptr_t)(ws+3456) = v10565;
	i8 v10566 = (i8)(intptr_t)(ws+3320);
	i4 v10567 = *(i4*)(intptr_t)v10566;
	*(i4*)(intptr_t)(ws+3460) = v10567;
	i8 v10568 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v10568)();

	i8 v10569 = *(i8*)(intptr_t)(ws+3464);
	i8 v10570 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10570 = v10569;

	i8 v10571 = (i8)(intptr_t)(ws+3392);
	i8 v10572 = *(i8*)(intptr_t)v10571;
	i8 v10573 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10573 = v10572;

	i1 v10574 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v10574;
	i8 v10575 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v10575;
	i8 v10576 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10576)();

	i1 v10577 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v10577;
	i8 v10578 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10578;
	i8 v10579 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10579)();

	i1 v10580 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10580;
	i8 v10581 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10581;
	i8 v10582 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10582)();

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

	i8 v10583 = (i8)(intptr_t)(ws+3312);
	i8 v10584 = *(i8*)(intptr_t)v10583;
	i8 v10585 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10585 = v10584;

	i8 v10586 = (i8)(intptr_t)(ws+3392);
	i8 v10587 = *(i8*)(intptr_t)v10586;
	i8 v10588 = (0U+v10587)+(i8)(+32);
	i1 v10589 = *(i1*)(intptr_t)v10588;
	i1 v10590 = (i1)+0;
	if (v10589==v10590) goto c01_088a; else goto c01_088b;

c01_088a:;

	i8 v10591 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v10591)();

	i8 v10592 = *(i8*)(intptr_t)(ws+3536);
	i8 v10593 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10593 = v10592;

	i8 v10594 = (i8)(intptr_t)(ws+3400);
	i8 v10595 = *(i8*)(intptr_t)v10594;
	i8 v10596 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10596 = v10595;

	i1 v10597 = (i1)+1;
	i8 v10598 = (i8)(intptr_t)(ws+3408);
	i8 v10599 = *(i8*)(intptr_t)v10598;
	i8 v10600 = (0U+v10599)+(i8)(+52);
	*(i1*)(intptr_t)v10600 = v10597;

	i1 v10601 = (i1)+30;
	i8 v10602 = (i8)(intptr_t)(ws+3392);
	i8 v10603 = *(i8*)(intptr_t)v10602;
	i8 v10604 = (0U+v10603)+(i8)(+32);
	*(i1*)(intptr_t)v10604 = v10601;

	i8 v10605 = (i8)(intptr_t)(ws+3408);
	i8 v10606 = *(i8*)(intptr_t)v10605;
	i8 v10607 = (i8)(intptr_t)(ws+3392);
	i8 v10608 = *(i8*)(intptr_t)v10607;
	*(i8*)(intptr_t)v10608 = v10606;

	i8 v10609 = (i8)(intptr_t)(ws+3392);
	i8 v10610 = *(i8*)(intptr_t)v10609;
	i8 v10611 = (i8)(intptr_t)(ws+3408);
	i8 v10612 = *(i8*)(intptr_t)v10611;
	i8 v10613 = (0U+v10612)+(i8)(+32);
	*(i8*)(intptr_t)v10613 = v10610;

c01_088b:;

c01_0887:;

	i8 v10614 = (i8)(intptr_t)(ws+3392);
	i8 v10615 = *(i8*)(intptr_t)v10614;
	i8 v10616 = (0U+v10615)+(i8)(+32);
	i1 v10617 = *(i1*)(intptr_t)v10616;
	i1 v10618 = (i1)+30;
	if (v10617==v10618) goto c01_0890; else goto c01_088f;

c01_088f:;

	i8 v10619 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10619)();

	i8 v10620 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+3744) = v10620;
	i8 v10621 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10621)();

	i8 v10622 = (i8)(intptr_t)(ws+3392);
	i8 v10623 = *(i8*)(intptr_t)v10622;
	i8 v10624 = (0U+v10623)+(i8)(+8);
	i8 v10625 = *(i8*)(intptr_t)v10624;
	*(i8*)(intptr_t)(ws+3744) = v10625;
	i8 v10626 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10626)();

	i8 v10627 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+3744) = v10627;
	i8 v10628 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10628)();

	i8 v10629 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10629)();

c01_0890:;

c01_088c:;

	i8 v10630 = (i8)(intptr_t)(ws+3392);
	i8 v10631 = *(i8*)(intptr_t)v10630;
	i8 v10632 = *(i8*)(intptr_t)v10631;
	i8 v10633 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10633 = v10632;

}
	void f264_MakePointerType(void);
	void f305_yy_destructor(void);

// reduce_64 workspace at ws+3392 length ws+8
void f380_reduce_64(void) {

	i8 v10634 = (i8)(intptr_t)(ws+3320);
	i8 v10635 = *(i8*)(intptr_t)v10634;
	*(i8*)(intptr_t)(ws+3504) = v10635;
	i8 v10636 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10636)();

	i8 v10637 = *(i8*)(intptr_t)(ws+3512);
	i8 v10638 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10638 = v10637;

	i8 v10639 = (i8)(intptr_t)(ws+3392);
	i8 v10640 = *(i8*)(intptr_t)v10639;
	i8 v10641 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10641 = v10640;

	i1 v10642 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10642;
	i8 v10643 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10643;
	i8 v10644 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10644)();

}
const i1 c01_s0189[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f265_MakeArrayType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_65 workspace at ws+3392 length ws+8
void f381_reduce_65(void) {

	i8 v10645 = (i8)(intptr_t)(ws+3320);
	i4 v10646 = *(i4*)(intptr_t)v10645;
	i4 v10647 = (i4)+0;
	if ((s4)v10646<(s4)v10647) goto c01_0896; else goto c01_0898;

c01_0898:;

	i4 v10648 = (i4)+65535;
	i8 v10649 = (i8)(intptr_t)(ws+3320);
	i4 v10650 = *(i4*)(intptr_t)v10649;
	if ((s4)v10648<(s4)v10650) goto c01_0896; else goto c01_0897;

c01_0896:;

	i8 v10651 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+3696) = v10651;
	i8 v10652 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10652)();

c01_0897:;

c01_0891:;

	i8 v10653 = (i8)(intptr_t)(ws+3336);
	i8 v10654 = *(i8*)(intptr_t)v10653;
	*(i8*)(intptr_t)(ws+3400) = v10654;
	i8 v10655 = (i8)(intptr_t)(ws+3320);
	i4 v10656 = *(i4*)(intptr_t)v10655;
	i2 v10657 = (s2)(s4)v10656;
	*(i2*)(intptr_t)(ws+3408) = v10657;
	i8 v10658 = (i8)(intptr_t)(f265_MakeArrayType);

	((void(*)(void))(intptr_t)v10658)();

	i8 v10659 = *(i8*)(intptr_t)(ws+3416);
	i8 v10660 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10660 = v10659;

	i8 v10661 = (i8)(intptr_t)(ws+3392);
	i8 v10662 = *(i8*)(intptr_t)v10661;
	i8 v10663 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10663 = v10662;

	i1 v10664 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10664;
	i8 v10665 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10665;
	i8 v10666 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10666)();

	i1 v10667 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10667;
	i8 v10668 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10668;
	i8 v10669 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10669)();

}
	void f265_MakeArrayType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_66 workspace at ws+3392 length ws+8
void f382_reduce_66(void) {

	i8 v10670 = (i8)(intptr_t)(ws+3328);
	i8 v10671 = *(i8*)(intptr_t)v10670;
	*(i8*)(intptr_t)(ws+3400) = v10671;
	i2 v10672 = (i2)+0;
	*(i2*)(intptr_t)(ws+3408) = v10672;
	i8 v10673 = (i8)(intptr_t)(f265_MakeArrayType);

	((void(*)(void))(intptr_t)v10673)();

	i8 v10674 = *(i8*)(intptr_t)(ws+3416);
	i8 v10675 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10675 = v10674;

	i8 v10676 = (i8)(intptr_t)(ws+3392);
	i8 v10677 = *(i8*)(intptr_t)v10676;
	i8 v10678 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10678 = v10677;

	i1 v10679 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10679;
	i8 v10680 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10680;
	i8 v10681 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10681)();

	i1 v10682 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10682;
	i8 v10683 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10683;
	i8 v10684 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10684)();

}
	void f229_IsArray(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s018a[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_67 workspace at ws+3392 length ws+1
void f383_reduce_67(void) {

	i8 v10685 = (i8)(intptr_t)(ws+3312);
	i8 v10686 = *(i8*)(intptr_t)v10685;
	*(i8*)(intptr_t)(ws+3504) = v10686;
	i8 v10687 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10687)();

	i1 v10688 = *(i1*)(intptr_t)(ws+3512);
	i8 v10689 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10689 = v10688;

	i8 v10690 = (i8)(intptr_t)(ws+3392);
	i1 v10691 = *(i1*)(intptr_t)v10690;
	i1 v10692 = (i1)+0;
	if (v10691==v10692) goto c01_089c; else goto c01_089d;

c01_089c:;

	i8 v10693 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10693)();

	i8 v10694 = (i8)(intptr_t)(ws+3312);
	i8 v10695 = *(i8*)(intptr_t)v10694;
	i8 v10696 = (0U+v10695)+(i8)(+32);
	i8 v10697 = *(i8*)(intptr_t)v10696;
	i8 v10698 = (0U+v10697)+(i8)(+8);
	i8 v10699 = *(i8*)(intptr_t)v10698;
	*(i8*)(intptr_t)(ws+3744) = v10699;
	i8 v10700 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10700)();

	i8 v10701 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+3744) = v10701;
	i8 v10702 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10702)();

	i8 v10703 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10703)();

c01_089d:;

c01_0899:;

	i8 v10704 = (i8)(intptr_t)(ws+3312);
	i8 v10705 = *(i8*)(intptr_t)v10704;
	i8 v10706 = (0U+v10705)+(i8)(+16);
	i8 v10707 = *(i8*)(intptr_t)v10706;
	i8 v10708 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10708 = v10707;

}
	void f223_AddAlias(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_68 workspace at ws+3392 length ws+16
void f384_reduce_68(void) {

	i8 v10709 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v10709;
	i8 v10710 = (i8)(intptr_t)(ws+3336);
	i8 v10711 = *(i8*)(intptr_t)v10710;
	*(i8*)(intptr_t)(ws+3416) = v10711;
	i8 v10712 = (i8)(intptr_t)(ws+3320);
	i8 v10713 = *(i8*)(intptr_t)v10712;
	i8 v10714 = (0U+v10713)+(i8)(+32);
	i8 v10715 = *(i8*)(intptr_t)v10714;
	*(i8*)(intptr_t)(ws+3424) = v10715;
	i8 v10716 = (i8)(intptr_t)(f223_AddAlias);

	((void(*)(void))(intptr_t)v10716)();

	i8 v10717 = *(i8*)(intptr_t)(ws+3432);
	i8 v10718 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10718 = v10717;

	i8 v10719 = (i8)(intptr_t)(ws+3392);
	i8 v10720 = *(i8*)(intptr_t)v10719;
	i8 v10721 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10721 = v10720;

	i1 v10722 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v10722;
	i8 v10723 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10723;
	i8 v10724 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10724)();

	i1 v10725 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10725;
	i8 v10726 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10726;
	i8 v10727 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10727)();

}
	void f222_AddSymbol(void);

// reduce_69 workspace at ws+3392 length ws+8
void f385_reduce_69(void) {

	i8 v10728 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10728;
	i8 v10729 = (i8)(intptr_t)(ws+3312);
	i8 v10730 = *(i8*)(intptr_t)v10729;
	*(i8*)(intptr_t)(ws+3504) = v10730;
	i8 v10731 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10731)();

	i8 v10732 = *(i8*)(intptr_t)(ws+3512);
	i8 v10733 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10733 = v10732;

	i8 v10734 = (i8)(intptr_t)(ws+3392);
	i8 v10735 = *(i8*)(intptr_t)v10734;
	i8 v10736 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10736 = v10735;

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

	i8 v10737 = (i8)(intptr_t)(ws+3312);
	i8 v10738 = *(i8*)(intptr_t)v10737;
	i8 v10739 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10739 = v10738;

	i8 v10740 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10740;
	i8 v10741 = (i8)(intptr_t)(ws+3392);
	i8 v10742 = *(i8*)(intptr_t)v10741;
	*(i8*)(intptr_t)(ws+3504) = v10742;
	i8 v10743 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10743)();

	i8 v10744 = *(i8*)(intptr_t)(ws+3512);
	i8 v10745 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10745 = v10744;

	i8 v10746 = (i8)(intptr_t)(ws+3400);
	i8 v10747 = *(i8*)(intptr_t)v10746;
	i8 v10748 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10748 = v10747;

	i8 v10749 = (i8)(intptr_t)(ws+3408);
	i8 v10750 = *(i8*)(intptr_t)v10749;
	i8 v10751 = (i8)+0;
	if (v10750==v10751) goto c01_08a1; else goto c01_08a2;

c01_08a1:;

	i8 v10752 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10752)();

	i8 v10753 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+3744) = v10753;
	i8 v10754 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10754)();

	i8 v10755 = (i8)(intptr_t)(ws+3392);
	i8 v10756 = *(i8*)(intptr_t)v10755;
	*(i8*)(intptr_t)(ws+3744) = v10756;
	i8 v10757 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10757)();

	i8 v10758 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+3744) = v10758;
	i8 v10759 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10759)();

	i8 v10760 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10760)();

c01_08a2:;

c01_089e:;

	i8 v10761 = (i8)(intptr_t)(ws+3392);
	i8 v10762 = *(i8*)(intptr_t)v10761;
	*(i8*)(intptr_t)(ws+3712) = v10762;
	i8 v10763 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10763)();

	i8 v10764 = (i8)(intptr_t)(ws+3408);
	i8 v10765 = *(i8*)(intptr_t)v10764;
	i8 v10766 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10766 = v10765;

}
	void f220_LookupSymbol(void);
	void f222_AddSymbol(void);
	void f37_Free(void);

// reduce_71 workspace at ws+3392 length ws+32
void f387_reduce_71(void) {

	i8 v10767 = (i8)(intptr_t)(ws+3312);
	i8 v10768 = *(i8*)(intptr_t)v10767;
	i8 v10769 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10769 = v10768;

	i8 v10770 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10770;
	i8 v10771 = (i8)(intptr_t)(ws+3392);
	i8 v10772 = *(i8*)(intptr_t)v10771;
	*(i8*)(intptr_t)(ws+3504) = v10772;
	i8 v10773 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10773)();

	i8 v10774 = *(i8*)(intptr_t)(ws+3512);
	i8 v10775 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10775 = v10774;

	i8 v10776 = (i8)(intptr_t)(ws+3400);
	i8 v10777 = *(i8*)(intptr_t)v10776;
	i8 v10778 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10778 = v10777;

	i8 v10779 = (i8)(intptr_t)(ws+3408);
	i8 v10780 = *(i8*)(intptr_t)v10779;
	i8 v10781 = (i8)+0;
	if (v10780==v10781) goto c01_08a6; else goto c01_08a7;

c01_08a6:;

	i8 v10782 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10782;
	i8 v10783 = (i8)(intptr_t)(ws+3392);
	i8 v10784 = *(i8*)(intptr_t)v10783;
	*(i8*)(intptr_t)(ws+3504) = v10784;
	i8 v10785 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10785)();

	i8 v10786 = *(i8*)(intptr_t)(ws+3512);
	i8 v10787 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10787 = v10786;

	i8 v10788 = (i8)(intptr_t)(ws+3416);
	i8 v10789 = *(i8*)(intptr_t)v10788;
	i8 v10790 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10790 = v10789;

	goto c01_08a3;

c01_08a7:;

	i8 v10791 = (i8)(intptr_t)(ws+3392);
	i8 v10792 = *(i8*)(intptr_t)v10791;
	*(i8*)(intptr_t)(ws+3712) = v10792;
	i8 v10793 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10793)();

c01_08a3:;

	i8 v10794 = (i8)(intptr_t)(ws+3408);
	i8 v10795 = *(i8*)(intptr_t)v10794;
	i8 v10796 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10796 = v10795;

}
const i1 c01_s018d[] = { 0x73,0x69,0x6d,0x70,0x6c,0x65,0x20,0x74,0x79,0x70,0x65,0x20,0x6f,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x20,0x6e,0x61,0x6d,0x65,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);

// reduce_72 workspace at ws+3392 length ws+0
void f388_reduce_72(void) {

	i8 v10797 = (i8)(intptr_t)(ws+3312);
	i8 v10798 = *(i8*)(intptr_t)v10797;
	i8 v10799 = (0U+v10798)+(i8)(+32);
	i1 v10800 = *(i1*)(intptr_t)v10799;

	if (v10800 != (i1)(+28)) goto c01_08a9;

	i8 v10801 = (i8)(intptr_t)(ws+3312);
	i8 v10802 = *(i8*)(intptr_t)v10801;
	i8 v10803 = *(i8*)(intptr_t)v10802;
	i8 v10804 = *(i8*)(intptr_t)v10803;
	i8 v10805 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10805 = v10804;

	goto c01_08a8;

c01_08a9:;

	if (v10800 != (i1)(+30)) goto c01_08aa;

	i8 v10806 = (i8)(intptr_t)(ws+3312);
	i8 v10807 = *(i8*)(intptr_t)v10806;
	i8 v10808 = *(i8*)(intptr_t)v10807;
	i8 v10809 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10809 = v10808;

	goto c01_08a8;

c01_08aa:;

	i8 v10810 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+3696) = v10810;
	i8 v10811 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10811)();

c01_08a8:;


}
	void f305_yy_destructor(void);

// reduce_73 workspace at ws+3392 length ws+0
void f389_reduce_73(void) {

	i8 v10812 = (i8)(intptr_t)(ws+3320);
	i8 v10813 = *(i8*)(intptr_t)v10812;
	i8 v10814 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10814 = v10813;

	i1 v10815 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10815;
	i8 v10816 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10816;
	i8 v10817 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10817)();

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

	i8 v10818 = (i8)(intptr_t)(ws+88);
	i8 v10819 = *(i8*)(intptr_t)v10818;
	i8 v10820 = (0U+v10819)+(i8)(+8);
	i8 v10821 = *(i8*)(intptr_t)v10820;
	i8 v10822 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10822 = v10821;

	i1 v10823 = (i1)+1;
	i8 v10824 = (i8)(intptr_t)(ws+88);
	i8 v10825 = *(i8*)(intptr_t)v10824;
	i8 v10826 = (0U+v10825)+(i8)(+41);
	*(i1*)(intptr_t)v10826 = v10823;

	i8 v10827 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10827)();

	i8 v10828 = (i8)(intptr_t)(ws+3392);
	i8 v10829 = *(i8*)(intptr_t)v10828;
	i8 v10830 = (0U+v10829)+(i8)(+81);
	i1 v10831 = *(i1*)(intptr_t)v10830;
	i1 v10832 = (i1)+1;
	if (v10831==v10832) goto c01_08af; else goto c01_08ae;

c01_08ae:;

	i8 v10833 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+3696) = v10833;
	i8 v10834 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10834)();

c01_08af:;

c01_08ab:;

	i8 v10835 = (i8)(intptr_t)(ws+3392);
	i8 v10836 = *(i8*)(intptr_t)v10835;
	*(i8*)(intptr_t)(ws+3496) = v10836;
	i1 v10837 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v10837;
	i8 v10838 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10838)();

	i8 v10839 = *(i8*)(intptr_t)(ws+3512);
	i8 v10840 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10840 = v10839;

	i8 v10841 = (i8)(intptr_t)(ws+3400);
	i8 v10842 = *(i8*)(intptr_t)v10841;
	i8 v10843 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10843 = v10842;

	i8 v10844 = (i8)(intptr_t)(ws+3408);
	i8 v10845 = *(i8*)(intptr_t)v10844;
	i8 v10846 = *(i8*)(intptr_t)v10845;
	i8 v10847 = *(i8*)(intptr_t)v10846;
	i8 v10848 = (0U+v10847)+(i8)(+48);
	i2 v10849 = *(i2*)(intptr_t)v10848;
	i1 v10850 = v10849;
	i8 v10851 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10851 = v10850;

	i8 v10852 = (i8)(intptr_t)(ws+48);
	i8 v10853 = *(i8*)(intptr_t)v10852;
	i8 v10854 = (0U+v10853)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v10854;
	i8 v10855 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v10855;
	i8 v10856 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10856)();

	i8 v10857 = *(i8*)(intptr_t)(ws+3512);
	i8 v10858 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10858 = v10857;

	i8 v10859 = (i8)(intptr_t)(ws+3424);
	i8 v10860 = *(i8*)(intptr_t)v10859;
	i8 v10861 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10861 = v10860;

	i8 v10862 = (i8)(intptr_t)(ws+48);
	i8 v10863 = *(i8*)(intptr_t)v10862;
	*(i8*)(intptr_t)(ws+3496) = v10863;
	i8 v10864 = (i8)(intptr_t)(ws+3432);
	i8 v10865 = *(i8*)(intptr_t)v10864;
	*(i8*)(intptr_t)(ws+3504) = v10865;
	i8 v10866 = (i8)(intptr_t)(ws+3408);
	i8 v10867 = *(i8*)(intptr_t)v10866;
	i8 v10868 = *(i8*)(intptr_t)v10867;
	i8 v10869 = *(i8*)(intptr_t)v10868;
	*(i8*)(intptr_t)(ws+3512) = v10869;
	i8 v10870 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v10870)();

	i8 v10871 = (i8)(intptr_t)(ws+3312);
	i8 v10872 = *(i8*)(intptr_t)v10871;
	*(i8*)(intptr_t)(ws+3496) = v10872;
	i8 v10873 = (i8)(intptr_t)(ws+88);
	i8 v10874 = *(i8*)(intptr_t)v10873;
	i8 v10875 = *(i8*)(intptr_t)v10874;
	*(i8*)(intptr_t)(ws+3504) = v10875;
	i8 v10876 = (i8)(intptr_t)(ws+3392);
	i8 v10877 = *(i8*)(intptr_t)v10876;
	*(i8*)(intptr_t)(ws+3512) = v10877;
	i8 v10878 = (i8)(intptr_t)(f129_MidCall);

	((void(*)(void))(intptr_t)v10878)();

	i8 v10879 = *(i8*)(intptr_t)(ws+3520);
	i8 v10880 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10880 = v10879;

	i8 v10881 = (i8)(intptr_t)(ws+3440);
	i8 v10882 = *(i8*)(intptr_t)v10881;
	*(i8*)(intptr_t)(ws+3496) = v10882;
	i8 v10883 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10883)();

	i8 v10884 = (i8)(intptr_t)(ws+3416);
	i1 v10885 = *(i1*)(intptr_t)v10884;
	*(i1*)(intptr_t)(ws+3496) = v10885;
	i8 v10886 = (i8)(intptr_t)(ws+3392);
	i8 v10887 = *(i8*)(intptr_t)v10886;
	*(i8*)(intptr_t)(ws+3504) = v10887;
	i8 v10888 = (i8)(intptr_t)(ws+3408);
	i8 v10889 = *(i8*)(intptr_t)v10888;
	*(i8*)(intptr_t)(ws+3512) = v10889;
	i1 v10890 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10890;
	i8 v10891 = (i8)(intptr_t)(f131_MidPoparg);

	((void(*)(void))(intptr_t)v10891)();

	i8 v10892 = *(i8*)(intptr_t)(ws+3528);
	i8 v10893 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10893 = v10892;

	i8 v10894 = (i8)(intptr_t)(ws+3432);
	i8 v10895 = *(i8*)(intptr_t)v10894;
	*(i8*)(intptr_t)(ws+3496) = v10895;
	i2 v10896 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10896;
	i8 v10897 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v10897)();

	i8 v10898 = *(i8*)(intptr_t)(ws+3512);
	i8 v10899 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10899 = v10898;

	i8 v10900 = (i8)(intptr_t)(ws+3416);
	i1 v10901 = *(i1*)(intptr_t)v10900;
	*(i1*)(intptr_t)(ws+3552) = v10901;
	i8 v10902 = (i8)(intptr_t)(ws+3456);
	i8 v10903 = *(i8*)(intptr_t)v10902;
	*(i8*)(intptr_t)(ws+3560) = v10903;
	i8 v10904 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v10904)();

	i8 v10905 = *(i8*)(intptr_t)(ws+3568);
	i8 v10906 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10906 = v10905;

	i8 v10907 = (i8)(intptr_t)(ws+3416);
	i1 v10908 = *(i1*)(intptr_t)v10907;
	*(i1*)(intptr_t)(ws+3496) = v10908;
	i8 v10909 = (i8)(intptr_t)(ws+3448);
	i8 v10910 = *(i8*)(intptr_t)v10909;
	*(i8*)(intptr_t)(ws+3504) = v10910;
	i8 v10911 = (i8)(intptr_t)(ws+3464);
	i8 v10912 = *(i8*)(intptr_t)v10911;
	*(i8*)(intptr_t)(ws+3512) = v10912;
	i8 v10913 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v10913)();

	i8 v10914 = *(i8*)(intptr_t)(ws+3520);
	i8 v10915 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10915 = v10914;

	i8 v10916 = (i8)(intptr_t)(ws+3472);
	i8 v10917 = *(i8*)(intptr_t)v10916;
	*(i8*)(intptr_t)(ws+3496) = v10917;
	i8 v10918 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10918)();

	i8 v10919 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v10919)();

	i8 v10920 = (i8)(intptr_t)(ws+3432);
	i8 v10921 = *(i8*)(intptr_t)v10920;
	*(i8*)(intptr_t)(ws+3496) = v10921;
	i2 v10922 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10922;
	i8 v10923 = (i8)(intptr_t)(f134_MidAddress);

	((void(*)(void))(intptr_t)v10923)();

	i8 v10924 = *(i8*)(intptr_t)(ws+3512);
	i8 v10925 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10925 = v10924;

	i8 v10926 = (i8)(intptr_t)(ws+3416);
	i1 v10927 = *(i1*)(intptr_t)v10926;
	*(i1*)(intptr_t)(ws+3552) = v10927;
	i8 v10928 = (i8)(intptr_t)(ws+3480);
	i8 v10929 = *(i8*)(intptr_t)v10928;
	*(i8*)(intptr_t)(ws+3560) = v10929;
	i8 v10930 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v10930)();

	i8 v10931 = *(i8*)(intptr_t)(ws+3568);
	i8 v10932 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10932 = v10931;

	i8 v10933 = (i8)(intptr_t)(ws+3488);
	i8 v10934 = *(i8*)(intptr_t)v10933;
	i8 v10935 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10935 = v10934;

	i8 v10936 = (i8)(intptr_t)(ws+3408);
	i8 v10937 = *(i8*)(intptr_t)v10936;
	i8 v10938 = *(i8*)(intptr_t)v10937;
	i8 v10939 = *(i8*)(intptr_t)v10938;
	i8 v10940 = (i8)(intptr_t)(ws+3304);
	i8 v10941 = *(i8*)(intptr_t)v10940;
	i8 v10942 = (0U+v10941)+(i8)(+24);
	*(i8*)(intptr_t)v10942 = v10939;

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

	i8 v10943 = (i8)(intptr_t)(ws+88);
	i8 v10944 = *(i8*)(intptr_t)v10943;
	i8 v10945 = (0U+v10944)+(i8)(+8);
	i8 v10946 = *(i8*)(intptr_t)v10945;
	i8 v10947 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10947 = v10946;

	i8 v10948 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10948)();

	i8 v10949 = (i8)(intptr_t)(ws+3392);
	i8 v10950 = *(i8*)(intptr_t)v10949;
	i8 v10951 = (0U+v10950)+(i8)(+81);
	i1 v10952 = *(i1*)(intptr_t)v10951;
	i1 v10953 = (i1)+0;
	if (v10952==v10953) goto c01_08b4; else goto c01_08b3;

c01_08b3:;

	i8 v10954 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+3696) = v10954;
	i8 v10955 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10955)();

c01_08b4:;

c01_08b0:;

	i8 v10956 = (i8)(intptr_t)(ws+3320);
	i8 v10957 = *(i8*)(intptr_t)v10956;
	*(i8*)(intptr_t)(ws+3496) = v10957;
	i8 v10958 = (i8)(intptr_t)(ws+88);
	i8 v10959 = *(i8*)(intptr_t)v10958;
	i8 v10960 = *(i8*)(intptr_t)v10959;
	*(i8*)(intptr_t)(ws+3504) = v10960;
	i8 v10961 = (i8)(intptr_t)(ws+3392);
	i8 v10962 = *(i8*)(intptr_t)v10961;
	*(i8*)(intptr_t)(ws+3512) = v10962;
	i8 v10963 = (i8)(intptr_t)(f129_MidCall);

	((void(*)(void))(intptr_t)v10963)();

	i8 v10964 = *(i8*)(intptr_t)(ws+3520);
	i8 v10965 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10965 = v10964;

	i8 v10966 = (i8)(intptr_t)(ws+3400);
	i8 v10967 = *(i8*)(intptr_t)v10966;
	*(i8*)(intptr_t)(ws+3496) = v10967;
	i8 v10968 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10968)();

	i8 v10969 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v10969)();

	i1 v10970 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10970;
	i8 v10971 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10971;
	i8 v10972 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10972)();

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

	i8 v10973 = (i8)(intptr_t)(ws+88);
	i8 v10974 = *(i8*)(intptr_t)v10973;
	i8 v10975 = (0U+v10974)+(i8)(+8);
	i8 v10976 = *(i8*)(intptr_t)v10975;
	i8 v10977 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10977 = v10976;

	i8 v10978 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10978)();

	i8 v10979 = (i8)(intptr_t)(ws+3320);
	i8 v10980 = *(i8*)(intptr_t)v10979;
	*(i8*)(intptr_t)(ws+3496) = v10980;
	i8 v10981 = (i8)(intptr_t)(ws+88);
	i8 v10982 = *(i8*)(intptr_t)v10981;
	i8 v10983 = *(i8*)(intptr_t)v10982;
	*(i8*)(intptr_t)(ws+3504) = v10983;
	i8 v10984 = (i8)(intptr_t)(ws+3392);
	i8 v10985 = *(i8*)(intptr_t)v10984;
	*(i8*)(intptr_t)(ws+3512) = v10985;
	i8 v10986 = (i8)(intptr_t)(f129_MidCall);

	((void(*)(void))(intptr_t)v10986)();

	i8 v10987 = *(i8*)(intptr_t)(ws+3520);
	i8 v10988 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10988 = v10987;

	i8 v10989 = (i8)(intptr_t)(ws+3400);
	i8 v10990 = *(i8*)(intptr_t)v10989;
	*(i8*)(intptr_t)(ws+3496) = v10990;
	i8 v10991 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10991)();

	i8 v10992 = (i8)(intptr_t)(ws+3392);
	i8 v10993 = *(i8*)(intptr_t)v10992;
	i8 v10994 = (0U+v10993)+(i8)(+81);
	i1 v10995 = *(i1*)(intptr_t)v10994;
	i8 v10996 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10996 = v10995;

	i1 v10997 = (i1)+0;
	i8 v10998 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v10998 = v10997;

	i8 v10999 = (i8)(intptr_t)(ws+3344);
	i8 v11000 = *(i8*)(intptr_t)v10999;
	i8 v11001 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11001 = v11000;

c01_08b5:;

	i8 v11002 = (i8)(intptr_t)(ws+3416);
	i8 v11003 = *(i8*)(intptr_t)v11002;
	i8 v11004 = (i8)+0;
	if (v11003==v11004) goto c01_08ba; else goto c01_08b9;

c01_08b9:;

	i8 v11005 = (i8)(intptr_t)(ws+3408);
	i1 v11006 = *(i1*)(intptr_t)v11005;
	i1 v11007 = (i1)+0;
	if (v11006==v11007) goto c01_08be; else goto c01_08bf;

c01_08be:;

	i8 v11008 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+3696) = v11008;
	i8 v11009 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11009)();

c01_08bf:;

c01_08bb:;

	i8 v11010 = (i8)(intptr_t)(ws+3408);
	i1 v11011 = *(i1*)(intptr_t)v11010;
	i1 v11012 = (0U+v11011)+(i1)(-1);
	i8 v11013 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v11013 = v11012;

	i8 v11014 = (i8)(intptr_t)(ws+3392);
	i8 v11015 = *(i8*)(intptr_t)v11014;
	*(i8*)(intptr_t)(ws+3496) = v11015;
	i8 v11016 = (i8)(intptr_t)(ws+3408);
	i1 v11017 = *(i1*)(intptr_t)v11016;
	*(i1*)(intptr_t)(ws+3504) = v11017;
	i8 v11018 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11018)();

	i8 v11019 = *(i8*)(intptr_t)(ws+3512);
	i8 v11020 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11020 = v11019;

	i8 v11021 = (i8)(intptr_t)(ws+3424);
	i8 v11022 = *(i8*)(intptr_t)v11021;
	i8 v11023 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11023 = v11022;

	i8 v11024 = (i8)(intptr_t)(ws+3416);
	i8 v11025 = *(i8*)(intptr_t)v11024;
	i8 v11026 = (0U+v11025)+(i8)(+32);
	i8 v11027 = *(i8*)(intptr_t)v11026;
	i8 v11028 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v11028 = v11027;

	i8 v11029 = (i8)+0;
	i8 v11030 = (i8)(intptr_t)(ws+3416);
	i8 v11031 = *(i8*)(intptr_t)v11030;
	i8 v11032 = (0U+v11031)+(i8)(+32);
	*(i8*)(intptr_t)v11032 = v11029;

	i8 v11033 = (i8)(intptr_t)(ws+3416);
	i8 v11034 = *(i8*)(intptr_t)v11033;
	i8 v11035 = (0U+v11034)+(i8)(+40);
	i8 v11036 = *(i8*)(intptr_t)v11035;
	i8 v11037 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11037 = v11036;

	i8 v11038 = (i8)(intptr_t)(ws+3440);
	i8 v11039 = *(i8*)(intptr_t)v11038;
	i8 v11040 = (0U+v11039)+(i8)(+24);
	i8 v11041 = *(i8*)(intptr_t)v11040;
	*(i8*)(intptr_t)(ws+3568) = v11041;
	i8 v11042 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v11042)();

	i1 v11043 = *(i1*)(intptr_t)(ws+3576);
	i8 v11044 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v11044 = v11043;

	i8 v11045 = (i8)(intptr_t)(ws+3448);
	i1 v11046 = *(i1*)(intptr_t)v11045;
	i1 v11047 = (i1)+0;
	if (v11046==v11047) goto c01_08c3; else goto c01_08c4;

c01_08c3:;

	i8 v11048 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+3696) = v11048;
	i8 v11049 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11049)();

c01_08c4:;

c01_08c0:;

	i8 v11050 = (i8)(intptr_t)(ws+3432);
	i8 v11051 = *(i8*)(intptr_t)v11050;
	i8 v11052 = *(i8*)(intptr_t)v11051;
	i8 v11053 = *(i8*)(intptr_t)v11052;
	*(i8*)(intptr_t)(ws+3504) = v11053;
	i8 v11054 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v11054)();

	i8 v11055 = *(i8*)(intptr_t)(ws+3512);
	i8 v11056 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v11056 = v11055;

	i8 v11057 = (i8)(intptr_t)(ws+3440);
	i8 v11058 = *(i8*)(intptr_t)v11057;
	*(i8*)(intptr_t)(ws+3504) = v11058;
	i8 v11059 = (i8)(intptr_t)(ws+3456);
	i8 v11060 = *(i8*)(intptr_t)v11059;
	*(i8*)(intptr_t)(ws+3512) = v11060;
	i8 v11061 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v11061)();

	i8 v11062 = (i8)(intptr_t)(ws+3432);
	i8 v11063 = *(i8*)(intptr_t)v11062;
	i8 v11064 = *(i8*)(intptr_t)v11063;
	i8 v11065 = *(i8*)(intptr_t)v11064;
	*(i8*)(intptr_t)(ws+3544) = v11065;
	i8 v11066 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11066)();

	i8 v11067 = (i8)(intptr_t)(ws+3440);
	i8 v11068 = *(i8*)(intptr_t)v11067;
	i8 v11069 = (0U+v11068)+(i8)(+24);
	i8 v11070 = *(i8*)(intptr_t)v11069;
	*(i8*)(intptr_t)(ws+3544) = v11070;
	i8 v11071 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11071)();

	i8 v11072 = (i8)(intptr_t)(ws+3432);
	i8 v11073 = *(i8*)(intptr_t)v11072;
	i8 v11074 = *(i8*)(intptr_t)v11073;
	i8 v11075 = *(i8*)(intptr_t)v11074;
	i8 v11076 = (0U+v11075)+(i8)(+48);
	i2 v11077 = *(i2*)(intptr_t)v11076;
	i1 v11078 = v11077;
	i8 v11079 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v11079 = v11078;

	i8 v11080 = (i8)(intptr_t)(ws+3464);
	i1 v11081 = *(i1*)(intptr_t)v11080;
	*(i1*)(intptr_t)(ws+3496) = v11081;
	i8 v11082 = (i8)(intptr_t)(ws+3392);
	i8 v11083 = *(i8*)(intptr_t)v11082;
	*(i8*)(intptr_t)(ws+3504) = v11083;
	i8 v11084 = (i8)(intptr_t)(ws+3432);
	i8 v11085 = *(i8*)(intptr_t)v11084;
	*(i8*)(intptr_t)(ws+3512) = v11085;
	i8 v11086 = (i8)(intptr_t)(ws+3409);
	i1 v11087 = *(i1*)(intptr_t)v11086;
	*(i1*)(intptr_t)(ws+3520) = v11087;
	i8 v11088 = (i8)(intptr_t)(f131_MidPoparg);

	((void(*)(void))(intptr_t)v11088)();

	i8 v11089 = *(i8*)(intptr_t)(ws+3528);
	i8 v11090 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v11090 = v11089;

	i8 v11091 = (i8)(intptr_t)(ws+3464);
	i1 v11092 = *(i1*)(intptr_t)v11091;
	*(i1*)(intptr_t)(ws+3552) = v11092;
	i8 v11093 = (i8)(intptr_t)(ws+3440);
	i8 v11094 = *(i8*)(intptr_t)v11093;
	*(i8*)(intptr_t)(ws+3560) = v11094;
	i8 v11095 = (i8)(intptr_t)(f136_MidDeref);

	((void(*)(void))(intptr_t)v11095)();

	i8 v11096 = *(i8*)(intptr_t)(ws+3568);
	i8 v11097 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v11097 = v11096;

	i8 v11098 = (i8)(intptr_t)(ws+3464);
	i1 v11099 = *(i1*)(intptr_t)v11098;
	*(i1*)(intptr_t)(ws+3496) = v11099;
	i8 v11100 = (i8)(intptr_t)(ws+3472);
	i8 v11101 = *(i8*)(intptr_t)v11100;
	*(i8*)(intptr_t)(ws+3504) = v11101;
	i8 v11102 = (i8)(intptr_t)(ws+3480);
	i8 v11103 = *(i8*)(intptr_t)v11102;
	*(i8*)(intptr_t)(ws+3512) = v11103;
	i8 v11104 = (i8)(intptr_t)(f137_MidStore);

	((void(*)(void))(intptr_t)v11104)();

	i8 v11105 = *(i8*)(intptr_t)(ws+3520);
	i8 v11106 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v11106 = v11105;

	i8 v11107 = (i8)(intptr_t)(ws+3488);
	i8 v11108 = *(i8*)(intptr_t)v11107;
	*(i8*)(intptr_t)(ws+3496) = v11108;
	i8 v11109 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11109)();

	i8 v11110 = (i8)(intptr_t)(ws+3409);
	i1 v11111 = *(i1*)(intptr_t)v11110;
	i1 v11112 = (0U+v11111)+(i1)(+1);
	i8 v11113 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v11113 = v11112;

	i8 v11114 = (i8)(intptr_t)(ws+3432);
	i8 v11115 = *(i8*)(intptr_t)v11114;
	i8 v11116 = *(i8*)(intptr_t)v11115;
	i8 v11117 = (0U+v11116)+(i8)(+16);
	i8 v11118 = *(i8*)(intptr_t)v11117;
	i8 v11119 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11119 = v11118;

	goto c01_08b5;

c01_08ba:;

	i8 v11120 = (i8)(intptr_t)(ws+3344);
	i8 v11121 = *(i8*)(intptr_t)v11120;
	*(i8*)(intptr_t)(ws+3624) = v11121;
	i8 v11122 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11122)();

	i8 v11123 = (i8)(intptr_t)(ws+3409);
	i1 v11124 = *(i1*)(intptr_t)v11123;
	i8 v11125 = (i8)(intptr_t)(ws+3392);
	i8 v11126 = *(i8*)(intptr_t)v11125;
	i8 v11127 = (0U+v11126)+(i8)(+81);
	i1 v11128 = *(i1*)(intptr_t)v11127;
	if (v11124==v11128) goto c01_08c9; else goto c01_08c8;

c01_08c8:;

	i8 v11129 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+3696) = v11129;
	i8 v11130 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11130)();

c01_08c9:;

c01_08c5:;

	i8 v11131 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v11131)();

	i1 v11132 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v11132;
	i8 v11133 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11133;
	i8 v11134 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11134)();

	i1 v11135 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11135;
	i8 v11136 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11136;
	i8 v11137 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11137)();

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

	i8 v11138 = (i8)(intptr_t)(ws+3312);
	i8 v11139 = *(i8*)(intptr_t)v11138;
	i8 v11140 = (0U+v11139)+(i8)(+24);
	i8 v11141 = *(i8*)(intptr_t)v11140;
	*(i8*)(intptr_t)(ws+3568) = v11141;
	i8 v11142 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11142)();

	i1 v11143 = *(i1*)(intptr_t)(ws+3576);
	i8 v11144 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11144 = v11143;

	i8 v11145 = (i8)(intptr_t)(ws+3392);
	i1 v11146 = *(i1*)(intptr_t)v11145;
	i1 v11147 = (i1)+0;
	if (v11146==v11147) goto c01_08cd; else goto c01_08ce;

c01_08cd:;

	i8 v11148 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11148)();

	i8 v11149 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+3744) = v11149;
	i8 v11150 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11150)();

	i8 v11151 = (i8)(intptr_t)(ws+3312);
	i8 v11152 = *(i8*)(intptr_t)v11151;
	i8 v11153 = (0U+v11152)+(i8)(+24);
	i8 v11154 = *(i8*)(intptr_t)v11153;
	i8 v11155 = (0U+v11154)+(i8)(+32);
	i8 v11156 = *(i8*)(intptr_t)v11155;
	i8 v11157 = (0U+v11156)+(i8)(+8);
	i8 v11158 = *(i8*)(intptr_t)v11157;
	*(i8*)(intptr_t)(ws+3744) = v11158;
	i8 v11159 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11159)();

	i8 v11160 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+3744) = v11160;
	i8 v11161 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11161)();

	i8 v11162 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11162)();

c01_08ce:;

c01_08ca:;

	i8 v11163 = (i8)+42;
	*(i8*)(intptr_t)(ws+3672) = v11163;
	i8 v11164 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11164)();

	i8 v11165 = *(i8*)(intptr_t)(ws+3680);
	i8 v11166 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11166 = v11165;

	i8 v11167 = (i8)(intptr_t)(ws+3400);
	i8 v11168 = *(i8*)(intptr_t)v11167;
	i8 v11169 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11169 = v11168;

	i8 v11170 = (i8)(intptr_t)(ws+88);
	i8 v11171 = *(i8*)(intptr_t)v11170;
	i8 v11172 = (i8)(intptr_t)(ws+3408);
	i8 v11173 = *(i8*)(intptr_t)v11172;
	i8 v11174 = (0U+v11173)+(i8)(+16);
	*(i8*)(intptr_t)v11174 = v11171;

	i8 v11175 = (i8)(intptr_t)(ws+3312);
	i8 v11176 = *(i8*)(intptr_t)v11175;
	i8 v11177 = (0U+v11176)+(i8)(+24);
	i8 v11178 = *(i8*)(intptr_t)v11177;
	i8 v11179 = *(i8*)(intptr_t)v11178;
	i8 v11180 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11180 = v11179;

	i8 v11181 = (i8)(intptr_t)(ws+3312);
	i8 v11182 = *(i8*)(intptr_t)v11181;
	i8 v11183 = (i8)(intptr_t)(ws+3408);
	i8 v11184 = *(i8*)(intptr_t)v11183;
	*(i8*)(intptr_t)v11184 = v11182;

	i8 v11185 = (i8)(intptr_t)(ws+3416);
	i8 v11186 = *(i8*)(intptr_t)v11185;
	i8 v11187 = (i8)(intptr_t)(ws+3408);
	i8 v11188 = *(i8*)(intptr_t)v11187;
	i8 v11189 = (0U+v11188)+(i8)(+8);
	*(i8*)(intptr_t)v11189 = v11186;

	i8 v11190 = (i8)(intptr_t)(ws+3416);
	i8 v11191 = *(i8*)(intptr_t)v11190;
	*(i8*)(intptr_t)(ws+3472) = v11191;
	i1 v11192 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v11192;
	i8 v11193 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v11193)();

	i8 v11194 = *(i8*)(intptr_t)(ws+3488);
	i8 v11195 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11195 = v11194;

	i8 v11196 = (i8)(intptr_t)(ws+3424);
	i8 v11197 = *(i8*)(intptr_t)v11196;
	i8 v11198 = (i8)(intptr_t)(ws+3408);
	i8 v11199 = *(i8*)(intptr_t)v11198;
	i8 v11200 = (0U+v11199)+(i8)(+24);
	*(i8*)(intptr_t)v11200 = v11197;

	i8 v11201 = (i8)(intptr_t)(ws+3416);
	i8 v11202 = *(i8*)(intptr_t)v11201;
	*(i8*)(intptr_t)(ws+3496) = v11202;
	i1 v11203 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11203;
	i8 v11204 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11204)();

	i8 v11205 = *(i8*)(intptr_t)(ws+3512);
	i8 v11206 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11206 = v11205;

	i8 v11207 = (i8)(intptr_t)(ws+3432);
	i8 v11208 = *(i8*)(intptr_t)v11207;
	i8 v11209 = (i8)(intptr_t)(ws+3408);
	i8 v11210 = *(i8*)(intptr_t)v11209;
	i8 v11211 = (0U+v11210)+(i8)(+32);
	*(i8*)(intptr_t)v11211 = v11208;

	i8 v11212 = (i8)(intptr_t)(ws+3408);
	i8 v11213 = *(i8*)(intptr_t)v11212;
	i8 v11214 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v11214 = v11213;

}
	void f305_yy_destructor(void);

// reduce_78 workspace at ws+3392 length ws+0
void f394_reduce_78(void) {

	i8 v11215 = (i8)(intptr_t)(ws+3320);
	i8 v11216 = *(i8*)(intptr_t)v11215;
	i8 v11217 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11217 = v11216;

	i1 v11218 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11218;
	i8 v11219 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11219;
	i8 v11220 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11220)();

}
	void f105_MidEnd(void);
	void f305_yy_destructor(void);

// reduce_79 workspace at ws+3392 length ws+8
void f395_reduce_79(void) {

	i8 v11221 = (i8)(intptr_t)(f105_MidEnd);

	((void(*)(void))(intptr_t)v11221)();

	i8 v11222 = *(i8*)(intptr_t)(ws+3424);
	i8 v11223 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11223 = v11222;

	i8 v11224 = (i8)(intptr_t)(ws+3392);
	i8 v11225 = *(i8*)(intptr_t)v11224;
	i8 v11226 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11226 = v11225;

	i1 v11227 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11227;
	i8 v11228 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11228;
	i8 v11229 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11229)();

}

// reduce_80 workspace at ws+3392 length ws+0
void f396_reduce_80(void) {

	i8 v11230 = (i8)(intptr_t)(ws+3312);
	i8 v11231 = *(i8*)(intptr_t)v11230;
	i8 v11232 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11232 = v11231;

}
	void f64_Discard(void);
	void f305_yy_destructor(void);

// reduce_81 workspace at ws+3392 length ws+0
void f397_reduce_81(void) {

	i8 v11233 = (i8)(intptr_t)(ws+3312);
	i8 v11234 = *(i8*)(intptr_t)v11233;
	i8 v11235 = (0U+v11234)+(i8)(+32);
	i8 v11236 = *(i8*)(intptr_t)v11235;
	*(i8*)(intptr_t)(ws+3624) = v11236;
	i8 v11237 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11237)();

	i8 v11238 = (i8)(intptr_t)(ws+3328);
	i8 v11239 = *(i8*)(intptr_t)v11238;
	i8 v11240 = (i8)(intptr_t)(ws+3312);
	i8 v11241 = *(i8*)(intptr_t)v11240;
	i8 v11242 = (0U+v11241)+(i8)(+32);
	*(i8*)(intptr_t)v11242 = v11239;

	i8 v11243 = (i8)(intptr_t)(ws+3312);
	i8 v11244 = *(i8*)(intptr_t)v11243;
	i8 v11245 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11245 = v11244;

	i1 v11246 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11246;
	i8 v11247 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11247;
	i8 v11248 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11248)();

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

	i8 v11249 = (i8)(intptr_t)(ws+88);
	i8 v11250 = *(i8*)(intptr_t)v11249;
	i8 v11251 = (0U+v11250)+(i8)(+24);
	i8 v11252 = *(i8*)(intptr_t)v11251;
	i8 v11253 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11253 = v11252;

	i8 v11254 = (i8)(intptr_t)(ws+3392);
	i8 v11255 = *(i8*)(intptr_t)v11254;
	i8 v11256 = (i8)+0;
	if (v11255==v11256) goto c01_08d2; else goto c01_08d3;

c01_08d2:;

	i8 v11257 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11257)();

	i8 v11258 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+3744) = v11258;
	i8 v11259 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11259)();

	i8 v11260 = (i8)(intptr_t)(ws+88);
	i8 v11261 = *(i8*)(intptr_t)v11260;
	i8 v11262 = (0U+v11261)+(i8)(+8);
	i8 v11263 = *(i8*)(intptr_t)v11262;
	i8 v11264 = *(i8*)(intptr_t)v11263;
	i8 v11265 = (0U+v11264)+(i8)(+8);
	i8 v11266 = *(i8*)(intptr_t)v11265;
	*(i8*)(intptr_t)(ws+3744) = v11266;
	i8 v11267 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11267)();

	i8 v11268 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11268)();

c01_08d3:;

c01_08cf:;

	i8 v11269 = (i8)(intptr_t)(ws+88);
	i8 v11270 = *(i8*)(intptr_t)v11269;
	i8 v11271 = (0U+v11270)+(i8)(+24);
	i8 v11272 = *(i8*)(intptr_t)v11271;
	i8 v11273 = *(i8*)(intptr_t)v11272;
	i8 v11274 = (0U+v11273)+(i8)(+16);
	i8 v11275 = *(i8*)(intptr_t)v11274;
	i8 v11276 = (i8)(intptr_t)(ws+88);
	i8 v11277 = *(i8*)(intptr_t)v11276;
	i8 v11278 = (0U+v11277)+(i8)(+24);
	*(i8*)(intptr_t)v11278 = v11275;

	i8 v11279 = (i8)(intptr_t)(ws+3312);
	i8 v11280 = *(i8*)(intptr_t)v11279;
	*(i8*)(intptr_t)(ws+3504) = v11280;
	i8 v11281 = (i8)(intptr_t)(ws+3392);
	i8 v11282 = *(i8*)(intptr_t)v11281;
	i8 v11283 = *(i8*)(intptr_t)v11282;
	i8 v11284 = *(i8*)(intptr_t)v11283;
	*(i8*)(intptr_t)(ws+3512) = v11284;
	i8 v11285 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v11285)();

	i8 v11286 = (i8)(intptr_t)(ws+3392);
	i8 v11287 = *(i8*)(intptr_t)v11286;
	i8 v11288 = *(i8*)(intptr_t)v11287;
	i8 v11289 = *(i8*)(intptr_t)v11288;
	*(i8*)(intptr_t)(ws+3544) = v11289;
	i8 v11290 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11290)();

	i8 v11291 = (i8)(intptr_t)(ws+3312);
	i8 v11292 = *(i8*)(intptr_t)v11291;
	i8 v11293 = (0U+v11292)+(i8)(+24);
	i8 v11294 = *(i8*)(intptr_t)v11293;
	*(i8*)(intptr_t)(ws+3544) = v11294;
	i8 v11295 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11295)();

	i8 v11296 = (i8)(intptr_t)(ws+88);
	i8 v11297 = *(i8*)(intptr_t)v11296;
	i8 v11298 = (0U+v11297)+(i8)(+40);
	i1 v11299 = *(i1*)(intptr_t)v11298;
	i1 v11300 = (0U+v11299)+(i1)(+1);
	i8 v11301 = (i8)(intptr_t)(ws+88);
	i8 v11302 = *(i8*)(intptr_t)v11301;
	i8 v11303 = (0U+v11302)+(i8)(+40);
	*(i1*)(intptr_t)v11303 = v11300;

	i8 v11304 = (i8)(intptr_t)(ws+3312);
	i8 v11305 = *(i8*)(intptr_t)v11304;
	*(i8*)(intptr_t)(ws+3696) = v11305;
	i8 v11306 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v11306)();

	i1 v11307 = *(i1*)(intptr_t)(ws+3704);
	i8 v11308 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11308 = v11307;

	i8 v11309 = (i8)(intptr_t)(f105_MidEnd);

	((void(*)(void))(intptr_t)v11309)();

	i8 v11310 = *(i8*)(intptr_t)(ws+3424);
	i8 v11311 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11311 = v11310;

	i8 v11312 = (i8)(intptr_t)(ws+3400);
	i1 v11313 = *(i1*)(intptr_t)v11312;
	*(i1*)(intptr_t)(ws+3424) = v11313;
	i8 v11314 = (i8)(intptr_t)(ws+3408);
	i8 v11315 = *(i8*)(intptr_t)v11314;
	*(i8*)(intptr_t)(ws+3432) = v11315;
	i8 v11316 = (i8)(intptr_t)(ws+3312);
	i8 v11317 = *(i8*)(intptr_t)v11316;
	*(i8*)(intptr_t)(ws+3440) = v11317;
	i8 v11318 = (i8)(intptr_t)(ws+88);
	i8 v11319 = *(i8*)(intptr_t)v11318;
	i8 v11320 = (0U+v11319)+(i8)(+8);
	i8 v11321 = *(i8*)(intptr_t)v11320;
	*(i8*)(intptr_t)(ws+3448) = v11321;
	i8 v11322 = (i8)(intptr_t)(ws+3392);
	i8 v11323 = *(i8*)(intptr_t)v11322;
	*(i8*)(intptr_t)(ws+3456) = v11323;
	i8 v11324 = (i8)(intptr_t)(ws+88);
	i8 v11325 = *(i8*)(intptr_t)v11324;
	i8 v11326 = (0U+v11325)+(i8)(+8);
	i8 v11327 = *(i8*)(intptr_t)v11326;
	i8 v11328 = (0U+v11327)+(i8)(+80);
	i1 v11329 = *(i1*)(intptr_t)v11328;
	i8 v11330 = (i8)(intptr_t)(ws+88);
	i8 v11331 = *(i8*)(intptr_t)v11330;
	i8 v11332 = (0U+v11331)+(i8)(+40);
	i1 v11333 = *(i1*)(intptr_t)v11332;
	i1 v11334 = (0U+v11329)-v11333;
	*(i1*)(intptr_t)(ws+3464) = v11334;
	i8 v11335 = (i8)(intptr_t)(f130_MidArg);

	((void(*)(void))(intptr_t)v11335)();

	i8 v11336 = *(i8*)(intptr_t)(ws+3472);
	i8 v11337 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11337 = v11336;

	i8 v11338 = (i8)(intptr_t)(ws+3416);
	i8 v11339 = *(i8*)(intptr_t)v11338;
	i8 v11340 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11340 = v11339;

}
	void f125_MidPair(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_83 workspace at ws+3392 length ws+8
void f399_reduce_83(void) {

	i8 v11341 = (i8)(intptr_t)(ws+3320);
	i8 v11342 = *(i8*)(intptr_t)v11341;
	*(i8*)(intptr_t)(ws+3400) = v11342;
	i8 v11343 = (i8)(intptr_t)(ws+3336);
	i8 v11344 = *(i8*)(intptr_t)v11343;
	*(i8*)(intptr_t)(ws+3408) = v11344;
	i8 v11345 = (i8)(intptr_t)(f125_MidPair);

	((void(*)(void))(intptr_t)v11345)();

	i8 v11346 = *(i8*)(intptr_t)(ws+3416);
	i8 v11347 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11347 = v11346;

	i8 v11348 = (i8)(intptr_t)(ws+3392);
	i8 v11349 = *(i8*)(intptr_t)v11348;
	i8 v11350 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11350 = v11349;

	i1 v11351 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11351;
	i8 v11352 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11352;
	i8 v11353 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11353)();

	i1 v11354 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11354;
	i8 v11355 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11355;
	i8 v11356 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11356)();

}
	void f125_MidPair(void);

// reduce_84 workspace at ws+3392 length ws+8
void f400_reduce_84(void) {

	i8 v11357 = (i8)(intptr_t)(ws+3312);
	i8 v11358 = *(i8*)(intptr_t)v11357;
	*(i8*)(intptr_t)(ws+3400) = v11358;
	i8 v11359 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v11359;
	i8 v11360 = (i8)(intptr_t)(f125_MidPair);

	((void(*)(void))(intptr_t)v11360)();

	i8 v11361 = *(i8*)(intptr_t)(ws+3416);
	i8 v11362 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11362 = v11361;

	i8 v11363 = (i8)(intptr_t)(ws+3392);
	i8 v11364 = *(i8*)(intptr_t)v11363;
	i8 v11365 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11365 = v11364;

}
	void f125_MidPair(void);
	void f305_yy_destructor(void);

// reduce_85 workspace at ws+3392 length ws+8
void f401_reduce_85(void) {

	i8 v11366 = (i8)(intptr_t)(ws+3312);
	i8 v11367 = *(i8*)(intptr_t)v11366;
	*(i8*)(intptr_t)(ws+3400) = v11367;
	i8 v11368 = (i8)(intptr_t)(ws+3328);
	i8 v11369 = *(i8*)(intptr_t)v11368;
	*(i8*)(intptr_t)(ws+3408) = v11369;
	i8 v11370 = (i8)(intptr_t)(f125_MidPair);

	((void(*)(void))(intptr_t)v11370)();

	i8 v11371 = *(i8*)(intptr_t)(ws+3416);
	i8 v11372 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11372 = v11371;

	i8 v11373 = (i8)(intptr_t)(ws+3392);
	i8 v11374 = *(i8*)(intptr_t)v11373;
	i8 v11375 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11375 = v11374;

	i1 v11376 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11376;
	i8 v11377 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11377;
	i8 v11378 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11378)();

}
	void f236_UndoLValue(void);

// reduce_86 workspace at ws+3392 length ws+8
void f402_reduce_86(void) {

	i8 v11379 = (i8)(intptr_t)(ws+3312);
	i8 v11380 = *(i8*)(intptr_t)v11379;
	*(i8*)(intptr_t)(ws+3440) = v11380;
	i8 v11381 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v11381)();

	i8 v11382 = *(i8*)(intptr_t)(ws+3448);
	i8 v11383 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11383 = v11382;

	i8 v11384 = (i8)(intptr_t)(ws+3392);
	i8 v11385 = *(i8*)(intptr_t)v11384;
	i8 v11386 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11386 = v11385;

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

	i8 v11387 = (i8)(intptr_t)(ws+1552);
	i8 v11388 = *(i8*)(intptr_t)v11387;
	i8 v11389 = (0U+v11388)+(i8)(+82);
	i1 v11390 = *(i1*)(intptr_t)v11389;
	i1 v11391 = (0U+v11390)|(i1)(+2);
	i8 v11392 = (i8)(intptr_t)(ws+1552);
	i8 v11393 = *(i8*)(intptr_t)v11392;
	i8 v11394 = (0U+v11393)+(i8)(+82);
	*(i1*)(intptr_t)v11394 = v11391;

	i8 v11395 = (i8)(intptr_t)(ws+1552);
	i8 v11396 = *(i8*)(intptr_t)v11395;
	*(i8*)(intptr_t)(ws+3416) = v11396;
	i8 v11397 = (i8)(intptr_t)(f209_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11397)();

	i8 v11398 = (i8)(intptr_t)(ws+1552);
	i8 v11399 = *(i8*)(intptr_t)v11398;
	i8 v11400 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11400 = v11399;

	i8 v11401 = (i8)(intptr_t)(ws+48);
	i8 v11402 = *(i8*)(intptr_t)v11401;
	*(i8*)(intptr_t)(ws+3416) = v11402;
	i8 v11403 = (i8)(intptr_t)(f108_MidStartsub);

	((void(*)(void))(intptr_t)v11403)();

	i8 v11404 = *(i8*)(intptr_t)(ws+3424);
	i8 v11405 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11405 = v11404;

	i8 v11406 = (i8)(intptr_t)(ws+3392);
	i8 v11407 = *(i8*)(intptr_t)v11406;
	*(i8*)(intptr_t)(ws+3496) = v11407;
	i8 v11408 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11408)();

	i8 v11409 = (i8)(intptr_t)(ws+48);
	i8 v11410 = *(i8*)(intptr_t)v11409;
	*(i8*)(intptr_t)(ws+3416) = v11410;
	i8 v11411 = (i8)(intptr_t)(f109_MidEndsub);

	((void(*)(void))(intptr_t)v11411)();

	i8 v11412 = *(i8*)(intptr_t)(ws+3424);
	i8 v11413 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11413 = v11412;

	i8 v11414 = (i8)(intptr_t)(ws+3400);
	i8 v11415 = *(i8*)(intptr_t)v11414;
	*(i8*)(intptr_t)(ws+3496) = v11415;
	i8 v11416 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11416)();

	i8 v11417 = (i8)(intptr_t)(ws+48);
	i8 v11418 = *(i8*)(intptr_t)v11417;
	*(i8*)(intptr_t)(ws+3416) = v11418;
	i8 v11419 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11419)();

	i8 v11420 = (i8)(intptr_t)(ws+48);
	i8 v11421 = *(i8*)(intptr_t)v11420;
	i8 v11422 = (0U+v11421)+(i8)(+8);
	i8 v11423 = *(i8*)(intptr_t)v11422;
	i8 v11424 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11424 = v11423;

	i1 v11425 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11425;
	i8 v11426 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11426;
	i8 v11427 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11427)();

}
const i1 c01_s0196[] = { 0x74,0x79,0x70,0x65,0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x69,0x6e,0x74,0x65,0x72,0x66,0x61,0x63,0x65,0 };
	void f77_SimpleError(void);

// not_an_interface workspace at ws+3416 length ws+0
void f405_not_an_interface(void) {

	i8 v11428 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+3696) = v11428;
	i8 v11429 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11429)();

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


	i8 v11430 = (i8)(intptr_t)(ws+3312);
	i8 v11431 = *(i8*)(intptr_t)v11430;
	*(i8*)(intptr_t)(ws+3568) = v11431;
	i8 v11432 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11432)();

	i1 v11433 = *(i1*)(intptr_t)(ws+3576);
	i8 v11434 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11434 = v11433;

	i8 v11435 = (i8)(intptr_t)(ws+3392);
	i1 v11436 = *(i1*)(intptr_t)v11435;
	i1 v11437 = (i1)+0;
	if (v11436==v11437) goto c01_08d7; else goto c01_08d8;

c01_08d7:;

	i8 v11438 = (i8)(intptr_t)(f405_not_an_interface);

	((void(*)(void))(intptr_t)v11438)();

c01_08d8:;

c01_08d4:;

	i8 v11439 = (i8)(intptr_t)(ws+3312);
	i8 v11440 = *(i8*)(intptr_t)v11439;
	i8 v11441 = *(i8*)(intptr_t)v11440;
	i8 v11442 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11442 = v11441;

	i8 v11443 = (i8)(intptr_t)(ws+3400);
	i8 v11444 = *(i8*)(intptr_t)v11443;
	i8 v11445 = (0U+v11444)+(i8)(+82);
	i1 v11446 = *(i1*)(intptr_t)v11445;
	i1 v11447 = (0U+v11446)&(i1)(+2);
	i1 v11448 = (i1)+0;
	if (v11447==v11448) goto c01_08dc; else goto c01_08dd;

c01_08dc:;

	i8 v11449 = (i8)(intptr_t)(f405_not_an_interface);

	((void(*)(void))(intptr_t)v11449)();

c01_08dd:;

c01_08d9:;

	i8 v11450 = (i8)(intptr_t)(ws+1552);
	i8 v11451 = *(i8*)(intptr_t)v11450;
	i8 v11452 = (0U+v11451)+(i8)(+82);
	i1 v11453 = *(i1*)(intptr_t)v11452;
	i1 v11454 = (0U+v11453)|(i1)(+4);
	i8 v11455 = (i8)(intptr_t)(ws+1552);
	i8 v11456 = *(i8*)(intptr_t)v11455;
	i8 v11457 = (0U+v11456)+(i8)(+82);
	*(i1*)(intptr_t)v11457 = v11454;

	i8 v11458 = (i8)(intptr_t)(ws+3400);
	i8 v11459 = *(i8*)(intptr_t)v11458;
	i8 v11460 = (i8)(intptr_t)(ws+1552);
	i8 v11461 = *(i8*)(intptr_t)v11460;
	i8 v11462 = (0U+v11461)+(i8)(+48);
	*(i8*)(intptr_t)v11462 = v11459;

	i8 v11463 = (i8)(intptr_t)(ws+3312);
	i8 v11464 = *(i8*)(intptr_t)v11463;
	i8 v11465 = (i8)(intptr_t)(ws+1552);
	i8 v11466 = *(i8*)(intptr_t)v11465;
	i8 v11467 = (0U+v11466)+(i8)(+40);
	*(i8*)(intptr_t)v11467 = v11464;

	i8 v11468 = (i8)(intptr_t)(ws+48);
	i8 v11469 = *(i8*)(intptr_t)v11468;
	*(i8*)(intptr_t)(ws+3504) = v11469;
	i8 v11470 = (i8)(intptr_t)(ws+3400);
	i8 v11471 = *(i8*)(intptr_t)v11470;
	*(i8*)(intptr_t)(ws+3512) = v11471;
	i8 v11472 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11472)();

	i8 v11473 = (i8)(intptr_t)(ws+3400);
	i8 v11474 = *(i8*)(intptr_t)v11473;
	*(i8*)(intptr_t)(ws+3504) = v11474;
	i8 v11475 = (i8)(intptr_t)(ws+1552);
	i8 v11476 = *(i8*)(intptr_t)v11475;
	*(i8*)(intptr_t)(ws+3512) = v11476;
	i8 v11477 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11477)();

	i8 v11478 = (i8)(intptr_t)(ws+3400);
	i8 v11479 = *(i8*)(intptr_t)v11478;
	i8 v11480 = (0U+v11479)+(i8)(+80);
	i1 v11481 = *(i1*)(intptr_t)v11480;
	i8 v11482 = (i8)(intptr_t)(ws+1552);
	i8 v11483 = *(i8*)(intptr_t)v11482;
	i8 v11484 = (0U+v11483)+(i8)(+80);
	*(i1*)(intptr_t)v11484 = v11481;

	i8 v11485 = (i8)(intptr_t)(ws+1552);
	i8 v11486 = *(i8*)(intptr_t)v11485;
	i8 v11487 = (0U+v11486)+(i8)(+80);
	i1 v11488 = *(i1*)(intptr_t)v11487;
	i1 v11489 = (i1)+0;
	if (v11488==v11489) goto c01_08e2; else goto c01_08e1;

c01_08e1:;

	i8 v11490 = (i8)(intptr_t)(ws+3400);
	i8 v11491 = *(i8*)(intptr_t)v11490;
	i8 v11492 = (0U+v11491)+(i8)(+16);
	i8 v11493 = *(i8*)(intptr_t)v11492;
	*(i8*)(intptr_t)(ws+3416) = v11493;
	i8 v11494 = (i8)(intptr_t)(ws+1552);
	i8 v11495 = *(i8*)(intptr_t)v11494;
	*(i8*)(intptr_t)(ws+3424) = v11495;
	i8 v11496 = (i8)(intptr_t)(f268_CopyParameterList);

	((void(*)(void))(intptr_t)v11496)();

c01_08e2:;

c01_08de:;

	i8 v11497 = (i8)(intptr_t)(ws+3400);
	i8 v11498 = *(i8*)(intptr_t)v11497;
	i8 v11499 = (0U+v11498)+(i8)(+81);
	i1 v11500 = *(i1*)(intptr_t)v11499;
	i8 v11501 = (i8)(intptr_t)(ws+1552);
	i8 v11502 = *(i8*)(intptr_t)v11501;
	i8 v11503 = (0U+v11502)+(i8)(+81);
	*(i1*)(intptr_t)v11503 = v11500;

	i8 v11504 = (i8)(intptr_t)(ws+1552);
	i8 v11505 = *(i8*)(intptr_t)v11504;
	i8 v11506 = (0U+v11505)+(i8)(+81);
	i1 v11507 = *(i1*)(intptr_t)v11506;
	i1 v11508 = (i1)+0;
	if (v11507==v11508) goto c01_08e7; else goto c01_08e6;

c01_08e6:;

	i8 v11509 = (i8)(intptr_t)(ws+3400);
	i8 v11510 = *(i8*)(intptr_t)v11509;
	*(i8*)(intptr_t)(ws+3496) = v11510;
	i1 v11511 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11511;
	i8 v11512 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11512)();

	i8 v11513 = *(i8*)(intptr_t)(ws+3512);
	i8 v11514 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11514 = v11513;

	i8 v11515 = (i8)(intptr_t)(ws+3408);
	i8 v11516 = *(i8*)(intptr_t)v11515;
	*(i8*)(intptr_t)(ws+3416) = v11516;
	i8 v11517 = (i8)(intptr_t)(ws+1552);
	i8 v11518 = *(i8*)(intptr_t)v11517;
	*(i8*)(intptr_t)(ws+3424) = v11518;
	i8 v11519 = (i8)(intptr_t)(f268_CopyParameterList);

	((void(*)(void))(intptr_t)v11519)();

c01_08e7:;

c01_08e3:;

	i8 v11520 = (i8)(intptr_t)(ws+1552);
	i8 v11521 = *(i8*)(intptr_t)v11520;
	*(i8*)(intptr_t)(ws+3416) = v11521;
	i8 v11522 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11522)();

	i8 v11523 = (i8)(intptr_t)(ws+1552);
	i8 v11524 = *(i8*)(intptr_t)v11523;
	*(i8*)(intptr_t)(ws+3416) = v11524;
	i8 v11525 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11525)();

	i8 v11526 = (i8)(intptr_t)(ws+1552);
	i8 v11527 = *(i8*)(intptr_t)v11526;
	*(i8*)(intptr_t)(ws+3416) = v11527;
	i8 v11528 = (i8)(intptr_t)(f209_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11528)();

	i1 v11529 = (i1)+69;
	*(i1*)(intptr_t)(ws+3504) = v11529;
	i8 v11530 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11530;
	i8 v11531 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11531)();

}
	void f202_EmitterDeclareExternalSubroutine(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_89 workspace at ws+3392 length ws+0
void f406_reduce_89(void) {

	i8 v11532 = (i8)(intptr_t)(ws+1552);
	i8 v11533 = *(i8*)(intptr_t)v11532;
	i8 v11534 = (0U+v11533)+(i8)(+56);
	i2 v11535 = *(i2*)(intptr_t)v11534;
	*(i2*)(intptr_t)(ws+3392) = v11535;
	i8 v11536 = (i8)(intptr_t)(ws+3320);
	i8 v11537 = *(i8*)(intptr_t)v11536;
	*(i8*)(intptr_t)(ws+3400) = v11537;
	i8 v11538 = (i8)(intptr_t)(f202_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v11538)();

	i1 v11539 = (i1)+11;
	*(i1*)(intptr_t)(ws+3504) = v11539;
	i8 v11540 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11540;
	i8 v11541 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11541)();

	i1 v11542 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v11542;
	i8 v11543 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11543;
	i8 v11544 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11544)();

	i1 v11545 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11545;
	i8 v11546 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11546;
	i8 v11547 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11547)();

}
	void f70_InternalAlloc(void);
	void f240_AllocSubrId(void);
	void f67_AllocNewType(void);
	void f201_EmitterDeclareSubroutine(void);

// reduce_90 workspace at ws+3392 length ws+32
void f407_reduce_90(void) {

	i8 v11548 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v11548;
	i8 v11549 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11549)();

	i8 v11550 = *(i8*)(intptr_t)(ws+3680);
	i8 v11551 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11551 = v11550;

	i8 v11552 = (i8)(intptr_t)(ws+3392);
	i8 v11553 = *(i8*)(intptr_t)v11552;
	i8 v11554 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v11554 = v11553;

	i8 v11555 = (i8)(intptr_t)(ws+48);
	i8 v11556 = *(i8*)(intptr_t)v11555;
	i8 v11557 = (0U+v11556)+(i8)(+16);
	i8 v11558 = (i8)(intptr_t)(ws+1552);
	i8 v11559 = *(i8*)(intptr_t)v11558;
	i8 v11560 = (0U+v11559)+(i8)(+32);
	*(i8*)(intptr_t)v11560 = v11557;

	i8 v11561 = (i8)(intptr_t)(ws+48);
	i8 v11562 = *(i8*)(intptr_t)v11561;
	i8 v11563 = (i8)(intptr_t)(ws+1552);
	i8 v11564 = *(i8*)(intptr_t)v11563;
	i8 v11565 = (0U+v11564)+(i8)(+8);
	*(i8*)(intptr_t)v11565 = v11562;

	i8 v11566 = (i8)(intptr_t)(f240_AllocSubrId);

	((void(*)(void))(intptr_t)v11566)();

	i2 v11567 = *(i2*)(intptr_t)(ws+3424);
	i8 v11568 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v11568 = v11567;

	i8 v11569 = (i8)(intptr_t)(ws+3400);
	i2 v11570 = *(i2*)(intptr_t)v11569;
	i8 v11571 = (i8)(intptr_t)(ws+1552);
	i8 v11572 = *(i8*)(intptr_t)v11571;
	i8 v11573 = (0U+v11572)+(i8)(+56);
	*(i2*)(intptr_t)v11573 = v11570;

	i8 v11574 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11574)();

	i8 v11575 = *(i8*)(intptr_t)(ws+3536);
	i8 v11576 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11576 = v11575;

	i8 v11577 = (i8)(intptr_t)(ws+3408);
	i8 v11578 = *(i8*)(intptr_t)v11577;
	i8 v11579 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11579 = v11578;

	i1 v11580 = (i1)+6;
	i8 v11581 = (i8)(intptr_t)(ws+3416);
	i8 v11582 = *(i8*)(intptr_t)v11581;
	i8 v11583 = (0U+v11582)+(i8)(+52);
	*(i1*)(intptr_t)v11583 = v11580;

	i8 v11584 = (i8)(intptr_t)(ws+1536);
	i8 v11585 = *(i8*)(intptr_t)v11584;
	i8 v11586 = (0U+v11585)+(i8)(+48);
	i2 v11587 = *(i2*)(intptr_t)v11586;
	i8 v11588 = (i8)(intptr_t)(ws+3416);
	i8 v11589 = *(i8*)(intptr_t)v11588;
	i8 v11590 = (0U+v11589)+(i8)(+48);
	*(i2*)(intptr_t)v11590 = v11587;

	i8 v11591 = (i8)(intptr_t)(ws+1536);
	i8 v11592 = *(i8*)(intptr_t)v11591;
	i8 v11593 = (0U+v11592)+(i8)(+53);
	i1 v11594 = *(i1*)(intptr_t)v11593;
	i8 v11595 = (i8)(intptr_t)(ws+3416);
	i8 v11596 = *(i8*)(intptr_t)v11595;
	i8 v11597 = (0U+v11596)+(i8)(+53);
	*(i1*)(intptr_t)v11597 = v11594;

	i8 v11598 = (i8)(intptr_t)(ws+1536);
	i8 v11599 = *(i8*)(intptr_t)v11598;
	i8 v11600 = (0U+v11599)+(i8)(+50);
	i2 v11601 = *(i2*)(intptr_t)v11600;
	i8 v11602 = (i8)(intptr_t)(ws+3416);
	i8 v11603 = *(i8*)(intptr_t)v11602;
	i8 v11604 = (0U+v11603)+(i8)(+50);
	*(i2*)(intptr_t)v11604 = v11601;

	i8 v11605 = (i8)(intptr_t)(ws+1552);
	i8 v11606 = *(i8*)(intptr_t)v11605;
	i8 v11607 = (i8)(intptr_t)(ws+3416);
	i8 v11608 = *(i8*)(intptr_t)v11607;
	*(i8*)(intptr_t)v11608 = v11606;

	i8 v11609 = (i8)(intptr_t)(ws+3416);
	i8 v11610 = *(i8*)(intptr_t)v11609;
	i8 v11611 = (i8)(intptr_t)(ws+1552);
	i8 v11612 = *(i8*)(intptr_t)v11611;
	i8 v11613 = (0U+v11612)+(i8)(+40);
	*(i8*)(intptr_t)v11613 = v11610;

	i8 v11614 = (i8)(intptr_t)(ws+1552);
	i8 v11615 = *(i8*)(intptr_t)v11614;
	i8 v11616 = (i8)(intptr_t)(ws+1552);
	i8 v11617 = *(i8*)(intptr_t)v11616;
	i8 v11618 = (0U+v11617)+(i8)(+48);
	*(i8*)(intptr_t)v11618 = v11615;

	i1 v11619 = (i1)+30;
	i8 v11620 = (i8)(intptr_t)(ws+3312);
	i8 v11621 = *(i8*)(intptr_t)v11620;
	i8 v11622 = (0U+v11621)+(i8)(+32);
	*(i1*)(intptr_t)v11622 = v11619;

	i8 v11623 = (i8)(intptr_t)(ws+3416);
	i8 v11624 = *(i8*)(intptr_t)v11623;
	i8 v11625 = (i8)(intptr_t)(ws+3312);
	i8 v11626 = *(i8*)(intptr_t)v11625;
	*(i8*)(intptr_t)v11626 = v11624;

	i8 v11627 = (i8)(intptr_t)(ws+3312);
	i8 v11628 = *(i8*)(intptr_t)v11627;
	i8 v11629 = (i8)(intptr_t)(ws+3416);
	i8 v11630 = *(i8*)(intptr_t)v11629;
	i8 v11631 = (0U+v11630)+(i8)(+32);
	*(i8*)(intptr_t)v11631 = v11628;

	i8 v11632 = (i8)(intptr_t)(ws+3312);
	i8 v11633 = *(i8*)(intptr_t)v11632;
	i8 v11634 = (i8)(intptr_t)(ws+1552);
	i8 v11635 = *(i8*)(intptr_t)v11634;
	*(i8*)(intptr_t)v11635 = v11633;

	i8 v11636 = (i8)(intptr_t)(ws+1552);
	i8 v11637 = *(i8*)(intptr_t)v11636;
	*(i8*)(intptr_t)(ws+3424) = v11637;
	i8 v11638 = (i8)(intptr_t)(f201_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v11638)();

	i8 v11639 = (i8)(intptr_t)(ws+3312);
	i8 v11640 = *(i8*)(intptr_t)v11639;
	i8 v11641 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11641 = v11640;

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

	i8 v11642 = (i8)(intptr_t)(ws+3312);
	i8 v11643 = *(i8*)(intptr_t)v11642;
	i8 v11644 = *(i8*)(intptr_t)v11643;
	*(i8*)(intptr_t)(ws+3568) = v11644;
	i8 v11645 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11645)();

	i1 v11646 = *(i1*)(intptr_t)(ws+3576);
	i8 v11647 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11647 = v11646;

	i8 v11648 = (i8)(intptr_t)(ws+3312);
	i8 v11649 = *(i8*)(intptr_t)v11648;
	i8 v11650 = (0U+v11649)+(i8)(+32);
	i1 v11651 = *(i1*)(intptr_t)v11650;
	i1 v11652 = (i1)+30;
	if (v11651==v11652) goto c01_08ef; else goto c01_08ed;

c01_08ef:;

	i8 v11653 = (i8)(intptr_t)(ws+3392);
	i1 v11654 = *(i1*)(intptr_t)v11653;
	i1 v11655 = (i1)+0;
	if (v11654==v11655) goto c01_08ed; else goto c01_08ee;

c01_08ed:;

	i8 v11656 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+3696) = v11656;
	i8 v11657 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11657)();

c01_08ee:;

c01_08e8:;

	i8 v11658 = (i8)(intptr_t)(ws+3312);
	i8 v11659 = *(i8*)(intptr_t)v11658;
	i8 v11660 = *(i8*)(intptr_t)v11659;
	i8 v11661 = *(i8*)(intptr_t)v11660;
	i8 v11662 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v11662 = v11661;

	i8 v11663 = (i8)(intptr_t)(ws+1552);
	i8 v11664 = *(i8*)(intptr_t)v11663;
	i8 v11665 = (0U+v11664)+(i8)(+82);
	i1 v11666 = *(i1*)(intptr_t)v11665;
	i1 v11667 = (0U+v11666)&(i1)(+1);
	i1 v11668 = (i1)+0;
	if (v11667==v11668) goto c01_08f4; else goto c01_08f3;

c01_08f3:;

	i8 v11669 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+3696) = v11669;
	i8 v11670 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11670)();

c01_08f4:;

c01_08f0:;

	i8 v11671 = (i8)(intptr_t)(ws+1552);
	i8 v11672 = *(i8*)(intptr_t)v11671;
	i8 v11673 = (0U+v11672)+(i8)(+8);
	i8 v11674 = *(i8*)(intptr_t)v11673;
	i8 v11675 = (i8)(intptr_t)(ws+48);
	i8 v11676 = *(i8*)(intptr_t)v11675;
	if (v11674==v11676) goto c01_08f9; else goto c01_08f8;

c01_08f8:;

	i8 v11677 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+3696) = v11677;
	i8 v11678 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11678)();

c01_08f9:;

c01_08f5:;

	i1 v11679 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11679;
	i8 v11680 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11680;
	i8 v11681 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11681)();

}
	void f70_InternalAlloc(void);
	void f108_MidStartsub(void);
	void f260_Generate(void);

// reduce_92 workspace at ws+3392 length ws+24
void f409_reduce_92(void) {

	i8 v11682 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v11682;
	i8 v11683 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11683)();

	i8 v11684 = *(i8*)(intptr_t)(ws+3680);
	i8 v11685 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11685 = v11684;

	i8 v11686 = (i8)(intptr_t)(ws+3392);
	i8 v11687 = *(i8*)(intptr_t)v11686;
	i8 v11688 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11688 = v11687;

	i8 v11689 = (i8)(intptr_t)(ws+96);
	i8 v11690 = *(i8*)(intptr_t)v11689;
	i8 v11691 = (i8)(intptr_t)(ws+3400);
	i8 v11692 = *(i8*)(intptr_t)v11691;
	i8 v11693 = (0U+v11692)+(i8)(+8);
	*(i8*)(intptr_t)v11693 = v11690;

	i8 v11694 = (i8)(intptr_t)(ws+60);
	i2 v11695 = *(i2*)(intptr_t)v11694;
	i8 v11696 = (i8)(intptr_t)(ws+3400);
	i8 v11697 = *(i8*)(intptr_t)v11696;
	*(i2*)(intptr_t)v11697 = v11695;

	i2 v11698 = (i2)+0;
	i8 v11699 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11699 = v11698;

	i8 v11700 = (i8)(intptr_t)(ws+62);
	i2 v11701 = *(i2*)(intptr_t)v11700;
	i8 v11702 = (i8)(intptr_t)(ws+3400);
	i8 v11703 = *(i8*)(intptr_t)v11702;
	i8 v11704 = (0U+v11703)+(i8)(+2);
	*(i2*)(intptr_t)v11704 = v11701;

	i2 v11705 = (i2)+0;
	i8 v11706 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11706 = v11705;

	i8 v11707 = (i8)(intptr_t)(ws+3400);
	i8 v11708 = *(i8*)(intptr_t)v11707;
	i8 v11709 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11709 = v11708;

	i8 v11710 = (i8)(intptr_t)(ws+1552);
	i8 v11711 = *(i8*)(intptr_t)v11710;
	i8 v11712 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11712 = v11711;

	i8 v11713 = (i8)(intptr_t)(ws+48);
	i8 v11714 = *(i8*)(intptr_t)v11713;
	*(i8*)(intptr_t)(ws+3416) = v11714;
	i8 v11715 = (i8)(intptr_t)(f108_MidStartsub);

	((void(*)(void))(intptr_t)v11715)();

	i8 v11716 = *(i8*)(intptr_t)(ws+3424);
	i8 v11717 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11717 = v11716;

	i8 v11718 = (i8)(intptr_t)(ws+3408);
	i8 v11719 = *(i8*)(intptr_t)v11718;
	*(i8*)(intptr_t)(ws+3496) = v11719;
	i8 v11720 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11720)();

	i8 v11721 = (i8)(intptr_t)(ws+48);
	i8 v11722 = *(i8*)(intptr_t)v11721;
	i8 v11723 = (0U+v11722)+(i8)(+82);
	i1 v11724 = *(i1*)(intptr_t)v11723;
	i1 v11725 = (0U+v11724)|(i1)(+1);
	i8 v11726 = (i8)(intptr_t)(ws+48);
	i8 v11727 = *(i8*)(intptr_t)v11726;
	i8 v11728 = (0U+v11727)+(i8)(+82);
	*(i1*)(intptr_t)v11728 = v11725;

}
	void f109_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f37_Free(void);
	void f266_DestructSubroutineContents(void);
	void f305_yy_destructor(void);

// reduce_93 workspace at ws+3392 length ws+24
void f410_reduce_93(void) {

	i8 v11729 = (i8)(intptr_t)(ws+48);
	i8 v11730 = *(i8*)(intptr_t)v11729;
	*(i8*)(intptr_t)(ws+3416) = v11730;
	i8 v11731 = (i8)(intptr_t)(f109_MidEndsub);

	((void(*)(void))(intptr_t)v11731)();

	i8 v11732 = *(i8*)(intptr_t)(ws+3424);
	i8 v11733 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11733 = v11732;

	i8 v11734 = (i8)(intptr_t)(ws+3392);
	i8 v11735 = *(i8*)(intptr_t)v11734;
	*(i8*)(intptr_t)(ws+3496) = v11735;
	i8 v11736 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11736)();

	i8 v11737 = (i8)(intptr_t)(ws+48);
	i8 v11738 = *(i8*)(intptr_t)v11737;
	*(i8*)(intptr_t)(ws+3416) = v11738;
	i8 v11739 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11739)();

	i8 v11740 = (i8)(intptr_t)(ws+96);
	i8 v11741 = *(i8*)(intptr_t)v11740;
	i2 v11742 = *(i2*)(intptr_t)v11741;
	i8 v11743 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11743 = v11742;

	i8 v11744 = (i8)(intptr_t)(ws+96);
	i8 v11745 = *(i8*)(intptr_t)v11744;
	i8 v11746 = (0U+v11745)+(i8)(+2);
	i2 v11747 = *(i2*)(intptr_t)v11746;
	i8 v11748 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11748 = v11747;

	i8 v11749 = (i8)(intptr_t)(ws+96);
	i8 v11750 = *(i8*)(intptr_t)v11749;
	i8 v11751 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11751 = v11750;

	i8 v11752 = (i8)(intptr_t)(ws+3400);
	i8 v11753 = *(i8*)(intptr_t)v11752;
	i8 v11754 = (0U+v11753)+(i8)(+8);
	i8 v11755 = *(i8*)(intptr_t)v11754;
	i8 v11756 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11756 = v11755;

	i8 v11757 = (i8)(intptr_t)(ws+3400);
	i8 v11758 = *(i8*)(intptr_t)v11757;
	*(i8*)(intptr_t)(ws+3712) = v11758;
	i8 v11759 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11759)();

	i8 v11760 = (i8)(intptr_t)(ws+48);
	i8 v11761 = *(i8*)(intptr_t)v11760;
	i8 v11762 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11762 = v11761;

	i8 v11763 = (i8)(intptr_t)(ws+3408);
	i8 v11764 = *(i8*)(intptr_t)v11763;
	i8 v11765 = (0U+v11764)+(i8)(+8);
	i8 v11766 = *(i8*)(intptr_t)v11765;
	i8 v11767 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11767 = v11766;

	i8 v11768 = (i8)(intptr_t)(ws+3408);
	i8 v11769 = *(i8*)(intptr_t)v11768;
	*(i8*)(intptr_t)(ws+3416) = v11769;
	i8 v11770 = (i8)(intptr_t)(f266_DestructSubroutineContents);

	((void(*)(void))(intptr_t)v11770)();

	i1 v11771 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11771;
	i8 v11772 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11772;
	i8 v11773 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11773)();

}
	void f207_EmitterEmitInputParameters(void);
	void f208_EmitterEmitOutputParameters(void);

// reduce_94 workspace at ws+3392 length ws+0
void f411_reduce_94(void) {

	i1 v11774 = (i1)+0;
	i8 v11775 = (i8)(intptr_t)(ws+1552);
	i8 v11776 = *(i8*)(intptr_t)v11775;
	i8 v11777 = (0U+v11776)+(i8)(+81);
	*(i1*)(intptr_t)v11777 = v11774;

	i8 v11778 = (i8)(intptr_t)(ws+1552);
	i8 v11779 = *(i8*)(intptr_t)v11778;
	*(i8*)(intptr_t)(ws+3416) = v11779;
	i8 v11780 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11780)();

	i8 v11781 = (i8)(intptr_t)(ws+1552);
	i8 v11782 = *(i8*)(intptr_t)v11781;
	*(i8*)(intptr_t)(ws+3416) = v11782;
	i8 v11783 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11783)();

}
	void f99_CountParameters(void);
	void f207_EmitterEmitInputParameters(void);
	void f208_EmitterEmitOutputParameters(void);
	void f305_yy_destructor(void);

// reduce_95 workspace at ws+3392 length ws+1
void f412_reduce_95(void) {

	i8 v11784 = (i8)(intptr_t)(ws+3312);
	i8 v11785 = *(i8*)(intptr_t)v11784;
	*(i8*)(intptr_t)(ws+3400) = v11785;
	i8 v11786 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11786)();

	i1 v11787 = *(i1*)(intptr_t)(ws+3408);
	i8 v11788 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11788 = v11787;

	i8 v11789 = (i8)(intptr_t)(ws+3392);
	i1 v11790 = *(i1*)(intptr_t)v11789;
	i8 v11791 = (i8)(intptr_t)(ws+1552);
	i8 v11792 = *(i8*)(intptr_t)v11791;
	i8 v11793 = (0U+v11792)+(i8)(+81);
	*(i1*)(intptr_t)v11793 = v11790;

	i8 v11794 = (i8)(intptr_t)(ws+1552);
	i8 v11795 = *(i8*)(intptr_t)v11794;
	*(i8*)(intptr_t)(ws+3416) = v11795;
	i8 v11796 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11796)();

	i8 v11797 = (i8)(intptr_t)(ws+1552);
	i8 v11798 = *(i8*)(intptr_t)v11797;
	*(i8*)(intptr_t)(ws+3416) = v11798;
	i8 v11799 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11799)();

	i1 v11800 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11800;
	i8 v11801 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11801;
	i8 v11802 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11802)();

}
	void f99_CountParameters(void);

// reduce_96 workspace at ws+3392 length ws+1
void f413_reduce_96(void) {

	i8 v11803 = (i8)(intptr_t)(ws+3312);
	i8 v11804 = *(i8*)(intptr_t)v11803;
	*(i8*)(intptr_t)(ws+3400) = v11804;
	i8 v11805 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11805)();

	i1 v11806 = *(i1*)(intptr_t)(ws+3408);
	i8 v11807 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11807 = v11806;

	i8 v11808 = (i8)(intptr_t)(ws+3392);
	i1 v11809 = *(i1*)(intptr_t)v11808;
	i8 v11810 = (i8)(intptr_t)(ws+1552);
	i8 v11811 = *(i8*)(intptr_t)v11810;
	i8 v11812 = (0U+v11811)+(i8)(+80);
	*(i1*)(intptr_t)v11812 = v11809;

}
	void f305_yy_destructor(void);

// reduce_97 workspace at ws+3392 length ws+0
void f414_reduce_97(void) {

	i8 v11813 = (i8)+0;
	i8 v11814 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11814 = v11813;

	i1 v11815 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11815;
	i8 v11816 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11816;
	i8 v11817 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11817)();

}
	void f305_yy_destructor(void);

// reduce_98 workspace at ws+3392 length ws+0
void f415_reduce_98(void) {

	i8 v11818 = (i8)(intptr_t)(ws+3320);
	i8 v11819 = *(i8*)(intptr_t)v11818;
	i8 v11820 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11820 = v11819;

	i1 v11821 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11821;
	i8 v11822 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11822;
	i8 v11823 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11823)();

}

// reduce_99 workspace at ws+3392 length ws+0
void f416_reduce_99(void) {

	i8 v11824 = (i8)(intptr_t)(ws+3312);
	i8 v11825 = *(i8*)(intptr_t)v11824;
	i8 v11826 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11826 = v11825;

}
	void f305_yy_destructor(void);

// reduce_100 workspace at ws+3392 length ws+0
void f417_reduce_100(void) {

	i8 v11827 = (i8)(intptr_t)(ws+3312);
	i8 v11828 = *(i8*)(intptr_t)v11827;
	i8 v11829 = (i8)(intptr_t)(ws+3328);
	i8 v11830 = *(i8*)(intptr_t)v11829;
	i8 v11831 = *(i8*)(intptr_t)v11830;
	i8 v11832 = (0U+v11831)+(i8)(+16);
	*(i8*)(intptr_t)v11832 = v11828;

	i8 v11833 = (i8)(intptr_t)(ws+3328);
	i8 v11834 = *(i8*)(intptr_t)v11833;
	i8 v11835 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11835 = v11834;

	i1 v11836 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11836;
	i8 v11837 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11837;
	i8 v11838 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11838)();

}
	void f222_AddSymbol(void);
	void f263_InitVariable(void);
	void f305_yy_destructor(void);

// reduce_101 workspace at ws+3392 length ws+8
void f418_reduce_101(void) {

	i8 v11839 = (i8)(intptr_t)(ws+1552);
	i8 v11840 = *(i8*)(intptr_t)v11839;
	i8 v11841 = (0U+v11840)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v11841;
	i8 v11842 = (i8)(intptr_t)(ws+3328);
	i8 v11843 = *(i8*)(intptr_t)v11842;
	*(i8*)(intptr_t)(ws+3504) = v11843;
	i8 v11844 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v11844)();

	i8 v11845 = *(i8*)(intptr_t)(ws+3512);
	i8 v11846 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11846 = v11845;

	i8 v11847 = (i8)(intptr_t)(ws+3392);
	i8 v11848 = *(i8*)(intptr_t)v11847;
	i8 v11849 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11849 = v11848;

	i8 v11850 = (i8)(intptr_t)(ws+1552);
	i8 v11851 = *(i8*)(intptr_t)v11850;
	*(i8*)(intptr_t)(ws+3496) = v11851;
	i8 v11852 = (i8)(intptr_t)(ws+3304);
	i8 v11853 = *(i8*)(intptr_t)v11852;
	*(i8*)(intptr_t)(ws+3504) = v11853;
	i8 v11854 = (i8)(intptr_t)(ws+3312);
	i8 v11855 = *(i8*)(intptr_t)v11854;
	*(i8*)(intptr_t)(ws+3512) = v11855;
	i8 v11856 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v11856)();

	i1 v11857 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11857;
	i8 v11858 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11858;
	i8 v11859 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11859)();

}
	void f242_ArchAlignUp(void);
const i1 c01_s019a[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x72,0x69,0x64,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_102 workspace at ws+3392 length ws+2
void f419_reduce_102(void) {

	i8 v11860 = (i8)(intptr_t)(ws+80);
	i8 v11861 = *(i8*)(intptr_t)v11860;
	i8 v11862 = (0U+v11861)+(i8)(+48);
	i2 v11863 = *(i2*)(intptr_t)v11862;
	*(i2*)(intptr_t)(ws+3568) = v11863;
	i8 v11864 = (i8)(intptr_t)(ws+80);
	i8 v11865 = *(i8*)(intptr_t)v11864;
	i8 v11866 = (0U+v11865)+(i8)(+53);
	i1 v11867 = *(i1*)(intptr_t)v11866;
	*(i1*)(intptr_t)(ws+3570) = v11867;
	i8 v11868 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v11868)();

	i2 v11869 = *(i2*)(intptr_t)(ws+3572);
	i8 v11870 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v11870 = v11869;

	i8 v11871 = (i8)(intptr_t)(ws+3392);
	i2 v11872 = *(i2*)(intptr_t)v11871;
	i8 v11873 = (i8)(intptr_t)(ws+80);
	i8 v11874 = *(i8*)(intptr_t)v11873;
	i8 v11875 = (0U+v11874)+(i8)(+50);
	*(i2*)(intptr_t)v11875 = v11872;

	i8 v11876 = (i8)(intptr_t)(ws+80);
	i8 v11877 = *(i8*)(intptr_t)v11876;
	i8 v11878 = (0U+v11877)+(i8)(+50);
	i2 v11879 = *(i2*)(intptr_t)v11878;
	i8 v11880 = (i8)(intptr_t)(ws+80);
	i8 v11881 = *(i8*)(intptr_t)v11880;
	i8 v11882 = (0U+v11881)+(i8)(+48);
	i2 v11883 = *(i2*)(intptr_t)v11882;
	if (v11879<v11883) goto c01_08fd; else goto c01_08fe;

c01_08fd:;

	i8 v11884 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+3696) = v11884;
	i8 v11885 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11885)();

c01_08fe:;

c01_08fa:;

	i1 v11886 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v11886;
	i8 v11887 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11887;
	i8 v11888 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11888)();

	i1 v11889 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v11889;
	i8 v11890 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11890;
	i8 v11891 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11891)();

	i1 v11892 = (i1)+20;
	*(i1*)(intptr_t)(ws+3504) = v11892;
	i8 v11893 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11893;
	i8 v11894 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11894)();

}
	void f298_SymbolRedeclarationError(void);
	void f67_AllocNewType(void);
	void f298_SymbolRedeclarationError(void);

// reduce_103 workspace at ws+3392 length ws+8
void f420_reduce_103(void) {

	i8 v11895 = (i8)(intptr_t)(ws+3312);
	i8 v11896 = *(i8*)(intptr_t)v11895;
	i8 v11897 = (0U+v11896)+(i8)(+32);
	i1 v11898 = *(i1*)(intptr_t)v11897;

	if (v11898 != (i1)(+30)) goto c01_0900;

	i8 v11899 = (i8)(intptr_t)(ws+3312);
	i8 v11900 = *(i8*)(intptr_t)v11899;
	i8 v11901 = *(i8*)(intptr_t)v11900;
	i8 v11902 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11902 = v11901;

	i8 v11903 = (i8)(intptr_t)(ws+80);
	i8 v11904 = *(i8*)(intptr_t)v11903;
	i8 v11905 = (0U+v11904)+(i8)(+52);
	i1 v11906 = *(i1*)(intptr_t)v11905;
	i1 v11907 = (i1)+1;
	if (v11906==v11907) goto c01_0905; else goto c01_0904;

c01_0904:;

	i8 v11908 = (i8)(intptr_t)(f298_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11908)();

c01_0905:;

c01_0901:;

	goto c01_08ff;

c01_0900:;

	if (v11898 != (i1)(+0)) goto c01_0906;

	i8 v11909 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11909)();

	i8 v11910 = *(i8*)(intptr_t)(ws+3536);
	i8 v11911 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11911 = v11910;

	i8 v11912 = (i8)(intptr_t)(ws+3392);
	i8 v11913 = *(i8*)(intptr_t)v11912;
	i8 v11914 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11914 = v11913;

	i1 v11915 = (i1)+30;
	i8 v11916 = (i8)(intptr_t)(ws+3312);
	i8 v11917 = *(i8*)(intptr_t)v11916;
	i8 v11918 = (0U+v11917)+(i8)(+32);
	*(i1*)(intptr_t)v11918 = v11915;

	i8 v11919 = (i8)(intptr_t)(ws+80);
	i8 v11920 = *(i8*)(intptr_t)v11919;
	i8 v11921 = (i8)(intptr_t)(ws+3312);
	i8 v11922 = *(i8*)(intptr_t)v11921;
	*(i8*)(intptr_t)v11922 = v11920;

	i8 v11923 = (i8)(intptr_t)(ws+3312);
	i8 v11924 = *(i8*)(intptr_t)v11923;
	i8 v11925 = (i8)(intptr_t)(ws+80);
	i8 v11926 = *(i8*)(intptr_t)v11925;
	i8 v11927 = (0U+v11926)+(i8)(+32);
	*(i8*)(intptr_t)v11927 = v11924;

	goto c01_08ff;

c01_0906:;

	i8 v11928 = (i8)(intptr_t)(f298_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11928)();

c01_08ff:;


	i1 v11929 = (i1)+5;
	i8 v11930 = (i8)(intptr_t)(ws+80);
	i8 v11931 = *(i8*)(intptr_t)v11930;
	i8 v11932 = (0U+v11931)+(i8)(+52);
	*(i1*)(intptr_t)v11932 = v11929;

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

	i8 v11933 = (i8)(intptr_t)(ws+3312);
	i8 v11934 = *(i8*)(intptr_t)v11933;
	*(i8*)(intptr_t)(ws+3544) = v11934;
	i8 v11935 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11935)();

	i8 v11936 = (i8)(intptr_t)(ws+3312);
	i8 v11937 = *(i8*)(intptr_t)v11936;
	*(i8*)(intptr_t)(ws+3496) = v11937;
	i8 v11938 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v11938)();

	i1 v11939 = *(i1*)(intptr_t)(ws+3504);
	i8 v11940 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11940 = v11939;

	i8 v11941 = (i8)(intptr_t)(ws+3392);
	i1 v11942 = *(i1*)(intptr_t)v11941;
	i1 v11943 = (i1)+0;
	if (v11942==v11943) goto c01_090a; else goto c01_090b;

c01_090a:;

	i8 v11944 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11944)();

	i8 v11945 = (i8)(intptr_t)(ws+3312);
	i8 v11946 = *(i8*)(intptr_t)v11945;
	i8 v11947 = (0U+v11946)+(i8)(+32);
	i8 v11948 = *(i8*)(intptr_t)v11947;
	i8 v11949 = (0U+v11948)+(i8)(+8);
	i8 v11950 = *(i8*)(intptr_t)v11949;
	*(i8*)(intptr_t)(ws+3744) = v11950;
	i8 v11951 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11951)();

	i8 v11952 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+3744) = v11952;
	i8 v11953 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11953)();

	i8 v11954 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11954)();

c01_090b:;

c01_0907:;

	i8 v11955 = (i8)(intptr_t)(ws+3312);
	i8 v11956 = *(i8*)(intptr_t)v11955;
	i8 v11957 = (0U+v11956)+(i8)(+53);
	i1 v11958 = *(i1*)(intptr_t)v11957;
	i8 v11959 = (i8)(intptr_t)(ws+80);
	i8 v11960 = *(i8*)(intptr_t)v11959;
	i8 v11961 = (0U+v11960)+(i8)(+53);
	*(i1*)(intptr_t)v11961 = v11958;

	i8 v11962 = (i8)(intptr_t)(ws+3312);
	i8 v11963 = *(i8*)(intptr_t)v11962;
	i8 v11964 = (0U+v11963)+(i8)(+48);
	i2 v11965 = *(i2*)(intptr_t)v11964;
	i8 v11966 = (i8)(intptr_t)(ws+80);
	i8 v11967 = *(i8*)(intptr_t)v11966;
	i8 v11968 = (0U+v11967)+(i8)(+48);
	*(i2*)(intptr_t)v11968 = v11965;

	i8 v11969 = (i8)(intptr_t)(ws+3312);
	i8 v11970 = *(i8*)(intptr_t)v11969;
	i8 v11971 = (i8)(intptr_t)(ws+80);
	i8 v11972 = *(i8*)(intptr_t)v11971;
	i8 v11973 = (0U+v11972)+(i8)(+16);
	*(i8*)(intptr_t)v11973 = v11970;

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

	i8 v11974 = (i8)(intptr_t)(ws+3320);
	i8 v11975 = *(i8*)(intptr_t)v11974;
	*(i8*)(intptr_t)(ws+3544) = v11975;
	i8 v11976 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11976)();

	i8 v11977 = (i8)(intptr_t)(ws+80);
	i8 v11978 = *(i8*)(intptr_t)v11977;
	i8 v11979 = (0U+v11978)+(i8)(+53);
	i1 v11980 = *(i1*)(intptr_t)v11979;
	i8 v11981 = (i8)(intptr_t)(ws+3320);
	i8 v11982 = *(i8*)(intptr_t)v11981;
	i8 v11983 = (0U+v11982)+(i8)(+53);
	i1 v11984 = *(i1*)(intptr_t)v11983;
	if (v11980<v11984) goto c01_090f; else goto c01_0910;

c01_090f:;

	i8 v11985 = (i8)(intptr_t)(ws+3320);
	i8 v11986 = *(i8*)(intptr_t)v11985;
	i8 v11987 = (0U+v11986)+(i8)(+53);
	i1 v11988 = *(i1*)(intptr_t)v11987;
	i8 v11989 = (i8)(intptr_t)(ws+80);
	i8 v11990 = *(i8*)(intptr_t)v11989;
	i8 v11991 = (0U+v11990)+(i8)(+53);
	*(i1*)(intptr_t)v11991 = v11988;

c01_0910:;

c01_090c:;

	i1 v11992 = (i1)+28;
	i8 v11993 = (i8)(intptr_t)(ws+3344);
	i8 v11994 = *(i8*)(intptr_t)v11993;
	i8 v11995 = (0U+v11994)+(i8)(+32);
	*(i1*)(intptr_t)v11995 = v11992;

	i8 v11996 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v11996;
	i8 v11997 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11997)();

	i8 v11998 = *(i8*)(intptr_t)(ws+3680);
	i8 v11999 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11999 = v11998;

	i8 v12000 = (i8)(intptr_t)(ws+3392);
	i8 v12001 = *(i8*)(intptr_t)v12000;
	i8 v12002 = (i8)(intptr_t)(ws+3344);
	i8 v12003 = *(i8*)(intptr_t)v12002;
	*(i8*)(intptr_t)v12003 = v12001;

	i8 v12004 = (i8)(intptr_t)(ws+3320);
	i8 v12005 = *(i8*)(intptr_t)v12004;
	i8 v12006 = (i8)(intptr_t)(ws+3344);
	i8 v12007 = *(i8*)(intptr_t)v12006;
	i8 v12008 = *(i8*)(intptr_t)v12007;
	*(i8*)(intptr_t)v12008 = v12005;

	i8 v12009 = (i8)(intptr_t)(ws+80);
	i8 v12010 = *(i8*)(intptr_t)v12009;
	*(i8*)(intptr_t)(ws+3400) = v12010;
	i8 v12011 = (i8)(intptr_t)(ws+3344);
	i8 v12012 = *(i8*)(intptr_t)v12011;
	*(i8*)(intptr_t)(ws+3408) = v12012;
	i8 v12013 = (i8)(intptr_t)(ws+3336);
	i2 v12014 = *(i2*)(intptr_t)v12013;
	*(i2*)(intptr_t)(ws+3416) = v12014;
	i8 v12015 = (i8)(intptr_t)(f246_ArchInitMember);

	((void(*)(void))(intptr_t)v12015)();

	i8 v12016 = (i8)(intptr_t)(ws+3344);
	i8 v12017 = *(i8*)(intptr_t)v12016;
	i8 v12018 = *(i8*)(intptr_t)v12017;
	i8 v12019 = (0U+v12018)+(i8)(+24);
	i2 v12020 = *(i2*)(intptr_t)v12019;
	i8 v12021 = (i8)(intptr_t)(ws+3336);
	i2 v12022 = *(i2*)(intptr_t)v12021;
	if (v12020<v12022) goto c01_0916; else goto c01_0918;

c01_0918:;

	i4 v12023 = (i4)+65535;
	i8 v12024 = (i8)(intptr_t)(ws+3344);
	i8 v12025 = *(i8*)(intptr_t)v12024;
	i8 v12026 = *(i8*)(intptr_t)v12025;
	i8 v12027 = (0U+v12026)+(i8)(+24);
	i2 v12028 = *(i2*)(intptr_t)v12027;
	i4 v12029 = v12028;
	i8 v12030 = (i8)(intptr_t)(ws+3320);
	i8 v12031 = *(i8*)(intptr_t)v12030;
	i8 v12032 = (0U+v12031)+(i8)(+48);
	i2 v12033 = *(i2*)(intptr_t)v12032;
	i4 v12034 = v12033;
	i4 v12035 = (0U+v12029)+v12034;
	if (v12023<v12035) goto c01_0916; else goto c01_0917;

c01_0916:;

	i8 v12036 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+3696) = v12036;
	i8 v12037 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12037)();

c01_0917:;

c01_0911:;

	i1 v12038 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12038;
	i8 v12039 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12039;
	i8 v12040 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12040)();

	i1 v12041 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12041;
	i8 v12042 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12042;
	i8 v12043 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12043)();

}

// reduce_106 workspace at ws+3392 length ws+0
void f423_reduce_106(void) {

	i8 v12044 = (i8)(intptr_t)(ws+80);
	i8 v12045 = *(i8*)(intptr_t)v12044;
	i8 v12046 = (0U+v12045)+(i8)(+48);
	i2 v12047 = *(i2*)(intptr_t)v12046;
	i8 v12048 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v12048 = v12047;

}
const i1 c01_s019d[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x66,0x66,0x73,0x65,0x74,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_107 workspace at ws+3392 length ws+0
void f424_reduce_107(void) {

	i8 v12049 = (i8)(intptr_t)(ws+3320);
	i4 v12050 = *(i4*)(intptr_t)v12049;
	i4 v12051 = (i4)+0;
	if ((s4)v12050<(s4)v12051) goto c01_091e; else goto c01_0920;

c01_0920:;

	i4 v12052 = (i4)+65535;
	i8 v12053 = (i8)(intptr_t)(ws+3320);
	i4 v12054 = *(i4*)(intptr_t)v12053;
	if ((s4)v12052<(s4)v12054) goto c01_091e; else goto c01_091f;

c01_091e:;

	i8 v12055 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+3696) = v12055;
	i8 v12056 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12056)();

c01_091f:;

c01_0919:;

	i8 v12057 = (i8)(intptr_t)(ws+3320);
	i4 v12058 = *(i4*)(intptr_t)v12057;
	i2 v12059 = (s2)(s4)v12058;
	i8 v12060 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v12060 = v12059;

	i1 v12061 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v12061;
	i8 v12062 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12062;
	i8 v12063 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12063)();

	i1 v12064 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v12064;
	i8 v12065 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12065;
	i8 v12066 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12066)();

}
	void f222_AddSymbol(void);

// reduce_108 workspace at ws+3392 length ws+8
void f425_reduce_108(void) {

	i8 v12067 = (i8)(intptr_t)(ws+80);
	i8 v12068 = *(i8*)(intptr_t)v12067;
	*(i8*)(intptr_t)(ws+3496) = v12068;
	i8 v12069 = (i8)(intptr_t)(ws+3312);
	i8 v12070 = *(i8*)(intptr_t)v12069;
	*(i8*)(intptr_t)(ws+3504) = v12070;
	i8 v12071 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v12071)();

	i8 v12072 = *(i8*)(intptr_t)(ws+3512);
	i8 v12073 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12073 = v12072;

	i8 v12074 = (i8)(intptr_t)(ws+3392);
	i8 v12075 = *(i8*)(intptr_t)v12074;
	i8 v12076 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12076 = v12075;

	i8 v12077 = (i8)(intptr_t)(ws+80);
	i8 v12078 = *(i8*)(intptr_t)v12077;
	i8 v12079 = (0U+v12078)+(i8)(+24);
	i1 v12080 = *(i1*)(intptr_t)v12079;
	i1 v12081 = (0U+v12080)+(i1)(+1);
	i8 v12082 = (i8)(intptr_t)(ws+80);
	i8 v12083 = *(i8*)(intptr_t)v12082;
	i8 v12084 = (0U+v12083)+(i8)(+24);
	*(i1*)(intptr_t)v12084 = v12081;

}
	void f300_CheckEndOfInitialiser(void);
	void f115_MidEndinit(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_109 workspace at ws+3392 length ws+8
void f426_reduce_109(void) {

	i8 v12085 = (i8)(intptr_t)(f300_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12085)();

	i8 v12086 = (i8)(intptr_t)(f115_MidEndinit);

	((void(*)(void))(intptr_t)v12086)();

	i8 v12087 = *(i8*)(intptr_t)(ws+3400);
	i8 v12088 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12088 = v12087;

	i8 v12089 = (i8)(intptr_t)(ws+3392);
	i8 v12090 = *(i8*)(intptr_t)v12089;
	*(i8*)(intptr_t)(ws+3496) = v12090;
	i8 v12091 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12091)();

	i1 v12092 = (i1)+31;
	*(i1*)(intptr_t)(ws+3504) = v12092;
	i8 v12093 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v12093;
	i8 v12094 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12094)();

	i1 v12095 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v12095;
	i8 v12096 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12096;
	i8 v12097 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12097)();

	i1 v12098 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12098;
	i8 v12099 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12099;
	i8 v12100 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12100)();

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

	i8 v12101 = (i8)(intptr_t)(ws+3320);
	i8 v12102 = *(i8*)(intptr_t)v12101;
	*(i8*)(intptr_t)(ws+3544) = v12102;
	i8 v12103 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v12103)();

	i1 v12104 = (i1)+28;
	i8 v12105 = (i8)(intptr_t)(ws+3336);
	i8 v12106 = *(i8*)(intptr_t)v12105;
	i8 v12107 = (0U+v12106)+(i8)(+32);
	*(i1*)(intptr_t)v12107 = v12104;

	i8 v12108 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v12108;
	i8 v12109 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12109)();

	i8 v12110 = *(i8*)(intptr_t)(ws+3680);
	i8 v12111 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12111 = v12110;

	i8 v12112 = (i8)(intptr_t)(ws+3392);
	i8 v12113 = *(i8*)(intptr_t)v12112;
	i8 v12114 = (i8)(intptr_t)(ws+3336);
	i8 v12115 = *(i8*)(intptr_t)v12114;
	*(i8*)(intptr_t)v12115 = v12113;

	i8 v12116 = (i8)(intptr_t)(ws+3320);
	i8 v12117 = *(i8*)(intptr_t)v12116;
	i8 v12118 = (i8)(intptr_t)(ws+3336);
	i8 v12119 = *(i8*)(intptr_t)v12118;
	i8 v12120 = *(i8*)(intptr_t)v12119;
	*(i8*)(intptr_t)v12120 = v12117;

	i8 v12121 = (i8)(intptr_t)(ws+48);
	i8 v12122 = *(i8*)(intptr_t)v12121;
	i8 v12123 = (i8)(intptr_t)(ws+3336);
	i8 v12124 = *(i8*)(intptr_t)v12123;
	i8 v12125 = *(i8*)(intptr_t)v12124;
	i8 v12126 = (0U+v12125)+(i8)(+8);
	*(i8*)(intptr_t)v12126 = v12122;

	i1 v12127 = (i1)+255;
	i8 v12128 = (i8)(intptr_t)(ws+3336);
	i8 v12129 = *(i8*)(intptr_t)v12128;
	i8 v12130 = *(i8*)(intptr_t)v12129;
	i8 v12131 = (0U+v12130)+(i8)(+26);
	*(i1*)(intptr_t)v12131 = v12127;

	i8 v12132 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v12132)();

	i2 v12133 = *(i2*)(intptr_t)(ws+3480);
	i8 v12134 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v12134 = v12133;

	i8 v12135 = (i8)(intptr_t)(ws+3400);
	i2 v12136 = *(i2*)(intptr_t)v12135;
	i8 v12137 = (i8)(intptr_t)(ws+3336);
	i8 v12138 = *(i8*)(intptr_t)v12137;
	i8 v12139 = *(i8*)(intptr_t)v12138;
	i8 v12140 = (0U+v12139)+(i8)(+24);
	*(i2*)(intptr_t)v12140 = v12136;

	i8 v12141 = (i8)(intptr_t)(ws+3320);
	i8 v12142 = *(i8*)(intptr_t)v12141;
	*(i8*)(intptr_t)(ws+3504) = v12142;
	i8 v12143 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v12143)();

	i1 v12144 = *(i1*)(intptr_t)(ws+3512);
	i8 v12145 = (i8)(intptr_t)(ws+3402);
	*(i1*)(intptr_t)v12145 = v12144;

	i8 v12146 = (i8)(intptr_t)(ws+3320);
	i8 v12147 = *(i8*)(intptr_t)v12146;
	*(i8*)(intptr_t)(ws+3496) = v12147;
	i8 v12148 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12148)();

	i1 v12149 = *(i1*)(intptr_t)(ws+3504);
	i8 v12150 = (i8)(intptr_t)(ws+3403);
	*(i1*)(intptr_t)v12150 = v12149;

	i8 v12151 = (i8)(intptr_t)(ws+3402);
	i1 v12152 = *(i1*)(intptr_t)v12151;
	i1 v12153 = (i1)+0;
	if (v12152==v12153) goto c01_0928; else goto c01_0927;

c01_0928:;

	i8 v12154 = (i8)(intptr_t)(ws+3403);
	i1 v12155 = *(i1*)(intptr_t)v12154;
	i1 v12156 = (i1)+0;
	if (v12155==v12156) goto c01_0926; else goto c01_0927;

c01_0926:;

	i8 v12157 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+3696) = v12157;
	i8 v12158 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12158)();

c01_0927:;

c01_0921:;

	i8 v12159 = (i8)(intptr_t)(ws+3320);
	i8 v12160 = *(i8*)(intptr_t)v12159;
	*(i8*)(intptr_t)(ws+3496) = v12160;
	i8 v12161 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12161)();

	i1 v12162 = *(i1*)(intptr_t)(ws+3504);
	i8 v12163 = (i8)(intptr_t)(ws+3404);
	*(i1*)(intptr_t)v12163 = v12162;

	i8 v12164 = (i8)(intptr_t)(ws+3404);
	i1 v12165 = *(i1*)(intptr_t)v12164;
	i1 v12166 = (i1)+0;
	if (v12165==v12166) goto c01_092f; else goto c01_0930;

c01_0930:;

	i8 v12167 = (i8)(intptr_t)(ws+3320);
	i8 v12168 = *(i8*)(intptr_t)v12167;
	i8 v12169 = (0U+v12168)+(i8)(+16);
	i8 v12170 = *(i8*)(intptr_t)v12169;
	i8 v12171 = (i8)+0;
	if (v12170==v12171) goto c01_092f; else goto c01_092e;

c01_092e:;

	i8 v12172 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+3696) = v12172;
	i8 v12173 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12173)();

c01_092f:;

c01_0929:;

	i8 v12174 = (i8)(intptr_t)(ws+3320);
	i8 v12175 = *(i8*)(intptr_t)v12174;
	*(i8*)(intptr_t)(ws+3496) = v12175;
	i8 v12176 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12176)();

	i1 v12177 = *(i1*)(intptr_t)(ws+3504);
	i8 v12178 = (i8)(intptr_t)(ws+3405);
	*(i1*)(intptr_t)v12178 = v12177;

	i8 v12179 = (i8)(intptr_t)(ws+3405);
	i1 v12180 = *(i1*)(intptr_t)v12179;
	i1 v12181 = (i1)+0;
	if (v12180==v12181) goto c01_0935; else goto c01_0934;

c01_0934:;

	i8 v12182 = (i8)(intptr_t)(ws+3320);
	i8 v12183 = *(i8*)(intptr_t)v12182;
	i8 v12184 = *(i8*)(intptr_t)v12183;
	i8 v12185 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12185 = v12184;

c01_0935:;

c01_0931:;

	i8 v12186 = (i8)(intptr_t)(ws+3320);
	i8 v12187 = *(i8*)(intptr_t)v12186;
	i8 v12188 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12188 = v12187;

	i2 v12189 = (i2)+0;
	i8 v12190 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12190 = v12189;

	i2 v12191 = (i2)+0;
	i8 v12192 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v12192 = v12191;

	i8 v12193 = (i8)(intptr_t)(ws+3336);
	i8 v12194 = *(i8*)(intptr_t)v12193;
	*(i8*)(intptr_t)(ws+3416) = v12194;
	i8 v12195 = (i8)(intptr_t)(f110_MidStartinit);

	((void(*)(void))(intptr_t)v12195)();

	i8 v12196 = *(i8*)(intptr_t)(ws+3424);
	i8 v12197 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12197 = v12196;

	i8 v12198 = (i8)(intptr_t)(ws+3408);
	i8 v12199 = *(i8*)(intptr_t)v12198;
	*(i8*)(intptr_t)(ws+3496) = v12199;
	i8 v12200 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12200)();

	i1 v12201 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12201;
	i8 v12202 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12202;
	i8 v12203 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12203)();

	i1 v12204 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v12204;
	i8 v12205 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12205;
	i8 v12206 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12206)();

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

	i8 v12207 = (i8)(intptr_t)(f304_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12207)();

	i8 v12208 = *(i8*)(intptr_t)(ws+3464);
	i8 v12209 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12209 = v12208;

	i8 v12210 = *(i8*)(intptr_t)(ws+3456);
	i8 v12211 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12211 = v12210;

	i8 v12212 = (i8)(intptr_t)(ws+3400);
	i8 v12213 = *(i8*)(intptr_t)v12212;
	i8 v12214 = (0U+v12213)+(i8)(+53);
	i1 v12215 = *(i1*)(intptr_t)v12214;
	*(i1*)(intptr_t)(ws+3472) = v12215;
	i8 v12216 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v12216)();

	i8 v12217 = (i8)(intptr_t)(ws+3400);
	i8 v12218 = *(i8*)(intptr_t)v12217;
	i8 v12219 = (0U+v12218)+(i8)(+48);
	i2 v12220 = *(i2*)(intptr_t)v12219;
	i8 v12221 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v12221 = v12220;

	i8 v12222 = (i8)(intptr_t)(ws+3312);
	i8 v12223 = *(i8*)(intptr_t)v12222;
	i8 v12224 = (0U+v12223)+(i8)(+48);
	i1 v12225 = *(i1*)(intptr_t)v12224;

	if (v12225 != (i1)(+40)) goto c01_0937;

	i8 v12226 = (i8)(intptr_t)(ws+3400);
	i8 v12227 = *(i8*)(intptr_t)v12226;
	*(i8*)(intptr_t)(ws+3568) = v12227;
	i8 v12228 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v12228)();

	i1 v12229 = *(i1*)(intptr_t)(ws+3576);
	i8 v12230 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v12230 = v12229;

	i8 v12231 = (i8)(intptr_t)(ws+3410);
	i1 v12232 = *(i1*)(intptr_t)v12231;
	i1 v12233 = (i1)+0;
	if (v12232==v12233) goto c01_093b; else goto c01_093c;

c01_093b:;

	i8 v12234 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+3696) = v12234;
	i8 v12235 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12235)();

c01_093c:;

c01_0938:;

	i8 v12236 = (i8)(intptr_t)(ws+3408);
	i2 v12237 = *(i2*)(intptr_t)v12236;
	i1 v12238 = v12237;
	*(i1*)(intptr_t)(ws+3488) = v12238;
	i8 v12239 = (i8)(intptr_t)(ws+3312);
	i8 v12240 = *(i8*)(intptr_t)v12239;
	i4 v12241 = *(i4*)(intptr_t)v12240;
	*(i4*)(intptr_t)(ws+3492) = v12241;
	i8 v12242 = (i8)(intptr_t)(f111_MidInit);

	((void(*)(void))(intptr_t)v12242)();

	i8 v12243 = *(i8*)(intptr_t)(ws+3496);
	i8 v12244 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12244 = v12243;

	i8 v12245 = (i8)(intptr_t)(ws+3416);
	i8 v12246 = *(i8*)(intptr_t)v12245;
	*(i8*)(intptr_t)(ws+3496) = v12246;
	i8 v12247 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12247)();

	goto c01_0936;

c01_0937:;

	if (v12225 != (i1)(+41)) goto c01_093d;

	i8 v12248 = (i8)(intptr_t)(ws+3400);
	i8 v12249 = *(i8*)(intptr_t)v12248;
	*(i8*)(intptr_t)(ws+3568) = v12249;
	i8 v12250 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v12250)();

	i1 v12251 = *(i1*)(intptr_t)(ws+3576);
	i8 v12252 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v12252 = v12251;

	i8 v12253 = (i8)(intptr_t)(ws+3424);
	i1 v12254 = *(i1*)(intptr_t)v12253;
	i1 v12255 = (i1)+0;
	if (v12254==v12255) goto c01_0943; else goto c01_0945;

c01_0945:;

	i8 v12256 = (i8)(intptr_t)(ws+3400);
	i8 v12257 = *(i8*)(intptr_t)v12256;
	i8 v12258 = *(i8*)(intptr_t)v12257;
	i8 v12259 = (i8)(intptr_t)(ws+1520);
	i8 v12260 = *(i8*)(intptr_t)v12259;
	if (v12258==v12260) goto c01_0944; else goto c01_0943;

c01_0943:;

	i8 v12261 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+3696) = v12261;
	i8 v12262 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12262)();

c01_0944:;

c01_093e:;

	i8 v12263 = (i8)(intptr_t)(ws+3312);
	i8 v12264 = *(i8*)(intptr_t)v12263;
	i8 v12265 = *(i8*)(intptr_t)v12264;
	*(i8*)(intptr_t)(ws+3456) = v12265;
	i8 v12266 = (i8)(intptr_t)(f112_MidInitstring);

	((void(*)(void))(intptr_t)v12266)();

	i8 v12267 = *(i8*)(intptr_t)(ws+3464);
	i8 v12268 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v12268 = v12267;

	i8 v12269 = (i8)(intptr_t)(ws+3432);
	i8 v12270 = *(i8*)(intptr_t)v12269;
	*(i8*)(intptr_t)(ws+3496) = v12270;
	i8 v12271 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12271)();

	goto c01_0936;

c01_093d:;

	if (v12225 != (i1)(+42)) goto c01_0946;

	i8 v12272 = (i8)(intptr_t)(ws+3400);
	i8 v12273 = *(i8*)(intptr_t)v12272;
	i8 v12274 = (i8)(intptr_t)(ws+3312);
	i8 v12275 = *(i8*)(intptr_t)v12274;
	i8 v12276 = (0U+v12275)+(i8)(+24);
	i8 v12277 = *(i8*)(intptr_t)v12276;
	if (v12273==v12277) goto c01_094b; else goto c01_094a;

c01_094a:;

	i8 v12278 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+3696) = v12278;
	i8 v12279 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12279)();

c01_094b:;

c01_0947:;

	i8 v12280 = (i8)(intptr_t)(ws+3312);
	i8 v12281 = *(i8*)(intptr_t)v12280;
	i8 v12282 = *(i8*)(intptr_t)v12281;
	*(i8*)(intptr_t)(ws+3456) = v12282;
	i8 v12283 = (i8)(intptr_t)(ws+3312);
	i8 v12284 = *(i8*)(intptr_t)v12283;
	i8 v12285 = (0U+v12284)+(i8)(+8);
	i2 v12286 = *(i2*)(intptr_t)v12285;
	*(i2*)(intptr_t)(ws+3464) = v12286;
	i8 v12287 = (i8)(intptr_t)(f113_MidInitaddress);

	((void(*)(void))(intptr_t)v12287)();

	i8 v12288 = *(i8*)(intptr_t)(ws+3472);
	i8 v12289 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v12289 = v12288;

	i8 v12290 = (i8)(intptr_t)(ws+3440);
	i8 v12291 = *(i8*)(intptr_t)v12290;
	*(i8*)(intptr_t)(ws+3496) = v12291;
	i8 v12292 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12292)();

	goto c01_0936;

c01_0946:;

	if (v12225 != (i1)(+43)) goto c01_094c;

	i8 v12293 = (i8)(intptr_t)(ws+3400);
	i8 v12294 = *(i8*)(intptr_t)v12293;
	i8 v12295 = (i8)(intptr_t)(ws+3312);
	i8 v12296 = *(i8*)(intptr_t)v12295;
	i8 v12297 = (0U+v12296)+(i8)(+24);
	i8 v12298 = *(i8*)(intptr_t)v12297;
	if (v12294==v12298) goto c01_0951; else goto c01_0950;

c01_0950:;

	i8 v12299 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+3696) = v12299;
	i8 v12300 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12300)();

c01_0951:;

c01_094d:;

	i8 v12301 = (i8)(intptr_t)(ws+3312);
	i8 v12302 = *(i8*)(intptr_t)v12301;
	i8 v12303 = *(i8*)(intptr_t)v12302;
	*(i8*)(intptr_t)(ws+3456) = v12303;
	i8 v12304 = (i8)(intptr_t)(f114_MidInitsubref);

	((void(*)(void))(intptr_t)v12304)();

	i8 v12305 = *(i8*)(intptr_t)(ws+3464);
	i8 v12306 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v12306 = v12305;

	i8 v12307 = (i8)(intptr_t)(ws+3448);
	i8 v12308 = *(i8*)(intptr_t)v12307;
	*(i8*)(intptr_t)(ws+3496) = v12308;
	i8 v12309 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12309)();

	goto c01_0936;

c01_094c:;

	i8 v12310 = (i8)(intptr_t)(f295_parser_i_constant_error);

	((void(*)(void))(intptr_t)v12310)();

c01_0936:;


	i8 v12311 = (i8)(intptr_t)(ws+3312);
	i8 v12312 = *(i8*)(intptr_t)v12311;
	*(i8*)(intptr_t)(ws+3624) = v12312;
	i8 v12313 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v12313)();

	i4 v12314 = (i4)+65535;
	i8 v12315 = (i8)(intptr_t)(ws+1568);
	i2 v12316 = *(i2*)(intptr_t)v12315;
	i4 v12317 = v12316;
	i8 v12318 = (i8)(intptr_t)(ws+3408);
	i2 v12319 = *(i2*)(intptr_t)v12318;
	i4 v12320 = v12319;
	i4 v12321 = (0U+v12317)+v12320;
	if (v12314<v12321) goto c01_0957; else goto c01_0959;

c01_0959:;

	i4 v12322 = (i4)+65535;
	i8 v12323 = (i8)(intptr_t)(ws+1570);
	i2 v12324 = *(i2*)(intptr_t)v12323;
	i4 v12325 = v12324;
	i8 v12326 = (i8)(intptr_t)(ws+3408);
	i2 v12327 = *(i2*)(intptr_t)v12326;
	i4 v12328 = v12327;
	i4 v12329 = (0U+v12325)+v12328;
	if (v12322<v12329) goto c01_0957; else goto c01_0958;

c01_0957:;

	i8 v12330 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+3696) = v12330;
	i8 v12331 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12331)();

c01_0958:;

c01_0952:;

	i8 v12332 = (i8)(intptr_t)(ws+1568);
	i2 v12333 = *(i2*)(intptr_t)v12332;
	i8 v12334 = (i8)(intptr_t)(ws+3408);
	i2 v12335 = *(i2*)(intptr_t)v12334;
	i2 v12336 = (0U+v12333)+v12335;
	i8 v12337 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12337 = v12336;

	i8 v12338 = (i8)(intptr_t)(ws+1570);
	i2 v12339 = *(i2*)(intptr_t)v12338;
	i8 v12340 = (i8)(intptr_t)(ws+3408);
	i2 v12341 = *(i2*)(intptr_t)v12340;
	i2 v12342 = (0U+v12339)+v12341;
	i8 v12343 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v12343 = v12342;

}
	void f300_CheckEndOfInitialiser(void);
const i1 c01_s01a5[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f37_Free(void);
	void f305_yy_destructor(void);

// reduce_112 workspace at ws+3392 length ws+0
void f429_reduce_112(void) {

	i8 v12344 = (i8)(intptr_t)(f300_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12344)();

	i4 v12345 = (i4)+65535;
	i8 v12346 = (i8)(intptr_t)(ws+1568);
	i2 v12347 = *(i2*)(intptr_t)v12346;
	i4 v12348 = v12347;
	i8 v12349 = (i8)(intptr_t)(ws+3328);
	i8 v12350 = *(i8*)(intptr_t)v12349;
	i8 v12351 = (0U+v12350)+(i8)(+16);
	i2 v12352 = *(i2*)(intptr_t)v12351;
	i4 v12353 = v12352;
	i4 v12354 = (0U+v12348)+v12353;
	if (v12345<v12354) goto c01_095d; else goto c01_095e;

c01_095d:;

	i8 v12355 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+3696) = v12355;
	i8 v12356 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12356)();

c01_095e:;

c01_095a:;

	i8 v12357 = (i8)(intptr_t)(ws+1568);
	i2 v12358 = *(i2*)(intptr_t)v12357;
	i8 v12359 = (i8)(intptr_t)(ws+3328);
	i8 v12360 = *(i8*)(intptr_t)v12359;
	i8 v12361 = (0U+v12360)+(i8)(+16);
	i2 v12362 = *(i2*)(intptr_t)v12361;
	i2 v12363 = (0U+v12358)+v12362;
	i8 v12364 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12364 = v12363;

	i8 v12365 = (i8)(intptr_t)(ws+3328);
	i8 v12366 = *(i8*)(intptr_t)v12365;
	i8 v12367 = *(i8*)(intptr_t)v12366;
	i8 v12368 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12368 = v12367;

	i8 v12369 = (i8)(intptr_t)(ws+3328);
	i8 v12370 = *(i8*)(intptr_t)v12369;
	i8 v12371 = (0U+v12370)+(i8)(+8);
	i8 v12372 = *(i8*)(intptr_t)v12371;
	i8 v12373 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12373 = v12372;

	i8 v12374 = (i8)(intptr_t)(ws+3328);
	i8 v12375 = *(i8*)(intptr_t)v12374;
	*(i8*)(intptr_t)(ws+3712) = v12375;
	i8 v12376 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12376)();

	i1 v12377 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v12377;
	i8 v12378 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12378;
	i8 v12379 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12379)();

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

	i8 v12380 = (i8)(intptr_t)(f304_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12380)();

	i8 v12381 = *(i8*)(intptr_t)(ws+3464);
	i8 v12382 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12382 = v12381;

	i8 v12383 = *(i8*)(intptr_t)(ws+3456);
	i8 v12384 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12384 = v12383;

	i8 v12385 = (i8)(intptr_t)(ws+3400);
	i8 v12386 = *(i8*)(intptr_t)v12385;
	i8 v12387 = (0U+v12386)+(i8)(+53);
	i1 v12388 = *(i1*)(intptr_t)v12387;
	*(i1*)(intptr_t)(ws+3472) = v12388;
	i8 v12389 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v12389)();

	i8 v12390 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v12390;
	i8 v12391 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12391)();

	i8 v12392 = *(i8*)(intptr_t)(ws+3680);
	i8 v12393 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12393 = v12392;

	i8 v12394 = (i8)(intptr_t)(ws+3408);
	i8 v12395 = *(i8*)(intptr_t)v12394;
	i8 v12396 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12396 = v12395;

	i8 v12397 = (i8)(intptr_t)(ws+80);
	i8 v12398 = *(i8*)(intptr_t)v12397;
	i8 v12399 = (i8)(intptr_t)(ws+3304);
	i8 v12400 = *(i8*)(intptr_t)v12399;
	*(i8*)(intptr_t)v12400 = v12398;

	i8 v12401 = (i8)(intptr_t)(ws+1560);
	i8 v12402 = *(i8*)(intptr_t)v12401;
	i8 v12403 = (i8)(intptr_t)(ws+3304);
	i8 v12404 = *(i8*)(intptr_t)v12403;
	i8 v12405 = (0U+v12404)+(i8)(+8);
	*(i8*)(intptr_t)v12405 = v12402;

	i8 v12406 = (i8)(intptr_t)(ws+1568);
	i2 v12407 = *(i2*)(intptr_t)v12406;
	i8 v12408 = (i8)(intptr_t)(ws+3304);
	i8 v12409 = *(i8*)(intptr_t)v12408;
	i8 v12410 = (0U+v12409)+(i8)(+16);
	*(i2*)(intptr_t)v12410 = v12407;

	i8 v12411 = (i8)(intptr_t)(ws+3400);
	i8 v12412 = *(i8*)(intptr_t)v12411;
	i8 v12413 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12413 = v12412;

	i2 v12414 = (i2)+0;
	i8 v12415 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12415 = v12414;

	i8 v12416 = (i8)(intptr_t)(ws+3400);
	i8 v12417 = *(i8*)(intptr_t)v12416;
	*(i8*)(intptr_t)(ws+3496) = v12417;
	i8 v12418 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12418)();

	i1 v12419 = *(i1*)(intptr_t)(ws+3504);
	i8 v12420 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v12420 = v12419;

	i8 v12421 = (i8)(intptr_t)(ws+3416);
	i1 v12422 = *(i1*)(intptr_t)v12421;
	i1 v12423 = (i1)+0;
	if (v12422==v12423) goto c01_0963; else goto c01_0962;

c01_0962:;

	i8 v12424 = (i8)(intptr_t)(ws+3400);
	i8 v12425 = *(i8*)(intptr_t)v12424;
	i8 v12426 = *(i8*)(intptr_t)v12425;
	i8 v12427 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12427 = v12426;

	goto c01_095f;

c01_0963:;

	i8 v12428 = (i8)(intptr_t)(ws+3400);
	i8 v12429 = *(i8*)(intptr_t)v12428;
	*(i8*)(intptr_t)(ws+3504) = v12429;
	i8 v12430 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v12430)();

	i1 v12431 = *(i1*)(intptr_t)(ws+3512);
	i8 v12432 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v12432 = v12431;

	i8 v12433 = (i8)(intptr_t)(ws+3417);
	i1 v12434 = *(i1*)(intptr_t)v12433;
	i1 v12435 = (i1)+0;
	if (v12434==v12435) goto c01_0967; else goto c01_0966;

c01_0966:;

	i8 v12436 = (i8)+0;
	i8 v12437 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12437 = v12436;

	goto c01_095f;

c01_0967:;

	i8 v12438 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+3696) = v12438;
	i8 v12439 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12439)();

c01_095f:;

}
	void f123_MidAsmend(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_114 workspace at ws+3392 length ws+8
void f431_reduce_114(void) {

	i8 v12440 = (i8)(intptr_t)(f123_MidAsmend);

	((void(*)(void))(intptr_t)v12440)();

	i8 v12441 = *(i8*)(intptr_t)(ws+3400);
	i8 v12442 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12442 = v12441;

	i8 v12443 = (i8)(intptr_t)(ws+3392);
	i8 v12444 = *(i8*)(intptr_t)v12443;
	*(i8*)(intptr_t)(ws+3496) = v12444;
	i8 v12445 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12445)();

	i1 v12446 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12446;
	i8 v12447 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12447;
	i8 v12448 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12448)();

}
	void f118_MidAsmstart(void);
	void f260_Generate(void);

// reduce_115 workspace at ws+3392 length ws+8
void f432_reduce_115(void) {

	i8 v12449 = (i8)(intptr_t)(f118_MidAsmstart);

	((void(*)(void))(intptr_t)v12449)();

	i8 v12450 = *(i8*)(intptr_t)(ws+3400);
	i8 v12451 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12451 = v12450;

	i8 v12452 = (i8)(intptr_t)(ws+3392);
	i8 v12453 = *(i8*)(intptr_t)v12452;
	*(i8*)(intptr_t)(ws+3496) = v12453;
	i8 v12454 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12454)();

}
	void f119_MidAsmtext(void);
	void f260_Generate(void);
	void f37_Free(void);

// reduce_116 workspace at ws+3392 length ws+8
void f433_reduce_116(void) {

	i8 v12455 = (i8)(intptr_t)(ws+3312);
	i8 v12456 = *(i8*)(intptr_t)v12455;
	*(i8*)(intptr_t)(ws+3400) = v12456;
	i8 v12457 = (i8)(intptr_t)(f119_MidAsmtext);

	((void(*)(void))(intptr_t)v12457)();

	i8 v12458 = *(i8*)(intptr_t)(ws+3408);
	i8 v12459 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12459 = v12458;

	i8 v12460 = (i8)(intptr_t)(ws+3392);
	i8 v12461 = *(i8*)(intptr_t)v12460;
	*(i8*)(intptr_t)(ws+3496) = v12461;
	i8 v12462 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12462)();

	i8 v12463 = (i8)(intptr_t)(ws+3312);
	i8 v12464 = *(i8*)(intptr_t)v12463;
	*(i8*)(intptr_t)(ws+3712) = v12464;
	i8 v12465 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12465)();

}
	void f122_MidAsmvalue(void);
	void f260_Generate(void);

// reduce_117 workspace at ws+3392 length ws+8
void f434_reduce_117(void) {

	i8 v12466 = (i8)(intptr_t)(ws+3312);
	i4 v12467 = *(i4*)(intptr_t)v12466;
	*(i4*)(intptr_t)(ws+3424) = v12467;
	i8 v12468 = (i8)(intptr_t)(f122_MidAsmvalue);

	((void(*)(void))(intptr_t)v12468)();

	i8 v12469 = *(i8*)(intptr_t)(ws+3432);
	i8 v12470 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12470 = v12469;

	i8 v12471 = (i8)(intptr_t)(ws+3392);
	i8 v12472 = *(i8*)(intptr_t)v12471;
	*(i8*)(intptr_t)(ws+3496) = v12472;
	i8 v12473 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12473)();

}
const i1 c01_s01a7[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x65,0x6d,0x69,0x74,0x20,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x73,0x20,0x74,0x6f,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0x2c,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x2c,0x20,0x6f,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);

// bad_reference workspace at ws+3424 length ws+0
void f436_bad_reference(void) {

	i8 v12474 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+3696) = v12474;
	i8 v12475 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12475)();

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


	i8 v12476 = (i8)(intptr_t)(ws+3312);
	i8 v12477 = *(i8*)(intptr_t)v12476;
	i8 v12478 = (0U+v12477)+(i8)(+32);
	i1 v12479 = *(i1*)(intptr_t)v12478;

	if (v12479 != (i1)(+30)) goto c01_0969;

	i8 v12480 = (i8)(intptr_t)(ws+3312);
	i8 v12481 = *(i8*)(intptr_t)v12480;
	i8 v12482 = *(i8*)(intptr_t)v12481;
	*(i8*)(intptr_t)(ws+3568) = v12482;
	i8 v12483 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v12483)();

	i1 v12484 = *(i1*)(intptr_t)(ws+3576);
	i8 v12485 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v12485 = v12484;

	i8 v12486 = (i8)(intptr_t)(ws+3392);
	i1 v12487 = *(i1*)(intptr_t)v12486;
	i1 v12488 = (i1)+0;
	if (v12487==v12488) goto c01_096e; else goto c01_096d;

c01_096d:;

	i8 v12489 = (i8)(intptr_t)(ws+48);
	i8 v12490 = *(i8*)(intptr_t)v12489;
	*(i8*)(intptr_t)(ws+3504) = v12490;
	i8 v12491 = (i8)(intptr_t)(ws+3312);
	i8 v12492 = *(i8*)(intptr_t)v12491;
	i8 v12493 = *(i8*)(intptr_t)v12492;
	i8 v12494 = *(i8*)(intptr_t)v12493;
	*(i8*)(intptr_t)(ws+3512) = v12494;
	i8 v12495 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v12495)();

	i8 v12496 = (i8)(intptr_t)(ws+3312);
	i8 v12497 = *(i8*)(intptr_t)v12496;
	i8 v12498 = *(i8*)(intptr_t)v12497;
	i8 v12499 = *(i8*)(intptr_t)v12498;
	*(i8*)(intptr_t)(ws+3424) = v12499;
	i8 v12500 = (i8)(intptr_t)(f121_MidAsmsubref);

	((void(*)(void))(intptr_t)v12500)();

	i8 v12501 = *(i8*)(intptr_t)(ws+3432);
	i8 v12502 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12502 = v12501;

	i8 v12503 = (i8)(intptr_t)(ws+3400);
	i8 v12504 = *(i8*)(intptr_t)v12503;
	*(i8*)(intptr_t)(ws+3496) = v12504;
	i8 v12505 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12505)();

	goto c01_096a;

c01_096e:;

	i8 v12506 = (i8)(intptr_t)(f436_bad_reference);

	((void(*)(void))(intptr_t)v12506)();

c01_096a:;

	goto c01_0968;

c01_0969:;

	if (v12479 != (i1)(+28)) goto c01_096f;

	i8 v12507 = (i8)(intptr_t)(ws+3312);
	i8 v12508 = *(i8*)(intptr_t)v12507;
	*(i8*)(intptr_t)(ws+3424) = v12508;
	i8 v12509 = (i8)(intptr_t)(f120_MidAsmsymbol);

	((void(*)(void))(intptr_t)v12509)();

	i8 v12510 = *(i8*)(intptr_t)(ws+3432);
	i8 v12511 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12511 = v12510;

	i8 v12512 = (i8)(intptr_t)(ws+3408);
	i8 v12513 = *(i8*)(intptr_t)v12512;
	*(i8*)(intptr_t)(ws+3496) = v12513;
	i8 v12514 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12514)();

	goto c01_0968;

c01_096f:;

	if (v12479 != (i1)(+7)) goto c01_0970;

	i8 v12515 = (i8)(intptr_t)(ws+3312);
	i8 v12516 = *(i8*)(intptr_t)v12515;
	i4 v12517 = *(i4*)(intptr_t)v12516;
	*(i4*)(intptr_t)(ws+3424) = v12517;
	i8 v12518 = (i8)(intptr_t)(f122_MidAsmvalue);

	((void(*)(void))(intptr_t)v12518)();

	i8 v12519 = *(i8*)(intptr_t)(ws+3432);
	i8 v12520 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12520 = v12519;

	i8 v12521 = (i8)(intptr_t)(ws+3416);
	i8 v12522 = *(i8*)(intptr_t)v12521;
	*(i8*)(intptr_t)(ws+3496) = v12522;
	i8 v12523 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12523)();

	goto c01_0968;

c01_0970:;

	i8 v12524 = (i8)(intptr_t)(f436_bad_reference);

	((void(*)(void))(intptr_t)v12524)();

c01_0968:;


}
	void f305_yy_destructor(void);

// reduce_124 workspace at ws+3392 length ws+0
void f437_reduce_124(void) {

	i1 v12525 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v12525;
	i8 v12526 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12526;
	i8 v12527 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12527)();

}
	void f305_yy_destructor(void);

// reduce_128 workspace at ws+3392 length ws+0
void f438_reduce_128(void) {

	i1 v12528 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12528;
	i8 v12529 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12529;
	i8 v12530 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12530)();

}
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_129 workspace at ws+3392 length ws+0
void f439_reduce_129(void) {

	i1 v12531 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v12531;
	i8 v12532 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v12532;
	i8 v12533 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12533)();

	i1 v12534 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12534;
	i8 v12535 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12535;
	i8 v12536 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12536)();

}
	void f305_yy_destructor(void);

// reduce_130 workspace at ws+3392 length ws+0
void f440_reduce_130(void) {

	i1 v12537 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12537;
	i8 v12538 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12538;
	i8 v12539 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12539)();

}
	void f305_yy_destructor(void);

// reduce_131 workspace at ws+3392 length ws+0
void f441_reduce_131(void) {

	i1 v12540 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12540;
	i8 v12541 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12541;
	i8 v12542 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12542)();

}
	void f305_yy_destructor(void);

// reduce_137 workspace at ws+3392 length ws+0
void f442_reduce_137(void) {

	i1 v12543 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v12543;
	i8 v12544 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12544;
	i8 v12545 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12545)();

}
	void f305_yy_destructor(void);

// reduce_140 workspace at ws+3392 length ws+0
void f443_reduce_140(void) {

	i1 v12546 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v12546;
	i8 v12547 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12547;
	i8 v12548 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12548)();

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
static data f312_yy_reduce_s0971[] = {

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

	i8 v8827 = (i8)(intptr_t)((i1*)f2___main_s07da);
	i8 v8828 = (i8)(intptr_t)(ws+3296);
	i2 v8829 = *(i2*)(intptr_t)v8828;
	i1 v8830 = v8829;
	i8 v8831 = v8830;
	i8 v8832 = (0U+v8827)+v8831;
	i1 v8833 = *(i1*)(intptr_t)v8832;
	i8 v8834 = (i8)(intptr_t)(ws+3302);
	*(i1*)(intptr_t)v8834 = v8833;

	i8 v8835 = (i8)(intptr_t)(ws+1576);
	i8 v8836 = *(i8*)(intptr_t)v8835;
	i8 v8837 = (i8)(intptr_t)(ws+3184);
	if (v8836==v8837) goto c01_07de; else goto c01_07df;

c01_07de:;

	i8 v8838 = (i8)(intptr_t)(f309_yy_stack_overflow);

	((void(*)(void))(intptr_t)v8838)();

c01_07df:;

c01_07db:;

	i8 v8839 = (i8)(intptr_t)(ws+3312);
	i8 v8840 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8840 = v8839;

	i8 v8841 = (i8)(intptr_t)(ws+3302);
	i1 v8842 = *(i1*)(intptr_t)v8841;
	i8 v8843 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8843 = v8842;

c01_07e0:;

	i8 v8844 = (i8)(intptr_t)(ws+3384);
	i1 v8845 = *(i1*)(intptr_t)v8844;
	i1 v8846 = (i1)+0;
	if (v8845==v8846) goto c01_07e5; else goto c01_07e4;

c01_07e4:;

	i8 v8847 = (i8)(intptr_t)(ws+1576);
	i8 v8848 = *(i8*)(intptr_t)v8847;
	i8 v8849 = (0U+v8848)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3392) = v8849;
	i8 v8850 = (i8)(intptr_t)(ws+3376);
	i8 v8851 = *(i8*)(intptr_t)v8850;
	*(i8*)(intptr_t)(ws+3400) = v8851;
	i8 v8852 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v8852)();

	i8 v8853 = (i8)(intptr_t)(ws+1576);
	i8 v8854 = *(i8*)(intptr_t)v8853;
	i8 v8855 = (0U+v8854)+(i8)(-16);
	i8 v8856 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8856 = v8855;

	i8 v8857 = (i8)(intptr_t)(ws+3376);
	i8 v8858 = *(i8*)(intptr_t)v8857;
	i8 v8859 = (0U+v8858)+(i8)(+8);
	i8 v8860 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8860 = v8859;

	i8 v8861 = (i8)(intptr_t)(ws+3384);
	i1 v8862 = *(i1*)(intptr_t)v8861;
	i1 v8863 = (0U+v8862)+(i1)(-1);
	i8 v8864 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8864 = v8863;

	goto c01_07e0;

c01_07e5:;


































































































































	i8 v12549 = (i8)(intptr_t)((i1*)f312_yy_reduce_s0971);
	i8 v12550 = (i8)(intptr_t)(ws+3296);
	i2 v12551 = *(i2*)(intptr_t)v12550;
	i1 v12552 = v12551;
	i8 v12553 = v12552;
	i1 v12554 = (i1)+3;
	i8 v12555 = ((i8)v12553)<<v12554;
	i8 v12556 = (0U+v12549)+v12555;
	i8 v12557 = *(i8*)(intptr_t)v12556;

	((void(*)(void))(intptr_t)v12557)();

	i8 v12558 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)(ws+3392) = v12558;
	i8 v12559 = (i8)(intptr_t)(ws+1576);
	i8 v12560 = *(i8*)(intptr_t)v12559;
	i8 v12561 = (0U+v12560)+(i8)(+24);
	*(i8*)(intptr_t)(ws+3400) = v12561;
	i8 v12562 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v12562)();

	i8 v12563 = (i8)(intptr_t)((i1*)f2___main_s07d9);
	i8 v12564 = (i8)(intptr_t)(ws+3296);
	i2 v12565 = *(i2*)(intptr_t)v12564;
	i1 v12566 = v12565;
	i8 v12567 = v12566;
	i8 v12568 = (0U+v12563)+v12567;
	i1 v12569 = *(i1*)(intptr_t)v12568;
	i8 v12570 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v12570 = v12569;

	i8 v12571 = (i8)(intptr_t)(ws+1576);
	i8 v12572 = *(i8*)(intptr_t)v12571;
	i2 v12573 = *(i2*)(intptr_t)v12572;
	i8 v12574 = (i8)(intptr_t)(ws+3386);
	*(i2*)(intptr_t)v12574 = v12573;

	i8 v12575 = (i8)(intptr_t)((i1*)f2___main_s07c1);
	i8 v12576 = (i8)(intptr_t)(ws+3386);
	i2 v12577 = *(i2*)(intptr_t)v12576;
	i1 v12578 = v12577;
	i8 v12579 = v12578;
	i1 v12580 = (i1)+1;
	i8 v12581 = ((i8)v12579)<<v12580;
	i8 v12582 = (0U+v12575)+v12581;
	i2 v12583 = *(i2*)(intptr_t)v12582;
	i8 v12584 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v12584 = v12583;

	i2 v12585 = (i2)+112;
	i8 v12586 = (i8)(intptr_t)(ws+3386);
	i2 v12587 = *(i2*)(intptr_t)v12586;
	if (v12585<v12587) goto c01_0976; else goto c01_0975;

c01_0975:;

	i8 v12588 = (i8)(intptr_t)((i1*)f2___main_s07c0);
	i8 v12589 = (i8)(intptr_t)(ws+3386);
	i2 v12590 = *(i2*)(intptr_t)v12589;
	i1 v12591 = v12590;
	i8 v12592 = v12591;
	i1 v12593 = (i1)+1;
	i8 v12594 = ((i8)v12592)<<v12593;
	i8 v12595 = (0U+v12588)+v12594;
	i2 v12596 = *(i2*)(intptr_t)v12595;
	i8 v12597 = (i8)(intptr_t)(ws+3385);
	i1 v12598 = *(i1*)(intptr_t)v12597;
	i2 v12599 = v12598;
	i2 v12600 = (0U+v12596)+v12599;
	i8 v12601 = (i8)(intptr_t)(ws+3388);
	*(i2*)(intptr_t)v12601 = v12600;

	i8 v12602 = (i8)(intptr_t)(ws+3388);
	i2 v12603 = *(i2*)(intptr_t)v12602;
	i2 v12604 = (i2)+0;
	if (v12603<v12604) goto c01_097f; else goto c01_0981;

c01_0981:;

	i8 v12605 = (i8)(intptr_t)(ws+3388);
	i2 v12606 = *(i2*)(intptr_t)v12605;
	i2 v12607 = (i2)+1291;
	if (v12606<v12607) goto c01_0980; else goto c01_097f;

c01_0980:;

	i8 v12608 = (i8)(intptr_t)((i1*)f2___main_s07be);
	i8 v12609 = (i8)(intptr_t)(ws+3388);
	i2 v12610 = *(i2*)(intptr_t)v12609;
	i8 v12611 = v12610;
	i8 v12612 = (0U+v12608)+v12611;
	i1 v12613 = *(i1*)(intptr_t)v12612;
	i8 v12614 = (i8)(intptr_t)(ws+3385);
	i1 v12615 = *(i1*)(intptr_t)v12614;
	if (v12613==v12615) goto c01_097e; else goto c01_097f;

c01_097e:;

	i8 v12616 = (i8)(intptr_t)((i1*)f2___main_s07bd);
	i8 v12617 = (i8)(intptr_t)(ws+3388);
	i2 v12618 = *(i2*)(intptr_t)v12617;
	i8 v12619 = v12618;
	i1 v12620 = (i1)+1;
	i8 v12621 = ((i8)v12619)<<v12620;
	i8 v12622 = (0U+v12616)+v12621;
	i2 v12623 = *(i2*)(intptr_t)v12622;
	i8 v12624 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v12624 = v12623;

c01_097f:;

c01_0977:;

c01_0976:;

c01_0972:;

	i8 v12625 = (i8)(intptr_t)(ws+1576);
	i8 v12626 = *(i8*)(intptr_t)v12625;
	i8 v12627 = (0U+v12626)+(i8)(+16);
	i8 v12628 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12628 = v12627;

	i8 v12629 = (i8)(intptr_t)(ws+3300);
	i2 v12630 = *(i2*)(intptr_t)v12629;
	i8 v12631 = (i8)(intptr_t)(ws+1576);
	i8 v12632 = *(i8*)(intptr_t)v12631;
	*(i2*)(intptr_t)v12632 = v12630;

	i8 v12633 = (i8)(intptr_t)(ws+3385);
	i1 v12634 = *(i1*)(intptr_t)v12633;
	i8 v12635 = (i8)(intptr_t)(ws+1576);
	i8 v12636 = *(i8*)(intptr_t)v12635;
	i8 v12637 = (0U+v12636)+(i8)(+2);
	*(i1*)(intptr_t)v12637 = v12634;

}
	void f308_yy_pop_all_parser_stack(void);

// yy_parse_failed workspace at ws+3296 length ws+0
void f445_yy_parse_failed(void) {

	i8 v12638 = (i8)(intptr_t)(f308_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v12638)();

}
	void f75_StartError(void);
const i1 c01_s01a8[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// yy_syntax_error workspace at ws+3296 length ws+16
void f446_yy_syntax_error(void) {

	i8 v12639 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v12639)();

	i8 v12640 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+3744) = v12640;
	i8 v12641 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12641)();

	i8 v12642 = (i8)(intptr_t)((i1*)f2___main_s07c2);
	i8 v12643 = (i8)(intptr_t)(ws+3296);
	i1 v12644 = *(i1*)(intptr_t)v12643;
	i8 v12645 = v12644;
	i1 v12646 = (i1)+3;
	i8 v12647 = ((i8)v12645)<<v12646;
	i8 v12648 = (0U+v12642)+v12647;
	i8 v12649 = *(i8*)(intptr_t)v12648;
	*(i8*)(intptr_t)(ws+3744) = v12649;
	i8 v12650 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12650)();

	i8 v12651 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v12651)();

}

// yy_accept workspace at ws+3296 length ws+0
void f447_yy_accept(void) {

}

// ParserInit workspace at ws+3272 length ws+0
void f448_ParserInit(void) {

	i1 v12652 = (i1)-1;
	i8 v12653 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12653 = v12652;

	i8 v12654 = (i8)(intptr_t)(ws+1584);
	i8 v12655 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12655 = v12654;

	i2 v12656 = (i2)+0;
	i8 v12657 = (i8)(intptr_t)(ws+1584);
	*(i2*)(intptr_t)v12657 = v12656;

	i1 v12658 = (i1)+0;
	i8 v12659 = (i8)(intptr_t)(ws+1586);
	*(i1*)(intptr_t)v12659 = v12658;

}
	void f307_yy_pop_parser_stack(void);

// ParserDeinit workspace at ws+3272 length ws+0
void f449_ParserDeinit(void) {

c01_0982:;

	i8 v12660 = (i8)(intptr_t)(ws+1576);
	i8 v12661 = *(i8*)(intptr_t)v12660;
	i8 v12662 = (i8)(intptr_t)(ws+1584);
	if (v12661==v12662) goto c01_0987; else goto c01_0986;

c01_0986:;

	i8 v12663 = (i8)(intptr_t)(f307_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v12663)();

	goto c01_0982;

c01_0987:;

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

	i8 v12664 = (i8)(intptr_t)(ws+1576);
	i8 v12665 = *(i8*)(intptr_t)v12664;
	i2 v12666 = *(i2*)(intptr_t)v12665;
	i8 v12667 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12667 = v12666;

c01_0988:;

	i2 v12668 = (i2)+220;
	i8 v12669 = (i8)(intptr_t)(ws+3288);
	i2 v12670 = *(i2*)(intptr_t)v12669;
	if (v12668<v12670) goto c01_098e; else goto c01_098d;

c01_098d:;

	i8 v12671 = (i8)(intptr_t)((i1*)f2___main_s07bf);
	i8 v12672 = (i8)(intptr_t)(ws+3288);
	i2 v12673 = *(i2*)(intptr_t)v12672;
	i1 v12674 = v12673;
	i8 v12675 = v12674;
	i1 v12676 = (i1)+1;
	i8 v12677 = ((i8)v12675)<<v12676;
	i8 v12678 = (0U+v12671)+v12677;
	i2 v12679 = *(i2*)(intptr_t)v12678;
	i8 v12680 = (i8)(intptr_t)(ws+3272);
	i1 v12681 = *(i1*)(intptr_t)v12680;
	i2 v12682 = v12681;
	i2 v12683 = (0U+v12679)+v12682;
	i8 v12684 = (i8)(intptr_t)(ws+3290);
	*(i2*)(intptr_t)v12684 = v12683;

	i8 v12685 = (i8)(intptr_t)((i1*)f2___main_s07be);
	i8 v12686 = (i8)(intptr_t)(ws+3290);
	i2 v12687 = *(i2*)(intptr_t)v12686;
	i8 v12688 = v12687;
	i8 v12689 = (0U+v12685)+v12688;
	i1 v12690 = *(i1*)(intptr_t)v12689;
	i8 v12691 = (i8)(intptr_t)(ws+3272);
	i1 v12692 = *(i1*)(intptr_t)v12691;
	if (v12690==v12692) goto c01_0993; else goto c01_0992;

c01_0992:;

	i8 v12693 = (i8)(intptr_t)((i1*)f2___main_s07c1);
	i8 v12694 = (i8)(intptr_t)(ws+3288);
	i2 v12695 = *(i2*)(intptr_t)v12694;
	i1 v12696 = v12695;
	i8 v12697 = v12696;
	i1 v12698 = (i1)+1;
	i8 v12699 = ((i8)v12697)<<v12698;
	i8 v12700 = (0U+v12693)+v12699;
	i2 v12701 = *(i2*)(intptr_t)v12700;
	i8 v12702 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12702 = v12701;

	goto c01_098f;

c01_0993:;

	i8 v12703 = (i8)(intptr_t)((i1*)f2___main_s07bd);
	i8 v12704 = (i8)(intptr_t)(ws+3290);
	i2 v12705 = *(i2*)(intptr_t)v12704;
	i8 v12706 = v12705;
	i1 v12707 = (i1)+1;
	i8 v12708 = ((i8)v12706)<<v12707;
	i8 v12709 = (0U+v12703)+v12708;
	i2 v12710 = *(i2*)(intptr_t)v12709;
	i8 v12711 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12711 = v12710;

c01_098f:;

c01_098e:;

c01_098a:;

	i8 v12712 = (i8)(intptr_t)(ws+3288);
	i2 v12713 = *(i2*)(intptr_t)v12712;
	i2 v12714 = (i2)+456;
	if (v12713<v12714) goto c01_0998; else goto c01_0997;

c01_0997:;

	i8 v12715 = (i8)(intptr_t)(ws+3288);
	i2 v12716 = *(i2*)(intptr_t)v12715;
	i2 v12717 = (0U+v12716)+(i2)(-456);
	*(i2*)(intptr_t)(ws+3296) = v12717;
	i8 v12718 = (i8)(intptr_t)(ws+3272);
	i1 v12719 = *(i1*)(intptr_t)v12718;
	*(i1*)(intptr_t)(ws+3298) = v12719;
	i8 v12720 = (i8)(intptr_t)(f312_yy_reduce);

	((void(*)(void))(intptr_t)v12720)();

	i2 v12721 = *(i2*)(intptr_t)(ws+3300);
	i8 v12722 = (i8)(intptr_t)(ws+3292);
	*(i2*)(intptr_t)v12722 = v12721;

	i8 v12723 = (i8)(intptr_t)(ws+3292);
	i2 v12724 = *(i2*)(intptr_t)v12723;
	i8 v12725 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12725 = v12724;

	goto c01_0994;

c01_0998:;

	i2 v12726 = (i2)+452;
	i8 v12727 = (i8)(intptr_t)(ws+3288);
	i2 v12728 = *(i2*)(intptr_t)v12727;
	if (v12726<v12728) goto c01_099c; else goto c01_099b;

c01_099b:;

	i8 v12729 = (i8)(intptr_t)(ws+1576);
	i8 v12730 = *(i8*)(intptr_t)v12729;
	i8 v12731 = (i8)(intptr_t)(ws+3184);
	if (v12730==v12731) goto c01_09a0; else goto c01_09a1;

c01_09a0:;

	i8 v12732 = (i8)(intptr_t)(f309_yy_stack_overflow);

	((void(*)(void))(intptr_t)v12732)();

	return;

c01_09a1:;

c01_099d:;

	i8 v12733 = (i8)(intptr_t)(ws+1576);
	i8 v12734 = *(i8*)(intptr_t)v12733;
	i8 v12735 = (0U+v12734)+(i8)(+16);
	i8 v12736 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12736 = v12735;

	i2 v12737 = (i2)+220;
	i8 v12738 = (i8)(intptr_t)(ws+3288);
	i2 v12739 = *(i2*)(intptr_t)v12738;
	if (v12737<v12739) goto c01_09a5; else goto c01_09a6;

c01_09a5:;

	i8 v12740 = (i8)(intptr_t)(ws+3288);
	i2 v12741 = *(i2*)(intptr_t)v12740;
	i2 v12742 = (0U+v12741)+(i2)(+144);
	i8 v12743 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12743 = v12742;

c01_09a6:;

c01_09a2:;

	i8 v12744 = (i8)(intptr_t)(ws+3288);
	i2 v12745 = *(i2*)(intptr_t)v12744;
	i8 v12746 = (i8)(intptr_t)(ws+1576);
	i8 v12747 = *(i8*)(intptr_t)v12746;
	*(i2*)(intptr_t)v12747 = v12745;

	i8 v12748 = (i8)(intptr_t)(ws+3272);
	i1 v12749 = *(i1*)(intptr_t)v12748;
	i8 v12750 = (i8)(intptr_t)(ws+1576);
	i8 v12751 = *(i8*)(intptr_t)v12750;
	i8 v12752 = (0U+v12751)+(i8)(+2);
	*(i1*)(intptr_t)v12752 = v12749;

	i8 v12753 = (i8)(intptr_t)(ws+3280);
	i8 v12754 = *(i8*)(intptr_t)v12753;
	*(i8*)(intptr_t)(ws+3392) = v12754;
	i8 v12755 = (i8)(intptr_t)(ws+1576);
	i8 v12756 = *(i8*)(intptr_t)v12755;
	i8 v12757 = (0U+v12756)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3400) = v12757;
	i8 v12758 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v12758)();

	i8 v12759 = (i8)(intptr_t)(ws+3200);
	i1 v12760 = *(i1*)(intptr_t)v12759;
	i1 v12761 = (i1)+0;
	if ((s1)v12760<(s1)v12761) goto c01_09ab; else goto c01_09aa;

c01_09aa:;

	i8 v12762 = (i8)(intptr_t)(ws+3200);
	i1 v12763 = *(i1*)(intptr_t)v12762;
	i1 v12764 = (0U+v12763)+(i1)(-1);
	i8 v12765 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12765 = v12764;

c01_09ab:;

c01_09a7:;

	goto c01_0989;

c01_099c:;

	i8 v12766 = (i8)(intptr_t)(ws+3288);
	i2 v12767 = *(i2*)(intptr_t)v12766;
	i2 v12768 = (i2)+454;
	if (v12767==v12768) goto c01_09ae; else goto c01_09af;

c01_09ae:;

	i8 v12769 = (i8)(intptr_t)(ws+1576);
	i8 v12770 = *(i8*)(intptr_t)v12769;
	i8 v12771 = (0U+v12770)+(i8)(-16);
	i8 v12772 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12772 = v12771;

	i8 v12773 = (i8)(intptr_t)(f447_yy_accept);

	((void(*)(void))(intptr_t)v12773)();

	goto c01_0989;

c01_09af:;

	i1 v12774 = (i1)+0;
	i8 v12775 = (i8)(intptr_t)(ws+3200);
	i1 v12776 = *(i1*)(intptr_t)v12775;
	if ((s1)v12774<(s1)v12776) goto c01_09b4; else goto c01_09b3;

c01_09b3:;

	i8 v12777 = (i8)(intptr_t)(ws+3272);
	i1 v12778 = *(i1*)(intptr_t)v12777;
	*(i1*)(intptr_t)(ws+3296) = v12778;
	i8 v12779 = (i8)(intptr_t)(ws+3280);
	i8 v12780 = *(i8*)(intptr_t)v12779;
	*(i8*)(intptr_t)(ws+3304) = v12780;
	i8 v12781 = (i8)(intptr_t)(f446_yy_syntax_error);

	((void(*)(void))(intptr_t)v12781)();

c01_09b4:;

c01_09b0:;

	i1 v12782 = (i1)+3;
	i8 v12783 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12783 = v12782;

	i8 v12784 = (i8)(intptr_t)(ws+3272);
	i1 v12785 = *(i1*)(intptr_t)v12784;
	*(i1*)(intptr_t)(ws+3504) = v12785;
	i8 v12786 = (i8)(intptr_t)(ws+3280);
	i8 v12787 = *(i8*)(intptr_t)v12786;
	*(i8*)(intptr_t)(ws+3512) = v12787;
	i8 v12788 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12788)();

	i8 v12789 = (i8)(intptr_t)(ws+3272);
	i1 v12790 = *(i1*)(intptr_t)v12789;
	i1 v12791 = (i1)+0;
	if (v12790==v12791) goto c01_09b8; else goto c01_09b9;

c01_09b8:;

	i8 v12792 = (i8)(intptr_t)(f445_yy_parse_failed);

	((void(*)(void))(intptr_t)v12792)();

	i1 v12793 = (i1)-1;
	i8 v12794 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12794 = v12793;

c01_09b9:;

c01_09b5:;

	goto c01_0989;

c01_0994:;

	i8 v12795 = (i8)(intptr_t)(ws+1576);
	i8 v12796 = *(i8*)(intptr_t)v12795;
	i8 v12797 = (i8)(intptr_t)(ws+1584);
	if (v12796==v12797) goto c01_09bd; else goto c01_09be;

c01_09bd:;

	goto c01_0989;

c01_09be:;

c01_09ba:;

	goto c01_0988;

c01_0989:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01a9[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3272 length ws+8
void f451_PrintFreeMemory(void) {

	i8 v12798 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v12798)();

	i8 v12799 = *(i8*)(intptr_t)(ws+3280);
	i8 v12800 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12800 = v12799;

	i8 v12801 = (i8)(intptr_t)(ws+3272);
	i8 v12802 = *(i8*)(intptr_t)v12801;
	i1 v12803 = (i1)+10;
	i8 v12804 = ((i8)v12802)>>v12803;
	i2 v12805 = v12804;
	*(i2*)(intptr_t)(ws+3704) = v12805;
	i8 v12806 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v12806)();

	i8 v12807 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+3744) = v12807;
	i8 v12808 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12808)();

}
const i1 c01_s01aa[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x66,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+3288 length ws+0
void f452_SyntaxError(void) {

	i8 v12809 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+3744) = v12809;
	i8 v12810 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12810)();

	i8 v12811 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v12811)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f78_LexerAddIncludePath(void);
	void f452_SyntaxError(void);
	void f452_SyntaxError(void);
	void f452_SyntaxError(void);

// ParseArguments workspace at ws+3272 length ws+16
void f453_ParseArguments(void) {

	i8 v12812 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v12812)();

c01_09bf:;

	i8 v12813 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v12813)();

	i8 v12814 = *(i8*)(intptr_t)(ws+3288);
	i8 v12815 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12815 = v12814;

	i8 v12816 = (i8)(intptr_t)(ws+3272);
	i8 v12817 = *(i8*)(intptr_t)v12816;
	i8 v12818 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12818 = v12817;

	i8 v12819 = (i8)(intptr_t)(ws+3280);
	i8 v12820 = *(i8*)(intptr_t)v12819;
	i8 v12821 = (i8)+0;
	if (v12820==v12821) goto c01_09c4; else goto c01_09c5;

c01_09c4:;

	goto c01_09c0;

c01_09c5:;

c01_09c1:;

	i8 v12822 = (i8)(intptr_t)(ws+3280);
	i8 v12823 = *(i8*)(intptr_t)v12822;
	i1 v12824 = *(i1*)(intptr_t)v12823;
	i1 v12825 = (i1)+45;
	if (v12824==v12825) goto c01_09c9; else goto c01_09ca;

c01_09c9:;

	i8 v12826 = (i8)(intptr_t)(ws+3280);
	i8 v12827 = *(i8*)(intptr_t)v12826;
	i8 v12828 = (0U+v12827)+(i8)(+1);
	i8 v12829 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12829 = v12828;

	i8 v12830 = (i8)(intptr_t)(ws+3280);
	i8 v12831 = *(i8*)(intptr_t)v12830;
	i1 v12832 = *(i1*)(intptr_t)v12831;
	i1 v12833 = (i1)+73;
	if (v12832==v12833) goto c01_09ce; else goto c01_09cf;

c01_09ce:;

	i8 v12834 = (i8)(intptr_t)(ws+3280);
	i8 v12835 = *(i8*)(intptr_t)v12834;
	i8 v12836 = (0U+v12835)+(i8)(+1);
	i8 v12837 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12837 = v12836;

	i8 v12838 = (i8)(intptr_t)(ws+3280);
	i8 v12839 = *(i8*)(intptr_t)v12838;
	*(i8*)(intptr_t)(ws+3288) = v12839;
	i8 v12840 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12840)();

	goto c01_09cb;

c01_09cf:;

	i8 v12841 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12841)();

c01_09cb:;

	goto c01_09c6;

c01_09ca:;

	i8 v12842 = (i8)(intptr_t)(ws+32);
	i8 v12843 = *(i8*)(intptr_t)v12842;
	i8 v12844 = (i8)+0;
	if (v12843==v12844) goto c01_09d3; else goto c01_09d4;

c01_09d3:;

	i8 v12845 = (i8)(intptr_t)(ws+3280);
	i8 v12846 = *(i8*)(intptr_t)v12845;
	i8 v12847 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v12847 = v12846;

	goto c01_09d0;

c01_09d4:;

	i8 v12848 = (i8)(intptr_t)(ws+40);
	i8 v12849 = *(i8*)(intptr_t)v12848;
	i8 v12850 = (i8)+0;
	if (v12849==v12850) goto c01_09d7; else goto c01_09d8;

c01_09d7:;

	i8 v12851 = (i8)(intptr_t)(ws+3280);
	i8 v12852 = *(i8*)(intptr_t)v12851;
	i8 v12853 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v12853 = v12852;

	goto c01_09d0;

c01_09d8:;

	i8 v12854 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12854)();

c01_09d0:;

c01_09c6:;

	goto c01_09bf;

c01_09c0:;

	i8 v12855 = (i8)(intptr_t)(ws+32);
	i8 v12856 = *(i8*)(intptr_t)v12855;
	i8 v12857 = (i8)+0;
	if (v12856==v12857) goto c01_09de; else goto c01_09e0;

c01_09e0:;

	i8 v12858 = (i8)(intptr_t)(ws+40);
	i8 v12859 = *(i8*)(intptr_t)v12858;
	i8 v12860 = (i8)+0;
	if (v12859==v12860) goto c01_09de; else goto c01_09df;

c01_09de:;

	i8 v12861 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12861)();

c01_09df:;

c01_09d9:;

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






























	i8 v1464 = (i8)+0;
	i8 v1465 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1465 = v1464;

	i8 v1466 = (i8)+0;
	i8 v1467 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1467 = v1466;

	i2 v1468 = (i2)+1;
	i8 v1469 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1469 = v1468;

	i2 v1470 = (i2)+1;
	i8 v1471 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1471 = v1470;

	i8 v1472 = (i8)+0;
	i8 v1473 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v1473 = v1472;

	i8 v1474 = (i8)(intptr_t)(ws+104);
	i8 v1475 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v1475 = v1474;




	i8 v1600 = (i8)+0;
	i8 v1601 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1601 = v1600;



	i8 v1633 = (i8)+0;
	i8 v1634 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1634 = v1633;




	i8 v1720 = (i8)+0;
	i8 v1721 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1721 = v1720;

	i8 v1722 = (i8)+0;
	i8 v1723 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1723 = v1722;

	i1 v1724 = (i1)+0;
	i8 v1725 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v1725 = v1724;

	i1 v1726 = (i1)+0;
	i8 v1727 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v1727 = v1726;








	i1 v1775 = (i1)+0;
	i8 v1776 = (i8)(intptr_t)(ws+934);
	*(i1*)(intptr_t)v1776 = v1775;








































































	i8 v3866 = (i8)+0;
	i8 v3867 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3867 = v3866;




































































































	i1 v6646 = (i1)+0;
	i8 v6647 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6647 = v6646;






































































	i8 v12862 = (i8)(intptr_t)c01_s01ab;
	*(i8*)(intptr_t)(ws+3744) = v12862;
	i8 v12863 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12863)();

	i8 v12864 = (i8)(intptr_t)(f451_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12864)();

	i8 v12865 = (i8)(intptr_t)(f453_ParseArguments);

	((void(*)(void))(intptr_t)v12865)();

	i8 v12866 = (i8)(intptr_t)c01_s01ac;
	*(i8*)(intptr_t)(ws+3288) = v12866;
	i8 v12867 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12867)();

	i8 v12868 = (i8)(intptr_t)(ws+32);
	i8 v12869 = *(i8*)(intptr_t)v12868;
	*(i8*)(intptr_t)(ws+3296) = v12869;
	i8 v12870 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v12870)();

	i8 v12871 = (i8)(intptr_t)(f269_CreateMainSubroutine);

	((void(*)(void))(intptr_t)v12871)();

	i8 v12872 = (i8)(intptr_t)(f243_ArchInitTypes);

	((void(*)(void))(intptr_t)v12872)();

	i8 v12873 = (i8)(intptr_t)(ws+40);
	i8 v12874 = *(i8*)(intptr_t)v12873;
	*(i8*)(intptr_t)(ws+3272) = v12874;
	i8 v12875 = (i8)(intptr_t)(f199_EmitterOpenfile);

	((void(*)(void))(intptr_t)v12875)();

	i8 v12876 = (i8)(intptr_t)(ws+48);
	i8 v12877 = *(i8*)(intptr_t)v12876;
	*(i8*)(intptr_t)(ws+3424) = v12877;
	i8 v12878 = (i8)(intptr_t)(f201_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v12878)();

	i8 v12879 = (i8)(intptr_t)(f106_MidStartfile);

	((void(*)(void))(intptr_t)v12879)();

	i8 v12880 = *(i8*)(intptr_t)(ws+3272);
	i8 v12881 = (i8)(intptr_t)(ws+3208);
	*(i8*)(intptr_t)v12881 = v12880;

	i8 v12882 = (i8)(intptr_t)(ws+3208);
	i8 v12883 = *(i8*)(intptr_t)v12882;
	*(i8*)(intptr_t)(ws+3496) = v12883;
	i8 v12884 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12884)();

	i8 v12885 = (i8)(intptr_t)(ws+48);
	i8 v12886 = *(i8*)(intptr_t)v12885;
	*(i8*)(intptr_t)(ws+3416) = v12886;
	i8 v12887 = (i8)(intptr_t)(f108_MidStartsub);

	((void(*)(void))(intptr_t)v12887)();

	i8 v12888 = *(i8*)(intptr_t)(ws+3424);
	i8 v12889 = (i8)(intptr_t)(ws+3216);
	*(i8*)(intptr_t)v12889 = v12888;

	i8 v12890 = (i8)(intptr_t)(ws+3216);
	i8 v12891 = *(i8*)(intptr_t)v12890;
	*(i8*)(intptr_t)(ws+3496) = v12891;
	i8 v12892 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12892)();

	i8 v12893 = (i8)(intptr_t)(f448_ParserInit);

	((void(*)(void))(intptr_t)v12893)();

c01_09e1:;

	i8 v12894 = (i8)(intptr_t)(f83_LexerReadToken);

	((void(*)(void))(intptr_t)v12894)();

	i1 v12895 = *(i1*)(intptr_t)(ws+3272);
	i8 v12896 = (i8)(intptr_t)(ws+3224);
	*(i1*)(intptr_t)v12896 = v12895;

	i8 v12897 = (i8)(intptr_t)(ws+3224);
	i1 v12898 = *(i1*)(intptr_t)v12897;
	i8 v12899 = (i8)(intptr_t)(ws+3225);
	*(i1*)(intptr_t)v12899 = v12898;

	i8 v12900 = (i8)(intptr_t)(ws+3225);
	i1 v12901 = *(i1*)(intptr_t)v12900;

	if (v12901 != (i1)(+34)) goto c01_09e4;

	i8 v12902 = (i8)(intptr_t)(ws+404);
	i4 v12903 = *(i4*)(intptr_t)v12902;
	i8 v12904 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12904 = v12903;

	goto c01_09e3;

c01_09e4:;

	if (v12901 != (i1)(+33)) goto c01_09e5;

	i8 v12905 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12905;
	i8 v12906 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12906)();

	i8 v12907 = *(i8*)(intptr_t)(ws+3480);
	i8 v12908 = (i8)(intptr_t)(ws+3240);
	*(i8*)(intptr_t)v12908 = v12907;

	i8 v12909 = (i8)(intptr_t)(ws+3240);
	i8 v12910 = *(i8*)(intptr_t)v12909;
	i8 v12911 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12911 = v12910;

	goto c01_09e3;

c01_09e5:;

	if (v12901 != (i1)(+41)) goto c01_09e6;

	i8 v12912 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12912;
	i8 v12913 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12913)();

	i8 v12914 = *(i8*)(intptr_t)(ws+3480);
	i8 v12915 = (i8)(intptr_t)(ws+3248);
	*(i8*)(intptr_t)v12915 = v12914;

	i8 v12916 = (i8)(intptr_t)(ws+3248);
	i8 v12917 = *(i8*)(intptr_t)v12916;
	i8 v12918 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12918 = v12917;

	goto c01_09e3;

c01_09e6:;

	i4 v12919 = (i4)+0;
	i8 v12920 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12920 = v12919;

c01_09e3:;


	i8 v12921 = (i8)(intptr_t)(ws+3225);
	i1 v12922 = *(i1*)(intptr_t)v12921;
	*(i1*)(intptr_t)(ws+3272) = v12922;
	i8 v12923 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)(ws+3280) = v12923;
	i8 v12924 = (i8)(intptr_t)(f450_ParserFeedToken);

	((void(*)(void))(intptr_t)v12924)();

	i8 v12925 = (i8)(intptr_t)(ws+3225);
	i1 v12926 = *(i1*)(intptr_t)v12925;
	i1 v12927 = (i1)+0;
	if (v12926==v12927) goto c01_09ea; else goto c01_09eb;

c01_09ea:;

	goto c01_09e2;

c01_09eb:;

c01_09e7:;

	goto c01_09e1;

c01_09e2:;

	i8 v12928 = (i8)(intptr_t)(f449_ParserDeinit);

	((void(*)(void))(intptr_t)v12928)();

	i8 v12929 = (i8)(intptr_t)(ws+48);
	i8 v12930 = *(i8*)(intptr_t)v12929;
	*(i8*)(intptr_t)(ws+3416) = v12930;
	i8 v12931 = (i8)(intptr_t)(f109_MidEndsub);

	((void(*)(void))(intptr_t)v12931)();

	i8 v12932 = *(i8*)(intptr_t)(ws+3424);
	i8 v12933 = (i8)(intptr_t)(ws+3256);
	*(i8*)(intptr_t)v12933 = v12932;

	i8 v12934 = (i8)(intptr_t)(ws+3256);
	i8 v12935 = *(i8*)(intptr_t)v12934;
	*(i8*)(intptr_t)(ws+3496) = v12935;
	i8 v12936 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12936)();

	i8 v12937 = (i8)(intptr_t)(ws+48);
	i8 v12938 = *(i8*)(intptr_t)v12937;
	*(i8*)(intptr_t)(ws+3416) = v12938;
	i8 v12939 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v12939)();

	i8 v12940 = (i8)(intptr_t)(f107_MidEndfile);

	((void(*)(void))(intptr_t)v12940)();

	i8 v12941 = *(i8*)(intptr_t)(ws+3272);
	i8 v12942 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v12942 = v12941;

	i8 v12943 = (i8)(intptr_t)(ws+3264);
	i8 v12944 = *(i8*)(intptr_t)v12943;
	*(i8*)(intptr_t)(ws+3496) = v12944;
	i8 v12945 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12945)();

	i8 v12946 = (i8)(intptr_t)(f200_EmitterClosefile);

	((void(*)(void))(intptr_t)v12946)();

	i8 v12947 = (i8)(intptr_t)c01_s01ad;
	*(i8*)(intptr_t)(ws+3744) = v12947;
	i8 v12948 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12948)();

	i8 v12949 = (i8)(intptr_t)(f451_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12949)();

}
void cmain(void) {
	f2___main();
}
