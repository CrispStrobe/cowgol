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

// lexer_i_ctype workspace at ws+3328 length ws+3
void f84_lexer_i_ctype(void) {

	i8 v1917 = (i8)(intptr_t)(ws+3328);
	i1 v1918 = *(i1*)(intptr_t)v1917;
	i1 v1919 = (i1)+33;
	if (v1918<v1919) goto c01_01b5; else goto c01_01b6;

c01_01b6:;

	i1 v1920 = (i1)+127;
	i8 v1921 = (i8)(intptr_t)(ws+3328);
	i1 v1922 = *(i1*)(intptr_t)v1921;
	if (v1920<v1922) goto c01_01b5; else goto c01_01b4;

c01_01b4:;

	i8 v1923 = (i8)(intptr_t)((i1*)f2___main_s018c);
	i8 v1924 = (i8)(intptr_t)(ws+3328);
	i1 v1925 = *(i1*)(intptr_t)v1924;
	i1 v1926 = (0U+v1925)+(i1)(-33);
	i8 v1927 = v1926;
	i8 v1928 = (0U+v1923)+v1927;
	i1 v1929 = *(i1*)(intptr_t)v1928;
	i8 v1930 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v1930 = v1929;

	i8 v1931 = (i8)(intptr_t)(ws+3329);
	i1 v1932 = *(i1*)(intptr_t)v1931;
	i1 v1933 = (0U+v1932)&(i1)(+128);
	i1 v1934 = (i1)+0;
	if (v1933==v1934) goto c01_01bb; else goto c01_01ba;

c01_01ba:;

	i8 v1935 = (i8)(intptr_t)(ws+3329);
	i1 v1936 = *(i1*)(intptr_t)v1935;
	i1 v1937 = (0U+v1936)&(i1)(+127);
	i8 v1938 = (i8)(intptr_t)(ws+3330);
	*(i1*)(intptr_t)v1938 = v1937;

	i1 v1939 = (i1)+128;
	i8 v1940 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v1940 = v1939;

c01_01bb:;

c01_01b7:;

	goto c01_01af;

c01_01b5:;

	i1 v1941 = (i1)+0;
	i8 v1942 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v1942 = v1941;

	i1 v1943 = (i1)+0;
	i8 v1944 = (i8)(intptr_t)(ws+3330);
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

// lexer_i_getchar workspace at ws+3328 length ws+18
void f85_lexer_i_getchar(void) {

	i8 v1945 = (i8)(intptr_t)(ws+272);
	i1 v1946 = *(i1*)(intptr_t)v1945;
	i1 v1947 = (i1)+0;
	if (v1946==v1947) goto c01_01c0; else goto c01_01bf;

c01_01bf:;

	i8 v1948 = (i8)(intptr_t)(ws+272);
	i1 v1949 = *(i1*)(intptr_t)v1948;
	i8 v1950 = (i8)(intptr_t)(ws+3328);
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
	i8 v1957 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v1957 = v1956;

	goto c01_01c2;

c01_01c7:;

c01_01c3:;

	i8 v1958 = (i8)(intptr_t)(ws+264);
	i8 v1959 = *(i8*)(intptr_t)v1958;
	i8 v1960 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v1960 = v1959;

	i8 v1961 = (i8)(intptr_t)(ws+408);
	*(i8*)(intptr_t)(ws+3352) = v1961;
	i8 v1962 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1962)();

	i1 v1963 = *(i1*)(intptr_t)(ws+3360);
	i8 v1964 = (i8)(intptr_t)(ws+3344);
	*(i1*)(intptr_t)v1964 = v1963;

	i8 v1965 = (i8)(intptr_t)(ws+3344);
	i1 v1966 = *(i1*)(intptr_t)v1965;
	i8 v1967 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v1967 = v1966;

	i8 v1968 = (i8)(intptr_t)(ws+3328);
	i1 v1969 = *(i1*)(intptr_t)v1968;
	i1 v1970 = (i1)+26;
	if (v1969==v1970) goto c01_01cb; else goto c01_01cc;

c01_01cb:;

	i1 v1971 = (i1)+0;
	i8 v1972 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v1972 = v1971;

c01_01cc:;

c01_01c8:;

	i8 v1973 = (i8)(intptr_t)(ws+3328);
	i1 v1974 = *(i1*)(intptr_t)v1973;
	i1 v1975 = (i1)+0;
	if (v1974==v1975) goto c01_01d1; else goto c01_01d0;

c01_01d0:;

	goto c01_01c2;

c01_01d1:;

c01_01cd:;

	i8 v1976 = (i8)(intptr_t)(ws+3336);
	i8 v1977 = *(i8*)(intptr_t)v1976;
	i8 v1978 = *(i8*)(intptr_t)v1977;
	i8 v1979 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1979 = v1978;

	i8 v1980 = (i8)(intptr_t)(ws+3336);
	i8 v1981 = *(i8*)(intptr_t)v1980;
	*(i8*)(intptr_t)(ws+3376) = v1981;
	i8 v1982 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1982)();

	i8 v1983 = (i8)(intptr_t)(ws+3336);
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
	i8 v2006 = (i8)(intptr_t)(ws+3345);
	*(i1*)(intptr_t)v2006 = v2005;

	i8 v2007 = (i8)(intptr_t)(ws+3345);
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

	i1 v2020 = *(i1*)(intptr_t)(ws+3328);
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

	i1 v2039 = *(i1*)(intptr_t)(ws+3328);
	i8 v2040 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2040 = v2039;

	i8 v2041 = (i8)(intptr_t)(ws+3288);
	i1 v2042 = *(i1*)(intptr_t)v2041;
	i8 v2043 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2043 = v2042;

	i8 v2044 = (i8)(intptr_t)(ws+3289);
	i1 v2045 = *(i1*)(intptr_t)v2044;
	*(i1*)(intptr_t)(ws+3328) = v2045;
	i8 v2046 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2046)();

	i1 v2047 = *(i1*)(intptr_t)(ws+3330);
	i8 v2048 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2048 = v2047;

	i1 v2049 = *(i1*)(intptr_t)(ws+3329);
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
const i1 c01_s003e[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x33,0x32,0x2d,0x62,0x69,0x74,0x20,0x6c,0x69,0x74,0x65,0x72,0x61,0x6c,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f77_SimpleError(void);
const i1 c01_s003f[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x61,0x74,0x20,0x6c,0x65,0x61,0x73,0x74,0x20,0x6f,0x6e,0x65,0x20,0x64,0x69,0x67,0x69,0x74,0 };
	void f77_SimpleError(void);

// lexer_i_read_number workspace at ws+3304 length ws+20
void f90_lexer_i_read_number(void) {

	i4 v2115 = (i4)+0;
	i8 v2116 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2116 = v2115;

	i4 v2117 = (i4)+10;
	i8 v2118 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2118 = v2117;

	i1 v2119 = (i1)+0;
	i8 v2120 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2120 = v2119;

	i4 v2121 = (i4)+429496729;
	i8 v2122 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2122 = v2121;

	i1 v2123 = (i1)+5;
	i8 v2124 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2124 = v2123;

	i8 v2125 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2125)();

	i1 v2126 = *(i1*)(intptr_t)(ws+3328);
	i8 v2127 = (i8)(intptr_t)(ws+3319);
	*(i1*)(intptr_t)v2127 = v2126;

	i8 v2128 = (i8)(intptr_t)(ws+3319);
	i1 v2129 = *(i1*)(intptr_t)v2128;
	i8 v2130 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2130 = v2129;

	i8 v2131 = (i8)(intptr_t)(ws+3320);
	i1 v2132 = *(i1*)(intptr_t)v2131;
	i1 v2133 = (i1)+48;
	if (v2132==v2133) goto c01_01fd; else goto c01_01fe;

c01_01fd:;

	i8 v2134 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2134)();

	i1 v2135 = *(i1*)(intptr_t)(ws+3328);
	i8 v2136 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v2136 = v2135;

	i8 v2137 = (i8)(intptr_t)(ws+3321);
	i1 v2138 = *(i1*)(intptr_t)v2137;
	i8 v2139 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2139 = v2138;

	i8 v2140 = (i8)(intptr_t)(ws+3320);
	i1 v2141 = *(i1*)(intptr_t)v2140;

	if (v2141 != (i1)(+98)) goto c01_0200;

	i4 v2142 = (i4)+2;
	i8 v2143 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2143 = v2142;

	i4 v2144 = (i4)+2147483647;
	i8 v2145 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2145 = v2144;

	i1 v2146 = (i1)+1;
	i8 v2147 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2147 = v2146;

	goto c01_01ff;

c01_0200:;

	if (v2141 != (i1)(+111)) goto c01_0201;

	i4 v2148 = (i4)+8;
	i8 v2149 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2149 = v2148;

	i4 v2150 = (i4)+536870911;
	i8 v2151 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2151 = v2150;

	i1 v2152 = (i1)+7;
	i8 v2153 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2153 = v2152;

	goto c01_01ff;

c01_0201:;

	if (v2141 != (i1)(+100)) goto c01_0202;

	i4 v2154 = (i4)+10;
	i8 v2155 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2155 = v2154;

	goto c01_01ff;

c01_0202:;

	if (v2141 != (i1)(+120)) goto c01_0203;

	i4 v2156 = (i4)+16;
	i8 v2157 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v2157 = v2156;

	i4 v2158 = (i4)+268435455;
	i8 v2159 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2159 = v2158;

	i1 v2160 = (i1)+15;
	i8 v2161 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2161 = v2160;

	goto c01_01ff;

c01_0203:;

	i1 v2162 = (i1)+1;
	i8 v2163 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2163 = v2162;

	i8 v2164 = (i8)(intptr_t)(ws+3320);
	i1 v2165 = *(i1*)(intptr_t)v2164;
	i8 v2166 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2166 = v2165;

	i8 v2167 = (i8)(intptr_t)(ws+3320);
	i1 v2168 = *(i1*)(intptr_t)v2167;
	*(i1*)(intptr_t)(ws+3328) = v2168;
	i8 v2169 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2169)();

	i1 v2170 = *(i1*)(intptr_t)(ws+3330);
	i8 v2171 = (i8)(intptr_t)(ws+3318);
	*(i1*)(intptr_t)v2171 = v2170;

	i1 v2172 = *(i1*)(intptr_t)(ws+3329);
	i8 v2173 = (i8)(intptr_t)(ws+3317);
	*(i1*)(intptr_t)v2173 = v2172;

	i8 v2174 = (i8)(intptr_t)(ws+3317);
	i1 v2175 = *(i1*)(intptr_t)v2174;
	i1 v2176 = (0U+v2175)&(i1)(+32);
	i1 v2177 = (i1)+0;
	if (v2176==v2177) goto c01_0207; else goto c01_0208;

c01_0207:;

	return;

c01_0208:;

c01_0204:;

c01_01ff:;


	goto c01_01fa;

c01_01fe:;

	i8 v2178 = (i8)(intptr_t)(ws+3320);
	i1 v2179 = *(i1*)(intptr_t)v2178;
	i8 v2180 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2180 = v2179;

c01_01fa:;

c01_0209:;

	i8 v2181 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2181)();

	i1 v2182 = *(i1*)(intptr_t)(ws+3328);
	i8 v2183 = (i8)(intptr_t)(ws+3322);
	*(i1*)(intptr_t)v2183 = v2182;

	i8 v2184 = (i8)(intptr_t)(ws+3322);
	i1 v2185 = *(i1*)(intptr_t)v2184;
	*(i1*)(intptr_t)(ws+3328) = v2185;
	i8 v2186 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v2186)();

	i1 v2187 = *(i1*)(intptr_t)(ws+3329);
	i8 v2188 = (i8)(intptr_t)(ws+3323);
	*(i1*)(intptr_t)v2188 = v2187;

	i8 v2189 = (i8)(intptr_t)(ws+3323);
	i1 v2190 = *(i1*)(intptr_t)v2189;
	i8 v2191 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2191 = v2190;

	i8 v2192 = (i8)(intptr_t)(ws+3320);
	i1 v2193 = *(i1*)(intptr_t)v2192;
	i1 v2194 = (i1)+95;
	if (v2193==v2194) goto c01_020e; else goto c01_020f;

c01_020e:;

	goto c01_0209;

c01_020f:;

c01_020b:;

	i8 v2195 = (i8)(intptr_t)(ws+3320);
	i1 v2196 = *(i1*)(intptr_t)v2195;
	*(i1*)(intptr_t)(ws+3328) = v2196;
	i8 v2197 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2197)();

	i1 v2198 = *(i1*)(intptr_t)(ws+3330);
	i8 v2199 = (i8)(intptr_t)(ws+3318);
	*(i1*)(intptr_t)v2199 = v2198;

	i1 v2200 = *(i1*)(intptr_t)(ws+3329);
	i8 v2201 = (i8)(intptr_t)(ws+3317);
	*(i1*)(intptr_t)v2201 = v2200;

	i8 v2202 = (i8)(intptr_t)(ws+3317);
	i1 v2203 = *(i1*)(intptr_t)v2202;
	i1 v2204 = (0U+v2203)&(i1)(+32);
	i1 v2205 = (i1)+0;
	if (v2204==v2205) goto c01_0213; else goto c01_0214;

c01_0213:;

	i8 v2206 = (i8)(intptr_t)(ws+3320);
	i1 v2207 = *(i1*)(intptr_t)v2206;
	i8 v2208 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2208 = v2207;

	goto c01_020a;

c01_0214:;

c01_0210:;

	i8 v2209 = (i8)(intptr_t)(ws+3320);
	i1 v2210 = *(i1*)(intptr_t)v2209;
	i1 v2211 = (i1)+97;
	if (v2210<v2211) goto c01_0219; else goto c01_0218;

c01_0218:;

	i8 v2212 = (i8)(intptr_t)(ws+3320);
	i1 v2213 = *(i1*)(intptr_t)v2212;
	i1 v2214 = (0U+v2213)+(i1)(-87);
	i8 v2215 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2215 = v2214;

	goto c01_0215;

c01_0219:;

	i8 v2216 = (i8)(intptr_t)(ws+3320);
	i1 v2217 = *(i1*)(intptr_t)v2216;
	i1 v2218 = (0U+v2217)+(i1)(-48);
	i8 v2219 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2219 = v2218;

c01_0215:;

	i8 v2220 = (i8)(intptr_t)(ws+3320);
	i1 v2221 = *(i1*)(intptr_t)v2220;
	i8 v2222 = (i8)(intptr_t)(ws+3304);
	i4 v2223 = *(i4*)(intptr_t)v2222;
	i1 v2224 = (s1)(s4)v2223;
	if (v2221<v2224) goto c01_021e; else goto c01_021d;

c01_021d:;

	i8 v2225 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2225)();

	i8 v2226 = (i8)(intptr_t)c01_s003d;
	*(i8*)(intptr_t)(ws+3744) = v2226;
	i8 v2227 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2227)();

	i8 v2228 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2228)();

c01_021e:;

c01_021a:;

	i8 v2229 = (i8)(intptr_t)(ws+3312);
	i4 v2230 = *(i4*)(intptr_t)v2229;
	i8 v2231 = (i8)(intptr_t)(ws+404);
	i4 v2232 = *(i4*)(intptr_t)v2231;
	if (v2230<v2232) goto c01_0226; else goto c01_0228;

c01_0228:;

	i8 v2233 = (i8)(intptr_t)(ws+404);
	i4 v2234 = *(i4*)(intptr_t)v2233;
	i8 v2235 = (i8)(intptr_t)(ws+3312);
	i4 v2236 = *(i4*)(intptr_t)v2235;
	if (v2234==v2236) goto c01_0229; else goto c01_0227;

c01_0229:;

	i8 v2237 = (i8)(intptr_t)(ws+3316);
	i1 v2238 = *(i1*)(intptr_t)v2237;
	i8 v2239 = (i8)(intptr_t)(ws+3320);
	i1 v2240 = *(i1*)(intptr_t)v2239;
	if (v2238<v2240) goto c01_0226; else goto c01_0227;

c01_0226:;

	i8 v2241 = (i8)(intptr_t)c01_s003e;
	*(i8*)(intptr_t)(ws+3696) = v2241;
	i8 v2242 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2242)();

c01_0227:;

c01_021f:;

	i8 v2243 = (i8)(intptr_t)(ws+404);
	i4 v2244 = *(i4*)(intptr_t)v2243;
	i8 v2245 = (i8)(intptr_t)(ws+3304);
	i4 v2246 = *(i4*)(intptr_t)v2245;
	i4 v2247 = (0U+v2244)*v2246;
	i8 v2248 = (i8)(intptr_t)(ws+3320);
	i1 v2249 = *(i1*)(intptr_t)v2248;
	i4 v2250 = v2249;
	i4 v2251 = (0U+v2247)+v2250;
	i8 v2252 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2252 = v2251;

	i1 v2253 = (i1)+1;
	i8 v2254 = (i8)(intptr_t)(ws+3308);
	*(i1*)(intptr_t)v2254 = v2253;

	goto c01_0209;

c01_020a:;

	i8 v2255 = (i8)(intptr_t)(ws+3308);
	i1 v2256 = *(i1*)(intptr_t)v2255;
	i1 v2257 = (i1)+0;
	if (v2256==v2257) goto c01_022d; else goto c01_022e;

c01_022d:;

	i8 v2258 = (i8)(intptr_t)c01_s003f;
	*(i8*)(intptr_t)(ws+3696) = v2258;
	i8 v2259 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2259)();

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

	i8 v2260 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2260)();

	i8 v2261 = (i8)(intptr_t)c01_s0040;
	*(i8*)(intptr_t)(ws+3744) = v2261;
	i8 v2262 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2262)();

	i8 v2263 = (i8)(intptr_t)(ws+3320);
	i8 v2264 = *(i8*)(intptr_t)v2263;
	*(i8*)(intptr_t)(ws+3744) = v2264;
	i8 v2265 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2265)();

	i8 v2266 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2266)();

}
	void f85_lexer_i_getchar(void);
const i1 c01_s0041[] = { 0x65,0x73,0x63,0x61,0x70,0x65,0 };
	void f91_lexer_i_malformed(void);

// lexer_i_get_escaped workspace at ws+3312 length ws+2
void f92_lexer_i_get_escaped(void) {

	i8 v2267 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2267)();

	i1 v2268 = *(i1*)(intptr_t)(ws+3328);
	i8 v2269 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2269 = v2268;

	i8 v2270 = (i8)(intptr_t)(ws+3313);
	i1 v2271 = *(i1*)(intptr_t)v2270;
	i8 v2272 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2272 = v2271;

	i8 v2273 = (i8)(intptr_t)(ws+3312);
	i1 v2274 = *(i1*)(intptr_t)v2273;

	if (v2274 != (i1)(+110)) goto c01_0230;

	i1 v2275 = (i1)+10;
	i8 v2276 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2276 = v2275;

	goto c01_022f;

c01_0230:;

	if (v2274 != (i1)(+114)) goto c01_0231;

	i1 v2277 = (i1)+13;
	i8 v2278 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2278 = v2277;

	goto c01_022f;

c01_0231:;

	if (v2274 != (i1)(+116)) goto c01_0232;

	i1 v2279 = (i1)+9;
	i8 v2280 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2280 = v2279;

	goto c01_022f;

c01_0232:;

	if (v2274 != (i1)(+101)) goto c01_0233;

	i1 v2281 = (i1)+27;
	i8 v2282 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2282 = v2281;

	goto c01_022f;

c01_0233:;

	if (v2274 != (i1)(+92)) goto c01_0234;

	i1 v2283 = (i1)+92;
	i8 v2284 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2284 = v2283;

	goto c01_022f;

c01_0234:;

	if (v2274 != (i1)(+39)) goto c01_0235;

	i1 v2285 = (i1)+39;
	i8 v2286 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2286 = v2285;

	goto c01_022f;

c01_0235:;

	if (v2274 != (i1)(+34)) goto c01_0236;

	i1 v2287 = (i1)+34;
	i8 v2288 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2288 = v2287;

	goto c01_022f;

c01_0236:;

	if (v2274 != (i1)(+48)) goto c01_0237;

	i1 v2289 = (i1)+0;
	i8 v2290 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2290 = v2289;

	goto c01_022f;

c01_0237:;

	i8 v2291 = (i8)(intptr_t)c01_s0041;
	*(i8*)(intptr_t)(ws+3320) = v2291;
	i8 v2292 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2292)();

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

	i1 v2293 = (i1)+0;
	i8 v2294 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2294 = v2293;

c01_0238:;

	i8 v2295 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2295)();

	i1 v2296 = *(i1*)(intptr_t)(ws+3328);
	i8 v2297 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v2297 = v2296;

	i8 v2298 = (i8)(intptr_t)(ws+3304);
	i1 v2299 = *(i1*)(intptr_t)v2298;
	i8 v2300 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2300 = v2299;

	i8 v2301 = (i8)(intptr_t)(ws+3305);
	i1 v2302 = *(i1*)(intptr_t)v2301;
	i1 v2303 = (i1)+32;
	if (v2302<v2303) goto c01_023d; else goto c01_023e;

c01_023d:;

	i8 v2304 = (i8)(intptr_t)c01_s0042;
	*(i8*)(intptr_t)(ws+3320) = v2304;
	i8 v2305 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2305)();

c01_023e:;

c01_023a:;

	i8 v2306 = (i8)(intptr_t)(ws+3305);
	i1 v2307 = *(i1*)(intptr_t)v2306;

	if (v2307 != (i1)(+34)) goto c01_0240;

	goto c01_0239;

c01_0240:;

	if (v2307 != (i1)(+92)) goto c01_0241;

	i8 v2308 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2308)();

	i1 v2309 = *(i1*)(intptr_t)(ws+3312);
	i8 v2310 = (i8)(intptr_t)(ws+3306);
	*(i1*)(intptr_t)v2310 = v2309;

	i8 v2311 = (i8)(intptr_t)(ws+3306);
	i1 v2312 = *(i1*)(intptr_t)v2311;
	i8 v2313 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v2313 = v2312;

c01_0241:;

c01_023f:;


	i8 v2314 = (i8)(intptr_t)(ws+3305);
	i1 v2315 = *(i1*)(intptr_t)v2314;
	i8 v2316 = (i8)(intptr_t)(ws+273);
	i8 v2317 = (i8)(intptr_t)(ws+401);
	i1 v2318 = *(i1*)(intptr_t)v2317;
	i8 v2319 = v2318;
	i8 v2320 = (0U+v2316)+v2319;
	*(i1*)(intptr_t)v2320 = v2315;

	i8 v2321 = (i8)(intptr_t)(ws+401);
	i1 v2322 = *(i1*)(intptr_t)v2321;
	i1 v2323 = (0U+v2322)+(i1)(+1);
	i8 v2324 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2324 = v2323;

	i8 v2325 = (i8)(intptr_t)(ws+401);
	i1 v2326 = *(i1*)(intptr_t)v2325;
	i1 v2327 = (i1)+128;
	if (v2326==v2327) goto c01_0245; else goto c01_0246;

c01_0245:;

	i8 v2328 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2328)();

	i8 v2329 = (i8)(intptr_t)c01_s0043;
	*(i8*)(intptr_t)(ws+3744) = v2329;
	i8 v2330 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2330)();

	i8 v2331 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2331)();

c01_0246:;

c01_0242:;

	goto c01_0238;

c01_0239:;

	i1 v2332 = (i1)+0;
	i8 v2333 = (i8)(intptr_t)(ws+273);
	i8 v2334 = (i8)(intptr_t)(ws+401);
	i1 v2335 = *(i1*)(intptr_t)v2334;
	i8 v2336 = v2335;
	i8 v2337 = (0U+v2333)+v2336;
	*(i1*)(intptr_t)v2337 = v2332;

}
const i1 c01_s0044[] = { 0x63,0x68,0x61,0x72,0x61,0x63,0x74,0x65,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f91_lexer_i_malformed(void);

// malformed workspace at ws+3296 length ws+0
void f95_malformed(void) {

	i8 v2338 = (i8)(intptr_t)c01_s0044;
	*(i8*)(intptr_t)(ws+3320) = v2338;
	i8 v2339 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2339)();

}
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);
	void f92_lexer_i_get_escaped(void);
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);

// lexer_i_read_char workspace at ws+3288 length ws+4
void f94_lexer_i_read_char(void) {


	i8 v2340 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2340)();

	i1 v2341 = *(i1*)(intptr_t)(ws+3328);
	i8 v2342 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2342 = v2341;

	i8 v2343 = (i8)(intptr_t)(ws+3288);
	i1 v2344 = *(i1*)(intptr_t)v2343;
	i8 v2345 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2345 = v2344;

	i8 v2346 = (i8)(intptr_t)(ws+3289);
	i1 v2347 = *(i1*)(intptr_t)v2346;
	i1 v2348 = (i1)+32;
	if (v2347<v2348) goto c01_024c; else goto c01_024e;

c01_024e:;

	i8 v2349 = (i8)(intptr_t)(ws+3289);
	i1 v2350 = *(i1*)(intptr_t)v2349;
	i1 v2351 = (i1)+39;
	if (v2350==v2351) goto c01_024c; else goto c01_024d;

c01_024c:;

	i8 v2352 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2352)();

c01_024d:;

c01_0247:;

	i8 v2353 = (i8)(intptr_t)(ws+3289);
	i1 v2354 = *(i1*)(intptr_t)v2353;
	i1 v2355 = (i1)+92;
	if (v2354==v2355) goto c01_0252; else goto c01_0253;

c01_0252:;

	i8 v2356 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2356)();

	i1 v2357 = *(i1*)(intptr_t)(ws+3312);
	i8 v2358 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2358 = v2357;

	i8 v2359 = (i8)(intptr_t)(ws+3290);
	i1 v2360 = *(i1*)(intptr_t)v2359;
	i8 v2361 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2361 = v2360;

c01_0253:;

c01_024f:;

	i8 v2362 = (i8)(intptr_t)(ws+3289);
	i1 v2363 = *(i1*)(intptr_t)v2362;
	i4 v2364 = v2363;
	i8 v2365 = (i8)(intptr_t)(ws+404);
	*(i4*)(intptr_t)v2365 = v2364;

	i8 v2366 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2366)();

	i1 v2367 = *(i1*)(intptr_t)(ws+3328);
	i8 v2368 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2368 = v2367;

	i8 v2369 = (i8)(intptr_t)(ws+3291);
	i1 v2370 = *(i1*)(intptr_t)v2369;
	i8 v2371 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2371 = v2370;

	i8 v2372 = (i8)(intptr_t)(ws+3289);
	i1 v2373 = *(i1*)(intptr_t)v2372;
	i1 v2374 = (i1)+39;
	if (v2373==v2374) goto c01_0258; else goto c01_0257;

c01_0257:;

	i8 v2375 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2375)();

c01_0258:;

c01_0254:;

}
const i1 c01_s0045[] = { 0x69,0x6e,0x63,0x6c,0x75,0x64,0x65,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f91_lexer_i_malformed(void);

// malformed_include workspace at ws+3296 length ws+0
void f97_malformed_include(void) {

	i8 v2376 = (i8)(intptr_t)c01_s0045;
	*(i8*)(intptr_t)(ws+3320) = v2376;
	i8 v2377 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2377)();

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


	i8 v2378 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2378)();

	i8 v2379 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2379)();

	i1 v2380 = *(i1*)(intptr_t)(ws+3328);
	i8 v2381 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2381 = v2380;

	i8 v2382 = (i8)(intptr_t)(ws+3288);
	i1 v2383 = *(i1*)(intptr_t)v2382;
	i8 v2384 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2384 = v2383;

	i8 v2385 = (i8)(intptr_t)(ws+3289);
	i1 v2386 = *(i1*)(intptr_t)v2385;
	i1 v2387 = (i1)+34;
	if (v2386==v2387) goto c01_025d; else goto c01_025c;

c01_025c:;

	i8 v2388 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2388)();

c01_025d:;

c01_0259:;

	i8 v2389 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2389)();

	i8 v2390 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2390)();

	i8 v2391 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2391)();

	i1 v2392 = *(i1*)(intptr_t)(ws+3328);
	i8 v2393 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2393 = v2392;

	i8 v2394 = (i8)(intptr_t)(ws+3290);
	i1 v2395 = *(i1*)(intptr_t)v2394;
	i8 v2396 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2396 = v2395;

	i8 v2397 = (i8)(intptr_t)(ws+3289);
	i1 v2398 = *(i1*)(intptr_t)v2397;
	i1 v2399 = (i1)+59;
	if (v2398==v2399) goto c01_0262; else goto c01_0261;

c01_0261:;

	i8 v2400 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2400)();

c01_0262:;

c01_025e:;

	i8 v2401 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3296) = v2401;
	i8 v2402 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v2402)();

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

	i8 v2403 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2403)();

	i8 v2404 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2404)();

	i8 v2405 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2405)();

	i8 v2406 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2406)();

	i1 v2407 = *(i1*)(intptr_t)(ws+3328);
	i8 v2408 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2408 = v2407;

	i8 v2409 = (i8)(intptr_t)(ws+3288);
	i1 v2410 = *(i1*)(intptr_t)v2409;
	i8 v2411 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2411 = v2410;

	i8 v2412 = (i8)(intptr_t)(ws+3289);
	i1 v2413 = *(i1*)(intptr_t)v2412;
	i1 v2414 = (i1)+34;
	if (v2413==v2414) goto c01_0267; else goto c01_0266;

c01_0266:;

	i8 v2415 = (i8)(intptr_t)c01_s0046;
	*(i8*)(intptr_t)(ws+3320) = v2415;
	i8 v2416 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2416)();

c01_0267:;

c01_0263:;

	i8 v2417 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2417)();

	i8 v2418 = (i8)(intptr_t)(ws+404);
	i4 v2419 = *(i4*)(intptr_t)v2418;
	i2 v2420 = (s2)(s4)v2419;
	i8 v2421 = (i8)(intptr_t)(ws+264);
	i8 v2422 = *(i8*)(intptr_t)v2421;
	i8 v2423 = (0U+v2422)+(i8)(+16);
	*(i2*)(intptr_t)v2423 = v2420;

	i8 v2424 = (i8)(intptr_t)(ws+264);
	i8 v2425 = *(i8*)(intptr_t)v2424;
	i8 v2426 = (0U+v2425)+(i8)(+8);
	i8 v2427 = *(i8*)(intptr_t)v2426;
	*(i8*)(intptr_t)(ws+3712) = v2427;
	i8 v2428 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2428)();

	i8 v2429 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v2429;
	i8 v2430 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v2430)();

	i8 v2431 = *(i8*)(intptr_t)(ws+3480);
	i8 v2432 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v2432 = v2431;

	i8 v2433 = (i8)(intptr_t)(ws+3296);
	i8 v2434 = *(i8*)(intptr_t)v2433;
	i8 v2435 = (i8)(intptr_t)(ws+264);
	i8 v2436 = *(i8*)(intptr_t)v2435;
	i8 v2437 = (0U+v2436)+(i8)(+8);
	*(i8*)(intptr_t)v2437 = v2434;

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

	i8 v2438 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2438)();

	i8 v2439 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2439)();

	i1 v2440 = *(i1*)(intptr_t)(ws+3328);
	i8 v2441 = (i8)(intptr_t)(ws+3273);
	*(i1*)(intptr_t)v2441 = v2440;

	i8 v2442 = (i8)(intptr_t)(ws+3273);
	i1 v2443 = *(i1*)(intptr_t)v2442;
	i8 v2444 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2444 = v2443;

	i8 v2445 = (i8)(intptr_t)(ws+3274);
	i1 v2446 = *(i1*)(intptr_t)v2445;
	i1 v2447 = (i1)+35;
	if (v2446==v2447) goto c01_026d; else goto c01_026e;

c01_026d:;

	i1 v2448 = (i1)+0;
	i8 v2449 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2449 = v2448;

	i8 v2450 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2450)();

	i8 v2451 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3568) = v2451;
	i8 v2452 = (i8)(intptr_t)c01_s0047;
	*(i8*)(intptr_t)(ws+3576) = v2452;
	i8 v2453 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2453)();

	i1 v2454 = *(i1*)(intptr_t)(ws+3584);
	i8 v2455 = (i8)(intptr_t)(ws+3275);
	*(i1*)(intptr_t)v2455 = v2454;

	i8 v2456 = (i8)(intptr_t)(ws+3275);
	i1 v2457 = *(i1*)(intptr_t)v2456;
	i1 v2458 = (i1)+0;
	if (v2457==v2458) goto c01_0272; else goto c01_0273;

c01_0272:;

	i8 v2459 = (i8)(intptr_t)(f98_lexer_i_line_directive);

	((void(*)(void))(intptr_t)v2459)();

c01_0273:;

c01_026f:;

c01_0274:;

	i8 v2460 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2460)();

	i1 v2461 = *(i1*)(intptr_t)(ws+3328);
	i8 v2462 = (i8)(intptr_t)(ws+3276);
	*(i1*)(intptr_t)v2462 = v2461;

	i8 v2463 = (i8)(intptr_t)(ws+3276);
	i1 v2464 = *(i1*)(intptr_t)v2463;
	i8 v2465 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2465 = v2464;

	i8 v2466 = (i8)(intptr_t)(ws+3274);
	i1 v2467 = *(i1*)(intptr_t)v2466;
	i1 v2468 = (i1)+10;
	if (v2467==v2468) goto c01_027d; else goto c01_0280;

c01_0280:;

	i8 v2469 = (i8)(intptr_t)(ws+3274);
	i1 v2470 = *(i1*)(intptr_t)v2469;
	i1 v2471 = (i1)+13;
	if (v2470==v2471) goto c01_027d; else goto c01_027f;

c01_027f:;

	i8 v2472 = (i8)(intptr_t)(ws+3274);
	i1 v2473 = *(i1*)(intptr_t)v2472;
	i1 v2474 = (i1)+0;
	if (v2473==v2474) goto c01_027d; else goto c01_027e;

c01_027d:;

	i8 v2475 = (i8)(intptr_t)(ws+3274);
	i1 v2476 = *(i1*)(intptr_t)v2475;
	i8 v2477 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2477 = v2476;

	goto c01_0275;

c01_027e:;

c01_0276:;

	goto c01_0274;

c01_0275:;

	goto c01_0268;

c01_026e:;

c01_026a:;

	i8 v2478 = (i8)(intptr_t)(ws+3274);
	i1 v2479 = *(i1*)(intptr_t)v2478;

	if (v2479 != (i1)(+0)) goto c01_0282;

	i1 v2480 = (i1)+0;
	i8 v2481 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2481 = v2480;

	goto c01_0281;

c01_0282:;

	if (v2479 != (i1)(+58)) goto c01_0283;

	i8 v2482 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2482)();

	i1 v2483 = *(i1*)(intptr_t)(ws+3328);
	i8 v2484 = (i8)(intptr_t)(ws+3277);
	*(i1*)(intptr_t)v2484 = v2483;

	i8 v2485 = (i8)(intptr_t)(ws+3277);
	i1 v2486 = *(i1*)(intptr_t)v2485;
	i8 v2487 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2487 = v2486;

	i8 v2488 = (i8)(intptr_t)(ws+3274);
	i1 v2489 = *(i1*)(intptr_t)v2488;
	i1 v2490 = (i1)+61;
	if (v2489==v2490) goto c01_0287; else goto c01_0288;

c01_0287:;

	i1 v2491 = (i1)+2;
	i8 v2492 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2492 = v2491;

	goto c01_0284;

c01_0288:;

	i8 v2493 = (i8)(intptr_t)(ws+3274);
	i1 v2494 = *(i1*)(intptr_t)v2493;
	i8 v2495 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2495 = v2494;

	i1 v2496 = (i1)+6;
	i8 v2497 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2497 = v2496;

c01_0284:;

	goto c01_0281;

c01_0283:;

	if (v2479 != (i1)(+60)) goto c01_0289;

	i8 v2498 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2498)();

	i1 v2499 = *(i1*)(intptr_t)(ws+3328);
	i8 v2500 = (i8)(intptr_t)(ws+3278);
	*(i1*)(intptr_t)v2500 = v2499;

	i8 v2501 = (i8)(intptr_t)(ws+3278);
	i1 v2502 = *(i1*)(intptr_t)v2501;
	i8 v2503 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2503 = v2502;

	i8 v2504 = (i8)(intptr_t)(ws+3274);
	i1 v2505 = *(i1*)(intptr_t)v2504;

	if (v2505 != (i1)(+60)) goto c01_028b;

	i1 v2506 = (i1)+57;
	i8 v2507 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2507 = v2506;

	goto c01_028a;

c01_028b:;

	if (v2505 != (i1)(+61)) goto c01_028c;

	i1 v2508 = (i1)+52;
	i8 v2509 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2509 = v2508;

	goto c01_028a;

c01_028c:;

	i8 v2510 = (i8)(intptr_t)(ws+3274);
	i1 v2511 = *(i1*)(intptr_t)v2510;
	i8 v2512 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2512 = v2511;

	i1 v2513 = (i1)+51;
	i8 v2514 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2514 = v2513;

c01_028a:;


	goto c01_0281;

c01_0289:;

	if (v2479 != (i1)(+61)) goto c01_028d;

	i8 v2515 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2515)();

	i1 v2516 = *(i1*)(intptr_t)(ws+3328);
	i8 v2517 = (i8)(intptr_t)(ws+3279);
	*(i1*)(intptr_t)v2517 = v2516;

	i8 v2518 = (i8)(intptr_t)(ws+3279);
	i1 v2519 = *(i1*)(intptr_t)v2518;
	i8 v2520 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2520 = v2519;

	i8 v2521 = (i8)(intptr_t)(ws+3274);
	i1 v2522 = *(i1*)(intptr_t)v2521;
	i1 v2523 = (i1)+61;
	if (v2522==v2523) goto c01_0291; else goto c01_0292;

c01_0291:;

	i1 v2524 = (i1)+55;
	i8 v2525 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2525 = v2524;

	goto c01_028e;

c01_0292:;

	i8 v2526 = (i8)(intptr_t)(ws+3274);
	i1 v2527 = *(i1*)(intptr_t)v2526;
	*(i1*)(intptr_t)(ws+3288) = v2527;
	i8 v2528 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2528)();

c01_028e:;

	goto c01_0281;

c01_028d:;

	if (v2479 != (i1)(+33)) goto c01_0293;

	i8 v2529 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2529)();

	i1 v2530 = *(i1*)(intptr_t)(ws+3328);
	i8 v2531 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2531 = v2530;

	i8 v2532 = (i8)(intptr_t)(ws+3280);
	i1 v2533 = *(i1*)(intptr_t)v2532;
	i8 v2534 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2534 = v2533;

	i8 v2535 = (i8)(intptr_t)(ws+3274);
	i1 v2536 = *(i1*)(intptr_t)v2535;
	i1 v2537 = (i1)+61;
	if (v2536==v2537) goto c01_0297; else goto c01_0298;

c01_0297:;

	i1 v2538 = (i1)+56;
	i8 v2539 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2539 = v2538;

	goto c01_0294;

c01_0298:;

	i8 v2540 = (i8)(intptr_t)(ws+3274);
	i1 v2541 = *(i1*)(intptr_t)v2540;
	*(i1*)(intptr_t)(ws+3288) = v2541;
	i8 v2542 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2542)();

c01_0294:;

	goto c01_0281;

c01_0293:;

	if (v2479 != (i1)(+62)) goto c01_0299;

	i8 v2543 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2543)();

	i1 v2544 = *(i1*)(intptr_t)(ws+3328);
	i8 v2545 = (i8)(intptr_t)(ws+3281);
	*(i1*)(intptr_t)v2545 = v2544;

	i8 v2546 = (i8)(intptr_t)(ws+3281);
	i1 v2547 = *(i1*)(intptr_t)v2546;
	i8 v2548 = (i8)(intptr_t)(ws+3274);
	*(i1*)(intptr_t)v2548 = v2547;

	i8 v2549 = (i8)(intptr_t)(ws+3274);
	i1 v2550 = *(i1*)(intptr_t)v2549;

	if (v2550 != (i1)(+62)) goto c01_029b;

	i1 v2551 = (i1)+58;
	i8 v2552 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2552 = v2551;

	goto c01_029a;

c01_029b:;

	if (v2550 != (i1)(+61)) goto c01_029c;

	i1 v2553 = (i1)+54;
	i8 v2554 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2554 = v2553;

	goto c01_029a;

c01_029c:;

	i8 v2555 = (i8)(intptr_t)(ws+3274);
	i1 v2556 = *(i1*)(intptr_t)v2555;
	i8 v2557 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2557 = v2556;

	i1 v2558 = (i1)+53;
	i8 v2559 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2559 = v2558;

c01_029a:;


	goto c01_0281;

c01_0299:;

	if (v2479 != (i1)(+34)) goto c01_029d;

	i8 v2560 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2560)();

	i1 v2561 = (i1)+41;
	i8 v2562 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2562 = v2561;

	goto c01_0281;

c01_029d:;

	if (v2479 != (i1)(+39)) goto c01_029e;

	i8 v2563 = (i8)(intptr_t)(f94_lexer_i_read_char);

	((void(*)(void))(intptr_t)v2563)();

	i1 v2564 = (i1)+34;
	i8 v2565 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2565 = v2564;

	goto c01_0281;

c01_029e:;

	i8 v2566 = (i8)(intptr_t)(ws+3274);
	i1 v2567 = *(i1*)(intptr_t)v2566;
	*(i1*)(intptr_t)(ws+3328) = v2567;
	i8 v2568 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2568)();

	i1 v2569 = *(i1*)(intptr_t)(ws+3330);
	i8 v2570 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2570 = v2569;

	i1 v2571 = *(i1*)(intptr_t)(ws+3329);
	i8 v2572 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2572 = v2571;

	i8 v2573 = (i8)(intptr_t)(ws+3282);
	i1 v2574 = *(i1*)(intptr_t)v2573;
	i1 v2575 = (0U+v2574)&(i1)(+128);
	i1 v2576 = (i1)+0;
	if (v2575==v2576) goto c01_02a3; else goto c01_02a2;

c01_02a2:;

	goto c01_029f;

c01_02a3:;

	i8 v2577 = (i8)(intptr_t)(ws+3282);
	i1 v2578 = *(i1*)(intptr_t)v2577;
	i1 v2579 = (0U+v2578)&(i1)(+1);
	i1 v2580 = (i1)+0;
	if (v2579==v2580) goto c01_02a7; else goto c01_02a6;

c01_02a6:;

	i8 v2581 = (i8)(intptr_t)(ws+3274);
	i1 v2582 = *(i1*)(intptr_t)v2581;
	i8 v2583 = (i8)(intptr_t)(ws+272);
	*(i1*)(intptr_t)v2583 = v2582;

	i8 v2584 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2584)();

	i1 v2585 = (i1)+34;
	i8 v2586 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2586 = v2585;

	goto c01_029f;

c01_02a7:;

	i8 v2587 = (i8)(intptr_t)(ws+3282);
	i1 v2588 = *(i1*)(intptr_t)v2587;
	i1 v2589 = (0U+v2588)&(i1)(+16);
	i1 v2590 = (i1)+0;
	if (v2589==v2590) goto c01_02ab; else goto c01_02aa;

c01_02aa:;

	i1 v2591 = (i1)+1;
	i8 v2592 = (i8)(intptr_t)(ws+401);
	*(i1*)(intptr_t)v2592 = v2591;

	i8 v2593 = (i8)(intptr_t)(ws+3274);
	i1 v2594 = *(i1*)(intptr_t)v2593;
	i8 v2595 = (i8)(intptr_t)(ws+273);
	*(i1*)(intptr_t)v2595 = v2594;

	i8 v2596 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2596)();

	i8 v2597 = (i8)(intptr_t)(f89_lexer_i_match_keyword);

	((void(*)(void))(intptr_t)v2597)();

	i1 v2598 = *(i1*)(intptr_t)(ws+3288);
	i8 v2599 = (i8)(intptr_t)(ws+3283);
	*(i1*)(intptr_t)v2599 = v2598;

	i8 v2600 = (i8)(intptr_t)(ws+3283);
	i1 v2601 = *(i1*)(intptr_t)v2600;
	i8 v2602 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v2602 = v2601;

	goto c01_029f;

c01_02ab:;

	i8 v2603 = (i8)(intptr_t)(ws+3274);
	i1 v2604 = *(i1*)(intptr_t)v2603;
	*(i1*)(intptr_t)(ws+3288) = v2604;
	i8 v2605 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2605)();

c01_029f:;

c01_0281:;


	i8 v2606 = (i8)(intptr_t)(ws+3272);
	i1 v2607 = *(i1*)(intptr_t)v2606;
	i1 v2608 = (i1)+255;
	if (v2607==v2608) goto c01_02af; else goto c01_02b0;

c01_02af:;

	i8 v2609 = (i8)(intptr_t)(f96_lexer_i_include);

	((void(*)(void))(intptr_t)v2609)();

	goto c01_02ac;

c01_02b0:;

	goto c01_0269;

c01_02ac:;

	goto c01_0268;

c01_0269:;

}

// CountParameters workspace at ws+3400 length ws+9
void f99_CountParameters(void) {

	i1 v2610 = (i1)+0;
	i8 v2611 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2611 = v2610;

c01_02b1:;

	i8 v2612 = (i8)(intptr_t)(ws+3400);
	i8 v2613 = *(i8*)(intptr_t)v2612;
	i8 v2614 = (i8)+0;
	if (v2613==v2614) goto c01_02b6; else goto c01_02b5;

c01_02b5:;

	i8 v2615 = (i8)(intptr_t)(ws+3408);
	i1 v2616 = *(i1*)(intptr_t)v2615;
	i1 v2617 = (0U+v2616)+(i1)(+1);
	i8 v2618 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v2618 = v2617;

	i8 v2619 = (i8)(intptr_t)(ws+3400);
	i8 v2620 = *(i8*)(intptr_t)v2619;
	i8 v2621 = *(i8*)(intptr_t)v2620;
	i8 v2622 = (0U+v2621)+(i8)(+16);
	i8 v2623 = *(i8*)(intptr_t)v2622;
	i8 v2624 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v2624 = v2623;

	goto c01_02b1;

c01_02b6:;

}

// GetInputParameter workspace at ws+3472 length ws+24
void f100_GetInputParameter(void) {

	i8 v2625 = (i8)(intptr_t)(ws+3472);
	i8 v2626 = *(i8*)(intptr_t)v2625;
	i8 v2627 = (0U+v2626)+(i8)(+80);
	i1 v2628 = *(i1*)(intptr_t)v2627;
	i1 v2629 = (i1)+0;
	if (v2628==v2629) goto c01_02bb; else goto c01_02ba;

c01_02ba:;

	i8 v2630 = (i8)(intptr_t)(ws+3472);
	i8 v2631 = *(i8*)(intptr_t)v2630;
	i8 v2632 = (0U+v2631)+(i8)(+16);
	i8 v2633 = *(i8*)(intptr_t)v2632;
	i8 v2634 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2634 = v2633;

c01_02bc:;

	i8 v2635 = (i8)(intptr_t)(ws+3480);
	i1 v2636 = *(i1*)(intptr_t)v2635;
	i1 v2637 = (i1)+0;
	if (v2636==v2637) goto c01_02c1; else goto c01_02c0;

c01_02c0:;

	i8 v2638 = (i8)(intptr_t)(ws+3488);
	i8 v2639 = *(i8*)(intptr_t)v2638;
	i8 v2640 = (0U+v2639)+(i8)(+24);
	i8 v2641 = *(i8*)(intptr_t)v2640;
	i8 v2642 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2642 = v2641;

	i8 v2643 = (i8)(intptr_t)(ws+3480);
	i1 v2644 = *(i1*)(intptr_t)v2643;
	i1 v2645 = (0U+v2644)+(i1)(-1);
	i8 v2646 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v2646 = v2645;

	goto c01_02bc;

c01_02c1:;

	goto c01_02b7;

c01_02bb:;

	i8 v2647 = (i8)+0;
	i8 v2648 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2648 = v2647;

c01_02b7:;

}

// GetOutputParameter workspace at ws+3496 length ws+24
void f101_GetOutputParameter(void) {

	i8 v2649 = (i8)(intptr_t)(ws+3496);
	i8 v2650 = *(i8*)(intptr_t)v2649;
	i8 v2651 = (0U+v2650)+(i8)(+81);
	i1 v2652 = *(i1*)(intptr_t)v2651;
	i1 v2653 = (i1)+0;
	if (v2652==v2653) goto c01_02c6; else goto c01_02c5;

c01_02c5:;

	i8 v2654 = (i8)(intptr_t)(ws+3504);
	i1 v2655 = *(i1*)(intptr_t)v2654;
	i8 v2656 = (i8)(intptr_t)(ws+3496);
	i8 v2657 = *(i8*)(intptr_t)v2656;
	i8 v2658 = (0U+v2657)+(i8)(+80);
	i1 v2659 = *(i1*)(intptr_t)v2658;
	i1 v2660 = (0U+v2655)+v2659;
	i8 v2661 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2661 = v2660;

	i8 v2662 = (i8)(intptr_t)(ws+3496);
	i8 v2663 = *(i8*)(intptr_t)v2662;
	i8 v2664 = (0U+v2663)+(i8)(+16);
	i8 v2665 = *(i8*)(intptr_t)v2664;
	i8 v2666 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2666 = v2665;

c01_02c7:;

	i8 v2667 = (i8)(intptr_t)(ws+3504);
	i1 v2668 = *(i1*)(intptr_t)v2667;
	i1 v2669 = (i1)+0;
	if (v2668==v2669) goto c01_02cc; else goto c01_02cb;

c01_02cb:;

	i8 v2670 = (i8)(intptr_t)(ws+3512);
	i8 v2671 = *(i8*)(intptr_t)v2670;
	i8 v2672 = (0U+v2671)+(i8)(+24);
	i8 v2673 = *(i8*)(intptr_t)v2672;
	i8 v2674 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2674 = v2673;

	i8 v2675 = (i8)(intptr_t)(ws+3504);
	i1 v2676 = *(i1*)(intptr_t)v2675;
	i1 v2677 = (0U+v2676)+(i1)(-1);
	i8 v2678 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2678 = v2677;

	goto c01_02c7;

c01_02cc:;

	goto c01_02c2;

c01_02c6:;

	i8 v2679 = (i8)+0;
	i8 v2680 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2680 = v2679;

c01_02c2:;

}

// WidthToIndex workspace at ws+3624 length ws+2
void f103_WidthToIndex(void) {

	i8 v2688 = (i8)(intptr_t)(ws+3624);
	i1 v2689 = *(i1*)(intptr_t)v2688;

	if (v2689 != (i1)(+4)) goto c01_02ce;

	i1 v2690 = (i1)+3;
	i8 v2691 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2691 = v2690;

	goto c01_02cd;

c01_02ce:;

	if (v2689 != (i1)(+8)) goto c01_02cf;

	i1 v2692 = (i1)+4;
	i8 v2693 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2693 = v2692;

	goto c01_02cd;

c01_02cf:;

	i8 v2694 = (i8)(intptr_t)(ws+3624);
	i1 v2695 = *(i1*)(intptr_t)v2694;
	i8 v2696 = (i8)(intptr_t)(ws+3625);
	*(i1*)(intptr_t)v2696 = v2695;

c01_02cd:;


}
	void f104_AllocateNewNode(void);

// MidBand workspace at ws+3400 length ws+40
void f105_MidBand(void) {

	i1 v2697 = (i1)+54;
	*(i1*)(intptr_t)(ws+3648) = v2697;
	i8 v2698 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2698)();

	i8 v2699 = *(i8*)(intptr_t)(ws+3656);
	i8 v2700 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2700 = v2699;

	i8 v2701 = (i8)(intptr_t)(ws+3432);
	i8 v2702 = *(i8*)(intptr_t)v2701;
	i8 v2703 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2703 = v2702;

	i8 v2704 = (i8)(intptr_t)(ws+3400);
	i8 v2705 = *(i8*)(intptr_t)v2704;
	i8 v2706 = (i8)(intptr_t)(ws+3424);
	i8 v2707 = *(i8*)(intptr_t)v2706;
	i8 v2708 = (0U+v2707)+(i8)(+32);
	*(i8*)(intptr_t)v2708 = v2705;

	i8 v2709 = (i8)(intptr_t)(ws+3408);
	i8 v2710 = *(i8*)(intptr_t)v2709;
	i8 v2711 = (i8)(intptr_t)(ws+3424);
	i8 v2712 = *(i8*)(intptr_t)v2711;
	i8 v2713 = (0U+v2712)+(i8)(+40);
	*(i8*)(intptr_t)v2713 = v2710;

	i8 v2714 = (i8)(intptr_t)(ws+3416);
	i2 v2715 = *(i2*)(intptr_t)v2714;
	i8 v2716 = (i8)(intptr_t)(ws+3424);
	i8 v2717 = *(i8*)(intptr_t)v2716;
	*(i2*)(intptr_t)v2717 = v2715;

	i8 v2718 = (i8)(intptr_t)(ws+3418);
	i2 v2719 = *(i2*)(intptr_t)v2718;
	i8 v2720 = (i8)(intptr_t)(ws+3424);
	i8 v2721 = *(i8*)(intptr_t)v2720;
	i8 v2722 = (0U+v2721)+(i8)(+2);
	*(i2*)(intptr_t)v2722 = v2719;

	i8 v2723 = (i8)(intptr_t)(ws+3420);
	i2 v2724 = *(i2*)(intptr_t)v2723;
	i8 v2725 = (i8)(intptr_t)(ws+3424);
	i8 v2726 = *(i8*)(intptr_t)v2725;
	i8 v2727 = (0U+v2726)+(i8)(+4);
	*(i2*)(intptr_t)v2727 = v2724;

	i8 v2728 = (i8)(intptr_t)(ws+3422);
	i1 v2729 = *(i1*)(intptr_t)v2728;
	i8 v2730 = (i8)(intptr_t)(ws+3424);
	i8 v2731 = *(i8*)(intptr_t)v2730;
	i8 v2732 = (0U+v2731)+(i8)(+6);
	*(i1*)(intptr_t)v2732 = v2729;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBlts workspace at ws+3480 length ws+56
void f106_MidBlts(void) {

	i8 v2733 = (i8)(intptr_t)(ws+3480);
	i1 v2734 = *(i1*)(intptr_t)v2733;
	*(i1*)(intptr_t)(ws+3624) = v2734;
	i8 v2735 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2735)();

	i1 v2736 = *(i1*)(intptr_t)(ws+3625);
	i8 v2737 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v2737 = v2736;

	i8 v2738 = (i8)(intptr_t)(ws+3520);
	i1 v2739 = *(i1*)(intptr_t)v2738;
	i1 v2740 = (0U+v2739)+(i1)(+61);
	*(i1*)(intptr_t)(ws+3648) = v2740;
	i8 v2741 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2741)();

	i8 v2742 = *(i8*)(intptr_t)(ws+3656);
	i8 v2743 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2743 = v2742;

	i8 v2744 = (i8)(intptr_t)(ws+3528);
	i8 v2745 = *(i8*)(intptr_t)v2744;
	i8 v2746 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2746 = v2745;

	i8 v2747 = (i8)(intptr_t)(ws+3488);
	i8 v2748 = *(i8*)(intptr_t)v2747;
	i8 v2749 = (i8)(intptr_t)(ws+3512);
	i8 v2750 = *(i8*)(intptr_t)v2749;
	i8 v2751 = (0U+v2750)+(i8)(+32);
	*(i8*)(intptr_t)v2751 = v2748;

	i8 v2752 = (i8)(intptr_t)(ws+3496);
	i8 v2753 = *(i8*)(intptr_t)v2752;
	i8 v2754 = (i8)(intptr_t)(ws+3512);
	i8 v2755 = *(i8*)(intptr_t)v2754;
	i8 v2756 = (0U+v2755)+(i8)(+40);
	*(i8*)(intptr_t)v2756 = v2753;

	i8 v2757 = (i8)(intptr_t)(ws+3504);
	i2 v2758 = *(i2*)(intptr_t)v2757;
	i8 v2759 = (i8)(intptr_t)(ws+3512);
	i8 v2760 = *(i8*)(intptr_t)v2759;
	*(i2*)(intptr_t)v2760 = v2758;

	i8 v2761 = (i8)(intptr_t)(ws+3506);
	i2 v2762 = *(i2*)(intptr_t)v2761;
	i8 v2763 = (i8)(intptr_t)(ws+3512);
	i8 v2764 = *(i8*)(intptr_t)v2763;
	i8 v2765 = (0U+v2764)+(i8)(+2);
	*(i2*)(intptr_t)v2765 = v2762;

	i8 v2766 = (i8)(intptr_t)(ws+3508);
	i2 v2767 = *(i2*)(intptr_t)v2766;
	i8 v2768 = (i8)(intptr_t)(ws+3512);
	i8 v2769 = *(i8*)(intptr_t)v2768;
	i8 v2770 = (0U+v2769)+(i8)(+4);
	*(i2*)(intptr_t)v2770 = v2767;

	i8 v2771 = (i8)(intptr_t)(ws+3510);
	i1 v2772 = *(i1*)(intptr_t)v2771;
	i8 v2773 = (i8)(intptr_t)(ws+3512);
	i8 v2774 = *(i8*)(intptr_t)v2773;
	i8 v2775 = (0U+v2774)+(i8)(+6);
	*(i1*)(intptr_t)v2775 = v2772;

}
	void f104_AllocateNewNode(void);

// MidString workspace at ws+3408 length ws+24
void f108_MidString(void) {

	i1 v2800 = (i1)+41;
	*(i1*)(intptr_t)(ws+3648) = v2800;
	i8 v2801 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2801)();

	i8 v2802 = *(i8*)(intptr_t)(ws+3656);
	i8 v2803 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2803 = v2802;

	i8 v2804 = (i8)(intptr_t)(ws+3424);
	i8 v2805 = *(i8*)(intptr_t)v2804;
	i8 v2806 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2806 = v2805;

	i8 v2807 = (i8)(intptr_t)(ws+3408);
	i8 v2808 = *(i8*)(intptr_t)v2807;
	i8 v2809 = (i8)(intptr_t)(ws+3416);
	i8 v2810 = *(i8*)(intptr_t)v2809;
	*(i8*)(intptr_t)v2810 = v2808;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupend workspace at ws+3528 length ws+16
void f110_MidAsmgroupend(void) {

	i1 v2835 = (i1)+17;
	*(i1*)(intptr_t)(ws+3648) = v2835;
	i8 v2836 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2836)();

	i8 v2837 = *(i8*)(intptr_t)(ws+3656);
	i8 v2838 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v2838 = v2837;

	i8 v2839 = (i8)(intptr_t)(ws+3536);
	i8 v2840 = *(i8*)(intptr_t)v2839;
	i8 v2841 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2841 = v2840;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidInit workspace at ws+3488 length ws+32
void f111_MidInit(void) {

	i8 v2842 = (i8)(intptr_t)(ws+3488);
	i1 v2843 = *(i1*)(intptr_t)v2842;
	*(i1*)(intptr_t)(ws+3624) = v2843;
	i8 v2844 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2844)();

	i1 v2845 = *(i1*)(intptr_t)(ws+3625);
	i8 v2846 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v2846 = v2845;

	i8 v2847 = (i8)(intptr_t)(ws+3504);
	i1 v2848 = *(i1*)(intptr_t)v2847;
	i1 v2849 = (0U+v2848)+(i1)(+7);
	*(i1*)(intptr_t)(ws+3648) = v2849;
	i8 v2850 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2850)();

	i8 v2851 = *(i8*)(intptr_t)(ws+3656);
	i8 v2852 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v2852 = v2851;

	i8 v2853 = (i8)(intptr_t)(ws+3512);
	i8 v2854 = *(i8*)(intptr_t)v2853;
	i8 v2855 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2855 = v2854;

	i8 v2856 = (i8)(intptr_t)(ws+3492);
	i4 v2857 = *(i4*)(intptr_t)v2856;
	i8 v2858 = (i8)(intptr_t)(ws+3496);
	i8 v2859 = *(i8*)(intptr_t)v2858;
	*(i4*)(intptr_t)v2859 = v2857;

}
	void f104_AllocateNewNode(void);

// MidSubref workspace at ws+3432 length ws+24
void f112_MidSubref(void) {

	i1 v2860 = (i1)+43;
	*(i1*)(intptr_t)(ws+3648) = v2860;
	i8 v2861 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2861)();

	i8 v2862 = *(i8*)(intptr_t)(ws+3656);
	i8 v2863 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v2863 = v2862;

	i8 v2864 = (i8)(intptr_t)(ws+3448);
	i8 v2865 = *(i8*)(intptr_t)v2864;
	i8 v2866 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2866 = v2865;

	i8 v2867 = (i8)(intptr_t)(ws+3432);
	i8 v2868 = *(i8*)(intptr_t)v2867;
	i8 v2869 = (i8)(intptr_t)(ws+3440);
	i8 v2870 = *(i8*)(intptr_t)v2869;
	*(i8*)(intptr_t)v2870 = v2868;

}
	void f104_AllocateNewNode(void);

// MidJump workspace at ws+3424 length ws+24
void f115_MidJump(void) {

	i1 v2918 = (i1)+27;
	*(i1*)(intptr_t)(ws+3648) = v2918;
	i8 v2919 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2919)();

	i8 v2920 = *(i8*)(intptr_t)(ws+3656);
	i8 v2921 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2921 = v2920;

	i8 v2922 = (i8)(intptr_t)(ws+3440);
	i8 v2923 = *(i8*)(intptr_t)v2922;
	i8 v2924 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2924 = v2923;

	i8 v2925 = (i8)(intptr_t)(ws+3424);
	i2 v2926 = *(i2*)(intptr_t)v2925;
	i8 v2927 = (i8)(intptr_t)(ws+3432);
	i8 v2928 = *(i8*)(intptr_t)v2927;
	*(i2*)(intptr_t)v2928 = v2926;

}
	void f104_AllocateNewNode(void);

// MidEndfile workspace at ws+3272 length ws+16
void f117_MidEndfile(void) {

	i1 v2953 = (i1)+3;
	*(i1*)(intptr_t)(ws+3648) = v2953;
	i8 v2954 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2954)();

	i8 v2955 = *(i8*)(intptr_t)(ws+3656);
	i8 v2956 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v2956 = v2955;

	i8 v2957 = (i8)(intptr_t)(ws+3280);
	i8 v2958 = *(i8*)(intptr_t)v2957;
	i8 v2959 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v2959 = v2958;

}
	void f104_AllocateNewNode(void);

// MidCall workspace at ws+3496 length ws+40
void f118_MidCall(void) {

	i1 v2960 = (i1)+29;
	*(i1*)(intptr_t)(ws+3648) = v2960;
	i8 v2961 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2961)();

	i8 v2962 = *(i8*)(intptr_t)(ws+3656);
	i8 v2963 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v2963 = v2962;

	i8 v2964 = (i8)(intptr_t)(ws+3528);
	i8 v2965 = *(i8*)(intptr_t)v2964;
	i8 v2966 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2966 = v2965;

	i8 v2967 = (i8)(intptr_t)(ws+3496);
	i8 v2968 = *(i8*)(intptr_t)v2967;
	i8 v2969 = (i8)(intptr_t)(ws+3520);
	i8 v2970 = *(i8*)(intptr_t)v2969;
	i8 v2971 = (0U+v2970)+(i8)(+32);
	*(i8*)(intptr_t)v2971 = v2968;

	i8 v2972 = (i8)(intptr_t)(ws+3504);
	i8 v2973 = *(i8*)(intptr_t)v2972;
	i8 v2974 = (i8)(intptr_t)(ws+3520);
	i8 v2975 = *(i8*)(intptr_t)v2974;
	i8 v2976 = (0U+v2975)+(i8)(+40);
	*(i8*)(intptr_t)v2976 = v2973;

	i8 v2977 = (i8)(intptr_t)(ws+3512);
	i8 v2978 = *(i8*)(intptr_t)v2977;
	i8 v2979 = (i8)(intptr_t)(ws+3520);
	i8 v2980 = *(i8*)(intptr_t)v2979;
	*(i8*)(intptr_t)v2980 = v2978;

}
	void f104_AllocateNewNode(void);

// MidInitstring workspace at ws+3456 length ws+24
void f119_MidInitstring(void) {

	i1 v2981 = (i1)+12;
	*(i1*)(intptr_t)(ws+3648) = v2981;
	i8 v2982 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2982)();

	i8 v2983 = *(i8*)(intptr_t)(ws+3656);
	i8 v2984 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2984 = v2983;

	i8 v2985 = (i8)(intptr_t)(ws+3472);
	i8 v2986 = *(i8*)(intptr_t)v2985;
	i8 v2987 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v2987 = v2986;

	i8 v2988 = (i8)(intptr_t)(ws+3456);
	i8 v2989 = *(i8*)(intptr_t)v2988;
	i8 v2990 = (i8)(intptr_t)(ws+3464);
	i8 v2991 = *(i8*)(intptr_t)v2990;
	*(i8*)(intptr_t)v2991 = v2989;

}
	void f104_AllocateNewNode(void);

// MidAsmsubref workspace at ws+3424 length ws+24
void f120_MidAsmsubref(void) {

	i1 v2992 = (i1)+21;
	*(i1*)(intptr_t)(ws+3648) = v2992;
	i8 v2993 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2993)();

	i8 v2994 = *(i8*)(intptr_t)(ws+3656);
	i8 v2995 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2995 = v2994;

	i8 v2996 = (i8)(intptr_t)(ws+3440);
	i8 v2997 = *(i8*)(intptr_t)v2996;
	i8 v2998 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2998 = v2997;

	i8 v2999 = (i8)(intptr_t)(ws+3424);
	i8 v3000 = *(i8*)(intptr_t)v2999;
	i8 v3001 = (i8)(intptr_t)(ws+3432);
	i8 v3002 = *(i8*)(intptr_t)v3001;
	*(i8*)(intptr_t)v3002 = v3000;

}
	void f104_AllocateNewNode(void);

// MidPair workspace at ws+3400 length ws+32
void f121_MidPair(void) {

	i1 v3003 = (i1)+25;
	*(i1*)(intptr_t)(ws+3648) = v3003;
	i8 v3004 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3004)();

	i8 v3005 = *(i8*)(intptr_t)(ws+3656);
	i8 v3006 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3006 = v3005;

	i8 v3007 = (i8)(intptr_t)(ws+3424);
	i8 v3008 = *(i8*)(intptr_t)v3007;
	i8 v3009 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3009 = v3008;

	i8 v3010 = (i8)(intptr_t)(ws+3400);
	i8 v3011 = *(i8*)(intptr_t)v3010;
	i8 v3012 = (i8)(intptr_t)(ws+3416);
	i8 v3013 = *(i8*)(intptr_t)v3012;
	i8 v3014 = (0U+v3013)+(i8)(+32);
	*(i8*)(intptr_t)v3014 = v3011;

	i8 v3015 = (i8)(intptr_t)(ws+3408);
	i8 v3016 = *(i8*)(intptr_t)v3015;
	i8 v3017 = (i8)(intptr_t)(ws+3416);
	i8 v3018 = *(i8*)(intptr_t)v3017;
	i8 v3019 = (0U+v3018)+(i8)(+40);
	*(i8*)(intptr_t)v3019 = v3016;

}
	void f104_AllocateNewNode(void);

// MidStartfile workspace at ws+3272 length ws+16
void f122_MidStartfile(void) {

	i1 v3020 = (i1)+2;
	*(i1*)(intptr_t)(ws+3648) = v3020;
	i8 v3021 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3021)();

	i8 v3022 = *(i8*)(intptr_t)(ws+3656);
	i8 v3023 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v3023 = v3022;

	i8 v3024 = (i8)(intptr_t)(ws+3280);
	i8 v3025 = *(i8*)(intptr_t)v3024;
	i8 v3026 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v3026 = v3025;

}
	void f104_AllocateNewNode(void);

// MidAsmstart workspace at ws+3400 length ws+16
void f124_MidAsmstart(void) {

	i1 v3050 = (i1)+18;
	*(i1*)(intptr_t)(ws+3648) = v3050;
	i8 v3051 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3051)();

	i8 v3052 = *(i8*)(intptr_t)(ws+3656);
	i8 v3053 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3053 = v3052;

	i8 v3054 = (i8)(intptr_t)(ws+3408);
	i8 v3055 = *(i8*)(intptr_t)v3054;
	i8 v3056 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3056 = v3055;

}
	void f104_AllocateNewNode(void);

// MidAsmsymbol workspace at ws+3424 length ws+24
void f125_MidAsmsymbol(void) {

	i1 v3057 = (i1)+20;
	*(i1*)(intptr_t)(ws+3648) = v3057;
	i8 v3058 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3058)();

	i8 v3059 = *(i8*)(intptr_t)(ws+3656);
	i8 v3060 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3060 = v3059;

	i8 v3061 = (i8)(intptr_t)(ws+3440);
	i8 v3062 = *(i8*)(intptr_t)v3061;
	i8 v3063 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3063 = v3062;

	i8 v3064 = (i8)(intptr_t)(ws+3424);
	i8 v3065 = *(i8*)(intptr_t)v3064;
	i8 v3066 = (i8)(intptr_t)(ws+3432);
	i8 v3067 = *(i8*)(intptr_t)v3066;
	*(i8*)(intptr_t)v3067 = v3065;

}
	void f104_AllocateNewNode(void);

// MidStartinit workspace at ws+3416 length ws+24
void f126_MidStartinit(void) {

	i1 v3068 = (i1)+6;
	*(i1*)(intptr_t)(ws+3648) = v3068;
	i8 v3069 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3069)();

	i8 v3070 = *(i8*)(intptr_t)(ws+3656);
	i8 v3071 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3071 = v3070;

	i8 v3072 = (i8)(intptr_t)(ws+3432);
	i8 v3073 = *(i8*)(intptr_t)v3072;
	i8 v3074 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3074 = v3073;

	i8 v3075 = (i8)(intptr_t)(ws+3416);
	i8 v3076 = *(i8*)(intptr_t)v3075;
	i8 v3077 = (i8)(intptr_t)(ws+3424);
	i8 v3078 = *(i8*)(intptr_t)v3077;
	*(i8*)(intptr_t)v3078 = v3076;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidPoparg workspace at ws+3496 length ws+56
void f127_MidPoparg(void) {

	i8 v3079 = (i8)(intptr_t)(ws+3496);
	i1 v3080 = *(i1*)(intptr_t)v3079;
	*(i1*)(intptr_t)(ws+3624) = v3080;
	i8 v3081 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3081)();

	i1 v3082 = *(i1*)(intptr_t)(ws+3625);
	i8 v3083 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v3083 = v3082;

	i8 v3084 = (i8)(intptr_t)(ws+3536);
	i1 v3085 = *(i1*)(intptr_t)v3084;
	i1 v3086 = (0U+v3085)+(i1)(+35);
	*(i1*)(intptr_t)(ws+3648) = v3086;
	i8 v3087 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3087)();

	i8 v3088 = *(i8*)(intptr_t)(ws+3656);
	i8 v3089 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v3089 = v3088;

	i8 v3090 = (i8)(intptr_t)(ws+3544);
	i8 v3091 = *(i8*)(intptr_t)v3090;
	i8 v3092 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3092 = v3091;

	i8 v3093 = (i8)(intptr_t)(ws+3504);
	i8 v3094 = *(i8*)(intptr_t)v3093;
	i8 v3095 = (i8)(intptr_t)(ws+3528);
	i8 v3096 = *(i8*)(intptr_t)v3095;
	*(i8*)(intptr_t)v3096 = v3094;

	i8 v3097 = (i8)(intptr_t)(ws+3512);
	i8 v3098 = *(i8*)(intptr_t)v3097;
	i8 v3099 = (i8)(intptr_t)(ws+3528);
	i8 v3100 = *(i8*)(intptr_t)v3099;
	i8 v3101 = (0U+v3100)+(i8)(+8);
	*(i8*)(intptr_t)v3101 = v3098;

	i8 v3102 = (i8)(intptr_t)(ws+3520);
	i1 v3103 = *(i1*)(intptr_t)v3102;
	i8 v3104 = (i8)(intptr_t)(ws+3528);
	i8 v3105 = *(i8*)(intptr_t)v3104;
	i8 v3106 = (0U+v3105)+(i8)(+16);
	*(i1*)(intptr_t)v3106 = v3103;

}
	void f104_AllocateNewNode(void);

// MidAsmend workspace at ws+3400 length ws+16
void f128_MidAsmend(void) {

	i1 v3107 = (i1)+23;
	*(i1*)(intptr_t)(ws+3648) = v3107;
	i8 v3108 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3108)();

	i8 v3109 = *(i8*)(intptr_t)(ws+3656);
	i8 v3110 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3110 = v3109;

	i8 v3111 = (i8)(intptr_t)(ws+3408);
	i8 v3112 = *(i8*)(intptr_t)v3111;
	i8 v3113 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3113 = v3112;

}
	void f104_AllocateNewNode(void);

// MidBor workspace at ws+3400 length ws+40
void f129_MidBor(void) {

	i1 v3114 = (i1)+55;
	*(i1*)(intptr_t)(ws+3648) = v3114;
	i8 v3115 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3115)();

	i8 v3116 = *(i8*)(intptr_t)(ws+3656);
	i8 v3117 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3117 = v3116;

	i8 v3118 = (i8)(intptr_t)(ws+3432);
	i8 v3119 = *(i8*)(intptr_t)v3118;
	i8 v3120 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3120 = v3119;

	i8 v3121 = (i8)(intptr_t)(ws+3400);
	i8 v3122 = *(i8*)(intptr_t)v3121;
	i8 v3123 = (i8)(intptr_t)(ws+3424);
	i8 v3124 = *(i8*)(intptr_t)v3123;
	i8 v3125 = (0U+v3124)+(i8)(+32);
	*(i8*)(intptr_t)v3125 = v3122;

	i8 v3126 = (i8)(intptr_t)(ws+3408);
	i8 v3127 = *(i8*)(intptr_t)v3126;
	i8 v3128 = (i8)(intptr_t)(ws+3424);
	i8 v3129 = *(i8*)(intptr_t)v3128;
	i8 v3130 = (0U+v3129)+(i8)(+40);
	*(i8*)(intptr_t)v3130 = v3127;

	i8 v3131 = (i8)(intptr_t)(ws+3416);
	i2 v3132 = *(i2*)(intptr_t)v3131;
	i8 v3133 = (i8)(intptr_t)(ws+3424);
	i8 v3134 = *(i8*)(intptr_t)v3133;
	*(i2*)(intptr_t)v3134 = v3132;

	i8 v3135 = (i8)(intptr_t)(ws+3418);
	i2 v3136 = *(i2*)(intptr_t)v3135;
	i8 v3137 = (i8)(intptr_t)(ws+3424);
	i8 v3138 = *(i8*)(intptr_t)v3137;
	i8 v3139 = (0U+v3138)+(i8)(+2);
	*(i2*)(intptr_t)v3139 = v3136;

	i8 v3140 = (i8)(intptr_t)(ws+3420);
	i2 v3141 = *(i2*)(intptr_t)v3140;
	i8 v3142 = (i8)(intptr_t)(ws+3424);
	i8 v3143 = *(i8*)(intptr_t)v3142;
	i8 v3144 = (0U+v3143)+(i8)(+4);
	*(i2*)(intptr_t)v3144 = v3141;

	i8 v3145 = (i8)(intptr_t)(ws+3422);
	i1 v3146 = *(i1*)(intptr_t)v3145;
	i8 v3147 = (i8)(intptr_t)(ws+3424);
	i8 v3148 = *(i8*)(intptr_t)v3147;
	i8 v3149 = (0U+v3148)+(i8)(+6);
	*(i1*)(intptr_t)v3149 = v3146;

}
	void f104_AllocateNewNode(void);

// MidEndsub workspace at ws+3416 length ws+24
void f130_MidEndsub(void) {

	i1 v3150 = (i1)+5;
	*(i1*)(intptr_t)(ws+3648) = v3150;
	i8 v3151 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3151)();

	i8 v3152 = *(i8*)(intptr_t)(ws+3656);
	i8 v3153 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3153 = v3152;

	i8 v3154 = (i8)(intptr_t)(ws+3432);
	i8 v3155 = *(i8*)(intptr_t)v3154;
	i8 v3156 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3156 = v3155;

	i8 v3157 = (i8)(intptr_t)(ws+3416);
	i8 v3158 = *(i8*)(intptr_t)v3157;
	i8 v3159 = (i8)(intptr_t)(ws+3424);
	i8 v3160 = *(i8*)(intptr_t)v3159;
	*(i8*)(intptr_t)v3160 = v3158;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidWhencase workspace at ws+3424 length ws+40
void f131_MidWhencase(void) {

	i8 v3161 = (i8)(intptr_t)(ws+3424);
	i1 v3162 = *(i1*)(intptr_t)v3161;
	*(i1*)(intptr_t)(ws+3624) = v3162;
	i8 v3163 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3163)();

	i1 v3164 = *(i1*)(intptr_t)(ws+3625);
	i8 v3165 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3165 = v3164;

	i8 v3166 = (i8)(intptr_t)(ws+3448);
	i1 v3167 = *(i1*)(intptr_t)v3166;
	i1 v3168 = (0U+v3167)+(i1)(+76);
	*(i1*)(intptr_t)(ws+3648) = v3168;
	i8 v3169 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3169)();

	i8 v3170 = *(i8*)(intptr_t)(ws+3656);
	i8 v3171 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3171 = v3170;

	i8 v3172 = (i8)(intptr_t)(ws+3456);
	i8 v3173 = *(i8*)(intptr_t)v3172;
	i8 v3174 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3174 = v3173;

	i8 v3175 = (i8)(intptr_t)(ws+3428);
	i4 v3176 = *(i4*)(intptr_t)v3175;
	i8 v3177 = (i8)(intptr_t)(ws+3440);
	i8 v3178 = *(i8*)(intptr_t)v3177;
	*(i4*)(intptr_t)v3178 = v3176;

	i8 v3179 = (i8)(intptr_t)(ws+3432);
	i2 v3180 = *(i2*)(intptr_t)v3179;
	i8 v3181 = (i8)(intptr_t)(ws+3440);
	i8 v3182 = *(i8*)(intptr_t)v3181;
	i8 v3183 = (0U+v3182)+(i8)(+4);
	*(i2*)(intptr_t)v3183 = v3180;

}
	void f104_AllocateNewNode(void);

// MidEndinit workspace at ws+3400 length ws+16
void f133_MidEndinit(void) {

	i1 v3208 = (i1)+15;
	*(i1*)(intptr_t)(ws+3648) = v3208;
	i8 v3209 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3209)();

	i8 v3210 = *(i8*)(intptr_t)(ws+3656);
	i8 v3211 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3211 = v3210;

	i8 v3212 = (i8)(intptr_t)(ws+3408);
	i8 v3213 = *(i8*)(intptr_t)v3212;
	i8 v3214 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3214 = v3213;

}
	void f104_AllocateNewNode(void);

// MidStartsub workspace at ws+3416 length ws+24
void f134_MidStartsub(void) {

	i1 v3215 = (i1)+4;
	*(i1*)(intptr_t)(ws+3648) = v3215;
	i8 v3216 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3216)();

	i8 v3217 = *(i8*)(intptr_t)(ws+3656);
	i8 v3218 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3218 = v3217;

	i8 v3219 = (i8)(intptr_t)(ws+3432);
	i8 v3220 = *(i8*)(intptr_t)v3219;
	i8 v3221 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3221 = v3220;

	i8 v3222 = (i8)(intptr_t)(ws+3416);
	i8 v3223 = *(i8*)(intptr_t)v3222;
	i8 v3224 = (i8)(intptr_t)(ws+3424);
	i8 v3225 = *(i8*)(intptr_t)v3224;
	*(i8*)(intptr_t)v3225 = v3223;

}
	void f104_AllocateNewNode(void);

// MidEnd workspace at ws+3424 length ws+16
void f136_MidEnd(void) {

	i1 v3250 = (i1)+1;
	*(i1*)(intptr_t)(ws+3648) = v3250;
	i8 v3251 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3251)();

	i8 v3252 = *(i8*)(intptr_t)(ws+3656);
	i8 v3253 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3253 = v3252;

	i8 v3254 = (i8)(intptr_t)(ws+3432);
	i8 v3255 = *(i8*)(intptr_t)v3254;
	i8 v3256 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3256 = v3255;

}
	void f104_AllocateNewNode(void);

// MidAddress workspace at ws+3496 length ws+32
void f138_MidAddress(void) {

	i1 v3281 = (i1)+42;
	*(i1*)(intptr_t)(ws+3648) = v3281;
	i8 v3282 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3282)();

	i8 v3283 = *(i8*)(intptr_t)(ws+3656);
	i8 v3284 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3284 = v3283;

	i8 v3285 = (i8)(intptr_t)(ws+3520);
	i8 v3286 = *(i8*)(intptr_t)v3285;
	i8 v3287 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3287 = v3286;

	i8 v3288 = (i8)(intptr_t)(ws+3496);
	i8 v3289 = *(i8*)(intptr_t)v3288;
	i8 v3290 = (i8)(intptr_t)(ws+3512);
	i8 v3291 = *(i8*)(intptr_t)v3290;
	*(i8*)(intptr_t)v3291 = v3289;

	i8 v3292 = (i8)(intptr_t)(ws+3504);
	i2 v3293 = *(i2*)(intptr_t)v3292;
	i8 v3294 = (i8)(intptr_t)(ws+3512);
	i8 v3295 = *(i8*)(intptr_t)v3294;
	i8 v3296 = (0U+v3295)+(i8)(+8);
	*(i2*)(intptr_t)v3296 = v3293;

}
	void f104_AllocateNewNode(void);

// MidInitaddress workspace at ws+3456 length ws+32
void f139_MidInitaddress(void) {

	i1 v3297 = (i1)+13;
	*(i1*)(intptr_t)(ws+3648) = v3297;
	i8 v3298 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3298)();

	i8 v3299 = *(i8*)(intptr_t)(ws+3656);
	i8 v3300 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v3300 = v3299;

	i8 v3301 = (i8)(intptr_t)(ws+3480);
	i8 v3302 = *(i8*)(intptr_t)v3301;
	i8 v3303 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3303 = v3302;

	i8 v3304 = (i8)(intptr_t)(ws+3456);
	i8 v3305 = *(i8*)(intptr_t)v3304;
	i8 v3306 = (i8)(intptr_t)(ws+3472);
	i8 v3307 = *(i8*)(intptr_t)v3306;
	*(i8*)(intptr_t)v3307 = v3305;

	i8 v3308 = (i8)(intptr_t)(ws+3464);
	i2 v3309 = *(i2*)(intptr_t)v3308;
	i8 v3310 = (i8)(intptr_t)(ws+3472);
	i8 v3311 = *(i8*)(intptr_t)v3310;
	i8 v3312 = (0U+v3311)+(i8)(+8);
	*(i2*)(intptr_t)v3312 = v3309;

}
	void f104_AllocateNewNode(void);

// MidConstant workspace at ws+3624 length ws+24
void f140_MidConstant(void) {

	i1 v3313 = (i1)+40;
	*(i1*)(intptr_t)(ws+3648) = v3313;
	i8 v3314 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3314)();

	i8 v3315 = *(i8*)(intptr_t)(ws+3656);
	i8 v3316 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v3316 = v3315;

	i8 v3317 = (i8)(intptr_t)(ws+3640);
	i8 v3318 = *(i8*)(intptr_t)v3317;
	i8 v3319 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v3319 = v3318;

	i8 v3320 = (i8)(intptr_t)(ws+3624);
	i4 v3321 = *(i4*)(intptr_t)v3320;
	i8 v3322 = (i8)(intptr_t)(ws+3632);
	i8 v3323 = *(i8*)(intptr_t)v3322;
	*(i4*)(intptr_t)v3323 = v3321;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidArg workspace at ws+3424 length ws+72
void f142_MidArg(void) {

	i8 v3348 = (i8)(intptr_t)(ws+3424);
	i1 v3349 = *(i1*)(intptr_t)v3348;
	*(i1*)(intptr_t)(ws+3624) = v3349;
	i8 v3350 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3350)();

	i1 v3351 = *(i1*)(intptr_t)(ws+3625);
	i8 v3352 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v3352 = v3351;

	i8 v3353 = (i8)(intptr_t)(ws+3480);
	i1 v3354 = *(i1*)(intptr_t)v3353;
	i1 v3355 = (0U+v3354)+(i1)(+30);
	*(i1*)(intptr_t)(ws+3648) = v3355;
	i8 v3356 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3356)();

	i8 v3357 = *(i8*)(intptr_t)(ws+3656);
	i8 v3358 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3358 = v3357;

	i8 v3359 = (i8)(intptr_t)(ws+3488);
	i8 v3360 = *(i8*)(intptr_t)v3359;
	i8 v3361 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3361 = v3360;

	i8 v3362 = (i8)(intptr_t)(ws+3432);
	i8 v3363 = *(i8*)(intptr_t)v3362;
	i8 v3364 = (i8)(intptr_t)(ws+3472);
	i8 v3365 = *(i8*)(intptr_t)v3364;
	i8 v3366 = (0U+v3365)+(i8)(+32);
	*(i8*)(intptr_t)v3366 = v3363;

	i8 v3367 = (i8)(intptr_t)(ws+3440);
	i8 v3368 = *(i8*)(intptr_t)v3367;
	i8 v3369 = (i8)(intptr_t)(ws+3472);
	i8 v3370 = *(i8*)(intptr_t)v3369;
	i8 v3371 = (0U+v3370)+(i8)(+40);
	*(i8*)(intptr_t)v3371 = v3368;

	i8 v3372 = (i8)(intptr_t)(ws+3448);
	i8 v3373 = *(i8*)(intptr_t)v3372;
	i8 v3374 = (i8)(intptr_t)(ws+3472);
	i8 v3375 = *(i8*)(intptr_t)v3374;
	*(i8*)(intptr_t)v3375 = v3373;

	i8 v3376 = (i8)(intptr_t)(ws+3456);
	i8 v3377 = *(i8*)(intptr_t)v3376;
	i8 v3378 = (i8)(intptr_t)(ws+3472);
	i8 v3379 = *(i8*)(intptr_t)v3378;
	i8 v3380 = (0U+v3379)+(i8)(+8);
	*(i8*)(intptr_t)v3380 = v3377;

	i8 v3381 = (i8)(intptr_t)(ws+3464);
	i1 v3382 = *(i1*)(intptr_t)v3381;
	i8 v3383 = (i8)(intptr_t)(ws+3472);
	i8 v3384 = *(i8*)(intptr_t)v3383;
	i8 v3385 = (0U+v3384)+(i8)(+16);
	*(i1*)(intptr_t)v3385 = v3382;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidDeref workspace at ws+3552 length ws+40
void f144_MidDeref(void) {

	i8 v3410 = (i8)(intptr_t)(ws+3552);
	i1 v3411 = *(i1*)(intptr_t)v3410;
	*(i1*)(intptr_t)(ws+3624) = v3411;
	i8 v3412 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3412)();

	i1 v3413 = *(i1*)(intptr_t)(ws+3625);
	i8 v3414 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v3414 = v3413;

	i8 v3415 = (i8)(intptr_t)(ws+3576);
	i1 v3416 = *(i1*)(intptr_t)v3415;
	i1 v3417 = (0U+v3416)+(i1)(+44);
	*(i1*)(intptr_t)(ws+3648) = v3417;
	i8 v3418 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3418)();

	i8 v3419 = *(i8*)(intptr_t)(ws+3656);
	i8 v3420 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v3420 = v3419;

	i8 v3421 = (i8)(intptr_t)(ws+3584);
	i8 v3422 = *(i8*)(intptr_t)v3421;
	i8 v3423 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v3423 = v3422;

	i8 v3424 = (i8)(intptr_t)(ws+3560);
	i8 v3425 = *(i8*)(intptr_t)v3424;
	i8 v3426 = (i8)(intptr_t)(ws+3568);
	i8 v3427 = *(i8*)(intptr_t)v3426;
	i8 v3428 = (0U+v3427)+(i8)(+32);
	*(i8*)(intptr_t)v3428 = v3425;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupstart workspace at ws+3528 length ws+16
void f145_MidAsmgroupstart(void) {

	i1 v3429 = (i1)+16;
	*(i1*)(intptr_t)(ws+3648) = v3429;
	i8 v3430 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3430)();

	i8 v3431 = *(i8*)(intptr_t)(ws+3656);
	i8 v3432 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3432 = v3431;

	i8 v3433 = (i8)(intptr_t)(ws+3536);
	i8 v3434 = *(i8*)(intptr_t)v3433;
	i8 v3435 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3435 = v3434;

}
	void f104_AllocateNewNode(void);

// MidLabel workspace at ws+3480 length ws+24
void f147_MidLabel(void) {

	i1 v3455 = (i1)+26;
	*(i1*)(intptr_t)(ws+3648) = v3455;
	i8 v3456 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3456)();

	i8 v3457 = *(i8*)(intptr_t)(ws+3656);
	i8 v3458 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3458 = v3457;

	i8 v3459 = (i8)(intptr_t)(ws+3496);
	i8 v3460 = *(i8*)(intptr_t)v3459;
	i8 v3461 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v3461 = v3460;

	i8 v3462 = (i8)(intptr_t)(ws+3480);
	i2 v3463 = *(i2*)(intptr_t)v3462;
	i8 v3464 = (i8)(intptr_t)(ws+3488);
	i8 v3465 = *(i8*)(intptr_t)v3464;
	*(i2*)(intptr_t)v3465 = v3463;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBltu workspace at ws+3480 length ws+56
void f151_MidBltu(void) {

	i8 v3538 = (i8)(intptr_t)(ws+3480);
	i1 v3539 = *(i1*)(intptr_t)v3538;
	*(i1*)(intptr_t)(ws+3624) = v3539;
	i8 v3540 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3540)();

	i1 v3541 = *(i1*)(intptr_t)(ws+3625);
	i8 v3542 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v3542 = v3541;

	i8 v3543 = (i8)(intptr_t)(ws+3520);
	i1 v3544 = *(i1*)(intptr_t)v3543;
	i1 v3545 = (0U+v3544)+(i1)(+66);
	*(i1*)(intptr_t)(ws+3648) = v3545;
	i8 v3546 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3546)();

	i8 v3547 = *(i8*)(intptr_t)(ws+3656);
	i8 v3548 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3548 = v3547;

	i8 v3549 = (i8)(intptr_t)(ws+3528);
	i8 v3550 = *(i8*)(intptr_t)v3549;
	i8 v3551 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3551 = v3550;

	i8 v3552 = (i8)(intptr_t)(ws+3488);
	i8 v3553 = *(i8*)(intptr_t)v3552;
	i8 v3554 = (i8)(intptr_t)(ws+3512);
	i8 v3555 = *(i8*)(intptr_t)v3554;
	i8 v3556 = (0U+v3555)+(i8)(+32);
	*(i8*)(intptr_t)v3556 = v3553;

	i8 v3557 = (i8)(intptr_t)(ws+3496);
	i8 v3558 = *(i8*)(intptr_t)v3557;
	i8 v3559 = (i8)(intptr_t)(ws+3512);
	i8 v3560 = *(i8*)(intptr_t)v3559;
	i8 v3561 = (0U+v3560)+(i8)(+40);
	*(i8*)(intptr_t)v3561 = v3558;

	i8 v3562 = (i8)(intptr_t)(ws+3504);
	i2 v3563 = *(i2*)(intptr_t)v3562;
	i8 v3564 = (i8)(intptr_t)(ws+3512);
	i8 v3565 = *(i8*)(intptr_t)v3564;
	*(i2*)(intptr_t)v3565 = v3563;

	i8 v3566 = (i8)(intptr_t)(ws+3506);
	i2 v3567 = *(i2*)(intptr_t)v3566;
	i8 v3568 = (i8)(intptr_t)(ws+3512);
	i8 v3569 = *(i8*)(intptr_t)v3568;
	i8 v3570 = (0U+v3569)+(i8)(+2);
	*(i2*)(intptr_t)v3570 = v3567;

	i8 v3571 = (i8)(intptr_t)(ws+3508);
	i2 v3572 = *(i2*)(intptr_t)v3571;
	i8 v3573 = (i8)(intptr_t)(ws+3512);
	i8 v3574 = *(i8*)(intptr_t)v3573;
	i8 v3575 = (0U+v3574)+(i8)(+4);
	*(i2*)(intptr_t)v3575 = v3572;

	i8 v3576 = (i8)(intptr_t)(ws+3510);
	i1 v3577 = *(i1*)(intptr_t)v3576;
	i8 v3578 = (i8)(intptr_t)(ws+3512);
	i8 v3579 = *(i8*)(intptr_t)v3578;
	i8 v3580 = (0U+v3579)+(i8)(+6);
	*(i1*)(intptr_t)v3580 = v3577;

}
	void f104_AllocateNewNode(void);

// MidReturn workspace at ws+3400 length ws+16
void f152_MidReturn(void) {

	i1 v3581 = (i1)+28;
	*(i1*)(intptr_t)(ws+3648) = v3581;
	i8 v3582 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3582)();

	i8 v3583 = *(i8*)(intptr_t)(ws+3656);
	i8 v3584 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3584 = v3583;

	i8 v3585 = (i8)(intptr_t)(ws+3408);
	i8 v3586 = *(i8*)(intptr_t)v3585;
	i8 v3587 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v3587 = v3586;

}
	void f104_AllocateNewNode(void);

// MidAsmvalue workspace at ws+3424 length ws+24
void f154_MidAsmvalue(void) {

	i1 v3611 = (i1)+22;
	*(i1*)(intptr_t)(ws+3648) = v3611;
	i8 v3612 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3612)();

	i8 v3613 = *(i8*)(intptr_t)(ws+3656);
	i8 v3614 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3614 = v3613;

	i8 v3615 = (i8)(intptr_t)(ws+3440);
	i8 v3616 = *(i8*)(intptr_t)v3615;
	i8 v3617 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3617 = v3616;

	i8 v3618 = (i8)(intptr_t)(ws+3424);
	i4 v3619 = *(i4*)(intptr_t)v3618;
	i8 v3620 = (i8)(intptr_t)(ws+3432);
	i8 v3621 = *(i8*)(intptr_t)v3620;
	*(i4*)(intptr_t)v3621 = v3619;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBeq workspace at ws+3480 length ws+56
void f157_MidBeq(void) {

	i8 v3653 = (i8)(intptr_t)(ws+3480);
	i1 v3654 = *(i1*)(intptr_t)v3653;
	*(i1*)(intptr_t)(ws+3624) = v3654;
	i8 v3655 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3655)();

	i1 v3656 = *(i1*)(intptr_t)(ws+3625);
	i8 v3657 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v3657 = v3656;

	i8 v3658 = (i8)(intptr_t)(ws+3520);
	i1 v3659 = *(i1*)(intptr_t)v3658;
	i1 v3660 = (0U+v3659)+(i1)(+56);
	*(i1*)(intptr_t)(ws+3648) = v3660;
	i8 v3661 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3661)();

	i8 v3662 = *(i8*)(intptr_t)(ws+3656);
	i8 v3663 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3663 = v3662;

	i8 v3664 = (i8)(intptr_t)(ws+3528);
	i8 v3665 = *(i8*)(intptr_t)v3664;
	i8 v3666 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v3666 = v3665;

	i8 v3667 = (i8)(intptr_t)(ws+3488);
	i8 v3668 = *(i8*)(intptr_t)v3667;
	i8 v3669 = (i8)(intptr_t)(ws+3512);
	i8 v3670 = *(i8*)(intptr_t)v3669;
	i8 v3671 = (0U+v3670)+(i8)(+32);
	*(i8*)(intptr_t)v3671 = v3668;

	i8 v3672 = (i8)(intptr_t)(ws+3496);
	i8 v3673 = *(i8*)(intptr_t)v3672;
	i8 v3674 = (i8)(intptr_t)(ws+3512);
	i8 v3675 = *(i8*)(intptr_t)v3674;
	i8 v3676 = (0U+v3675)+(i8)(+40);
	*(i8*)(intptr_t)v3676 = v3673;

	i8 v3677 = (i8)(intptr_t)(ws+3504);
	i2 v3678 = *(i2*)(intptr_t)v3677;
	i8 v3679 = (i8)(intptr_t)(ws+3512);
	i8 v3680 = *(i8*)(intptr_t)v3679;
	*(i2*)(intptr_t)v3680 = v3678;

	i8 v3681 = (i8)(intptr_t)(ws+3506);
	i2 v3682 = *(i2*)(intptr_t)v3681;
	i8 v3683 = (i8)(intptr_t)(ws+3512);
	i8 v3684 = *(i8*)(intptr_t)v3683;
	i8 v3685 = (0U+v3684)+(i8)(+2);
	*(i2*)(intptr_t)v3685 = v3682;

	i8 v3686 = (i8)(intptr_t)(ws+3508);
	i2 v3687 = *(i2*)(intptr_t)v3686;
	i8 v3688 = (i8)(intptr_t)(ws+3512);
	i8 v3689 = *(i8*)(intptr_t)v3688;
	i8 v3690 = (0U+v3689)+(i8)(+4);
	*(i2*)(intptr_t)v3690 = v3687;

	i8 v3691 = (i8)(intptr_t)(ws+3510);
	i1 v3692 = *(i1*)(intptr_t)v3691;
	i8 v3693 = (i8)(intptr_t)(ws+3512);
	i8 v3694 = *(i8*)(intptr_t)v3693;
	i8 v3695 = (0U+v3694)+(i8)(+6);
	*(i1*)(intptr_t)v3695 = v3692;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStartcase workspace at ws+3424 length ws+40
void f159_MidStartcase(void) {

	i8 v3719 = (i8)(intptr_t)(ws+3424);
	i1 v3720 = *(i1*)(intptr_t)v3719;
	*(i1*)(intptr_t)(ws+3624) = v3720;
	i8 v3721 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3721)();

	i1 v3722 = *(i1*)(intptr_t)(ws+3625);
	i8 v3723 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3723 = v3722;

	i8 v3724 = (i8)(intptr_t)(ws+3448);
	i1 v3725 = *(i1*)(intptr_t)v3724;
	i1 v3726 = (0U+v3725)+(i1)(+71);
	*(i1*)(intptr_t)(ws+3648) = v3726;
	i8 v3727 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3727)();

	i8 v3728 = *(i8*)(intptr_t)(ws+3656);
	i8 v3729 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3729 = v3728;

	i8 v3730 = (i8)(intptr_t)(ws+3456);
	i8 v3731 = *(i8*)(intptr_t)v3730;
	i8 v3732 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3732 = v3731;

	i8 v3733 = (i8)(intptr_t)(ws+3432);
	i8 v3734 = *(i8*)(intptr_t)v3733;
	i8 v3735 = (i8)(intptr_t)(ws+3440);
	i8 v3736 = *(i8*)(intptr_t)v3735;
	i8 v3737 = (0U+v3736)+(i8)(+32);
	*(i8*)(intptr_t)v3737 = v3734;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidEndcase workspace at ws+3424 length ws+32
void f160_MidEndcase(void) {

	i8 v3738 = (i8)(intptr_t)(ws+3424);
	i1 v3739 = *(i1*)(intptr_t)v3738;
	*(i1*)(intptr_t)(ws+3624) = v3739;
	i8 v3740 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3740)();

	i1 v3741 = *(i1*)(intptr_t)(ws+3625);
	i8 v3742 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v3742 = v3741;

	i8 v3743 = (i8)(intptr_t)(ws+3440);
	i1 v3744 = *(i1*)(intptr_t)v3743;
	i1 v3745 = (0U+v3744)+(i1)(+81);
	*(i1*)(intptr_t)(ws+3648) = v3745;
	i8 v3746 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3746)();

	i8 v3747 = *(i8*)(intptr_t)(ws+3656);
	i8 v3748 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3748 = v3747;

	i8 v3749 = (i8)(intptr_t)(ws+3448);
	i8 v3750 = *(i8*)(intptr_t)v3749;
	i8 v3751 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3751 = v3750;

}
	void f104_AllocateNewNode(void);

// MidInitsubref workspace at ws+3456 length ws+24
void f161_MidInitsubref(void) {

	i1 v3752 = (i1)+14;
	*(i1*)(intptr_t)(ws+3648) = v3752;
	i8 v3753 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3753)();

	i8 v3754 = *(i8*)(intptr_t)(ws+3656);
	i8 v3755 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v3755 = v3754;

	i8 v3756 = (i8)(intptr_t)(ws+3472);
	i8 v3757 = *(i8*)(intptr_t)v3756;
	i8 v3758 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v3758 = v3757;

	i8 v3759 = (i8)(intptr_t)(ws+3456);
	i8 v3760 = *(i8*)(intptr_t)v3759;
	i8 v3761 = (i8)(intptr_t)(ws+3464);
	i8 v3762 = *(i8*)(intptr_t)v3761;
	*(i8*)(intptr_t)v3762 = v3760;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStore workspace at ws+3496 length ws+48
void f162_MidStore(void) {

	i8 v3763 = (i8)(intptr_t)(ws+3496);
	i1 v3764 = *(i1*)(intptr_t)v3763;
	*(i1*)(intptr_t)(ws+3624) = v3764;
	i8 v3765 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3765)();

	i1 v3766 = *(i1*)(intptr_t)(ws+3625);
	i8 v3767 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v3767 = v3766;

	i8 v3768 = (i8)(intptr_t)(ws+3528);
	i1 v3769 = *(i1*)(intptr_t)v3768;
	i1 v3770 = (0U+v3769)+(i1)(+49);
	*(i1*)(intptr_t)(ws+3648) = v3770;
	i8 v3771 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3771)();

	i8 v3772 = *(i8*)(intptr_t)(ws+3656);
	i8 v3773 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3773 = v3772;

	i8 v3774 = (i8)(intptr_t)(ws+3536);
	i8 v3775 = *(i8*)(intptr_t)v3774;
	i8 v3776 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3776 = v3775;

	i8 v3777 = (i8)(intptr_t)(ws+3504);
	i8 v3778 = *(i8*)(intptr_t)v3777;
	i8 v3779 = (i8)(intptr_t)(ws+3520);
	i8 v3780 = *(i8*)(intptr_t)v3779;
	i8 v3781 = (0U+v3780)+(i8)(+32);
	*(i8*)(intptr_t)v3781 = v3778;

	i8 v3782 = (i8)(intptr_t)(ws+3512);
	i8 v3783 = *(i8*)(intptr_t)v3782;
	i8 v3784 = (i8)(intptr_t)(ws+3520);
	i8 v3785 = *(i8*)(intptr_t)v3784;
	i8 v3786 = (0U+v3785)+(i8)(+40);
	*(i8*)(intptr_t)v3786 = v3783;

}
	void f104_AllocateNewNode(void);

// MidAsmtext workspace at ws+3400 length ws+24
void f163_MidAsmtext(void) {

	i1 v3787 = (i1)+19;
	*(i1*)(intptr_t)(ws+3648) = v3787;
	i8 v3788 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3788)();

	i8 v3789 = *(i8*)(intptr_t)(ws+3656);
	i8 v3790 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v3790 = v3789;

	i8 v3791 = (i8)(intptr_t)(ws+3416);
	i8 v3792 = *(i8*)(intptr_t)v3791;
	i8 v3793 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v3793 = v3792;

	i8 v3794 = (i8)(intptr_t)(ws+3400);
	i8 v3795 = *(i8*)(intptr_t)v3794;
	i8 v3796 = (i8)(intptr_t)(ws+3408);
	i8 v3797 = *(i8*)(intptr_t)v3796;
	*(i8*)(intptr_t)v3797 = v3795;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocateNewNode workspace at ws+3648 length ws+24
void f104_AllocateNewNode(void) {

	i8 v3834 = (i8)(intptr_t)(ws+936);
	i8 v3835 = *(i8*)(intptr_t)v3834;
	i8 v3836 = (i8)+0;
	if (v3835==v3836) goto c01_02d5; else goto c01_02d4;

c01_02d4:;

	i8 v3837 = (i8)(intptr_t)(ws+936);
	i8 v3838 = *(i8*)(intptr_t)v3837;
	i8 v3839 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3839 = v3838;

	i8 v3840 = (i8)(intptr_t)(ws+936);
	i8 v3841 = *(i8*)(intptr_t)v3840;
	i8 v3842 = (0U+v3841)+(i8)(+32);
	i8 v3843 = *(i8*)(intptr_t)v3842;
	i8 v3844 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3844 = v3843;

	i8 v3845 = (i8)(intptr_t)(ws+3656);
	i8 v3846 = *(i8*)(intptr_t)v3845;
	*(i8*)(intptr_t)(ws+3800) = v3846;
	i1 v3847 = (i1)+0;
	*(i1*)(intptr_t)(ws+3808) = v3847;
	i8 v3848 = (i8)+49;
	*(i8*)(intptr_t)(ws+3816) = v3848;
	i8 v3849 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v3849)();

	goto c01_02d1;

c01_02d5:;

	i8 v3850 = (i8)+49;
	*(i8*)(intptr_t)(ws+3672) = v3850;
	i8 v3851 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v3851)();

	i8 v3852 = *(i8*)(intptr_t)(ws+3680);
	i8 v3853 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v3853 = v3852;

	i8 v3854 = (i8)(intptr_t)(ws+3664);
	i8 v3855 = *(i8*)(intptr_t)v3854;
	i8 v3856 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v3856 = v3855;

c01_02d1:;

	i8 v3857 = (i8)(intptr_t)(ws+3648);
	i1 v3858 = *(i1*)(intptr_t)v3857;
	i8 v3859 = (i8)(intptr_t)(ws+3656);
	i8 v3860 = *(i8*)(intptr_t)v3859;
	i8 v3861 = (0U+v3860)+(i8)(+48);
	*(i1*)(intptr_t)v3861 = v3858;

}

// FreeNode workspace at ws+3656 length ws+8
void f166_FreeNode(void) {

	i8 v3862 = (i8)(intptr_t)(ws+936);
	i8 v3863 = *(i8*)(intptr_t)v3862;
	i8 v3864 = (i8)(intptr_t)(ws+3656);
	i8 v3865 = *(i8*)(intptr_t)v3864;
	i8 v3866 = (0U+v3865)+(i8)(+32);
	*(i8*)(intptr_t)v3866 = v3863;

	i8 v3867 = (i8)(intptr_t)(ws+3656);
	i8 v3868 = *(i8*)(intptr_t)v3867;
	i8 v3869 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3869 = v3868;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+3704 length ws+8
void f74_PurgeAllFreeNodes(void) {

c01_02d6:;

	i8 v3870 = (i8)(intptr_t)(ws+936);
	i8 v3871 = *(i8*)(intptr_t)v3870;
	i8 v3872 = (i8)+0;
	if (v3871==v3872) goto c01_02db; else goto c01_02da;

c01_02da:;

	i8 v3873 = (i8)(intptr_t)(ws+936);
	i8 v3874 = *(i8*)(intptr_t)v3873;
	i8 v3875 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v3875 = v3874;

	i8 v3876 = (i8)(intptr_t)(ws+936);
	i8 v3877 = *(i8*)(intptr_t)v3876;
	i8 v3878 = (0U+v3877)+(i8)(+32);
	i8 v3879 = *(i8*)(intptr_t)v3878;
	i8 v3880 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3880 = v3879;

	i8 v3881 = (i8)(intptr_t)(ws+3704);
	i8 v3882 = *(i8*)(intptr_t)v3881;
	*(i8*)(intptr_t)(ws+3712) = v3882;
	i8 v3883 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v3883)();

	goto c01_02d6;

c01_02db:;

}

// NodeWidth workspace at ws+3696 length ws+9
void f167_NodeWidth(void) {

	i1 v3884 = (i1)+0;
	i8 v3885 = (i8)(intptr_t)(ws+3704);
	*(i1*)(intptr_t)v3885 = v3884;

	i8 v3886 = (i8)(intptr_t)(ws+3696);
	i8 v3887 = *(i8*)(intptr_t)v3886;
	i8 v3888 = (0U+v3887)+(i8)(+24);
	i8 v3889 = *(i8*)(intptr_t)v3888;
	i8 v3890 = (i8)+0;
	if (v3889==v3890) goto c01_02e0; else goto c01_02df;

c01_02df:;

	i8 v3891 = (i8)(intptr_t)(ws+3696);
	i8 v3892 = *(i8*)(intptr_t)v3891;
	i8 v3893 = (0U+v3892)+(i8)(+24);
	i8 v3894 = *(i8*)(intptr_t)v3893;
	i8 v3895 = (0U+v3894)+(i8)(+48);
	i2 v3896 = *(i2*)(intptr_t)v3895;
	i1 v3897 = v3896;
	i8 v3898 = (i8)(intptr_t)(ws+3704);
	*(i1*)(intptr_t)v3898 = v3897;

c01_02e0:;

c01_02dc:;

}

// NarrowConstant workspace at ws+3696 length ws+20
void f168_NarrowConstant(void) {

	i8 v3899 = (i8)(intptr_t)(ws+3696);
	i4 v3900 = *(i4*)(intptr_t)v3899;
	i8 v3901 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3901 = v3900;

	i8 v3902 = (i8)(intptr_t)(ws+3704);
	i8 v3903 = *(i8*)(intptr_t)v3902;
	i8 v3904 = (i8)+0;
	if (v3903==v3904) goto c01_02e6; else goto c01_02e8;

c01_02e8:;

	i8 v3905 = (i8)(intptr_t)(ws+3704);
	i8 v3906 = *(i8*)(intptr_t)v3905;
	i8 v3907 = (0U+v3906)+(i8)(+52);
	i1 v3908 = *(i1*)(intptr_t)v3907;
	i1 v3909 = (i1)+2;
	if (v3908==v3909) goto c01_02e7; else goto c01_02e6;

c01_02e6:;

	return;

c01_02e7:;

c01_02e1:;

	i8 v3910 = (i8)(intptr_t)(ws+3704);
	i8 v3911 = *(i8*)(intptr_t)v3910;
	i8 v3912 = (0U+v3911)+(i8)(+48);
	i2 v3913 = *(i2*)(intptr_t)v3912;

	if (v3913 != (i2)(+1)) goto c01_02ea;

	i8 v3914 = (i8)(intptr_t)(ws+3704);
	i8 v3915 = *(i8*)(intptr_t)v3914;
	i1 v3916 = *(i1*)(intptr_t)v3915;
	i1 v3917 = (i1)+0;
	if (v3916==v3917) goto c01_02ef; else goto c01_02ee;

c01_02ee:;

	i8 v3918 = (i8)(intptr_t)(ws+3696);
	i4 v3919 = *(i4*)(intptr_t)v3918;
	i1 v3920 = (s1)(s4)v3919;
	i4 v3921 = (s4)(s1)v3920;
	i8 v3922 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3922 = v3921;

	goto c01_02eb;

c01_02ef:;

	i8 v3923 = (i8)(intptr_t)(ws+3696);
	i4 v3924 = *(i4*)(intptr_t)v3923;
	i1 v3925 = (s1)(s4)v3924;
	i4 v3926 = v3925;
	i8 v3927 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3927 = v3926;

c01_02eb:;

	goto c01_02e9;

c01_02ea:;

	if (v3913 != (i2)(+2)) goto c01_02f0;

	i8 v3928 = (i8)(intptr_t)(ws+3704);
	i8 v3929 = *(i8*)(intptr_t)v3928;
	i1 v3930 = *(i1*)(intptr_t)v3929;
	i1 v3931 = (i1)+0;
	if (v3930==v3931) goto c01_02f5; else goto c01_02f4;

c01_02f4:;

	i8 v3932 = (i8)(intptr_t)(ws+3696);
	i4 v3933 = *(i4*)(intptr_t)v3932;
	i2 v3934 = (s2)(s4)v3933;
	i4 v3935 = (s4)(s2)v3934;
	i8 v3936 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3936 = v3935;

	goto c01_02f1;

c01_02f5:;

	i8 v3937 = (i8)(intptr_t)(ws+3696);
	i4 v3938 = *(i4*)(intptr_t)v3937;
	i2 v3939 = (s2)(s4)v3938;
	i4 v3940 = v3939;
	i8 v3941 = (i8)(intptr_t)(ws+3712);
	*(i4*)(intptr_t)v3941 = v3940;

c01_02f1:;

c01_02f0:;

c01_02e9:;


}
const i1 c01_s00fd[] = { 0x62,0x61,0x64,0x20,0x66,0x6f,0x6c,0x64,0 };
	void f77_SimpleError(void);

// midcodec_i_bad_fold workspace at ws+3696 length ws+0
void f169_midcodec_i_bad_fold(void) {

	i8 v3942 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+3696) = v3942;
	i8 v3943 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v3943)();

}
	void f168_NarrowConstant(void);
	void f169_midcodec_i_bad_fold(void);
	void f168_NarrowConstant(void);

// FoldConstant1 workspace at ws+3480 length ws+32
void f170_FoldConstant1(void) {

	i8 v3944 = (i8)(intptr_t)(ws+3488);
	i8 v3945 = *(i8*)(intptr_t)v3944;
	i4 v3946 = *(i4*)(intptr_t)v3945;
	*(i4*)(intptr_t)(ws+3696) = v3946;
	i8 v3947 = (i8)(intptr_t)(ws+3488);
	i8 v3948 = *(i8*)(intptr_t)v3947;
	i8 v3949 = (0U+v3948)+(i8)(+24);
	i8 v3950 = *(i8*)(intptr_t)v3949;
	*(i8*)(intptr_t)(ws+3704) = v3950;
	i8 v3951 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3951)();

	i4 v3952 = *(i4*)(intptr_t)(ws+3712);
	i8 v3953 = (i8)(intptr_t)(ws+3500);
	*(i4*)(intptr_t)v3953 = v3952;

	i8 v3954 = (i8)(intptr_t)(ws+3500);
	i4 v3955 = *(i4*)(intptr_t)v3954;
	i8 v3956 = (i8)(intptr_t)(ws+3504);
	*(i4*)(intptr_t)v3956 = v3955;

	i8 v3957 = (i8)(intptr_t)(ws+3480);
	i1 v3958 = *(i1*)(intptr_t)v3957;

	if (v3958 != (i1)(+106)) goto c01_02f7;

	i8 v3959 = (i8)(intptr_t)(ws+3504);
	i4 v3960 = *(i4*)(intptr_t)v3959;
	i4 v3961 = ~v3960;
	i8 v3962 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3962 = v3961;

	goto c01_02f6;

c01_02f7:;

	if (v3958 != (i1)(+111)) goto c01_02f8;

	i8 v3963 = (i8)(intptr_t)(ws+3504);
	i4 v3964 = *(i4*)(intptr_t)v3963;
	i4 v3965 = -v3964;
	i8 v3966 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3966 = v3965;

	goto c01_02f6;

c01_02f8:;

	i8 v3967 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v3967)();

c01_02f6:;


	i8 v3968 = (i8)(intptr_t)(ws+3496);
	i4 v3969 = *(i4*)(intptr_t)v3968;
	*(i4*)(intptr_t)(ws+3696) = v3969;
	i8 v3970 = (i8)(intptr_t)(ws+3488);
	i8 v3971 = *(i8*)(intptr_t)v3970;
	i8 v3972 = (0U+v3971)+(i8)(+24);
	i8 v3973 = *(i8*)(intptr_t)v3972;
	*(i8*)(intptr_t)(ws+3704) = v3973;
	i8 v3974 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v3974)();

	i4 v3975 = *(i4*)(intptr_t)(ws+3712);
	i8 v3976 = (i8)(intptr_t)(ws+3508);
	*(i4*)(intptr_t)v3976 = v3975;

	i8 v3977 = (i8)(intptr_t)(ws+3508);
	i4 v3978 = *(i4*)(intptr_t)v3977;
	i8 v3979 = (i8)(intptr_t)(ws+3496);
	*(i4*)(intptr_t)v3979 = v3978;

}

// CanFoldConstant2 workspace at ws+3624 length ws+41
void f171_CanFoldConstant2(void) {

	i1 v3980 = (i1)+1;
	i8 v3981 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v3981 = v3980;

	i8 v3982 = (i8)(intptr_t)(ws+3625);
	i1 v3983 = *(i1*)(intptr_t)v3982;
	i1 v3984 = (i1)+8;
	if (v3983==v3984) goto c01_02fd; else goto c01_02fc;

c01_02fc:;

	return;

c01_02fd:;

c01_02f9:;

	i8 v3985 = (i8)(intptr_t)(ws+3632);
	i8 v3986 = *(i8*)(intptr_t)v3985;
	i4 v3987 = *(i4*)(intptr_t)v3986;
	i8 v3988 = (i8)(intptr_t)(ws+3652);
	*(i4*)(intptr_t)v3988 = v3987;

	i8 v3989 = (i8)(intptr_t)(ws+3640);
	i8 v3990 = *(i8*)(intptr_t)v3989;
	i4 v3991 = *(i4*)(intptr_t)v3990;
	i8 v3992 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v3992 = v3991;

	i8 v3993 = (i8)(intptr_t)(ws+3656);
	i4 v3994 = *(i4*)(intptr_t)v3993;
	i1 v3995 = (s1)(s4)v3994;
	i8 v3996 = (i8)(intptr_t)(ws+3664);
	*(i1*)(intptr_t)v3996 = v3995;

	i8 v3997 = (i8)(intptr_t)(ws+3624);
	i1 v3998 = *(i1*)(intptr_t)v3997;

	if (v3998 != (i1)(+156)) goto c01_02ff;

	i8 v3999 = (i8)(intptr_t)(ws+3652);
	i4 v4000 = *(i4*)(intptr_t)v3999;
	i8 v4001 = (i8)(intptr_t)(ws+3656);
	i4 v4002 = *(i4*)(intptr_t)v4001;
	i4 v4003 = (0U+v4000)+v4002;
	i8 v4004 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4004 = v4003;

	i8 v4005 = (i8)(intptr_t)(ws+3652);
	i4 v4006 = *(i4*)(intptr_t)v4005;
	i8 v4007 = (i8)(intptr_t)(ws+3660);
	i4 v4008 = *(i4*)(intptr_t)v4007;
	i4 v4009 = (0U+v4006)^v4008;
	i8 v4010 = (i8)(intptr_t)(ws+3656);
	i4 v4011 = *(i4*)(intptr_t)v4010;
	i8 v4012 = (i8)(intptr_t)(ws+3660);
	i4 v4013 = *(i4*)(intptr_t)v4012;
	i4 v4014 = (0U+v4011)^v4013;
	i4 v4015 = (0U+v4009)&v4014;
	i4 v4016 = (i4)+0;
	if ((s4)v4015<(s4)v4016) goto c01_0303; else goto c01_0304;

c01_0303:;

	i1 v4017 = (i1)+0;
	i8 v4018 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4018 = v4017;

c01_0304:;

c01_0300:;

	goto c01_02fe;

c01_02ff:;

	if (v3998 != (i1)(+131)) goto c01_0305;

	i8 v4019 = (i8)(intptr_t)(ws+3652);
	i4 v4020 = *(i4*)(intptr_t)v4019;
	i8 v4021 = (i8)(intptr_t)(ws+3656);
	i4 v4022 = *(i4*)(intptr_t)v4021;
	i4 v4023 = (0U+v4020)-v4022;
	i8 v4024 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4024 = v4023;

	i8 v4025 = (i8)(intptr_t)(ws+3652);
	i4 v4026 = *(i4*)(intptr_t)v4025;
	i8 v4027 = (i8)(intptr_t)(ws+3656);
	i4 v4028 = *(i4*)(intptr_t)v4027;
	i4 v4029 = (0U+v4026)^v4028;
	i8 v4030 = (i8)(intptr_t)(ws+3652);
	i4 v4031 = *(i4*)(intptr_t)v4030;
	i8 v4032 = (i8)(intptr_t)(ws+3660);
	i4 v4033 = *(i4*)(intptr_t)v4032;
	i4 v4034 = (0U+v4031)^v4033;
	i4 v4035 = (0U+v4029)&v4034;
	i4 v4036 = (i4)+0;
	if ((s4)v4035<(s4)v4036) goto c01_0309; else goto c01_030a;

c01_0309:;

	i1 v4037 = (i1)+0;
	i8 v4038 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4038 = v4037;

c01_030a:;

c01_0306:;

	goto c01_02fe;

c01_0305:;

	if (v3998 != (i1)(+161)) goto c01_030b;

	i8 v4039 = (i8)(intptr_t)(ws+3656);
	i4 v4040 = *(i4*)(intptr_t)v4039;
	i4 v4041 = (i4)+0;
	if (v4040==v4041) goto c01_0310; else goto c01_030f;

c01_030f:;

	i8 v4042 = (i8)(intptr_t)(ws+3652);
	i4 v4043 = *(i4*)(intptr_t)v4042;
	i4 v4044 = (i4)-2147483648;
	if (v4043==v4044) goto c01_0318; else goto c01_0317;

c01_0318:;

	i8 v4045 = (i8)(intptr_t)(ws+3656);
	i4 v4046 = *(i4*)(intptr_t)v4045;
	i4 v4047 = (i4)-1;
	if (v4046==v4047) goto c01_0316; else goto c01_0317;

c01_0316:;

	i1 v4048 = (i1)+0;
	i8 v4049 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4049 = v4048;

	goto c01_0311;

c01_0317:;

	i8 v4050 = (i8)(intptr_t)(ws+3652);
	i4 v4051 = *(i4*)(intptr_t)v4050;
	i8 v4052 = (i8)(intptr_t)(ws+3656);
	i4 v4053 = *(i4*)(intptr_t)v4052;
	i4 v4054 = (0U+v4051)*v4053;
	i8 v4055 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4055 = v4054;

	i8 v4056 = (i8)(intptr_t)(ws+3660);
	i4 v4057 = *(i4*)(intptr_t)v4056;
	i8 v4058 = (i8)(intptr_t)(ws+3656);
	i4 v4059 = *(i4*)(intptr_t)v4058;
	i4 v4060 = ((s4)v4059 == -1) ? (0U-v4057) : (s4)v4057/(s4)v4059;
	i8 v4061 = (i8)(intptr_t)(ws+3652);
	i4 v4062 = *(i4*)(intptr_t)v4061;
	if (v4060==v4062) goto c01_031d; else goto c01_031c;

c01_031c:;

	i1 v4063 = (i1)+0;
	i8 v4064 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4064 = v4063;

c01_031d:;

c01_0319:;

c01_0311:;

c01_0310:;

c01_030c:;

	goto c01_02fe;

c01_030b:;

	if (v3998 != (i1)(+141)) goto c01_031e;

	i8 v4065 = (i8)(intptr_t)(ws+3652);
	i4 v4066 = *(i4*)(intptr_t)v4065;
	i4 v4067 = (i4)-2147483648;
	if (v4066==v4067) goto c01_0326; else goto c01_0325;

c01_0326:;

	i8 v4068 = (i8)(intptr_t)(ws+3656);
	i4 v4069 = *(i4*)(intptr_t)v4068;
	i4 v4070 = (i4)-1;
	if (v4069==v4070) goto c01_0324; else goto c01_0325;

c01_0324:;

	i1 v4071 = (i1)+0;
	i8 v4072 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4072 = v4071;

c01_0325:;

c01_031f:;

	goto c01_02fe;

c01_031e:;

	if (v3998 != (i1)(+136)) goto c01_0327;

	i8 v4073 = (i8)(intptr_t)(ws+3652);
	i4 v4074 = *(i4*)(intptr_t)v4073;
	i4 v4075 = (i4)+0;
	if ((s4)v4074<(s4)v4075) goto c01_032f; else goto c01_032e;

c01_032f:;

	i4 v4076 = (i4)+1;
	i8 v4077 = (i8)(intptr_t)(ws+3656);
	i4 v4078 = *(i4*)(intptr_t)v4077;
	if ((s4)v4076<(s4)v4078) goto c01_032d; else goto c01_032e;

c01_032d:;

	i1 v4079 = (i1)+0;
	i8 v4080 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4080 = v4079;

c01_032e:;

c01_0328:;

	goto c01_02fe;

c01_0327:;

	if (v3998 != (i1)(+151)) goto c01_0330;

	i1 v4081 = (i1)+1;
	i8 v4082 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4082 = v4081;

	goto c01_02fe;

c01_0330:;

	if (v3998 != (i1)(+146)) goto c01_0331;

	i1 v4083 = (i1)+1;
	i8 v4084 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4084 = v4083;

	goto c01_02fe;

c01_0331:;

	if (v3998 != (i1)(+166)) goto c01_0332;

	i1 v4085 = (i1)+1;
	i8 v4086 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4086 = v4085;

	goto c01_02fe;

c01_0332:;

	if (v3998 != (i1)(+171)) goto c01_0333;

	i1 v4087 = (i1)+1;
	i8 v4088 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4088 = v4087;

	goto c01_02fe;

c01_0333:;

	if (v3998 != (i1)(+176)) goto c01_0334;

	i1 v4089 = (i1)+1;
	i8 v4090 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4090 = v4089;

	goto c01_02fe;

c01_0334:;

	if (v3998 != (i1)(+116)) goto c01_0335;

	i8 v4091 = (i8)(intptr_t)(ws+3664);
	i1 v4092 = *(i1*)(intptr_t)v4091;
	i1 v4093 = (i1)+64;
	if (v4092<v4093) goto c01_033a; else goto c01_0339;

c01_0339:;

	i1 v4094 = (i1)+0;
	i8 v4095 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4095 = v4094;

	goto c01_0336;

c01_033a:;

	i8 v4096 = (i8)(intptr_t)(ws+3664);
	i1 v4097 = *(i1*)(intptr_t)v4096;
	i1 v4098 = (i1)+32;
	if (v4097<v4098) goto c01_033e; else goto c01_033d;

c01_033d:;

	i8 v4099 = (i8)(intptr_t)(ws+3652);
	i4 v4100 = *(i4*)(intptr_t)v4099;
	i8 v4101 = (i8)(intptr_t)(ws+3664);
	i1 v4102 = *(i1*)(intptr_t)v4101;
	i1 v4103 = (0U+v4102)+(i1)(-32);
	i4 v4104 = ((i4)v4100)<<v4103;
	i4 v4105 = (i4)+0;
	if (v4104==v4105) goto c01_0343; else goto c01_0342;

c01_0342:;

	i1 v4106 = (i1)+0;
	i8 v4107 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4107 = v4106;

c01_0343:;

c01_033f:;

	goto c01_0336;

c01_033e:;

	i8 v4108 = (i8)(intptr_t)(ws+3652);
	i4 v4109 = *(i4*)(intptr_t)v4108;
	i8 v4110 = (i8)(intptr_t)(ws+3664);
	i1 v4111 = *(i1*)(intptr_t)v4110;
	i4 v4112 = ((i4)v4109)<<v4111;
	i8 v4113 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4113 = v4112;

	i8 v4114 = (i8)(intptr_t)(ws+3660);
	i4 v4115 = *(i4*)(intptr_t)v4114;
	i8 v4116 = (i8)(intptr_t)(ws+3664);
	i1 v4117 = *(i1*)(intptr_t)v4116;
	i4 v4118 = ((s4)v4115)>>v4117;
	i8 v4119 = (i8)(intptr_t)(ws+3652);
	i4 v4120 = *(i4*)(intptr_t)v4119;
	if (v4118==v4120) goto c01_0348; else goto c01_0347;

c01_0347:;

	i1 v4121 = (i1)+0;
	i8 v4122 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4122 = v4121;

c01_0348:;

c01_0344:;

c01_0336:;

	goto c01_02fe;

c01_0335:;

	if (v3998 != (i1)(+126)) goto c01_0349;

	i8 v4123 = (i8)(intptr_t)(ws+3664);
	i1 v4124 = *(i1*)(intptr_t)v4123;
	i1 v4125 = (i1)+64;
	if (v4124<v4125) goto c01_034e; else goto c01_034d;

c01_034d:;

	i1 v4126 = (i1)+0;
	i8 v4127 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4127 = v4126;

c01_034e:;

c01_034a:;

	goto c01_02fe;

c01_0349:;

	if (v3998 != (i1)(+121)) goto c01_034f;

	i8 v4128 = (i8)(intptr_t)(ws+3664);
	i1 v4129 = *(i1*)(intptr_t)v4128;
	i1 v4130 = (i1)+64;
	if (v4129<v4130) goto c01_035b; else goto c01_0359;

c01_035b:;

	i8 v4131 = (i8)(intptr_t)(ws+3652);
	i4 v4132 = *(i4*)(intptr_t)v4131;
	i4 v4133 = (i4)+0;
	if ((s4)v4132<(s4)v4133) goto c01_035d; else goto c01_035a;

c01_035d:;

	i8 v4134 = (i8)(intptr_t)(ws+3664);
	i1 v4135 = *(i1*)(intptr_t)v4134;
	i1 v4136 = (i1)+0;
	if (v4135==v4136) goto c01_035a; else goto c01_035c;

c01_035c:;

	i1 v4137 = (i1)+32;
	i8 v4138 = (i8)(intptr_t)(ws+3664);
	i1 v4139 = *(i1*)(intptr_t)v4138;
	if (v4137<v4139) goto c01_035a; else goto c01_0359;

c01_0359:;

	i1 v4140 = (i1)+0;
	i8 v4141 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4141 = v4140;

c01_035a:;

c01_0350:;

	goto c01_02fe;

c01_034f:;

	i1 v4142 = (i1)+0;
	i8 v4143 = (i8)(intptr_t)(ws+3648);
	*(i1*)(intptr_t)v4143 = v4142;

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

	i8 v4144 = (i8)(intptr_t)(ws+3632);
	i8 v4145 = *(i8*)(intptr_t)v4144;
	i4 v4146 = *(i4*)(intptr_t)v4145;
	*(i4*)(intptr_t)(ws+3696) = v4146;
	i8 v4147 = (i8)(intptr_t)(ws+3632);
	i8 v4148 = *(i8*)(intptr_t)v4147;
	i8 v4149 = (0U+v4148)+(i8)(+24);
	i8 v4150 = *(i8*)(intptr_t)v4149;
	*(i8*)(intptr_t)(ws+3704) = v4150;
	i8 v4151 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4151)();

	i4 v4152 = *(i4*)(intptr_t)(ws+3712);
	i8 v4153 = (i8)(intptr_t)(ws+3652);
	*(i4*)(intptr_t)v4153 = v4152;

	i8 v4154 = (i8)(intptr_t)(ws+3652);
	i4 v4155 = *(i4*)(intptr_t)v4154;
	i8 v4156 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4156 = v4155;

	i8 v4157 = (i8)(intptr_t)(ws+3640);
	i8 v4158 = *(i8*)(intptr_t)v4157;
	i4 v4159 = *(i4*)(intptr_t)v4158;
	*(i4*)(intptr_t)(ws+3696) = v4159;
	i8 v4160 = (i8)(intptr_t)(ws+3640);
	i8 v4161 = *(i8*)(intptr_t)v4160;
	i8 v4162 = (0U+v4161)+(i8)(+24);
	i8 v4163 = *(i8*)(intptr_t)v4162;
	*(i8*)(intptr_t)(ws+3704) = v4163;
	i8 v4164 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4164)();

	i4 v4165 = *(i4*)(intptr_t)(ws+3712);
	i8 v4166 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4166 = v4165;

	i8 v4167 = (i8)(intptr_t)(ws+3660);
	i4 v4168 = *(i4*)(intptr_t)v4167;
	i8 v4169 = (i8)(intptr_t)(ws+3664);
	*(i4*)(intptr_t)v4169 = v4168;

	i8 v4170 = (i8)(intptr_t)(ws+3632);
	i8 v4171 = *(i8*)(intptr_t)v4170;
	*(i8*)(intptr_t)(ws+3696) = v4171;
	i8 v4172 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v4172)();

	i1 v4173 = *(i1*)(intptr_t)(ws+3704);
	i8 v4174 = (i8)(intptr_t)(ws+3668);
	*(i1*)(intptr_t)v4174 = v4173;

	i8 v4175 = (i8)(intptr_t)(ws+3668);
	i1 v4176 = *(i1*)(intptr_t)v4175;
	i8 v4177 = (i8)(intptr_t)(ws+3669);
	*(i1*)(intptr_t)v4177 = v4176;

	i8 v4178 = (i8)(intptr_t)(ws+3664);
	i4 v4179 = *(i4*)(intptr_t)v4178;
	i1 v4180 = (s1)(s4)v4179;
	i8 v4181 = (i8)(intptr_t)(ws+3670);
	*(i1*)(intptr_t)v4181 = v4180;

	i8 v4182 = (i8)(intptr_t)(ws+3664);
	i4 v4183 = *(i4*)(intptr_t)v4182;
	i4 v4184 = (i4)+0;
	if (v4183==v4184) goto c01_036b; else goto c01_036a;

c01_036b:;

	i8 v4185 = (i8)(intptr_t)(ws+3624);
	i1 v4186 = *(i1*)(intptr_t)v4185;
	i1 v4187 = (i1)+136;
	if (v4186==v4187) goto c01_0369; else goto c01_036e;

c01_036e:;

	i8 v4188 = (i8)(intptr_t)(ws+3624);
	i1 v4189 = *(i1*)(intptr_t)v4188;
	i1 v4190 = (i1)+141;
	if (v4189==v4190) goto c01_0369; else goto c01_036d;

c01_036d:;

	i8 v4191 = (i8)(intptr_t)(ws+3624);
	i1 v4192 = *(i1*)(intptr_t)v4191;
	i1 v4193 = (i1)+146;
	if (v4192==v4193) goto c01_0369; else goto c01_036c;

c01_036c:;

	i8 v4194 = (i8)(intptr_t)(ws+3624);
	i1 v4195 = *(i1*)(intptr_t)v4194;
	i1 v4196 = (i1)+151;
	if (v4195==v4196) goto c01_0369; else goto c01_036a;

c01_0369:;

	i8 v4197 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+3696) = v4197;
	i8 v4198 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4198)();

c01_036a:;

c01_035e:;

	i8 v4199 = (i8)(intptr_t)(ws+3624);
	i1 v4200 = *(i1*)(intptr_t)v4199;

	if (v4200 != (i1)(+156)) goto c01_0370;

	i8 v4201 = (i8)(intptr_t)(ws+3656);
	i4 v4202 = *(i4*)(intptr_t)v4201;
	i8 v4203 = (i8)(intptr_t)(ws+3664);
	i4 v4204 = *(i4*)(intptr_t)v4203;
	i4 v4205 = (0U+v4202)+v4204;
	i8 v4206 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4206 = v4205;

	goto c01_036f;

c01_0370:;

	if (v4200 != (i1)(+131)) goto c01_0371;

	i8 v4207 = (i8)(intptr_t)(ws+3656);
	i4 v4208 = *(i4*)(intptr_t)v4207;
	i8 v4209 = (i8)(intptr_t)(ws+3664);
	i4 v4210 = *(i4*)(intptr_t)v4209;
	i4 v4211 = (0U+v4208)-v4210;
	i8 v4212 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4212 = v4211;

	goto c01_036f;

c01_0371:;

	if (v4200 != (i1)(+161)) goto c01_0372;

	i8 v4213 = (i8)(intptr_t)(ws+3656);
	i4 v4214 = *(i4*)(intptr_t)v4213;
	i8 v4215 = (i8)(intptr_t)(ws+3664);
	i4 v4216 = *(i4*)(intptr_t)v4215;
	i4 v4217 = (0U+v4214)*v4216;
	i8 v4218 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4218 = v4217;

	goto c01_036f;

c01_0372:;

	if (v4200 != (i1)(+136)) goto c01_0373;

	i8 v4219 = (i8)(intptr_t)(ws+3656);
	i4 v4220 = *(i4*)(intptr_t)v4219;
	i8 v4221 = (i8)(intptr_t)(ws+3664);
	i4 v4222 = *(i4*)(intptr_t)v4221;
	i4 v4223 = (0U+v4220)/v4222;
	i8 v4224 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4224 = v4223;

	goto c01_036f;

c01_0373:;

	if (v4200 != (i1)(+141)) goto c01_0374;

	i8 v4225 = (i8)(intptr_t)(ws+3664);
	i4 v4226 = *(i4*)(intptr_t)v4225;
	i4 v4227 = (i4)-1;
	if (v4226==v4227) goto c01_0378; else goto c01_0379;

c01_0378:;

	i8 v4228 = (i8)(intptr_t)(ws+3656);
	i4 v4229 = *(i4*)(intptr_t)v4228;
	i4 v4230 = -v4229;
	i8 v4231 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4231 = v4230;

	goto c01_0375;

c01_0379:;

	i8 v4232 = (i8)(intptr_t)(ws+3656);
	i4 v4233 = *(i4*)(intptr_t)v4232;
	i8 v4234 = (i8)(intptr_t)(ws+3664);
	i4 v4235 = *(i4*)(intptr_t)v4234;
	i4 v4236 = ((s4)v4235 == -1) ? (0U-v4233) : (s4)v4233/(s4)v4235;
	i8 v4237 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4237 = v4236;

c01_0375:;

	goto c01_036f;

c01_0374:;

	if (v4200 != (i1)(+146)) goto c01_037a;

	i8 v4238 = (i8)(intptr_t)(ws+3669);
	i1 v4239 = *(i1*)(intptr_t)v4238;
	i1 v4240 = (i1)+8;
	if (v4239==v4240) goto c01_0385; else goto c01_0383;

c01_0385:;

	i8 v4241 = (i8)(intptr_t)(ws+3656);
	i4 v4242 = *(i4*)(intptr_t)v4241;
	i4 v4243 = (i4)+0;
	if ((s4)v4242<(s4)v4243) goto c01_0384; else goto c01_0383;

c01_0384:;

	i4 v4244 = (i4)+0;
	i8 v4245 = (i8)(intptr_t)(ws+3664);
	i4 v4246 = *(i4*)(intptr_t)v4245;
	if ((s4)v4244<(s4)v4246) goto c01_0382; else goto c01_0383;

c01_0382:;

	i8 v4247 = (i8)(intptr_t)(ws+3664);
	i4 v4248 = *(i4*)(intptr_t)v4247;
	i8 v4249 = (i8)(intptr_t)(ws+3672);
	*(i4*)(intptr_t)v4249 = v4248;

	i4 v4250 = (i4)-1;
	i8 v4251 = (i8)(intptr_t)(ws+3672);
	i4 v4252 = *(i4*)(intptr_t)v4251;
	i4 v4253 = (0U+v4250)%v4252;
	i8 v4254 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4254 = v4253;

	i8 v4255 = (i8)(intptr_t)(ws+3656);
	i4 v4256 = *(i4*)(intptr_t)v4255;
	i8 v4257 = (i8)(intptr_t)(ws+3680);
	*(i4*)(intptr_t)v4257 = v4256;

	i1 v4258 = (i1)+32;
	i8 v4259 = (i8)(intptr_t)(ws+3684);
	*(i1*)(intptr_t)v4259 = v4258;

c01_0386:;

	i8 v4260 = (i8)(intptr_t)(ws+3684);
	i1 v4261 = *(i1*)(intptr_t)v4260;
	i1 v4262 = (i1)+0;
	if (v4261==v4262) goto c01_038b; else goto c01_038a;

c01_038a:;

	i8 v4263 = (i8)(intptr_t)(ws+3676);
	i4 v4264 = *(i4*)(intptr_t)v4263;
	i1 v4265 = (i1)+1;
	i4 v4266 = ((i4)v4264)<<v4265;
	i8 v4267 = (i8)(intptr_t)(ws+3680);
	i4 v4268 = *(i4*)(intptr_t)v4267;
	i1 v4269 = (i1)+31;
	i4 v4270 = ((i4)v4268)>>v4269;
	i4 v4271 = (0U+v4266)|v4270;
	i8 v4272 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4272 = v4271;

	i8 v4273 = (i8)(intptr_t)(ws+3676);
	i4 v4274 = *(i4*)(intptr_t)v4273;
	i8 v4275 = (i8)(intptr_t)(ws+3672);
	i4 v4276 = *(i4*)(intptr_t)v4275;
	if (v4274<v4276) goto c01_0390; else goto c01_038f;

c01_038f:;

	i8 v4277 = (i8)(intptr_t)(ws+3676);
	i4 v4278 = *(i4*)(intptr_t)v4277;
	i8 v4279 = (i8)(intptr_t)(ws+3672);
	i4 v4280 = *(i4*)(intptr_t)v4279;
	i4 v4281 = (0U+v4278)-v4280;
	i8 v4282 = (i8)(intptr_t)(ws+3676);
	*(i4*)(intptr_t)v4282 = v4281;

c01_0390:;

c01_038c:;

	i8 v4283 = (i8)(intptr_t)(ws+3680);
	i4 v4284 = *(i4*)(intptr_t)v4283;
	i1 v4285 = (i1)+1;
	i4 v4286 = ((i4)v4284)<<v4285;
	i8 v4287 = (i8)(intptr_t)(ws+3680);
	*(i4*)(intptr_t)v4287 = v4286;

	i8 v4288 = (i8)(intptr_t)(ws+3684);
	i1 v4289 = *(i1*)(intptr_t)v4288;
	i1 v4290 = (0U+v4289)+(i1)(-1);
	i8 v4291 = (i8)(intptr_t)(ws+3684);
	*(i1*)(intptr_t)v4291 = v4290;

	goto c01_0386;

c01_038b:;

	i8 v4292 = (i8)(intptr_t)(ws+3676);
	i4 v4293 = *(i4*)(intptr_t)v4292;
	i8 v4294 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4294 = v4293;

	goto c01_037b;

c01_0383:;

	i8 v4295 = (i8)(intptr_t)(ws+3656);
	i4 v4296 = *(i4*)(intptr_t)v4295;
	i8 v4297 = (i8)(intptr_t)(ws+3664);
	i4 v4298 = *(i4*)(intptr_t)v4297;
	i4 v4299 = (0U+v4296)%v4298;
	i8 v4300 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4300 = v4299;

c01_037b:;

	goto c01_036f;

c01_037a:;

	if (v4200 != (i1)(+151)) goto c01_0391;

	i8 v4301 = (i8)(intptr_t)(ws+3664);
	i4 v4302 = *(i4*)(intptr_t)v4301;
	i4 v4303 = (i4)-1;
	if (v4302==v4303) goto c01_0395; else goto c01_0396;

c01_0395:;

	i4 v4304 = (i4)+0;
	i8 v4305 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4305 = v4304;

	goto c01_0392;

c01_0396:;

	i8 v4306 = (i8)(intptr_t)(ws+3656);
	i4 v4307 = *(i4*)(intptr_t)v4306;
	i8 v4308 = (i8)(intptr_t)(ws+3664);
	i4 v4309 = *(i4*)(intptr_t)v4308;
	i4 v4310 = ((s4)v4309 == -1) ? 0 : (s4)v4307%(s4)v4309;
	i8 v4311 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4311 = v4310;

c01_0392:;

	goto c01_036f;

c01_0391:;

	if (v4200 != (i1)(+166)) goto c01_0397;

	i8 v4312 = (i8)(intptr_t)(ws+3656);
	i4 v4313 = *(i4*)(intptr_t)v4312;
	i8 v4314 = (i8)(intptr_t)(ws+3664);
	i4 v4315 = *(i4*)(intptr_t)v4314;
	i4 v4316 = (0U+v4313)&v4315;
	i8 v4317 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4317 = v4316;

	goto c01_036f;

c01_0397:;

	if (v4200 != (i1)(+171)) goto c01_0398;

	i8 v4318 = (i8)(intptr_t)(ws+3656);
	i4 v4319 = *(i4*)(intptr_t)v4318;
	i8 v4320 = (i8)(intptr_t)(ws+3664);
	i4 v4321 = *(i4*)(intptr_t)v4320;
	i4 v4322 = (0U+v4319)|v4321;
	i8 v4323 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4323 = v4322;

	goto c01_036f;

c01_0398:;

	if (v4200 != (i1)(+176)) goto c01_0399;

	i8 v4324 = (i8)(intptr_t)(ws+3656);
	i4 v4325 = *(i4*)(intptr_t)v4324;
	i8 v4326 = (i8)(intptr_t)(ws+3664);
	i4 v4327 = *(i4*)(intptr_t)v4326;
	i4 v4328 = (0U+v4325)^v4327;
	i8 v4329 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4329 = v4328;

	goto c01_036f;

c01_0399:;

	if (v4200 != (i1)(+116)) goto c01_039a;

	i8 v4330 = (i8)(intptr_t)(ws+3669);
	i1 v4331 = *(i1*)(intptr_t)v4330;
	i1 v4332 = (i1)+8;
	if (v4331==v4332) goto c01_03a2; else goto c01_03a1;

c01_03a2:;

	i8 v4333 = (i8)(intptr_t)(ws+3670);
	i1 v4334 = *(i1*)(intptr_t)v4333;
	i1 v4335 = (i1)+32;
	if (v4334<v4335) goto c01_03a1; else goto c01_03a0;

c01_03a0:;

	i4 v4336 = (i4)+0;
	i8 v4337 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4337 = v4336;

	goto c01_039b;

c01_03a1:;

	i8 v4338 = (i8)(intptr_t)(ws+3656);
	i4 v4339 = *(i4*)(intptr_t)v4338;
	i8 v4340 = (i8)(intptr_t)(ws+3670);
	i1 v4341 = *(i1*)(intptr_t)v4340;
	i4 v4342 = ((i4)v4339)<<v4341;
	i8 v4343 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4343 = v4342;

c01_039b:;

	goto c01_036f;

c01_039a:;

	if (v4200 != (i1)(+121)) goto c01_03a3;

	i8 v4344 = (i8)(intptr_t)(ws+3669);
	i1 v4345 = *(i1*)(intptr_t)v4344;
	i1 v4346 = (i1)+8;
	if (v4345==v4346) goto c01_03ab; else goto c01_03aa;

c01_03ab:;

	i8 v4347 = (i8)(intptr_t)(ws+3670);
	i1 v4348 = *(i1*)(intptr_t)v4347;
	i1 v4349 = (i1)+32;
	if (v4348<v4349) goto c01_03aa; else goto c01_03a9;

c01_03a9:;

	i4 v4350 = (i4)+0;
	i8 v4351 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4351 = v4350;

	i8 v4352 = (i8)(intptr_t)(ws+3656);
	i4 v4353 = *(i4*)(intptr_t)v4352;
	i4 v4354 = (i4)+0;
	if ((s4)v4353<(s4)v4354) goto c01_03af; else goto c01_03b0;

c01_03af:;

	i4 v4355 = (i4)-1;
	i8 v4356 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v4356 = v4355;

	i8 v4357 = (i8)(intptr_t)(ws+3688);
	i4 v4358 = *(i4*)(intptr_t)v4357;
	i8 v4359 = (i8)(intptr_t)(ws+3670);
	i1 v4360 = *(i1*)(intptr_t)v4359;
	i1 v4361 = (0U+v4360)+(i1)(-32);
	i4 v4362 = ((i4)v4358)>>v4361;
	i8 v4363 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4363 = v4362;

c01_03b0:;

c01_03ac:;

	goto c01_03a4;

c01_03aa:;

	i8 v4364 = (i8)(intptr_t)(ws+3656);
	i4 v4365 = *(i4*)(intptr_t)v4364;
	i8 v4366 = (i8)(intptr_t)(ws+3670);
	i1 v4367 = *(i1*)(intptr_t)v4366;
	i4 v4368 = ((i4)v4365)>>v4367;
	i8 v4369 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4369 = v4368;

c01_03a4:;

	goto c01_036f;

c01_03a3:;

	if (v4200 != (i1)(+126)) goto c01_03b1;

	i8 v4370 = (i8)(intptr_t)(ws+3669);
	i1 v4371 = *(i1*)(intptr_t)v4370;
	i1 v4372 = (i1)+8;
	if (v4371==v4372) goto c01_03b9; else goto c01_03b8;

c01_03b9:;

	i8 v4373 = (i8)(intptr_t)(ws+3670);
	i1 v4374 = *(i1*)(intptr_t)v4373;
	i1 v4375 = (i1)+32;
	if (v4374<v4375) goto c01_03b8; else goto c01_03b7;

c01_03b7:;

	i4 v4376 = (i4)+0;
	i8 v4377 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4377 = v4376;

	i8 v4378 = (i8)(intptr_t)(ws+3656);
	i4 v4379 = *(i4*)(intptr_t)v4378;
	i4 v4380 = (i4)+0;
	if ((s4)v4379<(s4)v4380) goto c01_03bd; else goto c01_03be;

c01_03bd:;

	i4 v4381 = (i4)-1;
	i8 v4382 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4382 = v4381;

c01_03be:;

c01_03ba:;

	goto c01_03b2;

c01_03b8:;

	i8 v4383 = (i8)(intptr_t)(ws+3656);
	i4 v4384 = *(i4*)(intptr_t)v4383;
	i8 v4385 = (i8)(intptr_t)(ws+3670);
	i1 v4386 = *(i1*)(intptr_t)v4385;
	i4 v4387 = ((s4)v4384)>>v4386;
	i8 v4388 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4388 = v4387;

c01_03b2:;

	goto c01_036f;

c01_03b1:;

	i8 v4389 = (i8)(intptr_t)(f169_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v4389)();

c01_036f:;


	i8 v4390 = (i8)(intptr_t)(ws+3648);
	i4 v4391 = *(i4*)(intptr_t)v4390;
	*(i4*)(intptr_t)(ws+3696) = v4391;
	i8 v4392 = (i8)(intptr_t)(ws+3632);
	i8 v4393 = *(i8*)(intptr_t)v4392;
	i8 v4394 = (0U+v4393)+(i8)(+24);
	i8 v4395 = *(i8*)(intptr_t)v4394;
	*(i8*)(intptr_t)(ws+3704) = v4395;
	i8 v4396 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4396)();

	i4 v4397 = *(i4*)(intptr_t)(ws+3712);
	i8 v4398 = (i8)(intptr_t)(ws+3692);
	*(i4*)(intptr_t)v4398 = v4397;

	i8 v4399 = (i8)(intptr_t)(ws+3692);
	i4 v4400 = *(i4*)(intptr_t)v4399;
	i8 v4401 = (i8)(intptr_t)(ws+3648);
	*(i4*)(intptr_t)v4401 = v4400;

}
	void f170_FoldConstant1(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC1Op workspace at ws+3440 length ws+40
void f173_MidC1Op(void) {

	i8 v4402 = (i8)(intptr_t)(ws+3448);
	i8 v4403 = *(i8*)(intptr_t)v4402;
	i8 v4404 = (0U+v4403)+(i8)(+48);
	i1 v4405 = *(i1*)(intptr_t)v4404;
	i1 v4406 = (i1)+40;
	if (v4405==v4406) goto c01_03ca; else goto c01_03c9;

c01_03ca:;

	i8 v4407 = (i8)(intptr_t)(ws+3441);
	i1 v4408 = *(i1*)(intptr_t)v4407;
	i1 v4409 = (i1)+8;
	if (v4408==v4409) goto c01_03cc; else goto c01_03c8;

c01_03cc:;

	i8 v4410 = (i8)(intptr_t)(ws+3440);
	i1 v4411 = *(i1*)(intptr_t)v4410;
	i1 v4412 = (i1)+111;
	if (v4411==v4412) goto c01_03cb; else goto c01_03c8;

c01_03cb:;

	i8 v4413 = (i8)(intptr_t)(ws+3448);
	i8 v4414 = *(i8*)(intptr_t)v4413;
	i4 v4415 = *(i4*)(intptr_t)v4414;
	i4 v4416 = (i4)-2147483648;
	if (v4415==v4416) goto c01_03c9; else goto c01_03c8;

c01_03c8:;

	i8 v4417 = (i8)(intptr_t)(ws+3440);
	i1 v4418 = *(i1*)(intptr_t)v4417;
	*(i1*)(intptr_t)(ws+3480) = v4418;
	i8 v4419 = (i8)(intptr_t)(ws+3448);
	i8 v4420 = *(i8*)(intptr_t)v4419;
	*(i8*)(intptr_t)(ws+3488) = v4420;
	i8 v4421 = (i8)(intptr_t)(f170_FoldConstant1);

	((void(*)(void))(intptr_t)v4421)();

	i4 v4422 = *(i4*)(intptr_t)(ws+3496);
	i8 v4423 = (i8)(intptr_t)(ws+3464);
	*(i4*)(intptr_t)v4423 = v4422;

	i8 v4424 = (i8)(intptr_t)(ws+3464);
	i4 v4425 = *(i4*)(intptr_t)v4424;
	i8 v4426 = (i8)(intptr_t)(ws+3448);
	i8 v4427 = *(i8*)(intptr_t)v4426;
	*(i4*)(intptr_t)v4427 = v4425;

	i8 v4428 = (i8)(intptr_t)(ws+3448);
	i8 v4429 = *(i8*)(intptr_t)v4428;
	i8 v4430 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4430 = v4429;

	goto c01_03bf;

c01_03c9:;

	i8 v4431 = (i8)(intptr_t)(ws+3441);
	i1 v4432 = *(i1*)(intptr_t)v4431;
	*(i1*)(intptr_t)(ws+3624) = v4432;
	i8 v4433 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4433)();

	i1 v4434 = *(i1*)(intptr_t)(ws+3625);
	i8 v4435 = (i8)(intptr_t)(ws+3468);
	*(i1*)(intptr_t)v4435 = v4434;

	i8 v4436 = (i8)(intptr_t)(ws+3440);
	i1 v4437 = *(i1*)(intptr_t)v4436;
	i8 v4438 = (i8)(intptr_t)(ws+3468);
	i1 v4439 = *(i1*)(intptr_t)v4438;
	i1 v4440 = (0U+v4437)+v4439;
	*(i1*)(intptr_t)(ws+3648) = v4440;
	i8 v4441 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4441)();

	i8 v4442 = *(i8*)(intptr_t)(ws+3656);
	i8 v4443 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v4443 = v4442;

	i8 v4444 = (i8)(intptr_t)(ws+3472);
	i8 v4445 = *(i8*)(intptr_t)v4444;
	i8 v4446 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v4446 = v4445;

	i8 v4447 = (i8)(intptr_t)(ws+3448);
	i8 v4448 = *(i8*)(intptr_t)v4447;
	i8 v4449 = (i8)(intptr_t)(ws+3456);
	i8 v4450 = *(i8*)(intptr_t)v4449;
	i8 v4451 = (0U+v4450)+(i8)(+32);
	*(i8*)(intptr_t)v4451 = v4448;

c01_03bf:;

}

// GetPowerOfTwo workspace at ws+3624 length ws+5
void f174_GetPowerOfTwo(void) {

	i1 v4452 = (i1)+0;
	i8 v4453 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4453 = v4452;

	i4 v4454 = (i4)+0;
	i8 v4455 = (i8)(intptr_t)(ws+3624);
	i4 v4456 = *(i4*)(intptr_t)v4455;
	if ((s4)v4454<(s4)v4456) goto c01_03d4; else goto c01_03d3;

c01_03d4:;

	i8 v4457 = (i8)(intptr_t)(ws+3624);
	i4 v4458 = *(i4*)(intptr_t)v4457;
	i8 v4459 = (i8)(intptr_t)(ws+3624);
	i4 v4460 = *(i4*)(intptr_t)v4459;
	i4 v4461 = (0U+v4460)+(i4)(-1);
	i4 v4462 = (0U+v4458)&v4461;
	i4 v4463 = (i4)+0;
	if (v4462==v4463) goto c01_03d2; else goto c01_03d3;

c01_03d2:;

c01_03d5:;

	i8 v4464 = (i8)(intptr_t)(ws+3624);
	i4 v4465 = *(i4*)(intptr_t)v4464;
	i4 v4466 = (i4)+0;
	if (v4465==v4466) goto c01_03da; else goto c01_03d9;

c01_03d9:;

	i8 v4467 = (i8)(intptr_t)(ws+3628);
	i1 v4468 = *(i1*)(intptr_t)v4467;
	i1 v4469 = (0U+v4468)+(i1)(+1);
	i8 v4470 = (i8)(intptr_t)(ws+3628);
	*(i1*)(intptr_t)v4470 = v4469;

	i8 v4471 = (i8)(intptr_t)(ws+3624);
	i4 v4472 = *(i4*)(intptr_t)v4471;
	i1 v4473 = (i1)+1;
	i4 v4474 = ((s4)v4472)>>v4473;
	i8 v4475 = (i8)(intptr_t)(ws+3624);
	*(i4*)(intptr_t)v4475 = v4474;

	goto c01_03d5;

c01_03da:;

c01_03d3:;

c01_03cd:;

}
	void f168_NarrowConstant(void);
	void f168_NarrowConstant(void);
	void f171_CanFoldConstant2(void);
	void f172_FoldConstant2(void);
	void f140_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f174_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f140_MidConstant(void);
	void f174_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f140_MidConstant(void);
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

	i8 v4476 = (i8)(intptr_t)(ws+3512);
	i8 v4477 = *(i8*)(intptr_t)v4476;
	i8 v4478 = (0U+v4477)+(i8)(+48);
	i1 v4479 = *(i1*)(intptr_t)v4478;
	i1 v4480 = (i1)+40;
	if (v4479==v4480) goto c01_03de; else goto c01_03df;

c01_03de:;

	i8 v4481 = (i8)(intptr_t)(ws+3512);
	i8 v4482 = *(i8*)(intptr_t)v4481;
	i4 v4483 = *(i4*)(intptr_t)v4482;
	*(i4*)(intptr_t)(ws+3696) = v4483;
	i8 v4484 = (i8)(intptr_t)(ws+3512);
	i8 v4485 = *(i8*)(intptr_t)v4484;
	i8 v4486 = (0U+v4485)+(i8)(+24);
	i8 v4487 = *(i8*)(intptr_t)v4486;
	*(i8*)(intptr_t)(ws+3704) = v4487;
	i8 v4488 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4488)();

	i4 v4489 = *(i4*)(intptr_t)(ws+3712);
	i8 v4490 = (i8)(intptr_t)(ws+3536);
	*(i4*)(intptr_t)v4490 = v4489;

	i8 v4491 = (i8)(intptr_t)(ws+3536);
	i4 v4492 = *(i4*)(intptr_t)v4491;
	i8 v4493 = (i8)(intptr_t)(ws+3512);
	i8 v4494 = *(i8*)(intptr_t)v4493;
	*(i4*)(intptr_t)v4494 = v4492;

c01_03df:;

c01_03db:;

	i8 v4495 = (i8)(intptr_t)(ws+3520);
	i8 v4496 = *(i8*)(intptr_t)v4495;
	i8 v4497 = (0U+v4496)+(i8)(+48);
	i1 v4498 = *(i1*)(intptr_t)v4497;
	i1 v4499 = (i1)+40;
	if (v4498==v4499) goto c01_03e3; else goto c01_03e4;

c01_03e3:;

	i8 v4500 = (i8)(intptr_t)(ws+3520);
	i8 v4501 = *(i8*)(intptr_t)v4500;
	i4 v4502 = *(i4*)(intptr_t)v4501;
	*(i4*)(intptr_t)(ws+3696) = v4502;
	i8 v4503 = (i8)(intptr_t)(ws+3520);
	i8 v4504 = *(i8*)(intptr_t)v4503;
	i8 v4505 = (0U+v4504)+(i8)(+24);
	i8 v4506 = *(i8*)(intptr_t)v4505;
	*(i8*)(intptr_t)(ws+3704) = v4506;
	i8 v4507 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v4507)();

	i4 v4508 = *(i4*)(intptr_t)(ws+3712);
	i8 v4509 = (i8)(intptr_t)(ws+3540);
	*(i4*)(intptr_t)v4509 = v4508;

	i8 v4510 = (i8)(intptr_t)(ws+3540);
	i4 v4511 = *(i4*)(intptr_t)v4510;
	i8 v4512 = (i8)(intptr_t)(ws+3520);
	i8 v4513 = *(i8*)(intptr_t)v4512;
	*(i4*)(intptr_t)v4513 = v4511;

c01_03e4:;

c01_03e0:;

	i8 v4514 = (i8)(intptr_t)(ws+3504);
	i1 v4515 = *(i1*)(intptr_t)v4514;
	i1 v4516 = (i1)+131;
	if (v4515==v4516) goto c01_03f1; else goto c01_03ef;

c01_03f1:;

	i8 v4517 = (i8)(intptr_t)(ws+3520);
	i8 v4518 = *(i8*)(intptr_t)v4517;
	i8 v4519 = (0U+v4518)+(i8)(+48);
	i1 v4520 = *(i1*)(intptr_t)v4519;
	i1 v4521 = (i1)+40;
	if (v4520==v4521) goto c01_03f0; else goto c01_03ef;

c01_03f0:;

	i8 v4522 = (i8)(intptr_t)(ws+3505);
	i1 v4523 = *(i1*)(intptr_t)v4522;
	i1 v4524 = (i1)+8;
	if (v4523==v4524) goto c01_03f2; else goto c01_03ee;

c01_03f2:;

	i8 v4525 = (i8)(intptr_t)(ws+3520);
	i8 v4526 = *(i8*)(intptr_t)v4525;
	i4 v4527 = *(i4*)(intptr_t)v4526;
	i4 v4528 = (i4)-2147483648;
	if (v4527==v4528) goto c01_03ef; else goto c01_03ee;

c01_03ee:;

	i8 v4529 = (i8)(intptr_t)(ws+3520);
	i8 v4530 = *(i8*)(intptr_t)v4529;
	i4 v4531 = *(i4*)(intptr_t)v4530;
	i4 v4532 = -v4531;
	i8 v4533 = (i8)(intptr_t)(ws+3520);
	i8 v4534 = *(i8*)(intptr_t)v4533;
	*(i4*)(intptr_t)v4534 = v4532;

	i1 v4535 = (i1)+156;
	i8 v4536 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4536 = v4535;

c01_03ef:;

c01_03e5:;

	i8 v4537 = (i8)(intptr_t)(ws+3504);
	i1 v4538 = *(i1*)(intptr_t)v4537;
	i1 v4539 = (i1)+156;
	if (v4538<v4539) goto c01_03f7; else goto c01_03f6;

c01_03f6:;

	i8 v4540 = (i8)(intptr_t)(ws+3512);
	i8 v4541 = *(i8*)(intptr_t)v4540;
	i8 v4542 = (0U+v4541)+(i8)(+48);
	i1 v4543 = *(i1*)(intptr_t)v4542;
	i1 v4544 = (i1)+40;
	if (v4543==v4544) goto c01_03fb; else goto c01_03fc;

c01_03fb:;

	i8 v4545 = (i8)(intptr_t)(ws+3512);
	i8 v4546 = *(i8*)(intptr_t)v4545;
	i8 v4547 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4547 = v4546;

	i8 v4548 = (i8)(intptr_t)(ws+3520);
	i8 v4549 = *(i8*)(intptr_t)v4548;
	i8 v4550 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4550 = v4549;

	i8 v4551 = (i8)(intptr_t)(ws+3544);
	i8 v4552 = *(i8*)(intptr_t)v4551;
	i8 v4553 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4553 = v4552;

c01_03fc:;

c01_03f8:;

	i8 v4554 = (i8)(intptr_t)(ws+3520);
	i8 v4555 = *(i8*)(intptr_t)v4554;
	i8 v4556 = (0U+v4555)+(i8)(+48);
	i1 v4557 = *(i1*)(intptr_t)v4556;
	i1 v4558 = (i1)+40;
	if (v4557==v4558) goto c01_040a; else goto c01_0407;

c01_040a:;

	i8 v4559 = (i8)(intptr_t)(ws+3512);
	i8 v4560 = *(i8*)(intptr_t)v4559;
	i8 v4561 = (0U+v4560)+(i8)(+48);
	i1 v4562 = *(i1*)(intptr_t)v4561;
	i8 v4563 = (i8)(intptr_t)(ws+3504);
	i1 v4564 = *(i1*)(intptr_t)v4563;
	if (v4562<v4564) goto c01_0407; else goto c01_0409;

c01_0409:;

	i8 v4565 = (i8)(intptr_t)(ws+3504);
	i1 v4566 = *(i1*)(intptr_t)v4565;
	i1 v4567 = (0U+v4566)+(i1)(+4);
	i8 v4568 = (i8)(intptr_t)(ws+3512);
	i8 v4569 = *(i8*)(intptr_t)v4568;
	i8 v4570 = (0U+v4569)+(i8)(+48);
	i1 v4571 = *(i1*)(intptr_t)v4570;
	if (v4567<v4571) goto c01_0407; else goto c01_0408;

c01_0408:;

	i8 v4572 = (i8)(intptr_t)(ws+3512);
	i8 v4573 = *(i8*)(intptr_t)v4572;
	i8 v4574 = (0U+v4573)+(i8)(+40);
	i8 v4575 = *(i8*)(intptr_t)v4574;
	i8 v4576 = (0U+v4575)+(i8)(+48);
	i1 v4577 = *(i1*)(intptr_t)v4576;
	i1 v4578 = (i1)+40;
	if (v4577==v4578) goto c01_0406; else goto c01_0407;

c01_0406:;

	i8 v4579 = (i8)(intptr_t)(ws+3504);
	i1 v4580 = *(i1*)(intptr_t)v4579;
	*(i1*)(intptr_t)(ws+3624) = v4580;
	i8 v4581 = (i8)(intptr_t)(ws+3505);
	i1 v4582 = *(i1*)(intptr_t)v4581;
	*(i1*)(intptr_t)(ws+3625) = v4582;
	i8 v4583 = (i8)(intptr_t)(ws+3512);
	i8 v4584 = *(i8*)(intptr_t)v4583;
	i8 v4585 = (0U+v4584)+(i8)(+40);
	i8 v4586 = *(i8*)(intptr_t)v4585;
	*(i8*)(intptr_t)(ws+3632) = v4586;
	i8 v4587 = (i8)(intptr_t)(ws+3520);
	i8 v4588 = *(i8*)(intptr_t)v4587;
	*(i8*)(intptr_t)(ws+3640) = v4588;
	i8 v4589 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4589)();

	i1 v4590 = *(i1*)(intptr_t)(ws+3648);
	i8 v4591 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v4591 = v4590;

	i8 v4592 = (i8)(intptr_t)(ws+3552);
	i1 v4593 = *(i1*)(intptr_t)v4592;
	i1 v4594 = (i1)+0;
	if (v4593==v4594) goto c01_040f; else goto c01_040e;

c01_040e:;

	i8 v4595 = (i8)(intptr_t)(ws+3504);
	i1 v4596 = *(i1*)(intptr_t)v4595;
	*(i1*)(intptr_t)(ws+3624) = v4596;
	i8 v4597 = (i8)(intptr_t)(ws+3512);
	i8 v4598 = *(i8*)(intptr_t)v4597;
	i8 v4599 = (0U+v4598)+(i8)(+40);
	i8 v4600 = *(i8*)(intptr_t)v4599;
	*(i8*)(intptr_t)(ws+3632) = v4600;
	i8 v4601 = (i8)(intptr_t)(ws+3520);
	i8 v4602 = *(i8*)(intptr_t)v4601;
	*(i8*)(intptr_t)(ws+3640) = v4602;
	i8 v4603 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v4603)();

	i4 v4604 = *(i4*)(intptr_t)(ws+3648);
	i8 v4605 = (i8)(intptr_t)(ws+3556);
	*(i4*)(intptr_t)v4605 = v4604;

	i8 v4606 = (i8)(intptr_t)(ws+3556);
	i4 v4607 = *(i4*)(intptr_t)v4606;
	*(i4*)(intptr_t)(ws+3624) = v4607;
	i8 v4608 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v4608)();

	i8 v4609 = *(i8*)(intptr_t)(ws+3632);
	i8 v4610 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v4610 = v4609;

	i8 v4611 = (i8)(intptr_t)(ws+3560);
	i8 v4612 = *(i8*)(intptr_t)v4611;
	i8 v4613 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4613 = v4612;

	i8 v4614 = (i8)(intptr_t)(ws+3520);
	i8 v4615 = *(i8*)(intptr_t)v4614;
	*(i8*)(intptr_t)(ws+3624) = v4615;
	i8 v4616 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4616)();

	i8 v4617 = (i8)(intptr_t)(ws+3544);
	i8 v4618 = *(i8*)(intptr_t)v4617;
	i8 v4619 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4619 = v4618;

	i8 v4620 = (i8)(intptr_t)(ws+3512);
	i8 v4621 = *(i8*)(intptr_t)v4620;
	i8 v4622 = (0U+v4621)+(i8)(+32);
	i8 v4623 = *(i8*)(intptr_t)v4622;
	i8 v4624 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4624 = v4623;

	i8 v4625 = (i8)+0;
	i8 v4626 = (i8)(intptr_t)(ws+3512);
	i8 v4627 = *(i8*)(intptr_t)v4626;
	i8 v4628 = (0U+v4627)+(i8)(+32);
	*(i8*)(intptr_t)v4628 = v4625;

	i8 v4629 = (i8)(intptr_t)(ws+3512);
	i8 v4630 = *(i8*)(intptr_t)v4629;
	*(i8*)(intptr_t)(ws+3624) = v4630;
	i8 v4631 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4631)();

	i8 v4632 = (i8)(intptr_t)(ws+3544);
	i8 v4633 = *(i8*)(intptr_t)v4632;
	i8 v4634 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v4634 = v4633;

c01_040f:;

c01_040b:;

c01_0407:;

c01_03fd:;

c01_03f7:;

c01_03f3:;

	i8 v4635 = (i8)(intptr_t)(ws+3512);
	i8 v4636 = *(i8*)(intptr_t)v4635;
	i8 v4637 = (0U+v4636)+(i8)(+48);
	i1 v4638 = *(i1*)(intptr_t)v4637;
	i1 v4639 = (i1)+40;
	if (v4638==v4639) goto c01_0416; else goto c01_0417;

c01_0417:;

	i8 v4640 = (i8)(intptr_t)(ws+3520);
	i8 v4641 = *(i8*)(intptr_t)v4640;
	i8 v4642 = (0U+v4641)+(i8)(+48);
	i1 v4643 = *(i1*)(intptr_t)v4642;
	i1 v4644 = (i1)+40;
	if (v4643==v4644) goto c01_0415; else goto c01_0416;

c01_0415:;

	i8 v4645 = (i8)(intptr_t)(ws+3504);
	i1 v4646 = *(i1*)(intptr_t)v4645;
	i1 v4647 = (i1)+161;
	if (v4646==v4647) goto c01_041d; else goto c01_041f;

c01_041f:;

	i8 v4648 = (i8)(intptr_t)(ws+3504);
	i1 v4649 = *(i1*)(intptr_t)v4648;
	i1 v4650 = (i1)+136;
	if (v4649==v4650) goto c01_041d; else goto c01_041e;

c01_041d:;

	i8 v4651 = (i8)(intptr_t)(ws+3520);
	i8 v4652 = *(i8*)(intptr_t)v4651;
	i4 v4653 = *(i4*)(intptr_t)v4652;
	i8 v4654 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4654 = v4653;

	i8 v4655 = (i8)(intptr_t)(ws+3568);
	i4 v4656 = *(i4*)(intptr_t)v4655;
	*(i4*)(intptr_t)(ws+3624) = v4656;
	i8 v4657 = (i8)(intptr_t)(f174_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4657)();

	i1 v4658 = *(i1*)(intptr_t)(ws+3628);
	i8 v4659 = (i8)(intptr_t)(ws+3572);
	*(i1*)(intptr_t)v4659 = v4658;

	i8 v4660 = (i8)(intptr_t)(ws+3572);
	i1 v4661 = *(i1*)(intptr_t)v4660;
	i8 v4662 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4662 = v4661;

	i8 v4663 = (i8)(intptr_t)(ws+3573);
	i1 v4664 = *(i1*)(intptr_t)v4663;
	i1 v4665 = (i1)+0;
	if (v4664==v4665) goto c01_0424; else goto c01_0423;

c01_0423:;

	i8 v4666 = (i8)(intptr_t)(ws+3520);
	i8 v4667 = *(i8*)(intptr_t)v4666;
	*(i8*)(intptr_t)(ws+3624) = v4667;
	i8 v4668 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4668)();

	i8 v4669 = (i8)(intptr_t)(ws+3573);
	i1 v4670 = *(i1*)(intptr_t)v4669;
	i1 v4671 = (0U+v4670)+(i1)(-1);
	i4 v4672 = v4671;
	*(i4*)(intptr_t)(ws+3624) = v4672;
	i8 v4673 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v4673)();

	i8 v4674 = *(i8*)(intptr_t)(ws+3632);
	i8 v4675 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v4675 = v4674;

	i8 v4676 = (i8)(intptr_t)(ws+3576);
	i8 v4677 = *(i8*)(intptr_t)v4676;
	i8 v4678 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4678 = v4677;

	i8 v4679 = (i8)(intptr_t)(ws+3504);
	i1 v4680 = *(i1*)(intptr_t)v4679;

	if (v4680 != (i1)(+161)) goto c01_0426;

	i1 v4681 = (i1)+116;
	i8 v4682 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4682 = v4681;

	goto c01_0425;

c01_0426:;

	if (v4680 != (i1)(+136)) goto c01_0427;

	i1 v4683 = (i1)+121;
	i8 v4684 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4684 = v4683;

c01_0427:;

c01_0425:;


c01_0424:;

c01_0420:;

c01_041e:;

c01_0418:;

	i8 v4685 = (i8)(intptr_t)(ws+3504);
	i1 v4686 = *(i1*)(intptr_t)v4685;
	i1 v4687 = (i1)+146;
	if (v4686==v4687) goto c01_042b; else goto c01_042c;

c01_042b:;

	i8 v4688 = (i8)(intptr_t)(ws+3520);
	i8 v4689 = *(i8*)(intptr_t)v4688;
	i4 v4690 = *(i4*)(intptr_t)v4689;
	i8 v4691 = (i8)(intptr_t)(ws+3568);
	*(i4*)(intptr_t)v4691 = v4690;

	i8 v4692 = (i8)(intptr_t)(ws+3568);
	i4 v4693 = *(i4*)(intptr_t)v4692;
	*(i4*)(intptr_t)(ws+3624) = v4693;
	i8 v4694 = (i8)(intptr_t)(f174_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4694)();

	i1 v4695 = *(i1*)(intptr_t)(ws+3628);
	i8 v4696 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v4696 = v4695;

	i8 v4697 = (i8)(intptr_t)(ws+3584);
	i1 v4698 = *(i1*)(intptr_t)v4697;
	i8 v4699 = (i8)(intptr_t)(ws+3573);
	*(i1*)(intptr_t)v4699 = v4698;

	i8 v4700 = (i8)(intptr_t)(ws+3573);
	i1 v4701 = *(i1*)(intptr_t)v4700;
	i1 v4702 = (i1)+0;
	if (v4701==v4702) goto c01_0431; else goto c01_0430;

c01_0430:;

	i8 v4703 = (i8)(intptr_t)(ws+3520);
	i8 v4704 = *(i8*)(intptr_t)v4703;
	*(i8*)(intptr_t)(ws+3624) = v4704;
	i8 v4705 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4705)();

	i8 v4706 = (i8)(intptr_t)(ws+3568);
	i4 v4707 = *(i4*)(intptr_t)v4706;
	i4 v4708 = (0U+v4707)+(i4)(-1);
	*(i4*)(intptr_t)(ws+3624) = v4708;
	i8 v4709 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v4709)();

	i8 v4710 = *(i8*)(intptr_t)(ws+3632);
	i8 v4711 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4711 = v4710;

	i8 v4712 = (i8)(intptr_t)(ws+3592);
	i8 v4713 = *(i8*)(intptr_t)v4712;
	i8 v4714 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4714 = v4713;

	i1 v4715 = (i1)+166;
	i8 v4716 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v4716 = v4715;

c01_0431:;

c01_042d:;

c01_042c:;

c01_0428:;

	i8 v4717 = (i8)(intptr_t)(ws+3504);
	i1 v4718 = *(i1*)(intptr_t)v4717;
	i1 v4719 = (i1)+116;
	if (v4718==v4719) goto c01_0439; else goto c01_043c;

c01_043c:;

	i8 v4720 = (i8)(intptr_t)(ws+3504);
	i1 v4721 = *(i1*)(intptr_t)v4720;
	i1 v4722 = (i1)+121;
	if (v4721==v4722) goto c01_0439; else goto c01_043b;

c01_043b:;

	i8 v4723 = (i8)(intptr_t)(ws+3504);
	i1 v4724 = *(i1*)(intptr_t)v4723;
	i1 v4725 = (i1)+126;
	if (v4724==v4725) goto c01_0439; else goto c01_043a;

c01_0439:;

	i8 v4726 = (i8)(intptr_t)(ws+3520);
	i8 v4727 = *(i8*)(intptr_t)v4726;
	i4 v4728 = *(i4*)(intptr_t)v4727;
	i4 v4729 = (i4)+0;
	if (v4728==v4729) goto c01_0440; else goto c01_0441;

c01_0440:;

	i8 v4730 = (i8)(intptr_t)(ws+3520);
	i8 v4731 = *(i8*)(intptr_t)v4730;
	*(i8*)(intptr_t)(ws+3624) = v4731;
	i8 v4732 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4732)();

	i8 v4733 = (i8)(intptr_t)(ws+3512);
	i8 v4734 = *(i8*)(intptr_t)v4733;
	i8 v4735 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4735 = v4734;

	return;

c01_0441:;

c01_043d:;

c01_043a:;

c01_0432:;

	i8 v4736 = (i8)(intptr_t)(ws+3504);
	i1 v4737 = *(i1*)(intptr_t)v4736;
	i1 v4738 = (i1)+156;
	if (v4737==v4738) goto c01_0447; else goto c01_0449;

c01_0449:;

	i8 v4739 = (i8)(intptr_t)(ws+3504);
	i1 v4740 = *(i1*)(intptr_t)v4739;
	i1 v4741 = (i1)+131;
	if (v4740==v4741) goto c01_0447; else goto c01_0448;

c01_0447:;

	i8 v4742 = (i8)(intptr_t)(ws+3520);
	i8 v4743 = *(i8*)(intptr_t)v4742;
	i4 v4744 = *(i4*)(intptr_t)v4743;
	i4 v4745 = (i4)+0;
	if (v4744==v4745) goto c01_044d; else goto c01_044e;

c01_044d:;

	i8 v4746 = (i8)(intptr_t)(ws+3520);
	i8 v4747 = *(i8*)(intptr_t)v4746;
	*(i8*)(intptr_t)(ws+3624) = v4747;
	i8 v4748 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4748)();

	i8 v4749 = (i8)(intptr_t)(ws+3512);
	i8 v4750 = *(i8*)(intptr_t)v4749;
	i8 v4751 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4751 = v4750;

	return;

c01_044e:;

c01_044a:;

	i8 v4752 = (i8)(intptr_t)(ws+3512);
	i8 v4753 = *(i8*)(intptr_t)v4752;
	i8 v4754 = (0U+v4753)+(i8)(+48);
	i1 v4755 = *(i1*)(intptr_t)v4754;
	i1 v4756 = (i1)+42;
	if (v4755==v4756) goto c01_0452; else goto c01_0453;

c01_0452:;

	i8 v4757 = (i8)(intptr_t)(ws+3520);
	i8 v4758 = *(i8*)(intptr_t)v4757;
	i4 v4759 = *(i4*)(intptr_t)v4758;
	i2 v4760 = (s2)(s4)v4759;
	i8 v4761 = (i8)(intptr_t)(ws+3600);
	*(i2*)(intptr_t)v4761 = v4760;

	i8 v4762 = (i8)(intptr_t)(ws+3504);
	i1 v4763 = *(i1*)(intptr_t)v4762;

	if (v4763 != (i1)(+156)) goto c01_0455;

	i8 v4764 = (i8)(intptr_t)(ws+3512);
	i8 v4765 = *(i8*)(intptr_t)v4764;
	i8 v4766 = (0U+v4765)+(i8)(+8);
	i2 v4767 = *(i2*)(intptr_t)v4766;
	i8 v4768 = (i8)(intptr_t)(ws+3600);
	i2 v4769 = *(i2*)(intptr_t)v4768;
	i2 v4770 = (0U+v4767)+v4769;
	i8 v4771 = (i8)(intptr_t)(ws+3512);
	i8 v4772 = *(i8*)(intptr_t)v4771;
	i8 v4773 = (0U+v4772)+(i8)(+8);
	*(i2*)(intptr_t)v4773 = v4770;

	i8 v4774 = (i8)(intptr_t)(ws+3520);
	i8 v4775 = *(i8*)(intptr_t)v4774;
	*(i8*)(intptr_t)(ws+3624) = v4775;
	i8 v4776 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4776)();

	i8 v4777 = (i8)(intptr_t)(ws+3512);
	i8 v4778 = *(i8*)(intptr_t)v4777;
	i8 v4779 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4779 = v4778;

	return;

c01_0455:;

	if (v4763 != (i1)(+131)) goto c01_0456;

	i8 v4780 = (i8)(intptr_t)(ws+3512);
	i8 v4781 = *(i8*)(intptr_t)v4780;
	i8 v4782 = (0U+v4781)+(i8)(+8);
	i2 v4783 = *(i2*)(intptr_t)v4782;
	i8 v4784 = (i8)(intptr_t)(ws+3600);
	i2 v4785 = *(i2*)(intptr_t)v4784;
	i2 v4786 = (0U+v4783)-v4785;
	i8 v4787 = (i8)(intptr_t)(ws+3512);
	i8 v4788 = *(i8*)(intptr_t)v4787;
	i8 v4789 = (0U+v4788)+(i8)(+8);
	*(i2*)(intptr_t)v4789 = v4786;

	i8 v4790 = (i8)(intptr_t)(ws+3520);
	i8 v4791 = *(i8*)(intptr_t)v4790;
	*(i8*)(intptr_t)(ws+3624) = v4791;
	i8 v4792 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4792)();

	i8 v4793 = (i8)(intptr_t)(ws+3512);
	i8 v4794 = *(i8*)(intptr_t)v4793;
	i8 v4795 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4795 = v4794;

	return;

c01_0456:;

c01_0454:;


c01_0453:;

c01_044f:;

c01_0448:;

c01_0442:;

c01_0416:;

c01_0410:;

	i8 v4796 = (i8)(intptr_t)(ws+3512);
	i8 v4797 = *(i8*)(intptr_t)v4796;
	i8 v4798 = (0U+v4797)+(i8)(+48);
	i1 v4799 = *(i1*)(intptr_t)v4798;
	i1 v4800 = (i1)+40;
	if (v4799==v4800) goto c01_045e; else goto c01_045d;

c01_045e:;

	i8 v4801 = (i8)(intptr_t)(ws+3520);
	i8 v4802 = *(i8*)(intptr_t)v4801;
	i8 v4803 = (0U+v4802)+(i8)(+48);
	i1 v4804 = *(i1*)(intptr_t)v4803;
	i1 v4805 = (i1)+40;
	if (v4804==v4805) goto c01_045c; else goto c01_045d;

c01_045c:;

	i8 v4806 = (i8)(intptr_t)(ws+3504);
	i1 v4807 = *(i1*)(intptr_t)v4806;
	*(i1*)(intptr_t)(ws+3624) = v4807;
	i8 v4808 = (i8)(intptr_t)(ws+3505);
	i1 v4809 = *(i1*)(intptr_t)v4808;
	*(i1*)(intptr_t)(ws+3625) = v4809;
	i8 v4810 = (i8)(intptr_t)(ws+3512);
	i8 v4811 = *(i8*)(intptr_t)v4810;
	*(i8*)(intptr_t)(ws+3632) = v4811;
	i8 v4812 = (i8)(intptr_t)(ws+3520);
	i8 v4813 = *(i8*)(intptr_t)v4812;
	*(i8*)(intptr_t)(ws+3640) = v4813;
	i8 v4814 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4814)();

	i1 v4815 = *(i1*)(intptr_t)(ws+3648);
	i8 v4816 = (i8)(intptr_t)(ws+3602);
	*(i1*)(intptr_t)v4816 = v4815;

	i8 v4817 = (i8)(intptr_t)(ws+3602);
	i1 v4818 = *(i1*)(intptr_t)v4817;
	i1 v4819 = (i1)+0;
	if (v4818==v4819) goto c01_0463; else goto c01_0462;

c01_0462:;

	i8 v4820 = (i8)(intptr_t)(ws+3504);
	i1 v4821 = *(i1*)(intptr_t)v4820;
	*(i1*)(intptr_t)(ws+3624) = v4821;
	i8 v4822 = (i8)(intptr_t)(ws+3512);
	i8 v4823 = *(i8*)(intptr_t)v4822;
	*(i8*)(intptr_t)(ws+3632) = v4823;
	i8 v4824 = (i8)(intptr_t)(ws+3520);
	i8 v4825 = *(i8*)(intptr_t)v4824;
	*(i8*)(intptr_t)(ws+3640) = v4825;
	i8 v4826 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v4826)();

	i4 v4827 = *(i4*)(intptr_t)(ws+3648);
	i8 v4828 = (i8)(intptr_t)(ws+3604);
	*(i4*)(intptr_t)v4828 = v4827;

	i8 v4829 = (i8)(intptr_t)(ws+3604);
	i4 v4830 = *(i4*)(intptr_t)v4829;
	i8 v4831 = (i8)(intptr_t)(ws+3512);
	i8 v4832 = *(i8*)(intptr_t)v4831;
	*(i4*)(intptr_t)v4832 = v4830;

	i8 v4833 = (i8)(intptr_t)(ws+3520);
	i8 v4834 = *(i8*)(intptr_t)v4833;
	*(i8*)(intptr_t)(ws+3624) = v4834;
	i8 v4835 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4835)();

	i8 v4836 = (i8)(intptr_t)(ws+3512);
	i8 v4837 = *(i8*)(intptr_t)v4836;
	i8 v4838 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4838 = v4837;

	return;

c01_0463:;

c01_045f:;

c01_045d:;

c01_0457:;

	i8 v4839 = (i8)(intptr_t)(ws+3505);
	i1 v4840 = *(i1*)(intptr_t)v4839;
	*(i1*)(intptr_t)(ws+3624) = v4840;
	i8 v4841 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4841)();

	i1 v4842 = *(i1*)(intptr_t)(ws+3625);
	i8 v4843 = (i8)(intptr_t)(ws+3608);
	*(i1*)(intptr_t)v4843 = v4842;

	i8 v4844 = (i8)(intptr_t)(ws+3504);
	i1 v4845 = *(i1*)(intptr_t)v4844;
	i8 v4846 = (i8)(intptr_t)(ws+3608);
	i1 v4847 = *(i1*)(intptr_t)v4846;
	i1 v4848 = (0U+v4845)+v4847;
	*(i1*)(intptr_t)(ws+3648) = v4848;
	i8 v4849 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4849)();

	i8 v4850 = *(i8*)(intptr_t)(ws+3656);
	i8 v4851 = (i8)(intptr_t)(ws+3616);
	*(i8*)(intptr_t)v4851 = v4850;

	i8 v4852 = (i8)(intptr_t)(ws+3616);
	i8 v4853 = *(i8*)(intptr_t)v4852;
	i8 v4854 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4854 = v4853;

	i8 v4855 = (i8)(intptr_t)(ws+3512);
	i8 v4856 = *(i8*)(intptr_t)v4855;
	i8 v4857 = (i8)(intptr_t)(ws+3528);
	i8 v4858 = *(i8*)(intptr_t)v4857;
	i8 v4859 = (0U+v4858)+(i8)(+32);
	*(i8*)(intptr_t)v4859 = v4856;

	i8 v4860 = (i8)(intptr_t)(ws+3520);
	i8 v4861 = *(i8*)(intptr_t)v4860;
	i8 v4862 = (i8)(intptr_t)(ws+3528);
	i8 v4863 = *(i8*)(intptr_t)v4862;
	i8 v4864 = (0U+v4863)+(i8)(+40);
	*(i8*)(intptr_t)v4864 = v4861;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidCCast workspace at ws+3504 length ws+48
void f176_MidCCast(void) {

	i8 v4865 = (i8)(intptr_t)(ws+3512);
	i8 v4866 = *(i8*)(intptr_t)v4865;
	i8 v4867 = (0U+v4866)+(i8)(+48);
	i1 v4868 = *(i1*)(intptr_t)v4867;
	i1 v4869 = (i1)+40;
	if (v4868==v4869) goto c01_0467; else goto c01_0468;

c01_0467:;

	i8 v4870 = (i8)(intptr_t)(ws+3504);
	i1 v4871 = *(i1*)(intptr_t)v4870;
	i1 v4872 = (i1)+8;
	if (v4871==v4872) goto c01_0473; else goto c01_0470;

c01_0473:;

	i8 v4873 = (i8)(intptr_t)(ws+3520);
	i1 v4874 = *(i1*)(intptr_t)v4873;
	i1 v4875 = (i1)+0;
	if (v4874==v4875) goto c01_0472; else goto c01_0470;

c01_0472:;

	i8 v4876 = (i8)(intptr_t)(ws+3512);
	i8 v4877 = *(i8*)(intptr_t)v4876;
	i8 v4878 = (0U+v4877)+(i8)(+24);
	i8 v4879 = *(i8*)(intptr_t)v4878;
	i8 v4880 = (i8)+0;
	if (v4879==v4880) goto c01_0470; else goto c01_0471;

c01_0470:;

	i8 v4881 = (i8)(intptr_t)(ws+3512);
	i8 v4882 = *(i8*)(intptr_t)v4881;
	i8 v4883 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4883 = v4882;

	return;

c01_0471:;

c01_0469:;

	i8 v4884 = (i8)(intptr_t)(ws+3512);
	i8 v4885 = *(i8*)(intptr_t)v4884;
	i8 v4886 = (0U+v4885)+(i8)(+24);
	i8 v4887 = *(i8*)(intptr_t)v4886;
	i8 v4888 = (0U+v4887)+(i8)(+48);
	i2 v4889 = *(i2*)(intptr_t)v4888;
	i2 v4890 = (i2)+4;
	if (v4889==v4890) goto c01_047b; else goto c01_0479;

c01_047b:;

	i8 v4891 = (i8)(intptr_t)(ws+3512);
	i8 v4892 = *(i8*)(intptr_t)v4891;
	i4 v4893 = *(i4*)(intptr_t)v4892;
	i4 v4894 = (i4)+0;
	if ((s4)v4893<(s4)v4894) goto c01_047a; else goto c01_0479;

c01_0479:;

	i8 v4895 = (i8)(intptr_t)(ws+3512);
	i8 v4896 = *(i8*)(intptr_t)v4895;
	i8 v4897 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4897 = v4896;

	return;

c01_047a:;

c01_0474:;

c01_0468:;

c01_0464:;

	i8 v4898 = (i8)(intptr_t)(ws+3512);
	i8 v4899 = *(i8*)(intptr_t)v4898;
	i8 v4900 = (0U+v4899)+(i8)(+24);
	i8 v4901 = *(i8*)(intptr_t)v4900;
	i8 v4902 = (0U+v4901)+(i8)(+48);
	i2 v4903 = *(i2*)(intptr_t)v4902;
	i1 v4904 = v4903;
	i8 v4905 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v4905 = v4904;

	i8 v4906 = (i8)(intptr_t)(ws+3536);
	i1 v4907 = *(i1*)(intptr_t)v4906;
	i8 v4908 = (i8)(intptr_t)(ws+3504);
	i1 v4909 = *(i1*)(intptr_t)v4908;
	if (v4907==v4909) goto c01_047f; else goto c01_0480;

c01_047f:;

	i8 v4910 = (i8)(intptr_t)(ws+3512);
	i8 v4911 = *(i8*)(intptr_t)v4910;
	i8 v4912 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4912 = v4911;

	goto c01_047c;

c01_0480:;

	i8 v4913 = (i8)(intptr_t)(ws+3536);
	i1 v4914 = *(i1*)(intptr_t)v4913;

	if (v4914 != (i1)(+1)) goto c01_0482;

	i1 v4915 = (i1)+86;
	i8 v4916 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4916 = v4915;

	goto c01_0481;

c01_0482:;

	if (v4914 != (i1)(+2)) goto c01_0483;

	i1 v4917 = (i1)+91;
	i8 v4918 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4918 = v4917;

	goto c01_0481;

c01_0483:;

	if (v4914 != (i1)(+4)) goto c01_0484;

	i1 v4919 = (i1)+96;
	i8 v4920 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4920 = v4919;

	goto c01_0481;

c01_0484:;

	if (v4914 != (i1)(+8)) goto c01_0485;

	i1 v4921 = (i1)+101;
	i8 v4922 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v4922 = v4921;

c01_0485:;

c01_0481:;


	i8 v4923 = (i8)(intptr_t)(ws+3504);
	i1 v4924 = *(i1*)(intptr_t)v4923;
	*(i1*)(intptr_t)(ws+3624) = v4924;
	i8 v4925 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4925)();

	i1 v4926 = *(i1*)(intptr_t)(ws+3625);
	i8 v4927 = (i8)(intptr_t)(ws+3538);
	*(i1*)(intptr_t)v4927 = v4926;

	i8 v4928 = (i8)(intptr_t)(ws+3537);
	i1 v4929 = *(i1*)(intptr_t)v4928;
	i8 v4930 = (i8)(intptr_t)(ws+3538);
	i1 v4931 = *(i1*)(intptr_t)v4930;
	i1 v4932 = (0U+v4929)+v4931;
	*(i1*)(intptr_t)(ws+3648) = v4932;
	i8 v4933 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4933)();

	i8 v4934 = *(i8*)(intptr_t)(ws+3656);
	i8 v4935 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v4935 = v4934;

	i8 v4936 = (i8)(intptr_t)(ws+3544);
	i8 v4937 = *(i8*)(intptr_t)v4936;
	i8 v4938 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4938 = v4937;

	i8 v4939 = (i8)(intptr_t)(ws+3512);
	i8 v4940 = *(i8*)(intptr_t)v4939;
	i8 v4941 = (i8)(intptr_t)(ws+3528);
	i8 v4942 = *(i8*)(intptr_t)v4941;
	i8 v4943 = (0U+v4942)+(i8)(+32);
	*(i8*)(intptr_t)v4943 = v4940;

	i8 v4944 = (i8)(intptr_t)(ws+3520);
	i1 v4945 = *(i1*)(intptr_t)v4944;
	i8 v4946 = (i8)(intptr_t)(ws+3528);
	i8 v4947 = *(i8*)(intptr_t)v4946;
	*(i1*)(intptr_t)v4947 = v4945;

c01_047c:;

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+3608 length ws+1
void f177_E_b8(void) {

	i8 v4948 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3616) = v4948;
	i8 v4949 = (i8)(intptr_t)(ws+3608);
	i1 v4950 = *(i1*)(intptr_t)v4949;
	*(i1*)(intptr_t)(ws+3624) = v4950;
	i8 v4951 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v4951)();

}
	void f177_E_b8(void);
	void f177_E_b8(void);

// E_b16 workspace at ws+3584 length ws+2
void f178_E_b16(void) {

	i8 v4952 = (i8)(intptr_t)(ws+3584);
	i2 v4953 = *(i2*)(intptr_t)v4952;
	i1 v4954 = v4953;
	*(i1*)(intptr_t)(ws+3608) = v4954;
	i8 v4955 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4955)();

	i8 v4956 = (i8)(intptr_t)(ws+3584);
	i2 v4957 = *(i2*)(intptr_t)v4956;
	i1 v4958 = (i1)+8;
	i2 v4959 = ((i2)v4957)>>v4958;
	i1 v4960 = v4959;
	*(i1*)(intptr_t)(ws+3608) = v4960;
	i8 v4961 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v4961)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);

// E_b32 workspace at ws+3576 length ws+4
void f179_E_b32(void) {

	i8 v4962 = (i8)(intptr_t)(ws+3576);
	i4 v4963 = *(i4*)(intptr_t)v4962;
	i2 v4964 = v4963;
	*(i2*)(intptr_t)(ws+3584) = v4964;
	i8 v4965 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4965)();

	i8 v4966 = (i8)(intptr_t)(ws+3576);
	i4 v4967 = *(i4*)(intptr_t)v4966;
	i1 v4968 = (i1)+16;
	i4 v4969 = ((i4)v4967)>>v4968;
	i2 v4970 = v4969;
	*(i2*)(intptr_t)(ws+3584) = v4970;
	i8 v4971 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4971)();

}
	void f178_E_b16(void);

// E_bsize workspace at ws+3576 length ws+2
void f180_E_bsize(void) {

	i8 v4972 = (i8)(intptr_t)(ws+3576);
	i2 v4973 = *(i2*)(intptr_t)v4972;
	*(i2*)(intptr_t)(ws+3584) = v4973;
	i8 v4974 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v4974)();

}
	void f177_E_b8(void);

// E workspace at ws+3592 length ws+9
void f187_E(void) {

c01_0486:;

	i8 v4987 = (i8)(intptr_t)(ws+3592);
	i8 v4988 = *(i8*)(intptr_t)v4987;
	i1 v4989 = *(i1*)(intptr_t)v4988;
	i8 v4990 = (i8)(intptr_t)(ws+3600);
	*(i1*)(intptr_t)v4990 = v4989;

	i8 v4991 = (i8)(intptr_t)(ws+3592);
	i8 v4992 = *(i8*)(intptr_t)v4991;
	i8 v4993 = (0U+v4992)+(i8)(+1);
	i8 v4994 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v4994 = v4993;

	i8 v4995 = (i8)(intptr_t)(ws+3600);
	i1 v4996 = *(i1*)(intptr_t)v4995;
	i1 v4997 = (i1)+0;
	if (v4996==v4997) goto c01_048b; else goto c01_048c;

c01_048b:;

	goto c01_0487;

c01_048c:;

c01_0488:;

	i8 v4998 = (i8)(intptr_t)(ws+3600);
	i1 v4999 = *(i1*)(intptr_t)v4998;
	*(i1*)(intptr_t)(ws+3608) = v4999;
	i8 v5000 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5000)();

	goto c01_0486;

c01_0487:;

}
	void f29_StrLen(void);
	void f177_E_b8(void);
	void f187_E(void);

// E_countedstring workspace at ws+3576 length ws+16
void f188_E_countedstring(void) {

	i8 v5001 = (i8)(intptr_t)(ws+3576);
	i8 v5002 = *(i8*)(intptr_t)v5001;
	*(i8*)(intptr_t)(ws+3592) = v5002;
	i8 v5003 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v5003)();

	i8 v5004 = *(i8*)(intptr_t)(ws+3600);
	i8 v5005 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v5005 = v5004;

	i8 v5006 = (i8)(intptr_t)(ws+3584);
	i8 v5007 = *(i8*)(intptr_t)v5006;
	i1 v5008 = v5007;
	*(i1*)(intptr_t)(ws+3608) = v5008;
	i8 v5009 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5009)();

	i8 v5010 = (i8)(intptr_t)(ws+3576);
	i8 v5011 = *(i8*)(intptr_t)v5010;
	*(i8*)(intptr_t)(ws+3592) = v5011;
	i8 v5012 = (i8)(intptr_t)(f187_E);

	((void(*)(void))(intptr_t)v5012)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s00ff[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterOpenfile workspace at ws+3272 length ws+9
void f199_EmitterOpenfile(void) {

	i8 v5134 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3288) = v5134;
	i8 v5135 = (i8)(intptr_t)(ws+3272);
	i8 v5136 = *(i8*)(intptr_t)v5135;
	*(i8*)(intptr_t)(ws+3296) = v5136;
	i8 v5137 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v5137)();

	i1 v5138 = *(i1*)(intptr_t)(ws+3304);
	i8 v5139 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v5139 = v5138;

	i8 v5140 = (i8)(intptr_t)(ws+3280);
	i1 v5141 = *(i1*)(intptr_t)v5140;
	i1 v5142 = (i1)+0;
	if (v5141==v5142) goto c01_04ad; else goto c01_04ac;

c01_04ac:;

	i8 v5143 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+3696) = v5143;
	i8 v5144 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5144)();

c01_04ad:;

c01_04a9:;

}
	void f177_E_b8(void);
	void f56_FCBClose(void);
const i1 c01_s0100[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterClosefile workspace at ws+3272 length ws+1
void f200_EmitterClosefile(void) {

	i1 v5145 = (i1)+69;
	*(i1*)(intptr_t)(ws+3608) = v5145;
	i8 v5146 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5146)();

	i8 v5147 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)(ws+3392) = v5147;
	i8 v5148 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v5148)();

	i1 v5149 = *(i1*)(intptr_t)(ws+3400);
	i8 v5150 = (i8)(intptr_t)(ws+3272);
	*(i1*)(intptr_t)v5150 = v5149;

	i8 v5151 = (i8)(intptr_t)(ws+3272);
	i1 v5152 = *(i1*)(intptr_t)v5151;
	i1 v5153 = (i1)+0;
	if (v5152==v5153) goto c01_04b2; else goto c01_04b1;

c01_04b1:;

	i8 v5154 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+3696) = v5154;
	i8 v5155 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5155)();

c01_04b2:;

c01_04ae:;

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f188_E_countedstring(void);

// EmitterDeclareSubroutine workspace at ws+3424 length ws+8
void f201_EmitterDeclareSubroutine(void) {

	i1 v5156 = (i1)+78;
	*(i1*)(intptr_t)(ws+3608) = v5156;
	i8 v5157 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5157)();

	i8 v5158 = (i8)(intptr_t)(ws+3424);
	i8 v5159 = *(i8*)(intptr_t)v5158;
	i8 v5160 = (0U+v5159)+(i8)(+56);
	i2 v5161 = *(i2*)(intptr_t)v5160;
	*(i2*)(intptr_t)(ws+3584) = v5161;
	i8 v5162 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5162)();

	i8 v5163 = (i8)(intptr_t)(ws+3424);
	i8 v5164 = *(i8*)(intptr_t)v5163;
	i8 v5165 = *(i8*)(intptr_t)v5164;
	i8 v5166 = (0U+v5165)+(i8)(+8);
	i8 v5167 = *(i8*)(intptr_t)v5166;
	*(i8*)(intptr_t)(ws+3576) = v5167;
	i8 v5168 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5168)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f188_E_countedstring(void);

// EmitterDeclareExternalSubroutine workspace at ws+3392 length ws+16
void f202_EmitterDeclareExternalSubroutine(void) {

	i1 v5169 = (i1)+88;
	*(i1*)(intptr_t)(ws+3608) = v5169;
	i8 v5170 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5170)();

	i8 v5171 = (i8)(intptr_t)(ws+3392);
	i2 v5172 = *(i2*)(intptr_t)v5171;
	*(i2*)(intptr_t)(ws+3584) = v5172;
	i8 v5173 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5173)();

	i8 v5174 = (i8)(intptr_t)(ws+3400);
	i8 v5175 = *(i8*)(intptr_t)v5174;
	*(i8*)(intptr_t)(ws+3576) = v5175;
	i8 v5176 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5176)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f178_E_b16(void);

// EmitterReferenceSubroutineById workspace at ws+3520 length ws+4
void f203_EmitterReferenceSubroutineById(void) {

	i1 v5177 = (i1)+82;
	*(i1*)(intptr_t)(ws+3608) = v5177;
	i8 v5178 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5178)();

	i8 v5179 = (i8)(intptr_t)(ws+3520);
	i2 v5180 = *(i2*)(intptr_t)v5179;
	*(i2*)(intptr_t)(ws+3584) = v5180;
	i8 v5181 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5181)();

	i8 v5182 = (i8)(intptr_t)(ws+3522);
	i2 v5183 = *(i2*)(intptr_t)v5182;
	*(i2*)(intptr_t)(ws+3584) = v5183;
	i8 v5184 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5184)();

}
	void f203_EmitterReferenceSubroutineById(void);

// EmitterReferenceSubroutine workspace at ws+3504 length ws+16
void f204_EmitterReferenceSubroutine(void) {

	i8 v5185 = (i8)(intptr_t)(ws+3504);
	i8 v5186 = *(i8*)(intptr_t)v5185;
	i8 v5187 = (0U+v5186)+(i8)(+56);
	i2 v5188 = *(i2*)(intptr_t)v5187;
	*(i2*)(intptr_t)(ws+3520) = v5188;
	i8 v5189 = (i8)(intptr_t)(ws+3512);
	i8 v5190 = *(i8*)(intptr_t)v5189;
	i8 v5191 = (0U+v5190)+(i8)(+56);
	i2 v5192 = *(i2*)(intptr_t)v5191;
	*(i2*)(intptr_t)(ws+3522) = v5192;
	i8 v5193 = (i8)(intptr_t)(f203_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v5193)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);

// EmitterDeclareWorkspace workspace at ws+3432 length ws+12
void f205_EmitterDeclareWorkspace(void) {

	i1 v5194 = (i1)+87;
	*(i1*)(intptr_t)(ws+3608) = v5194;
	i8 v5195 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5195)();

	i8 v5196 = (i8)(intptr_t)(ws+3432);
	i8 v5197 = *(i8*)(intptr_t)v5196;
	i8 v5198 = (0U+v5197)+(i8)(+56);
	i2 v5199 = *(i2*)(intptr_t)v5198;
	*(i2*)(intptr_t)(ws+3584) = v5199;
	i8 v5200 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5200)();

	i8 v5201 = (i8)(intptr_t)(ws+3440);
	i1 v5202 = *(i1*)(intptr_t)v5201;
	*(i1*)(intptr_t)(ws+3608) = v5202;
	i8 v5203 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5203)();

	i8 v5204 = (i8)(intptr_t)(ws+3442);
	i2 v5205 = *(i2*)(intptr_t)v5204;
	*(i2*)(intptr_t)(ws+3576) = v5205;
	i8 v5206 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v5206)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f188_E_countedstring(void);
	void f177_E_b8(void);

// EmitParameterList workspace at ws+3432 length ws+8
void f206_EmitParameterList(void) {

c01_04b3:;

	i8 v5207 = (i8)(intptr_t)(ws+3432);
	i8 v5208 = *(i8*)(intptr_t)v5207;
	i8 v5209 = (i8)+0;
	if (v5208==v5209) goto c01_04b8; else goto c01_04b7;

c01_04b7:;

	i8 v5210 = (i8)(intptr_t)(ws+3432);
	i8 v5211 = *(i8*)(intptr_t)v5210;
	i8 v5212 = *(i8*)(intptr_t)v5211;
	i8 v5213 = (0U+v5212)+(i8)(+8);
	i8 v5214 = *(i8*)(intptr_t)v5213;
	i8 v5215 = (0U+v5214)+(i8)(+56);
	i2 v5216 = *(i2*)(intptr_t)v5215;
	*(i2*)(intptr_t)(ws+3584) = v5216;
	i8 v5217 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5217)();

	i8 v5218 = (i8)(intptr_t)(ws+3432);
	i8 v5219 = *(i8*)(intptr_t)v5218;
	i8 v5220 = *(i8*)(intptr_t)v5219;
	i8 v5221 = (0U+v5220)+(i8)(+26);
	i1 v5222 = *(i1*)(intptr_t)v5221;
	*(i1*)(intptr_t)(ws+3608) = v5222;
	i8 v5223 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5223)();

	i8 v5224 = (i8)(intptr_t)(ws+3432);
	i8 v5225 = *(i8*)(intptr_t)v5224;
	i8 v5226 = *(i8*)(intptr_t)v5225;
	i8 v5227 = (0U+v5226)+(i8)(+24);
	i2 v5228 = *(i2*)(intptr_t)v5227;
	*(i2*)(intptr_t)(ws+3576) = v5228;
	i8 v5229 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v5229)();

	i8 v5230 = (i8)(intptr_t)(ws+3432);
	i8 v5231 = *(i8*)(intptr_t)v5230;
	i8 v5232 = (0U+v5231)+(i8)(+8);
	i8 v5233 = *(i8*)(intptr_t)v5232;
	*(i8*)(intptr_t)(ws+3576) = v5233;
	i8 v5234 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v5234)();

	i8 v5235 = (i8)(intptr_t)(ws+3432);
	i8 v5236 = *(i8*)(intptr_t)v5235;
	i8 v5237 = *(i8*)(intptr_t)v5236;
	i8 v5238 = *(i8*)(intptr_t)v5237;
	i8 v5239 = (0U+v5238)+(i8)(+48);
	i2 v5240 = *(i2*)(intptr_t)v5239;
	i1 v5241 = v5240;
	*(i1*)(intptr_t)(ws+3608) = v5241;
	i8 v5242 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5242)();

	i8 v5243 = (i8)(intptr_t)(ws+3432);
	i8 v5244 = *(i8*)(intptr_t)v5243;
	i8 v5245 = *(i8*)(intptr_t)v5244;
	i8 v5246 = (0U+v5245)+(i8)(+16);
	i8 v5247 = *(i8*)(intptr_t)v5246;
	i8 v5248 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5248 = v5247;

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

	i1 v5249 = (i1)+73;
	*(i1*)(intptr_t)(ws+3608) = v5249;
	i8 v5250 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5250)();

	i8 v5251 = (i8)(intptr_t)(ws+3416);
	i8 v5252 = *(i8*)(intptr_t)v5251;
	i8 v5253 = (0U+v5252)+(i8)(+56);
	i2 v5254 = *(i2*)(intptr_t)v5253;
	*(i2*)(intptr_t)(ws+3584) = v5254;
	i8 v5255 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5255)();

	i8 v5256 = (i8)(intptr_t)(ws+3416);
	i8 v5257 = *(i8*)(intptr_t)v5256;
	i8 v5258 = (0U+v5257)+(i8)(+80);
	i1 v5259 = *(i1*)(intptr_t)v5258;
	*(i1*)(intptr_t)(ws+3608) = v5259;
	i8 v5260 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5260)();

	i8 v5261 = (i8)(intptr_t)(ws+3416);
	i8 v5262 = *(i8*)(intptr_t)v5261;
	*(i8*)(intptr_t)(ws+3472) = v5262;
	i1 v5263 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v5263;
	i8 v5264 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v5264)();

	i8 v5265 = *(i8*)(intptr_t)(ws+3488);
	i8 v5266 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v5266 = v5265;

	i8 v5267 = (i8)(intptr_t)(ws+3424);
	i8 v5268 = *(i8*)(intptr_t)v5267;
	*(i8*)(intptr_t)(ws+3432) = v5268;
	i8 v5269 = (i8)(intptr_t)(f206_EmitParameterList);

	((void(*)(void))(intptr_t)v5269)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f101_GetOutputParameter(void);
	void f206_EmitParameterList(void);

// EmitterEmitOutputParameters workspace at ws+3416 length ws+16
void f208_EmitterEmitOutputParameters(void) {

	i1 v5270 = (i1)+79;
	*(i1*)(intptr_t)(ws+3608) = v5270;
	i8 v5271 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5271)();

	i8 v5272 = (i8)(intptr_t)(ws+3416);
	i8 v5273 = *(i8*)(intptr_t)v5272;
	i8 v5274 = (0U+v5273)+(i8)(+56);
	i2 v5275 = *(i2*)(intptr_t)v5274;
	*(i2*)(intptr_t)(ws+3584) = v5275;
	i8 v5276 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5276)();

	i8 v5277 = (i8)(intptr_t)(ws+3416);
	i8 v5278 = *(i8*)(intptr_t)v5277;
	i8 v5279 = (0U+v5278)+(i8)(+81);
	i1 v5280 = *(i1*)(intptr_t)v5279;
	*(i1*)(intptr_t)(ws+3608) = v5280;
	i8 v5281 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5281)();

	i8 v5282 = (i8)(intptr_t)(ws+3416);
	i8 v5283 = *(i8*)(intptr_t)v5282;
	*(i8*)(intptr_t)(ws+3496) = v5283;
	i1 v5284 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v5284;
	i8 v5285 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v5285)();

	i8 v5286 = *(i8*)(intptr_t)(ws+3512);
	i8 v5287 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v5287 = v5286;

	i8 v5288 = (i8)(intptr_t)(ws+3424);
	i8 v5289 = *(i8*)(intptr_t)v5288;
	*(i8*)(intptr_t)(ws+3432) = v5289;
	i8 v5290 = (i8)(intptr_t)(f206_EmitParameterList);

	((void(*)(void))(intptr_t)v5290)();

}
	void f177_E_b8(void);
	void f178_E_b16(void);
	void f177_E_b8(void);

// EmitterEmitSubroutineFlags workspace at ws+3416 length ws+8
void f209_EmitterEmitSubroutineFlags(void) {

	i1 v5291 = (i1)+70;
	*(i1*)(intptr_t)(ws+3608) = v5291;
	i8 v5292 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5292)();

	i8 v5293 = (i8)(intptr_t)(ws+3416);
	i8 v5294 = *(i8*)(intptr_t)v5293;
	i8 v5295 = (0U+v5294)+(i8)(+56);
	i2 v5296 = *(i2*)(intptr_t)v5295;
	*(i2*)(intptr_t)(ws+3584) = v5296;
	i8 v5297 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v5297)();

	i8 v5298 = (i8)(intptr_t)(ws+3416);
	i8 v5299 = *(i8*)(intptr_t)v5298;
	i8 v5300 = (0U+v5299)+(i8)(+82);
	i1 v5301 = *(i1*)(intptr_t)v5300;
	*(i1*)(intptr_t)(ws+3608) = v5301;
	i8 v5302 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v5302)();

}
	void f25_StrCmp(void);

// LookupSymbolInNamespace workspace at ws+3536 length ws+25
void f219_LookupSymbolInNamespace(void) {

	i8 v5622 = (i8)(intptr_t)(ws+3536);
	i8 v5623 = *(i8*)(intptr_t)v5622;
	i8 v5624 = *(i8*)(intptr_t)v5623;
	i8 v5625 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5625 = v5624;

c01_0541:;

	i8 v5626 = (i8)(intptr_t)(ws+3552);
	i8 v5627 = *(i8*)(intptr_t)v5626;
	i8 v5628 = (i8)+0;
	if (v5627==v5628) goto c01_0546; else goto c01_0545;

c01_0545:;

	i8 v5629 = (i8)(intptr_t)(ws+3552);
	i8 v5630 = *(i8*)(intptr_t)v5629;
	i8 v5631 = (0U+v5630)+(i8)(+8);
	i8 v5632 = *(i8*)(intptr_t)v5631;
	*(i8*)(intptr_t)(ws+3568) = v5632;
	i8 v5633 = (i8)(intptr_t)(ws+3544);
	i8 v5634 = *(i8*)(intptr_t)v5633;
	*(i8*)(intptr_t)(ws+3576) = v5634;
	i8 v5635 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v5635)();

	i1 v5636 = *(i1*)(intptr_t)(ws+3584);
	i8 v5637 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5637 = v5636;

	i8 v5638 = (i8)(intptr_t)(ws+3560);
	i1 v5639 = *(i1*)(intptr_t)v5638;
	i1 v5640 = (i1)+0;
	if (v5639==v5640) goto c01_054a; else goto c01_054b;

c01_054a:;

c01_054c:;

	i8 v5641 = (i8)(intptr_t)(ws+3552);
	i8 v5642 = *(i8*)(intptr_t)v5641;
	i8 v5643 = (0U+v5642)+(i8)(+32);
	i1 v5644 = *(i1*)(intptr_t)v5643;
	i1 v5645 = (i1)+39;
	if (v5644==v5645) goto c01_0550; else goto c01_0551;

c01_0550:;

	i8 v5646 = (i8)(intptr_t)(ws+3552);
	i8 v5647 = *(i8*)(intptr_t)v5646;
	i8 v5648 = *(i8*)(intptr_t)v5647;
	i8 v5649 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5649 = v5648;

	goto c01_054c;

c01_0551:;

	return;

c01_054b:;

c01_0547:;

	i8 v5650 = (i8)(intptr_t)(ws+3552);
	i8 v5651 = *(i8*)(intptr_t)v5650;
	i8 v5652 = (0U+v5651)+(i8)(+24);
	i8 v5653 = *(i8*)(intptr_t)v5652;
	i8 v5654 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5654 = v5653;

	goto c01_0541;

c01_0546:;

	i8 v5655 = (i8)+0;
	i8 v5656 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v5656 = v5655;

}
	void f219_LookupSymbolInNamespace(void);

// LookupSymbol workspace at ws+3496 length ws+32
void f220_LookupSymbol(void) {

	i8 v5657 = (i8)(intptr_t)(ws+3496);
	i8 v5658 = *(i8*)(intptr_t)v5657;
	i8 v5659 = (i8)+0;
	if (v5658==v5659) goto c01_0555; else goto c01_0556;

c01_0555:;

	i8 v5660 = (i8)(intptr_t)(ws+48);
	i8 v5661 = *(i8*)(intptr_t)v5660;
	i8 v5662 = (0U+v5661)+(i8)(+16);
	i8 v5663 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5663 = v5662;

c01_0556:;

c01_0552:;

c01_0557:;

	i8 v5664 = (i8)(intptr_t)(ws+3496);
	i8 v5665 = *(i8*)(intptr_t)v5664;
	i8 v5666 = (i8)+0;
	if (v5665==v5666) goto c01_055c; else goto c01_055b;

c01_055b:;

	i8 v5667 = (i8)(intptr_t)(ws+3496);
	i8 v5668 = *(i8*)(intptr_t)v5667;
	*(i8*)(intptr_t)(ws+3536) = v5668;
	i8 v5669 = (i8)(intptr_t)(ws+3504);
	i8 v5670 = *(i8*)(intptr_t)v5669;
	*(i8*)(intptr_t)(ws+3544) = v5670;
	i8 v5671 = (i8)(intptr_t)(f219_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5671)();

	i8 v5672 = *(i8*)(intptr_t)(ws+3552);
	i8 v5673 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5673 = v5672;

	i8 v5674 = (i8)(intptr_t)(ws+3520);
	i8 v5675 = *(i8*)(intptr_t)v5674;
	i8 v5676 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5676 = v5675;

	i8 v5677 = (i8)(intptr_t)(ws+3512);
	i8 v5678 = *(i8*)(intptr_t)v5677;
	i8 v5679 = (i8)+0;
	if (v5678==v5679) goto c01_0561; else goto c01_0560;

c01_0560:;

	return;

c01_0561:;

c01_055d:;

	i8 v5680 = (i8)(intptr_t)(ws+3496);
	i8 v5681 = *(i8*)(intptr_t)v5680;
	i8 v5682 = (0U+v5681)+(i8)(+16);
	i8 v5683 = *(i8*)(intptr_t)v5682;
	i8 v5684 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5684 = v5683;

	goto c01_0557;

c01_055c:;

	i8 v5685 = (i8)+0;
	i8 v5686 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5686 = v5685;

}

// AddToNamespace workspace at ws+3576 length ws+16
void f221_AddToNamespace(void) {

	i8 v5687 = (i8)(intptr_t)(ws+3576);
	i8 v5688 = *(i8*)(intptr_t)v5687;
	i8 v5689 = (0U+v5688)+(i8)(+8);
	i8 v5690 = *(i8*)(intptr_t)v5689;
	i8 v5691 = (i8)+0;
	if (v5690==v5691) goto c01_0565; else goto c01_0566;

c01_0565:;

	i8 v5692 = (i8)(intptr_t)(ws+3584);
	i8 v5693 = *(i8*)(intptr_t)v5692;
	i8 v5694 = (i8)(intptr_t)(ws+3576);
	i8 v5695 = *(i8*)(intptr_t)v5694;
	*(i8*)(intptr_t)v5695 = v5693;

	i8 v5696 = (i8)(intptr_t)(ws+3584);
	i8 v5697 = *(i8*)(intptr_t)v5696;
	i8 v5698 = (i8)(intptr_t)(ws+3576);
	i8 v5699 = *(i8*)(intptr_t)v5698;
	i8 v5700 = (0U+v5699)+(i8)(+8);
	*(i8*)(intptr_t)v5700 = v5697;

	goto c01_0562;

c01_0566:;

	i8 v5701 = (i8)(intptr_t)(ws+3584);
	i8 v5702 = *(i8*)(intptr_t)v5701;
	i8 v5703 = (i8)(intptr_t)(ws+3576);
	i8 v5704 = *(i8*)(intptr_t)v5703;
	i8 v5705 = (0U+v5704)+(i8)(+8);
	i8 v5706 = *(i8*)(intptr_t)v5705;
	i8 v5707 = (0U+v5706)+(i8)(+24);
	*(i8*)(intptr_t)v5707 = v5702;

	i8 v5708 = (i8)(intptr_t)(ws+3584);
	i8 v5709 = *(i8*)(intptr_t)v5708;
	i8 v5710 = (i8)(intptr_t)(ws+3576);
	i8 v5711 = *(i8*)(intptr_t)v5710;
	i8 v5712 = (0U+v5711)+(i8)(+8);
	*(i8*)(intptr_t)v5712 = v5709;

c01_0562:;

	i8 v5713 = (i8)(intptr_t)(ws+3576);
	i8 v5714 = *(i8*)(intptr_t)v5713;
	i8 v5715 = (i8)(intptr_t)(ws+3584);
	i8 v5716 = *(i8*)(intptr_t)v5715;
	i8 v5717 = (0U+v5716)+(i8)(+16);
	*(i8*)(intptr_t)v5717 = v5714;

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

	i8 v5718 = (i8)(intptr_t)(ws+3496);
	i8 v5719 = *(i8*)(intptr_t)v5718;
	i8 v5720 = (i8)+0;
	if (v5719==v5720) goto c01_056a; else goto c01_056b;

c01_056a:;

	i8 v5721 = (i8)(intptr_t)(ws+48);
	i8 v5722 = *(i8*)(intptr_t)v5721;
	i8 v5723 = (0U+v5722)+(i8)(+16);
	i8 v5724 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v5724 = v5723;

c01_056b:;

c01_0567:;

	i8 v5725 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5725)();

	i8 v5726 = *(i8*)(intptr_t)(ws+3576);
	i8 v5727 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5727 = v5726;

	i8 v5728 = (i8)(intptr_t)(ws+3520);
	i8 v5729 = *(i8*)(intptr_t)v5728;
	i8 v5730 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v5730 = v5729;

	i8 v5731 = (i8)(intptr_t)(ws+3504);
	i8 v5732 = *(i8*)(intptr_t)v5731;
	i8 v5733 = (i8)+0;
	if (v5732==v5733) goto c01_0570; else goto c01_056f;

c01_056f:;

	i8 v5734 = (i8)(intptr_t)(ws+3496);
	i8 v5735 = *(i8*)(intptr_t)v5734;
	*(i8*)(intptr_t)(ws+3536) = v5735;
	i8 v5736 = (i8)(intptr_t)(ws+3504);
	i8 v5737 = *(i8*)(intptr_t)v5736;
	*(i8*)(intptr_t)(ws+3544) = v5737;
	i8 v5738 = (i8)(intptr_t)(f219_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5738)();

	i8 v5739 = *(i8*)(intptr_t)(ws+3552);
	i8 v5740 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5740 = v5739;

	i8 v5741 = (i8)(intptr_t)(ws+3528);
	i8 v5742 = *(i8*)(intptr_t)v5741;
	i8 v5743 = (i8)+0;
	if (v5742==v5743) goto c01_0575; else goto c01_0574;

c01_0574:;

	i8 v5744 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5744)();

	i8 v5745 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+3744) = v5745;
	i8 v5746 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5746)();

	i8 v5747 = (i8)(intptr_t)(ws+3504);
	i8 v5748 = *(i8*)(intptr_t)v5747;
	*(i8*)(intptr_t)(ws+3744) = v5748;
	i8 v5749 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5749)();

	i8 v5750 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+3744) = v5750;
	i8 v5751 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5751)();

	i8 v5752 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5752)();

c01_0575:;

c01_0571:;

	i8 v5753 = (i8)(intptr_t)(ws+3504);
	i8 v5754 = *(i8*)(intptr_t)v5753;
	i8 v5755 = (i8)(intptr_t)(ws+3512);
	i8 v5756 = *(i8*)(intptr_t)v5755;
	i8 v5757 = (0U+v5756)+(i8)(+8);
	*(i8*)(intptr_t)v5757 = v5754;

	i8 v5758 = (i8)(intptr_t)(ws+3496);
	i8 v5759 = *(i8*)(intptr_t)v5758;
	*(i8*)(intptr_t)(ws+3576) = v5759;
	i8 v5760 = (i8)(intptr_t)(ws+3512);
	i8 v5761 = *(i8*)(intptr_t)v5760;
	*(i8*)(intptr_t)(ws+3584) = v5761;
	i8 v5762 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v5762)();

c01_0570:;

c01_056c:;

}
	void f222_AddSymbol(void);

// AddAlias workspace at ws+3408 length ws+40
void f223_AddAlias(void) {

	i8 v5763 = (i8)(intptr_t)(ws+3408);
	i8 v5764 = *(i8*)(intptr_t)v5763;
	*(i8*)(intptr_t)(ws+3496) = v5764;
	i8 v5765 = (i8)(intptr_t)(ws+3416);
	i8 v5766 = *(i8*)(intptr_t)v5765;
	*(i8*)(intptr_t)(ws+3504) = v5766;
	i8 v5767 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v5767)();

	i8 v5768 = *(i8*)(intptr_t)(ws+3512);
	i8 v5769 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v5769 = v5768;

	i8 v5770 = (i8)(intptr_t)(ws+3440);
	i8 v5771 = *(i8*)(intptr_t)v5770;
	i8 v5772 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5772 = v5771;

	i1 v5773 = (i1)+39;
	i8 v5774 = (i8)(intptr_t)(ws+3432);
	i8 v5775 = *(i8*)(intptr_t)v5774;
	i8 v5776 = (0U+v5775)+(i8)(+32);
	*(i1*)(intptr_t)v5776 = v5773;

	i8 v5777 = (i8)(intptr_t)(ws+3424);
	i8 v5778 = *(i8*)(intptr_t)v5777;
	i8 v5779 = (i8)(intptr_t)(ws+3432);
	i8 v5780 = *(i8*)(intptr_t)v5779;
	*(i8*)(intptr_t)v5780 = v5778;

}
	void f223_AddAlias(void);

// AddAliasString workspace at ws+3344 length ws+32
void f224_AddAliasString(void) {

	i8 v5781 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v5781;
	i8 v5782 = (i8)(intptr_t)(ws+3344);
	i8 v5783 = *(i8*)(intptr_t)v5782;
	*(i8*)(intptr_t)(ws+3416) = v5783;
	i8 v5784 = (i8)(intptr_t)(ws+3352);
	i8 v5785 = *(i8*)(intptr_t)v5784;
	*(i8*)(intptr_t)(ws+3424) = v5785;
	i8 v5786 = (i8)(intptr_t)(f223_AddAlias);

	((void(*)(void))(intptr_t)v5786)();

	i8 v5787 = *(i8*)(intptr_t)(ws+3432);
	i8 v5788 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5788 = v5787;

	i8 v5789 = (i8)(intptr_t)(ws+3360);
	i8 v5790 = *(i8*)(intptr_t)v5789;
	i8 v5791 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5791 = v5790;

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

	i8 v5792 = (i8)(intptr_t)(ws+3544);
	i8 v5793 = *(i8*)(intptr_t)v5792;
	i8 v5794 = (0U+v5793)+(i8)(+52);
	i1 v5795 = *(i1*)(intptr_t)v5794;
	i1 v5796 = (i1)+1;
	if (v5795==v5796) goto c01_0579; else goto c01_057a;

c01_0579:;

	i8 v5797 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5797)();

	i8 v5798 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+3744) = v5798;
	i8 v5799 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5799)();

	i8 v5800 = (i8)(intptr_t)(ws+3544);
	i8 v5801 = *(i8*)(intptr_t)v5800;
	i8 v5802 = (0U+v5801)+(i8)(+32);
	i8 v5803 = *(i8*)(intptr_t)v5802;
	i8 v5804 = (0U+v5803)+(i8)(+8);
	i8 v5805 = *(i8*)(intptr_t)v5804;
	*(i8*)(intptr_t)(ws+3744) = v5805;
	i8 v5806 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5806)();

	i8 v5807 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+3744) = v5807;
	i8 v5808 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5808)();

	i8 v5809 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5809)();

c01_057a:;

c01_0576:;

}
	void f65_AllocNewSymbol(void);
	void f221_AddToNamespace(void);

// AddTypeToNamespace workspace at ws+3536 length ws+40
void f226_AddTypeToNamespace(void) {

	i8 v5810 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5810)();

	i8 v5811 = *(i8*)(intptr_t)(ws+3576);
	i8 v5812 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5812 = v5811;

	i8 v5813 = (i8)(intptr_t)(ws+3560);
	i8 v5814 = *(i8*)(intptr_t)v5813;
	i8 v5815 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v5815 = v5814;

	i1 v5816 = (i1)+30;
	i8 v5817 = (i8)(intptr_t)(ws+3568);
	i8 v5818 = *(i8*)(intptr_t)v5817;
	i8 v5819 = (0U+v5818)+(i8)(+32);
	*(i1*)(intptr_t)v5819 = v5816;

	i8 v5820 = (i8)(intptr_t)(ws+3544);
	i8 v5821 = *(i8*)(intptr_t)v5820;
	i8 v5822 = (i8)(intptr_t)(ws+3568);
	i8 v5823 = *(i8*)(intptr_t)v5822;
	*(i8*)(intptr_t)v5823 = v5821;

	i8 v5824 = (i8)(intptr_t)(ws+3552);
	i8 v5825 = *(i8*)(intptr_t)v5824;
	i8 v5826 = (i8)(intptr_t)(ws+3568);
	i8 v5827 = *(i8*)(intptr_t)v5826;
	i8 v5828 = (0U+v5827)+(i8)(+8);
	*(i8*)(intptr_t)v5828 = v5825;

	i8 v5829 = (i8)(intptr_t)(ws+3568);
	i8 v5830 = *(i8*)(intptr_t)v5829;
	i8 v5831 = (i8)(intptr_t)(ws+3544);
	i8 v5832 = *(i8*)(intptr_t)v5831;
	i8 v5833 = (0U+v5832)+(i8)(+32);
	*(i8*)(intptr_t)v5833 = v5830;

	i8 v5834 = (i8)(intptr_t)(ws+3536);
	i8 v5835 = *(i8*)(intptr_t)v5834;
	*(i8*)(intptr_t)(ws+3576) = v5835;
	i8 v5836 = (i8)(intptr_t)(ws+3568);
	i8 v5837 = *(i8*)(intptr_t)v5836;
	*(i8*)(intptr_t)(ws+3584) = v5837;
	i8 v5838 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v5838)();

}
	void f67_AllocNewType(void);
	void f226_AddTypeToNamespace(void);

// MakeNumberType workspace at ws+3344 length ws+32
void f227_MakeNumberType(void) {

	i8 v5839 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v5839)();

	i8 v5840 = *(i8*)(intptr_t)(ws+3536);
	i8 v5841 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5841 = v5840;

	i8 v5842 = (i8)(intptr_t)(ws+3368);
	i8 v5843 = *(i8*)(intptr_t)v5842;
	i8 v5844 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v5844 = v5843;

	i1 v5845 = (i1)+2;
	i8 v5846 = (i8)(intptr_t)(ws+3360);
	i8 v5847 = *(i8*)(intptr_t)v5846;
	i8 v5848 = (0U+v5847)+(i8)(+52);
	*(i1*)(intptr_t)v5848 = v5845;

	i8 v5849 = (i8)(intptr_t)(ws+3344);
	i1 v5850 = *(i1*)(intptr_t)v5849;
	i2 v5851 = v5850;
	i8 v5852 = (i8)(intptr_t)(ws+3360);
	i8 v5853 = *(i8*)(intptr_t)v5852;
	i8 v5854 = (0U+v5853)+(i8)(+48);
	*(i2*)(intptr_t)v5854 = v5851;

	i8 v5855 = (i8)(intptr_t)(ws+3344);
	i1 v5856 = *(i1*)(intptr_t)v5855;
	i2 v5857 = v5856;
	i8 v5858 = (i8)(intptr_t)(ws+3360);
	i8 v5859 = *(i8*)(intptr_t)v5858;
	i8 v5860 = (0U+v5859)+(i8)(+50);
	*(i2*)(intptr_t)v5860 = v5857;

	i8 v5861 = (i8)(intptr_t)(ws+3345);
	i1 v5862 = *(i1*)(intptr_t)v5861;
	i8 v5863 = (i8)(intptr_t)(ws+3360);
	i8 v5864 = *(i8*)(intptr_t)v5863;
	i8 v5865 = (0U+v5864)+(i8)(+53);
	*(i1*)(intptr_t)v5865 = v5862;

	i8 v5866 = (i8)(intptr_t)(ws+3346);
	i1 v5867 = *(i1*)(intptr_t)v5866;
	i8 v5868 = (i8)(intptr_t)(ws+3360);
	i8 v5869 = *(i8*)(intptr_t)v5868;
	*(i1*)(intptr_t)v5869 = v5867;

	i8 v5870 = (i8)(intptr_t)(ws+48);
	i8 v5871 = *(i8*)(intptr_t)v5870;
	i8 v5872 = (0U+v5871)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3536) = v5872;
	i8 v5873 = (i8)(intptr_t)(ws+3360);
	i8 v5874 = *(i8*)(intptr_t)v5873;
	*(i8*)(intptr_t)(ws+3544) = v5874;
	i8 v5875 = (i8)(intptr_t)(ws+3352);
	i8 v5876 = *(i8*)(intptr_t)v5875;
	*(i8*)(intptr_t)(ws+3552) = v5876;
	i8 v5877 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v5877)();

}

// IsTypeOfKind workspace at ws+3584 length ws+10
void f228_IsTypeOfKind(void) {

	i1 v5878 = (i1)+0;
	i8 v5879 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5879 = v5878;

	i8 v5880 = (i8)(intptr_t)(ws+3584);
	i8 v5881 = *(i8*)(intptr_t)v5880;
	i8 v5882 = (i8)+0;
	if (v5881==v5882) goto c01_0581; else goto c01_0582;

c01_0582:;

	i8 v5883 = (i8)(intptr_t)(ws+3584);
	i8 v5884 = *(i8*)(intptr_t)v5883;
	i8 v5885 = (0U+v5884)+(i8)(+52);
	i1 v5886 = *(i1*)(intptr_t)v5885;
	i8 v5887 = (i8)(intptr_t)(ws+3592);
	i1 v5888 = *(i1*)(intptr_t)v5887;
	if (v5886==v5888) goto c01_0580; else goto c01_0581;

c01_0580:;

	i1 v5889 = (i1)+1;
	i8 v5890 = (i8)(intptr_t)(ws+3593);
	*(i1*)(intptr_t)v5890 = v5889;

c01_0581:;

c01_057b:;

}
	void f228_IsTypeOfKind(void);

// IsArray workspace at ws+3504 length ws+10
void f229_IsArray(void) {

	i8 v5891 = (i8)(intptr_t)(ws+3504);
	i8 v5892 = *(i8*)(intptr_t)v5891;
	*(i8*)(intptr_t)(ws+3584) = v5892;
	i1 v5893 = (i1)+4;
	*(i1*)(intptr_t)(ws+3592) = v5893;
	i8 v5894 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5894)();

	i1 v5895 = *(i1*)(intptr_t)(ws+3593);
	i8 v5896 = (i8)(intptr_t)(ws+3513);
	*(i1*)(intptr_t)v5896 = v5895;

	i8 v5897 = (i8)(intptr_t)(ws+3513);
	i1 v5898 = *(i1*)(intptr_t)v5897;
	i8 v5899 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v5899 = v5898;

}
	void f228_IsTypeOfKind(void);

// IsPtr workspace at ws+3568 length ws+10
void f69_IsPtr(void) {

	i8 v5900 = (i8)(intptr_t)(ws+3568);
	i8 v5901 = *(i8*)(intptr_t)v5900;
	*(i8*)(intptr_t)(ws+3584) = v5901;
	i1 v5902 = (i1)+3;
	*(i1*)(intptr_t)(ws+3592) = v5902;
	i8 v5903 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5903)();

	i1 v5904 = *(i1*)(intptr_t)(ws+3593);
	i8 v5905 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5905 = v5904;

	i8 v5906 = (i8)(intptr_t)(ws+3577);
	i1 v5907 = *(i1*)(intptr_t)v5906;
	i8 v5908 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5908 = v5907;

}
	void f228_IsTypeOfKind(void);

// IsSubroutine workspace at ws+3568 length ws+10
void f230_IsSubroutine(void) {

	i8 v5909 = (i8)(intptr_t)(ws+3568);
	i8 v5910 = *(i8*)(intptr_t)v5909;
	*(i8*)(intptr_t)(ws+3584) = v5910;
	i1 v5911 = (i1)+6;
	*(i1*)(intptr_t)(ws+3592) = v5911;
	i8 v5912 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5912)();

	i1 v5913 = *(i1*)(intptr_t)(ws+3593);
	i8 v5914 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5914 = v5913;

	i8 v5915 = (i8)(intptr_t)(ws+3577);
	i1 v5916 = *(i1*)(intptr_t)v5915;
	i8 v5917 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5917 = v5916;

}
	void f228_IsTypeOfKind(void);

// IsNum workspace at ws+3568 length ws+10
void f231_IsNum(void) {

	i8 v5918 = (i8)(intptr_t)(ws+3568);
	i8 v5919 = *(i8*)(intptr_t)v5918;
	i8 v5920 = (i8)+0;
	if (v5919==v5920) goto c01_0586; else goto c01_0587;

c01_0586:;

	i1 v5921 = (i1)+1;
	i8 v5922 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5922 = v5921;

	goto c01_0583;

c01_0587:;

	i8 v5923 = (i8)(intptr_t)(ws+3568);
	i8 v5924 = *(i8*)(intptr_t)v5923;
	*(i8*)(intptr_t)(ws+3584) = v5924;
	i1 v5925 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5925;
	i8 v5926 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5926)();

	i1 v5927 = *(i1*)(intptr_t)(ws+3593);
	i8 v5928 = (i8)(intptr_t)(ws+3577);
	*(i1*)(intptr_t)v5928 = v5927;

	i8 v5929 = (i8)(intptr_t)(ws+3577);
	i1 v5930 = *(i1*)(intptr_t)v5929;
	i8 v5931 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v5931 = v5930;

c01_0583:;

}
	void f228_IsTypeOfKind(void);

// IsSNum workspace at ws+3480 length ws+10
void f232_IsSNum(void) {

	i8 v5932 = (i8)(intptr_t)(ws+3480);
	i8 v5933 = *(i8*)(intptr_t)v5932;
	i8 v5934 = (i8)+0;
	if (v5933==v5934) goto c01_058b; else goto c01_058c;

c01_058b:;

	i1 v5935 = (i1)+1;
	i8 v5936 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5936 = v5935;

	goto c01_0588;

c01_058c:;

	i8 v5937 = (i8)(intptr_t)(ws+3480);
	i8 v5938 = *(i8*)(intptr_t)v5937;
	*(i8*)(intptr_t)(ws+3584) = v5938;
	i1 v5939 = (i1)+2;
	*(i1*)(intptr_t)(ws+3592) = v5939;
	i8 v5940 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5940)();

	i1 v5941 = *(i1*)(intptr_t)(ws+3593);
	i8 v5942 = (i8)(intptr_t)(ws+3489);
	*(i1*)(intptr_t)v5942 = v5941;

	i8 v5943 = (i8)(intptr_t)(ws+3489);
	i1 v5944 = *(i1*)(intptr_t)v5943;
	i1 v5945 = (i1)+0;
	if (v5944==v5945) goto c01_0592; else goto c01_0593;

c01_0593:;

	i8 v5946 = (i8)(intptr_t)(ws+3480);
	i8 v5947 = *(i8*)(intptr_t)v5946;
	i1 v5948 = *(i1*)(intptr_t)v5947;
	i1 v5949 = (i1)+0;
	if (v5948==v5949) goto c01_0592; else goto c01_0591;

c01_0591:;

	i1 v5950 = (i1)+1;
	i8 v5951 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5951 = v5950;

	goto c01_0588;

c01_0592:;

	i1 v5952 = (i1)+0;
	i8 v5953 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v5953 = v5952;

c01_0588:;

}
	void f69_IsPtr(void);
	void f231_IsNum(void);
	void f230_IsSubroutine(void);

// IsScalar workspace at ws+3552 length ws+12
void f233_IsScalar(void) {

	i8 v5954 = (i8)(intptr_t)(ws+3552);
	i8 v5955 = *(i8*)(intptr_t)v5954;
	*(i8*)(intptr_t)(ws+3568) = v5955;
	i8 v5956 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v5956)();

	i1 v5957 = *(i1*)(intptr_t)(ws+3576);
	i8 v5958 = (i8)(intptr_t)(ws+3561);
	*(i1*)(intptr_t)v5958 = v5957;

	i8 v5959 = (i8)(intptr_t)(ws+3552);
	i8 v5960 = *(i8*)(intptr_t)v5959;
	*(i8*)(intptr_t)(ws+3568) = v5960;
	i8 v5961 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v5961)();

	i1 v5962 = *(i1*)(intptr_t)(ws+3576);
	i8 v5963 = (i8)(intptr_t)(ws+3562);
	*(i1*)(intptr_t)v5963 = v5962;

	i8 v5964 = (i8)(intptr_t)(ws+3552);
	i8 v5965 = *(i8*)(intptr_t)v5964;
	*(i8*)(intptr_t)(ws+3568) = v5965;
	i8 v5966 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v5966)();

	i1 v5967 = *(i1*)(intptr_t)(ws+3576);
	i8 v5968 = (i8)(intptr_t)(ws+3563);
	*(i1*)(intptr_t)v5968 = v5967;

	i8 v5969 = (i8)(intptr_t)(ws+3561);
	i1 v5970 = *(i1*)(intptr_t)v5969;
	i1 v5971 = (i1)+0;
	if (v5970==v5971) goto c01_059e; else goto c01_059b;

c01_059e:;

	i8 v5972 = (i8)(intptr_t)(ws+3562);
	i1 v5973 = *(i1*)(intptr_t)v5972;
	i1 v5974 = (i1)+0;
	if (v5973==v5974) goto c01_059d; else goto c01_059b;

c01_059d:;

	i8 v5975 = (i8)(intptr_t)(ws+3563);
	i1 v5976 = *(i1*)(intptr_t)v5975;
	i1 v5977 = (i1)+0;
	if (v5976==v5977) goto c01_059c; else goto c01_059b;

c01_059b:;

	i1 v5978 = (i1)+1;
	i8 v5979 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5979 = v5978;

	goto c01_0594;

c01_059c:;

	i1 v5980 = (i1)+0;
	i8 v5981 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v5981 = v5980;

c01_0594:;

}
	void f228_IsTypeOfKind(void);

// IsRecord workspace at ws+3496 length ws+10
void f234_IsRecord(void) {

	i8 v5982 = (i8)(intptr_t)(ws+3496);
	i8 v5983 = *(i8*)(intptr_t)v5982;
	*(i8*)(intptr_t)(ws+3584) = v5983;
	i1 v5984 = (i1)+5;
	*(i1*)(intptr_t)(ws+3592) = v5984;
	i8 v5985 = (i8)(intptr_t)(f228_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5985)();

	i1 v5986 = *(i1*)(intptr_t)(ws+3593);
	i8 v5987 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v5987 = v5986;

	i8 v5988 = (i8)(intptr_t)(ws+3505);
	i1 v5989 = *(i1*)(intptr_t)v5988;
	i8 v5990 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v5990 = v5989;

}
	void f233_IsScalar(void);
	void f144_MidDeref(void);

// MakeLValue workspace at ws+3504 length ws+48
void f235_MakeLValue(void) {

	i1 v5991 = (i1)+0;
	i8 v5992 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5992 = v5991;

	i8 v5993 = (i8)(intptr_t)(ws+3504);
	i8 v5994 = *(i8*)(intptr_t)v5993;
	i8 v5995 = (0U+v5994)+(i8)(+24);
	i8 v5996 = *(i8*)(intptr_t)v5995;
	i8 v5997 = *(i8*)(intptr_t)v5996;
	i8 v5998 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5998 = v5997;

	i8 v5999 = (i8)(intptr_t)(ws+3528);
	i8 v6000 = *(i8*)(intptr_t)v5999;
	*(i8*)(intptr_t)(ws+3552) = v6000;
	i8 v6001 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v6001)();

	i1 v6002 = *(i1*)(intptr_t)(ws+3560);
	i8 v6003 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6003 = v6002;

	i8 v6004 = (i8)(intptr_t)(ws+3536);
	i1 v6005 = *(i1*)(intptr_t)v6004;
	i1 v6006 = (i1)+0;
	if (v6005==v6006) goto c01_05a3; else goto c01_05a2;

c01_05a2:;

	i8 v6007 = (i8)(intptr_t)(ws+3528);
	i8 v6008 = *(i8*)(intptr_t)v6007;
	i8 v6009 = (0U+v6008)+(i8)(+48);
	i2 v6010 = *(i2*)(intptr_t)v6009;
	i1 v6011 = v6010;
	i8 v6012 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v6012 = v6011;

c01_05a3:;

c01_059f:;

	i8 v6013 = (i8)(intptr_t)(ws+3520);
	i1 v6014 = *(i1*)(intptr_t)v6013;
	*(i1*)(intptr_t)(ws+3552) = v6014;
	i8 v6015 = (i8)(intptr_t)(ws+3504);
	i8 v6016 = *(i8*)(intptr_t)v6015;
	*(i8*)(intptr_t)(ws+3560) = v6016;
	i8 v6017 = (i8)(intptr_t)(f144_MidDeref);

	((void(*)(void))(intptr_t)v6017)();

	i8 v6018 = *(i8*)(intptr_t)(ws+3568);
	i8 v6019 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v6019 = v6018;

	i8 v6020 = (i8)(intptr_t)(ws+3544);
	i8 v6021 = *(i8*)(intptr_t)v6020;
	i8 v6022 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6022 = v6021;

	i8 v6023 = (i8)(intptr_t)(ws+3528);
	i8 v6024 = *(i8*)(intptr_t)v6023;
	i8 v6025 = (i8)(intptr_t)(ws+3512);
	i8 v6026 = *(i8*)(intptr_t)v6025;
	i8 v6027 = (0U+v6026)+(i8)(+24);
	*(i8*)(intptr_t)v6027 = v6024;

}
const i1 c01_s0105[] = { 0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f64_Discard(void);

// UndoLValue workspace at ws+3440 length ws+17
void f236_UndoLValue(void) {

	i8 v6028 = (i8)(intptr_t)(ws+3440);
	i8 v6029 = *(i8*)(intptr_t)v6028;
	i8 v6030 = (0U+v6029)+(i8)(+48);
	i1 v6031 = *(i1*)(intptr_t)v6030;
	i8 v6032 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v6032 = v6031;

	i8 v6033 = (i8)(intptr_t)(ws+3456);
	i1 v6034 = *(i1*)(intptr_t)v6033;
	i1 v6035 = (i1)+44;
	if (v6034<v6035) goto c01_05a9; else goto c01_05ab;

c01_05ab:;

	i1 v6036 = (i1)+48;
	i8 v6037 = (i8)(intptr_t)(ws+3456);
	i1 v6038 = *(i1*)(intptr_t)v6037;
	if (v6036<v6038) goto c01_05a9; else goto c01_05aa;

c01_05a9:;

	i8 v6039 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+3696) = v6039;
	i8 v6040 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6040)();

c01_05aa:;

c01_05a4:;

	i8 v6041 = (i8)(intptr_t)(ws+3440);
	i8 v6042 = *(i8*)(intptr_t)v6041;
	i8 v6043 = (0U+v6042)+(i8)(+32);
	i8 v6044 = *(i8*)(intptr_t)v6043;
	i8 v6045 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6045 = v6044;

	i8 v6046 = (i8)+0;
	i8 v6047 = (i8)(intptr_t)(ws+3440);
	i8 v6048 = *(i8*)(intptr_t)v6047;
	i8 v6049 = (0U+v6048)+(i8)(+32);
	*(i8*)(intptr_t)v6049 = v6046;

	i8 v6050 = (i8)(intptr_t)(ws+3440);
	i8 v6051 = *(i8*)(intptr_t)v6050;
	*(i8*)(intptr_t)(ws+3624) = v6051;
	i8 v6052 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6052)();

}

// IsLValue workspace at ws+3496 length ws+10
void f237_IsLValue(void) {

	i1 v6053 = (i1)+0;
	i8 v6054 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6054 = v6053;

	i8 v6055 = (i8)(intptr_t)(ws+3496);
	i8 v6056 = *(i8*)(intptr_t)v6055;
	i8 v6057 = (0U+v6056)+(i8)(+48);
	i1 v6058 = *(i1*)(intptr_t)v6057;
	i8 v6059 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v6059 = v6058;

	i8 v6060 = (i8)(intptr_t)(ws+3505);
	i1 v6061 = *(i1*)(intptr_t)v6060;
	i1 v6062 = (i1)+44;
	if (v6061<v6062) goto c01_05b2; else goto c01_05b3;

c01_05b3:;

	i1 v6063 = (i1)+48;
	i8 v6064 = (i8)(intptr_t)(ws+3505);
	i1 v6065 = *(i1*)(intptr_t)v6064;
	if (v6063<v6065) goto c01_05b2; else goto c01_05b1;

c01_05b1:;

	i1 v6066 = (i1)+1;
	i8 v6067 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6067 = v6066;

c01_05b2:;

c01_05ac:;

}
	void f69_IsPtr(void);
const i1 c01_s0106[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x72,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// MaybeUndoLValue workspace at ws+3504 length ws+18
void f238_MaybeUndoLValue(void) {

	i8 v6068 = (i8)(intptr_t)(ws+3504);
	i8 v6069 = *(i8*)(intptr_t)v6068;
	i8 v6070 = (0U+v6069)+(i8)(+48);
	i1 v6071 = *(i1*)(intptr_t)v6070;
	i8 v6072 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v6072 = v6071;

	i8 v6073 = (i8)(intptr_t)(ws+3520);
	i1 v6074 = *(i1*)(intptr_t)v6073;
	i1 v6075 = (i1)+44;
	if (v6074<v6075) goto c01_05ba; else goto c01_05bb;

c01_05bb:;

	i1 v6076 = (i1)+48;
	i8 v6077 = (i8)(intptr_t)(ws+3520);
	i1 v6078 = *(i1*)(intptr_t)v6077;
	if (v6076<v6078) goto c01_05ba; else goto c01_05b9;

c01_05b9:;

	i8 v6079 = (i8)(intptr_t)(ws+3504);
	i8 v6080 = *(i8*)(intptr_t)v6079;
	i8 v6081 = (0U+v6080)+(i8)(+32);
	i8 v6082 = *(i8*)(intptr_t)v6081;
	i8 v6083 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6083 = v6082;

	i8 v6084 = (i8)+0;
	i8 v6085 = (i8)(intptr_t)(ws+3504);
	i8 v6086 = *(i8*)(intptr_t)v6085;
	i8 v6087 = (0U+v6086)+(i8)(+32);
	*(i8*)(intptr_t)v6087 = v6084;

	goto c01_05b4;

c01_05ba:;

	i8 v6088 = (i8)(intptr_t)(ws+3504);
	i8 v6089 = *(i8*)(intptr_t)v6088;
	i8 v6090 = (0U+v6089)+(i8)(+24);
	i8 v6091 = *(i8*)(intptr_t)v6090;
	*(i8*)(intptr_t)(ws+3568) = v6091;
	i8 v6092 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v6092)();

	i1 v6093 = *(i1*)(intptr_t)(ws+3576);
	i8 v6094 = (i8)(intptr_t)(ws+3521);
	*(i1*)(intptr_t)v6094 = v6093;

	i8 v6095 = (i8)(intptr_t)(ws+3521);
	i1 v6096 = *(i1*)(intptr_t)v6095;
	i1 v6097 = (i1)+0;
	if (v6096==v6097) goto c01_05bf; else goto c01_05be;

c01_05be:;

	i8 v6098 = (i8)(intptr_t)(ws+3504);
	i8 v6099 = *(i8*)(intptr_t)v6098;
	i8 v6100 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6100 = v6099;

	goto c01_05b4;

c01_05bf:;

	i8 v6101 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+3696) = v6101;
	i8 v6102 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6102)();

c01_05b4:;

}

// AllocLabel workspace at ws+3480 length ws+2
void f239_AllocLabel(void) {

	i8 v6103 = (i8)(intptr_t)(ws+56);
	i2 v6104 = *(i2*)(intptr_t)v6103;
	i8 v6105 = (i8)(intptr_t)(ws+3480);
	*(i2*)(intptr_t)v6105 = v6104;

	i8 v6106 = (i8)(intptr_t)(ws+56);
	i2 v6107 = *(i2*)(intptr_t)v6106;
	i2 v6108 = (0U+v6107)+(i2)(+1);
	i8 v6109 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v6109 = v6108;

}

// AllocSubrId workspace at ws+3424 length ws+2
void f240_AllocSubrId(void) {

	i8 v6110 = (i8)(intptr_t)(ws+58);
	i2 v6111 = *(i2*)(intptr_t)v6110;
	i8 v6112 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v6112 = v6111;

	i8 v6113 = (i8)(intptr_t)(ws+58);
	i2 v6114 = *(i2*)(intptr_t)v6113;
	i2 v6115 = (0U+v6114)+(i2)(+1);
	i8 v6116 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v6116 = v6115;

}

// MidWriter workspace at ws+3568 length ws+8
void f241_MidWriter(void) {

}

// ArchAlignUp workspace at ws+3568 length ws+8
void f242_ArchAlignUp(void) {

	i8 v6117 = (i8)(intptr_t)(ws+3570);
	i1 v6118 = *(i1*)(intptr_t)v6117;
	i1 v6119 = (0U+v6118)+(i1)(-1);
	i2 v6120 = v6119;
	i8 v6121 = (i8)(intptr_t)(ws+3574);
	*(i2*)(intptr_t)v6121 = v6120;

	i8 v6122 = (i8)(intptr_t)(ws+3568);
	i2 v6123 = *(i2*)(intptr_t)v6122;
	i8 v6124 = (i8)(intptr_t)(ws+3574);
	i2 v6125 = *(i2*)(intptr_t)v6124;
	i2 v6126 = (0U+v6123)+v6125;
	i8 v6127 = (i8)(intptr_t)(ws+3574);
	i2 v6128 = *(i2*)(intptr_t)v6127;
	i2 v6129 = ~v6128;
	i2 v6130 = (0U+v6126)&v6129;
	i8 v6131 = (i8)(intptr_t)(ws+3572);
	*(i2*)(intptr_t)v6131 = v6130;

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

	i1 v6132 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v6132;
	i1 v6133 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v6133;
	i1 v6134 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6134;
	i8 v6135 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+3352) = v6135;
	i8 v6136 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6136)();

	i8 v6137 = *(i8*)(intptr_t)(ws+3360);
	i8 v6138 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v6138 = v6137;

	i8 v6139 = (i8)(intptr_t)(ws+3272);
	i8 v6140 = *(i8*)(intptr_t)v6139;
	i8 v6141 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v6141 = v6140;

	i1 v6142 = (i1)+8;
	*(i1*)(intptr_t)(ws+3344) = v6142;
	i1 v6143 = (i1)+8;
	*(i1*)(intptr_t)(ws+3345) = v6143;
	i1 v6144 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6144;
	i8 v6145 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+3352) = v6145;
	i8 v6146 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6146)();

	i8 v6147 = *(i8*)(intptr_t)(ws+3360);
	i8 v6148 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v6148 = v6147;

	i8 v6149 = (i8)(intptr_t)(ws+3280);
	i8 v6150 = *(i8*)(intptr_t)v6149;
	i8 v6151 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v6151 = v6150;

	i1 v6152 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v6152;
	i1 v6153 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v6153;
	i1 v6154 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6154;
	i8 v6155 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+3352) = v6155;
	i8 v6156 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6156)();

	i8 v6157 = *(i8*)(intptr_t)(ws+3360);
	i8 v6158 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v6158 = v6157;

	i8 v6159 = (i8)(intptr_t)(ws+3288);
	i8 v6160 = *(i8*)(intptr_t)v6159;
	i8 v6161 = (i8)(intptr_t)(ws+1488);
	*(i8*)(intptr_t)v6161 = v6160;

	i1 v6162 = (i1)+4;
	*(i1*)(intptr_t)(ws+3344) = v6162;
	i1 v6163 = (i1)+4;
	*(i1*)(intptr_t)(ws+3345) = v6163;
	i1 v6164 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6164;
	i8 v6165 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+3352) = v6165;
	i8 v6166 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6166)();

	i8 v6167 = *(i8*)(intptr_t)(ws+3360);
	i8 v6168 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v6168 = v6167;

	i8 v6169 = (i8)(intptr_t)(ws+3296);
	i8 v6170 = *(i8*)(intptr_t)v6169;
	i8 v6171 = (i8)(intptr_t)(ws+1496);
	*(i8*)(intptr_t)v6171 = v6170;

	i1 v6172 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v6172;
	i1 v6173 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v6173;
	i1 v6174 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6174;
	i8 v6175 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+3352) = v6175;
	i8 v6176 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6176)();

	i8 v6177 = *(i8*)(intptr_t)(ws+3360);
	i8 v6178 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v6178 = v6177;

	i8 v6179 = (i8)(intptr_t)(ws+3304);
	i8 v6180 = *(i8*)(intptr_t)v6179;
	i8 v6181 = (i8)(intptr_t)(ws+1504);
	*(i8*)(intptr_t)v6181 = v6180;

	i1 v6182 = (i1)+2;
	*(i1*)(intptr_t)(ws+3344) = v6182;
	i1 v6183 = (i1)+2;
	*(i1*)(intptr_t)(ws+3345) = v6183;
	i1 v6184 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6184;
	i8 v6185 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+3352) = v6185;
	i8 v6186 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6186)();

	i8 v6187 = *(i8*)(intptr_t)(ws+3360);
	i8 v6188 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v6188 = v6187;

	i8 v6189 = (i8)(intptr_t)(ws+3312);
	i8 v6190 = *(i8*)(intptr_t)v6189;
	i8 v6191 = (i8)(intptr_t)(ws+1512);
	*(i8*)(intptr_t)v6191 = v6190;

	i1 v6192 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v6192;
	i1 v6193 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v6193;
	i1 v6194 = (i1)+0;
	*(i1*)(intptr_t)(ws+3346) = v6194;
	i8 v6195 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+3352) = v6195;
	i8 v6196 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6196)();

	i8 v6197 = *(i8*)(intptr_t)(ws+3360);
	i8 v6198 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v6198 = v6197;

	i8 v6199 = (i8)(intptr_t)(ws+3320);
	i8 v6200 = *(i8*)(intptr_t)v6199;
	i8 v6201 = (i8)(intptr_t)(ws+1520);
	*(i8*)(intptr_t)v6201 = v6200;

	i1 v6202 = (i1)+1;
	*(i1*)(intptr_t)(ws+3344) = v6202;
	i1 v6203 = (i1)+1;
	*(i1*)(intptr_t)(ws+3345) = v6203;
	i1 v6204 = (i1)+1;
	*(i1*)(intptr_t)(ws+3346) = v6204;
	i8 v6205 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+3352) = v6205;
	i8 v6206 = (i8)(intptr_t)(f227_MakeNumberType);

	((void(*)(void))(intptr_t)v6206)();

	i8 v6207 = *(i8*)(intptr_t)(ws+3360);
	i8 v6208 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v6208 = v6207;

	i8 v6209 = (i8)(intptr_t)(ws+3328);
	i8 v6210 = *(i8*)(intptr_t)v6209;
	i8 v6211 = (i8)(intptr_t)(ws+1528);
	*(i8*)(intptr_t)v6211 = v6210;

	i8 v6212 = (i8)(intptr_t)(ws+1472);
	i8 v6213 = *(i8*)(intptr_t)v6212;
	i8 v6214 = (i8)(intptr_t)(ws+1536);
	*(i8*)(intptr_t)v6214 = v6213;

	i8 v6215 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v6215;
	i8 v6216 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+3504) = v6216;
	i8 v6217 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v6217)();

	i8 v6218 = *(i8*)(intptr_t)(ws+3512);
	i8 v6219 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v6219 = v6218;

	i8 v6220 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+3344) = v6220;
	i8 v6221 = (i8)(intptr_t)(ws+3336);
	i8 v6222 = *(i8*)(intptr_t)v6221;
	*(i8*)(intptr_t)(ws+3352) = v6222;
	i8 v6223 = (i8)(intptr_t)(f224_AddAliasString);

	((void(*)(void))(intptr_t)v6223)();

}

// ArchGuessIntType workspace at ws+3456 length ws+16
void f244_ArchGuessIntType(void) {

	i8 v6224 = (i8)(intptr_t)(ws+3456);
	i4 v6225 = *(i4*)(intptr_t)v6224;
	i4 v6226 = (i4)+0;
	if ((s4)v6225<(s4)v6226) goto c01_05c6; else goto c01_05c7;

c01_05c7:;

	i4 v6227 = (i4)+255;
	i8 v6228 = (i8)(intptr_t)(ws+3460);
	i4 v6229 = *(i4*)(intptr_t)v6228;
	if ((s4)v6227<(s4)v6229) goto c01_05c6; else goto c01_05c5;

c01_05c5:;

	i8 v6230 = (i8)(intptr_t)(ws+1520);
	i8 v6231 = *(i8*)(intptr_t)v6230;
	i8 v6232 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6232 = v6231;

	goto c01_05c0;

c01_05c6:;

	i8 v6233 = (i8)(intptr_t)(ws+3456);
	i4 v6234 = *(i4*)(intptr_t)v6233;
	i4 v6235 = (i4)-128;
	if ((s4)v6234<(s4)v6235) goto c01_05cd; else goto c01_05ce;

c01_05ce:;

	i4 v6236 = (i4)+127;
	i8 v6237 = (i8)(intptr_t)(ws+3460);
	i4 v6238 = *(i4*)(intptr_t)v6237;
	if ((s4)v6236<(s4)v6238) goto c01_05cd; else goto c01_05cc;

c01_05cc:;

	i8 v6239 = (i8)(intptr_t)(ws+1528);
	i8 v6240 = *(i8*)(intptr_t)v6239;
	i8 v6241 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6241 = v6240;

	goto c01_05c0;

c01_05cd:;

	i8 v6242 = (i8)(intptr_t)(ws+3456);
	i4 v6243 = *(i4*)(intptr_t)v6242;
	i4 v6244 = (i4)+0;
	if ((s4)v6243<(s4)v6244) goto c01_05d4; else goto c01_05d5;

c01_05d5:;

	i4 v6245 = (i4)+65535;
	i8 v6246 = (i8)(intptr_t)(ws+3460);
	i4 v6247 = *(i4*)(intptr_t)v6246;
	if ((s4)v6245<(s4)v6247) goto c01_05d4; else goto c01_05d3;

c01_05d3:;

	i8 v6248 = (i8)(intptr_t)(ws+1504);
	i8 v6249 = *(i8*)(intptr_t)v6248;
	i8 v6250 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6250 = v6249;

	goto c01_05c0;

c01_05d4:;

	i8 v6251 = (i8)(intptr_t)(ws+3456);
	i4 v6252 = *(i4*)(intptr_t)v6251;
	i4 v6253 = (i4)-32768;
	if ((s4)v6252<(s4)v6253) goto c01_05db; else goto c01_05dc;

c01_05dc:;

	i4 v6254 = (i4)+32767;
	i8 v6255 = (i8)(intptr_t)(ws+3460);
	i4 v6256 = *(i4*)(intptr_t)v6255;
	if ((s4)v6254<(s4)v6256) goto c01_05db; else goto c01_05da;

c01_05da:;

	i8 v6257 = (i8)(intptr_t)(ws+1512);
	i8 v6258 = *(i8*)(intptr_t)v6257;
	i8 v6259 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6259 = v6258;

	goto c01_05c0;

c01_05db:;

	i8 v6260 = (i8)(intptr_t)(ws+3456);
	i4 v6261 = *(i4*)(intptr_t)v6260;
	i4 v6262 = (i4)+0;
	if ((s4)v6261<(s4)v6262) goto c01_05e0; else goto c01_05df;

c01_05df:;

	i8 v6263 = (i8)(intptr_t)(ws+1488);
	i8 v6264 = *(i8*)(intptr_t)v6263;
	i8 v6265 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6265 = v6264;

	goto c01_05c0;

c01_05e0:;

	i8 v6266 = (i8)(intptr_t)(ws+1496);
	i8 v6267 = *(i8*)(intptr_t)v6266;
	i8 v6268 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v6268 = v6267;

c01_05c0:;

}
	void f242_ArchAlignUp(void);

// ArchInitVariable workspace at ws+3544 length ws+20
void f245_ArchInitVariable(void) {

	i8 v6269 = (i8)(intptr_t)(ws+3544);
	i8 v6270 = *(i8*)(intptr_t)v6269;
	i8 v6271 = *(i8*)(intptr_t)v6270;
	i8 v6272 = (0U+v6271)+(i8)(+8);
	i8 v6273 = *(i8*)(intptr_t)v6272;
	i8 v6274 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6274 = v6273;

	i8 v6275 = (i8)(intptr_t)(ws+3552);
	i8 v6276 = *(i8*)(intptr_t)v6275;
	i8 v6277 = (0U+v6276)+(i8)(+58);
	i2 v6278 = *(i2*)(intptr_t)v6277;
	i8 v6279 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6279 = v6278;

	i8 v6280 = (i8)(intptr_t)(ws+3560);
	i2 v6281 = *(i2*)(intptr_t)v6280;
	*(i2*)(intptr_t)(ws+3568) = v6281;
	i8 v6282 = (i8)(intptr_t)(ws+3544);
	i8 v6283 = *(i8*)(intptr_t)v6282;
	i8 v6284 = *(i8*)(intptr_t)v6283;
	i8 v6285 = *(i8*)(intptr_t)v6284;
	i8 v6286 = (0U+v6285)+(i8)(+53);
	i1 v6287 = *(i1*)(intptr_t)v6286;
	*(i1*)(intptr_t)(ws+3570) = v6287;
	i8 v6288 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v6288)();

	i2 v6289 = *(i2*)(intptr_t)(ws+3572);
	i8 v6290 = (i8)(intptr_t)(ws+3562);
	*(i2*)(intptr_t)v6290 = v6289;

	i8 v6291 = (i8)(intptr_t)(ws+3562);
	i2 v6292 = *(i2*)(intptr_t)v6291;
	i8 v6293 = (i8)(intptr_t)(ws+3560);
	*(i2*)(intptr_t)v6293 = v6292;

	i8 v6294 = (i8)(intptr_t)(ws+3560);
	i2 v6295 = *(i2*)(intptr_t)v6294;
	i8 v6296 = (i8)(intptr_t)(ws+3544);
	i8 v6297 = *(i8*)(intptr_t)v6296;
	i8 v6298 = *(i8*)(intptr_t)v6297;
	i8 v6299 = (0U+v6298)+(i8)(+24);
	*(i2*)(intptr_t)v6299 = v6295;

	i8 v6300 = (i8)(intptr_t)(ws+3560);
	i2 v6301 = *(i2*)(intptr_t)v6300;
	i8 v6302 = (i8)(intptr_t)(ws+3544);
	i8 v6303 = *(i8*)(intptr_t)v6302;
	i8 v6304 = *(i8*)(intptr_t)v6303;
	i8 v6305 = *(i8*)(intptr_t)v6304;
	i8 v6306 = (0U+v6305)+(i8)(+48);
	i2 v6307 = *(i2*)(intptr_t)v6306;
	i2 v6308 = (0U+v6301)+v6307;
	i8 v6309 = (i8)(intptr_t)(ws+3552);
	i8 v6310 = *(i8*)(intptr_t)v6309;
	i8 v6311 = (0U+v6310)+(i8)(+58);
	*(i2*)(intptr_t)v6311 = v6308;

}
	void f242_ArchAlignUp(void);

// ArchInitMember workspace at ws+3400 length ws+20
void f246_ArchInitMember(void) {

	i8 v6312 = (i8)(intptr_t)(ws+3416);
	i2 v6313 = *(i2*)(intptr_t)v6312;
	*(i2*)(intptr_t)(ws+3568) = v6313;
	i8 v6314 = (i8)(intptr_t)(ws+3408);
	i8 v6315 = *(i8*)(intptr_t)v6314;
	i8 v6316 = *(i8*)(intptr_t)v6315;
	i8 v6317 = *(i8*)(intptr_t)v6316;
	i8 v6318 = (0U+v6317)+(i8)(+53);
	i1 v6319 = *(i1*)(intptr_t)v6318;
	*(i1*)(intptr_t)(ws+3570) = v6319;
	i8 v6320 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v6320)();

	i2 v6321 = *(i2*)(intptr_t)(ws+3572);
	i8 v6322 = (i8)(intptr_t)(ws+3418);
	*(i2*)(intptr_t)v6322 = v6321;

	i8 v6323 = (i8)(intptr_t)(ws+3418);
	i2 v6324 = *(i2*)(intptr_t)v6323;
	i8 v6325 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6325 = v6324;

	i8 v6326 = (i8)(intptr_t)(ws+3416);
	i2 v6327 = *(i2*)(intptr_t)v6326;
	i8 v6328 = (i8)(intptr_t)(ws+3408);
	i8 v6329 = *(i8*)(intptr_t)v6328;
	i8 v6330 = *(i8*)(intptr_t)v6329;
	i8 v6331 = (0U+v6330)+(i8)(+24);
	*(i2*)(intptr_t)v6331 = v6327;

	i8 v6332 = (i8)(intptr_t)(ws+3416);
	i2 v6333 = *(i2*)(intptr_t)v6332;
	i8 v6334 = (i8)(intptr_t)(ws+3408);
	i8 v6335 = *(i8*)(intptr_t)v6334;
	i8 v6336 = *(i8*)(intptr_t)v6335;
	i8 v6337 = *(i8*)(intptr_t)v6336;
	i8 v6338 = (0U+v6337)+(i8)(+48);
	i2 v6339 = *(i2*)(intptr_t)v6338;
	i2 v6340 = (0U+v6333)+v6339;
	i8 v6341 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v6341 = v6340;

	i8 v6342 = (i8)(intptr_t)(ws+3400);
	i8 v6343 = *(i8*)(intptr_t)v6342;
	i8 v6344 = (0U+v6343)+(i8)(+48);
	i2 v6345 = *(i2*)(intptr_t)v6344;
	i8 v6346 = (i8)(intptr_t)(ws+3416);
	i2 v6347 = *(i2*)(intptr_t)v6346;
	if (v6345<v6347) goto c01_05e4; else goto c01_05e5;

c01_05e4:;

	i8 v6348 = (i8)(intptr_t)(ws+3416);
	i2 v6349 = *(i2*)(intptr_t)v6348;
	i8 v6350 = (i8)(intptr_t)(ws+3400);
	i8 v6351 = *(i8*)(intptr_t)v6350;
	i8 v6352 = (0U+v6351)+(i8)(+48);
	*(i2*)(intptr_t)v6352 = v6349;

c01_05e5:;

c01_05e1:;

}

// WriteMid1 workspace at ws+3576 length ws+0
void f247_WriteMid1(void) {

}
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);
	void f177_E_b8(void);

// WriteMid2 workspace at ws+3576 length ws+0
void f248_WriteMid2(void) {

	i8 v6353 = (i8)(intptr_t)(ws+3568);
	i8 v6354 = *(i8*)(intptr_t)v6353;
	i8 v6355 = *(i8*)(intptr_t)v6354;
	i8 v6356 = (0U+v6355)+(i8)(+56);
	i2 v6357 = *(i2*)(intptr_t)v6356;
	*(i2*)(intptr_t)(ws+3584) = v6357;
	i8 v6358 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6358)();

	i8 v6359 = (i8)(intptr_t)(ws+3568);
	i8 v6360 = *(i8*)(intptr_t)v6359;
	i8 v6361 = (0U+v6360)+(i8)(+8);
	i8 v6362 = *(i8*)(intptr_t)v6361;
	i8 v6363 = *(i8*)(intptr_t)v6362;
	i8 v6364 = (0U+v6363)+(i8)(+8);
	i8 v6365 = *(i8*)(intptr_t)v6364;
	i8 v6366 = (0U+v6365)+(i8)(+56);
	i2 v6367 = *(i2*)(intptr_t)v6366;
	*(i2*)(intptr_t)(ws+3584) = v6367;
	i8 v6368 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6368)();

	i8 v6369 = (i8)(intptr_t)(ws+3568);
	i8 v6370 = *(i8*)(intptr_t)v6369;
	i8 v6371 = (0U+v6370)+(i8)(+8);
	i8 v6372 = *(i8*)(intptr_t)v6371;
	i8 v6373 = *(i8*)(intptr_t)v6372;
	i8 v6374 = (0U+v6373)+(i8)(+26);
	i1 v6375 = *(i1*)(intptr_t)v6374;
	*(i1*)(intptr_t)(ws+3608) = v6375;
	i8 v6376 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6376)();

	i8 v6377 = (i8)(intptr_t)(ws+3568);
	i8 v6378 = *(i8*)(intptr_t)v6377;
	i8 v6379 = (0U+v6378)+(i8)(+8);
	i8 v6380 = *(i8*)(intptr_t)v6379;
	i8 v6381 = *(i8*)(intptr_t)v6380;
	i8 v6382 = (0U+v6381)+(i8)(+24);
	i2 v6383 = *(i2*)(intptr_t)v6382;
	*(i2*)(intptr_t)(ws+3576) = v6383;
	i8 v6384 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6384)();

	i8 v6385 = (i8)(intptr_t)(ws+3568);
	i8 v6386 = *(i8*)(intptr_t)v6385;
	i8 v6387 = (0U+v6386)+(i8)(+8);
	i8 v6388 = *(i8*)(intptr_t)v6387;
	i8 v6389 = *(i8*)(intptr_t)v6388;
	i8 v6390 = *(i8*)(intptr_t)v6389;
	i8 v6391 = (0U+v6390)+(i8)(+48);
	i2 v6392 = *(i2*)(intptr_t)v6391;
	i1 v6393 = v6392;
	*(i1*)(intptr_t)(ws+3608) = v6393;
	i8 v6394 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6394)();

	i8 v6395 = (i8)(intptr_t)(ws+3568);
	i8 v6396 = *(i8*)(intptr_t)v6395;
	i8 v6397 = (0U+v6396)+(i8)(+16);
	i1 v6398 = *(i1*)(intptr_t)v6397;
	*(i1*)(intptr_t)(ws+3608) = v6398;
	i8 v6399 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6399)();

}
	void f188_E_countedstring(void);

// WriteMid3 workspace at ws+3576 length ws+0
void f249_WriteMid3(void) {

	i8 v6400 = (i8)(intptr_t)(ws+3568);
	i8 v6401 = *(i8*)(intptr_t)v6400;
	i8 v6402 = *(i8*)(intptr_t)v6401;
	*(i8*)(intptr_t)(ws+3576) = v6402;
	i8 v6403 = (i8)(intptr_t)(f188_E_countedstring);

	((void(*)(void))(intptr_t)v6403)();

}
	void f177_E_b8(void);

// WriteMid4 workspace at ws+3576 length ws+0
void f250_WriteMid4(void) {

	i8 v6404 = (i8)(intptr_t)(ws+3568);
	i8 v6405 = *(i8*)(intptr_t)v6404;
	i1 v6406 = *(i1*)(intptr_t)v6405;
	*(i1*)(intptr_t)(ws+3608) = v6406;
	i8 v6407 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6407)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);

// WriteMid5 workspace at ws+3576 length ws+0
void f251_WriteMid5(void) {

	i8 v6408 = (i8)(intptr_t)(ws+3568);
	i8 v6409 = *(i8*)(intptr_t)v6408;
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
	i8 v6419 = *(i8*)(intptr_t)v6418;
	i8 v6420 = *(i8*)(intptr_t)v6419;
	i8 v6421 = (0U+v6420)+(i8)(+26);
	i1 v6422 = *(i1*)(intptr_t)v6421;
	*(i1*)(intptr_t)(ws+3608) = v6422;
	i8 v6423 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6423)();

	i8 v6424 = (i8)(intptr_t)(ws+3568);
	i8 v6425 = *(i8*)(intptr_t)v6424;
	i8 v6426 = *(i8*)(intptr_t)v6425;
	i8 v6427 = *(i8*)(intptr_t)v6426;
	i8 v6428 = (0U+v6427)+(i8)(+24);
	i2 v6429 = *(i2*)(intptr_t)v6428;
	*(i2*)(intptr_t)(ws+3576) = v6429;
	i8 v6430 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6430)();

	i8 v6431 = (i8)(intptr_t)(ws+3568);
	i8 v6432 = *(i8*)(intptr_t)v6431;
	i8 v6433 = *(i8*)(intptr_t)v6432;
	i8 v6434 = *(i8*)(intptr_t)v6433;
	i8 v6435 = *(i8*)(intptr_t)v6434;
	i8 v6436 = (0U+v6435)+(i8)(+48);
	i2 v6437 = *(i2*)(intptr_t)v6436;
	i1 v6438 = v6437;
	*(i1*)(intptr_t)(ws+3608) = v6438;
	i8 v6439 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6439)();

}
	void f178_E_b16(void);

// WriteMid6 workspace at ws+3576 length ws+0
void f252_WriteMid6(void) {

	i8 v6440 = (i8)(intptr_t)(ws+3568);
	i8 v6441 = *(i8*)(intptr_t)v6440;
	i8 v6442 = *(i8*)(intptr_t)v6441;
	i8 v6443 = (0U+v6442)+(i8)(+56);
	i2 v6444 = *(i2*)(intptr_t)v6443;
	*(i2*)(intptr_t)(ws+3584) = v6444;
	i8 v6445 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6445)();

}
	void f178_E_b16(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);
	void f177_E_b8(void);
	void f180_E_bsize(void);

// WriteMid7 workspace at ws+3576 length ws+0
void f253_WriteMid7(void) {

	i8 v6446 = (i8)(intptr_t)(ws+3568);
	i8 v6447 = *(i8*)(intptr_t)v6446;
	i8 v6448 = *(i8*)(intptr_t)v6447;
	i8 v6449 = *(i8*)(intptr_t)v6448;
	i8 v6450 = (0U+v6449)+(i8)(+8);
	i8 v6451 = *(i8*)(intptr_t)v6450;
	i8 v6452 = (0U+v6451)+(i8)(+56);
	i2 v6453 = *(i2*)(intptr_t)v6452;
	*(i2*)(intptr_t)(ws+3584) = v6453;
	i8 v6454 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6454)();

	i8 v6455 = (i8)(intptr_t)(ws+3568);
	i8 v6456 = *(i8*)(intptr_t)v6455;
	i8 v6457 = *(i8*)(intptr_t)v6456;
	i8 v6458 = *(i8*)(intptr_t)v6457;
	i8 v6459 = (0U+v6458)+(i8)(+26);
	i1 v6460 = *(i1*)(intptr_t)v6459;
	*(i1*)(intptr_t)(ws+3608) = v6460;
	i8 v6461 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6461)();

	i8 v6462 = (i8)(intptr_t)(ws+3568);
	i8 v6463 = *(i8*)(intptr_t)v6462;
	i8 v6464 = *(i8*)(intptr_t)v6463;
	i8 v6465 = *(i8*)(intptr_t)v6464;
	i8 v6466 = (0U+v6465)+(i8)(+24);
	i2 v6467 = *(i2*)(intptr_t)v6466;
	*(i2*)(intptr_t)(ws+3576) = v6467;
	i8 v6468 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6468)();

	i8 v6469 = (i8)(intptr_t)(ws+3568);
	i8 v6470 = *(i8*)(intptr_t)v6469;
	i8 v6471 = *(i8*)(intptr_t)v6470;
	i8 v6472 = *(i8*)(intptr_t)v6471;
	i8 v6473 = *(i8*)(intptr_t)v6472;
	i8 v6474 = (0U+v6473)+(i8)(+48);
	i2 v6475 = *(i2*)(intptr_t)v6474;
	i1 v6476 = v6475;
	*(i1*)(intptr_t)(ws+3608) = v6476;
	i8 v6477 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6477)();

	i8 v6478 = (i8)(intptr_t)(ws+3568);
	i8 v6479 = *(i8*)(intptr_t)v6478;
	i8 v6480 = (0U+v6479)+(i8)(+8);
	i2 v6481 = *(i2*)(intptr_t)v6480;
	*(i2*)(intptr_t)(ws+3576) = v6481;
	i8 v6482 = (i8)(intptr_t)(f180_E_bsize);

	((void(*)(void))(intptr_t)v6482)();

}
	void f178_E_b16(void);

// WriteMid8 workspace at ws+3576 length ws+0
void f254_WriteMid8(void) {

	i8 v6483 = (i8)(intptr_t)(ws+3568);
	i8 v6484 = *(i8*)(intptr_t)v6483;
	i2 v6485 = *(i2*)(intptr_t)v6484;
	*(i2*)(intptr_t)(ws+3584) = v6485;
	i8 v6486 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6486)();

}
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f178_E_b16(void);
	void f177_E_b8(void);

// WriteMid9 workspace at ws+3576 length ws+0
void f255_WriteMid9(void) {

	i8 v6487 = (i8)(intptr_t)(ws+3568);
	i8 v6488 = *(i8*)(intptr_t)v6487;
	i2 v6489 = *(i2*)(intptr_t)v6488;
	*(i2*)(intptr_t)(ws+3584) = v6489;
	i8 v6490 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6490)();

	i8 v6491 = (i8)(intptr_t)(ws+3568);
	i8 v6492 = *(i8*)(intptr_t)v6491;
	i8 v6493 = (0U+v6492)+(i8)(+2);
	i2 v6494 = *(i2*)(intptr_t)v6493;
	*(i2*)(intptr_t)(ws+3584) = v6494;
	i8 v6495 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6495)();

	i8 v6496 = (i8)(intptr_t)(ws+3568);
	i8 v6497 = *(i8*)(intptr_t)v6496;
	i8 v6498 = (0U+v6497)+(i8)(+4);
	i2 v6499 = *(i2*)(intptr_t)v6498;
	*(i2*)(intptr_t)(ws+3584) = v6499;
	i8 v6500 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6500)();

	i8 v6501 = (i8)(intptr_t)(ws+3568);
	i8 v6502 = *(i8*)(intptr_t)v6501;
	i8 v6503 = (0U+v6502)+(i8)(+6);
	i1 v6504 = *(i1*)(intptr_t)v6503;
	*(i1*)(intptr_t)(ws+3608) = v6504;
	i8 v6505 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6505)();

}
	void f179_E_b32(void);
	void f178_E_b16(void);

// WriteMid10 workspace at ws+3576 length ws+0
void f256_WriteMid10(void) {

	i8 v6506 = (i8)(intptr_t)(ws+3568);
	i8 v6507 = *(i8*)(intptr_t)v6506;
	i4 v6508 = *(i4*)(intptr_t)v6507;
	*(i4*)(intptr_t)(ws+3576) = v6508;
	i8 v6509 = (i8)(intptr_t)(f179_E_b32);

	((void(*)(void))(intptr_t)v6509)();

	i8 v6510 = (i8)(intptr_t)(ws+3568);
	i8 v6511 = *(i8*)(intptr_t)v6510;
	i8 v6512 = (0U+v6511)+(i8)(+4);
	i2 v6513 = *(i2*)(intptr_t)v6512;
	*(i2*)(intptr_t)(ws+3584) = v6513;
	i8 v6514 = (i8)(intptr_t)(f178_E_b16);

	((void(*)(void))(intptr_t)v6514)();

}
	void f179_E_b32(void);

// WriteMid11 workspace at ws+3576 length ws+0
void f257_WriteMid11(void) {

	i8 v6515 = (i8)(intptr_t)(ws+3568);
	i8 v6516 = *(i8*)(intptr_t)v6515;
	i4 v6517 = *(i4*)(intptr_t)v6516;
	*(i4*)(intptr_t)(ws+3576) = v6517;
	i8 v6518 = (i8)(intptr_t)(f179_E_b32);

	((void(*)(void))(intptr_t)v6518)();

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








	{ .i1 = { 0x00,0x00,0x00,0x05,0x05,0x04,0x0a,0x0a}},








	{ .i1 = { 0x0a,0x0a,0x0a,0x02,0x06,0x05,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x02,0x04,0x05,0x0a,0x00,0x00}},








	{ .i1 = { 0x00,0x07,0x07,0x00,0x05,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x0a}},








	{ .i1 = { 0x02,0x06,0x05,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x08,0x08,0x08}},








	{ .i1 = { 0x08,0x08,0x08,0x08,0x08,0x08,0x08,0x08}},








	{ .i1 = { 0x08,0x08,0x08,0x08,0x08,0x08,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x09,0x09,0x09,0x09,0x09}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x03,0x03,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x03,0x03,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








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

	i1 v6566 = (i1)+77;
	*(i1*)(intptr_t)(ws+3608) = v6566;
	i8 v6567 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6567)();

	i8 v6568 = (i8)(intptr_t)(ws+232);
	i8 v6569 = *(i8*)(intptr_t)v6568;
	i8 v6570 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v6570 = v6569;

	i8 v6571 = (i8)(intptr_t)(ws+3528);
	i8 v6572 = *(i8*)(intptr_t)v6571;
	*(i8*)(intptr_t)(ws+3672) = v6572;
	i8 v6573 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6573)();

c01_05f3:;

	i8 v6574 = (i8)(intptr_t)(ws+232);
	i8 v6575 = *(i8*)(intptr_t)v6574;
	i8 v6576 = (i8)(intptr_t)(ws+3536);
	i8 v6577 = *(i8*)(intptr_t)v6576;
	if (v6575==v6577) goto c01_05f8; else goto c01_05f7;

c01_05f7:;

	i8 v6578 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v6578)();

	i8 v6579 = *(i8*)(intptr_t)(ws+3656);
	i8 v6580 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v6580 = v6579;

	i8 v6581 = (i8)(intptr_t)(ws+3544);
	i8 v6582 = *(i8*)(intptr_t)v6581;
	i8 v6583 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6583 = v6582;

	i8 v6584 = (i8)(intptr_t)(ws+3552);
	i8 v6585 = *(i8*)(intptr_t)v6584;
	i8 v6586 = (0U+v6585)+(i8)(+48);
	i1 v6587 = *(i1*)(intptr_t)v6586;
	*(i1*)(intptr_t)(ws+3608) = v6587;
	i8 v6588 = (i8)(intptr_t)(f177_E_b8);

	((void(*)(void))(intptr_t)v6588)();

	i8 v6589 = (i8)(intptr_t)((i1*)f2___main_s05e7);
	i8 v6590 = (i8)(intptr_t)(ws+3552);
	i8 v6591 = *(i8*)(intptr_t)v6590;
	i8 v6592 = (0U+v6591)+(i8)(+48);
	i1 v6593 = *(i1*)(intptr_t)v6592;
	i1 v6594 = (0U+v6593)+(i1)(-1);
	i8 v6595 = v6594;
	i8 v6596 = (0U+v6589)+v6595;
	i1 v6597 = *(i1*)(intptr_t)v6596;
	i8 v6598 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v6598 = v6597;

	i8 v6599 = (i8)(intptr_t)(ws+3552);
	i8 v6600 = *(i8*)(intptr_t)v6599;
	*(i8*)(intptr_t)(ws+3568) = v6600;
	i8 v6601 = (i8)(intptr_t)((i1*)f2___main_s05e6);
	i8 v6602 = (i8)(intptr_t)(ws+3560);
	i1 v6603 = *(i1*)(intptr_t)v6602;
	i8 v6604 = v6603;
	i1 v6605 = (i1)+3;
	i8 v6606 = ((i8)v6604)<<v6605;
	i8 v6607 = (0U+v6601)+v6606;
	i8 v6608 = *(i8*)(intptr_t)v6607;

	((void(*)(void))(intptr_t)v6608)();

	goto c01_05f3;

c01_05f8:;

	i8 v6609 = (i8)(intptr_t)(ws+3528);
	i8 v6610 = *(i8*)(intptr_t)v6609;
	*(i8*)(intptr_t)(ws+3624) = v6610;
	i8 v6611 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6611)();

}
	void f64_Discard(void);
	void f145_MidAsmgroupstart(void);
	void f259_ReallyGenerate(void);
	void f110_MidAsmgroupend(void);
	void f259_ReallyGenerate(void);
	void f259_ReallyGenerate(void);

// Generate workspace at ws+3496 length ws+32
void f260_Generate(void) {

	i8 v6614 = (i8)(intptr_t)(ws+3496);
	i8 v6615 = *(i8*)(intptr_t)v6614;
	i8 v6616 = (0U+v6615)+(i8)(+48);
	i1 v6617 = *(i1*)(intptr_t)v6616;
	i8 v6618 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v6618 = v6617;

	i8 v6619 = (i8)(intptr_t)(ws+1544);
	i1 v6620 = *(i1*)(intptr_t)v6619;
	i1 v6621 = (i1)+27;
	if (v6620==v6621) goto c01_05fe; else goto c01_0600;

c01_0600:;

	i8 v6622 = (i8)(intptr_t)(ws+1544);
	i1 v6623 = *(i1*)(intptr_t)v6622;
	i1 v6624 = (i1)+28;
	if (v6623==v6624) goto c01_05fe; else goto c01_05ff;

c01_05fe:;

	i8 v6625 = (i8)(intptr_t)(ws+3504);
	i1 v6626 = *(i1*)(intptr_t)v6625;
	i1 v6627 = (i1)+26;
	if (v6626==v6627) goto c01_0607; else goto c01_0608;

c01_0608:;

	i8 v6628 = (i8)(intptr_t)(ws+3504);
	i1 v6629 = *(i1*)(intptr_t)v6628;
	i1 v6630 = (i1)+5;
	if (v6629==v6630) goto c01_0607; else goto c01_0606;

c01_0606:;

	i8 v6631 = (i8)(intptr_t)(ws+3496);
	i8 v6632 = *(i8*)(intptr_t)v6631;
	*(i8*)(intptr_t)(ws+3624) = v6632;
	i8 v6633 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6633)();

	return;

c01_0607:;

c01_0601:;

c01_05ff:;

c01_05f9:;

	i8 v6634 = (i8)(intptr_t)(ws+3504);
	i1 v6635 = *(i1*)(intptr_t)v6634;
	i1 v6636 = (i1)+18;
	if (v6635==v6636) goto c01_0610; else goto c01_060f;

c01_0610:;

	i8 v6637 = (i8)(intptr_t)(ws+1544);
	i1 v6638 = *(i1*)(intptr_t)v6637;
	i1 v6639 = (i1)+23;
	if (v6638==v6639) goto c01_060f; else goto c01_060e;

c01_060e:;

	i8 v6640 = (i8)(intptr_t)(f145_MidAsmgroupstart);

	((void(*)(void))(intptr_t)v6640)();

	i8 v6641 = *(i8*)(intptr_t)(ws+3528);
	i8 v6642 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6642 = v6641;

	i8 v6643 = (i8)(intptr_t)(ws+3512);
	i8 v6644 = *(i8*)(intptr_t)v6643;
	*(i8*)(intptr_t)(ws+3528) = v6644;
	i8 v6645 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6645)();

c01_060f:;

c01_0609:;

	i8 v6646 = (i8)(intptr_t)(ws+1544);
	i1 v6647 = *(i1*)(intptr_t)v6646;
	i1 v6648 = (i1)+23;
	if (v6647==v6648) goto c01_0618; else goto c01_0617;

c01_0618:;

	i8 v6649 = (i8)(intptr_t)(ws+3504);
	i1 v6650 = *(i1*)(intptr_t)v6649;
	i1 v6651 = (i1)+18;
	if (v6650==v6651) goto c01_0617; else goto c01_0616;

c01_0616:;

	i8 v6652 = (i8)(intptr_t)(f110_MidAsmgroupend);

	((void(*)(void))(intptr_t)v6652)();

	i8 v6653 = *(i8*)(intptr_t)(ws+3528);
	i8 v6654 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6654 = v6653;

	i8 v6655 = (i8)(intptr_t)(ws+3520);
	i8 v6656 = *(i8*)(intptr_t)v6655;
	*(i8*)(intptr_t)(ws+3528) = v6656;
	i8 v6657 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6657)();

c01_0617:;

c01_0611:;

	i8 v6658 = (i8)(intptr_t)(ws+3504);
	i1 v6659 = *(i1*)(intptr_t)v6658;
	i8 v6660 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6660 = v6659;

	i8 v6661 = (i8)(intptr_t)(ws+3496);
	i8 v6662 = *(i8*)(intptr_t)v6661;
	*(i8*)(intptr_t)(ws+3528) = v6662;
	i8 v6663 = (i8)(intptr_t)(f259_ReallyGenerate);

	((void(*)(void))(intptr_t)v6663)();

}
	void f61_PushNode(void);
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);
	void f64_Discard(void);

// push_and_free workspace at ws+3480 length ws+0
void f262_push_and_free(void) {

	i8 v6723 = (i8)(intptr_t)(ws+3432);
	i2 v6724 = *(i2*)(intptr_t)v6723;
	i8 v6725 = (i8)(intptr_t)(ws+3448);
	i8 v6726 = *(i8*)(intptr_t)v6725;
	*(i2*)(intptr_t)v6726 = v6724;

	i8 v6727 = (i8)(intptr_t)(ws+3434);
	i2 v6728 = *(i2*)(intptr_t)v6727;
	i8 v6729 = (i8)(intptr_t)(ws+3448);
	i8 v6730 = *(i8*)(intptr_t)v6729;
	i8 v6731 = (0U+v6730)+(i8)(+2);
	*(i2*)(intptr_t)v6731 = v6728;

	i8 v6732 = (i8)(intptr_t)(ws+3436);
	i2 v6733 = *(i2*)(intptr_t)v6732;
	i8 v6734 = (i8)(intptr_t)(ws+3448);
	i8 v6735 = *(i8*)(intptr_t)v6734;
	i8 v6736 = (0U+v6735)+(i8)(+4);
	*(i2*)(intptr_t)v6736 = v6733;

	i8 v6737 = (i8)+0;
	i8 v6738 = (i8)(intptr_t)(ws+3424);
	i8 v6739 = *(i8*)(intptr_t)v6738;
	i8 v6740 = (0U+v6739)+(i8)(+32);
	*(i8*)(intptr_t)v6740 = v6737;

	i8 v6741 = (i8)+0;
	i8 v6742 = (i8)(intptr_t)(ws+3424);
	i8 v6743 = *(i8*)(intptr_t)v6742;
	i8 v6744 = (0U+v6743)+(i8)(+40);
	*(i8*)(intptr_t)v6744 = v6741;

	i8 v6745 = (i8)(intptr_t)(ws+3448);
	i8 v6746 = *(i8*)(intptr_t)v6745;
	*(i8*)(intptr_t)(ws+3672) = v6746;
	i8 v6747 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6747)();

	i8 v6748 = (i8)(intptr_t)(ws+3440);
	i8 v6749 = *(i8*)(intptr_t)v6748;
	*(i8*)(intptr_t)(ws+3672) = v6749;
	i8 v6750 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6750)();

	i8 v6751 = (i8)(intptr_t)(ws+3424);
	i8 v6752 = *(i8*)(intptr_t)v6751;
	*(i8*)(intptr_t)(ws+3624) = v6752;
	i8 v6753 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6753)();

}
	void f239_AllocLabel(void);
	void f262_push_and_free(void);
	void f239_AllocLabel(void);
	void f262_push_and_free(void);
	void f260_Generate(void);
	void f147_MidLabel(void);
	void f260_Generate(void);

// GenerateConditional workspace at ws+3400 length ws+80
void f261_GenerateConditional(void) {

	i8 v6664 = (i8)(intptr_t)(ws+232);
	i8 v6665 = *(i8*)(intptr_t)v6664;
	i8 v6666 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v6666 = v6665;

	i8 v6667 = (i8)(intptr_t)(ws+3400);
	i8 v6668 = *(i8*)(intptr_t)v6667;
	*(i8*)(intptr_t)(ws+3672) = v6668;
	i8 v6669 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6669)();

c01_0619:;

	i8 v6670 = (i8)(intptr_t)(ws+232);
	i8 v6671 = *(i8*)(intptr_t)v6670;
	i8 v6672 = (i8)(intptr_t)(ws+3408);
	i8 v6673 = *(i8*)(intptr_t)v6672;
	if (v6671==v6673) goto c01_061e; else goto c01_061d;

c01_061d:;

	i8 v6674 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v6674)();

	i8 v6675 = *(i8*)(intptr_t)(ws+3672);
	i8 v6676 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6676 = v6675;

	i8 v6677 = (i8)(intptr_t)(ws+3416);
	i8 v6678 = *(i8*)(intptr_t)v6677;
	i8 v6679 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6679 = v6678;

	i8 v6680 = (i8)(intptr_t)(ws+3424);
	i8 v6681 = *(i8*)(intptr_t)v6680;
	i2 v6682 = *(i2*)(intptr_t)v6681;
	i8 v6683 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6683 = v6682;

	i8 v6684 = (i8)(intptr_t)(ws+3424);
	i8 v6685 = *(i8*)(intptr_t)v6684;
	i8 v6686 = (0U+v6685)+(i8)(+2);
	i2 v6687 = *(i2*)(intptr_t)v6686;
	i8 v6688 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6688 = v6687;

	i8 v6689 = (i8)(intptr_t)(ws+3424);
	i8 v6690 = *(i8*)(intptr_t)v6689;
	i8 v6691 = (0U+v6690)+(i8)(+4);
	i2 v6692 = *(i2*)(intptr_t)v6691;
	i8 v6693 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v6693 = v6692;

	i8 v6694 = (i8)(intptr_t)(ws+3424);
	i8 v6695 = *(i8*)(intptr_t)v6694;
	i8 v6696 = (0U+v6695)+(i8)(+32);
	i8 v6697 = *(i8*)(intptr_t)v6696;
	i8 v6698 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v6698 = v6697;

	i8 v6699 = (i8)(intptr_t)(ws+3424);
	i8 v6700 = *(i8*)(intptr_t)v6699;
	i8 v6701 = (0U+v6700)+(i8)(+40);
	i8 v6702 = *(i8*)(intptr_t)v6701;
	i8 v6703 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6703 = v6702;

	i8 v6704 = (i8)(intptr_t)(ws+3424);
	i8 v6705 = *(i8*)(intptr_t)v6704;
	i8 v6706 = (0U+v6705)+(i8)(+48);
	i1 v6707 = *(i1*)(intptr_t)v6706;
	i8 v6708 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v6708 = v6707;

	i8 v6709 = (i8)(intptr_t)(ws+3424);
	i8 v6710 = *(i8*)(intptr_t)v6709;
	i8 v6711 = (0U+v6710)+(i8)(+6);
	i1 v6712 = *(i1*)(intptr_t)v6711;
	i1 v6713 = (i1)+0;
	if (v6712==v6713) goto c01_0623; else goto c01_0622;

c01_0622:;

	i8 v6714 = (i8)(intptr_t)(ws+3432);
	i2 v6715 = *(i2*)(intptr_t)v6714;
	i8 v6716 = (i8)(intptr_t)(ws+3458);
	*(i2*)(intptr_t)v6716 = v6715;

	i8 v6717 = (i8)(intptr_t)(ws+3434);
	i2 v6718 = *(i2*)(intptr_t)v6717;
	i8 v6719 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6719 = v6718;

	i8 v6720 = (i8)(intptr_t)(ws+3458);
	i2 v6721 = *(i2*)(intptr_t)v6720;
	i8 v6722 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v6722 = v6721;

c01_0623:;

c01_061f:;


	i8 v6754 = (i8)(intptr_t)(ws+3456);
	i1 v6755 = *(i1*)(intptr_t)v6754;

	if (v6755 != (i1)(+55)) goto c01_0625;

	i8 v6756 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v6756)();

	i2 v6757 = *(i2*)(intptr_t)(ws+3480);
	i8 v6758 = (i8)(intptr_t)(ws+3462);
	*(i2*)(intptr_t)v6758 = v6757;

	i8 v6759 = (i8)(intptr_t)(ws+3462);
	i2 v6760 = *(i2*)(intptr_t)v6759;
	i8 v6761 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6761 = v6760;

	i8 v6762 = (i8)(intptr_t)(ws+3432);
	i2 v6763 = *(i2*)(intptr_t)v6762;
	i8 v6764 = (i8)(intptr_t)(ws+3440);
	i8 v6765 = *(i8*)(intptr_t)v6764;
	*(i2*)(intptr_t)v6765 = v6763;

	i8 v6766 = (i8)(intptr_t)(ws+3460);
	i2 v6767 = *(i2*)(intptr_t)v6766;
	i8 v6768 = (i8)(intptr_t)(ws+3440);
	i8 v6769 = *(i8*)(intptr_t)v6768;
	i8 v6770 = (0U+v6769)+(i8)(+2);
	*(i2*)(intptr_t)v6770 = v6767;

	i8 v6771 = (i8)(intptr_t)(ws+3460);
	i2 v6772 = *(i2*)(intptr_t)v6771;
	i8 v6773 = (i8)(intptr_t)(ws+3440);
	i8 v6774 = *(i8*)(intptr_t)v6773;
	i8 v6775 = (0U+v6774)+(i8)(+4);
	*(i2*)(intptr_t)v6775 = v6772;

	i8 v6776 = (i8)(intptr_t)(f262_push_and_free);

	((void(*)(void))(intptr_t)v6776)();

	goto c01_0624;

c01_0625:;

	if (v6755 != (i1)(+54)) goto c01_0626;

	i8 v6777 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v6777)();

	i2 v6778 = *(i2*)(intptr_t)(ws+3480);
	i8 v6779 = (i8)(intptr_t)(ws+3464);
	*(i2*)(intptr_t)v6779 = v6778;

	i8 v6780 = (i8)(intptr_t)(ws+3464);
	i2 v6781 = *(i2*)(intptr_t)v6780;
	i8 v6782 = (i8)(intptr_t)(ws+3460);
	*(i2*)(intptr_t)v6782 = v6781;

	i8 v6783 = (i8)(intptr_t)(ws+3460);
	i2 v6784 = *(i2*)(intptr_t)v6783;
	i8 v6785 = (i8)(intptr_t)(ws+3440);
	i8 v6786 = *(i8*)(intptr_t)v6785;
	*(i2*)(intptr_t)v6786 = v6784;

	i8 v6787 = (i8)(intptr_t)(ws+3434);
	i2 v6788 = *(i2*)(intptr_t)v6787;
	i8 v6789 = (i8)(intptr_t)(ws+3440);
	i8 v6790 = *(i8*)(intptr_t)v6789;
	i8 v6791 = (0U+v6790)+(i8)(+2);
	*(i2*)(intptr_t)v6791 = v6788;

	i8 v6792 = (i8)(intptr_t)(ws+3460);
	i2 v6793 = *(i2*)(intptr_t)v6792;
	i8 v6794 = (i8)(intptr_t)(ws+3440);
	i8 v6795 = *(i8*)(intptr_t)v6794;
	i8 v6796 = (0U+v6795)+(i8)(+4);
	*(i2*)(intptr_t)v6796 = v6793;

	i8 v6797 = (i8)(intptr_t)(f262_push_and_free);

	((void(*)(void))(intptr_t)v6797)();

	goto c01_0624;

c01_0626:;

	i8 v6798 = (i8)(intptr_t)(ws+3432);
	i2 v6799 = *(i2*)(intptr_t)v6798;
	i8 v6800 = (i8)(intptr_t)(ws+3424);
	i8 v6801 = *(i8*)(intptr_t)v6800;
	*(i2*)(intptr_t)v6801 = v6799;

	i8 v6802 = (i8)(intptr_t)(ws+3434);
	i2 v6803 = *(i2*)(intptr_t)v6802;
	i8 v6804 = (i8)(intptr_t)(ws+3424);
	i8 v6805 = *(i8*)(intptr_t)v6804;
	i8 v6806 = (0U+v6805)+(i8)(+2);
	*(i2*)(intptr_t)v6806 = v6803;

	i8 v6807 = (i8)(intptr_t)(ws+3424);
	i8 v6808 = *(i8*)(intptr_t)v6807;
	*(i8*)(intptr_t)(ws+3496) = v6808;
	i8 v6809 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v6809)();

	i8 v6810 = (i8)(intptr_t)(ws+3436);
	i2 v6811 = *(i2*)(intptr_t)v6810;
	*(i2*)(intptr_t)(ws+3480) = v6811;
	i8 v6812 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v6812)();

	i8 v6813 = *(i8*)(intptr_t)(ws+3488);
	i8 v6814 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6814 = v6813;

	i8 v6815 = (i8)(intptr_t)(ws+3472);
	i8 v6816 = *(i8*)(intptr_t)v6815;
	*(i8*)(intptr_t)(ws+3496) = v6816;
	i8 v6817 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v6817)();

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

	i8 v6818 = (i8)(intptr_t)(ws+3512);
	i8 v6819 = *(i8*)(intptr_t)v6818;
	*(i8*)(intptr_t)(ws+3544) = v6819;
	i8 v6820 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6820)();

	i1 v6821 = (i1)+28;
	i8 v6822 = (i8)(intptr_t)(ws+3504);
	i8 v6823 = *(i8*)(intptr_t)v6822;
	i8 v6824 = (0U+v6823)+(i8)(+32);
	*(i1*)(intptr_t)v6824 = v6821;

	i8 v6825 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v6825;
	i8 v6826 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v6826)();

	i8 v6827 = *(i8*)(intptr_t)(ws+3680);
	i8 v6828 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6828 = v6827;

	i8 v6829 = (i8)(intptr_t)(ws+3520);
	i8 v6830 = *(i8*)(intptr_t)v6829;
	i8 v6831 = (i8)(intptr_t)(ws+3504);
	i8 v6832 = *(i8*)(intptr_t)v6831;
	*(i8*)(intptr_t)v6832 = v6830;

	i8 v6833 = (i8)(intptr_t)(ws+3512);
	i8 v6834 = *(i8*)(intptr_t)v6833;
	i8 v6835 = (i8)(intptr_t)(ws+3504);
	i8 v6836 = *(i8*)(intptr_t)v6835;
	i8 v6837 = *(i8*)(intptr_t)v6836;
	*(i8*)(intptr_t)v6837 = v6834;

	i8 v6838 = (i8)(intptr_t)(ws+3496);
	i8 v6839 = *(i8*)(intptr_t)v6838;
	i8 v6840 = (i8)(intptr_t)(ws+3504);
	i8 v6841 = *(i8*)(intptr_t)v6840;
	i8 v6842 = *(i8*)(intptr_t)v6841;
	i8 v6843 = (0U+v6842)+(i8)(+8);
	*(i8*)(intptr_t)v6843 = v6839;

	i1 v6844 = (i1)+0;
	i8 v6845 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6845 = v6844;

c01_0627:;

	i8 v6846 = (i8)(intptr_t)(ws+3536);
	i1 v6847 = *(i1*)(intptr_t)v6846;
	i1 v6848 = (i1)+4;
	if (v6847<v6848) goto c01_062b; else goto c01_062c;

c01_062b:;

	i8 v6849 = (i8)(intptr_t)(ws+3496);
	i8 v6850 = *(i8*)(intptr_t)v6849;
	i8 v6851 = (0U+v6850)+(i8)(+58);
	i8 v6852 = (i8)(intptr_t)(ws+3536);
	i1 v6853 = *(i1*)(intptr_t)v6852;
	i8 v6854 = v6853;
	i1 v6855 = (i1)+1;
	i8 v6856 = ((i8)v6854)<<v6855;
	i8 v6857 = (0U+v6851)+v6856;
	i2 v6858 = *(i2*)(intptr_t)v6857;
	i8 v6859 = (i8)(intptr_t)(ws+3528);
	i8 v6860 = (i8)(intptr_t)(ws+3536);
	i1 v6861 = *(i1*)(intptr_t)v6860;
	i8 v6862 = v6861;
	i1 v6863 = (i1)+1;
	i8 v6864 = ((i8)v6862)<<v6863;
	i8 v6865 = (0U+v6859)+v6864;
	*(i2*)(intptr_t)v6865 = v6858;

	i8 v6866 = (i8)(intptr_t)(ws+3536);
	i1 v6867 = *(i1*)(intptr_t)v6866;
	i1 v6868 = (0U+v6867)+(i1)(+1);
	i8 v6869 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v6869 = v6868;

	goto c01_0627;

c01_062c:;

	i8 v6870 = (i8)(intptr_t)(ws+3504);
	i8 v6871 = *(i8*)(intptr_t)v6870;
	*(i8*)(intptr_t)(ws+3544) = v6871;
	i8 v6872 = (i8)(intptr_t)(f245_ArchInitVariable);

	((void(*)(void))(intptr_t)v6872)();

	i8 v6873 = (i8)(intptr_t)(ws+3504);
	i8 v6874 = *(i8*)(intptr_t)v6873;
	i8 v6875 = *(i8*)(intptr_t)v6874;
	i8 v6876 = (0U+v6875)+(i8)(+26);
	i1 v6877 = *(i1*)(intptr_t)v6876;
	i8 v6878 = (i8)(intptr_t)(ws+3537);
	*(i1*)(intptr_t)v6878 = v6877;

	i8 v6879 = (i8)(intptr_t)(ws+3504);
	i8 v6880 = *(i8*)(intptr_t)v6879;
	i8 v6881 = *(i8*)(intptr_t)v6880;
	i8 v6882 = (0U+v6881)+(i8)(+24);
	i2 v6883 = *(i2*)(intptr_t)v6882;
	i8 v6884 = (i8)(intptr_t)(ws+3528);
	i8 v6885 = (i8)(intptr_t)(ws+3537);
	i1 v6886 = *(i1*)(intptr_t)v6885;
	i8 v6887 = v6886;
	i1 v6888 = (i1)+1;
	i8 v6889 = ((i8)v6887)<<v6888;
	i8 v6890 = (0U+v6884)+v6889;
	i2 v6891 = *(i2*)(intptr_t)v6890;
	if (v6883<v6891) goto c01_0632; else goto c01_0634;

c01_0634:;

	i4 v6892 = (i4)+65535;
	i8 v6893 = (i8)(intptr_t)(ws+3504);
	i8 v6894 = *(i8*)(intptr_t)v6893;
	i8 v6895 = *(i8*)(intptr_t)v6894;
	i8 v6896 = (0U+v6895)+(i8)(+24);
	i2 v6897 = *(i2*)(intptr_t)v6896;
	i4 v6898 = v6897;
	i8 v6899 = (i8)(intptr_t)(ws+3512);
	i8 v6900 = *(i8*)(intptr_t)v6899;
	i8 v6901 = (0U+v6900)+(i8)(+48);
	i2 v6902 = *(i2*)(intptr_t)v6901;
	i4 v6903 = v6902;
	i4 v6904 = (0U+v6898)+v6903;
	if (v6892<v6904) goto c01_0632; else goto c01_0633;

c01_0632:;

	i8 v6905 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+3696) = v6905;
	i8 v6906 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6906)();

c01_0633:;

c01_062d:;

}
	void f67_AllocNewType(void);
	void f71_StrDupBraced(void);
	void f226_AddTypeToNamespace(void);

// MakePointerType workspace at ws+3504 length ws+32
void f264_MakePointerType(void) {

	i8 v6907 = (i8)(intptr_t)(ws+3504);
	i8 v6908 = *(i8*)(intptr_t)v6907;
	i8 v6909 = (0U+v6908)+(i8)(+40);
	i8 v6910 = *(i8*)(intptr_t)v6909;
	i8 v6911 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6911 = v6910;

	i8 v6912 = (i8)(intptr_t)(ws+3512);
	i8 v6913 = *(i8*)(intptr_t)v6912;
	i8 v6914 = (i8)+0;
	if (v6913==v6914) goto c01_0638; else goto c01_0639;

c01_0638:;

	i8 v6915 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6915)();

	i8 v6916 = *(i8*)(intptr_t)(ws+3536);
	i8 v6917 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6917 = v6916;

	i8 v6918 = (i8)(intptr_t)(ws+3520);
	i8 v6919 = *(i8*)(intptr_t)v6918;
	i8 v6920 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v6920 = v6919;

	i1 v6921 = (i1)+3;
	i8 v6922 = (i8)(intptr_t)(ws+3512);
	i8 v6923 = *(i8*)(intptr_t)v6922;
	i8 v6924 = (0U+v6923)+(i8)(+52);
	*(i1*)(intptr_t)v6924 = v6921;

	i8 v6925 = (i8)(intptr_t)(ws+1536);
	i8 v6926 = *(i8*)(intptr_t)v6925;
	i8 v6927 = (0U+v6926)+(i8)(+48);
	i2 v6928 = *(i2*)(intptr_t)v6927;
	i8 v6929 = (i8)(intptr_t)(ws+3512);
	i8 v6930 = *(i8*)(intptr_t)v6929;
	i8 v6931 = (0U+v6930)+(i8)(+48);
	*(i2*)(intptr_t)v6931 = v6928;

	i8 v6932 = (i8)(intptr_t)(ws+1536);
	i8 v6933 = *(i8*)(intptr_t)v6932;
	i8 v6934 = (0U+v6933)+(i8)(+53);
	i1 v6935 = *(i1*)(intptr_t)v6934;
	i8 v6936 = (i8)(intptr_t)(ws+3512);
	i8 v6937 = *(i8*)(intptr_t)v6936;
	i8 v6938 = (0U+v6937)+(i8)(+53);
	*(i1*)(intptr_t)v6938 = v6935;

	i8 v6939 = (i8)(intptr_t)(ws+1536);
	i8 v6940 = *(i8*)(intptr_t)v6939;
	i8 v6941 = (0U+v6940)+(i8)(+50);
	i2 v6942 = *(i2*)(intptr_t)v6941;
	i8 v6943 = (i8)(intptr_t)(ws+3512);
	i8 v6944 = *(i8*)(intptr_t)v6943;
	i8 v6945 = (0U+v6944)+(i8)(+50);
	*(i2*)(intptr_t)v6945 = v6942;

	i8 v6946 = (i8)(intptr_t)(ws+3504);
	i8 v6947 = *(i8*)(intptr_t)v6946;
	i8 v6948 = (i8)(intptr_t)(ws+3512);
	i8 v6949 = *(i8*)(intptr_t)v6948;
	*(i8*)(intptr_t)v6949 = v6947;

	i8 v6950 = (i8)(intptr_t)(ws+3512);
	i8 v6951 = *(i8*)(intptr_t)v6950;
	i8 v6952 = (i8)(intptr_t)(ws+3504);
	i8 v6953 = *(i8*)(intptr_t)v6952;
	i8 v6954 = (0U+v6953)+(i8)(+40);
	*(i8*)(intptr_t)v6954 = v6951;

	i8 v6955 = (i8)(intptr_t)(ws+3504);
	i8 v6956 = *(i8*)(intptr_t)v6955;
	i8 v6957 = (0U+v6956)+(i8)(+32);
	i8 v6958 = *(i8*)(intptr_t)v6957;
	i8 v6959 = (0U+v6958)+(i8)(+8);
	i8 v6960 = *(i8*)(intptr_t)v6959;
	*(i8*)(intptr_t)(ws+3536) = v6960;
	i8 v6961 = (i8)(intptr_t)(f71_StrDupBraced);

	((void(*)(void))(intptr_t)v6961)();

	i8 v6962 = *(i8*)(intptr_t)(ws+3544);
	i8 v6963 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6963 = v6962;

	i8 v6964 = (i8)(intptr_t)(ws+3504);
	i8 v6965 = *(i8*)(intptr_t)v6964;
	i8 v6966 = (0U+v6965)+(i8)(+32);
	i8 v6967 = *(i8*)(intptr_t)v6966;
	i8 v6968 = (0U+v6967)+(i8)(+16);
	i8 v6969 = *(i8*)(intptr_t)v6968;
	*(i8*)(intptr_t)(ws+3536) = v6969;
	i8 v6970 = (i8)(intptr_t)(ws+3512);
	i8 v6971 = *(i8*)(intptr_t)v6970;
	*(i8*)(intptr_t)(ws+3544) = v6971;
	i8 v6972 = (i8)(intptr_t)(ws+3528);
	i8 v6973 = *(i8*)(intptr_t)v6972;
	*(i8*)(intptr_t)(ws+3552) = v6973;
	i8 v6974 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v6974)();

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

	i8 v6975 = (i8)(intptr_t)(ws+3400);
	i8 v6976 = *(i8*)(intptr_t)v6975;
	*(i8*)(intptr_t)(ws+3544) = v6976;
	i8 v6977 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6977)();

	i8 v6978 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v6978)();

	i8 v6979 = *(i8*)(intptr_t)(ws+3536);
	i8 v6980 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6980 = v6979;

	i8 v6981 = (i8)(intptr_t)(ws+3424);
	i8 v6982 = *(i8*)(intptr_t)v6981;
	i8 v6983 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6983 = v6982;

	i1 v6984 = (i1)+4;
	i8 v6985 = (i8)(intptr_t)(ws+3416);
	i8 v6986 = *(i8*)(intptr_t)v6985;
	i8 v6987 = (0U+v6986)+(i8)(+52);
	*(i1*)(intptr_t)v6987 = v6984;

	i2 v6988 = (i2)+0;
	i8 v6989 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6989 = v6988;

	i2 v6990 = (i2)+0;
	i8 v6991 = (i8)(intptr_t)(ws+3408);
	i2 v6992 = *(i2*)(intptr_t)v6991;
	if (v6990<v6992) goto c01_063d; else goto c01_063e;

c01_063d:;

	i4 v6993 = (i4)+65535;
	i8 v6994 = (i8)(intptr_t)(ws+3400);
	i8 v6995 = *(i8*)(intptr_t)v6994;
	i8 v6996 = (0U+v6995)+(i8)(+50);
	i2 v6997 = *(i2*)(intptr_t)v6996;
	i4 v6998 = v6997;
	i8 v6999 = (i8)(intptr_t)(ws+3408);
	i2 v7000 = *(i2*)(intptr_t)v6999;
	i4 v7001 = v7000;
	i4 v7002 = (0U+v6998)*v7001;
	if (v6993<v7002) goto c01_0642; else goto c01_0643;

c01_0642:;

	i8 v7003 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+3696) = v7003;
	i8 v7004 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7004)();

c01_0643:;

c01_063f:;

	i8 v7005 = (i8)(intptr_t)(ws+3400);
	i8 v7006 = *(i8*)(intptr_t)v7005;
	i8 v7007 = (0U+v7006)+(i8)(+50);
	i2 v7008 = *(i2*)(intptr_t)v7007;
	i8 v7009 = (i8)(intptr_t)(ws+3408);
	i2 v7010 = *(i2*)(intptr_t)v7009;
	i2 v7011 = (0U+v7010)+(i2)(-1);
	i2 v7012 = (0U+v7008)*v7011;
	i8 v7013 = (i8)(intptr_t)(ws+3400);
	i8 v7014 = *(i8*)(intptr_t)v7013;
	i8 v7015 = (0U+v7014)+(i8)(+48);
	i2 v7016 = *(i2*)(intptr_t)v7015;
	i2 v7017 = (0U+v7012)+v7016;
	i8 v7018 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v7018 = v7017;

c01_063e:;

c01_063a:;

	i8 v7019 = (i8)(intptr_t)(ws+3432);
	i2 v7020 = *(i2*)(intptr_t)v7019;
	i8 v7021 = (i8)(intptr_t)(ws+3416);
	i8 v7022 = *(i8*)(intptr_t)v7021;
	i8 v7023 = (0U+v7022)+(i8)(+48);
	*(i2*)(intptr_t)v7023 = v7020;

	i8 v7024 = (i8)(intptr_t)(ws+3400);
	i8 v7025 = *(i8*)(intptr_t)v7024;
	i8 v7026 = (0U+v7025)+(i8)(+53);
	i1 v7027 = *(i1*)(intptr_t)v7026;
	i8 v7028 = (i8)(intptr_t)(ws+3416);
	i8 v7029 = *(i8*)(intptr_t)v7028;
	i8 v7030 = (0U+v7029)+(i8)(+53);
	*(i1*)(intptr_t)v7030 = v7027;

	i8 v7031 = (i8)(intptr_t)(ws+3400);
	i8 v7032 = *(i8*)(intptr_t)v7031;
	i8 v7033 = (0U+v7032)+(i8)(+50);
	i2 v7034 = *(i2*)(intptr_t)v7033;
	i8 v7035 = (i8)(intptr_t)(ws+3408);
	i2 v7036 = *(i2*)(intptr_t)v7035;
	i2 v7037 = (0U+v7034)*v7036;
	i8 v7038 = (i8)(intptr_t)(ws+3416);
	i8 v7039 = *(i8*)(intptr_t)v7038;
	i8 v7040 = (0U+v7039)+(i8)(+50);
	*(i2*)(intptr_t)v7040 = v7037;

	i8 v7041 = (i8)(intptr_t)(ws+3400);
	i8 v7042 = *(i8*)(intptr_t)v7041;
	i8 v7043 = (i8)(intptr_t)(ws+3416);
	i8 v7044 = *(i8*)(intptr_t)v7043;
	*(i8*)(intptr_t)v7044 = v7042;

	i8 v7045 = (i8)(intptr_t)(ws+3408);
	i2 v7046 = *(i2*)(intptr_t)v7045;
	i8 v7047 = (i8)(intptr_t)(ws+3416);
	i8 v7048 = *(i8*)(intptr_t)v7047;
	i8 v7049 = (0U+v7048)+(i8)(+8);
	*(i2*)(intptr_t)v7049 = v7046;

	i4 v7050 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v7050;
	i8 v7051 = (i8)(intptr_t)(ws+3408);
	i2 v7052 = *(i2*)(intptr_t)v7051;
	i2 v7053 = (0U+v7052)+(i2)(-1);
	i4 v7054 = v7053;
	*(i4*)(intptr_t)(ws+3460) = v7054;
	i8 v7055 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v7055)();

	i8 v7056 = *(i8*)(intptr_t)(ws+3464);
	i8 v7057 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7057 = v7056;

	i8 v7058 = (i8)(intptr_t)(ws+3440);
	i8 v7059 = *(i8*)(intptr_t)v7058;
	i8 v7060 = (i8)(intptr_t)(ws+3416);
	i8 v7061 = *(i8*)(intptr_t)v7060;
	i8 v7062 = (0U+v7061)+(i8)(+16);
	*(i8*)(intptr_t)v7062 = v7059;

	i8 v7063 = (i8)(intptr_t)(ws+3400);
	i8 v7064 = *(i8*)(intptr_t)v7063;
	i8 v7065 = (0U+v7064)+(i8)(+32);
	i8 v7066 = *(i8*)(intptr_t)v7065;
	i8 v7067 = (0U+v7066)+(i8)(+8);
	i8 v7068 = *(i8*)(intptr_t)v7067;
	*(i8*)(intptr_t)(ws+3456) = v7068;
	i8 v7069 = (i8)(intptr_t)(ws+3408);
	i2 v7070 = *(i2*)(intptr_t)v7069;
	*(i2*)(intptr_t)(ws+3464) = v7070;
	i8 v7071 = (i8)(intptr_t)(f72_StrDupArrayed);

	((void(*)(void))(intptr_t)v7071)();

	i8 v7072 = *(i8*)(intptr_t)(ws+3472);
	i8 v7073 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7073 = v7072;

	i8 v7074 = (i8)(intptr_t)(ws+3400);
	i8 v7075 = *(i8*)(intptr_t)v7074;
	i8 v7076 = (0U+v7075)+(i8)(+32);
	i8 v7077 = *(i8*)(intptr_t)v7076;
	i8 v7078 = (0U+v7077)+(i8)(+16);
	i8 v7079 = *(i8*)(intptr_t)v7078;
	*(i8*)(intptr_t)(ws+3536) = v7079;
	i8 v7080 = (i8)(intptr_t)(ws+3416);
	i8 v7081 = *(i8*)(intptr_t)v7080;
	*(i8*)(intptr_t)(ws+3544) = v7081;
	i8 v7082 = (i8)(intptr_t)(ws+3448);
	i8 v7083 = *(i8*)(intptr_t)v7082;
	*(i8*)(intptr_t)(ws+3552) = v7083;
	i8 v7084 = (i8)(intptr_t)(f226_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v7084)();

}

// QueueNamespace workspace at ws+3472 length ws+16
void f267_QueueNamespace(void) {

c01_0644:;

	i8 v7087 = (i8)(intptr_t)(ws+3472);
	i8 v7088 = *(i8*)(intptr_t)v7087;
	i8 v7089 = *(i8*)(intptr_t)v7088;
	i8 v7090 = (i8)+0;
	if (v7089==v7090) goto c01_0649; else goto c01_0648;

c01_0648:;

	i8 v7091 = (i8)(intptr_t)(ws+3472);
	i8 v7092 = *(i8*)(intptr_t)v7091;
	i8 v7093 = *(i8*)(intptr_t)v7092;
	i8 v7094 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v7094 = v7093;

	i8 v7095 = (i8)(intptr_t)(ws+3480);
	i8 v7096 = *(i8*)(intptr_t)v7095;
	i8 v7097 = (0U+v7096)+(i8)(+24);
	i8 v7098 = *(i8*)(intptr_t)v7097;
	i8 v7099 = (i8)(intptr_t)(ws+3472);
	i8 v7100 = *(i8*)(intptr_t)v7099;
	*(i8*)(intptr_t)v7100 = v7098;

	i8 v7101 = (i8)(intptr_t)(ws+3424);
	i8 v7102 = *(i8*)(intptr_t)v7101;
	i8 v7103 = (i8)(intptr_t)(ws+3480);
	i8 v7104 = *(i8*)(intptr_t)v7103;
	i8 v7105 = (0U+v7104)+(i8)(+24);
	*(i8*)(intptr_t)v7105 = v7102;

	i8 v7106 = (i8)(intptr_t)(ws+3480);
	i8 v7107 = *(i8*)(intptr_t)v7106;
	i8 v7108 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7108 = v7107;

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

	i8 v7085 = (i8)+0;
	i8 v7086 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7086 = v7085;


	i8 v7109 = (i8)(intptr_t)(ws+3416);
	i8 v7110 = *(i8*)(intptr_t)v7109;
	i8 v7111 = (0U+v7110)+(i8)(+81);
	i1 v7112 = *(i1*)(intptr_t)v7111;
	i1 v7113 = (i1)+0;
	if (v7112==v7113) goto c01_064e; else goto c01_064d;

c01_064d:;

	i8 v7114 = (i8)(intptr_t)(ws+3416);
	i8 v7115 = *(i8*)(intptr_t)v7114;
	*(i8*)(intptr_t)(ws+3496) = v7115;
	i8 v7116 = (i8)(intptr_t)(ws+3416);
	i8 v7117 = *(i8*)(intptr_t)v7116;
	i8 v7118 = (0U+v7117)+(i8)(+81);
	i1 v7119 = *(i1*)(intptr_t)v7118;
	i1 v7120 = (0U+v7119)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3504) = v7120;
	i8 v7121 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v7121)();

	i8 v7122 = *(i8*)(intptr_t)(ws+3512);
	i8 v7123 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7123 = v7122;

	i8 v7124 = (i8)(intptr_t)(ws+3440);
	i8 v7125 = *(i8*)(intptr_t)v7124;
	i8 v7126 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7126 = v7125;

	goto c01_064a;

c01_064e:;

	i8 v7127 = (i8)(intptr_t)(ws+3416);
	i8 v7128 = *(i8*)(intptr_t)v7127;
	i8 v7129 = (0U+v7128)+(i8)(+80);
	i1 v7130 = *(i1*)(intptr_t)v7129;
	i1 v7131 = (i1)+0;
	if (v7130==v7131) goto c01_0652; else goto c01_0651;

c01_0651:;

	i8 v7132 = (i8)(intptr_t)(ws+3416);
	i8 v7133 = *(i8*)(intptr_t)v7132;
	*(i8*)(intptr_t)(ws+3472) = v7133;
	i8 v7134 = (i8)(intptr_t)(ws+3416);
	i8 v7135 = *(i8*)(intptr_t)v7134;
	i8 v7136 = (0U+v7135)+(i8)(+80);
	i1 v7137 = *(i1*)(intptr_t)v7136;
	i1 v7138 = (0U+v7137)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3480) = v7138;
	i8 v7139 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v7139)();

	i8 v7140 = *(i8*)(intptr_t)(ws+3488);
	i8 v7141 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7141 = v7140;

	i8 v7142 = (i8)(intptr_t)(ws+3448);
	i8 v7143 = *(i8*)(intptr_t)v7142;
	i8 v7144 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7144 = v7143;

	goto c01_064a;

c01_0652:;

	i8 v7145 = (i8)+0;
	i8 v7146 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7146 = v7145;

c01_064a:;

	i8 v7147 = (i8)(intptr_t)(ws+3416);
	i8 v7148 = *(i8*)(intptr_t)v7147;
	i8 v7149 = (0U+v7148)+(i8)(+16);
	i8 v7150 = *(i8*)(intptr_t)v7149;
	i8 v7151 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7151 = v7150;

	i8 v7152 = (i8)(intptr_t)(ws+3432);
	i8 v7153 = *(i8*)(intptr_t)v7152;
	i8 v7154 = (i8)+0;
	if (v7153==v7154) goto c01_0657; else goto c01_0656;

c01_0656:;

	i8 v7155 = (i8)(intptr_t)(ws+3432);
	i8 v7156 = *(i8*)(intptr_t)v7155;
	i8 v7157 = (0U+v7156)+(i8)(+24);
	i8 v7158 = *(i8*)(intptr_t)v7157;
	i8 v7159 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7159 = v7158;

c01_0657:;

c01_0653:;

c01_0658:;

	i8 v7160 = (i8)(intptr_t)(ws+3424);
	i8 v7161 = *(i8*)(intptr_t)v7160;
	i8 v7162 = (i8)+0;
	if (v7161==v7162) goto c01_065d; else goto c01_065c;

c01_065c:;

	i8 v7163 = (i8)(intptr_t)(ws+3424);
	i8 v7164 = *(i8*)(intptr_t)v7163;
	i8 v7165 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7165 = v7164;

	i8 v7166 = (i8)(intptr_t)(ws+3424);
	i8 v7167 = *(i8*)(intptr_t)v7166;
	i8 v7168 = (0U+v7167)+(i8)(+24);
	i8 v7169 = *(i8*)(intptr_t)v7168;
	i8 v7170 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7170 = v7169;

	i8 v7171 = (i8)(intptr_t)(ws+3456);
	i8 v7172 = *(i8*)(intptr_t)v7171;
	i8 v7173 = (0U+v7172)+(i8)(+32);
	i1 v7174 = *(i1*)(intptr_t)v7173;

	if (v7174 != (i1)(+30)) goto c01_065f;

	i8 v7175 = (i8)(intptr_t)(ws+3456);
	i8 v7176 = *(i8*)(intptr_t)v7175;
	i8 v7177 = *(i8*)(intptr_t)v7176;
	i8 v7178 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7178 = v7177;

	i8 v7179 = (i8)(intptr_t)(ws+3464);
	i8 v7180 = *(i8*)(intptr_t)v7179;
	i8 v7181 = (0U+v7180)+(i8)(+52);
	i1 v7182 = *(i1*)(intptr_t)v7181;

	if (v7182 != (i1)(+5)) goto c01_0661;

	i8 v7183 = (i8)(intptr_t)(ws+3464);
	i8 v7184 = *(i8*)(intptr_t)v7183;
	*(i8*)(intptr_t)(ws+3472) = v7184;
	i8 v7185 = (i8)(intptr_t)(f267_QueueNamespace);

	((void(*)(void))(intptr_t)v7185)();

	goto c01_0660;

c01_0661:;

	if (v7182 != (i1)(+6)) goto c01_0662;

	i8 v7186 = (i8)(intptr_t)(ws+3464);
	i8 v7187 = *(i8*)(intptr_t)v7186;
	i8 v7188 = *(i8*)(intptr_t)v7187;
	i8 v7189 = (0U+v7188)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3472) = v7189;
	i8 v7190 = (i8)(intptr_t)(f267_QueueNamespace);

	((void(*)(void))(intptr_t)v7190)();

	i8 v7191 = (i8)(intptr_t)(ws+3464);
	i8 v7192 = *(i8*)(intptr_t)v7191;
	i8 v7193 = *(i8*)(intptr_t)v7192;
	*(i8*)(intptr_t)(ws+3712) = v7193;
	i8 v7194 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7194)();

c01_0662:;

c01_0660:;


	i8 v7195 = (i8)(intptr_t)(ws+3464);
	i8 v7196 = *(i8*)(intptr_t)v7195;
	*(i8*)(intptr_t)(ws+3472) = v7196;
	i8 v7197 = (i8)(intptr_t)(f68_FreeType);

	((void(*)(void))(intptr_t)v7197)();

	goto c01_065e;

c01_065f:;

	if (v7174 != (i1)(+28)) goto c01_0663;

	i8 v7198 = (i8)(intptr_t)(ws+3456);
	i8 v7199 = *(i8*)(intptr_t)v7198;
	i8 v7200 = *(i8*)(intptr_t)v7199;
	*(i8*)(intptr_t)(ws+3712) = v7200;
	i8 v7201 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7201)();

c01_0663:;

c01_065e:;


	i8 v7202 = (i8)(intptr_t)(ws+3456);
	i8 v7203 = *(i8*)(intptr_t)v7202;
	i8 v7204 = (0U+v7203)+(i8)(+8);
	i8 v7205 = *(i8*)(intptr_t)v7204;
	*(i8*)(intptr_t)(ws+3712) = v7205;
	i8 v7206 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7206)();

	i8 v7207 = (i8)(intptr_t)(ws+3456);
	i8 v7208 = *(i8*)(intptr_t)v7207;
	*(i8*)(intptr_t)(ws+3472) = v7208;
	i8 v7209 = (i8)(intptr_t)(f66_FreeSymbol);

	((void(*)(void))(intptr_t)v7209)();

	goto c01_0658;

c01_065d:;

	i8 v7210 = (i8)(intptr_t)(ws+3432);
	i8 v7211 = *(i8*)(intptr_t)v7210;
	i8 v7212 = (i8)+0;
	if (v7211==v7212) goto c01_0668; else goto c01_0667;

c01_0667:;

	i8 v7213 = (i8)+0;
	i8 v7214 = (i8)(intptr_t)(ws+3432);
	i8 v7215 = *(i8*)(intptr_t)v7214;
	i8 v7216 = (0U+v7215)+(i8)(+24);
	*(i8*)(intptr_t)v7216 = v7213;

	goto c01_0664;

c01_0668:;

	i8 v7217 = (i8)+0;
	i8 v7218 = (i8)(intptr_t)(ws+3416);
	i8 v7219 = *(i8*)(intptr_t)v7218;
	i8 v7220 = (0U+v7219)+(i8)(+16);
	*(i8*)(intptr_t)v7220 = v7217;

c01_0664:;

	i8 v7221 = (i8)(intptr_t)(ws+3432);
	i8 v7222 = *(i8*)(intptr_t)v7221;
	i8 v7223 = (i8)(intptr_t)(ws+3416);
	i8 v7224 = *(i8*)(intptr_t)v7223;
	i8 v7225 = (0U+v7224)+(i8)(+24);
	*(i8*)(intptr_t)v7225 = v7222;

}
	void f73_InternalStrDup(void);
	void f222_AddSymbol(void);
	void f70_InternalAlloc(void);

// CopyParameterList workspace at ws+3416 length ws+56
void f268_CopyParameterList(void) {

	i8 v7226 = (i8)+0;
	i8 v7227 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7227 = v7226;

c01_0669:;

	i8 v7228 = (i8)(intptr_t)(ws+3416);
	i8 v7229 = *(i8*)(intptr_t)v7228;
	i8 v7230 = (i8)+0;
	if (v7229==v7230) goto c01_066e; else goto c01_066d;

c01_066d:;

	i8 v7231 = (i8)(intptr_t)(ws+3416);
	i8 v7232 = *(i8*)(intptr_t)v7231;
	i8 v7233 = (0U+v7232)+(i8)(+8);
	i8 v7234 = *(i8*)(intptr_t)v7233;
	*(i8*)(intptr_t)(ws+3472) = v7234;
	i8 v7235 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v7235)();

	i8 v7236 = *(i8*)(intptr_t)(ws+3480);
	i8 v7237 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7237 = v7236;

	i8 v7238 = (i8)(intptr_t)(ws+3424);
	i8 v7239 = *(i8*)(intptr_t)v7238;
	i8 v7240 = (0U+v7239)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v7240;
	i8 v7241 = (i8)(intptr_t)(ws+3440);
	i8 v7242 = *(i8*)(intptr_t)v7241;
	*(i8*)(intptr_t)(ws+3504) = v7242;
	i8 v7243 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v7243)();

	i8 v7244 = *(i8*)(intptr_t)(ws+3512);
	i8 v7245 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7245 = v7244;

	i8 v7246 = (i8)(intptr_t)(ws+3448);
	i8 v7247 = *(i8*)(intptr_t)v7246;
	i8 v7248 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7248 = v7247;

	i1 v7249 = (i1)+28;
	i8 v7250 = (i8)(intptr_t)(ws+3456);
	i8 v7251 = *(i8*)(intptr_t)v7250;
	i8 v7252 = (0U+v7251)+(i8)(+32);
	*(i1*)(intptr_t)v7252 = v7249;

	i8 v7253 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v7253;
	i8 v7254 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7254)();

	i8 v7255 = *(i8*)(intptr_t)(ws+3680);
	i8 v7256 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7256 = v7255;

	i8 v7257 = (i8)(intptr_t)(ws+3464);
	i8 v7258 = *(i8*)(intptr_t)v7257;
	i8 v7259 = (i8)(intptr_t)(ws+3456);
	i8 v7260 = *(i8*)(intptr_t)v7259;
	*(i8*)(intptr_t)v7260 = v7258;

	i8 v7261 = (i8)(intptr_t)(ws+3416);
	i8 v7262 = *(i8*)(intptr_t)v7261;
	i8 v7263 = *(i8*)(intptr_t)v7262;
	i8 v7264 = *(i8*)(intptr_t)v7263;
	i8 v7265 = (i8)(intptr_t)(ws+3456);
	i8 v7266 = *(i8*)(intptr_t)v7265;
	i8 v7267 = *(i8*)(intptr_t)v7266;
	*(i8*)(intptr_t)v7267 = v7264;

	i8 v7268 = (i8)(intptr_t)(ws+3416);
	i8 v7269 = *(i8*)(intptr_t)v7268;
	i8 v7270 = *(i8*)(intptr_t)v7269;
	i8 v7271 = (0U+v7270)+(i8)(+8);
	i8 v7272 = *(i8*)(intptr_t)v7271;
	i8 v7273 = (i8)(intptr_t)(ws+3456);
	i8 v7274 = *(i8*)(intptr_t)v7273;
	i8 v7275 = *(i8*)(intptr_t)v7274;
	i8 v7276 = (0U+v7275)+(i8)(+8);
	*(i8*)(intptr_t)v7276 = v7272;

	i8 v7277 = (i8)(intptr_t)(ws+3416);
	i8 v7278 = *(i8*)(intptr_t)v7277;
	i8 v7279 = *(i8*)(intptr_t)v7278;
	i8 v7280 = (0U+v7279)+(i8)(+26);
	i1 v7281 = *(i1*)(intptr_t)v7280;
	i8 v7282 = (i8)(intptr_t)(ws+3456);
	i8 v7283 = *(i8*)(intptr_t)v7282;
	i8 v7284 = *(i8*)(intptr_t)v7283;
	i8 v7285 = (0U+v7284)+(i8)(+26);
	*(i1*)(intptr_t)v7285 = v7281;

	i8 v7286 = (i8)(intptr_t)(ws+3416);
	i8 v7287 = *(i8*)(intptr_t)v7286;
	i8 v7288 = *(i8*)(intptr_t)v7287;
	i8 v7289 = (0U+v7288)+(i8)(+24);
	i2 v7290 = *(i2*)(intptr_t)v7289;
	i8 v7291 = (i8)(intptr_t)(ws+3456);
	i8 v7292 = *(i8*)(intptr_t)v7291;
	i8 v7293 = *(i8*)(intptr_t)v7292;
	i8 v7294 = (0U+v7293)+(i8)(+24);
	*(i2*)(intptr_t)v7294 = v7290;

	i8 v7295 = (i8)(intptr_t)(ws+3432);
	i8 v7296 = *(i8*)(intptr_t)v7295;
	i8 v7297 = (i8)+0;
	if (v7296==v7297) goto c01_0673; else goto c01_0672;

c01_0672:;

	i8 v7298 = (i8)(intptr_t)(ws+3456);
	i8 v7299 = *(i8*)(intptr_t)v7298;
	i8 v7300 = (i8)(intptr_t)(ws+3432);
	i8 v7301 = *(i8*)(intptr_t)v7300;
	i8 v7302 = *(i8*)(intptr_t)v7301;
	i8 v7303 = (0U+v7302)+(i8)(+16);
	*(i8*)(intptr_t)v7303 = v7299;

c01_0673:;

c01_066f:;

	i8 v7304 = (i8)(intptr_t)(ws+3456);
	i8 v7305 = *(i8*)(intptr_t)v7304;
	i8 v7306 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7306 = v7305;

	i8 v7307 = (i8)(intptr_t)(ws+3416);
	i8 v7308 = *(i8*)(intptr_t)v7307;
	i8 v7309 = *(i8*)(intptr_t)v7308;
	i8 v7310 = (0U+v7309)+(i8)(+16);
	i8 v7311 = *(i8*)(intptr_t)v7310;
	i8 v7312 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7312 = v7311;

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

	i8 v7313 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v7313)();

	i8 v7314 = *(i8*)(intptr_t)(ws+3536);
	i8 v7315 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v7315 = v7314;

	i8 v7316 = (i8)(intptr_t)(ws+3272);
	i8 v7317 = *(i8*)(intptr_t)v7316;
	i8 v7318 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v7318 = v7317;

	i1 v7319 = (i1)+6;
	i8 v7320 = (i8)(intptr_t)(ws+3280);
	i8 v7321 = *(i8*)(intptr_t)v7320;
	i8 v7322 = (0U+v7321)+(i8)(+52);
	*(i1*)(intptr_t)v7322 = v7319;

	i8 v7323 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v7323)();

	i8 v7324 = *(i8*)(intptr_t)(ws+3576);
	i8 v7325 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v7325 = v7324;

	i8 v7326 = (i8)(intptr_t)(ws+3288);
	i8 v7327 = *(i8*)(intptr_t)v7326;
	i8 v7328 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v7328 = v7327;

	i1 v7329 = (i1)+30;
	i8 v7330 = (i8)(intptr_t)(ws+3296);
	i8 v7331 = *(i8*)(intptr_t)v7330;
	i8 v7332 = (0U+v7331)+(i8)(+32);
	*(i1*)(intptr_t)v7332 = v7329;

	i8 v7333 = (i8)(intptr_t)c01_s0113;
	i8 v7334 = (i8)(intptr_t)(ws+3296);
	i8 v7335 = *(i8*)(intptr_t)v7334;
	i8 v7336 = (0U+v7335)+(i8)(+8);
	*(i8*)(intptr_t)v7336 = v7333;

	i8 v7337 = (i8)(intptr_t)(ws+3280);
	i8 v7338 = *(i8*)(intptr_t)v7337;
	i8 v7339 = (i8)(intptr_t)(ws+3296);
	i8 v7340 = *(i8*)(intptr_t)v7339;
	*(i8*)(intptr_t)v7340 = v7338;

	i8 v7341 = (i8)(intptr_t)(ws+3296);
	i8 v7342 = *(i8*)(intptr_t)v7341;
	i8 v7343 = (i8)(intptr_t)(ws+3280);
	i8 v7344 = *(i8*)(intptr_t)v7343;
	i8 v7345 = (0U+v7344)+(i8)(+32);
	*(i8*)(intptr_t)v7345 = v7342;

	i8 v7346 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v7346;
	i8 v7347 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7347)();

	i8 v7348 = *(i8*)(intptr_t)(ws+3680);
	i8 v7349 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v7349 = v7348;

	i8 v7350 = (i8)(intptr_t)(ws+3304);
	i8 v7351 = *(i8*)(intptr_t)v7350;
	i8 v7352 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7352 = v7351;

	i8 v7353 = (i8)(intptr_t)(ws+3296);
	i8 v7354 = *(i8*)(intptr_t)v7353;
	i8 v7355 = (i8)(intptr_t)(ws+48);
	i8 v7356 = *(i8*)(intptr_t)v7355;
	*(i8*)(intptr_t)v7356 = v7354;

	i8 v7357 = (i8)(intptr_t)(ws+3280);
	i8 v7358 = *(i8*)(intptr_t)v7357;
	i8 v7359 = (i8)(intptr_t)(ws+48);
	i8 v7360 = *(i8*)(intptr_t)v7359;
	i8 v7361 = (0U+v7360)+(i8)(+40);
	*(i8*)(intptr_t)v7361 = v7358;

	i8 v7362 = (i8)(intptr_t)(ws+48);
	i8 v7363 = *(i8*)(intptr_t)v7362;
	i8 v7364 = (i8)(intptr_t)(ws+48);
	i8 v7365 = *(i8*)(intptr_t)v7364;
	i8 v7366 = (0U+v7365)+(i8)(+48);
	*(i8*)(intptr_t)v7366 = v7363;

	i8 v7367 = (i8)(intptr_t)(ws+48);
	i8 v7368 = *(i8*)(intptr_t)v7367;
	i8 v7369 = (i8)(intptr_t)(ws+3280);
	i8 v7370 = *(i8*)(intptr_t)v7369;
	*(i8*)(intptr_t)v7370 = v7368;

	i8 v7371 = (i8)(intptr_t)(ws+48);
	i8 v7372 = *(i8*)(intptr_t)v7371;
	i8 v7373 = (0U+v7372)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3576) = v7373;
	i8 v7374 = (i8)(intptr_t)(ws+3296);
	i8 v7375 = *(i8*)(intptr_t)v7374;
	*(i8*)(intptr_t)(ws+3584) = v7375;
	i8 v7376 = (i8)(intptr_t)(f221_AddToNamespace);

	((void(*)(void))(intptr_t)v7376)();

}
	void f205_EmitterDeclareWorkspace(void);

// ReportWorkspaces workspace at ws+3416 length ws+12
void f270_ReportWorkspaces(void) {

	i1 v7377 = (i1)+0;
	i8 v7378 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7378 = v7377;

c01_0674:;

	i8 v7379 = (i8)(intptr_t)(ws+3424);
	i1 v7380 = *(i1*)(intptr_t)v7379;
	i1 v7381 = (i1)+4;
	if (v7380==v7381) goto c01_0679; else goto c01_0678;

c01_0678:;

	i8 v7382 = (i8)(intptr_t)(ws+3416);
	i8 v7383 = *(i8*)(intptr_t)v7382;
	i8 v7384 = (0U+v7383)+(i8)(+58);
	i8 v7385 = (i8)(intptr_t)(ws+3424);
	i1 v7386 = *(i1*)(intptr_t)v7385;
	i8 v7387 = v7386;
	i1 v7388 = (i1)+1;
	i8 v7389 = ((i8)v7387)<<v7388;
	i8 v7390 = (0U+v7384)+v7389;
	i2 v7391 = *(i2*)(intptr_t)v7390;
	i8 v7392 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v7392 = v7391;

	i8 v7393 = (i8)(intptr_t)(ws+3426);
	i2 v7394 = *(i2*)(intptr_t)v7393;
	i2 v7395 = (i2)+0;
	if (v7394==v7395) goto c01_067e; else goto c01_067d;

c01_067d:;

	i8 v7396 = (i8)(intptr_t)(ws+3416);
	i8 v7397 = *(i8*)(intptr_t)v7396;
	*(i8*)(intptr_t)(ws+3432) = v7397;
	i8 v7398 = (i8)(intptr_t)(ws+3424);
	i1 v7399 = *(i1*)(intptr_t)v7398;
	*(i1*)(intptr_t)(ws+3440) = v7399;
	i8 v7400 = (i8)(intptr_t)(ws+3426);
	i2 v7401 = *(i2*)(intptr_t)v7400;
	*(i2*)(intptr_t)(ws+3442) = v7401;
	i8 v7402 = (i8)(intptr_t)(f205_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v7402)();

c01_067e:;

c01_067a:;

	i8 v7403 = (i8)(intptr_t)(ws+3424);
	i1 v7404 = *(i1*)(intptr_t)v7403;
	i1 v7405 = (0U+v7404)+(i1)(+1);
	i8 v7406 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7406 = v7405;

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

	i8 v7407 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7407)();

	i8 v7408 = (i8)(intptr_t)(ws+3528);
	i8 v7409 = *(i8*)(intptr_t)v7408;
	i8 v7410 = (0U+v7409)+(i8)(+24);
	i8 v7411 = *(i8*)(intptr_t)v7410;
	i8 v7412 = (0U+v7411)+(i8)(+32);
	i8 v7413 = *(i8*)(intptr_t)v7412;
	i8 v7414 = (0U+v7413)+(i8)(+8);
	i8 v7415 = *(i8*)(intptr_t)v7414;
	*(i8*)(intptr_t)(ws+3744) = v7415;
	i8 v7416 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7416)();

	i8 v7417 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+3744) = v7417;
	i8 v7418 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7418)();

	i8 v7419 = (i8)(intptr_t)(ws+3536);
	i8 v7420 = *(i8*)(intptr_t)v7419;
	i8 v7421 = (0U+v7420)+(i8)(+24);
	i8 v7422 = *(i8*)(intptr_t)v7421;
	i8 v7423 = (0U+v7422)+(i8)(+32);
	i8 v7424 = *(i8*)(intptr_t)v7423;
	i8 v7425 = (0U+v7424)+(i8)(+8);
	i8 v7426 = *(i8*)(intptr_t)v7425;
	*(i8*)(intptr_t)(ws+3744) = v7426;
	i8 v7427 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7427)();

	i8 v7428 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+3744) = v7428;
	i8 v7429 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7429)();

	i8 v7430 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7430)();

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

	i8 v7431 = (i8)(intptr_t)(ws+3504);
	i8 v7432 = *(i8*)(intptr_t)v7431;
	i8 v7433 = (0U+v7432)+(i8)(+24);
	i8 v7434 = *(i8*)(intptr_t)v7433;
	i8 v7435 = (i8)+0;
	if (v7434==v7435) goto c01_0682; else goto c01_0683;

c01_0682:;

	i8 v7436 = (i8)(intptr_t)(ws+3512);
	i8 v7437 = *(i8*)(intptr_t)v7436;
	i8 v7438 = (i8)(intptr_t)(ws+3504);
	i8 v7439 = *(i8*)(intptr_t)v7438;
	i8 v7440 = (0U+v7439)+(i8)(+24);
	*(i8*)(intptr_t)v7440 = v7437;

c01_0683:;

c01_067f:;

	i8 v7441 = (i8)(intptr_t)(ws+3504);
	i8 v7442 = *(i8*)(intptr_t)v7441;
	i8 v7443 = (0U+v7442)+(i8)(+24);
	i8 v7444 = *(i8*)(intptr_t)v7443;
	i8 v7445 = (i8)(intptr_t)(ws+3512);
	i8 v7446 = *(i8*)(intptr_t)v7445;
	if (v7444==v7446) goto c01_0688; else goto c01_0687;

c01_0687:;

	i8 v7447 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7447)();

	i8 v7448 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+3744) = v7448;
	i8 v7449 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7449)();

	i8 v7450 = (i8)(intptr_t)(ws+3504);
	i8 v7451 = *(i8*)(intptr_t)v7450;
	i8 v7452 = (0U+v7451)+(i8)(+24);
	i8 v7453 = *(i8*)(intptr_t)v7452;
	i8 v7454 = (0U+v7453)+(i8)(+32);
	i8 v7455 = *(i8*)(intptr_t)v7454;
	i8 v7456 = (0U+v7455)+(i8)(+8);
	i8 v7457 = *(i8*)(intptr_t)v7456;
	*(i8*)(intptr_t)(ws+3744) = v7457;
	i8 v7458 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7458)();

	i8 v7459 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+3744) = v7459;
	i8 v7460 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7460)();

	i8 v7461 = (i8)(intptr_t)(ws+3512);
	i8 v7462 = *(i8*)(intptr_t)v7461;
	i8 v7463 = (0U+v7462)+(i8)(+32);
	i8 v7464 = *(i8*)(intptr_t)v7463;
	i8 v7465 = (0U+v7464)+(i8)(+8);
	i8 v7466 = *(i8*)(intptr_t)v7465;
	*(i8*)(intptr_t)(ws+3744) = v7466;
	i8 v7467 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7467)();

	i8 v7468 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+3744) = v7468;
	i8 v7469 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7469)();

	i8 v7470 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7470)();

c01_0688:;

c01_0684:;

	i8 v7471 = (i8)(intptr_t)(ws+3512);
	i8 v7472 = *(i8*)(intptr_t)v7471;
	*(i8*)(intptr_t)(ws+3552) = v7472;
	i8 v7473 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v7473)();

	i1 v7474 = *(i1*)(intptr_t)(ws+3560);
	i8 v7475 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v7475 = v7474;

	i8 v7476 = (i8)(intptr_t)(ws+3520);
	i1 v7477 = *(i1*)(intptr_t)v7476;
	i1 v7478 = (i1)+0;
	if (v7477==v7478) goto c01_068c; else goto c01_068d;

c01_068c:;

	i8 v7479 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7479)();

	i8 v7480 = (i8)(intptr_t)(ws+3512);
	i8 v7481 = *(i8*)(intptr_t)v7480;
	i8 v7482 = (0U+v7481)+(i8)(+32);
	i8 v7483 = *(i8*)(intptr_t)v7482;
	i8 v7484 = (0U+v7483)+(i8)(+8);
	i8 v7485 = *(i8*)(intptr_t)v7484;
	*(i8*)(intptr_t)(ws+3744) = v7485;
	i8 v7486 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7486)();

	i8 v7487 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+3744) = v7487;
	i8 v7488 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7488)();

	i8 v7489 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7489)();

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

	i8 v7490 = (i8)(intptr_t)(ws+3480);
	i8 v7491 = *(i8*)(intptr_t)v7490;
	i8 v7492 = (0U+v7491)+(i8)(+24);
	i8 v7493 = *(i8*)(intptr_t)v7492;
	i8 v7494 = (i8)+0;
	if (v7493==v7494) goto c01_0694; else goto c01_0695;

c01_0695:;

	i8 v7495 = (i8)(intptr_t)(ws+3488);
	i8 v7496 = *(i8*)(intptr_t)v7495;
	i8 v7497 = (0U+v7496)+(i8)(+24);
	i8 v7498 = *(i8*)(intptr_t)v7497;
	i8 v7499 = (i8)+0;
	if (v7498==v7499) goto c01_0693; else goto c01_0694;

c01_0693:;

	i8 v7500 = (i8)(intptr_t)(ws+3480);
	i8 v7501 = *(i8*)(intptr_t)v7500;
	i8 v7502 = (0U+v7501)+(i8)(+24);
	i8 v7503 = *(i8*)(intptr_t)v7502;
	*(i8*)(intptr_t)(ws+3568) = v7503;
	i8 v7504 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7504)();

	i1 v7505 = *(i1*)(intptr_t)(ws+3576);
	i8 v7506 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v7506 = v7505;

	i8 v7507 = (i8)(intptr_t)(ws+3496);
	i1 v7508 = *(i1*)(intptr_t)v7507;
	i1 v7509 = (i1)+0;
	if (v7508==v7509) goto c01_069a; else goto c01_0699;

c01_0699:;

	i8 v7510 = (i8)(intptr_t)(ws+3480);
	i8 v7511 = *(i8*)(intptr_t)v7510;
	i8 v7512 = (0U+v7511)+(i8)(+24);
	i8 v7513 = *(i8*)(intptr_t)v7512;
	i8 v7514 = (i8)(intptr_t)(ws+3488);
	i8 v7515 = *(i8*)(intptr_t)v7514;
	i8 v7516 = (0U+v7515)+(i8)(+24);
	*(i8*)(intptr_t)v7516 = v7513;

	goto c01_0696;

c01_069a:;

	i8 v7517 = (i8)(intptr_t)(ws+3480);
	i8 v7518 = *(i8*)(intptr_t)v7517;
	i8 v7519 = (0U+v7518)+(i8)(+24);
	i8 v7520 = *(i8*)(intptr_t)v7519;
	*(i8*)(intptr_t)(ws+3568) = v7520;
	i8 v7521 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7521)();

	i1 v7522 = *(i1*)(intptr_t)(ws+3576);
	i8 v7523 = (i8)(intptr_t)(ws+3497);
	*(i1*)(intptr_t)v7523 = v7522;

	i8 v7524 = (i8)(intptr_t)(ws+3497);
	i1 v7525 = *(i1*)(intptr_t)v7524;
	i1 v7526 = (i1)+0;
	if (v7525==v7526) goto c01_069e; else goto c01_069d;

c01_069d:;

	i8 v7527 = (i8)(intptr_t)(ws+1536);
	i8 v7528 = *(i8*)(intptr_t)v7527;
	i8 v7529 = (i8)(intptr_t)(ws+3488);
	i8 v7530 = *(i8*)(intptr_t)v7529;
	i8 v7531 = (0U+v7530)+(i8)(+24);
	*(i8*)(intptr_t)v7531 = v7528;

	goto c01_0696;

c01_069e:;

	i8 v7532 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+3696) = v7532;
	i8 v7533 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7533)();

c01_0696:;

c01_0694:;

c01_068e:;

	i8 v7534 = (i8)(intptr_t)(ws+3480);
	i8 v7535 = *(i8*)(intptr_t)v7534;
	i8 v7536 = (0U+v7535)+(i8)(+24);
	i8 v7537 = *(i8*)(intptr_t)v7536;
	i8 v7538 = (i8)+0;
	if (v7537==v7538) goto c01_06a6; else goto c01_06a5;

c01_06a6:;

	i8 v7539 = (i8)(intptr_t)(ws+3488);
	i8 v7540 = *(i8*)(intptr_t)v7539;
	i8 v7541 = (0U+v7540)+(i8)(+24);
	i8 v7542 = *(i8*)(intptr_t)v7541;
	i8 v7543 = (i8)+0;
	if (v7542==v7543) goto c01_06a5; else goto c01_06a4;

c01_06a4:;

	i8 v7544 = (i8)(intptr_t)(ws+3488);
	i8 v7545 = *(i8*)(intptr_t)v7544;
	i8 v7546 = (0U+v7545)+(i8)(+24);
	i8 v7547 = *(i8*)(intptr_t)v7546;
	*(i8*)(intptr_t)(ws+3568) = v7547;
	i8 v7548 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7548)();

	i1 v7549 = *(i1*)(intptr_t)(ws+3576);
	i8 v7550 = (i8)(intptr_t)(ws+3498);
	*(i1*)(intptr_t)v7550 = v7549;

	i8 v7551 = (i8)(intptr_t)(ws+3498);
	i1 v7552 = *(i1*)(intptr_t)v7551;
	i1 v7553 = (i1)+0;
	if (v7552==v7553) goto c01_06ab; else goto c01_06aa;

c01_06aa:;

	i8 v7554 = (i8)(intptr_t)(ws+3488);
	i8 v7555 = *(i8*)(intptr_t)v7554;
	i8 v7556 = (0U+v7555)+(i8)(+24);
	i8 v7557 = *(i8*)(intptr_t)v7556;
	i8 v7558 = (i8)(intptr_t)(ws+3480);
	i8 v7559 = *(i8*)(intptr_t)v7558;
	i8 v7560 = (0U+v7559)+(i8)(+24);
	*(i8*)(intptr_t)v7560 = v7557;

	goto c01_06a7;

c01_06ab:;

	i8 v7561 = (i8)(intptr_t)(ws+3488);
	i8 v7562 = *(i8*)(intptr_t)v7561;
	i8 v7563 = (0U+v7562)+(i8)(+24);
	i8 v7564 = *(i8*)(intptr_t)v7563;
	*(i8*)(intptr_t)(ws+3568) = v7564;
	i8 v7565 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7565)();

	i1 v7566 = *(i1*)(intptr_t)(ws+3576);
	i8 v7567 = (i8)(intptr_t)(ws+3499);
	*(i1*)(intptr_t)v7567 = v7566;

	i8 v7568 = (i8)(intptr_t)(ws+3499);
	i1 v7569 = *(i1*)(intptr_t)v7568;
	i1 v7570 = (i1)+0;
	if (v7569==v7570) goto c01_06af; else goto c01_06ae;

c01_06ae:;

	i8 v7571 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+3696) = v7571;
	i8 v7572 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7572)();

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

	i8 v7573 = (i8)(intptr_t)(ws+3544);
	i8 v7574 = *(i8*)(intptr_t)v7573;
	i8 v7575 = (0U+v7574)+(i8)(+24);
	i8 v7576 = *(i8*)(intptr_t)v7575;
	*(i8*)(intptr_t)(ws+3568) = v7576;
	i8 v7577 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7577)();

	i1 v7578 = *(i1*)(intptr_t)(ws+3576);
	i8 v7579 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v7579 = v7578;

	i8 v7580 = (i8)(intptr_t)(ws+3552);
	i1 v7581 = *(i1*)(intptr_t)v7580;
	i1 v7582 = (i1)+0;
	if (v7581==v7582) goto c01_06b3; else goto c01_06b4;

c01_06b3:;

	i8 v7583 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+3696) = v7583;
	i8 v7584 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7584)();

c01_06b4:;

c01_06b0:;

}
	void f231_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011d[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumberOrPointer workspace at ws+3544 length ws+10
void f275_CheckNumberOrPointer(void) {

	i8 v7585 = (i8)(intptr_t)(ws+3544);
	i8 v7586 = *(i8*)(intptr_t)v7585;
	i8 v7587 = (0U+v7586)+(i8)(+24);
	i8 v7588 = *(i8*)(intptr_t)v7587;
	*(i8*)(intptr_t)(ws+3568) = v7588;
	i8 v7589 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7589)();

	i1 v7590 = *(i1*)(intptr_t)(ws+3576);
	i8 v7591 = (i8)(intptr_t)(ws+3552);
	*(i1*)(intptr_t)v7591 = v7590;

	i8 v7592 = (i8)(intptr_t)(ws+3544);
	i8 v7593 = *(i8*)(intptr_t)v7592;
	i8 v7594 = (0U+v7593)+(i8)(+24);
	i8 v7595 = *(i8*)(intptr_t)v7594;
	*(i8*)(intptr_t)(ws+3568) = v7595;
	i8 v7596 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7596)();

	i1 v7597 = *(i1*)(intptr_t)(ws+3576);
	i8 v7598 = (i8)(intptr_t)(ws+3553);
	*(i1*)(intptr_t)v7598 = v7597;

	i8 v7599 = (i8)(intptr_t)(ws+3552);
	i1 v7600 = *(i1*)(intptr_t)v7599;
	i1 v7601 = (i1)+0;
	if (v7600==v7601) goto c01_06bc; else goto c01_06bb;

c01_06bc:;

	i8 v7602 = (i8)(intptr_t)(ws+3553);
	i1 v7603 = *(i1*)(intptr_t)v7602;
	i1 v7604 = (i1)+0;
	if (v7603==v7604) goto c01_06ba; else goto c01_06bb;

c01_06ba:;

	i8 v7605 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+3696) = v7605;
	i8 v7606 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7606)();

c01_06bb:;

c01_06b5:;

}
	void f275_CheckNumberOrPointer(void);
	void f274_CheckNumber(void);

// CheckNilCompatible workspace at ws+3528 length ws+16
void f276_CheckNilCompatible(void) {

	i8 v7607 = (i8)(intptr_t)(ws+3536);
	i8 v7608 = *(i8*)(intptr_t)v7607;
	i4 v7609 = *(i4*)(intptr_t)v7608;
	i4 v7610 = (i4)+0;
	if (v7609==v7610) goto c01_06c0; else goto c01_06c1;

c01_06c0:;

	i8 v7611 = (i8)(intptr_t)(ws+3528);
	i8 v7612 = *(i8*)(intptr_t)v7611;
	*(i8*)(intptr_t)(ws+3544) = v7612;
	i8 v7613 = (i8)(intptr_t)(f275_CheckNumberOrPointer);

	((void(*)(void))(intptr_t)v7613)();

	goto c01_06bd;

c01_06c1:;

	i8 v7614 = (i8)(intptr_t)(ws+3528);
	i8 v7615 = *(i8*)(intptr_t)v7614;
	*(i8*)(intptr_t)(ws+3544) = v7615;
	i8 v7616 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7616)();

c01_06bd:;

}
	void f276_CheckNilCompatible(void);
	void f276_CheckNilCompatible(void);
	void f271_expr_i_cant_do_that(void);

// ResolveUntypedConstantsSimply workspace at ws+3496 length ws+32
void f277_ResolveUntypedConstantsSimply(void) {

	i8 v7617 = (i8)(intptr_t)(ws+3496);
	i8 v7618 = *(i8*)(intptr_t)v7617;
	i8 v7619 = (0U+v7618)+(i8)(+24);
	i8 v7620 = *(i8*)(intptr_t)v7619;
	i8 v7621 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v7621 = v7620;

	i8 v7622 = (i8)(intptr_t)(ws+3504);
	i8 v7623 = *(i8*)(intptr_t)v7622;
	i8 v7624 = (0U+v7623)+(i8)(+24);
	i8 v7625 = *(i8*)(intptr_t)v7624;
	i8 v7626 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v7626 = v7625;

	i8 v7627 = (i8)(intptr_t)(ws+3512);
	i8 v7628 = *(i8*)(intptr_t)v7627;
	i8 v7629 = (i8)+0;
	if (v7628==v7629) goto c01_06c8; else goto c01_06c9;

c01_06c9:;

	i8 v7630 = (i8)(intptr_t)(ws+3520);
	i8 v7631 = *(i8*)(intptr_t)v7630;
	i8 v7632 = (i8)+0;
	if (v7631==v7632) goto c01_06c7; else goto c01_06c8;

c01_06c7:;

	i8 v7633 = (i8)(intptr_t)(ws+3496);
	i8 v7634 = *(i8*)(intptr_t)v7633;
	*(i8*)(intptr_t)(ws+3528) = v7634;
	i8 v7635 = (i8)(intptr_t)(ws+3504);
	i8 v7636 = *(i8*)(intptr_t)v7635;
	*(i8*)(intptr_t)(ws+3536) = v7636;
	i8 v7637 = (i8)(intptr_t)(f276_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7637)();

	i8 v7638 = (i8)(intptr_t)(ws+3512);
	i8 v7639 = *(i8*)(intptr_t)v7638;
	i8 v7640 = (i8)(intptr_t)(ws+3504);
	i8 v7641 = *(i8*)(intptr_t)v7640;
	i8 v7642 = (0U+v7641)+(i8)(+24);
	*(i8*)(intptr_t)v7642 = v7639;

	goto c01_06c2;

c01_06c8:;

	i8 v7643 = (i8)(intptr_t)(ws+3512);
	i8 v7644 = *(i8*)(intptr_t)v7643;
	i8 v7645 = (i8)+0;
	if (v7644==v7645) goto c01_06d0; else goto c01_06cf;

c01_06d0:;

	i8 v7646 = (i8)(intptr_t)(ws+3520);
	i8 v7647 = *(i8*)(intptr_t)v7646;
	i8 v7648 = (i8)+0;
	if (v7647==v7648) goto c01_06cf; else goto c01_06ce;

c01_06ce:;

	i8 v7649 = (i8)(intptr_t)(ws+3504);
	i8 v7650 = *(i8*)(intptr_t)v7649;
	*(i8*)(intptr_t)(ws+3528) = v7650;
	i8 v7651 = (i8)(intptr_t)(ws+3496);
	i8 v7652 = *(i8*)(intptr_t)v7651;
	*(i8*)(intptr_t)(ws+3536) = v7652;
	i8 v7653 = (i8)(intptr_t)(f276_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7653)();

	i8 v7654 = (i8)(intptr_t)(ws+3520);
	i8 v7655 = *(i8*)(intptr_t)v7654;
	i8 v7656 = (i8)(intptr_t)(ws+3496);
	i8 v7657 = *(i8*)(intptr_t)v7656;
	i8 v7658 = (0U+v7657)+(i8)(+24);
	*(i8*)(intptr_t)v7658 = v7655;

	goto c01_06c2;

c01_06cf:;

	i8 v7659 = (i8)(intptr_t)(ws+3512);
	i8 v7660 = *(i8*)(intptr_t)v7659;
	i8 v7661 = (i8)(intptr_t)(ws+3520);
	i8 v7662 = *(i8*)(intptr_t)v7661;
	if (v7660==v7662) goto c01_06d4; else goto c01_06d3;

c01_06d3:;

	i8 v7663 = (i8)(intptr_t)(ws+3496);
	i8 v7664 = *(i8*)(intptr_t)v7663;
	*(i8*)(intptr_t)(ws+3528) = v7664;
	i8 v7665 = (i8)(intptr_t)(ws+3504);
	i8 v7666 = *(i8*)(intptr_t)v7665;
	*(i8*)(intptr_t)(ws+3536) = v7666;
	i8 v7667 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7667)();

c01_06d4:;

c01_06c2:;

}
	void f277_ResolveUntypedConstantsSimply(void);
	void f274_CheckNumber(void);
	void f274_CheckNumber(void);

// ResolveUntypedConstantsNeedingNumbers workspace at ws+3464 length ws+16
void f278_ResolveUntypedConstantsNeedingNumbers(void) {

	i8 v7668 = (i8)(intptr_t)(ws+3464);
	i8 v7669 = *(i8*)(intptr_t)v7668;
	*(i8*)(intptr_t)(ws+3496) = v7669;
	i8 v7670 = (i8)(intptr_t)(ws+3472);
	i8 v7671 = *(i8*)(intptr_t)v7670;
	*(i8*)(intptr_t)(ws+3504) = v7671;
	i8 v7672 = (i8)(intptr_t)(f277_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7672)();

	i8 v7673 = (i8)(intptr_t)(ws+3464);
	i8 v7674 = *(i8*)(intptr_t)v7673;
	*(i8*)(intptr_t)(ws+3544) = v7674;
	i8 v7675 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7675)();

	i8 v7676 = (i8)(intptr_t)(ws+3472);
	i8 v7677 = *(i8*)(intptr_t)v7676;
	*(i8*)(intptr_t)(ws+3544) = v7677;
	i8 v7678 = (i8)(intptr_t)(f274_CheckNumber);

	((void(*)(void))(intptr_t)v7678)();

}
	void f277_ResolveUntypedConstantsSimply(void);
	void f271_expr_i_cant_do_that(void);

// CondSimple workspace at ws+3480 length ws+16
void f279_CondSimple(void) {

	i8 v7679 = (i8)(intptr_t)(ws+3480);
	i8 v7680 = *(i8*)(intptr_t)v7679;
	*(i8*)(intptr_t)(ws+3496) = v7680;
	i8 v7681 = (i8)(intptr_t)(ws+3488);
	i8 v7682 = *(i8*)(intptr_t)v7681;
	*(i8*)(intptr_t)(ws+3504) = v7682;
	i8 v7683 = (i8)(intptr_t)(f277_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7683)();

	i8 v7684 = (i8)(intptr_t)(ws+3480);
	i8 v7685 = *(i8*)(intptr_t)v7684;
	i8 v7686 = (0U+v7685)+(i8)(+24);
	i8 v7687 = *(i8*)(intptr_t)v7686;
	i8 v7688 = (i8)(intptr_t)(ws+3488);
	i8 v7689 = *(i8*)(intptr_t)v7688;
	i8 v7690 = (0U+v7689)+(i8)(+24);
	i8 v7691 = *(i8*)(intptr_t)v7690;
	if (v7687==v7691) goto c01_06d9; else goto c01_06d8;

c01_06d8:;

	i8 v7692 = (i8)(intptr_t)(ws+3480);
	i8 v7693 = *(i8*)(intptr_t)v7692;
	*(i8*)(intptr_t)(ws+3528) = v7693;
	i8 v7694 = (i8)(intptr_t)(ws+3488);
	i8 v7695 = *(i8*)(intptr_t)v7694;
	*(i8*)(intptr_t)(ws+3536) = v7695;
	i8 v7696 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7696)();

c01_06d9:;

c01_06d5:;

}
	void f167_NodeWidth(void);
	void f173_MidC1Op(void);

// Expr1Simple workspace at ws+3400 length ws+40
void f280_Expr1Simple(void) {

	i8 v7697 = (i8)(intptr_t)(ws+3408);
	i8 v7698 = *(i8*)(intptr_t)v7697;
	*(i8*)(intptr_t)(ws+3696) = v7698;
	i8 v7699 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7699)();

	i1 v7700 = *(i1*)(intptr_t)(ws+3704);
	i8 v7701 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v7701 = v7700;

	i8 v7702 = (i8)(intptr_t)(ws+3400);
	i1 v7703 = *(i1*)(intptr_t)v7702;
	*(i1*)(intptr_t)(ws+3440) = v7703;
	i8 v7704 = (i8)(intptr_t)(ws+3424);
	i1 v7705 = *(i1*)(intptr_t)v7704;
	*(i1*)(intptr_t)(ws+3441) = v7705;
	i8 v7706 = (i8)(intptr_t)(ws+3408);
	i8 v7707 = *(i8*)(intptr_t)v7706;
	*(i8*)(intptr_t)(ws+3448) = v7707;
	i8 v7708 = (i8)(intptr_t)(f173_MidC1Op);

	((void(*)(void))(intptr_t)v7708)();

	i8 v7709 = *(i8*)(intptr_t)(ws+3456);
	i8 v7710 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7710 = v7709;

	i8 v7711 = (i8)(intptr_t)(ws+3432);
	i8 v7712 = *(i8*)(intptr_t)v7711;
	i8 v7713 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7713 = v7712;

	i8 v7714 = (i8)(intptr_t)(ws+3408);
	i8 v7715 = *(i8*)(intptr_t)v7714;
	i8 v7716 = (0U+v7715)+(i8)(+24);
	i8 v7717 = *(i8*)(intptr_t)v7716;
	i8 v7718 = (i8)(intptr_t)(ws+3416);
	i8 v7719 = *(i8*)(intptr_t)v7718;
	i8 v7720 = (0U+v7719)+(i8)(+24);
	*(i8*)(intptr_t)v7720 = v7717;

}
	void f273_ResolveUntypedConstantsForAddOrSub(void);
	void f271_expr_i_cant_do_that(void);

// cant_add_that workspace at ws+3472 length ws+0
void f282_cant_add_that(void) {

	i8 v7726 = (i8)(intptr_t)(ws+3400);
	i8 v7727 = *(i8*)(intptr_t)v7726;
	*(i8*)(intptr_t)(ws+3528) = v7727;
	i8 v7728 = (i8)(intptr_t)(ws+3408);
	i8 v7729 = *(i8*)(intptr_t)v7728;
	*(i8*)(intptr_t)(ws+3536) = v7729;
	i8 v7730 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7730)();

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

	i8 v7721 = (i8)(intptr_t)(ws+3400);
	i8 v7722 = *(i8*)(intptr_t)v7721;
	*(i8*)(intptr_t)(ws+3480) = v7722;
	i8 v7723 = (i8)(intptr_t)(ws+3408);
	i8 v7724 = *(i8*)(intptr_t)v7723;
	*(i8*)(intptr_t)(ws+3488) = v7724;
	i8 v7725 = (i8)(intptr_t)(f273_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7725)();


	i8 v7731 = (i8)(intptr_t)(ws+3400);
	i8 v7732 = *(i8*)(intptr_t)v7731;
	i8 v7733 = (0U+v7732)+(i8)(+24);
	i8 v7734 = *(i8*)(intptr_t)v7733;
	i8 v7735 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7735 = v7734;

	i8 v7736 = (i8)(intptr_t)(ws+3408);
	i8 v7737 = *(i8*)(intptr_t)v7736;
	i8 v7738 = (0U+v7737)+(i8)(+24);
	i8 v7739 = *(i8*)(intptr_t)v7738;
	i8 v7740 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7740 = v7739;

	i8 v7741 = (i8)(intptr_t)(ws+3424);
	i8 v7742 = *(i8*)(intptr_t)v7741;
	*(i8*)(intptr_t)(ws+3568) = v7742;
	i8 v7743 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7743)();

	i1 v7744 = *(i1*)(intptr_t)(ws+3576);
	i8 v7745 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7745 = v7744;

	i8 v7746 = (i8)(intptr_t)(ws+3440);
	i1 v7747 = *(i1*)(intptr_t)v7746;
	i1 v7748 = (i1)+0;
	if (v7747==v7748) goto c01_06de; else goto c01_06dd;

c01_06dd:;

	i8 v7749 = (i8)(intptr_t)(ws+3432);
	i8 v7750 = *(i8*)(intptr_t)v7749;
	*(i8*)(intptr_t)(ws+3568) = v7750;
	i8 v7751 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7751)();

	i1 v7752 = *(i1*)(intptr_t)(ws+3576);
	i8 v7753 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7753 = v7752;

	i8 v7754 = (i8)(intptr_t)(ws+3432);
	i8 v7755 = *(i8*)(intptr_t)v7754;
	*(i8*)(intptr_t)(ws+3568) = v7755;
	i8 v7756 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7756)();

	i1 v7757 = *(i1*)(intptr_t)(ws+3576);
	i8 v7758 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7758 = v7757;

	i8 v7759 = (i8)(intptr_t)(ws+3441);
	i1 v7760 = *(i1*)(intptr_t)v7759;
	i1 v7761 = (i1)+0;
	if (v7760==v7761) goto c01_06e6; else goto c01_06e4;

c01_06e6:;

	i8 v7762 = (i8)(intptr_t)(ws+3442);
	i1 v7763 = *(i1*)(intptr_t)v7762;
	i1 v7764 = (i1)+0;
	if (v7763==v7764) goto c01_06e4; else goto c01_06e5;

c01_06e4:;

	i8 v7765 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7765)();

	goto c01_06df;

c01_06e5:;

	i8 v7766 = (i8)(intptr_t)(ws+3432);
	i8 v7767 = *(i8*)(intptr_t)v7766;
	i8 v7768 = (i8)(intptr_t)(ws+1536);
	i8 v7769 = *(i8*)(intptr_t)v7768;
	if (v7767==v7769) goto c01_06ea; else goto c01_06e9;

c01_06e9:;

	i8 v7770 = (i8)(intptr_t)(ws+3432);
	i8 v7771 = *(i8*)(intptr_t)v7770;
	*(i8*)(intptr_t)(ws+3480) = v7771;
	i8 v7772 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v7772)();

	i1 v7773 = *(i1*)(intptr_t)(ws+3488);
	i8 v7774 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7774 = v7773;

	i8 v7775 = (i8)(intptr_t)(ws+1536);
	i8 v7776 = *(i8*)(intptr_t)v7775;
	i8 v7777 = (0U+v7776)+(i8)(+48);
	i2 v7778 = *(i2*)(intptr_t)v7777;
	i1 v7779 = v7778;
	*(i1*)(intptr_t)(ws+3504) = v7779;
	i8 v7780 = (i8)(intptr_t)(ws+3408);
	i8 v7781 = *(i8*)(intptr_t)v7780;
	*(i8*)(intptr_t)(ws+3512) = v7781;
	i8 v7782 = (i8)(intptr_t)(ws+3443);
	i1 v7783 = *(i1*)(intptr_t)v7782;
	*(i1*)(intptr_t)(ws+3520) = v7783;
	i8 v7784 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v7784)();

	i8 v7785 = *(i8*)(intptr_t)(ws+3528);
	i8 v7786 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7786 = v7785;

	i8 v7787 = (i8)(intptr_t)(ws+3448);
	i8 v7788 = *(i8*)(intptr_t)v7787;
	i8 v7789 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7789 = v7788;

	i8 v7790 = (i8)(intptr_t)(ws+1536);
	i8 v7791 = *(i8*)(intptr_t)v7790;
	i8 v7792 = (i8)(intptr_t)(ws+3408);
	i8 v7793 = *(i8*)(intptr_t)v7792;
	i8 v7794 = (0U+v7793)+(i8)(+24);
	*(i8*)(intptr_t)v7794 = v7791;

c01_06ea:;

c01_06df:;

	goto c01_06da;

c01_06de:;

	i8 v7795 = (i8)(intptr_t)(ws+3432);
	i8 v7796 = *(i8*)(intptr_t)v7795;
	*(i8*)(intptr_t)(ws+3568) = v7796;
	i8 v7797 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7797)();

	i1 v7798 = *(i1*)(intptr_t)(ws+3576);
	i8 v7799 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7799 = v7798;

	i8 v7800 = (i8)(intptr_t)(ws+3456);
	i1 v7801 = *(i1*)(intptr_t)v7800;
	i1 v7802 = (i1)+0;
	if (v7801==v7802) goto c01_06ee; else goto c01_06ed;

c01_06ed:;

	i8 v7803 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7803)();

	goto c01_06da;

c01_06ee:;

	i8 v7804 = (i8)(intptr_t)(ws+3424);
	i8 v7805 = *(i8*)(intptr_t)v7804;
	*(i8*)(intptr_t)(ws+3568) = v7805;
	i8 v7806 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7806)();

	i1 v7807 = *(i1*)(intptr_t)(ws+3576);
	i8 v7808 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7808 = v7807;

	i8 v7809 = (i8)(intptr_t)(ws+3457);
	i1 v7810 = *(i1*)(intptr_t)v7809;
	i1 v7811 = (i1)+0;
	if (v7810==v7811) goto c01_06f5; else goto c01_06f4;

c01_06f5:;

	i8 v7812 = (i8)(intptr_t)(ws+3424);
	i8 v7813 = *(i8*)(intptr_t)v7812;
	i8 v7814 = (i8)(intptr_t)(ws+3432);
	i8 v7815 = *(i8*)(intptr_t)v7814;
	if (v7813==v7815) goto c01_06f4; else goto c01_06f3;

c01_06f3:;

	i8 v7816 = (i8)(intptr_t)(f282_cant_add_that);

	((void(*)(void))(intptr_t)v7816)();

c01_06f4:;

c01_06da:;

	i8 v7817 = (i8)(intptr_t)(ws+3400);
	i8 v7818 = *(i8*)(intptr_t)v7817;
	*(i8*)(intptr_t)(ws+3696) = v7818;
	i8 v7819 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7819)();

	i1 v7820 = *(i1*)(intptr_t)(ws+3704);
	i8 v7821 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7821 = v7820;

	i1 v7822 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v7822;
	i8 v7823 = (i8)(intptr_t)(ws+3458);
	i1 v7824 = *(i1*)(intptr_t)v7823;
	*(i1*)(intptr_t)(ws+3505) = v7824;
	i8 v7825 = (i8)(intptr_t)(ws+3400);
	i8 v7826 = *(i8*)(intptr_t)v7825;
	*(i8*)(intptr_t)(ws+3512) = v7826;
	i8 v7827 = (i8)(intptr_t)(ws+3408);
	i8 v7828 = *(i8*)(intptr_t)v7827;
	*(i8*)(intptr_t)(ws+3520) = v7828;
	i8 v7829 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v7829)();

	i8 v7830 = *(i8*)(intptr_t)(ws+3528);
	i8 v7831 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7831 = v7830;

	i8 v7832 = (i8)(intptr_t)(ws+3464);
	i8 v7833 = *(i8*)(intptr_t)v7832;
	i8 v7834 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7834 = v7833;

	i8 v7835 = (i8)(intptr_t)(ws+3424);
	i8 v7836 = *(i8*)(intptr_t)v7835;
	i8 v7837 = (i8)(intptr_t)(ws+3416);
	i8 v7838 = *(i8*)(intptr_t)v7837;
	i8 v7839 = (0U+v7838)+(i8)(+24);
	*(i8*)(intptr_t)v7839 = v7836;

}
	void f273_ResolveUntypedConstantsForAddOrSub(void);
	void f271_expr_i_cant_do_that(void);

// cant_sub_that workspace at ws+3480 length ws+0
void f284_cant_sub_that(void) {

	i8 v7845 = (i8)(intptr_t)(ws+3400);
	i8 v7846 = *(i8*)(intptr_t)v7845;
	*(i8*)(intptr_t)(ws+3528) = v7846;
	i8 v7847 = (i8)(intptr_t)(ws+3408);
	i8 v7848 = *(i8*)(intptr_t)v7847;
	*(i8*)(intptr_t)(ws+3536) = v7848;
	i8 v7849 = (i8)(intptr_t)(f271_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7849)();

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

	i8 v7840 = (i8)(intptr_t)(ws+3400);
	i8 v7841 = *(i8*)(intptr_t)v7840;
	*(i8*)(intptr_t)(ws+3480) = v7841;
	i8 v7842 = (i8)(intptr_t)(ws+3408);
	i8 v7843 = *(i8*)(intptr_t)v7842;
	*(i8*)(intptr_t)(ws+3488) = v7843;
	i8 v7844 = (i8)(intptr_t)(f273_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7844)();


	i8 v7850 = (i8)(intptr_t)(ws+3400);
	i8 v7851 = *(i8*)(intptr_t)v7850;
	i8 v7852 = (0U+v7851)+(i8)(+24);
	i8 v7853 = *(i8*)(intptr_t)v7852;
	i8 v7854 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7854 = v7853;

	i8 v7855 = (i8)(intptr_t)(ws+3408);
	i8 v7856 = *(i8*)(intptr_t)v7855;
	i8 v7857 = (0U+v7856)+(i8)(+24);
	i8 v7858 = *(i8*)(intptr_t)v7857;
	i8 v7859 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7859 = v7858;

	i8 v7860 = (i8)(intptr_t)(ws+3424);
	i8 v7861 = *(i8*)(intptr_t)v7860;
	*(i8*)(intptr_t)(ws+3568) = v7861;
	i8 v7862 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7862)();

	i1 v7863 = *(i1*)(intptr_t)(ws+3576);
	i8 v7864 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v7864 = v7863;

	i8 v7865 = (i8)(intptr_t)(ws+3432);
	i8 v7866 = *(i8*)(intptr_t)v7865;
	*(i8*)(intptr_t)(ws+3568) = v7866;
	i8 v7867 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7867)();

	i1 v7868 = *(i1*)(intptr_t)(ws+3576);
	i8 v7869 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v7869 = v7868;

	i8 v7870 = (i8)(intptr_t)(ws+3440);
	i1 v7871 = *(i1*)(intptr_t)v7870;
	i1 v7872 = (i1)+0;
	if (v7871==v7872) goto c01_06fc; else goto c01_06fd;

c01_06fd:;

	i8 v7873 = (i8)(intptr_t)(ws+3441);
	i1 v7874 = *(i1*)(intptr_t)v7873;
	i1 v7875 = (i1)+0;
	if (v7874==v7875) goto c01_06fb; else goto c01_06fc;

c01_06fb:;

	i8 v7876 = (i8)(intptr_t)(ws+3432);
	i8 v7877 = *(i8*)(intptr_t)v7876;
	*(i8*)(intptr_t)(ws+3568) = v7877;
	i8 v7878 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7878)();

	i1 v7879 = *(i1*)(intptr_t)(ws+3576);
	i8 v7880 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v7880 = v7879;

	i8 v7881 = (i8)(intptr_t)(ws+3442);
	i1 v7882 = *(i1*)(intptr_t)v7881;
	i1 v7883 = (i1)+0;
	if (v7882==v7883) goto c01_0701; else goto c01_0702;

c01_0701:;

	i8 v7884 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7884)();

	goto c01_06fe;

c01_0702:;

	i8 v7885 = (i8)(intptr_t)(ws+3432);
	i8 v7886 = *(i8*)(intptr_t)v7885;
	i8 v7887 = (i8)(intptr_t)(ws+1536);
	i8 v7888 = *(i8*)(intptr_t)v7887;
	if (v7886==v7888) goto c01_0706; else goto c01_0705;

c01_0705:;

	i8 v7889 = (i8)(intptr_t)(ws+3432);
	i8 v7890 = *(i8*)(intptr_t)v7889;
	*(i8*)(intptr_t)(ws+3480) = v7890;
	i8 v7891 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v7891)();

	i1 v7892 = *(i1*)(intptr_t)(ws+3488);
	i8 v7893 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v7893 = v7892;

	i8 v7894 = (i8)(intptr_t)(ws+1536);
	i8 v7895 = *(i8*)(intptr_t)v7894;
	i8 v7896 = (0U+v7895)+(i8)(+48);
	i2 v7897 = *(i2*)(intptr_t)v7896;
	i1 v7898 = v7897;
	*(i1*)(intptr_t)(ws+3504) = v7898;
	i8 v7899 = (i8)(intptr_t)(ws+3408);
	i8 v7900 = *(i8*)(intptr_t)v7899;
	*(i8*)(intptr_t)(ws+3512) = v7900;
	i8 v7901 = (i8)(intptr_t)(ws+3443);
	i1 v7902 = *(i1*)(intptr_t)v7901;
	*(i1*)(intptr_t)(ws+3520) = v7902;
	i8 v7903 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v7903)();

	i8 v7904 = *(i8*)(intptr_t)(ws+3528);
	i8 v7905 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7905 = v7904;

	i8 v7906 = (i8)(intptr_t)(ws+3448);
	i8 v7907 = *(i8*)(intptr_t)v7906;
	i8 v7908 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v7908 = v7907;

	i8 v7909 = (i8)(intptr_t)(ws+1536);
	i8 v7910 = *(i8*)(intptr_t)v7909;
	i8 v7911 = (i8)(intptr_t)(ws+3408);
	i8 v7912 = *(i8*)(intptr_t)v7911;
	i8 v7913 = (0U+v7912)+(i8)(+24);
	*(i8*)(intptr_t)v7913 = v7910;

	i8 v7914 = (i8)(intptr_t)(ws+1536);
	i8 v7915 = *(i8*)(intptr_t)v7914;
	i8 v7916 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7916 = v7915;

c01_0706:;

c01_06fe:;

	goto c01_06f6;

c01_06fc:;

	i8 v7917 = (i8)(intptr_t)(ws+3424);
	i8 v7918 = *(i8*)(intptr_t)v7917;
	*(i8*)(intptr_t)(ws+3568) = v7918;
	i8 v7919 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7919)();

	i1 v7920 = *(i1*)(intptr_t)(ws+3576);
	i8 v7921 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v7921 = v7920;

	i8 v7922 = (i8)(intptr_t)(ws+3432);
	i8 v7923 = *(i8*)(intptr_t)v7922;
	*(i8*)(intptr_t)(ws+3568) = v7923;
	i8 v7924 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7924)();

	i1 v7925 = *(i1*)(intptr_t)(ws+3576);
	i8 v7926 = (i8)(intptr_t)(ws+3457);
	*(i1*)(intptr_t)v7926 = v7925;

	i8 v7927 = (i8)(intptr_t)(ws+3456);
	i1 v7928 = *(i1*)(intptr_t)v7927;
	i1 v7929 = (i1)+0;
	if (v7928==v7929) goto c01_070c; else goto c01_070d;

c01_070d:;

	i8 v7930 = (i8)(intptr_t)(ws+3457);
	i1 v7931 = *(i1*)(intptr_t)v7930;
	i1 v7932 = (i1)+0;
	if (v7931==v7932) goto c01_070c; else goto c01_070b;

c01_070b:;

	i8 v7933 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7933)();

	goto c01_06f6;

c01_070c:;

	i8 v7934 = (i8)(intptr_t)(ws+3424);
	i8 v7935 = *(i8*)(intptr_t)v7934;
	*(i8*)(intptr_t)(ws+3568) = v7935;
	i8 v7936 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7936)();

	i1 v7937 = *(i1*)(intptr_t)(ws+3576);
	i8 v7938 = (i8)(intptr_t)(ws+3458);
	*(i1*)(intptr_t)v7938 = v7937;

	i8 v7939 = (i8)(intptr_t)(ws+3432);
	i8 v7940 = *(i8*)(intptr_t)v7939;
	*(i8*)(intptr_t)(ws+3568) = v7940;
	i8 v7941 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v7941)();

	i1 v7942 = *(i1*)(intptr_t)(ws+3576);
	i8 v7943 = (i8)(intptr_t)(ws+3459);
	*(i1*)(intptr_t)v7943 = v7942;

	i8 v7944 = (i8)(intptr_t)(ws+3458);
	i1 v7945 = *(i1*)(intptr_t)v7944;
	i1 v7946 = (i1)+0;
	if (v7945==v7946) goto c01_0715; else goto c01_0717;

c01_0717:;

	i8 v7947 = (i8)(intptr_t)(ws+3459);
	i1 v7948 = *(i1*)(intptr_t)v7947;
	i1 v7949 = (i1)+0;
	if (v7948==v7949) goto c01_0715; else goto c01_0716;

c01_0716:;

	i8 v7950 = (i8)(intptr_t)(ws+3424);
	i8 v7951 = *(i8*)(intptr_t)v7950;
	i8 v7952 = (i8)(intptr_t)(ws+3432);
	i8 v7953 = *(i8*)(intptr_t)v7952;
	if (v7951==v7953) goto c01_0715; else goto c01_0714;

c01_0714:;

	i8 v7954 = (i8)(intptr_t)(f284_cant_sub_that);

	((void(*)(void))(intptr_t)v7954)();

c01_0715:;

c01_06f6:;

	i8 v7955 = (i8)(intptr_t)(ws+3400);
	i8 v7956 = *(i8*)(intptr_t)v7955;
	*(i8*)(intptr_t)(ws+3696) = v7956;
	i8 v7957 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v7957)();

	i1 v7958 = *(i1*)(intptr_t)(ws+3704);
	i8 v7959 = (i8)(intptr_t)(ws+3460);
	*(i1*)(intptr_t)v7959 = v7958;

	i1 v7960 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v7960;
	i8 v7961 = (i8)(intptr_t)(ws+3460);
	i1 v7962 = *(i1*)(intptr_t)v7961;
	*(i1*)(intptr_t)(ws+3505) = v7962;
	i8 v7963 = (i8)(intptr_t)(ws+3400);
	i8 v7964 = *(i8*)(intptr_t)v7963;
	*(i8*)(intptr_t)(ws+3512) = v7964;
	i8 v7965 = (i8)(intptr_t)(ws+3408);
	i8 v7966 = *(i8*)(intptr_t)v7965;
	*(i8*)(intptr_t)(ws+3520) = v7966;
	i8 v7967 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v7967)();

	i8 v7968 = *(i8*)(intptr_t)(ws+3528);
	i8 v7969 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7969 = v7968;

	i8 v7970 = (i8)(intptr_t)(ws+3464);
	i8 v7971 = *(i8*)(intptr_t)v7970;
	i8 v7972 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7972 = v7971;

	i8 v7973 = (i8)(intptr_t)(ws+3424);
	i8 v7974 = *(i8*)(intptr_t)v7973;
	*(i8*)(intptr_t)(ws+3568) = v7974;
	i8 v7975 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7975)();

	i1 v7976 = *(i1*)(intptr_t)(ws+3576);
	i8 v7977 = (i8)(intptr_t)(ws+3472);
	*(i1*)(intptr_t)v7977 = v7976;

	i8 v7978 = (i8)(intptr_t)(ws+3472);
	i1 v7979 = *(i1*)(intptr_t)v7978;
	i1 v7980 = (i1)+0;
	if (v7979==v7980) goto c01_071e; else goto c01_071f;

c01_071f:;

	i8 v7981 = (i8)(intptr_t)(ws+3424);
	i8 v7982 = *(i8*)(intptr_t)v7981;
	i8 v7983 = (i8)(intptr_t)(ws+3432);
	i8 v7984 = *(i8*)(intptr_t)v7983;
	if (v7982==v7984) goto c01_071d; else goto c01_071e;

c01_071d:;

	i8 v7985 = (i8)(intptr_t)(ws+1536);
	i8 v7986 = *(i8*)(intptr_t)v7985;
	i8 v7987 = (i8)(intptr_t)(ws+3416);
	i8 v7988 = *(i8*)(intptr_t)v7987;
	i8 v7989 = (0U+v7988)+(i8)(+24);
	*(i8*)(intptr_t)v7989 = v7986;

	goto c01_0718;

c01_071e:;

	i8 v7990 = (i8)(intptr_t)(ws+3424);
	i8 v7991 = *(i8*)(intptr_t)v7990;
	i8 v7992 = (i8)(intptr_t)(ws+3416);
	i8 v7993 = *(i8*)(intptr_t)v7992;
	i8 v7994 = (0U+v7993)+(i8)(+24);
	*(i8*)(intptr_t)v7994 = v7991;

c01_0718:;

}
	void f278_ResolveUntypedConstantsNeedingNumbers(void);
	void f232_IsSNum(void);
	void f167_NodeWidth(void);
	void f175_MidC2Op(void);

// Expr2Simple workspace at ws+3400 length ws+64
void f285_Expr2Simple(void) {

	i8 v7995 = (i8)(intptr_t)(ws+3408);
	i8 v7996 = *(i8*)(intptr_t)v7995;
	*(i8*)(intptr_t)(ws+3464) = v7996;
	i8 v7997 = (i8)(intptr_t)(ws+3416);
	i8 v7998 = *(i8*)(intptr_t)v7997;
	*(i8*)(intptr_t)(ws+3472) = v7998;
	i8 v7999 = (i8)(intptr_t)(f278_ResolveUntypedConstantsNeedingNumbers);

	((void(*)(void))(intptr_t)v7999)();

	i8 v8000 = (i8)(intptr_t)(ws+3401);
	i1 v8001 = *(i1*)(intptr_t)v8000;
	i8 v8002 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8002 = v8001;

	i8 v8003 = (i8)(intptr_t)(ws+3408);
	i8 v8004 = *(i8*)(intptr_t)v8003;
	i8 v8005 = (0U+v8004)+(i8)(+24);
	i8 v8006 = *(i8*)(intptr_t)v8005;
	*(i8*)(intptr_t)(ws+3480) = v8006;
	i8 v8007 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8007)();

	i1 v8008 = *(i1*)(intptr_t)(ws+3488);
	i8 v8009 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v8009 = v8008;

	i8 v8010 = (i8)(intptr_t)(ws+3433);
	i1 v8011 = *(i1*)(intptr_t)v8010;
	i1 v8012 = (i1)+0;
	if (v8011==v8012) goto c01_0724; else goto c01_0723;

c01_0723:;

	i8 v8013 = (i8)(intptr_t)(ws+3400);
	i1 v8014 = *(i1*)(intptr_t)v8013;
	i8 v8015 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8015 = v8014;

c01_0724:;

c01_0720:;

	i8 v8016 = (i8)(intptr_t)(ws+3408);
	i8 v8017 = *(i8*)(intptr_t)v8016;
	i8 v8018 = (0U+v8017)+(i8)(+24);
	i8 v8019 = *(i8*)(intptr_t)v8018;
	i8 v8020 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v8020 = v8019;

	i8 v8021 = (i8)(intptr_t)(ws+3408);
	i8 v8022 = *(i8*)(intptr_t)v8021;
	*(i8*)(intptr_t)(ws+3696) = v8022;
	i8 v8023 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8023)();

	i1 v8024 = *(i1*)(intptr_t)(ws+3704);
	i8 v8025 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v8025 = v8024;

	i8 v8026 = (i8)(intptr_t)(ws+3432);
	i1 v8027 = *(i1*)(intptr_t)v8026;
	*(i1*)(intptr_t)(ws+3504) = v8027;
	i8 v8028 = (i8)(intptr_t)(ws+3448);
	i1 v8029 = *(i1*)(intptr_t)v8028;
	*(i1*)(intptr_t)(ws+3505) = v8029;
	i8 v8030 = (i8)(intptr_t)(ws+3408);
	i8 v8031 = *(i8*)(intptr_t)v8030;
	*(i8*)(intptr_t)(ws+3512) = v8031;
	i8 v8032 = (i8)(intptr_t)(ws+3416);
	i8 v8033 = *(i8*)(intptr_t)v8032;
	*(i8*)(intptr_t)(ws+3520) = v8033;
	i8 v8034 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v8034)();

	i8 v8035 = *(i8*)(intptr_t)(ws+3528);
	i8 v8036 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8036 = v8035;

	i8 v8037 = (i8)(intptr_t)(ws+3456);
	i8 v8038 = *(i8*)(intptr_t)v8037;
	i8 v8039 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8039 = v8038;

	i8 v8040 = (i8)(intptr_t)(ws+3440);
	i8 v8041 = *(i8*)(intptr_t)v8040;
	i8 v8042 = (i8)(intptr_t)(ws+3424);
	i8 v8043 = *(i8*)(intptr_t)v8042;
	i8 v8044 = (0U+v8043)+(i8)(+24);
	*(i8*)(intptr_t)v8044 = v8041;

}
const i1 c01_s011e[] = { 0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x61,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x52,0x48,0x53,0 };
	void f77_SimpleError(void);

// expr_i_checkrhsconst workspace at ws+3464 length ws+8
void f286_expr_i_checkrhsconst(void) {

	i8 v8045 = (i8)(intptr_t)(ws+3464);
	i8 v8046 = *(i8*)(intptr_t)v8045;
	i8 v8047 = (0U+v8046)+(i8)(+48);
	i1 v8048 = *(i1*)(intptr_t)v8047;
	i1 v8049 = (i1)+40;
	if (v8048==v8049) goto c01_0729; else goto c01_0728;

c01_0728:;

	i8 v8050 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+3696) = v8050;
	i8 v8051 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8051)();

c01_0729:;

c01_0725:;

}
	void f231_IsNum(void);
const i1 c01_s011f[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0x20,0x6f,0x6e,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0 };
	void f77_SimpleError(void);
	void f272_CheckExpressionType(void);

// expr_i_checkshift workspace at ws+3464 length ws+17
void f287_expr_i_checkshift(void) {

	i8 v8052 = (i8)(intptr_t)(ws+3464);
	i8 v8053 = *(i8*)(intptr_t)v8052;
	i8 v8054 = (0U+v8053)+(i8)(+24);
	i8 v8055 = *(i8*)(intptr_t)v8054;
	*(i8*)(intptr_t)(ws+3568) = v8055;
	i8 v8056 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v8056)();

	i1 v8057 = *(i1*)(intptr_t)(ws+3576);
	i8 v8058 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v8058 = v8057;

	i8 v8059 = (i8)(intptr_t)(ws+3480);
	i1 v8060 = *(i1*)(intptr_t)v8059;
	i1 v8061 = (i1)+0;
	if (v8060==v8061) goto c01_072d; else goto c01_072e;

c01_072d:;

	i8 v8062 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+3696) = v8062;
	i8 v8063 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8063)();

c01_072e:;

c01_072a:;

	i8 v8064 = (i8)(intptr_t)(ws+3472);
	i8 v8065 = *(i8*)(intptr_t)v8064;
	*(i8*)(intptr_t)(ws+3504) = v8065;
	i8 v8066 = (i8)(intptr_t)(ws+1520);
	i8 v8067 = *(i8*)(intptr_t)v8066;
	*(i8*)(intptr_t)(ws+3512) = v8067;
	i8 v8068 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8068)();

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

	i8 v8069 = (i8)(intptr_t)(ws+3408);
	i8 v8070 = *(i8*)(intptr_t)v8069;
	*(i8*)(intptr_t)(ws+3464) = v8070;
	i8 v8071 = (i8)(intptr_t)(ws+3416);
	i8 v8072 = *(i8*)(intptr_t)v8071;
	*(i8*)(intptr_t)(ws+3472) = v8072;
	i8 v8073 = (i8)(intptr_t)(f287_expr_i_checkshift);

	((void(*)(void))(intptr_t)v8073)();

	i8 v8074 = (i8)(intptr_t)(ws+3408);
	i8 v8075 = *(i8*)(intptr_t)v8074;
	i8 v8076 = (0U+v8075)+(i8)(+24);
	i8 v8077 = *(i8*)(intptr_t)v8076;
	i8 v8078 = (i8)+0;
	if (v8077==v8078) goto c01_0732; else goto c01_0733;

c01_0732:;

	i8 v8079 = (i8)(intptr_t)(ws+3416);
	i8 v8080 = *(i8*)(intptr_t)v8079;
	*(i8*)(intptr_t)(ws+3464) = v8080;
	i8 v8081 = (i8)(intptr_t)(f286_expr_i_checkrhsconst);

	((void(*)(void))(intptr_t)v8081)();

c01_0733:;

c01_072f:;

	i8 v8082 = (i8)(intptr_t)(ws+3401);
	i1 v8083 = *(i1*)(intptr_t)v8082;
	i8 v8084 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8084 = v8083;

	i8 v8085 = (i8)(intptr_t)(ws+3408);
	i8 v8086 = *(i8*)(intptr_t)v8085;
	i8 v8087 = (0U+v8086)+(i8)(+24);
	i8 v8088 = *(i8*)(intptr_t)v8087;
	*(i8*)(intptr_t)(ws+3480) = v8088;
	i8 v8089 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8089)();

	i1 v8090 = *(i1*)(intptr_t)(ws+3488);
	i8 v8091 = (i8)(intptr_t)(ws+3433);
	*(i1*)(intptr_t)v8091 = v8090;

	i8 v8092 = (i8)(intptr_t)(ws+3433);
	i1 v8093 = *(i1*)(intptr_t)v8092;
	i1 v8094 = (i1)+0;
	if (v8093==v8094) goto c01_0738; else goto c01_0737;

c01_0737:;

	i8 v8095 = (i8)(intptr_t)(ws+3400);
	i1 v8096 = *(i1*)(intptr_t)v8095;
	i8 v8097 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v8097 = v8096;

c01_0738:;

c01_0734:;

	i8 v8098 = (i8)(intptr_t)(ws+3408);
	i8 v8099 = *(i8*)(intptr_t)v8098;
	i8 v8100 = (0U+v8099)+(i8)(+48);
	i1 v8101 = *(i1*)(intptr_t)v8100;
	i1 v8102 = (i1)+40;
	if (v8101==v8102) goto c01_0740; else goto c01_073f;

c01_0740:;

	i8 v8103 = (i8)(intptr_t)(ws+3416);
	i8 v8104 = *(i8*)(intptr_t)v8103;
	i8 v8105 = (0U+v8104)+(i8)(+48);
	i1 v8106 = *(i1*)(intptr_t)v8105;
	i1 v8107 = (i1)+40;
	if (v8106==v8107) goto c01_073e; else goto c01_073f;

c01_073e:;

	i8 v8108 = (i8)(intptr_t)(ws+3408);
	i8 v8109 = *(i8*)(intptr_t)v8108;
	*(i8*)(intptr_t)(ws+3696) = v8109;
	i8 v8110 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8110)();

	i1 v8111 = *(i1*)(intptr_t)(ws+3704);
	i8 v8112 = (i8)(intptr_t)(ws+3434);
	*(i1*)(intptr_t)v8112 = v8111;

	i8 v8113 = (i8)(intptr_t)(ws+3432);
	i1 v8114 = *(i1*)(intptr_t)v8113;
	*(i1*)(intptr_t)(ws+3624) = v8114;
	i8 v8115 = (i8)(intptr_t)(ws+3434);
	i1 v8116 = *(i1*)(intptr_t)v8115;
	*(i1*)(intptr_t)(ws+3625) = v8116;
	i8 v8117 = (i8)(intptr_t)(ws+3408);
	i8 v8118 = *(i8*)(intptr_t)v8117;
	*(i8*)(intptr_t)(ws+3632) = v8118;
	i8 v8119 = (i8)(intptr_t)(ws+3416);
	i8 v8120 = *(i8*)(intptr_t)v8119;
	*(i8*)(intptr_t)(ws+3640) = v8120;
	i8 v8121 = (i8)(intptr_t)(f171_CanFoldConstant2);

	((void(*)(void))(intptr_t)v8121)();

	i1 v8122 = *(i1*)(intptr_t)(ws+3648);
	i8 v8123 = (i8)(intptr_t)(ws+3435);
	*(i1*)(intptr_t)v8123 = v8122;

	i8 v8124 = (i8)(intptr_t)(ws+3435);
	i1 v8125 = *(i1*)(intptr_t)v8124;
	i1 v8126 = (i1)+0;
	if (v8125==v8126) goto c01_0745; else goto c01_0744;

c01_0744:;

	i8 v8127 = (i8)(intptr_t)(ws+3432);
	i1 v8128 = *(i1*)(intptr_t)v8127;
	*(i1*)(intptr_t)(ws+3624) = v8128;
	i8 v8129 = (i8)(intptr_t)(ws+3408);
	i8 v8130 = *(i8*)(intptr_t)v8129;
	*(i8*)(intptr_t)(ws+3632) = v8130;
	i8 v8131 = (i8)(intptr_t)(ws+3416);
	i8 v8132 = *(i8*)(intptr_t)v8131;
	*(i8*)(intptr_t)(ws+3640) = v8132;
	i8 v8133 = (i8)(intptr_t)(f172_FoldConstant2);

	((void(*)(void))(intptr_t)v8133)();

	i4 v8134 = *(i4*)(intptr_t)(ws+3648);
	i8 v8135 = (i8)(intptr_t)(ws+3436);
	*(i4*)(intptr_t)v8135 = v8134;

	i8 v8136 = (i8)(intptr_t)(ws+3436);
	i4 v8137 = *(i4*)(intptr_t)v8136;
	i8 v8138 = (i8)(intptr_t)(ws+3408);
	i8 v8139 = *(i8*)(intptr_t)v8138;
	*(i4*)(intptr_t)v8139 = v8137;

	i8 v8140 = (i8)(intptr_t)(ws+3408);
	i8 v8141 = *(i8*)(intptr_t)v8140;
	i8 v8142 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8142 = v8141;

	i8 v8143 = (i8)(intptr_t)(ws+3416);
	i8 v8144 = *(i8*)(intptr_t)v8143;
	*(i8*)(intptr_t)(ws+3624) = v8144;
	i8 v8145 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v8145)();

	return;

c01_0745:;

c01_0741:;

c01_073f:;

c01_0739:;

	i8 v8146 = (i8)(intptr_t)(ws+3408);
	i8 v8147 = *(i8*)(intptr_t)v8146;
	i8 v8148 = (0U+v8147)+(i8)(+24);
	i8 v8149 = *(i8*)(intptr_t)v8148;
	i8 v8150 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v8150 = v8149;

	i8 v8151 = (i8)(intptr_t)(ws+3408);
	i8 v8152 = *(i8*)(intptr_t)v8151;
	*(i8*)(intptr_t)(ws+3696) = v8152;
	i8 v8153 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8153)();

	i1 v8154 = *(i1*)(intptr_t)(ws+3704);
	i8 v8155 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v8155 = v8154;

	i8 v8156 = (i8)(intptr_t)(ws+3432);
	i1 v8157 = *(i1*)(intptr_t)v8156;
	*(i1*)(intptr_t)(ws+3504) = v8157;
	i8 v8158 = (i8)(intptr_t)(ws+3448);
	i1 v8159 = *(i1*)(intptr_t)v8158;
	*(i1*)(intptr_t)(ws+3505) = v8159;
	i8 v8160 = (i8)(intptr_t)(ws+3408);
	i8 v8161 = *(i8*)(intptr_t)v8160;
	*(i8*)(intptr_t)(ws+3512) = v8161;
	i8 v8162 = (i8)(intptr_t)(ws+3416);
	i8 v8163 = *(i8*)(intptr_t)v8162;
	*(i8*)(intptr_t)(ws+3520) = v8163;
	i8 v8164 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v8164)();

	i8 v8165 = *(i8*)(intptr_t)(ws+3528);
	i8 v8166 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8166 = v8165;

	i8 v8167 = (i8)(intptr_t)(ws+3456);
	i8 v8168 = *(i8*)(intptr_t)v8167;
	i8 v8169 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8169 = v8168;

	i8 v8170 = (i8)(intptr_t)(ws+3440);
	i8 v8171 = *(i8*)(intptr_t)v8170;
	i8 v8172 = (i8)(intptr_t)(ws+3424);
	i8 v8173 = *(i8*)(intptr_t)v8172;
	i8 v8174 = (0U+v8173)+(i8)(+24);
	*(i8*)(intptr_t)v8174 = v8171;

}
const i1 c01_s0120[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f77_SimpleError(void);

// PushNode workspace at ws+3672 length ws+8
void f61_PushNode(void) {

	i8 v8175 = (i8)(intptr_t)(ws+3672);
	i8 v8176 = *(i8*)(intptr_t)v8175;
	i8 v8177 = (i8)+0;
	if (v8176==v8177) goto c01_074a; else goto c01_0749;

c01_0749:;

	i8 v8178 = (i8)(intptr_t)(ws+232);
	i8 v8179 = *(i8*)(intptr_t)v8178;
	i8 v8180 = (i8)(intptr_t)(ws+232);
	if (v8179==v8180) goto c01_074e; else goto c01_074f;

c01_074e:;

	i8 v8181 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+3696) = v8181;
	i8 v8182 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8182)();

c01_074f:;

c01_074b:;

	i8 v8183 = (i8)(intptr_t)(ws+3672);
	i8 v8184 = *(i8*)(intptr_t)v8183;
	i8 v8185 = (i8)(intptr_t)(ws+232);
	i8 v8186 = *(i8*)(intptr_t)v8185;
	*(i8*)(intptr_t)v8186 = v8184;

	i8 v8187 = (i8)(intptr_t)(ws+232);
	i8 v8188 = *(i8*)(intptr_t)v8187;
	i8 v8189 = (0U+v8188)+(i8)(+8);
	i8 v8190 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v8190 = v8189;

c01_074a:;

c01_0746:;

}

// PopNode workspace at ws+3672 length ws+8
void f62_PopNode(void) {

	i8 v8191 = (i8)(intptr_t)(ws+232);
	i8 v8192 = *(i8*)(intptr_t)v8191;
	i8 v8193 = (0U+v8192)+(i8)(-8);
	i8 v8194 = (i8)(intptr_t)(ws+232);
	*(i8*)(intptr_t)v8194 = v8193;

	i8 v8195 = (i8)(intptr_t)(ws+232);
	i8 v8196 = *(i8*)(intptr_t)v8195;
	i8 v8197 = *(i8*)(intptr_t)v8196;
	i8 v8198 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v8198 = v8197;

}
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);

// NextNode workspace at ws+3656 length ws+16
void f63_NextNode(void) {

	i8 v8199 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v8199)();

	i8 v8200 = *(i8*)(intptr_t)(ws+3672);
	i8 v8201 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v8201 = v8200;

	i8 v8202 = (i8)(intptr_t)(ws+3664);
	i8 v8203 = *(i8*)(intptr_t)v8202;
	i8 v8204 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v8204 = v8203;

	i8 v8205 = (i8)(intptr_t)(ws+3656);
	i8 v8206 = *(i8*)(intptr_t)v8205;
	i8 v8207 = (i8)+0;
	if (v8206==v8207) goto c01_0754; else goto c01_0753;

c01_0753:;

	i8 v8208 = (i8)(intptr_t)(ws+3656);
	i8 v8209 = *(i8*)(intptr_t)v8208;
	i8 v8210 = (0U+v8209)+(i8)(+32);
	i8 v8211 = *(i8*)(intptr_t)v8210;
	*(i8*)(intptr_t)(ws+3672) = v8211;
	i8 v8212 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8212)();

	i8 v8213 = (i8)(intptr_t)(ws+3656);
	i8 v8214 = *(i8*)(intptr_t)v8213;
	i8 v8215 = (0U+v8214)+(i8)(+40);
	i8 v8216 = *(i8*)(intptr_t)v8215;
	*(i8*)(intptr_t)(ws+3672) = v8216;
	i8 v8217 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8217)();

c01_0754:;

c01_0750:;

}
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f166_FreeNode(void);

// Discard workspace at ws+3624 length ws+32
void f64_Discard(void) {

	i8 v8218 = (i8)(intptr_t)(ws+232);
	i8 v8219 = *(i8*)(intptr_t)v8218;
	i8 v8220 = (i8)(intptr_t)(ws+3632);
	*(i8*)(intptr_t)v8220 = v8219;

	i8 v8221 = (i8)(intptr_t)(ws+3624);
	i8 v8222 = *(i8*)(intptr_t)v8221;
	*(i8*)(intptr_t)(ws+3672) = v8222;
	i8 v8223 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8223)();

c01_0755:;

	i8 v8224 = (i8)(intptr_t)(ws+232);
	i8 v8225 = *(i8*)(intptr_t)v8224;
	i8 v8226 = (i8)(intptr_t)(ws+3632);
	i8 v8227 = *(i8*)(intptr_t)v8226;
	if (v8225==v8227) goto c01_075a; else goto c01_0759;

c01_0759:;

	i8 v8228 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v8228)();

	i8 v8229 = *(i8*)(intptr_t)(ws+3656);
	i8 v8230 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v8230 = v8229;

	i8 v8231 = (i8)(intptr_t)(ws+3640);
	i8 v8232 = *(i8*)(intptr_t)v8231;
	i8 v8233 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v8233 = v8232;

	i8 v8234 = (i8)(intptr_t)(ws+3648);
	i8 v8235 = *(i8*)(intptr_t)v8234;
	*(i8*)(intptr_t)(ws+3656) = v8235;
	i8 v8236 = (i8)(intptr_t)(f166_FreeNode);

	((void(*)(void))(intptr_t)v8236)();

	goto c01_0755;

c01_075a:;

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);

// BeginNormalLoop workspace at ws+3408 length ws+20
void f289_BeginNormalLoop(void) {

	i8 v8237 = (i8)+8;
	*(i8*)(intptr_t)(ws+3672) = v8237;
	i8 v8238 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v8238)();

	i8 v8239 = *(i8*)(intptr_t)(ws+3680);
	i8 v8240 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8240 = v8239;

	i8 v8241 = (i8)(intptr_t)(ws+3416);
	i8 v8242 = *(i8*)(intptr_t)v8241;
	i8 v8243 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8243 = v8242;

	i8 v8244 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8244)();

	i2 v8245 = *(i2*)(intptr_t)(ws+3480);
	i8 v8246 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v8246 = v8245;

	i8 v8247 = (i8)(intptr_t)(ws+3424);
	i2 v8248 = *(i2*)(intptr_t)v8247;
	i8 v8249 = (i8)(intptr_t)(ws+3408);
	i8 v8250 = *(i8*)(intptr_t)v8249;
	*(i2*)(intptr_t)v8250 = v8248;

	i8 v8251 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8251)();

	i2 v8252 = *(i2*)(intptr_t)(ws+3480);
	i8 v8253 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v8253 = v8252;

	i8 v8254 = (i8)(intptr_t)(ws+3426);
	i2 v8255 = *(i2*)(intptr_t)v8254;
	i8 v8256 = (i8)(intptr_t)(ws+3408);
	i8 v8257 = *(i8*)(intptr_t)v8256;
	i8 v8258 = (0U+v8257)+(i8)(+2);
	*(i2*)(intptr_t)v8258 = v8255;

	i8 v8259 = (i8)(intptr_t)(ws+60);
	i2 v8260 = *(i2*)(intptr_t)v8259;
	i8 v8261 = (i8)(intptr_t)(ws+3408);
	i8 v8262 = *(i8*)(intptr_t)v8261;
	i8 v8263 = (0U+v8262)+(i8)(+4);
	*(i2*)(intptr_t)v8263 = v8260;

	i8 v8264 = (i8)(intptr_t)(ws+62);
	i2 v8265 = *(i2*)(intptr_t)v8264;
	i8 v8266 = (i8)(intptr_t)(ws+3408);
	i8 v8267 = *(i8*)(intptr_t)v8266;
	i8 v8268 = (0U+v8267)+(i8)(+6);
	*(i2*)(intptr_t)v8268 = v8265;

	i8 v8269 = (i8)(intptr_t)(ws+3408);
	i8 v8270 = *(i8*)(intptr_t)v8269;
	i8 v8271 = (0U+v8270)+(i8)(+2);
	i2 v8272 = *(i2*)(intptr_t)v8271;
	i8 v8273 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8273 = v8272;

	i8 v8274 = (i8)(intptr_t)(ws+3408);
	i8 v8275 = *(i8*)(intptr_t)v8274;
	i2 v8276 = *(i2*)(intptr_t)v8275;
	i8 v8277 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8277 = v8276;

}
	void f115_MidJump(void);
	void f260_Generate(void);
	void f147_MidLabel(void);
	void f260_Generate(void);
	void f37_Free(void);

// TerminateNormalLoop workspace at ws+3392 length ws+24
void f290_TerminateNormalLoop(void) {

	i8 v8278 = (i8)(intptr_t)(ws+62);
	i2 v8279 = *(i2*)(intptr_t)v8278;
	*(i2*)(intptr_t)(ws+3424) = v8279;
	i8 v8280 = (i8)(intptr_t)(f115_MidJump);

	((void(*)(void))(intptr_t)v8280)();

	i8 v8281 = *(i8*)(intptr_t)(ws+3432);
	i8 v8282 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8282 = v8281;

	i8 v8283 = (i8)(intptr_t)(ws+3400);
	i8 v8284 = *(i8*)(intptr_t)v8283;
	*(i8*)(intptr_t)(ws+3496) = v8284;
	i8 v8285 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8285)();

	i8 v8286 = (i8)(intptr_t)(ws+60);
	i2 v8287 = *(i2*)(intptr_t)v8286;
	*(i2*)(intptr_t)(ws+3480) = v8287;
	i8 v8288 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v8288)();

	i8 v8289 = *(i8*)(intptr_t)(ws+3488);
	i8 v8290 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8290 = v8289;

	i8 v8291 = (i8)(intptr_t)(ws+3408);
	i8 v8292 = *(i8*)(intptr_t)v8291;
	*(i8*)(intptr_t)(ws+3496) = v8292;
	i8 v8293 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8293)();

	i8 v8294 = (i8)(intptr_t)(ws+3392);
	i8 v8295 = *(i8*)(intptr_t)v8294;
	i8 v8296 = (0U+v8295)+(i8)(+4);
	i2 v8297 = *(i2*)(intptr_t)v8296;
	i8 v8298 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v8298 = v8297;

	i8 v8299 = (i8)(intptr_t)(ws+3392);
	i8 v8300 = *(i8*)(intptr_t)v8299;
	i8 v8301 = (0U+v8300)+(i8)(+6);
	i2 v8302 = *(i2*)(intptr_t)v8301;
	i8 v8303 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v8303 = v8302;

	i8 v8304 = (i8)(intptr_t)(ws+3392);
	i8 v8305 = *(i8*)(intptr_t)v8304;
	*(i8*)(intptr_t)(ws+3712) = v8305;
	i8 v8306 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8306)();

}

// Negate workspace at ws+3392 length ws+8
void f291_Negate(void) {

	i8 v8307 = (i8)(intptr_t)(ws+3392);
	i8 v8308 = *(i8*)(intptr_t)v8307;
	i8 v8309 = (0U+v8308)+(i8)(+6);
	i1 v8310 = *(i1*)(intptr_t)v8309;
	i1 v8311 = (0U+v8310)^(i1)(+1);
	i8 v8312 = (i8)(intptr_t)(ws+3392);
	i8 v8313 = *(i8*)(intptr_t)v8312;
	i8 v8314 = (0U+v8313)+(i8)(+6);
	*(i1*)(intptr_t)v8314 = v8311;

}
	void f279_CondSimple(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f167_NodeWidth(void);
	void f157_MidBeq(void);

// ConditionalEq workspace at ws+3400 length ws+56
void f292_ConditionalEq(void) {

	i8 v8315 = (i8)(intptr_t)(ws+3400);
	i8 v8316 = *(i8*)(intptr_t)v8315;
	*(i8*)(intptr_t)(ws+3480) = v8316;
	i8 v8317 = (i8)(intptr_t)(ws+3408);
	i8 v8318 = *(i8*)(intptr_t)v8317;
	*(i8*)(intptr_t)(ws+3488) = v8318;
	i8 v8319 = (i8)(intptr_t)(f279_CondSimple);

	((void(*)(void))(intptr_t)v8319)();

	i8 v8320 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8320)();

	i2 v8321 = *(i2*)(intptr_t)(ws+3480);
	i8 v8322 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8322 = v8321;

	i8 v8323 = (i8)(intptr_t)(ws+3432);
	i2 v8324 = *(i2*)(intptr_t)v8323;
	i8 v8325 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8325 = v8324;

	i8 v8326 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8326)();

	i2 v8327 = *(i2*)(intptr_t)(ws+3480);
	i8 v8328 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8328 = v8327;

	i8 v8329 = (i8)(intptr_t)(ws+3436);
	i2 v8330 = *(i2*)(intptr_t)v8329;
	i8 v8331 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8331 = v8330;

	i8 v8332 = (i8)(intptr_t)(ws+3400);
	i8 v8333 = *(i8*)(intptr_t)v8332;
	*(i8*)(intptr_t)(ws+3696) = v8333;
	i8 v8334 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8334)();

	i1 v8335 = *(i1*)(intptr_t)(ws+3704);
	i8 v8336 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8336 = v8335;

	i8 v8337 = (i8)(intptr_t)(ws+3440);
	i1 v8338 = *(i1*)(intptr_t)v8337;
	i8 v8339 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8339 = v8338;

	i8 v8340 = (i8)(intptr_t)(ws+3441);
	i1 v8341 = *(i1*)(intptr_t)v8340;
	*(i1*)(intptr_t)(ws+3480) = v8341;
	i8 v8342 = (i8)(intptr_t)(ws+3400);
	i8 v8343 = *(i8*)(intptr_t)v8342;
	*(i8*)(intptr_t)(ws+3488) = v8343;
	i8 v8344 = (i8)(intptr_t)(ws+3408);
	i8 v8345 = *(i8*)(intptr_t)v8344;
	*(i8*)(intptr_t)(ws+3496) = v8345;
	i8 v8346 = (i8)(intptr_t)(ws+3434);
	i2 v8347 = *(i2*)(intptr_t)v8346;
	*(i2*)(intptr_t)(ws+3504) = v8347;
	i8 v8348 = (i8)(intptr_t)(ws+3438);
	i2 v8349 = *(i2*)(intptr_t)v8348;
	*(i2*)(intptr_t)(ws+3506) = v8349;
	i2 v8350 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8350;
	i8 v8351 = (i8)(intptr_t)(ws+3416);
	i1 v8352 = *(i1*)(intptr_t)v8351;
	*(i1*)(intptr_t)(ws+3510) = v8352;
	i8 v8353 = (i8)(intptr_t)(f157_MidBeq);

	((void(*)(void))(intptr_t)v8353)();

	i8 v8354 = *(i8*)(intptr_t)(ws+3512);
	i8 v8355 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8355 = v8354;

	i8 v8356 = (i8)(intptr_t)(ws+3448);
	i8 v8357 = *(i8*)(intptr_t)v8356;
	i8 v8358 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8358 = v8357;

}
	void f279_CondSimple(void);
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f167_NodeWidth(void);
	void f157_MidBeq(void);
	void f232_IsSNum(void);
	void f106_MidBlts(void);
	void f151_MidBltu(void);

// ConditionalLt workspace at ws+3400 length ws+80
void f293_ConditionalLt(void) {

	i8 v8359 = (i8)(intptr_t)(ws+3400);
	i8 v8360 = *(i8*)(intptr_t)v8359;
	*(i8*)(intptr_t)(ws+3480) = v8360;
	i8 v8361 = (i8)(intptr_t)(ws+3408);
	i8 v8362 = *(i8*)(intptr_t)v8361;
	*(i8*)(intptr_t)(ws+3488) = v8362;
	i8 v8363 = (i8)(intptr_t)(f279_CondSimple);

	((void(*)(void))(intptr_t)v8363)();

	i8 v8364 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8364)();

	i2 v8365 = *(i2*)(intptr_t)(ws+3480);
	i8 v8366 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8366 = v8365;

	i8 v8367 = (i8)(intptr_t)(ws+3432);
	i2 v8368 = *(i2*)(intptr_t)v8367;
	i8 v8369 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8369 = v8368;

	i8 v8370 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v8370)();

	i2 v8371 = *(i2*)(intptr_t)(ws+3480);
	i8 v8372 = (i8)(intptr_t)(ws+3436);
	*(i2*)(intptr_t)v8372 = v8371;

	i8 v8373 = (i8)(intptr_t)(ws+3436);
	i2 v8374 = *(i2*)(intptr_t)v8373;
	i8 v8375 = (i8)(intptr_t)(ws+3438);
	*(i2*)(intptr_t)v8375 = v8374;

	i8 v8376 = (i8)(intptr_t)(ws+3400);
	i8 v8377 = *(i8*)(intptr_t)v8376;
	*(i8*)(intptr_t)(ws+3696) = v8377;
	i8 v8378 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v8378)();

	i1 v8379 = *(i1*)(intptr_t)(ws+3704);
	i8 v8380 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8380 = v8379;

	i8 v8381 = (i8)(intptr_t)(ws+3440);
	i1 v8382 = *(i1*)(intptr_t)v8381;
	i8 v8383 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8383 = v8382;

	i8 v8384 = (i8)(intptr_t)(ws+3400);
	i8 v8385 = *(i8*)(intptr_t)v8384;
	i8 v8386 = (0U+v8385)+(i8)(+24);
	i8 v8387 = *(i8*)(intptr_t)v8386;
	i8 v8388 = (i8)+0;
	if (v8387==v8388) goto c01_075e; else goto c01_075f;

c01_075e:;

	i8 v8389 = (i8)(intptr_t)(ws+3400);
	i8 v8390 = *(i8*)(intptr_t)v8389;
	i4 v8391 = *(i4*)(intptr_t)v8390;
	i8 v8392 = (i8)(intptr_t)(ws+3408);
	i8 v8393 = *(i8*)(intptr_t)v8392;
	i4 v8394 = *(i4*)(intptr_t)v8393;
	if ((s4)v8391<(s4)v8394) goto c01_0763; else goto c01_0764;

c01_0763:;

	i4 v8395 = (i4)+1;
	i8 v8396 = (i8)(intptr_t)(ws+3400);
	i8 v8397 = *(i8*)(intptr_t)v8396;
	*(i4*)(intptr_t)v8397 = v8395;

	goto c01_0760;

c01_0764:;

	i4 v8398 = (i4)+0;
	i8 v8399 = (i8)(intptr_t)(ws+3400);
	i8 v8400 = *(i8*)(intptr_t)v8399;
	*(i4*)(intptr_t)v8400 = v8398;

c01_0760:;

	i4 v8401 = (i4)+1;
	i8 v8402 = (i8)(intptr_t)(ws+3408);
	i8 v8403 = *(i8*)(intptr_t)v8402;
	*(i4*)(intptr_t)v8403 = v8401;

	i1 v8404 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v8404;
	i8 v8405 = (i8)(intptr_t)(ws+3400);
	i8 v8406 = *(i8*)(intptr_t)v8405;
	*(i8*)(intptr_t)(ws+3488) = v8406;
	i8 v8407 = (i8)(intptr_t)(ws+3408);
	i8 v8408 = *(i8*)(intptr_t)v8407;
	*(i8*)(intptr_t)(ws+3496) = v8408;
	i8 v8409 = (i8)(intptr_t)(ws+3434);
	i2 v8410 = *(i2*)(intptr_t)v8409;
	*(i2*)(intptr_t)(ws+3504) = v8410;
	i8 v8411 = (i8)(intptr_t)(ws+3438);
	i2 v8412 = *(i2*)(intptr_t)v8411;
	*(i2*)(intptr_t)(ws+3506) = v8412;
	i2 v8413 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8413;
	i8 v8414 = (i8)(intptr_t)(ws+3416);
	i1 v8415 = *(i1*)(intptr_t)v8414;
	*(i1*)(intptr_t)(ws+3510) = v8415;
	i8 v8416 = (i8)(intptr_t)(f157_MidBeq);

	((void(*)(void))(intptr_t)v8416)();

	i8 v8417 = *(i8*)(intptr_t)(ws+3512);
	i8 v8418 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8418 = v8417;

	i8 v8419 = (i8)(intptr_t)(ws+3448);
	i8 v8420 = *(i8*)(intptr_t)v8419;
	i8 v8421 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8421 = v8420;

	goto c01_075b;

c01_075f:;

	i8 v8422 = (i8)(intptr_t)(ws+3400);
	i8 v8423 = *(i8*)(intptr_t)v8422;
	i8 v8424 = (0U+v8423)+(i8)(+24);
	i8 v8425 = *(i8*)(intptr_t)v8424;
	*(i8*)(intptr_t)(ws+3480) = v8425;
	i8 v8426 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v8426)();

	i1 v8427 = *(i1*)(intptr_t)(ws+3488);
	i8 v8428 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v8428 = v8427;

	i8 v8429 = (i8)(intptr_t)(ws+3456);
	i1 v8430 = *(i1*)(intptr_t)v8429;
	i1 v8431 = (i1)+0;
	if (v8430==v8431) goto c01_0768; else goto c01_0767;

c01_0767:;

	i8 v8432 = (i8)(intptr_t)(ws+3441);
	i1 v8433 = *(i1*)(intptr_t)v8432;
	*(i1*)(intptr_t)(ws+3480) = v8433;
	i8 v8434 = (i8)(intptr_t)(ws+3400);
	i8 v8435 = *(i8*)(intptr_t)v8434;
	*(i8*)(intptr_t)(ws+3488) = v8435;
	i8 v8436 = (i8)(intptr_t)(ws+3408);
	i8 v8437 = *(i8*)(intptr_t)v8436;
	*(i8*)(intptr_t)(ws+3496) = v8437;
	i8 v8438 = (i8)(intptr_t)(ws+3434);
	i2 v8439 = *(i2*)(intptr_t)v8438;
	*(i2*)(intptr_t)(ws+3504) = v8439;
	i8 v8440 = (i8)(intptr_t)(ws+3438);
	i2 v8441 = *(i2*)(intptr_t)v8440;
	*(i2*)(intptr_t)(ws+3506) = v8441;
	i2 v8442 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8442;
	i8 v8443 = (i8)(intptr_t)(ws+3416);
	i1 v8444 = *(i1*)(intptr_t)v8443;
	*(i1*)(intptr_t)(ws+3510) = v8444;
	i8 v8445 = (i8)(intptr_t)(f106_MidBlts);

	((void(*)(void))(intptr_t)v8445)();

	i8 v8446 = *(i8*)(intptr_t)(ws+3512);
	i8 v8447 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8447 = v8446;

	i8 v8448 = (i8)(intptr_t)(ws+3464);
	i8 v8449 = *(i8*)(intptr_t)v8448;
	i8 v8450 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8450 = v8449;

	goto c01_075b;

c01_0768:;

	i8 v8451 = (i8)(intptr_t)(ws+3441);
	i1 v8452 = *(i1*)(intptr_t)v8451;
	*(i1*)(intptr_t)(ws+3480) = v8452;
	i8 v8453 = (i8)(intptr_t)(ws+3400);
	i8 v8454 = *(i8*)(intptr_t)v8453;
	*(i8*)(intptr_t)(ws+3488) = v8454;
	i8 v8455 = (i8)(intptr_t)(ws+3408);
	i8 v8456 = *(i8*)(intptr_t)v8455;
	*(i8*)(intptr_t)(ws+3496) = v8456;
	i8 v8457 = (i8)(intptr_t)(ws+3434);
	i2 v8458 = *(i2*)(intptr_t)v8457;
	*(i2*)(intptr_t)(ws+3504) = v8458;
	i8 v8459 = (i8)(intptr_t)(ws+3438);
	i2 v8460 = *(i2*)(intptr_t)v8459;
	*(i2*)(intptr_t)(ws+3506) = v8460;
	i2 v8461 = (i2)+0;
	*(i2*)(intptr_t)(ws+3508) = v8461;
	i8 v8462 = (i8)(intptr_t)(ws+3416);
	i1 v8463 = *(i1*)(intptr_t)v8462;
	*(i1*)(intptr_t)(ws+3510) = v8463;
	i8 v8464 = (i8)(intptr_t)(f151_MidBltu);

	((void(*)(void))(intptr_t)v8464)();

	i8 v8465 = *(i8*)(intptr_t)(ws+3512);
	i8 v8466 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8466 = v8465;

	i8 v8467 = (i8)(intptr_t)(ws+3472);
	i8 v8468 = *(i8*)(intptr_t)v8467;
	i8 v8469 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8469 = v8468;

c01_075b:;

}
const i1 c01_s0121[] = { 0x40,0x6e,0x65,0x78,0x74,0x20,0x61,0x6e,0x64,0x20,0x40,0x70,0x72,0x65,0x76,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);

// parser_i_bad_next_prev workspace at ws+3416 length ws+0
void f294_parser_i_bad_next_prev(void) {

	i8 v8470 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+3696) = v8470;
	i8 v8471 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8471)();

}
const i1 c01_s0122[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x76,0x61,0x6c,0x75,0x65,0x73,0x20,0x61,0x72,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);

// parser_i_constant_error workspace at ws+3456 length ws+0
void f295_parser_i_constant_error(void) {

	i8 v8472 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+3696) = v8472;
	i8 v8473 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8473)();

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

	i8 v8474 = (i8)(intptr_t)(ws+88);
	i8 v8475 = *(i8*)(intptr_t)v8474;
	i8 v8476 = (0U+v8475)+(i8)(+8);
	i8 v8477 = *(i8*)(intptr_t)v8476;
	i8 v8478 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8478 = v8477;

	i8 v8479 = (i8)(intptr_t)(ws+88);
	i8 v8480 = *(i8*)(intptr_t)v8479;
	i8 v8481 = (0U+v8480)+(i8)(+40);
	i1 v8482 = *(i1*)(intptr_t)v8481;
	i8 v8483 = (i8)(intptr_t)(ws+3496);
	i8 v8484 = *(i8*)(intptr_t)v8483;
	i8 v8485 = (0U+v8484)+(i8)(+80);
	i1 v8486 = *(i1*)(intptr_t)v8485;
	if (v8482==v8486) goto c01_076d; else goto c01_076c;

c01_076c:;

	i8 v8487 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8487)();

	i8 v8488 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+3744) = v8488;
	i8 v8489 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8489)();

	i8 v8490 = (i8)(intptr_t)(ws+3496);
	i8 v8491 = *(i8*)(intptr_t)v8490;
	i8 v8492 = *(i8*)(intptr_t)v8491;
	i8 v8493 = (0U+v8492)+(i8)(+8);
	i8 v8494 = *(i8*)(intptr_t)v8493;
	*(i8*)(intptr_t)(ws+3744) = v8494;
	i8 v8495 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8495)();

	i8 v8496 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+3744) = v8496;
	i8 v8497 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8497)();

	i8 v8498 = (i8)(intptr_t)(ws+3496);
	i8 v8499 = *(i8*)(intptr_t)v8498;
	i8 v8500 = (0U+v8499)+(i8)(+80);
	i1 v8501 = *(i1*)(intptr_t)v8500;
	*(i1*)(intptr_t)(ws+3504) = v8501;
	i8 v8502 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8502)();

	i8 v8503 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+3744) = v8503;
	i8 v8504 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8504)();

	i8 v8505 = (i8)(intptr_t)(ws+88);
	i8 v8506 = *(i8*)(intptr_t)v8505;
	i8 v8507 = (0U+v8506)+(i8)(+40);
	i1 v8508 = *(i1*)(intptr_t)v8507;
	*(i1*)(intptr_t)(ws+3504) = v8508;
	i8 v8509 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8509)();

	i8 v8510 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8510)();

c01_076d:;

c01_0769:;

}
	void f204_EmitterReferenceSubroutine(void);
	void f37_Free(void);

// i_end_call workspace at ws+3496 length ws+8
void f297_i_end_call(void) {

	i8 v8511 = (i8)(intptr_t)(ws+48);
	i8 v8512 = *(i8*)(intptr_t)v8511;
	*(i8*)(intptr_t)(ws+3504) = v8512;
	i8 v8513 = (i8)(intptr_t)(ws+88);
	i8 v8514 = *(i8*)(intptr_t)v8513;
	i8 v8515 = (0U+v8514)+(i8)(+8);
	i8 v8516 = *(i8*)(intptr_t)v8515;
	*(i8*)(intptr_t)(ws+3512) = v8516;
	i8 v8517 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v8517)();

	i8 v8518 = (i8)(intptr_t)(ws+88);
	i8 v8519 = *(i8*)(intptr_t)v8518;
	i8 v8520 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v8520 = v8519;

	i8 v8521 = (i8)(intptr_t)(ws+3496);
	i8 v8522 = *(i8*)(intptr_t)v8521;
	i8 v8523 = (0U+v8522)+(i8)(+16);
	i8 v8524 = *(i8*)(intptr_t)v8523;
	i8 v8525 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v8525 = v8524;

	i8 v8526 = (i8)(intptr_t)(ws+3496);
	i8 v8527 = *(i8*)(intptr_t)v8526;
	*(i8*)(intptr_t)(ws+3712) = v8527;
	i8 v8528 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8528)();

}
	void f75_StartError(void);
const i1 c01_s0126[] = { 0x61,0x74,0x74,0x65,0x6d,0x70,0x74,0x20,0x74,0x6f,0x20,0x72,0x65,0x64,0x65,0x66,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// SymbolRedeclarationError workspace at ws+3400 length ws+0
void f298_SymbolRedeclarationError(void) {

	i8 v8529 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8529)();

	i8 v8530 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+3744) = v8530;
	i8 v8531 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8531)();

	i8 v8532 = (i8)(intptr_t)(ws+80);
	i8 v8533 = *(i8*)(intptr_t)v8532;
	i8 v8534 = (0U+v8533)+(i8)(+32);
	i8 v8535 = *(i8*)(intptr_t)v8534;
	i8 v8536 = (0U+v8535)+(i8)(+8);
	i8 v8537 = *(i8*)(intptr_t)v8536;
	*(i8*)(intptr_t)(ws+3744) = v8537;
	i8 v8538 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8538)();

	i8 v8539 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8539)();

}
	void f75_StartError(void);
const i1 c01_s0127[] = { 0x77,0x72,0x6f,0x6e,0x67,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x66,0x20,0x65,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x73,0x20,0x69,0x6e,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x66,0x6f,0x72,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// WrongNumberOfElementsError workspace at ws+3472 length ws+0
void f299_WrongNumberOfElementsError(void) {

	i8 v8540 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8540)();

	i8 v8541 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+3744) = v8541;
	i8 v8542 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8542)();

	i8 v8543 = (i8)(intptr_t)(ws+80);
	i8 v8544 = *(i8*)(intptr_t)v8543;
	i8 v8545 = (0U+v8544)+(i8)(+32);
	i8 v8546 = *(i8*)(intptr_t)v8545;
	i8 v8547 = (0U+v8546)+(i8)(+8);
	i8 v8548 = *(i8*)(intptr_t)v8547;
	*(i8*)(intptr_t)(ws+3744) = v8548;
	i8 v8549 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8549)();

	i8 v8550 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8550)();

}
	void f229_IsArray(void);
	void f242_ArchAlignUp(void);
	void f244_ArchGuessIntType(void);
	void f299_WrongNumberOfElementsError(void);
	void f299_WrongNumberOfElementsError(void);

// CheckEndOfInitialiser workspace at ws+3400 length ws+16
void f300_CheckEndOfInitialiser(void) {

	i8 v8551 = (i8)(intptr_t)(ws+80);
	i8 v8552 = *(i8*)(intptr_t)v8551;
	*(i8*)(intptr_t)(ws+3504) = v8552;
	i8 v8553 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v8553)();

	i1 v8554 = *(i1*)(intptr_t)(ws+3512);
	i8 v8555 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8555 = v8554;

	i8 v8556 = (i8)(intptr_t)(ws+3400);
	i1 v8557 = *(i1*)(intptr_t)v8556;
	i1 v8558 = (i1)+0;
	if (v8557==v8558) goto c01_0772; else goto c01_0771;

c01_0771:;

	i8 v8559 = (i8)(intptr_t)(ws+80);
	i8 v8560 = *(i8*)(intptr_t)v8559;
	i8 v8561 = *(i8*)(intptr_t)v8560;
	i8 v8562 = (0U+v8561)+(i8)(+50);
	i2 v8563 = *(i2*)(intptr_t)v8562;
	i8 v8564 = (i8)(intptr_t)(ws+3402);
	*(i2*)(intptr_t)v8564 = v8563;

	i8 v8565 = (i8)(intptr_t)(ws+1568);
	i2 v8566 = *(i2*)(intptr_t)v8565;
	*(i2*)(intptr_t)(ws+3568) = v8566;
	i8 v8567 = (i8)(intptr_t)(ws+80);
	i8 v8568 = *(i8*)(intptr_t)v8567;
	i8 v8569 = *(i8*)(intptr_t)v8568;
	i8 v8570 = (0U+v8569)+(i8)(+53);
	i1 v8571 = *(i1*)(intptr_t)v8570;
	*(i1*)(intptr_t)(ws+3570) = v8571;
	i8 v8572 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v8572)();

	i2 v8573 = *(i2*)(intptr_t)(ws+3572);
	i8 v8574 = (i8)(intptr_t)(ws+3404);
	*(i2*)(intptr_t)v8574 = v8573;

	i8 v8575 = (i8)(intptr_t)(ws+3404);
	i2 v8576 = *(i2*)(intptr_t)v8575;
	i8 v8577 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8577 = v8576;

	i8 v8578 = (i8)(intptr_t)(ws+80);
	i8 v8579 = *(i8*)(intptr_t)v8578;
	i8 v8580 = (0U+v8579)+(i8)(+48);
	i2 v8581 = *(i2*)(intptr_t)v8580;
	i2 v8582 = (i2)+0;
	if (v8581==v8582) goto c01_0776; else goto c01_0777;

c01_0776:;

	i8 v8583 = (i8)(intptr_t)(ws+1568);
	i2 v8584 = *(i2*)(intptr_t)v8583;
	i8 v8585 = (i8)(intptr_t)(ws+80);
	i8 v8586 = *(i8*)(intptr_t)v8585;
	i8 v8587 = (0U+v8586)+(i8)(+48);
	*(i2*)(intptr_t)v8587 = v8584;

	i8 v8588 = (i8)(intptr_t)(ws+1568);
	i2 v8589 = *(i2*)(intptr_t)v8588;
	i8 v8590 = (i8)(intptr_t)(ws+3402);
	i2 v8591 = *(i2*)(intptr_t)v8590;
	i2 v8592 = (0U+v8589)/v8591;
	i8 v8593 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v8593 = v8592;

	i8 v8594 = (i8)(intptr_t)(ws+3406);
	i2 v8595 = *(i2*)(intptr_t)v8594;
	i8 v8596 = (i8)(intptr_t)(ws+80);
	i8 v8597 = *(i8*)(intptr_t)v8596;
	i8 v8598 = (0U+v8597)+(i8)(+8);
	*(i2*)(intptr_t)v8598 = v8595;

	i4 v8599 = (i4)+0;
	*(i4*)(intptr_t)(ws+3456) = v8599;
	i8 v8600 = (i8)(intptr_t)(ws+3406);
	i2 v8601 = *(i2*)(intptr_t)v8600;
	i2 v8602 = (0U+v8601)+(i2)(-1);
	i4 v8603 = v8602;
	*(i4*)(intptr_t)(ws+3460) = v8603;
	i8 v8604 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v8604)();

	i8 v8605 = *(i8*)(intptr_t)(ws+3464);
	i8 v8606 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8606 = v8605;

	i8 v8607 = (i8)(intptr_t)(ws+3408);
	i8 v8608 = *(i8*)(intptr_t)v8607;
	i8 v8609 = (i8)(intptr_t)(ws+80);
	i8 v8610 = *(i8*)(intptr_t)v8609;
	i8 v8611 = (0U+v8610)+(i8)(+16);
	*(i8*)(intptr_t)v8611 = v8608;

c01_0777:;

c01_0773:;

	i8 v8612 = (i8)(intptr_t)(ws+1568);
	i2 v8613 = *(i2*)(intptr_t)v8612;
	i8 v8614 = (i8)(intptr_t)(ws+80);
	i8 v8615 = *(i8*)(intptr_t)v8614;
	i8 v8616 = (0U+v8615)+(i8)(+48);
	i2 v8617 = *(i2*)(intptr_t)v8616;
	if (v8613==v8617) goto c01_077c; else goto c01_077b;

c01_077b:;

	i8 v8618 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8618)();

c01_077c:;

c01_0778:;

	goto c01_076e;

c01_0772:;

	i8 v8619 = (i8)(intptr_t)(ws+1560);
	i8 v8620 = *(i8*)(intptr_t)v8619;
	i8 v8621 = (i8)+0;
	if (v8620==v8621) goto c01_0781; else goto c01_0780;

c01_0780:;

	i8 v8622 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8622)();

c01_0781:;

c01_077d:;

c01_076e:;

}
	void f229_IsArray(void);

// GetInitedMember workspace at ws+3472 length ws+17
void f301_GetInitedMember(void) {

	i8 v8623 = (i8)+0;
	i8 v8624 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8624 = v8623;

	i8 v8625 = (i8)(intptr_t)(ws+80);
	i8 v8626 = *(i8*)(intptr_t)v8625;
	*(i8*)(intptr_t)(ws+3504) = v8626;
	i8 v8627 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v8627)();

	i1 v8628 = *(i1*)(intptr_t)(ws+3512);
	i8 v8629 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v8629 = v8628;

	i8 v8630 = (i8)(intptr_t)(ws+3488);
	i1 v8631 = *(i1*)(intptr_t)v8630;
	i1 v8632 = (i1)+0;
	if (v8631==v8632) goto c01_0786; else goto c01_0785;

c01_0785:;

	i8 v8633 = (i8)(intptr_t)(ws+80);
	i8 v8634 = *(i8*)(intptr_t)v8633;
	i8 v8635 = *(i8*)(intptr_t)v8634;
	i8 v8636 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8636 = v8635;

	goto c01_0782;

c01_0786:;

	i8 v8637 = (i8)(intptr_t)(ws+1560);
	i8 v8638 = *(i8*)(intptr_t)v8637;
	i8 v8639 = (i8)+0;
	if (v8638==v8639) goto c01_078a; else goto c01_078b;

c01_078a:;

	i8 v8640 = (i8)+0;
	i8 v8641 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8641 = v8640;

	return;

c01_078b:;

c01_0787:;

	i8 v8642 = (i8)(intptr_t)(ws+1560);
	i8 v8643 = *(i8*)(intptr_t)v8642;
	i8 v8644 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8644 = v8643;

	i8 v8645 = (i8)(intptr_t)(ws+1560);
	i8 v8646 = *(i8*)(intptr_t)v8645;
	i8 v8647 = *(i8*)(intptr_t)v8646;
	i8 v8648 = *(i8*)(intptr_t)v8647;
	i8 v8649 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8649 = v8648;

	i8 v8650 = (i8)(intptr_t)(ws+1560);
	i8 v8651 = *(i8*)(intptr_t)v8650;
	i8 v8652 = (0U+v8651)+(i8)(+24);
	i8 v8653 = *(i8*)(intptr_t)v8652;
	i8 v8654 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v8654 = v8653;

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

	i8 v8655 = (i8)(intptr_t)(ws+1570);
	i2 v8656 = *(i2*)(intptr_t)v8655;
	*(i2*)(intptr_t)(ws+3568) = v8656;
	i8 v8657 = (i8)(intptr_t)(ws+3472);
	i1 v8658 = *(i1*)(intptr_t)v8657;
	*(i1*)(intptr_t)(ws+3570) = v8658;
	i8 v8659 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v8659)();

	i2 v8660 = *(i2*)(intptr_t)(ws+3572);
	i8 v8661 = (i8)(intptr_t)(ws+3474);
	*(i2*)(intptr_t)v8661 = v8660;

	i8 v8662 = (i8)(intptr_t)(ws+3474);
	i2 v8663 = *(i2*)(intptr_t)v8662;
	i8 v8664 = (i8)(intptr_t)(ws+3476);
	*(i2*)(intptr_t)v8664 = v8663;

	i8 v8665 = (i8)(intptr_t)(ws+3476);
	i2 v8666 = *(i2*)(intptr_t)v8665;
	i8 v8667 = (i8)(intptr_t)(ws+1570);
	i2 v8668 = *(i2*)(intptr_t)v8667;
	if (v8666<v8668) goto c01_078f; else goto c01_0790;

c01_078f:;

	i8 v8669 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+3696) = v8669;
	i8 v8670 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8670)();

c01_0790:;

c01_078c:;

c01_0791:;

	i8 v8671 = (i8)(intptr_t)(ws+1570);
	i2 v8672 = *(i2*)(intptr_t)v8671;
	i8 v8673 = (i8)(intptr_t)(ws+3476);
	i2 v8674 = *(i2*)(intptr_t)v8673;
	if (v8672==v8674) goto c01_0796; else goto c01_0795;

c01_0795:;

	i8 v8675 = (i8)(intptr_t)(ws+1568);
	i2 v8676 = *(i2*)(intptr_t)v8675;
	i2 v8677 = (i2)+65535;
	if (v8676==v8677) goto c01_079a; else goto c01_079b;

c01_079a:;

	i8 v8678 = (i8)(intptr_t)c01_s0129;
	*(i8*)(intptr_t)(ws+3696) = v8678;
	i8 v8679 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8679)();

c01_079b:;

c01_0797:;

	i1 v8680 = (i1)+1;
	*(i1*)(intptr_t)(ws+3488) = v8680;
	i4 v8681 = (i4)+0;
	*(i4*)(intptr_t)(ws+3492) = v8681;
	i8 v8682 = (i8)(intptr_t)(f111_MidInit);

	((void(*)(void))(intptr_t)v8682)();

	i8 v8683 = *(i8*)(intptr_t)(ws+3496);
	i8 v8684 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8684 = v8683;

	i8 v8685 = (i8)(intptr_t)(ws+3480);
	i8 v8686 = *(i8*)(intptr_t)v8685;
	*(i8*)(intptr_t)(ws+3496) = v8686;
	i8 v8687 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8687)();

	i8 v8688 = (i8)(intptr_t)(ws+1568);
	i2 v8689 = *(i2*)(intptr_t)v8688;
	i2 v8690 = (0U+v8689)+(i2)(+1);
	i8 v8691 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v8691 = v8690;

	i8 v8692 = (i8)(intptr_t)(ws+1570);
	i2 v8693 = *(i2*)(intptr_t)v8692;
	i2 v8694 = (0U+v8693)+(i2)(+1);
	i8 v8695 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v8695 = v8694;

	goto c01_0791;

c01_0796:;

}
const i1 c01_s012a[] = { 0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6f,0x72,0x64,0x65,0x72,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x61,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// CheckForOverlaps workspace at ws+3472 length ws+8
void f303_CheckForOverlaps(void) {

	i8 v8696 = (i8)(intptr_t)(ws+3472);
	i8 v8697 = *(i8*)(intptr_t)v8696;
	i8 v8698 = (i8)+0;
	if (v8697==v8698) goto c01_079f; else goto c01_07a0;

c01_079f:;

	return;

c01_07a0:;

c01_079c:;

	i8 v8699 = (i8)(intptr_t)(ws+3472);
	i8 v8700 = *(i8*)(intptr_t)v8699;
	i8 v8701 = *(i8*)(intptr_t)v8700;
	i8 v8702 = (0U+v8701)+(i8)(+24);
	i2 v8703 = *(i2*)(intptr_t)v8702;
	i8 v8704 = (i8)(intptr_t)(ws+1568);
	i2 v8705 = *(i2*)(intptr_t)v8704;
	if (v8703<v8705) goto c01_07a4; else goto c01_07a5;

c01_07a4:;

	i8 v8706 = (i8)(intptr_t)c01_s012a;
	*(i8*)(intptr_t)(ws+3696) = v8706;
	i8 v8707 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8707)();

c01_07a5:;

c01_07a1:;

}
	void f301_GetInitedMember(void);
	void f299_WrongNumberOfElementsError(void);
	void f302_AlignTo(void);
	void f303_CheckForOverlaps(void);

// GetInitedMemberChecked workspace at ws+3456 length ws+16
void f304_GetInitedMemberChecked(void) {

	i8 v8708 = (i8)(intptr_t)(f301_GetInitedMember);

	((void(*)(void))(intptr_t)v8708)();

	i8 v8709 = *(i8*)(intptr_t)(ws+3480);
	i8 v8710 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8710 = v8709;

	i8 v8711 = *(i8*)(intptr_t)(ws+3472);
	i8 v8712 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8712 = v8711;

	i8 v8713 = (i8)(intptr_t)(ws+3464);
	i8 v8714 = *(i8*)(intptr_t)v8713;
	i8 v8715 = (i8)+0;
	if (v8714==v8715) goto c01_07a9; else goto c01_07aa;

c01_07a9:;

	i8 v8716 = (i8)(intptr_t)(f299_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8716)();

c01_07aa:;

c01_07a6:;

	i8 v8717 = (i8)(intptr_t)(ws+3464);
	i8 v8718 = *(i8*)(intptr_t)v8717;
	i8 v8719 = (0U+v8718)+(i8)(+53);
	i1 v8720 = *(i1*)(intptr_t)v8719;
	*(i1*)(intptr_t)(ws+3472) = v8720;
	i8 v8721 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v8721)();

	i8 v8722 = (i8)(intptr_t)(ws+3456);
	i8 v8723 = *(i8*)(intptr_t)v8722;
	*(i8*)(intptr_t)(ws+3472) = v8723;
	i8 v8724 = (i8)(intptr_t)(f303_CheckForOverlaps);

	((void(*)(void))(intptr_t)v8724)();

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

	i8 v8725 = (i8)(intptr_t)(ws+3504);
	i1 v8726 = *(i1*)(intptr_t)v8725;
	i1 v8727 = (i1)+41;
	if (v8726==v8727) goto c01_07b6; else goto c01_07b8;

c01_07b8:;

	i8 v8728 = (i8)(intptr_t)(ws+3504);
	i1 v8729 = *(i1*)(intptr_t)v8728;
	i1 v8730 = (i1)+33;
	if (v8729==v8730) goto c01_07b6; else goto c01_07b7;

c01_07b6:;

	i8 v8731 = (i8)(intptr_t)c01_s0171;
	*(i8*)(intptr_t)(ws+3744) = v8731;
	i8 v8732 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8732)();

	i8 v8733 = (i8)(intptr_t)(ws+3512);
	i8 v8734 = *(i8*)(intptr_t)v8733;
	i8 v8735 = *(i8*)(intptr_t)v8734;
	*(i8*)(intptr_t)(ws+3712) = v8735;
	i8 v8736 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8736)();

c01_07b7:;

c01_07b1:;

}
	void f306_token_destructor(void);

// yy_destructor workspace at ws+3504 length ws+16
void f305_yy_destructor(void) {


	i8 v8737 = (i8)(intptr_t)(ws+3504);
	i1 v8738 = *(i1*)(intptr_t)v8737;
	i1 v8739 = (i1)+0;
	if (v8738==v8739) goto c01_07bf; else goto c01_07c0;

c01_07c0:;

	i8 v8740 = (i8)(intptr_t)(ws+3504);
	i1 v8741 = *(i1*)(intptr_t)v8740;
	i1 v8742 = (i1)+70;
	if (v8741<v8742) goto c01_07be; else goto c01_07bf;

c01_07be:;

	i8 v8743 = (i8)(intptr_t)(f306_token_destructor);

	((void(*)(void))(intptr_t)v8743)();

c01_07bf:;

c01_07b9:;

}
	void f305_yy_destructor(void);

// yy_pop_parser_stack workspace at ws+3392 length ws+0
void f307_yy_pop_parser_stack(void) {

	i8 v8744 = (i8)(intptr_t)(ws+1576);
	i8 v8745 = *(i8*)(intptr_t)v8744;
	i8 v8746 = (0U+v8745)+(i8)(-16);
	i8 v8747 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8747 = v8746;

	i8 v8748 = (i8)(intptr_t)(ws+1576);
	i8 v8749 = *(i8*)(intptr_t)v8748;
	i8 v8750 = (0U+v8749)+(i8)(+2);
	i1 v8751 = *(i1*)(intptr_t)v8750;
	*(i1*)(intptr_t)(ws+3504) = v8751;
	i8 v8752 = (i8)(intptr_t)(ws+1576);
	i8 v8753 = *(i8*)(intptr_t)v8752;
	i8 v8754 = (0U+v8753)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3512) = v8754;
	i8 v8755 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8755)();

}
	void f307_yy_pop_parser_stack(void);

// yy_pop_all_parser_stack workspace at ws+3392 length ws+0
void f308_yy_pop_all_parser_stack(void) {

c01_07c1:;

	i8 v8756 = (i8)(intptr_t)(ws+1576);
	i8 v8757 = *(i8*)(intptr_t)v8756;
	i8 v8758 = (i8)(intptr_t)(ws+1584);
	if (v8757==v8758) goto c01_07c6; else goto c01_07c5;

c01_07c5:;

	i8 v8759 = (i8)(intptr_t)(f307_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v8759)();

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

	i8 v8760 = (i8)(intptr_t)(f308_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v8760)();

	i8 v8761 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8761)();

	i8 v8762 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+3744) = v8762;
	i8 v8763 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8763)();

	i8 v8764 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8764)();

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

	i8 v8787 = (i8)(intptr_t)(ws+3392);
	i8 v8788 = *(i8*)(intptr_t)v8787;
	*(i8*)(intptr_t)(ws+3584) = v8788;
	i8 v8789 = (i8)+8;
	*(i8*)(intptr_t)(ws+3592) = v8789;
	i8 v8790 = (i8)(intptr_t)(ws+3400);
	i8 v8791 = *(i8*)(intptr_t)v8790;
	*(i8*)(intptr_t)(ws+3600) = v8791;
	i8 v8792 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v8792)();

}
	void f309_yy_stack_overflow(void);
	void f311_CopyMinor(void);

// Reducer workspace at ws+3392 length ws+0
void f313_Reducer(void) {

}
	void f152_MidReturn(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_0 workspace at ws+3392 length ws+8
void f314_reduce_0(void) {

	i8 v8831 = (i8)(intptr_t)(f152_MidReturn);

	((void(*)(void))(intptr_t)v8831)();

	i8 v8832 = *(i8*)(intptr_t)(ws+3400);
	i8 v8833 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8833 = v8832;

	i8 v8834 = (i8)(intptr_t)(ws+3392);
	i8 v8835 = *(i8*)(intptr_t)v8834;
	*(i8*)(intptr_t)(ws+3496) = v8835;
	i8 v8836 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8836)();

	i1 v8837 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8837;
	i8 v8838 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8838;
	i8 v8839 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8839)();

}
	void f263_InitVariable(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_1 workspace at ws+3392 length ws+0
void f315_reduce_1(void) {

	i8 v8840 = (i8)(intptr_t)(ws+48);
	i8 v8841 = *(i8*)(intptr_t)v8840;
	*(i8*)(intptr_t)(ws+3496) = v8841;
	i8 v8842 = (i8)(intptr_t)(ws+3336);
	i8 v8843 = *(i8*)(intptr_t)v8842;
	*(i8*)(intptr_t)(ws+3504) = v8843;
	i8 v8844 = (i8)(intptr_t)(ws+3320);
	i8 v8845 = *(i8*)(intptr_t)v8844;
	*(i8*)(intptr_t)(ws+3512) = v8845;
	i8 v8846 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8846)();

	i1 v8847 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8847;
	i8 v8848 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8848;
	i8 v8849 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8849)();

	i1 v8850 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8850;
	i8 v8851 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8851;
	i8 v8852 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8852)();

}
	void f263_InitVariable(void);
	void f272_CheckExpressionType(void);
	void f138_MidAddress(void);
	void f144_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_2 workspace at ws+3392 length ws+32
void f316_reduce_2(void) {

	i8 v8853 = (i8)(intptr_t)(ws+48);
	i8 v8854 = *(i8*)(intptr_t)v8853;
	*(i8*)(intptr_t)(ws+3496) = v8854;
	i8 v8855 = (i8)(intptr_t)(ws+3352);
	i8 v8856 = *(i8*)(intptr_t)v8855;
	*(i8*)(intptr_t)(ws+3504) = v8856;
	i8 v8857 = (i8)(intptr_t)(ws+3336);
	i8 v8858 = *(i8*)(intptr_t)v8857;
	*(i8*)(intptr_t)(ws+3512) = v8858;
	i8 v8859 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8859)();

	i8 v8860 = (i8)(intptr_t)(ws+3320);
	i8 v8861 = *(i8*)(intptr_t)v8860;
	*(i8*)(intptr_t)(ws+3504) = v8861;
	i8 v8862 = (i8)(intptr_t)(ws+3352);
	i8 v8863 = *(i8*)(intptr_t)v8862;
	i8 v8864 = *(i8*)(intptr_t)v8863;
	i8 v8865 = *(i8*)(intptr_t)v8864;
	*(i8*)(intptr_t)(ws+3512) = v8865;
	i8 v8866 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8866)();

	i8 v8867 = (i8)(intptr_t)(ws+3320);
	i8 v8868 = *(i8*)(intptr_t)v8867;
	i8 v8869 = (0U+v8868)+(i8)(+24);
	i8 v8870 = *(i8*)(intptr_t)v8869;
	i8 v8871 = (0U+v8870)+(i8)(+48);
	i2 v8872 = *(i2*)(intptr_t)v8871;
	i1 v8873 = v8872;
	i8 v8874 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v8874 = v8873;

	i8 v8875 = (i8)(intptr_t)(ws+3352);
	i8 v8876 = *(i8*)(intptr_t)v8875;
	*(i8*)(intptr_t)(ws+3496) = v8876;
	i2 v8877 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8877;
	i8 v8878 = (i8)(intptr_t)(f138_MidAddress);

	((void(*)(void))(intptr_t)v8878)();

	i8 v8879 = *(i8*)(intptr_t)(ws+3512);
	i8 v8880 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8880 = v8879;

	i8 v8881 = (i8)(intptr_t)(ws+3392);
	i1 v8882 = *(i1*)(intptr_t)v8881;
	*(i1*)(intptr_t)(ws+3552) = v8882;
	i8 v8883 = (i8)(intptr_t)(ws+3400);
	i8 v8884 = *(i8*)(intptr_t)v8883;
	*(i8*)(intptr_t)(ws+3560) = v8884;
	i8 v8885 = (i8)(intptr_t)(f144_MidDeref);

	((void(*)(void))(intptr_t)v8885)();

	i8 v8886 = *(i8*)(intptr_t)(ws+3568);
	i8 v8887 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8887 = v8886;

	i8 v8888 = (i8)(intptr_t)(ws+3392);
	i1 v8889 = *(i1*)(intptr_t)v8888;
	*(i1*)(intptr_t)(ws+3496) = v8889;
	i8 v8890 = (i8)(intptr_t)(ws+3320);
	i8 v8891 = *(i8*)(intptr_t)v8890;
	*(i8*)(intptr_t)(ws+3504) = v8891;
	i8 v8892 = (i8)(intptr_t)(ws+3408);
	i8 v8893 = *(i8*)(intptr_t)v8892;
	*(i8*)(intptr_t)(ws+3512) = v8893;
	i8 v8894 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v8894)();

	i8 v8895 = *(i8*)(intptr_t)(ws+3520);
	i8 v8896 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8896 = v8895;

	i8 v8897 = (i8)(intptr_t)(ws+3416);
	i8 v8898 = *(i8*)(intptr_t)v8897;
	*(i8*)(intptr_t)(ws+3496) = v8898;
	i8 v8899 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8899)();

	i1 v8900 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v8900;
	i8 v8901 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v8901;
	i8 v8902 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8902)();

	i1 v8903 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8903;
	i8 v8904 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8904;
	i8 v8905 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8905)();

	i1 v8906 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8906;
	i8 v8907 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8907;
	i8 v8908 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8908)();

}
const i1 c01_s0175[] = { 0x74,0x79,0x70,0x65,0x73,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x69,0x6e,0x66,0x65,0x72,0x72,0x65,0x64,0x20,0x66,0x6f,0x72,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f233_IsScalar(void);
const i1 c01_s0176[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f263_InitVariable(void);
	void f272_CheckExpressionType(void);
	void f138_MidAddress(void);
	void f144_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_3 workspace at ws+3392 length ws+40
void f317_reduce_3(void) {

	i8 v8909 = (i8)(intptr_t)(ws+3320);
	i8 v8910 = *(i8*)(intptr_t)v8909;
	i8 v8911 = (0U+v8910)+(i8)(+24);
	i8 v8912 = *(i8*)(intptr_t)v8911;
	i8 v8913 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8913 = v8912;

	i8 v8914 = (i8)(intptr_t)(ws+3392);
	i8 v8915 = *(i8*)(intptr_t)v8914;
	i8 v8916 = (i8)+0;
	if (v8915==v8916) goto c01_07d7; else goto c01_07d8;

c01_07d7:;

	i8 v8917 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+3696) = v8917;
	i8 v8918 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8918)();

c01_07d8:;

c01_07d4:;

	i8 v8919 = (i8)(intptr_t)(ws+3392);
	i8 v8920 = *(i8*)(intptr_t)v8919;
	*(i8*)(intptr_t)(ws+3552) = v8920;
	i8 v8921 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v8921)();

	i1 v8922 = *(i1*)(intptr_t)(ws+3560);
	i8 v8923 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v8923 = v8922;

	i8 v8924 = (i8)(intptr_t)(ws+3400);
	i1 v8925 = *(i1*)(intptr_t)v8924;
	i1 v8926 = (i1)+0;
	if (v8925==v8926) goto c01_07dc; else goto c01_07dd;

c01_07dc:;

	i8 v8927 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+3696) = v8927;
	i8 v8928 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8928)();

c01_07dd:;

c01_07d9:;

	i8 v8929 = (i8)(intptr_t)(ws+48);
	i8 v8930 = *(i8*)(intptr_t)v8929;
	*(i8*)(intptr_t)(ws+3496) = v8930;
	i8 v8931 = (i8)(intptr_t)(ws+3336);
	i8 v8932 = *(i8*)(intptr_t)v8931;
	*(i8*)(intptr_t)(ws+3504) = v8932;
	i8 v8933 = (i8)(intptr_t)(ws+3392);
	i8 v8934 = *(i8*)(intptr_t)v8933;
	*(i8*)(intptr_t)(ws+3512) = v8934;
	i8 v8935 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v8935)();

	i8 v8936 = (i8)(intptr_t)(ws+3320);
	i8 v8937 = *(i8*)(intptr_t)v8936;
	*(i8*)(intptr_t)(ws+3504) = v8937;
	i8 v8938 = (i8)(intptr_t)(ws+3336);
	i8 v8939 = *(i8*)(intptr_t)v8938;
	i8 v8940 = *(i8*)(intptr_t)v8939;
	i8 v8941 = *(i8*)(intptr_t)v8940;
	*(i8*)(intptr_t)(ws+3512) = v8941;
	i8 v8942 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8942)();

	i8 v8943 = (i8)(intptr_t)(ws+3320);
	i8 v8944 = *(i8*)(intptr_t)v8943;
	i8 v8945 = (0U+v8944)+(i8)(+24);
	i8 v8946 = *(i8*)(intptr_t)v8945;
	i8 v8947 = (0U+v8946)+(i8)(+48);
	i2 v8948 = *(i2*)(intptr_t)v8947;
	i1 v8949 = v8948;
	i8 v8950 = (i8)(intptr_t)(ws+3401);
	*(i1*)(intptr_t)v8950 = v8949;

	i8 v8951 = (i8)(intptr_t)(ws+3336);
	i8 v8952 = *(i8*)(intptr_t)v8951;
	*(i8*)(intptr_t)(ws+3496) = v8952;
	i2 v8953 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v8953;
	i8 v8954 = (i8)(intptr_t)(f138_MidAddress);

	((void(*)(void))(intptr_t)v8954)();

	i8 v8955 = *(i8*)(intptr_t)(ws+3512);
	i8 v8956 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8956 = v8955;

	i8 v8957 = (i8)(intptr_t)(ws+3401);
	i1 v8958 = *(i1*)(intptr_t)v8957;
	*(i1*)(intptr_t)(ws+3552) = v8958;
	i8 v8959 = (i8)(intptr_t)(ws+3408);
	i8 v8960 = *(i8*)(intptr_t)v8959;
	*(i8*)(intptr_t)(ws+3560) = v8960;
	i8 v8961 = (i8)(intptr_t)(f144_MidDeref);

	((void(*)(void))(intptr_t)v8961)();

	i8 v8962 = *(i8*)(intptr_t)(ws+3568);
	i8 v8963 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8963 = v8962;

	i8 v8964 = (i8)(intptr_t)(ws+3401);
	i1 v8965 = *(i1*)(intptr_t)v8964;
	*(i1*)(intptr_t)(ws+3496) = v8965;
	i8 v8966 = (i8)(intptr_t)(ws+3320);
	i8 v8967 = *(i8*)(intptr_t)v8966;
	*(i8*)(intptr_t)(ws+3504) = v8967;
	i8 v8968 = (i8)(intptr_t)(ws+3416);
	i8 v8969 = *(i8*)(intptr_t)v8968;
	*(i8*)(intptr_t)(ws+3512) = v8969;
	i8 v8970 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v8970)();

	i8 v8971 = *(i8*)(intptr_t)(ws+3520);
	i8 v8972 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8972 = v8971;

	i8 v8973 = (i8)(intptr_t)(ws+3424);
	i8 v8974 = *(i8*)(intptr_t)v8973;
	*(i8*)(intptr_t)(ws+3496) = v8974;
	i8 v8975 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v8975)();

	i1 v8976 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v8976;
	i8 v8977 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v8977;
	i8 v8978 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8978)();

	i1 v8979 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v8979;
	i8 v8980 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v8980;
	i8 v8981 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v8981)();

}
	void f236_UndoLValue(void);
	void f272_CheckExpressionType(void);
	void f144_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_4 workspace at ws+3392 length ws+48
void f318_reduce_4(void) {

	i8 v8982 = (i8)(intptr_t)(ws+3336);
	i8 v8983 = *(i8*)(intptr_t)v8982;
	i8 v8984 = (0U+v8983)+(i8)(+24);
	i8 v8985 = *(i8*)(intptr_t)v8984;
	i8 v8986 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v8986 = v8985;

	i8 v8987 = (i8)(intptr_t)(ws+3336);
	i8 v8988 = *(i8*)(intptr_t)v8987;
	*(i8*)(intptr_t)(ws+3440) = v8988;
	i8 v8989 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v8989)();

	i8 v8990 = *(i8*)(intptr_t)(ws+3448);
	i8 v8991 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8991 = v8990;

	i8 v8992 = (i8)(intptr_t)(ws+3400);
	i8 v8993 = *(i8*)(intptr_t)v8992;
	i8 v8994 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8994 = v8993;

	i8 v8995 = (i8)(intptr_t)(ws+3320);
	i8 v8996 = *(i8*)(intptr_t)v8995;
	*(i8*)(intptr_t)(ws+3504) = v8996;
	i8 v8997 = (i8)(intptr_t)(ws+3392);
	i8 v8998 = *(i8*)(intptr_t)v8997;
	*(i8*)(intptr_t)(ws+3512) = v8998;
	i8 v8999 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v8999)();

	i8 v9000 = (i8)(intptr_t)(ws+3392);
	i8 v9001 = *(i8*)(intptr_t)v9000;
	i8 v9002 = (0U+v9001)+(i8)(+48);
	i2 v9003 = *(i2*)(intptr_t)v9002;
	i1 v9004 = v9003;
	i8 v9005 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v9005 = v9004;

	i8 v9006 = (i8)(intptr_t)(ws+3416);
	i1 v9007 = *(i1*)(intptr_t)v9006;
	*(i1*)(intptr_t)(ws+3552) = v9007;
	i8 v9008 = (i8)(intptr_t)(ws+3408);
	i8 v9009 = *(i8*)(intptr_t)v9008;
	*(i8*)(intptr_t)(ws+3560) = v9009;
	i8 v9010 = (i8)(intptr_t)(f144_MidDeref);

	((void(*)(void))(intptr_t)v9010)();

	i8 v9011 = *(i8*)(intptr_t)(ws+3568);
	i8 v9012 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9012 = v9011;

	i8 v9013 = (i8)(intptr_t)(ws+3416);
	i1 v9014 = *(i1*)(intptr_t)v9013;
	*(i1*)(intptr_t)(ws+3496) = v9014;
	i8 v9015 = (i8)(intptr_t)(ws+3320);
	i8 v9016 = *(i8*)(intptr_t)v9015;
	*(i8*)(intptr_t)(ws+3504) = v9016;
	i8 v9017 = (i8)(intptr_t)(ws+3424);
	i8 v9018 = *(i8*)(intptr_t)v9017;
	*(i8*)(intptr_t)(ws+3512) = v9018;
	i8 v9019 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v9019)();

	i8 v9020 = *(i8*)(intptr_t)(ws+3520);
	i8 v9021 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v9021 = v9020;

	i8 v9022 = (i8)(intptr_t)(ws+3432);
	i8 v9023 = *(i8*)(intptr_t)v9022;
	*(i8*)(intptr_t)(ws+3496) = v9023;
	i8 v9024 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9024)();

	i1 v9025 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v9025;
	i8 v9026 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9026;
	i8 v9027 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9027)();

	i1 v9028 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9028;
	i8 v9029 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9029;
	i8 v9030 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9030)();

}
	void f290_TerminateNormalLoop(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_5 workspace at ws+3392 length ws+0
void f319_reduce_5(void) {

	i8 v9031 = (i8)(intptr_t)(ws+3336);
	i8 v9032 = *(i8*)(intptr_t)v9031;
	*(i8*)(intptr_t)(ws+3392) = v9032;
	i8 v9033 = (i8)(intptr_t)(f290_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v9033)();

	i1 v9034 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9034;
	i8 v9035 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9035;
	i8 v9036 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9036)();

	i1 v9037 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9037;
	i8 v9038 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9038;
	i8 v9039 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9039)();

}
	void f289_BeginNormalLoop(void);
	void f147_MidLabel(void);
	void f260_Generate(void);

// reduce_6 workspace at ws+3392 length ws+16
void f320_reduce_6(void) {

	i8 v9040 = (i8)(intptr_t)(f289_BeginNormalLoop);

	((void(*)(void))(intptr_t)v9040)();

	i8 v9041 = *(i8*)(intptr_t)(ws+3408);
	i8 v9042 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9042 = v9041;

	i8 v9043 = (i8)(intptr_t)(ws+3392);
	i8 v9044 = *(i8*)(intptr_t)v9043;
	i8 v9045 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9045 = v9044;

	i8 v9046 = (i8)(intptr_t)(ws+62);
	i2 v9047 = *(i2*)(intptr_t)v9046;
	*(i2*)(intptr_t)(ws+3480) = v9047;
	i8 v9048 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9048)();

	i8 v9049 = *(i8*)(intptr_t)(ws+3488);
	i8 v9050 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9050 = v9049;

	i8 v9051 = (i8)(intptr_t)(ws+3400);
	i8 v9052 = *(i8*)(intptr_t)v9051;
	*(i8*)(intptr_t)(ws+3496) = v9052;
	i8 v9053 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9053)();

}
	void f290_TerminateNormalLoop(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_7 workspace at ws+3392 length ws+0
void f321_reduce_7(void) {

	i8 v9054 = (i8)(intptr_t)(ws+3336);
	i8 v9055 = *(i8*)(intptr_t)v9054;
	*(i8*)(intptr_t)(ws+3392) = v9055;
	i8 v9056 = (i8)(intptr_t)(f290_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v9056)();

	i1 v9057 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9057;
	i8 v9058 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9058;
	i8 v9059 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9059)();

	i1 v9060 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9060;
	i8 v9061 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9061;
	i8 v9062 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9062)();

}
	void f289_BeginNormalLoop(void);
	void f147_MidLabel(void);
	void f260_Generate(void);

// reduce_8 workspace at ws+3392 length ws+16
void f322_reduce_8(void) {

	i8 v9063 = (i8)(intptr_t)(f289_BeginNormalLoop);

	((void(*)(void))(intptr_t)v9063)();

	i8 v9064 = *(i8*)(intptr_t)(ws+3408);
	i8 v9065 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9065 = v9064;

	i8 v9066 = (i8)(intptr_t)(ws+3392);
	i8 v9067 = *(i8*)(intptr_t)v9066;
	i8 v9068 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9068 = v9067;

	i8 v9069 = (i8)(intptr_t)(ws+62);
	i2 v9070 = *(i2*)(intptr_t)v9069;
	*(i2*)(intptr_t)(ws+3480) = v9070;
	i8 v9071 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9071)();

	i8 v9072 = *(i8*)(intptr_t)(ws+3488);
	i8 v9073 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9073 = v9072;

	i8 v9074 = (i8)(intptr_t)(ws+3400);
	i8 v9075 = *(i8*)(intptr_t)v9074;
	*(i8*)(intptr_t)(ws+3496) = v9075;
	i8 v9076 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9076)();

}
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f261_GenerateConditional(void);
	void f305_yy_destructor(void);

// reduce_9 workspace at ws+3392 length ws+6
void f323_reduce_9(void) {

	i8 v9077 = (i8)(intptr_t)(ws+3328);
	i8 v9078 = *(i8*)(intptr_t)v9077;
	i8 v9079 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9079 = v9078;

	i8 v9080 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9080)();

	i2 v9081 = *(i2*)(intptr_t)(ws+3480);
	i8 v9082 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v9082 = v9081;

	i8 v9083 = (i8)(intptr_t)(ws+3392);
	i2 v9084 = *(i2*)(intptr_t)v9083;
	i8 v9085 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v9085 = v9084;

	i8 v9086 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9086)();

	i2 v9087 = *(i2*)(intptr_t)(ws+3480);
	i8 v9088 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v9088 = v9087;

	i8 v9089 = (i8)(intptr_t)(ws+3396);
	i2 v9090 = *(i2*)(intptr_t)v9089;
	i8 v9091 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v9091 = v9090;

	i8 v9092 = (i8)(intptr_t)(ws+3394);
	i2 v9093 = *(i2*)(intptr_t)v9092;
	i8 v9094 = (i8)(intptr_t)(ws+3320);
	i8 v9095 = *(i8*)(intptr_t)v9094;
	*(i2*)(intptr_t)v9095 = v9093;

	i8 v9096 = (i8)(intptr_t)(ws+60);
	i2 v9097 = *(i2*)(intptr_t)v9096;
	i8 v9098 = (i8)(intptr_t)(ws+3320);
	i8 v9099 = *(i8*)(intptr_t)v9098;
	i8 v9100 = (0U+v9099)+(i8)(+2);
	*(i2*)(intptr_t)v9100 = v9097;

	i8 v9101 = (i8)(intptr_t)(ws+3394);
	i2 v9102 = *(i2*)(intptr_t)v9101;
	i8 v9103 = (i8)(intptr_t)(ws+3320);
	i8 v9104 = *(i8*)(intptr_t)v9103;
	i8 v9105 = (0U+v9104)+(i8)(+4);
	*(i2*)(intptr_t)v9105 = v9102;

	i8 v9106 = (i8)(intptr_t)(ws+3320);
	i8 v9107 = *(i8*)(intptr_t)v9106;
	*(i8*)(intptr_t)(ws+3400) = v9107;
	i8 v9108 = (i8)(intptr_t)(f261_GenerateConditional);

	((void(*)(void))(intptr_t)v9108)();

	i8 v9109 = (i8)(intptr_t)(ws+60);
	i2 v9110 = *(i2*)(intptr_t)v9109;
	i8 v9111 = (i8)(intptr_t)(ws+3304);
	i8 v9112 = *(i8*)(intptr_t)v9111;
	i8 v9113 = (0U+v9112)+(i8)(+2);
	*(i2*)(intptr_t)v9113 = v9110;

	i1 v9114 = (i1)+13;
	*(i1*)(intptr_t)(ws+3504) = v9114;
	i8 v9115 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9115;
	i8 v9116 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9116)();

}
const i1 c01_s0177[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x62,0x72,0x65,0x61,0x6b,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f115_MidJump(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_10 workspace at ws+3392 length ws+8
void f324_reduce_10(void) {

	i8 v9117 = (i8)(intptr_t)(ws+60);
	i2 v9118 = *(i2*)(intptr_t)v9117;
	i2 v9119 = (i2)+0;
	if (v9118==v9119) goto c01_07e1; else goto c01_07e2;

c01_07e1:;

	i8 v9120 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+3696) = v9120;
	i8 v9121 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9121)();

c01_07e2:;

c01_07de:;

	i8 v9122 = (i8)(intptr_t)(ws+60);
	i2 v9123 = *(i2*)(intptr_t)v9122;
	*(i2*)(intptr_t)(ws+3424) = v9123;
	i8 v9124 = (i8)(intptr_t)(f115_MidJump);

	((void(*)(void))(intptr_t)v9124)();

	i8 v9125 = *(i8*)(intptr_t)(ws+3432);
	i8 v9126 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9126 = v9125;

	i8 v9127 = (i8)(intptr_t)(ws+3392);
	i8 v9128 = *(i8*)(intptr_t)v9127;
	*(i8*)(intptr_t)(ws+3496) = v9128;
	i8 v9129 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9129)();

	i1 v9130 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9130;
	i8 v9131 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9131;
	i8 v9132 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9132)();

}
const i1 c01_s0178[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x63,0x6f,0x6e,0x74,0x69,0x6e,0x75,0x65,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f115_MidJump(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_11 workspace at ws+3392 length ws+8
void f325_reduce_11(void) {

	i8 v9133 = (i8)(intptr_t)(ws+62);
	i2 v9134 = *(i2*)(intptr_t)v9133;
	i2 v9135 = (i2)+0;
	if (v9134==v9135) goto c01_07e6; else goto c01_07e7;

c01_07e6:;

	i8 v9136 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+3696) = v9136;
	i8 v9137 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9137)();

c01_07e7:;

c01_07e3:;

	i8 v9138 = (i8)(intptr_t)(ws+62);
	i2 v9139 = *(i2*)(intptr_t)v9138;
	*(i2*)(intptr_t)(ws+3424) = v9139;
	i8 v9140 = (i8)(intptr_t)(f115_MidJump);

	((void(*)(void))(intptr_t)v9140)();

	i8 v9141 = *(i8*)(intptr_t)(ws+3432);
	i8 v9142 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9142 = v9141;

	i8 v9143 = (i8)(intptr_t)(ws+3392);
	i8 v9144 = *(i8*)(intptr_t)v9143;
	*(i8*)(intptr_t)(ws+3496) = v9144;
	i8 v9145 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9145)();

	i1 v9146 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9146;
	i8 v9147 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9147;
	i8 v9148 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9148)();

}
	void f147_MidLabel(void);
	void f260_Generate(void);
	void f37_Free(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_12 workspace at ws+3392 length ws+16
void f326_reduce_12(void) {

	i8 v9149 = (i8)(intptr_t)(ws+64);
	i8 v9150 = *(i8*)(intptr_t)v9149;
	i2 v9151 = *(i2*)(intptr_t)v9150;
	*(i2*)(intptr_t)(ws+3480) = v9151;
	i8 v9152 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9152)();

	i8 v9153 = *(i8*)(intptr_t)(ws+3488);
	i8 v9154 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9154 = v9153;

	i8 v9155 = (i8)(intptr_t)(ws+3392);
	i8 v9156 = *(i8*)(intptr_t)v9155;
	*(i8*)(intptr_t)(ws+3496) = v9156;
	i8 v9157 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9157)();

	i8 v9158 = (i8)(intptr_t)(ws+64);
	i8 v9159 = *(i8*)(intptr_t)v9158;
	i8 v9160 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9160 = v9159;

	i8 v9161 = (i8)(intptr_t)(ws+64);
	i8 v9162 = *(i8*)(intptr_t)v9161;
	i8 v9163 = (0U+v9162)+(i8)(+8);
	i8 v9164 = *(i8*)(intptr_t)v9163;
	i8 v9165 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9165 = v9164;

	i8 v9166 = (i8)(intptr_t)(ws+3400);
	i8 v9167 = *(i8*)(intptr_t)v9166;
	*(i8*)(intptr_t)(ws+3712) = v9167;
	i8 v9168 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9168)();

	i1 v9169 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v9169;
	i8 v9170 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v9170;
	i8 v9171 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9171)();

	i1 v9172 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9172;
	i8 v9173 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9173;
	i8 v9174 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9174)();

	i1 v9175 = (i1)+12;
	*(i1*)(intptr_t)(ws+3504) = v9175;
	i8 v9176 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9176;
	i8 v9177 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9177)();

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);

// reduce_13 workspace at ws+3392 length ws+18
void f327_reduce_13(void) {

	i8 v9178 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v9178;
	i8 v9179 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9179)();

	i8 v9180 = *(i8*)(intptr_t)(ws+3680);
	i8 v9181 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9181 = v9180;

	i8 v9182 = (i8)(intptr_t)(ws+3392);
	i8 v9183 = *(i8*)(intptr_t)v9182;
	i8 v9184 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9184 = v9183;

	i8 v9185 = (i8)(intptr_t)(ws+64);
	i8 v9186 = *(i8*)(intptr_t)v9185;
	i8 v9187 = (i8)(intptr_t)(ws+3400);
	i8 v9188 = *(i8*)(intptr_t)v9187;
	i8 v9189 = (0U+v9188)+(i8)(+8);
	*(i8*)(intptr_t)v9189 = v9186;

	i8 v9190 = (i8)(intptr_t)(ws+3400);
	i8 v9191 = *(i8*)(intptr_t)v9190;
	i8 v9192 = (i8)(intptr_t)(ws+64);
	*(i8*)(intptr_t)v9192 = v9191;

	i8 v9193 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9193)();

	i2 v9194 = *(i2*)(intptr_t)(ws+3480);
	i8 v9195 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9195 = v9194;

	i8 v9196 = (i8)(intptr_t)(ws+3408);
	i2 v9197 = *(i2*)(intptr_t)v9196;
	i8 v9198 = (i8)(intptr_t)(ws+64);
	i8 v9199 = *(i8*)(intptr_t)v9198;
	*(i2*)(intptr_t)v9199 = v9197;

}
	void f239_AllocLabel(void);
	void f239_AllocLabel(void);
	void f261_GenerateConditional(void);

// reduce_14 workspace at ws+3392 length ws+8
void f328_reduce_14(void) {

	i8 v9200 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9200)();

	i2 v9201 = *(i2*)(intptr_t)(ws+3480);
	i8 v9202 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v9202 = v9201;

	i8 v9203 = (i8)(intptr_t)(ws+3392);
	i2 v9204 = *(i2*)(intptr_t)v9203;
	i8 v9205 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v9205 = v9204;

	i8 v9206 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9206)();

	i2 v9207 = *(i2*)(intptr_t)(ws+3480);
	i8 v9208 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v9208 = v9207;

	i8 v9209 = (i8)(intptr_t)(ws+3396);
	i2 v9210 = *(i2*)(intptr_t)v9209;
	i8 v9211 = (i8)(intptr_t)(ws+3398);
	*(i2*)(intptr_t)v9211 = v9210;

	i8 v9212 = (i8)(intptr_t)(ws+3394);
	i2 v9213 = *(i2*)(intptr_t)v9212;
	i8 v9214 = (i8)(intptr_t)(ws+64);
	i8 v9215 = *(i8*)(intptr_t)v9214;
	i8 v9216 = (0U+v9215)+(i8)(+2);
	*(i2*)(intptr_t)v9216 = v9213;

	i8 v9217 = (i8)(intptr_t)(ws+3398);
	i2 v9218 = *(i2*)(intptr_t)v9217;
	i8 v9219 = (i8)(intptr_t)(ws+64);
	i8 v9220 = *(i8*)(intptr_t)v9219;
	i8 v9221 = (0U+v9220)+(i8)(+4);
	*(i2*)(intptr_t)v9221 = v9218;

	i8 v9222 = (i8)(intptr_t)(ws+3394);
	i2 v9223 = *(i2*)(intptr_t)v9222;
	i8 v9224 = (i8)(intptr_t)(ws+3312);
	i8 v9225 = *(i8*)(intptr_t)v9224;
	*(i2*)(intptr_t)v9225 = v9223;

	i8 v9226 = (i8)(intptr_t)(ws+3398);
	i2 v9227 = *(i2*)(intptr_t)v9226;
	i8 v9228 = (i8)(intptr_t)(ws+3312);
	i8 v9229 = *(i8*)(intptr_t)v9228;
	i8 v9230 = (0U+v9229)+(i8)(+2);
	*(i2*)(intptr_t)v9230 = v9227;

	i8 v9231 = (i8)(intptr_t)(ws+3394);
	i2 v9232 = *(i2*)(intptr_t)v9231;
	i8 v9233 = (i8)(intptr_t)(ws+3312);
	i8 v9234 = *(i8*)(intptr_t)v9233;
	i8 v9235 = (0U+v9234)+(i8)(+4);
	*(i2*)(intptr_t)v9235 = v9232;

	i8 v9236 = (i8)(intptr_t)(ws+3312);
	i8 v9237 = *(i8*)(intptr_t)v9236;
	*(i8*)(intptr_t)(ws+3400) = v9237;
	i8 v9238 = (i8)(intptr_t)(f261_GenerateConditional);

	((void(*)(void))(intptr_t)v9238)();

}
	void f147_MidLabel(void);
	void f260_Generate(void);

// reduce_15 workspace at ws+3392 length ws+8
void f329_reduce_15(void) {

	i8 v9239 = (i8)(intptr_t)(ws+64);
	i8 v9240 = *(i8*)(intptr_t)v9239;
	i8 v9241 = (0U+v9240)+(i8)(+4);
	i2 v9242 = *(i2*)(intptr_t)v9241;
	*(i2*)(intptr_t)(ws+3480) = v9242;
	i8 v9243 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9243)();

	i8 v9244 = *(i8*)(intptr_t)(ws+3488);
	i8 v9245 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9245 = v9244;

	i8 v9246 = (i8)(intptr_t)(ws+3392);
	i8 v9247 = *(i8*)(intptr_t)v9246;
	*(i8*)(intptr_t)(ws+3496) = v9247;
	i8 v9248 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9248)();

}
	void f115_MidJump(void);
	void f260_Generate(void);
	void f147_MidLabel(void);
	void f260_Generate(void);

// reduce_16 workspace at ws+3392 length ws+16
void f330_reduce_16(void) {

	i8 v9249 = (i8)(intptr_t)(ws+64);
	i8 v9250 = *(i8*)(intptr_t)v9249;
	i2 v9251 = *(i2*)(intptr_t)v9250;
	*(i2*)(intptr_t)(ws+3424) = v9251;
	i8 v9252 = (i8)(intptr_t)(f115_MidJump);

	((void(*)(void))(intptr_t)v9252)();

	i8 v9253 = *(i8*)(intptr_t)(ws+3432);
	i8 v9254 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9254 = v9253;

	i8 v9255 = (i8)(intptr_t)(ws+3392);
	i8 v9256 = *(i8*)(intptr_t)v9255;
	*(i8*)(intptr_t)(ws+3496) = v9256;
	i8 v9257 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9257)();

	i8 v9258 = (i8)(intptr_t)(ws+64);
	i8 v9259 = *(i8*)(intptr_t)v9258;
	i8 v9260 = (0U+v9259)+(i8)(+4);
	i2 v9261 = *(i2*)(intptr_t)v9260;
	*(i2*)(intptr_t)(ws+3480) = v9261;
	i8 v9262 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9262)();

	i8 v9263 = *(i8*)(intptr_t)(ws+3488);
	i8 v9264 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9264 = v9263;

	i8 v9265 = (i8)(intptr_t)(ws+3400);
	i8 v9266 = *(i8*)(intptr_t)v9265;
	*(i8*)(intptr_t)(ws+3496) = v9266;
	i8 v9267 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9267)();

}
	void f115_MidJump(void);
	void f260_Generate(void);
	void f147_MidLabel(void);
	void f260_Generate(void);

// reduce_17 workspace at ws+3392 length ws+16
void f331_reduce_17(void) {

	i8 v9268 = (i8)(intptr_t)(ws+64);
	i8 v9269 = *(i8*)(intptr_t)v9268;
	i2 v9270 = *(i2*)(intptr_t)v9269;
	*(i2*)(intptr_t)(ws+3424) = v9270;
	i8 v9271 = (i8)(intptr_t)(f115_MidJump);

	((void(*)(void))(intptr_t)v9271)();

	i8 v9272 = *(i8*)(intptr_t)(ws+3432);
	i8 v9273 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9273 = v9272;

	i8 v9274 = (i8)(intptr_t)(ws+3392);
	i8 v9275 = *(i8*)(intptr_t)v9274;
	*(i8*)(intptr_t)(ws+3496) = v9275;
	i8 v9276 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9276)();

	i8 v9277 = (i8)(intptr_t)(ws+64);
	i8 v9278 = *(i8*)(intptr_t)v9277;
	i8 v9279 = (0U+v9278)+(i8)(+4);
	i2 v9280 = *(i2*)(intptr_t)v9279;
	*(i2*)(intptr_t)(ws+3480) = v9280;
	i8 v9281 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9281)();

	i8 v9282 = *(i8*)(intptr_t)(ws+3488);
	i8 v9283 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9283 = v9282;

	i8 v9284 = (i8)(intptr_t)(ws+3400);
	i8 v9285 = *(i8*)(intptr_t)v9284;
	*(i8*)(intptr_t)(ws+3496) = v9285;
	i8 v9286 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9286)();

}
	void f147_MidLabel(void);
	void f260_Generate(void);
	void f147_MidLabel(void);
	void f260_Generate(void);
	void f160_MidEndcase(void);
	void f260_Generate(void);
	void f37_Free(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_18 workspace at ws+3392 length ws+32
void f332_reduce_18(void) {

	i8 v9287 = (i8)(intptr_t)(ws+72);
	i8 v9288 = *(i8*)(intptr_t)v9287;
	i8 v9289 = (0U+v9288)+(i8)(+17);
	i1 v9290 = *(i1*)(intptr_t)v9289;
	i1 v9291 = (i1)+0;
	if (v9290==v9291) goto c01_07ef; else goto c01_07ee;

c01_07ef:;

	i8 v9292 = (i8)(intptr_t)(ws+72);
	i8 v9293 = *(i8*)(intptr_t)v9292;
	i2 v9294 = *(i2*)(intptr_t)v9293;
	i2 v9295 = (i2)+0;
	if (v9294==v9295) goto c01_07ee; else goto c01_07ed;

c01_07ed:;

	i8 v9296 = (i8)(intptr_t)(ws+72);
	i8 v9297 = *(i8*)(intptr_t)v9296;
	i2 v9298 = *(i2*)(intptr_t)v9297;
	*(i2*)(intptr_t)(ws+3480) = v9298;
	i8 v9299 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9299)();

	i8 v9300 = *(i8*)(intptr_t)(ws+3488);
	i8 v9301 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9301 = v9300;

	i8 v9302 = (i8)(intptr_t)(ws+3392);
	i8 v9303 = *(i8*)(intptr_t)v9302;
	*(i8*)(intptr_t)(ws+3496) = v9303;
	i8 v9304 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9304)();

c01_07ee:;

c01_07e8:;

	i8 v9305 = (i8)(intptr_t)(ws+72);
	i8 v9306 = *(i8*)(intptr_t)v9305;
	i8 v9307 = (0U+v9306)+(i8)(+2);
	i2 v9308 = *(i2*)(intptr_t)v9307;
	*(i2*)(intptr_t)(ws+3480) = v9308;
	i8 v9309 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9309)();

	i8 v9310 = *(i8*)(intptr_t)(ws+3488);
	i8 v9311 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9311 = v9310;

	i8 v9312 = (i8)(intptr_t)(ws+3400);
	i8 v9313 = *(i8*)(intptr_t)v9312;
	*(i8*)(intptr_t)(ws+3496) = v9313;
	i8 v9314 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9314)();

	i8 v9315 = (i8)(intptr_t)(ws+72);
	i8 v9316 = *(i8*)(intptr_t)v9315;
	i8 v9317 = (0U+v9316)+(i8)(+16);
	i1 v9318 = *(i1*)(intptr_t)v9317;
	*(i1*)(intptr_t)(ws+3424) = v9318;
	i8 v9319 = (i8)(intptr_t)(f160_MidEndcase);

	((void(*)(void))(intptr_t)v9319)();

	i8 v9320 = *(i8*)(intptr_t)(ws+3432);
	i8 v9321 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9321 = v9320;

	i8 v9322 = (i8)(intptr_t)(ws+3408);
	i8 v9323 = *(i8*)(intptr_t)v9322;
	*(i8*)(intptr_t)(ws+3496) = v9323;
	i8 v9324 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9324)();

	i8 v9325 = (i8)(intptr_t)(ws+72);
	i8 v9326 = *(i8*)(intptr_t)v9325;
	i8 v9327 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9327 = v9326;

	i8 v9328 = (i8)(intptr_t)(ws+3416);
	i8 v9329 = *(i8*)(intptr_t)v9328;
	i8 v9330 = (0U+v9329)+(i8)(+8);
	i8 v9331 = *(i8*)(intptr_t)v9330;
	i8 v9332 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9332 = v9331;

	i8 v9333 = (i8)(intptr_t)(ws+3416);
	i8 v9334 = *(i8*)(intptr_t)v9333;
	*(i8*)(intptr_t)(ws+3712) = v9334;
	i8 v9335 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9335)();

	i1 v9336 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v9336;
	i8 v9337 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v9337;
	i8 v9338 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9338)();

	i1 v9339 = (i1)+65;
	*(i1*)(intptr_t)(ws+3504) = v9339;
	i8 v9340 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9340;
	i8 v9341 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9341)();

	i1 v9342 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v9342;
	i8 v9343 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9343;
	i8 v9344 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9344)();

}
	void f70_InternalAlloc(void);
	void f239_AllocLabel(void);
	void f231_IsNum(void);
const i1 c01_s0179[] = { 0x63,0x61,0x73,0x65,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x73,0x20,0x6f,0x6e,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f167_NodeWidth(void);
	void f159_MidStartcase(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_19 workspace at ws+3392 length ws+32
void f333_reduce_19(void) {

	i8 v9345 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v9345;
	i8 v9346 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9346)();

	i8 v9347 = *(i8*)(intptr_t)(ws+3680);
	i8 v9348 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9348 = v9347;

	i8 v9349 = (i8)(intptr_t)(ws+3392);
	i8 v9350 = *(i8*)(intptr_t)v9349;
	i8 v9351 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9351 = v9350;

	i8 v9352 = (i8)(intptr_t)(ws+72);
	i8 v9353 = *(i8*)(intptr_t)v9352;
	i8 v9354 = (i8)(intptr_t)(ws+3400);
	i8 v9355 = *(i8*)(intptr_t)v9354;
	i8 v9356 = (0U+v9355)+(i8)(+8);
	*(i8*)(intptr_t)v9356 = v9353;

	i8 v9357 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9357)();

	i2 v9358 = *(i2*)(intptr_t)(ws+3480);
	i8 v9359 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9359 = v9358;

	i8 v9360 = (i8)(intptr_t)(ws+3408);
	i2 v9361 = *(i2*)(intptr_t)v9360;
	i8 v9362 = (i8)(intptr_t)(ws+3400);
	i8 v9363 = *(i8*)(intptr_t)v9362;
	i8 v9364 = (0U+v9363)+(i8)(+2);
	*(i2*)(intptr_t)v9364 = v9361;

	i8 v9365 = (i8)(intptr_t)(ws+3400);
	i8 v9366 = *(i8*)(intptr_t)v9365;
	i8 v9367 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9367 = v9366;

	i8 v9368 = (i8)(intptr_t)(ws+3320);
	i8 v9369 = *(i8*)(intptr_t)v9368;
	i8 v9370 = (0U+v9369)+(i8)(+24);
	i8 v9371 = *(i8*)(intptr_t)v9370;
	*(i8*)(intptr_t)(ws+3568) = v9371;
	i8 v9372 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v9372)();

	i1 v9373 = *(i1*)(intptr_t)(ws+3576);
	i8 v9374 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v9374 = v9373;

	i8 v9375 = (i8)(intptr_t)(ws+3410);
	i1 v9376 = *(i1*)(intptr_t)v9375;
	i1 v9377 = (i1)+0;
	if (v9376==v9377) goto c01_07f3; else goto c01_07f4;

c01_07f3:;

	i8 v9378 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+3696) = v9378;
	i8 v9379 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9379)();

c01_07f4:;

c01_07f0:;

	i8 v9380 = (i8)(intptr_t)(ws+3320);
	i8 v9381 = *(i8*)(intptr_t)v9380;
	*(i8*)(intptr_t)(ws+3696) = v9381;
	i8 v9382 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v9382)();

	i1 v9383 = *(i1*)(intptr_t)(ws+3704);
	i8 v9384 = (i8)(intptr_t)(ws+3411);
	*(i1*)(intptr_t)v9384 = v9383;

	i8 v9385 = (i8)(intptr_t)(ws+3411);
	i1 v9386 = *(i1*)(intptr_t)v9385;
	i8 v9387 = (i8)(intptr_t)(ws+3400);
	i8 v9388 = *(i8*)(intptr_t)v9387;
	i8 v9389 = (0U+v9388)+(i8)(+16);
	*(i1*)(intptr_t)v9389 = v9386;

	i8 v9390 = (i8)(intptr_t)(ws+3400);
	i8 v9391 = *(i8*)(intptr_t)v9390;
	i8 v9392 = (0U+v9391)+(i8)(+16);
	i1 v9393 = *(i1*)(intptr_t)v9392;
	*(i1*)(intptr_t)(ws+3424) = v9393;
	i8 v9394 = (i8)(intptr_t)(ws+3320);
	i8 v9395 = *(i8*)(intptr_t)v9394;
	*(i8*)(intptr_t)(ws+3432) = v9395;
	i8 v9396 = (i8)(intptr_t)(f159_MidStartcase);

	((void(*)(void))(intptr_t)v9396)();

	i8 v9397 = *(i8*)(intptr_t)(ws+3440);
	i8 v9398 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9398 = v9397;

	i8 v9399 = (i8)(intptr_t)(ws+3416);
	i8 v9400 = *(i8*)(intptr_t)v9399;
	*(i8*)(intptr_t)(ws+3496) = v9400;
	i8 v9401 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9401)();

	i1 v9402 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v9402;
	i8 v9403 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9403;
	i8 v9404 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9404)();

}
const i1 c01_s017a[] = { 0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x6d,0x75,0x73,0x74,0x20,0x67,0x6f,0x20,0x6c,0x61,0x73,0x74,0 };
	void f77_SimpleError(void);
	void f115_MidJump(void);
	void f260_Generate(void);
	void f147_MidLabel(void);
	void f260_Generate(void);
	void f239_AllocLabel(void);
	void f131_MidWhencase(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_20 workspace at ws+3392 length ws+32
void f334_reduce_20(void) {

	i8 v9405 = (i8)(intptr_t)(ws+72);
	i8 v9406 = *(i8*)(intptr_t)v9405;
	i8 v9407 = (0U+v9406)+(i8)(+17);
	i1 v9408 = *(i1*)(intptr_t)v9407;
	i1 v9409 = (i1)+0;
	if (v9408==v9409) goto c01_07f9; else goto c01_07f8;

c01_07f8:;

	i8 v9410 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+3696) = v9410;
	i8 v9411 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9411)();

c01_07f9:;

c01_07f5:;

	i8 v9412 = (i8)(intptr_t)(ws+72);
	i8 v9413 = *(i8*)(intptr_t)v9412;
	i2 v9414 = *(i2*)(intptr_t)v9413;
	i2 v9415 = (i2)+0;
	if (v9414==v9415) goto c01_07fe; else goto c01_07fd;

c01_07fd:;

	i8 v9416 = (i8)(intptr_t)(ws+72);
	i8 v9417 = *(i8*)(intptr_t)v9416;
	i8 v9418 = (0U+v9417)+(i8)(+2);
	i2 v9419 = *(i2*)(intptr_t)v9418;
	*(i2*)(intptr_t)(ws+3424) = v9419;
	i8 v9420 = (i8)(intptr_t)(f115_MidJump);

	((void(*)(void))(intptr_t)v9420)();

	i8 v9421 = *(i8*)(intptr_t)(ws+3432);
	i8 v9422 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9422 = v9421;

	i8 v9423 = (i8)(intptr_t)(ws+3392);
	i8 v9424 = *(i8*)(intptr_t)v9423;
	*(i8*)(intptr_t)(ws+3496) = v9424;
	i8 v9425 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9425)();

	i8 v9426 = (i8)(intptr_t)(ws+72);
	i8 v9427 = *(i8*)(intptr_t)v9426;
	i2 v9428 = *(i2*)(intptr_t)v9427;
	*(i2*)(intptr_t)(ws+3480) = v9428;
	i8 v9429 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9429)();

	i8 v9430 = *(i8*)(intptr_t)(ws+3488);
	i8 v9431 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9431 = v9430;

	i8 v9432 = (i8)(intptr_t)(ws+3400);
	i8 v9433 = *(i8*)(intptr_t)v9432;
	*(i8*)(intptr_t)(ws+3496) = v9433;
	i8 v9434 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9434)();

c01_07fe:;

c01_07fa:;

	i8 v9435 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v9435)();

	i2 v9436 = *(i2*)(intptr_t)(ws+3480);
	i8 v9437 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v9437 = v9436;

	i8 v9438 = (i8)(intptr_t)(ws+3408);
	i2 v9439 = *(i2*)(intptr_t)v9438;
	i8 v9440 = (i8)(intptr_t)(ws+72);
	i8 v9441 = *(i8*)(intptr_t)v9440;
	*(i2*)(intptr_t)v9441 = v9439;

	i8 v9442 = (i8)(intptr_t)(ws+72);
	i8 v9443 = *(i8*)(intptr_t)v9442;
	i8 v9444 = (0U+v9443)+(i8)(+16);
	i1 v9445 = *(i1*)(intptr_t)v9444;
	*(i1*)(intptr_t)(ws+3424) = v9445;
	i8 v9446 = (i8)(intptr_t)(ws+3320);
	i4 v9447 = *(i4*)(intptr_t)v9446;
	*(i4*)(intptr_t)(ws+3428) = v9447;
	i8 v9448 = (i8)(intptr_t)(ws+72);
	i8 v9449 = *(i8*)(intptr_t)v9448;
	i2 v9450 = *(i2*)(intptr_t)v9449;
	*(i2*)(intptr_t)(ws+3432) = v9450;
	i8 v9451 = (i8)(intptr_t)(f131_MidWhencase);

	((void(*)(void))(intptr_t)v9451)();

	i8 v9452 = *(i8*)(intptr_t)(ws+3440);
	i8 v9453 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9453 = v9452;

	i8 v9454 = (i8)(intptr_t)(ws+3416);
	i8 v9455 = *(i8*)(intptr_t)v9454;
	*(i8*)(intptr_t)(ws+3496) = v9455;
	i8 v9456 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9456)();

	i1 v9457 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9457;
	i8 v9458 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9458;
	i8 v9459 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9459)();

}
const i1 c01_s017b[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f115_MidJump(void);
	void f260_Generate(void);
	void f147_MidLabel(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_21 workspace at ws+3392 length ws+16
void f335_reduce_21(void) {

	i8 v9460 = (i8)(intptr_t)(ws+72);
	i8 v9461 = *(i8*)(intptr_t)v9460;
	i8 v9462 = (0U+v9461)+(i8)(+17);
	i1 v9463 = *(i1*)(intptr_t)v9462;
	i1 v9464 = (i1)+0;
	if (v9463==v9464) goto c01_0803; else goto c01_0802;

c01_0802:;

	i8 v9465 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+3696) = v9465;
	i8 v9466 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9466)();

c01_0803:;

c01_07ff:;

	i8 v9467 = (i8)(intptr_t)(ws+72);
	i8 v9468 = *(i8*)(intptr_t)v9467;
	i2 v9469 = *(i2*)(intptr_t)v9468;
	i2 v9470 = (i2)+0;
	if (v9469==v9470) goto c01_0808; else goto c01_0807;

c01_0807:;

	i8 v9471 = (i8)(intptr_t)(ws+72);
	i8 v9472 = *(i8*)(intptr_t)v9471;
	i8 v9473 = (0U+v9472)+(i8)(+2);
	i2 v9474 = *(i2*)(intptr_t)v9473;
	*(i2*)(intptr_t)(ws+3424) = v9474;
	i8 v9475 = (i8)(intptr_t)(f115_MidJump);

	((void(*)(void))(intptr_t)v9475)();

	i8 v9476 = *(i8*)(intptr_t)(ws+3432);
	i8 v9477 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9477 = v9476;

	i8 v9478 = (i8)(intptr_t)(ws+3392);
	i8 v9479 = *(i8*)(intptr_t)v9478;
	*(i8*)(intptr_t)(ws+3496) = v9479;
	i8 v9480 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9480)();

	i8 v9481 = (i8)(intptr_t)(ws+72);
	i8 v9482 = *(i8*)(intptr_t)v9481;
	i2 v9483 = *(i2*)(intptr_t)v9482;
	*(i2*)(intptr_t)(ws+3480) = v9483;
	i8 v9484 = (i8)(intptr_t)(f147_MidLabel);

	((void(*)(void))(intptr_t)v9484)();

	i8 v9485 = *(i8*)(intptr_t)(ws+3488);
	i8 v9486 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9486 = v9485;

	i8 v9487 = (i8)(intptr_t)(ws+3400);
	i8 v9488 = *(i8*)(intptr_t)v9487;
	*(i8*)(intptr_t)(ws+3496) = v9488;
	i8 v9489 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v9489)();

c01_0808:;

c01_0804:;

	i2 v9490 = (i2)+0;
	i8 v9491 = (i8)(intptr_t)(ws+72);
	i8 v9492 = *(i8*)(intptr_t)v9491;
	*(i2*)(intptr_t)v9492 = v9490;

	i1 v9493 = (i1)+1;
	i8 v9494 = (i8)(intptr_t)(ws+72);
	i8 v9495 = *(i8*)(intptr_t)v9494;
	i8 v9496 = (0U+v9495)+(i8)(+17);
	*(i1*)(intptr_t)v9496 = v9493;

	i1 v9497 = (i1)+9;
	*(i1*)(intptr_t)(ws+3504) = v9497;
	i8 v9498 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9498;
	i8 v9499 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9499)();

	i1 v9500 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v9500;
	i8 v9501 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9501;
	i8 v9502 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9502)();

}
	void f305_yy_destructor(void);

// reduce_22 workspace at ws+3392 length ws+0
void f336_reduce_22(void) {

	i8 v9503 = (i8)(intptr_t)(ws+3320);
	i8 v9504 = *(i8*)(intptr_t)v9503;
	i8 v9505 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9505 = v9504;

	i1 v9506 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9506;
	i8 v9507 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9507;
	i8 v9508 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9508)();

}
	void f291_Negate(void);

// reduce_23 workspace at ws+3392 length ws+0
void f337_reduce_23(void) {

	i8 v9509 = (i8)(intptr_t)(ws+3312);
	i8 v9510 = *(i8*)(intptr_t)v9509;
	i8 v9511 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9511 = v9510;

	i8 v9512 = (i8)(intptr_t)(ws+3312);
	i8 v9513 = *(i8*)(intptr_t)v9512;
	*(i8*)(intptr_t)(ws+3392) = v9513;
	i8 v9514 = (i8)(intptr_t)(f291_Negate);

	((void(*)(void))(intptr_t)v9514)();

}
	void f105_MidBand(void);
	void f305_yy_destructor(void);

// reduce_24 workspace at ws+3392 length ws+8
void f338_reduce_24(void) {

	i8 v9515 = (i8)(intptr_t)(ws+3328);
	i8 v9516 = *(i8*)(intptr_t)v9515;
	*(i8*)(intptr_t)(ws+3400) = v9516;
	i8 v9517 = (i8)(intptr_t)(ws+3312);
	i8 v9518 = *(i8*)(intptr_t)v9517;
	*(i8*)(intptr_t)(ws+3408) = v9518;
	i2 v9519 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9519;
	i2 v9520 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9520;
	i2 v9521 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9521;
	i1 v9522 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9522;
	i8 v9523 = (i8)(intptr_t)(f105_MidBand);

	((void(*)(void))(intptr_t)v9523)();

	i8 v9524 = *(i8*)(intptr_t)(ws+3424);
	i8 v9525 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9525 = v9524;

	i8 v9526 = (i8)(intptr_t)(ws+3392);
	i8 v9527 = *(i8*)(intptr_t)v9526;
	i8 v9528 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9528 = v9527;

	i1 v9529 = (i1)+47;
	*(i1*)(intptr_t)(ws+3504) = v9529;
	i8 v9530 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9530;
	i8 v9531 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9531)();

}
	void f129_MidBor(void);
	void f305_yy_destructor(void);

// reduce_25 workspace at ws+3392 length ws+8
void f339_reduce_25(void) {

	i8 v9532 = (i8)(intptr_t)(ws+3328);
	i8 v9533 = *(i8*)(intptr_t)v9532;
	*(i8*)(intptr_t)(ws+3400) = v9533;
	i8 v9534 = (i8)(intptr_t)(ws+3312);
	i8 v9535 = *(i8*)(intptr_t)v9534;
	*(i8*)(intptr_t)(ws+3408) = v9535;
	i2 v9536 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v9536;
	i2 v9537 = (i2)+0;
	*(i2*)(intptr_t)(ws+3418) = v9537;
	i2 v9538 = (i2)+0;
	*(i2*)(intptr_t)(ws+3420) = v9538;
	i1 v9539 = (i1)+0;
	*(i1*)(intptr_t)(ws+3422) = v9539;
	i8 v9540 = (i8)(intptr_t)(f129_MidBor);

	((void(*)(void))(intptr_t)v9540)();

	i8 v9541 = *(i8*)(intptr_t)(ws+3424);
	i8 v9542 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9542 = v9541;

	i8 v9543 = (i8)(intptr_t)(ws+3392);
	i8 v9544 = *(i8*)(intptr_t)v9543;
	i8 v9545 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9545 = v9544;

	i1 v9546 = (i1)+48;
	*(i1*)(intptr_t)(ws+3504) = v9546;
	i8 v9547 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9547;
	i8 v9548 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9548)();

}
	void f292_ConditionalEq(void);
	void f305_yy_destructor(void);

// reduce_26 workspace at ws+3392 length ws+8
void f340_reduce_26(void) {

	i8 v9549 = (i8)(intptr_t)(ws+3328);
	i8 v9550 = *(i8*)(intptr_t)v9549;
	*(i8*)(intptr_t)(ws+3400) = v9550;
	i8 v9551 = (i8)(intptr_t)(ws+3312);
	i8 v9552 = *(i8*)(intptr_t)v9551;
	*(i8*)(intptr_t)(ws+3408) = v9552;
	i1 v9553 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9553;
	i8 v9554 = (i8)(intptr_t)(f292_ConditionalEq);

	((void(*)(void))(intptr_t)v9554)();

	i8 v9555 = *(i8*)(intptr_t)(ws+3424);
	i8 v9556 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9556 = v9555;

	i8 v9557 = (i8)(intptr_t)(ws+3392);
	i8 v9558 = *(i8*)(intptr_t)v9557;
	i8 v9559 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9559 = v9558;

	i1 v9560 = (i1)+55;
	*(i1*)(intptr_t)(ws+3504) = v9560;
	i8 v9561 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9561;
	i8 v9562 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9562)();

}
	void f292_ConditionalEq(void);
	void f305_yy_destructor(void);

// reduce_27 workspace at ws+3392 length ws+8
void f341_reduce_27(void) {

	i8 v9563 = (i8)(intptr_t)(ws+3328);
	i8 v9564 = *(i8*)(intptr_t)v9563;
	*(i8*)(intptr_t)(ws+3400) = v9564;
	i8 v9565 = (i8)(intptr_t)(ws+3312);
	i8 v9566 = *(i8*)(intptr_t)v9565;
	*(i8*)(intptr_t)(ws+3408) = v9566;
	i1 v9567 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9567;
	i8 v9568 = (i8)(intptr_t)(f292_ConditionalEq);

	((void(*)(void))(intptr_t)v9568)();

	i8 v9569 = *(i8*)(intptr_t)(ws+3424);
	i8 v9570 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9570 = v9569;

	i8 v9571 = (i8)(intptr_t)(ws+3392);
	i8 v9572 = *(i8*)(intptr_t)v9571;
	i8 v9573 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9573 = v9572;

	i1 v9574 = (i1)+56;
	*(i1*)(intptr_t)(ws+3504) = v9574;
	i8 v9575 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9575;
	i8 v9576 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9576)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_28 workspace at ws+3392 length ws+8
void f342_reduce_28(void) {

	i8 v9577 = (i8)(intptr_t)(ws+3328);
	i8 v9578 = *(i8*)(intptr_t)v9577;
	*(i8*)(intptr_t)(ws+3400) = v9578;
	i8 v9579 = (i8)(intptr_t)(ws+3312);
	i8 v9580 = *(i8*)(intptr_t)v9579;
	*(i8*)(intptr_t)(ws+3408) = v9580;
	i1 v9581 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9581;
	i8 v9582 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9582)();

	i8 v9583 = *(i8*)(intptr_t)(ws+3424);
	i8 v9584 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9584 = v9583;

	i8 v9585 = (i8)(intptr_t)(ws+3392);
	i8 v9586 = *(i8*)(intptr_t)v9585;
	i8 v9587 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9587 = v9586;

	i1 v9588 = (i1)+51;
	*(i1*)(intptr_t)(ws+3504) = v9588;
	i8 v9589 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9589;
	i8 v9590 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9590)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_29 workspace at ws+3392 length ws+8
void f343_reduce_29(void) {

	i8 v9591 = (i8)(intptr_t)(ws+3328);
	i8 v9592 = *(i8*)(intptr_t)v9591;
	*(i8*)(intptr_t)(ws+3400) = v9592;
	i8 v9593 = (i8)(intptr_t)(ws+3312);
	i8 v9594 = *(i8*)(intptr_t)v9593;
	*(i8*)(intptr_t)(ws+3408) = v9594;
	i1 v9595 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9595;
	i8 v9596 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9596)();

	i8 v9597 = *(i8*)(intptr_t)(ws+3424);
	i8 v9598 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9598 = v9597;

	i8 v9599 = (i8)(intptr_t)(ws+3392);
	i8 v9600 = *(i8*)(intptr_t)v9599;
	i8 v9601 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9601 = v9600;

	i1 v9602 = (i1)+54;
	*(i1*)(intptr_t)(ws+3504) = v9602;
	i8 v9603 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9603;
	i8 v9604 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9604)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_30 workspace at ws+3392 length ws+8
void f344_reduce_30(void) {

	i8 v9605 = (i8)(intptr_t)(ws+3312);
	i8 v9606 = *(i8*)(intptr_t)v9605;
	*(i8*)(intptr_t)(ws+3400) = v9606;
	i8 v9607 = (i8)(intptr_t)(ws+3328);
	i8 v9608 = *(i8*)(intptr_t)v9607;
	*(i8*)(intptr_t)(ws+3408) = v9608;
	i1 v9609 = (i1)+0;
	*(i1*)(intptr_t)(ws+3416) = v9609;
	i8 v9610 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9610)();

	i8 v9611 = *(i8*)(intptr_t)(ws+3424);
	i8 v9612 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9612 = v9611;

	i8 v9613 = (i8)(intptr_t)(ws+3392);
	i8 v9614 = *(i8*)(intptr_t)v9613;
	i8 v9615 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9615 = v9614;

	i1 v9616 = (i1)+53;
	*(i1*)(intptr_t)(ws+3504) = v9616;
	i8 v9617 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9617;
	i8 v9618 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9618)();

}
	void f293_ConditionalLt(void);
	void f305_yy_destructor(void);

// reduce_31 workspace at ws+3392 length ws+8
void f345_reduce_31(void) {

	i8 v9619 = (i8)(intptr_t)(ws+3312);
	i8 v9620 = *(i8*)(intptr_t)v9619;
	*(i8*)(intptr_t)(ws+3400) = v9620;
	i8 v9621 = (i8)(intptr_t)(ws+3328);
	i8 v9622 = *(i8*)(intptr_t)v9621;
	*(i8*)(intptr_t)(ws+3408) = v9622;
	i1 v9623 = (i1)+1;
	*(i1*)(intptr_t)(ws+3416) = v9623;
	i8 v9624 = (i8)(intptr_t)(f293_ConditionalLt);

	((void(*)(void))(intptr_t)v9624)();

	i8 v9625 = *(i8*)(intptr_t)(ws+3424);
	i8 v9626 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9626 = v9625;

	i8 v9627 = (i8)(intptr_t)(ws+3392);
	i8 v9628 = *(i8*)(intptr_t)v9627;
	i8 v9629 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9629 = v9628;

	i1 v9630 = (i1)+52;
	*(i1*)(intptr_t)(ws+3504) = v9630;
	i8 v9631 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9631;
	i8 v9632 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9632)();

}
	void f140_MidConstant(void);

// reduce_32 workspace at ws+3392 length ws+8
void f346_reduce_32(void) {

	i8 v9633 = (i8)(intptr_t)(ws+3312);
	i4 v9634 = *(i4*)(intptr_t)v9633;
	*(i4*)(intptr_t)(ws+3624) = v9634;
	i8 v9635 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v9635)();

	i8 v9636 = *(i8*)(intptr_t)(ws+3632);
	i8 v9637 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9637 = v9636;

	i8 v9638 = (i8)(intptr_t)(ws+3392);
	i8 v9639 = *(i8*)(intptr_t)v9638;
	i8 v9640 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9640 = v9639;

}
	void f305_yy_destructor(void);

// reduce_33 workspace at ws+3392 length ws+0
void f347_reduce_33(void) {

	i8 v9641 = (i8)(intptr_t)(ws+3320);
	i8 v9642 = *(i8*)(intptr_t)v9641;
	i8 v9643 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9643 = v9642;

	i1 v9644 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v9644;
	i8 v9645 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v9645;
	i8 v9646 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9646)();

}
	void f140_MidConstant(void);

// reduce_34 workspace at ws+3392 length ws+8
void f348_reduce_34(void) {

	i4 v9647 = (i4)+0;
	*(i4*)(intptr_t)(ws+3624) = v9647;
	i8 v9648 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v9648)();

	i8 v9649 = *(i8*)(intptr_t)(ws+3632);
	i8 v9650 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9650 = v9649;

	i8 v9651 = (i8)(intptr_t)(ws+3392);
	i8 v9652 = *(i8*)(intptr_t)v9651;
	i8 v9653 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9653 = v9652;

}

// reduce_35 workspace at ws+3392 length ws+0
void f349_reduce_35(void) {

	i8 v9654 = (i8)(intptr_t)(ws+3312);
	i8 v9655 = *(i8*)(intptr_t)v9654;
	i8 v9656 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9656 = v9655;

}
	void f280_Expr1Simple(void);

// reduce_36 workspace at ws+3392 length ws+8
void f350_reduce_36(void) {

	i1 v9657 = (i1)+111;
	*(i1*)(intptr_t)(ws+3400) = v9657;
	i8 v9658 = (i8)(intptr_t)(ws+3312);
	i8 v9659 = *(i8*)(intptr_t)v9658;
	*(i8*)(intptr_t)(ws+3408) = v9659;
	i8 v9660 = (i8)(intptr_t)(f280_Expr1Simple);

	((void(*)(void))(intptr_t)v9660)();

	i8 v9661 = *(i8*)(intptr_t)(ws+3416);
	i8 v9662 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9662 = v9661;

	i8 v9663 = (i8)(intptr_t)(ws+3392);
	i8 v9664 = *(i8*)(intptr_t)v9663;
	i8 v9665 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9665 = v9664;

}
	void f280_Expr1Simple(void);

// reduce_37 workspace at ws+3392 length ws+8
void f351_reduce_37(void) {

	i1 v9666 = (i1)+106;
	*(i1*)(intptr_t)(ws+3400) = v9666;
	i8 v9667 = (i8)(intptr_t)(ws+3312);
	i8 v9668 = *(i8*)(intptr_t)v9667;
	*(i8*)(intptr_t)(ws+3408) = v9668;
	i8 v9669 = (i8)(intptr_t)(f280_Expr1Simple);

	((void(*)(void))(intptr_t)v9669)();

	i8 v9670 = *(i8*)(intptr_t)(ws+3416);
	i8 v9671 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9671 = v9670;

	i8 v9672 = (i8)(intptr_t)(ws+3392);
	i8 v9673 = *(i8*)(intptr_t)v9672;
	i8 v9674 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9674 = v9673;

}
	void f281_ExprAdd(void);
	void f305_yy_destructor(void);

// reduce_38 workspace at ws+3392 length ws+8
void f352_reduce_38(void) {

	i8 v9675 = (i8)(intptr_t)(ws+3328);
	i8 v9676 = *(i8*)(intptr_t)v9675;
	*(i8*)(intptr_t)(ws+3400) = v9676;
	i8 v9677 = (i8)(intptr_t)(ws+3312);
	i8 v9678 = *(i8*)(intptr_t)v9677;
	*(i8*)(intptr_t)(ws+3408) = v9678;
	i8 v9679 = (i8)(intptr_t)(f281_ExprAdd);

	((void(*)(void))(intptr_t)v9679)();

	i8 v9680 = *(i8*)(intptr_t)(ws+3416);
	i8 v9681 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9681 = v9680;

	i8 v9682 = (i8)(intptr_t)(ws+3392);
	i8 v9683 = *(i8*)(intptr_t)v9682;
	i8 v9684 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9684 = v9683;

	i1 v9685 = (i1)+19;
	*(i1*)(intptr_t)(ws+3504) = v9685;
	i8 v9686 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9686;
	i8 v9687 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9687)();

}
	void f283_ExprSub(void);
	void f305_yy_destructor(void);

// reduce_39 workspace at ws+3392 length ws+8
void f353_reduce_39(void) {

	i8 v9688 = (i8)(intptr_t)(ws+3328);
	i8 v9689 = *(i8*)(intptr_t)v9688;
	*(i8*)(intptr_t)(ws+3400) = v9689;
	i8 v9690 = (i8)(intptr_t)(ws+3312);
	i8 v9691 = *(i8*)(intptr_t)v9690;
	*(i8*)(intptr_t)(ws+3408) = v9691;
	i8 v9692 = (i8)(intptr_t)(f283_ExprSub);

	((void(*)(void))(intptr_t)v9692)();

	i8 v9693 = *(i8*)(intptr_t)(ws+3416);
	i8 v9694 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9694 = v9693;

	i8 v9695 = (i8)(intptr_t)(ws+3392);
	i8 v9696 = *(i8*)(intptr_t)v9695;
	i8 v9697 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9697 = v9696;

	i1 v9698 = (i1)+14;
	*(i1*)(intptr_t)(ws+3504) = v9698;
	i8 v9699 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9699;
	i8 v9700 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9700)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_40 workspace at ws+3392 length ws+8
void f354_reduce_40(void) {

	i1 v9701 = (i1)+161;
	*(i1*)(intptr_t)(ws+3400) = v9701;
	i1 v9702 = (i1)+161;
	*(i1*)(intptr_t)(ws+3401) = v9702;
	i8 v9703 = (i8)(intptr_t)(ws+3328);
	i8 v9704 = *(i8*)(intptr_t)v9703;
	*(i8*)(intptr_t)(ws+3408) = v9704;
	i8 v9705 = (i8)(intptr_t)(ws+3312);
	i8 v9706 = *(i8*)(intptr_t)v9705;
	*(i8*)(intptr_t)(ws+3416) = v9706;
	i8 v9707 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9707)();

	i8 v9708 = *(i8*)(intptr_t)(ws+3424);
	i8 v9709 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9709 = v9708;

	i8 v9710 = (i8)(intptr_t)(ws+3392);
	i8 v9711 = *(i8*)(intptr_t)v9710;
	i8 v9712 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9712 = v9711;

	i1 v9713 = (i1)+24;
	*(i1*)(intptr_t)(ws+3504) = v9713;
	i8 v9714 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9714;
	i8 v9715 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9715)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_41 workspace at ws+3392 length ws+8
void f355_reduce_41(void) {

	i1 v9716 = (i1)+141;
	*(i1*)(intptr_t)(ws+3400) = v9716;
	i1 v9717 = (i1)+136;
	*(i1*)(intptr_t)(ws+3401) = v9717;
	i8 v9718 = (i8)(intptr_t)(ws+3328);
	i8 v9719 = *(i8*)(intptr_t)v9718;
	*(i8*)(intptr_t)(ws+3408) = v9719;
	i8 v9720 = (i8)(intptr_t)(ws+3312);
	i8 v9721 = *(i8*)(intptr_t)v9720;
	*(i8*)(intptr_t)(ws+3416) = v9721;
	i8 v9722 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9722)();

	i8 v9723 = *(i8*)(intptr_t)(ws+3424);
	i8 v9724 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9724 = v9723;

	i8 v9725 = (i8)(intptr_t)(ws+3392);
	i8 v9726 = *(i8*)(intptr_t)v9725;
	i8 v9727 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9727 = v9726;

	i1 v9728 = (i1)+23;
	*(i1*)(intptr_t)(ws+3504) = v9728;
	i8 v9729 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9729;
	i8 v9730 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9730)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_42 workspace at ws+3392 length ws+8
void f356_reduce_42(void) {

	i1 v9731 = (i1)+151;
	*(i1*)(intptr_t)(ws+3400) = v9731;
	i1 v9732 = (i1)+146;
	*(i1*)(intptr_t)(ws+3401) = v9732;
	i8 v9733 = (i8)(intptr_t)(ws+3328);
	i8 v9734 = *(i8*)(intptr_t)v9733;
	*(i8*)(intptr_t)(ws+3408) = v9734;
	i8 v9735 = (i8)(intptr_t)(ws+3312);
	i8 v9736 = *(i8*)(intptr_t)v9735;
	*(i8*)(intptr_t)(ws+3416) = v9736;
	i8 v9737 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9737)();

	i8 v9738 = *(i8*)(intptr_t)(ws+3424);
	i8 v9739 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9739 = v9738;

	i8 v9740 = (i8)(intptr_t)(ws+3392);
	i8 v9741 = *(i8*)(intptr_t)v9740;
	i8 v9742 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9742 = v9741;

	i1 v9743 = (i1)+18;
	*(i1*)(intptr_t)(ws+3504) = v9743;
	i8 v9744 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9744;
	i8 v9745 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9745)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_43 workspace at ws+3392 length ws+8
void f357_reduce_43(void) {

	i1 v9746 = (i1)+176;
	*(i1*)(intptr_t)(ws+3400) = v9746;
	i1 v9747 = (i1)+176;
	*(i1*)(intptr_t)(ws+3401) = v9747;
	i8 v9748 = (i8)(intptr_t)(ws+3328);
	i8 v9749 = *(i8*)(intptr_t)v9748;
	*(i8*)(intptr_t)(ws+3408) = v9749;
	i8 v9750 = (i8)(intptr_t)(ws+3312);
	i8 v9751 = *(i8*)(intptr_t)v9750;
	*(i8*)(intptr_t)(ws+3416) = v9751;
	i8 v9752 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9752)();

	i8 v9753 = *(i8*)(intptr_t)(ws+3424);
	i8 v9754 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9754 = v9753;

	i8 v9755 = (i8)(intptr_t)(ws+3392);
	i8 v9756 = *(i8*)(intptr_t)v9755;
	i8 v9757 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9757 = v9756;

	i1 v9758 = (i1)+50;
	*(i1*)(intptr_t)(ws+3504) = v9758;
	i8 v9759 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9759;
	i8 v9760 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9760)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_44 workspace at ws+3392 length ws+8
void f358_reduce_44(void) {

	i1 v9761 = (i1)+166;
	*(i1*)(intptr_t)(ws+3400) = v9761;
	i1 v9762 = (i1)+166;
	*(i1*)(intptr_t)(ws+3401) = v9762;
	i8 v9763 = (i8)(intptr_t)(ws+3328);
	i8 v9764 = *(i8*)(intptr_t)v9763;
	*(i8*)(intptr_t)(ws+3408) = v9764;
	i8 v9765 = (i8)(intptr_t)(ws+3312);
	i8 v9766 = *(i8*)(intptr_t)v9765;
	*(i8*)(intptr_t)(ws+3416) = v9766;
	i8 v9767 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9767)();

	i8 v9768 = *(i8*)(intptr_t)(ws+3424);
	i8 v9769 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9769 = v9768;

	i8 v9770 = (i8)(intptr_t)(ws+3392);
	i8 v9771 = *(i8*)(intptr_t)v9770;
	i8 v9772 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9772 = v9771;

	i1 v9773 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9773;
	i8 v9774 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9774;
	i8 v9775 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9775)();

}
	void f285_Expr2Simple(void);
	void f305_yy_destructor(void);

// reduce_45 workspace at ws+3392 length ws+8
void f359_reduce_45(void) {

	i1 v9776 = (i1)+171;
	*(i1*)(intptr_t)(ws+3400) = v9776;
	i1 v9777 = (i1)+171;
	*(i1*)(intptr_t)(ws+3401) = v9777;
	i8 v9778 = (i8)(intptr_t)(ws+3328);
	i8 v9779 = *(i8*)(intptr_t)v9778;
	*(i8*)(intptr_t)(ws+3408) = v9779;
	i8 v9780 = (i8)(intptr_t)(ws+3312);
	i8 v9781 = *(i8*)(intptr_t)v9780;
	*(i8*)(intptr_t)(ws+3416) = v9781;
	i8 v9782 = (i8)(intptr_t)(f285_Expr2Simple);

	((void(*)(void))(intptr_t)v9782)();

	i8 v9783 = *(i8*)(intptr_t)(ws+3424);
	i8 v9784 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9784 = v9783;

	i8 v9785 = (i8)(intptr_t)(ws+3392);
	i8 v9786 = *(i8*)(intptr_t)v9785;
	i8 v9787 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9787 = v9786;

	i1 v9788 = (i1)+49;
	*(i1*)(intptr_t)(ws+3504) = v9788;
	i8 v9789 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9789;
	i8 v9790 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9790)();

}
	void f288_ExprShift(void);
	void f305_yy_destructor(void);

// reduce_46 workspace at ws+3392 length ws+8
void f360_reduce_46(void) {

	i1 v9791 = (i1)+116;
	*(i1*)(intptr_t)(ws+3400) = v9791;
	i1 v9792 = (i1)+116;
	*(i1*)(intptr_t)(ws+3401) = v9792;
	i8 v9793 = (i8)(intptr_t)(ws+3328);
	i8 v9794 = *(i8*)(intptr_t)v9793;
	*(i8*)(intptr_t)(ws+3408) = v9794;
	i8 v9795 = (i8)(intptr_t)(ws+3312);
	i8 v9796 = *(i8*)(intptr_t)v9795;
	*(i8*)(intptr_t)(ws+3416) = v9796;
	i8 v9797 = (i8)(intptr_t)(f288_ExprShift);

	((void(*)(void))(intptr_t)v9797)();

	i8 v9798 = *(i8*)(intptr_t)(ws+3424);
	i8 v9799 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9799 = v9798;

	i8 v9800 = (i8)(intptr_t)(ws+3392);
	i8 v9801 = *(i8*)(intptr_t)v9800;
	i8 v9802 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9802 = v9801;

	i1 v9803 = (i1)+57;
	*(i1*)(intptr_t)(ws+3504) = v9803;
	i8 v9804 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9804;
	i8 v9805 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9805)();

}
	void f288_ExprShift(void);
	void f305_yy_destructor(void);

// reduce_47 workspace at ws+3392 length ws+8
void f361_reduce_47(void) {

	i1 v9806 = (i1)+126;
	*(i1*)(intptr_t)(ws+3400) = v9806;
	i1 v9807 = (i1)+121;
	*(i1*)(intptr_t)(ws+3401) = v9807;
	i8 v9808 = (i8)(intptr_t)(ws+3328);
	i8 v9809 = *(i8*)(intptr_t)v9808;
	*(i8*)(intptr_t)(ws+3408) = v9809;
	i8 v9810 = (i8)(intptr_t)(ws+3312);
	i8 v9811 = *(i8*)(intptr_t)v9810;
	*(i8*)(intptr_t)(ws+3416) = v9811;
	i8 v9812 = (i8)(intptr_t)(f288_ExprShift);

	((void(*)(void))(intptr_t)v9812)();

	i8 v9813 = *(i8*)(intptr_t)(ws+3424);
	i8 v9814 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9814 = v9813;

	i8 v9815 = (i8)(intptr_t)(ws+3392);
	i8 v9816 = *(i8*)(intptr_t)v9815;
	i8 v9817 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9817 = v9816;

	i1 v9818 = (i1)+58;
	*(i1*)(intptr_t)(ws+3504) = v9818;
	i8 v9819 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9819;
	i8 v9820 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9820)();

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

	i8 v9821 = (i8)(intptr_t)(ws+3312);
	i8 v9822 = *(i8*)(intptr_t)v9821;
	*(i8*)(intptr_t)(ws+3544) = v9822;
	i8 v9823 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v9823)();

	i8 v9824 = (i8)(intptr_t)(ws+3328);
	i8 v9825 = *(i8*)(intptr_t)v9824;
	i8 v9826 = (0U+v9825)+(i8)(+24);
	i8 v9827 = *(i8*)(intptr_t)v9826;
	i8 v9828 = (i8)+0;
	if (v9827==v9828) goto c01_080f; else goto c01_0810;

c01_0810:;

	i8 v9829 = (i8)(intptr_t)(ws+3328);
	i8 v9830 = *(i8*)(intptr_t)v9829;
	i8 v9831 = (0U+v9830)+(i8)(+24);
	i8 v9832 = *(i8*)(intptr_t)v9831;
	i8 v9833 = (0U+v9832)+(i8)(+48);
	i2 v9834 = *(i2*)(intptr_t)v9833;
	i8 v9835 = (i8)(intptr_t)(ws+3312);
	i8 v9836 = *(i8*)(intptr_t)v9835;
	i8 v9837 = (0U+v9836)+(i8)(+48);
	i2 v9838 = *(i2*)(intptr_t)v9837;
	if (v9834==v9838) goto c01_080f; else goto c01_080e;

c01_080e:;

	i8 v9839 = (i8)(intptr_t)(ws+3328);
	i8 v9840 = *(i8*)(intptr_t)v9839;
	i8 v9841 = (0U+v9840)+(i8)(+24);
	i8 v9842 = *(i8*)(intptr_t)v9841;
	*(i8*)(intptr_t)(ws+3568) = v9842;
	i8 v9843 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9843)();

	i1 v9844 = *(i1*)(intptr_t)(ws+3576);
	i8 v9845 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9845 = v9844;

	i8 v9846 = (i8)(intptr_t)(ws+3312);
	i8 v9847 = *(i8*)(intptr_t)v9846;
	*(i8*)(intptr_t)(ws+3568) = v9847;
	i8 v9848 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9848)();

	i1 v9849 = *(i1*)(intptr_t)(ws+3576);
	i8 v9850 = (i8)(intptr_t)(ws+3393);
	*(i1*)(intptr_t)v9850 = v9849;

	i8 v9851 = (i8)(intptr_t)(ws+3328);
	i8 v9852 = *(i8*)(intptr_t)v9851;
	i8 v9853 = (0U+v9852)+(i8)(+48);
	i1 v9854 = *(i1*)(intptr_t)v9853;
	i1 v9855 = (i1)+40;
	if (v9854==v9855) goto c01_0819; else goto c01_081a;

c01_081a:;

	i8 v9856 = (i8)(intptr_t)(ws+3392);
	i1 v9857 = *(i1*)(intptr_t)v9856;
	i1 v9858 = (i1)+0;
	if (v9857==v9858) goto c01_081b; else goto c01_0818;

c01_081b:;

	i8 v9859 = (i8)(intptr_t)(ws+3393);
	i1 v9860 = *(i1*)(intptr_t)v9859;
	i1 v9861 = (i1)+0;
	if (v9860==v9861) goto c01_0819; else goto c01_0818;

c01_0818:;

	i8 v9862 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+3696) = v9862;
	i8 v9863 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9863)();

c01_0819:;

c01_0811:;

	i8 v9864 = (i8)(intptr_t)(ws+3328);
	i8 v9865 = *(i8*)(intptr_t)v9864;
	i8 v9866 = (0U+v9865)+(i8)(+24);
	i8 v9867 = *(i8*)(intptr_t)v9866;
	*(i8*)(intptr_t)(ws+3480) = v9867;
	i8 v9868 = (i8)(intptr_t)(f232_IsSNum);

	((void(*)(void))(intptr_t)v9868)();

	i1 v9869 = *(i1*)(intptr_t)(ws+3488);
	i8 v9870 = (i8)(intptr_t)(ws+3394);
	*(i1*)(intptr_t)v9870 = v9869;

	i8 v9871 = (i8)(intptr_t)(ws+3312);
	i8 v9872 = *(i8*)(intptr_t)v9871;
	i8 v9873 = (0U+v9872)+(i8)(+48);
	i2 v9874 = *(i2*)(intptr_t)v9873;
	i1 v9875 = v9874;
	*(i1*)(intptr_t)(ws+3504) = v9875;
	i8 v9876 = (i8)(intptr_t)(ws+3328);
	i8 v9877 = *(i8*)(intptr_t)v9876;
	*(i8*)(intptr_t)(ws+3512) = v9877;
	i8 v9878 = (i8)(intptr_t)(ws+3394);
	i1 v9879 = *(i1*)(intptr_t)v9878;
	*(i1*)(intptr_t)(ws+3520) = v9879;
	i8 v9880 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v9880)();

	i8 v9881 = *(i8*)(intptr_t)(ws+3528);
	i8 v9882 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9882 = v9881;

	i8 v9883 = (i8)(intptr_t)(ws+3400);
	i8 v9884 = *(i8*)(intptr_t)v9883;
	i8 v9885 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9885 = v9884;

	goto c01_0809;

c01_080f:;

	i8 v9886 = (i8)(intptr_t)(ws+3328);
	i8 v9887 = *(i8*)(intptr_t)v9886;
	i8 v9888 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9888 = v9887;

c01_0809:;

	i8 v9889 = (i8)(intptr_t)(ws+3312);
	i8 v9890 = *(i8*)(intptr_t)v9889;
	i8 v9891 = (i8)(intptr_t)(ws+3304);
	i8 v9892 = *(i8*)(intptr_t)v9891;
	i8 v9893 = (0U+v9892)+(i8)(+24);
	*(i8*)(intptr_t)v9893 = v9890;

	i8 v9894 = (i8)(intptr_t)(ws+3304);
	i8 v9895 = *(i8*)(intptr_t)v9894;
	i8 v9896 = (0U+v9895)+(i8)(+48);
	i1 v9897 = *(i1*)(intptr_t)v9896;
	i1 v9898 = (i1)+40;
	if (v9897==v9898) goto c01_081f; else goto c01_0820;

c01_081f:;

	i8 v9899 = (i8)(intptr_t)(ws+3304);
	i8 v9900 = *(i8*)(intptr_t)v9899;
	i4 v9901 = *(i4*)(intptr_t)v9900;
	*(i4*)(intptr_t)(ws+3696) = v9901;
	i8 v9902 = (i8)(intptr_t)(ws+3312);
	i8 v9903 = *(i8*)(intptr_t)v9902;
	*(i8*)(intptr_t)(ws+3704) = v9903;
	i8 v9904 = (i8)(intptr_t)(f168_NarrowConstant);

	((void(*)(void))(intptr_t)v9904)();

	i4 v9905 = *(i4*)(intptr_t)(ws+3712);
	i8 v9906 = (i8)(intptr_t)(ws+3408);
	*(i4*)(intptr_t)v9906 = v9905;

	i8 v9907 = (i8)(intptr_t)(ws+3408);
	i4 v9908 = *(i4*)(intptr_t)v9907;
	i8 v9909 = (i8)(intptr_t)(ws+3304);
	i8 v9910 = *(i8*)(intptr_t)v9909;
	*(i4*)(intptr_t)v9910 = v9908;

c01_0820:;

c01_081c:;

	i1 v9911 = (i1)+59;
	*(i1*)(intptr_t)(ws+3504) = v9911;
	i8 v9912 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9912;
	i8 v9913 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9913)();

}
	void f236_UndoLValue(void);
	void f233_IsScalar(void);
const i1 c01_s017d[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x74,0x61,0x6b,0x65,0x20,0x74,0x68,0x65,0x20,0x61,0x64,0x64,0x72,0x65,0x73,0x73,0x20,0x6f,0x66,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0 };
	void f77_SimpleError(void);

// reduce_49 workspace at ws+3392 length ws+17
void f363_reduce_49(void) {

	i8 v9914 = (i8)(intptr_t)(ws+3312);
	i8 v9915 = *(i8*)(intptr_t)v9914;
	*(i8*)(intptr_t)(ws+3440) = v9915;
	i8 v9916 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v9916)();

	i8 v9917 = *(i8*)(intptr_t)(ws+3448);
	i8 v9918 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9918 = v9917;

	i8 v9919 = (i8)(intptr_t)(ws+3392);
	i8 v9920 = *(i8*)(intptr_t)v9919;
	i8 v9921 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9921 = v9920;

	i8 v9922 = (i8)(intptr_t)(ws+3304);
	i8 v9923 = *(i8*)(intptr_t)v9922;
	i8 v9924 = (0U+v9923)+(i8)(+48);
	i1 v9925 = *(i1*)(intptr_t)v9924;
	i1 v9926 = (i1)+42;
	if (v9925==v9926) goto c01_0824; else goto c01_0825;

c01_0824:;

	i8 v9927 = (i8)(intptr_t)(ws+3304);
	i8 v9928 = *(i8*)(intptr_t)v9927;
	i8 v9929 = *(i8*)(intptr_t)v9928;
	i8 v9930 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9930 = v9929;

	i8 v9931 = (i8)(intptr_t)(ws+3400);
	i8 v9932 = *(i8*)(intptr_t)v9931;
	i8 v9933 = *(i8*)(intptr_t)v9932;
	i8 v9934 = *(i8*)(intptr_t)v9933;
	*(i8*)(intptr_t)(ws+3552) = v9934;
	i8 v9935 = (i8)(intptr_t)(f233_IsScalar);

	((void(*)(void))(intptr_t)v9935)();

	i1 v9936 = *(i1*)(intptr_t)(ws+3560);
	i8 v9937 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v9937 = v9936;

	i8 v9938 = (i8)(intptr_t)(ws+3408);
	i1 v9939 = *(i1*)(intptr_t)v9938;
	i1 v9940 = (i1)+0;
	if (v9939==v9940) goto c01_082a; else goto c01_0829;

c01_0829:;

	i8 v9941 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+3696) = v9941;
	i8 v9942 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9942)();

c01_082a:;

c01_0826:;

c01_0825:;

c01_0821:;

}
	void f236_UndoLValue(void);
	void f305_yy_destructor(void);

// reduce_50 workspace at ws+3392 length ws+8
void f364_reduce_50(void) {

	i8 v9943 = (i8)(intptr_t)(ws+3312);
	i8 v9944 = *(i8*)(intptr_t)v9943;
	*(i8*)(intptr_t)(ws+3440) = v9944;
	i8 v9945 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v9945)();

	i8 v9946 = *(i8*)(intptr_t)(ws+3448);
	i8 v9947 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v9947 = v9946;

	i8 v9948 = (i8)(intptr_t)(ws+3392);
	i8 v9949 = *(i8*)(intptr_t)v9948;
	i8 v9950 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9950 = v9949;

	i1 v9951 = (i1)+60;
	*(i1*)(intptr_t)(ws+3504) = v9951;
	i8 v9952 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v9952;
	i8 v9953 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v9953)();

}
	void f69_IsPtr(void);
	void f294_parser_i_bad_next_prev(void);
	void f140_MidConstant(void);
	void f175_MidC2Op(void);

// reduce_51 workspace at ws+3392 length ws+24
void f365_reduce_51(void) {

	i8 v9954 = (i8)(intptr_t)(ws+3312);
	i8 v9955 = *(i8*)(intptr_t)v9954;
	i8 v9956 = (0U+v9955)+(i8)(+24);
	i8 v9957 = *(i8*)(intptr_t)v9956;
	*(i8*)(intptr_t)(ws+3568) = v9957;
	i8 v9958 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9958)();

	i1 v9959 = *(i1*)(intptr_t)(ws+3576);
	i8 v9960 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v9960 = v9959;

	i8 v9961 = (i8)(intptr_t)(ws+3392);
	i1 v9962 = *(i1*)(intptr_t)v9961;
	i1 v9963 = (i1)+0;
	if (v9962==v9963) goto c01_082e; else goto c01_082f;

c01_082e:;

	i8 v9964 = (i8)(intptr_t)(f294_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v9964)();

c01_082f:;

c01_082b:;

	i8 v9965 = (i8)(intptr_t)(ws+3312);
	i8 v9966 = *(i8*)(intptr_t)v9965;
	i8 v9967 = (0U+v9966)+(i8)(+24);
	i8 v9968 = *(i8*)(intptr_t)v9967;
	i8 v9969 = *(i8*)(intptr_t)v9968;
	i8 v9970 = (0U+v9969)+(i8)(+50);
	i2 v9971 = *(i2*)(intptr_t)v9970;
	i4 v9972 = v9971;
	*(i4*)(intptr_t)(ws+3624) = v9972;
	i8 v9973 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v9973)();

	i8 v9974 = *(i8*)(intptr_t)(ws+3632);
	i8 v9975 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9975 = v9974;

	i1 v9976 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v9976;
	i8 v9977 = (i8)(intptr_t)(ws+1536);
	i8 v9978 = *(i8*)(intptr_t)v9977;
	i8 v9979 = (0U+v9978)+(i8)(+48);
	i2 v9980 = *(i2*)(intptr_t)v9979;
	i1 v9981 = v9980;
	*(i1*)(intptr_t)(ws+3505) = v9981;
	i8 v9982 = (i8)(intptr_t)(ws+3312);
	i8 v9983 = *(i8*)(intptr_t)v9982;
	*(i8*)(intptr_t)(ws+3512) = v9983;
	i8 v9984 = (i8)(intptr_t)(ws+3400);
	i8 v9985 = *(i8*)(intptr_t)v9984;
	*(i8*)(intptr_t)(ws+3520) = v9985;
	i8 v9986 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v9986)();

	i8 v9987 = *(i8*)(intptr_t)(ws+3528);
	i8 v9988 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9988 = v9987;

	i8 v9989 = (i8)(intptr_t)(ws+3408);
	i8 v9990 = *(i8*)(intptr_t)v9989;
	i8 v9991 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v9991 = v9990;

	i8 v9992 = (i8)(intptr_t)(ws+3312);
	i8 v9993 = *(i8*)(intptr_t)v9992;
	i8 v9994 = (0U+v9993)+(i8)(+24);
	i8 v9995 = *(i8*)(intptr_t)v9994;
	i8 v9996 = (i8)(intptr_t)(ws+3304);
	i8 v9997 = *(i8*)(intptr_t)v9996;
	i8 v9998 = (0U+v9997)+(i8)(+24);
	*(i8*)(intptr_t)v9998 = v9995;

}
	void f69_IsPtr(void);
	void f294_parser_i_bad_next_prev(void);
	void f140_MidConstant(void);
	void f175_MidC2Op(void);

// reduce_52 workspace at ws+3392 length ws+24
void f366_reduce_52(void) {

	i8 v9999 = (i8)(intptr_t)(ws+3312);
	i8 v10000 = *(i8*)(intptr_t)v9999;
	i8 v10001 = (0U+v10000)+(i8)(+24);
	i8 v10002 = *(i8*)(intptr_t)v10001;
	*(i8*)(intptr_t)(ws+3568) = v10002;
	i8 v10003 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10003)();

	i1 v10004 = *(i1*)(intptr_t)(ws+3576);
	i8 v10005 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10005 = v10004;

	i8 v10006 = (i8)(intptr_t)(ws+3392);
	i1 v10007 = *(i1*)(intptr_t)v10006;
	i1 v10008 = (i1)+0;
	if (v10007==v10008) goto c01_0833; else goto c01_0834;

c01_0833:;

	i8 v10009 = (i8)(intptr_t)(f294_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v10009)();

c01_0834:;

c01_0830:;

	i8 v10010 = (i8)(intptr_t)(ws+3312);
	i8 v10011 = *(i8*)(intptr_t)v10010;
	i8 v10012 = (0U+v10011)+(i8)(+24);
	i8 v10013 = *(i8*)(intptr_t)v10012;
	i8 v10014 = *(i8*)(intptr_t)v10013;
	i8 v10015 = (0U+v10014)+(i8)(+50);
	i2 v10016 = *(i2*)(intptr_t)v10015;
	i4 v10017 = v10016;
	*(i4*)(intptr_t)(ws+3624) = v10017;
	i8 v10018 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v10018)();

	i8 v10019 = *(i8*)(intptr_t)(ws+3632);
	i8 v10020 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10020 = v10019;

	i1 v10021 = (i1)+131;
	*(i1*)(intptr_t)(ws+3504) = v10021;
	i8 v10022 = (i8)(intptr_t)(ws+1536);
	i8 v10023 = *(i8*)(intptr_t)v10022;
	i8 v10024 = (0U+v10023)+(i8)(+48);
	i2 v10025 = *(i2*)(intptr_t)v10024;
	i1 v10026 = v10025;
	*(i1*)(intptr_t)(ws+3505) = v10026;
	i8 v10027 = (i8)(intptr_t)(ws+3312);
	i8 v10028 = *(i8*)(intptr_t)v10027;
	*(i8*)(intptr_t)(ws+3512) = v10028;
	i8 v10029 = (i8)(intptr_t)(ws+3400);
	i8 v10030 = *(i8*)(intptr_t)v10029;
	*(i8*)(intptr_t)(ws+3520) = v10030;
	i8 v10031 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10031)();

	i8 v10032 = *(i8*)(intptr_t)(ws+3528);
	i8 v10033 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10033 = v10032;

	i8 v10034 = (i8)(intptr_t)(ws+3408);
	i8 v10035 = *(i8*)(intptr_t)v10034;
	i8 v10036 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10036 = v10035;

	i8 v10037 = (i8)(intptr_t)(ws+3312);
	i8 v10038 = *(i8*)(intptr_t)v10037;
	i8 v10039 = (0U+v10038)+(i8)(+24);
	i8 v10040 = *(i8*)(intptr_t)v10039;
	i8 v10041 = (i8)(intptr_t)(ws+3304);
	i8 v10042 = *(i8*)(intptr_t)v10041;
	i8 v10043 = (0U+v10042)+(i8)(+24);
	*(i8*)(intptr_t)v10043 = v10040;

}
	void f140_MidConstant(void);

// reduce_53 workspace at ws+3392 length ws+8
void f367_reduce_53(void) {

	i8 v10044 = (i8)(intptr_t)(ws+3312);
	i8 v10045 = *(i8*)(intptr_t)v10044;
	i8 v10046 = (0U+v10045)+(i8)(+48);
	i2 v10047 = *(i2*)(intptr_t)v10046;
	i4 v10048 = v10047;
	*(i4*)(intptr_t)(ws+3624) = v10048;
	i8 v10049 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v10049)();

	i8 v10050 = *(i8*)(intptr_t)(ws+3632);
	i8 v10051 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10051 = v10050;

	i8 v10052 = (i8)(intptr_t)(ws+3392);
	i8 v10053 = *(i8*)(intptr_t)v10052;
	i8 v10054 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10054 = v10053;

}
	void f229_IsArray(void);
const i1 c01_s017e[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f140_MidConstant(void);

// reduce_54 workspace at ws+3392 length ws+16
void f368_reduce_54(void) {

	i8 v10055 = (i8)(intptr_t)(ws+3312);
	i8 v10056 = *(i8*)(intptr_t)v10055;
	*(i8*)(intptr_t)(ws+3504) = v10056;
	i8 v10057 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10057)();

	i1 v10058 = *(i1*)(intptr_t)(ws+3512);
	i8 v10059 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10059 = v10058;

	i8 v10060 = (i8)(intptr_t)(ws+3392);
	i1 v10061 = *(i1*)(intptr_t)v10060;
	i1 v10062 = (i1)+0;
	if (v10061==v10062) goto c01_0838; else goto c01_0839;

c01_0838:;

	i8 v10063 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+3696) = v10063;
	i8 v10064 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10064)();

c01_0839:;

c01_0835:;

	i8 v10065 = (i8)(intptr_t)(ws+3312);
	i8 v10066 = *(i8*)(intptr_t)v10065;
	i8 v10067 = (0U+v10066)+(i8)(+8);
	i2 v10068 = *(i2*)(intptr_t)v10067;
	i4 v10069 = v10068;
	*(i4*)(intptr_t)(ws+3624) = v10069;
	i8 v10070 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v10070)();

	i8 v10071 = *(i8*)(intptr_t)(ws+3632);
	i8 v10072 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10072 = v10071;

	i8 v10073 = (i8)(intptr_t)(ws+3400);
	i8 v10074 = *(i8*)(intptr_t)v10073;
	i8 v10075 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10075 = v10074;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s017f[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x76,0x61,0x6c,0x75,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// not_a_value workspace at ws+3432 length ws+0
void f370_not_a_value(void) {

	i8 v10076 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10076)();

	i8 v10077 = (i8)(intptr_t)(ws+3312);
	i8 v10078 = *(i8*)(intptr_t)v10077;
	i8 v10079 = (0U+v10078)+(i8)(+8);
	i8 v10080 = *(i8*)(intptr_t)v10079;
	*(i8*)(intptr_t)(ws+3744) = v10080;
	i8 v10081 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10081)();

	i8 v10082 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+3744) = v10082;
	i8 v10083 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10083)();

	i8 v10084 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10084)();

}
	void f140_MidConstant(void);
	void f138_MidAddress(void);
	void f264_MakePointerType(void);
	void f235_MakeLValue(void);
	void f112_MidSubref(void);
	void f370_not_a_value(void);
	void f370_not_a_value(void);

// reduce_55 workspace at ws+3392 length ws+40
void f369_reduce_55(void) {


	i8 v10085 = (i8)(intptr_t)(ws+3312);
	i8 v10086 = *(i8*)(intptr_t)v10085;
	i8 v10087 = (0U+v10086)+(i8)(+32);
	i1 v10088 = *(i1*)(intptr_t)v10087;

	if (v10088 != (i1)(+7)) goto c01_083b;

	i8 v10089 = (i8)(intptr_t)(ws+3312);
	i8 v10090 = *(i8*)(intptr_t)v10089;
	i4 v10091 = *(i4*)(intptr_t)v10090;
	*(i4*)(intptr_t)(ws+3624) = v10091;
	i8 v10092 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v10092)();

	i8 v10093 = *(i8*)(intptr_t)(ws+3632);
	i8 v10094 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10094 = v10093;

	i8 v10095 = (i8)(intptr_t)(ws+3392);
	i8 v10096 = *(i8*)(intptr_t)v10095;
	i8 v10097 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10097 = v10096;

	goto c01_083a;

c01_083b:;

	if (v10088 != (i1)(+28)) goto c01_083c;

	i8 v10098 = (i8)(intptr_t)(ws+3312);
	i8 v10099 = *(i8*)(intptr_t)v10098;
	*(i8*)(intptr_t)(ws+3496) = v10099;
	i2 v10100 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10100;
	i8 v10101 = (i8)(intptr_t)(f138_MidAddress);

	((void(*)(void))(intptr_t)v10101)();

	i8 v10102 = *(i8*)(intptr_t)(ws+3512);
	i8 v10103 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10103 = v10102;

	i8 v10104 = (i8)(intptr_t)(ws+3400);
	i8 v10105 = *(i8*)(intptr_t)v10104;
	i8 v10106 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10106 = v10105;

	i8 v10107 = (i8)(intptr_t)(ws+3312);
	i8 v10108 = *(i8*)(intptr_t)v10107;
	i8 v10109 = *(i8*)(intptr_t)v10108;
	i8 v10110 = *(i8*)(intptr_t)v10109;
	*(i8*)(intptr_t)(ws+3504) = v10110;
	i8 v10111 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10111)();

	i8 v10112 = *(i8*)(intptr_t)(ws+3512);
	i8 v10113 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10113 = v10112;

	i8 v10114 = (i8)(intptr_t)(ws+3408);
	i8 v10115 = *(i8*)(intptr_t)v10114;
	i8 v10116 = (i8)(intptr_t)(ws+3304);
	i8 v10117 = *(i8*)(intptr_t)v10116;
	i8 v10118 = (0U+v10117)+(i8)(+24);
	*(i8*)(intptr_t)v10118 = v10115;

	i8 v10119 = (i8)(intptr_t)(ws+3304);
	i8 v10120 = *(i8*)(intptr_t)v10119;
	*(i8*)(intptr_t)(ws+3504) = v10120;
	i8 v10121 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10121)();

	i8 v10122 = *(i8*)(intptr_t)(ws+3512);
	i8 v10123 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10123 = v10122;

	i8 v10124 = (i8)(intptr_t)(ws+3416);
	i8 v10125 = *(i8*)(intptr_t)v10124;
	i8 v10126 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10126 = v10125;

	goto c01_083a;

c01_083c:;

	if (v10088 != (i1)(+30)) goto c01_083d;

	i8 v10127 = (i8)(intptr_t)(ws+3312);
	i8 v10128 = *(i8*)(intptr_t)v10127;
	i8 v10129 = *(i8*)(intptr_t)v10128;
	i8 v10130 = (0U+v10129)+(i8)(+52);
	i1 v10131 = *(i1*)(intptr_t)v10130;
	i1 v10132 = (i1)+6;
	if (v10131==v10132) goto c01_0841; else goto c01_0842;

c01_0841:;

	i8 v10133 = (i8)(intptr_t)(ws+3312);
	i8 v10134 = *(i8*)(intptr_t)v10133;
	i8 v10135 = *(i8*)(intptr_t)v10134;
	i8 v10136 = *(i8*)(intptr_t)v10135;
	*(i8*)(intptr_t)(ws+3432) = v10136;
	i8 v10137 = (i8)(intptr_t)(f112_MidSubref);

	((void(*)(void))(intptr_t)v10137)();

	i8 v10138 = *(i8*)(intptr_t)(ws+3440);
	i8 v10139 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10139 = v10138;

	i8 v10140 = (i8)(intptr_t)(ws+3424);
	i8 v10141 = *(i8*)(intptr_t)v10140;
	i8 v10142 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10142 = v10141;

	i8 v10143 = (i8)(intptr_t)(ws+3312);
	i8 v10144 = *(i8*)(intptr_t)v10143;
	i8 v10145 = *(i8*)(intptr_t)v10144;
	i8 v10146 = *(i8*)(intptr_t)v10145;
	i8 v10147 = (0U+v10146)+(i8)(+48);
	i8 v10148 = *(i8*)(intptr_t)v10147;
	i8 v10149 = (0U+v10148)+(i8)(+40);
	i8 v10150 = *(i8*)(intptr_t)v10149;
	i8 v10151 = (i8)(intptr_t)(ws+3304);
	i8 v10152 = *(i8*)(intptr_t)v10151;
	i8 v10153 = (0U+v10152)+(i8)(+24);
	*(i8*)(intptr_t)v10153 = v10150;

	goto c01_083e;

c01_0842:;

	i8 v10154 = (i8)(intptr_t)(f370_not_a_value);

	((void(*)(void))(intptr_t)v10154)();

c01_083e:;

	goto c01_083a;

c01_083d:;

	i8 v10155 = (i8)(intptr_t)(f370_not_a_value);

	((void(*)(void))(intptr_t)v10155)();

c01_083a:;


}
	void f69_IsPtr(void);
const i1 c01_s0180[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x64,0x65,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);

// reduce_56 workspace at ws+3392 length ws+16
void f371_reduce_56(void) {

	i8 v10156 = (i8)(intptr_t)(ws+3320);
	i8 v10157 = *(i8*)(intptr_t)v10156;
	i8 v10158 = (0U+v10157)+(i8)(+24);
	i8 v10159 = *(i8*)(intptr_t)v10158;
	*(i8*)(intptr_t)(ws+3568) = v10159;
	i8 v10160 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10160)();

	i1 v10161 = *(i1*)(intptr_t)(ws+3576);
	i8 v10162 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10162 = v10161;

	i8 v10163 = (i8)(intptr_t)(ws+3392);
	i1 v10164 = *(i1*)(intptr_t)v10163;
	i1 v10165 = (i1)+0;
	if (v10164==v10165) goto c01_0846; else goto c01_0847;

c01_0846:;

	i8 v10166 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+3696) = v10166;
	i8 v10167 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10167)();

c01_0847:;

c01_0843:;

	i8 v10168 = (i8)(intptr_t)(ws+3320);
	i8 v10169 = *(i8*)(intptr_t)v10168;
	*(i8*)(intptr_t)(ws+3504) = v10169;
	i8 v10170 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10170)();

	i8 v10171 = *(i8*)(intptr_t)(ws+3512);
	i8 v10172 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10172 = v10171;

	i8 v10173 = (i8)(intptr_t)(ws+3400);
	i8 v10174 = *(i8*)(intptr_t)v10173;
	i8 v10175 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10175 = v10174;

	i1 v10176 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10176;
	i8 v10177 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10177;
	i8 v10178 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10178)();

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
	void f140_MidConstant(void);
	void f175_MidC2Op(void);
	void f175_MidC2Op(void);
	void f264_MakePointerType(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_57 workspace at ws+3392 length ws+112
void f372_reduce_57(void) {

	i8 v10179 = (i8)(intptr_t)(ws+3336);
	i8 v10180 = *(i8*)(intptr_t)v10179;
	i8 v10181 = (0U+v10180)+(i8)(+24);
	i8 v10182 = *(i8*)(intptr_t)v10181;
	i8 v10183 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10183 = v10182;

	i8 v10184 = (i8)(intptr_t)(ws+3336);
	i8 v10185 = *(i8*)(intptr_t)v10184;
	*(i8*)(intptr_t)(ws+3504) = v10185;
	i8 v10186 = (i8)(intptr_t)(f238_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10186)();

	i8 v10187 = *(i8*)(intptr_t)(ws+3512);
	i8 v10188 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10188 = v10187;

	i8 v10189 = (i8)(intptr_t)(ws+3400);
	i8 v10190 = *(i8*)(intptr_t)v10189;
	i8 v10191 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10191 = v10190;

	i8 v10192 = (i8)(intptr_t)(ws+3392);
	i8 v10193 = *(i8*)(intptr_t)v10192;
	*(i8*)(intptr_t)(ws+3504) = v10193;
	i8 v10194 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10194)();

	i1 v10195 = *(i1*)(intptr_t)(ws+3512);
	i8 v10196 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10196 = v10195;

	i8 v10197 = (i8)(intptr_t)(ws+3416);
	i1 v10198 = *(i1*)(intptr_t)v10197;
	i1 v10199 = (i1)+0;
	if (v10198==v10199) goto c01_084b; else goto c01_084c;

c01_084b:;

	i8 v10200 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10200)();

	i8 v10201 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+3744) = v10201;
	i8 v10202 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10202)();

	i8 v10203 = (i8)(intptr_t)(ws+3392);
	i8 v10204 = *(i8*)(intptr_t)v10203;
	i8 v10205 = (0U+v10204)+(i8)(+32);
	i8 v10206 = *(i8*)(intptr_t)v10205;
	i8 v10207 = (0U+v10206)+(i8)(+8);
	i8 v10208 = *(i8*)(intptr_t)v10207;
	*(i8*)(intptr_t)(ws+3744) = v10208;
	i8 v10209 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10209)();

	i8 v10210 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10210)();

c01_084c:;

c01_0848:;

	i8 v10211 = (i8)(intptr_t)(ws+3320);
	i8 v10212 = *(i8*)(intptr_t)v10211;
	*(i8*)(intptr_t)(ws+3504) = v10212;
	i8 v10213 = (i8)(intptr_t)(ws+3392);
	i8 v10214 = *(i8*)(intptr_t)v10213;
	i8 v10215 = (0U+v10214)+(i8)(+16);
	i8 v10216 = *(i8*)(intptr_t)v10215;
	*(i8*)(intptr_t)(ws+3512) = v10216;
	i8 v10217 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v10217)();

	i8 v10218 = (i8)(intptr_t)(ws+3320);
	i8 v10219 = *(i8*)(intptr_t)v10218;
	i8 v10220 = (0U+v10219)+(i8)(+24);
	i8 v10221 = *(i8*)(intptr_t)v10220;
	*(i8*)(intptr_t)(ws+3568) = v10221;
	i8 v10222 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v10222)();

	i1 v10223 = *(i1*)(intptr_t)(ws+3576);
	i8 v10224 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v10224 = v10223;

	i8 v10225 = (i8)(intptr_t)(ws+3417);
	i1 v10226 = *(i1*)(intptr_t)v10225;
	i1 v10227 = (i1)+0;
	if (v10226==v10227) goto c01_0850; else goto c01_0851;

c01_0850:;

	i8 v10228 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+3696) = v10228;
	i8 v10229 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10229)();

c01_0851:;

c01_084d:;

	i8 v10230 = (i8)(intptr_t)(ws+3392);
	i8 v10231 = *(i8*)(intptr_t)v10230;
	i8 v10232 = *(i8*)(intptr_t)v10231;
	i8 v10233 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10233 = v10232;

	i8 v10234 = (i8)(intptr_t)(ws+1536);
	i8 v10235 = *(i8*)(intptr_t)v10234;
	i8 v10236 = (0U+v10235)+(i8)(+48);
	i2 v10237 = *(i2*)(intptr_t)v10236;
	i1 v10238 = v10237;
	i8 v10239 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v10239 = v10238;

	i8 v10240 = (i8)(intptr_t)(ws+3432);
	i1 v10241 = *(i1*)(intptr_t)v10240;
	*(i1*)(intptr_t)(ws+3504) = v10241;
	i8 v10242 = (i8)(intptr_t)(ws+3320);
	i8 v10243 = *(i8*)(intptr_t)v10242;
	*(i8*)(intptr_t)(ws+3512) = v10243;
	i1 v10244 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10244;
	i8 v10245 = (i8)(intptr_t)(f176_MidCCast);

	((void(*)(void))(intptr_t)v10245)();

	i8 v10246 = *(i8*)(intptr_t)(ws+3528);
	i8 v10247 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10247 = v10246;

	i8 v10248 = (i8)(intptr_t)(ws+3424);
	i8 v10249 = *(i8*)(intptr_t)v10248;
	i8 v10250 = (0U+v10249)+(i8)(+50);
	i2 v10251 = *(i2*)(intptr_t)v10250;
	i4 v10252 = v10251;
	*(i4*)(intptr_t)(ws+3624) = v10252;
	i8 v10253 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v10253)();

	i8 v10254 = *(i8*)(intptr_t)(ws+3632);
	i8 v10255 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10255 = v10254;

	i1 v10256 = (i1)+161;
	*(i1*)(intptr_t)(ws+3504) = v10256;
	i8 v10257 = (i8)(intptr_t)(ws+3432);
	i1 v10258 = *(i1*)(intptr_t)v10257;
	*(i1*)(intptr_t)(ws+3505) = v10258;
	i8 v10259 = (i8)(intptr_t)(ws+3440);
	i8 v10260 = *(i8*)(intptr_t)v10259;
	*(i8*)(intptr_t)(ws+3512) = v10260;
	i8 v10261 = (i8)(intptr_t)(ws+3448);
	i8 v10262 = *(i8*)(intptr_t)v10261;
	*(i8*)(intptr_t)(ws+3520) = v10262;
	i8 v10263 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10263)();

	i8 v10264 = *(i8*)(intptr_t)(ws+3528);
	i8 v10265 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10265 = v10264;

	i8 v10266 = (i8)(intptr_t)(ws+3456);
	i8 v10267 = *(i8*)(intptr_t)v10266;
	i8 v10268 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10268 = v10267;

	i8 v10269 = (i8)(intptr_t)(ws+1536);
	i8 v10270 = *(i8*)(intptr_t)v10269;
	i8 v10271 = (i8)(intptr_t)(ws+3464);
	i8 v10272 = *(i8*)(intptr_t)v10271;
	i8 v10273 = (0U+v10272)+(i8)(+24);
	*(i8*)(intptr_t)v10273 = v10270;

	i1 v10274 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10274;
	i8 v10275 = (i8)(intptr_t)(ws+3432);
	i1 v10276 = *(i1*)(intptr_t)v10275;
	*(i1*)(intptr_t)(ws+3505) = v10276;
	i8 v10277 = (i8)(intptr_t)(ws+3408);
	i8 v10278 = *(i8*)(intptr_t)v10277;
	*(i8*)(intptr_t)(ws+3512) = v10278;
	i8 v10279 = (i8)(intptr_t)(ws+3464);
	i8 v10280 = *(i8*)(intptr_t)v10279;
	*(i8*)(intptr_t)(ws+3520) = v10280;
	i8 v10281 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10281)();

	i8 v10282 = *(i8*)(intptr_t)(ws+3528);
	i8 v10283 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10283 = v10282;

	i8 v10284 = (i8)(intptr_t)(ws+3472);
	i8 v10285 = *(i8*)(intptr_t)v10284;
	i8 v10286 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10286 = v10285;

	i8 v10287 = (i8)(intptr_t)(ws+3424);
	i8 v10288 = *(i8*)(intptr_t)v10287;
	*(i8*)(intptr_t)(ws+3504) = v10288;
	i8 v10289 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10289)();

	i8 v10290 = *(i8*)(intptr_t)(ws+3512);
	i8 v10291 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10291 = v10290;

	i8 v10292 = (i8)(intptr_t)(ws+3488);
	i8 v10293 = *(i8*)(intptr_t)v10292;
	i8 v10294 = (i8)(intptr_t)(ws+3480);
	i8 v10295 = *(i8*)(intptr_t)v10294;
	i8 v10296 = (0U+v10295)+(i8)(+24);
	*(i8*)(intptr_t)v10296 = v10293;

	i8 v10297 = (i8)(intptr_t)(ws+3480);
	i8 v10298 = *(i8*)(intptr_t)v10297;
	*(i8*)(intptr_t)(ws+3504) = v10298;
	i8 v10299 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10299)();

	i8 v10300 = *(i8*)(intptr_t)(ws+3512);
	i8 v10301 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v10301 = v10300;

	i8 v10302 = (i8)(intptr_t)(ws+3496);
	i8 v10303 = *(i8*)(intptr_t)v10302;
	i8 v10304 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10304 = v10303;

	i1 v10305 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10305;
	i8 v10306 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10306;
	i8 v10307 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10307)();

	i1 v10308 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10308;
	i8 v10309 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10309;
	i8 v10310 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10310)();

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0183[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x74,0x6f,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);

// BadType workspace at ws+3496 length ws+0
void f374_BadType(void) {

	i8 v10319 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10319)();

	i8 v10320 = (i8)(intptr_t)(ws+3392);
	i8 v10321 = *(i8*)(intptr_t)v10320;
	i8 v10322 = (0U+v10321)+(i8)(+32);
	i8 v10323 = *(i8*)(intptr_t)v10322;
	i8 v10324 = (0U+v10323)+(i8)(+8);
	i8 v10325 = *(i8*)(intptr_t)v10324;
	*(i8*)(intptr_t)(ws+3744) = v10325;
	i8 v10326 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10326)();

	i8 v10327 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+3744) = v10327;
	i8 v10328 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10328)();

	i8 v10329 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10329)();

}
	void f237_IsLValue(void);
	void f238_MaybeUndoLValue(void);
	void f69_IsPtr(void);
	void f225_CheckNotPartialType(void);
	void f144_MidDeref(void);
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
	void f140_MidConstant(void);
	void f175_MidC2Op(void);
	void f264_MakePointerType(void);
	void f235_MakeLValue(void);
	void f305_yy_destructor(void);

// reduce_58 workspace at ws+3392 length ws+104
void f373_reduce_58(void) {

	i8 v10311 = (i8)(intptr_t)(ws+3328);
	i8 v10312 = *(i8*)(intptr_t)v10311;
	i8 v10313 = (0U+v10312)+(i8)(+24);
	i8 v10314 = *(i8*)(intptr_t)v10313;
	i8 v10315 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10315 = v10314;

	i8 v10316 = (i8)(intptr_t)(ws+3328);
	i8 v10317 = *(i8*)(intptr_t)v10316;
	i8 v10318 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10318 = v10317;


	i8 v10330 = (i8)(intptr_t)(ws+3400);
	i8 v10331 = *(i8*)(intptr_t)v10330;
	*(i8*)(intptr_t)(ws+3496) = v10331;
	i8 v10332 = (i8)(intptr_t)(f237_IsLValue);

	((void(*)(void))(intptr_t)v10332)();

	i1 v10333 = *(i1*)(intptr_t)(ws+3504);
	i8 v10334 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10334 = v10333;

	i8 v10335 = (i8)(intptr_t)(ws+3408);
	i1 v10336 = *(i1*)(intptr_t)v10335;
	i1 v10337 = (i1)+0;
	if (v10336==v10337) goto c01_0856; else goto c01_0855;

c01_0855:;

	i8 v10338 = (i8)(intptr_t)(ws+3328);
	i8 v10339 = *(i8*)(intptr_t)v10338;
	*(i8*)(intptr_t)(ws+3504) = v10339;
	i8 v10340 = (i8)(intptr_t)(f238_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10340)();

	i8 v10341 = *(i8*)(intptr_t)(ws+3512);
	i8 v10342 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10342 = v10341;

	i8 v10343 = (i8)(intptr_t)(ws+3416);
	i8 v10344 = *(i8*)(intptr_t)v10343;
	i8 v10345 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10345 = v10344;

c01_0857:;

	i8 v10346 = (i8)(intptr_t)(ws+3392);
	i8 v10347 = *(i8*)(intptr_t)v10346;
	*(i8*)(intptr_t)(ws+3568) = v10347;
	i8 v10348 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10348)();

	i1 v10349 = *(i1*)(intptr_t)(ws+3576);
	i8 v10350 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v10350 = v10349;

	i8 v10351 = (i8)(intptr_t)(ws+3424);
	i1 v10352 = *(i1*)(intptr_t)v10351;
	i1 v10353 = (i1)+0;
	if (v10352==v10353) goto c01_085c; else goto c01_085b;

c01_085b:;

	i8 v10354 = (i8)(intptr_t)(ws+3392);
	i8 v10355 = *(i8*)(intptr_t)v10354;
	i8 v10356 = *(i8*)(intptr_t)v10355;
	i8 v10357 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10357 = v10356;

	i8 v10358 = (i8)(intptr_t)(ws+3392);
	i8 v10359 = *(i8*)(intptr_t)v10358;
	*(i8*)(intptr_t)(ws+3544) = v10359;
	i8 v10360 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10360)();

	i8 v10361 = (i8)(intptr_t)(ws+1536);
	i8 v10362 = *(i8*)(intptr_t)v10361;
	i8 v10363 = (0U+v10362)+(i8)(+48);
	i2 v10364 = *(i2*)(intptr_t)v10363;
	i1 v10365 = v10364;
	*(i1*)(intptr_t)(ws+3552) = v10365;
	i8 v10366 = (i8)(intptr_t)(ws+3400);
	i8 v10367 = *(i8*)(intptr_t)v10366;
	*(i8*)(intptr_t)(ws+3560) = v10367;
	i8 v10368 = (i8)(intptr_t)(f144_MidDeref);

	((void(*)(void))(intptr_t)v10368)();

	i8 v10369 = *(i8*)(intptr_t)(ws+3568);
	i8 v10370 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10370 = v10369;

	i8 v10371 = (i8)(intptr_t)(ws+3432);
	i8 v10372 = *(i8*)(intptr_t)v10371;
	i8 v10373 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10373 = v10372;

	goto c01_0857;

c01_085c:;

	goto c01_0852;

c01_0856:;

	i8 v10374 = (i8)(intptr_t)(ws+3392);
	i8 v10375 = *(i8*)(intptr_t)v10374;
	*(i8*)(intptr_t)(ws+3568) = v10375;
	i8 v10376 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10376)();

	i1 v10377 = *(i1*)(intptr_t)(ws+3576);
	i8 v10378 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v10378 = v10377;

	i8 v10379 = (i8)(intptr_t)(ws+3440);
	i1 v10380 = *(i1*)(intptr_t)v10379;
	i1 v10381 = (i1)+0;
	if (v10380==v10381) goto c01_0860; else goto c01_085f;

c01_085f:;

	i8 v10382 = (i8)(intptr_t)(ws+3392);
	i8 v10383 = *(i8*)(intptr_t)v10382;
	i8 v10384 = *(i8*)(intptr_t)v10383;
	i8 v10385 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10385 = v10384;

	goto c01_0852;

c01_0860:;

	i8 v10386 = (i8)(intptr_t)(f374_BadType);

	((void(*)(void))(intptr_t)v10386)();

c01_0852:;

	i8 v10387 = (i8)(intptr_t)(ws+3392);
	i8 v10388 = *(i8*)(intptr_t)v10387;
	*(i8*)(intptr_t)(ws+3544) = v10388;
	i8 v10389 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10389)();

	i8 v10390 = (i8)(intptr_t)(ws+3392);
	i8 v10391 = *(i8*)(intptr_t)v10390;
	*(i8*)(intptr_t)(ws+3496) = v10391;
	i8 v10392 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v10392)();

	i1 v10393 = *(i1*)(intptr_t)(ws+3504);
	i8 v10394 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v10394 = v10393;

	i8 v10395 = (i8)(intptr_t)(ws+3441);
	i1 v10396 = *(i1*)(intptr_t)v10395;
	i1 v10397 = (i1)+0;
	if (v10396==v10397) goto c01_0864; else goto c01_0865;

c01_0864:;

	i8 v10398 = (i8)(intptr_t)(f374_BadType);

	((void(*)(void))(intptr_t)v10398)();

c01_0865:;

c01_0861:;

	i8 v10399 = (i8)(intptr_t)(ws+3392);
	i8 v10400 = *(i8*)(intptr_t)v10399;
	*(i8*)(intptr_t)(ws+3496) = v10400;
	i8 v10401 = (i8)(intptr_t)(ws+3312);
	i8 v10402 = *(i8*)(intptr_t)v10401;
	*(i8*)(intptr_t)(ws+3504) = v10402;
	i8 v10403 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10403)();

	i8 v10404 = *(i8*)(intptr_t)(ws+3512);
	i8 v10405 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10405 = v10404;

	i8 v10406 = (i8)(intptr_t)(ws+3448);
	i8 v10407 = *(i8*)(intptr_t)v10406;
	i8 v10408 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10408 = v10407;

	i8 v10409 = (i8)(intptr_t)(ws+3456);
	i8 v10410 = *(i8*)(intptr_t)v10409;
	i8 v10411 = (i8)+0;
	if (v10410==v10411) goto c01_0869; else goto c01_086a;

c01_0869:;

	i8 v10412 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10412)();

	i8 v10413 = (i8)(intptr_t)(ws+3392);
	i8 v10414 = *(i8*)(intptr_t)v10413;
	i8 v10415 = (0U+v10414)+(i8)(+32);
	i8 v10416 = *(i8*)(intptr_t)v10415;
	i8 v10417 = (0U+v10416)+(i8)(+8);
	i8 v10418 = *(i8*)(intptr_t)v10417;
	*(i8*)(intptr_t)(ws+3744) = v10418;
	i8 v10419 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10419)();

	i8 v10420 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+3744) = v10420;
	i8 v10421 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10421)();

	i8 v10422 = (i8)(intptr_t)(ws+3312);
	i8 v10423 = *(i8*)(intptr_t)v10422;
	*(i8*)(intptr_t)(ws+3744) = v10423;
	i8 v10424 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10424)();

	i8 v10425 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+3744) = v10425;
	i8 v10426 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10426)();

	i8 v10427 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10427)();

c01_086a:;

c01_0866:;

	i8 v10428 = (i8)(intptr_t)(ws+3312);
	i8 v10429 = *(i8*)(intptr_t)v10428;
	*(i8*)(intptr_t)(ws+3712) = v10429;
	i8 v10430 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10430)();

	i8 v10431 = (i8)(intptr_t)(ws+3456);
	i8 v10432 = *(i8*)(intptr_t)v10431;
	i8 v10433 = *(i8*)(intptr_t)v10432;
	i8 v10434 = (0U+v10433)+(i8)(+24);
	i2 v10435 = *(i2*)(intptr_t)v10434;
	i4 v10436 = v10435;
	*(i4*)(intptr_t)(ws+3624) = v10436;
	i8 v10437 = (i8)(intptr_t)(f140_MidConstant);

	((void(*)(void))(intptr_t)v10437)();

	i8 v10438 = *(i8*)(intptr_t)(ws+3632);
	i8 v10439 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10439 = v10438;

	i1 v10440 = (i1)+156;
	*(i1*)(intptr_t)(ws+3504) = v10440;
	i8 v10441 = (i8)(intptr_t)(ws+1536);
	i8 v10442 = *(i8*)(intptr_t)v10441;
	i8 v10443 = (0U+v10442)+(i8)(+48);
	i2 v10444 = *(i2*)(intptr_t)v10443;
	i1 v10445 = v10444;
	*(i1*)(intptr_t)(ws+3505) = v10445;
	i8 v10446 = (i8)(intptr_t)(ws+3400);
	i8 v10447 = *(i8*)(intptr_t)v10446;
	*(i8*)(intptr_t)(ws+3512) = v10447;
	i8 v10448 = (i8)(intptr_t)(ws+3464);
	i8 v10449 = *(i8*)(intptr_t)v10448;
	*(i8*)(intptr_t)(ws+3520) = v10449;
	i8 v10450 = (i8)(intptr_t)(f175_MidC2Op);

	((void(*)(void))(intptr_t)v10450)();

	i8 v10451 = *(i8*)(intptr_t)(ws+3528);
	i8 v10452 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10452 = v10451;

	i8 v10453 = (i8)(intptr_t)(ws+3472);
	i8 v10454 = *(i8*)(intptr_t)v10453;
	i8 v10455 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10455 = v10454;

	i8 v10456 = (i8)(intptr_t)(ws+3456);
	i8 v10457 = *(i8*)(intptr_t)v10456;
	i8 v10458 = *(i8*)(intptr_t)v10457;
	i8 v10459 = *(i8*)(intptr_t)v10458;
	*(i8*)(intptr_t)(ws+3504) = v10459;
	i8 v10460 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10460)();

	i8 v10461 = *(i8*)(intptr_t)(ws+3512);
	i8 v10462 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10462 = v10461;

	i8 v10463 = (i8)(intptr_t)(ws+3480);
	i8 v10464 = *(i8*)(intptr_t)v10463;
	i8 v10465 = (i8)(intptr_t)(ws+3304);
	i8 v10466 = *(i8*)(intptr_t)v10465;
	i8 v10467 = (0U+v10466)+(i8)(+24);
	*(i8*)(intptr_t)v10467 = v10464;

	i8 v10468 = (i8)(intptr_t)(ws+3304);
	i8 v10469 = *(i8*)(intptr_t)v10468;
	*(i8*)(intptr_t)(ws+3504) = v10469;
	i8 v10470 = (i8)(intptr_t)(f235_MakeLValue);

	((void(*)(void))(intptr_t)v10470)();

	i8 v10471 = *(i8*)(intptr_t)(ws+3512);
	i8 v10472 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10472 = v10471;

	i8 v10473 = (i8)(intptr_t)(ws+3488);
	i8 v10474 = *(i8*)(intptr_t)v10473;
	i8 v10475 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10475 = v10474;

	i1 v10476 = (i1)+8;
	*(i1*)(intptr_t)(ws+3504) = v10476;
	i8 v10477 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10477;
	i8 v10478 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10478)();

}
	void f108_MidString(void);
	void f264_MakePointerType(void);

// reduce_59 workspace at ws+3392 length ws+16
void f375_reduce_59(void) {

	i8 v10479 = (i8)(intptr_t)(ws+3312);
	i8 v10480 = *(i8*)(intptr_t)v10479;
	*(i8*)(intptr_t)(ws+3408) = v10480;
	i8 v10481 = (i8)(intptr_t)(f108_MidString);

	((void(*)(void))(intptr_t)v10481)();

	i8 v10482 = *(i8*)(intptr_t)(ws+3416);
	i8 v10483 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10483 = v10482;

	i8 v10484 = (i8)(intptr_t)(ws+3392);
	i8 v10485 = *(i8*)(intptr_t)v10484;
	i8 v10486 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10486 = v10485;

	i8 v10487 = (i8)(intptr_t)(ws+1520);
	i8 v10488 = *(i8*)(intptr_t)v10487;
	*(i8*)(intptr_t)(ws+3504) = v10488;
	i8 v10489 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10489)();

	i8 v10490 = *(i8*)(intptr_t)(ws+3512);
	i8 v10491 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10491 = v10490;

	i8 v10492 = (i8)(intptr_t)(ws+3400);
	i8 v10493 = *(i8*)(intptr_t)v10492;
	i8 v10494 = (i8)(intptr_t)(ws+3304);
	i8 v10495 = *(i8*)(intptr_t)v10494;
	i8 v10496 = (0U+v10495)+(i8)(+24);
	*(i8*)(intptr_t)v10496 = v10493;

}
	void f295_parser_i_constant_error(void);
	void f64_Discard(void);

// reduce_60 workspace at ws+3392 length ws+0
void f376_reduce_60(void) {

	i8 v10497 = (i8)(intptr_t)(ws+3312);
	i8 v10498 = *(i8*)(intptr_t)v10497;
	i8 v10499 = (0U+v10498)+(i8)(+48);
	i1 v10500 = *(i1*)(intptr_t)v10499;
	i1 v10501 = (i1)+40;
	if (v10500==v10501) goto c01_086f; else goto c01_086e;

c01_086e:;

	i8 v10502 = (i8)(intptr_t)(f295_parser_i_constant_error);

	((void(*)(void))(intptr_t)v10502)();

c01_086f:;

c01_086b:;

	i8 v10503 = (i8)(intptr_t)(ws+3312);
	i8 v10504 = *(i8*)(intptr_t)v10503;
	i4 v10505 = *(i4*)(intptr_t)v10504;
	i8 v10506 = (i8)(intptr_t)(ws+3304);
	*(i4*)(intptr_t)v10506 = v10505;

	i8 v10507 = (i8)(intptr_t)(ws+3312);
	i8 v10508 = *(i8*)(intptr_t)v10507;
	*(i8*)(intptr_t)(ws+3624) = v10508;
	i8 v10509 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v10509)();

}
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_61 workspace at ws+3392 length ws+0
void f377_reduce_61(void) {

	i1 v10510 = (i1)+7;
	i8 v10511 = (i8)(intptr_t)(ws+3336);
	i8 v10512 = *(i8*)(intptr_t)v10511;
	i8 v10513 = (0U+v10512)+(i8)(+32);
	*(i1*)(intptr_t)v10513 = v10510;

	i8 v10514 = (i8)(intptr_t)(ws+3320);
	i4 v10515 = *(i4*)(intptr_t)v10514;
	i8 v10516 = (i8)(intptr_t)(ws+3336);
	i8 v10517 = *(i8*)(intptr_t)v10516;
	*(i4*)(intptr_t)v10517 = v10515;

	i1 v10518 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v10518;
	i8 v10519 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10519;
	i8 v10520 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10520)();

	i1 v10521 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10521;
	i8 v10522 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10522;
	i8 v10523 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10523)();

}
const i1 c01_s0186[] = { 0x69,0x6e,0x76,0x61,0x6c,0x69,0x64,0x20,0x69,0x6e,0x74,0x65,0x67,0x65,0x72,0x20,0x74,0x79,0x70,0x65,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f77_SimpleError(void);
	void f244_ArchGuessIntType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_62 workspace at ws+3392 length ws+8
void f378_reduce_62(void) {

	i8 v10524 = (i8)(intptr_t)(ws+3336);
	i4 v10525 = *(i4*)(intptr_t)v10524;
	i8 v10526 = (i8)(intptr_t)(ws+3320);
	i4 v10527 = *(i4*)(intptr_t)v10526;
	if ((s4)v10525<(s4)v10527) goto c01_0874; else goto c01_0873;

c01_0873:;

	i8 v10528 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+3696) = v10528;
	i8 v10529 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10529)();

c01_0874:;

c01_0870:;

	i8 v10530 = (i8)(intptr_t)(ws+3336);
	i4 v10531 = *(i4*)(intptr_t)v10530;
	*(i4*)(intptr_t)(ws+3456) = v10531;
	i8 v10532 = (i8)(intptr_t)(ws+3320);
	i4 v10533 = *(i4*)(intptr_t)v10532;
	*(i4*)(intptr_t)(ws+3460) = v10533;
	i8 v10534 = (i8)(intptr_t)(f244_ArchGuessIntType);

	((void(*)(void))(intptr_t)v10534)();

	i8 v10535 = *(i8*)(intptr_t)(ws+3464);
	i8 v10536 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10536 = v10535;

	i8 v10537 = (i8)(intptr_t)(ws+3392);
	i8 v10538 = *(i8*)(intptr_t)v10537;
	i8 v10539 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10539 = v10538;

	i1 v10540 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v10540;
	i8 v10541 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v10541;
	i8 v10542 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10542)();

	i1 v10543 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v10543;
	i8 v10544 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10544;
	i8 v10545 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10545)();

	i1 v10546 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10546;
	i8 v10547 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10547;
	i8 v10548 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10548)();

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

	i8 v10549 = (i8)(intptr_t)(ws+3312);
	i8 v10550 = *(i8*)(intptr_t)v10549;
	i8 v10551 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10551 = v10550;

	i8 v10552 = (i8)(intptr_t)(ws+3392);
	i8 v10553 = *(i8*)(intptr_t)v10552;
	i8 v10554 = (0U+v10553)+(i8)(+32);
	i1 v10555 = *(i1*)(intptr_t)v10554;
	i1 v10556 = (i1)+0;
	if (v10555==v10556) goto c01_0878; else goto c01_0879;

c01_0878:;

	i8 v10557 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v10557)();

	i8 v10558 = *(i8*)(intptr_t)(ws+3536);
	i8 v10559 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10559 = v10558;

	i8 v10560 = (i8)(intptr_t)(ws+3400);
	i8 v10561 = *(i8*)(intptr_t)v10560;
	i8 v10562 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10562 = v10561;

	i1 v10563 = (i1)+1;
	i8 v10564 = (i8)(intptr_t)(ws+3408);
	i8 v10565 = *(i8*)(intptr_t)v10564;
	i8 v10566 = (0U+v10565)+(i8)(+52);
	*(i1*)(intptr_t)v10566 = v10563;

	i1 v10567 = (i1)+30;
	i8 v10568 = (i8)(intptr_t)(ws+3392);
	i8 v10569 = *(i8*)(intptr_t)v10568;
	i8 v10570 = (0U+v10569)+(i8)(+32);
	*(i1*)(intptr_t)v10570 = v10567;

	i8 v10571 = (i8)(intptr_t)(ws+3408);
	i8 v10572 = *(i8*)(intptr_t)v10571;
	i8 v10573 = (i8)(intptr_t)(ws+3392);
	i8 v10574 = *(i8*)(intptr_t)v10573;
	*(i8*)(intptr_t)v10574 = v10572;

	i8 v10575 = (i8)(intptr_t)(ws+3392);
	i8 v10576 = *(i8*)(intptr_t)v10575;
	i8 v10577 = (i8)(intptr_t)(ws+3408);
	i8 v10578 = *(i8*)(intptr_t)v10577;
	i8 v10579 = (0U+v10578)+(i8)(+32);
	*(i8*)(intptr_t)v10579 = v10576;

c01_0879:;

c01_0875:;

	i8 v10580 = (i8)(intptr_t)(ws+3392);
	i8 v10581 = *(i8*)(intptr_t)v10580;
	i8 v10582 = (0U+v10581)+(i8)(+32);
	i1 v10583 = *(i1*)(intptr_t)v10582;
	i1 v10584 = (i1)+30;
	if (v10583==v10584) goto c01_087e; else goto c01_087d;

c01_087d:;

	i8 v10585 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10585)();

	i8 v10586 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+3744) = v10586;
	i8 v10587 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10587)();

	i8 v10588 = (i8)(intptr_t)(ws+3392);
	i8 v10589 = *(i8*)(intptr_t)v10588;
	i8 v10590 = (0U+v10589)+(i8)(+8);
	i8 v10591 = *(i8*)(intptr_t)v10590;
	*(i8*)(intptr_t)(ws+3744) = v10591;
	i8 v10592 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10592)();

	i8 v10593 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+3744) = v10593;
	i8 v10594 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10594)();

	i8 v10595 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10595)();

c01_087e:;

c01_087a:;

	i8 v10596 = (i8)(intptr_t)(ws+3392);
	i8 v10597 = *(i8*)(intptr_t)v10596;
	i8 v10598 = *(i8*)(intptr_t)v10597;
	i8 v10599 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10599 = v10598;

}
	void f264_MakePointerType(void);
	void f305_yy_destructor(void);

// reduce_64 workspace at ws+3392 length ws+8
void f380_reduce_64(void) {

	i8 v10600 = (i8)(intptr_t)(ws+3320);
	i8 v10601 = *(i8*)(intptr_t)v10600;
	*(i8*)(intptr_t)(ws+3504) = v10601;
	i8 v10602 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v10602)();

	i8 v10603 = *(i8*)(intptr_t)(ws+3512);
	i8 v10604 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10604 = v10603;

	i8 v10605 = (i8)(intptr_t)(ws+3392);
	i8 v10606 = *(i8*)(intptr_t)v10605;
	i8 v10607 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10607 = v10606;

	i1 v10608 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10608;
	i8 v10609 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10609;
	i8 v10610 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10610)();

}
const i1 c01_s0189[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f265_MakeArrayType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_65 workspace at ws+3392 length ws+8
void f381_reduce_65(void) {

	i8 v10611 = (i8)(intptr_t)(ws+3320);
	i4 v10612 = *(i4*)(intptr_t)v10611;
	i4 v10613 = (i4)+0;
	if ((s4)v10612<(s4)v10613) goto c01_0884; else goto c01_0886;

c01_0886:;

	i4 v10614 = (i4)+65535;
	i8 v10615 = (i8)(intptr_t)(ws+3320);
	i4 v10616 = *(i4*)(intptr_t)v10615;
	if ((s4)v10614<(s4)v10616) goto c01_0884; else goto c01_0885;

c01_0884:;

	i8 v10617 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+3696) = v10617;
	i8 v10618 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10618)();

c01_0885:;

c01_087f:;

	i8 v10619 = (i8)(intptr_t)(ws+3336);
	i8 v10620 = *(i8*)(intptr_t)v10619;
	*(i8*)(intptr_t)(ws+3400) = v10620;
	i8 v10621 = (i8)(intptr_t)(ws+3320);
	i4 v10622 = *(i4*)(intptr_t)v10621;
	i2 v10623 = (s2)(s4)v10622;
	*(i2*)(intptr_t)(ws+3408) = v10623;
	i8 v10624 = (i8)(intptr_t)(f265_MakeArrayType);

	((void(*)(void))(intptr_t)v10624)();

	i8 v10625 = *(i8*)(intptr_t)(ws+3416);
	i8 v10626 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10626 = v10625;

	i8 v10627 = (i8)(intptr_t)(ws+3392);
	i8 v10628 = *(i8*)(intptr_t)v10627;
	i8 v10629 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10629 = v10628;

	i1 v10630 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10630;
	i8 v10631 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10631;
	i8 v10632 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10632)();

	i1 v10633 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10633;
	i8 v10634 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10634;
	i8 v10635 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10635)();

}
	void f265_MakeArrayType(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_66 workspace at ws+3392 length ws+8
void f382_reduce_66(void) {

	i8 v10636 = (i8)(intptr_t)(ws+3328);
	i8 v10637 = *(i8*)(intptr_t)v10636;
	*(i8*)(intptr_t)(ws+3400) = v10637;
	i2 v10638 = (i2)+0;
	*(i2*)(intptr_t)(ws+3408) = v10638;
	i8 v10639 = (i8)(intptr_t)(f265_MakeArrayType);

	((void(*)(void))(intptr_t)v10639)();

	i8 v10640 = *(i8*)(intptr_t)(ws+3416);
	i8 v10641 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10641 = v10640;

	i8 v10642 = (i8)(intptr_t)(ws+3392);
	i8 v10643 = *(i8*)(intptr_t)v10642;
	i8 v10644 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10644 = v10643;

	i1 v10645 = (i1)+17;
	*(i1*)(intptr_t)(ws+3504) = v10645;
	i8 v10646 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v10646;
	i8 v10647 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10647)();

	i1 v10648 = (i1)+5;
	*(i1*)(intptr_t)(ws+3504) = v10648;
	i8 v10649 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10649;
	i8 v10650 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10650)();

}
	void f229_IsArray(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s018a[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_67 workspace at ws+3392 length ws+1
void f383_reduce_67(void) {

	i8 v10651 = (i8)(intptr_t)(ws+3312);
	i8 v10652 = *(i8*)(intptr_t)v10651;
	*(i8*)(intptr_t)(ws+3504) = v10652;
	i8 v10653 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v10653)();

	i1 v10654 = *(i1*)(intptr_t)(ws+3512);
	i8 v10655 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v10655 = v10654;

	i8 v10656 = (i8)(intptr_t)(ws+3392);
	i1 v10657 = *(i1*)(intptr_t)v10656;
	i1 v10658 = (i1)+0;
	if (v10657==v10658) goto c01_088a; else goto c01_088b;

c01_088a:;

	i8 v10659 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10659)();

	i8 v10660 = (i8)(intptr_t)(ws+3312);
	i8 v10661 = *(i8*)(intptr_t)v10660;
	i8 v10662 = (0U+v10661)+(i8)(+32);
	i8 v10663 = *(i8*)(intptr_t)v10662;
	i8 v10664 = (0U+v10663)+(i8)(+8);
	i8 v10665 = *(i8*)(intptr_t)v10664;
	*(i8*)(intptr_t)(ws+3744) = v10665;
	i8 v10666 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10666)();

	i8 v10667 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+3744) = v10667;
	i8 v10668 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10668)();

	i8 v10669 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10669)();

c01_088b:;

c01_0887:;

	i8 v10670 = (i8)(intptr_t)(ws+3312);
	i8 v10671 = *(i8*)(intptr_t)v10670;
	i8 v10672 = (0U+v10671)+(i8)(+16);
	i8 v10673 = *(i8*)(intptr_t)v10672;
	i8 v10674 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10674 = v10673;

}
	void f223_AddAlias(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_68 workspace at ws+3392 length ws+16
void f384_reduce_68(void) {

	i8 v10675 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v10675;
	i8 v10676 = (i8)(intptr_t)(ws+3336);
	i8 v10677 = *(i8*)(intptr_t)v10676;
	*(i8*)(intptr_t)(ws+3416) = v10677;
	i8 v10678 = (i8)(intptr_t)(ws+3320);
	i8 v10679 = *(i8*)(intptr_t)v10678;
	i8 v10680 = (0U+v10679)+(i8)(+32);
	i8 v10681 = *(i8*)(intptr_t)v10680;
	*(i8*)(intptr_t)(ws+3424) = v10681;
	i8 v10682 = (i8)(intptr_t)(f223_AddAlias);

	((void(*)(void))(intptr_t)v10682)();

	i8 v10683 = *(i8*)(intptr_t)(ws+3432);
	i8 v10684 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10684 = v10683;

	i8 v10685 = (i8)(intptr_t)(ws+3392);
	i8 v10686 = *(i8*)(intptr_t)v10685;
	i8 v10687 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10687 = v10686;

	i1 v10688 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v10688;
	i8 v10689 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v10689;
	i8 v10690 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10690)();

	i1 v10691 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10691;
	i8 v10692 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10692;
	i8 v10693 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10693)();

}
	void f222_AddSymbol(void);

// reduce_69 workspace at ws+3392 length ws+8
void f385_reduce_69(void) {

	i8 v10694 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10694;
	i8 v10695 = (i8)(intptr_t)(ws+3312);
	i8 v10696 = *(i8*)(intptr_t)v10695;
	*(i8*)(intptr_t)(ws+3504) = v10696;
	i8 v10697 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10697)();

	i8 v10698 = *(i8*)(intptr_t)(ws+3512);
	i8 v10699 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10699 = v10698;

	i8 v10700 = (i8)(intptr_t)(ws+3392);
	i8 v10701 = *(i8*)(intptr_t)v10700;
	i8 v10702 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10702 = v10701;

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

	i8 v10703 = (i8)(intptr_t)(ws+3312);
	i8 v10704 = *(i8*)(intptr_t)v10703;
	i8 v10705 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10705 = v10704;

	i8 v10706 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10706;
	i8 v10707 = (i8)(intptr_t)(ws+3392);
	i8 v10708 = *(i8*)(intptr_t)v10707;
	*(i8*)(intptr_t)(ws+3504) = v10708;
	i8 v10709 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10709)();

	i8 v10710 = *(i8*)(intptr_t)(ws+3512);
	i8 v10711 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10711 = v10710;

	i8 v10712 = (i8)(intptr_t)(ws+3400);
	i8 v10713 = *(i8*)(intptr_t)v10712;
	i8 v10714 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10714 = v10713;

	i8 v10715 = (i8)(intptr_t)(ws+3408);
	i8 v10716 = *(i8*)(intptr_t)v10715;
	i8 v10717 = (i8)+0;
	if (v10716==v10717) goto c01_088f; else goto c01_0890;

c01_088f:;

	i8 v10718 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10718)();

	i8 v10719 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+3744) = v10719;
	i8 v10720 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10720)();

	i8 v10721 = (i8)(intptr_t)(ws+3392);
	i8 v10722 = *(i8*)(intptr_t)v10721;
	*(i8*)(intptr_t)(ws+3744) = v10722;
	i8 v10723 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10723)();

	i8 v10724 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+3744) = v10724;
	i8 v10725 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10725)();

	i8 v10726 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10726)();

c01_0890:;

c01_088c:;

	i8 v10727 = (i8)(intptr_t)(ws+3392);
	i8 v10728 = *(i8*)(intptr_t)v10727;
	*(i8*)(intptr_t)(ws+3712) = v10728;
	i8 v10729 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10729)();

	i8 v10730 = (i8)(intptr_t)(ws+3408);
	i8 v10731 = *(i8*)(intptr_t)v10730;
	i8 v10732 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10732 = v10731;

}
	void f220_LookupSymbol(void);
	void f222_AddSymbol(void);
	void f37_Free(void);

// reduce_71 workspace at ws+3392 length ws+32
void f387_reduce_71(void) {

	i8 v10733 = (i8)(intptr_t)(ws+3312);
	i8 v10734 = *(i8*)(intptr_t)v10733;
	i8 v10735 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10735 = v10734;

	i8 v10736 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10736;
	i8 v10737 = (i8)(intptr_t)(ws+3392);
	i8 v10738 = *(i8*)(intptr_t)v10737;
	*(i8*)(intptr_t)(ws+3504) = v10738;
	i8 v10739 = (i8)(intptr_t)(f220_LookupSymbol);

	((void(*)(void))(intptr_t)v10739)();

	i8 v10740 = *(i8*)(intptr_t)(ws+3512);
	i8 v10741 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10741 = v10740;

	i8 v10742 = (i8)(intptr_t)(ws+3400);
	i8 v10743 = *(i8*)(intptr_t)v10742;
	i8 v10744 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10744 = v10743;

	i8 v10745 = (i8)(intptr_t)(ws+3408);
	i8 v10746 = *(i8*)(intptr_t)v10745;
	i8 v10747 = (i8)+0;
	if (v10746==v10747) goto c01_0894; else goto c01_0895;

c01_0894:;

	i8 v10748 = (i8)+0;
	*(i8*)(intptr_t)(ws+3496) = v10748;
	i8 v10749 = (i8)(intptr_t)(ws+3392);
	i8 v10750 = *(i8*)(intptr_t)v10749;
	*(i8*)(intptr_t)(ws+3504) = v10750;
	i8 v10751 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10751)();

	i8 v10752 = *(i8*)(intptr_t)(ws+3512);
	i8 v10753 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10753 = v10752;

	i8 v10754 = (i8)(intptr_t)(ws+3416);
	i8 v10755 = *(i8*)(intptr_t)v10754;
	i8 v10756 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10756 = v10755;

	goto c01_0891;

c01_0895:;

	i8 v10757 = (i8)(intptr_t)(ws+3392);
	i8 v10758 = *(i8*)(intptr_t)v10757;
	*(i8*)(intptr_t)(ws+3712) = v10758;
	i8 v10759 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10759)();

c01_0891:;

	i8 v10760 = (i8)(intptr_t)(ws+3408);
	i8 v10761 = *(i8*)(intptr_t)v10760;
	i8 v10762 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10762 = v10761;

}
const i1 c01_s018d[] = { 0x73,0x69,0x6d,0x70,0x6c,0x65,0x20,0x74,0x79,0x70,0x65,0x20,0x6f,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x20,0x6e,0x61,0x6d,0x65,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);

// reduce_72 workspace at ws+3392 length ws+0
void f388_reduce_72(void) {

	i8 v10763 = (i8)(intptr_t)(ws+3312);
	i8 v10764 = *(i8*)(intptr_t)v10763;
	i8 v10765 = (0U+v10764)+(i8)(+32);
	i1 v10766 = *(i1*)(intptr_t)v10765;

	if (v10766 != (i1)(+28)) goto c01_0897;

	i8 v10767 = (i8)(intptr_t)(ws+3312);
	i8 v10768 = *(i8*)(intptr_t)v10767;
	i8 v10769 = *(i8*)(intptr_t)v10768;
	i8 v10770 = *(i8*)(intptr_t)v10769;
	i8 v10771 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10771 = v10770;

	goto c01_0896;

c01_0897:;

	if (v10766 != (i1)(+30)) goto c01_0898;

	i8 v10772 = (i8)(intptr_t)(ws+3312);
	i8 v10773 = *(i8*)(intptr_t)v10772;
	i8 v10774 = *(i8*)(intptr_t)v10773;
	i8 v10775 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10775 = v10774;

	goto c01_0896;

c01_0898:;

	i8 v10776 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+3696) = v10776;
	i8 v10777 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10777)();

c01_0896:;


}
	void f305_yy_destructor(void);

// reduce_73 workspace at ws+3392 length ws+0
void f389_reduce_73(void) {

	i8 v10778 = (i8)(intptr_t)(ws+3320);
	i8 v10779 = *(i8*)(intptr_t)v10778;
	i8 v10780 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10780 = v10779;

	i1 v10781 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v10781;
	i8 v10782 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10782;
	i8 v10783 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10783)();

}
	void f296_i_check_sub_call_args(void);
const i1 c01_s018e[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x20,0x63,0x61,0x6c,0x6c,0x65,0x64,0x20,0x61,0x73,0x20,0x66,0x75,0x6e,0x63,0x74,0x69,0x6f,0x6e,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x68,0x61,0x76,0x65,0x20,0x65,0x78,0x61,0x63,0x74,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f222_AddSymbol(void);
	void f263_InitVariable(void);
	void f118_MidCall(void);
	void f260_Generate(void);
	void f127_MidPoparg(void);
	void f138_MidAddress(void);
	void f144_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f297_i_end_call(void);
	void f138_MidAddress(void);
	void f144_MidDeref(void);

// reduce_74 workspace at ws+3392 length ws+104
void f390_reduce_74(void) {

	i8 v10784 = (i8)(intptr_t)(ws+88);
	i8 v10785 = *(i8*)(intptr_t)v10784;
	i8 v10786 = (0U+v10785)+(i8)(+8);
	i8 v10787 = *(i8*)(intptr_t)v10786;
	i8 v10788 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10788 = v10787;

	i1 v10789 = (i1)+1;
	i8 v10790 = (i8)(intptr_t)(ws+88);
	i8 v10791 = *(i8*)(intptr_t)v10790;
	i8 v10792 = (0U+v10791)+(i8)(+41);
	*(i1*)(intptr_t)v10792 = v10789;

	i8 v10793 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10793)();

	i8 v10794 = (i8)(intptr_t)(ws+3392);
	i8 v10795 = *(i8*)(intptr_t)v10794;
	i8 v10796 = (0U+v10795)+(i8)(+81);
	i1 v10797 = *(i1*)(intptr_t)v10796;
	i1 v10798 = (i1)+1;
	if (v10797==v10798) goto c01_089d; else goto c01_089c;

c01_089c:;

	i8 v10799 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+3696) = v10799;
	i8 v10800 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10800)();

c01_089d:;

c01_0899:;

	i8 v10801 = (i8)(intptr_t)(ws+3392);
	i8 v10802 = *(i8*)(intptr_t)v10801;
	*(i8*)(intptr_t)(ws+3496) = v10802;
	i1 v10803 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v10803;
	i8 v10804 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10804)();

	i8 v10805 = *(i8*)(intptr_t)(ws+3512);
	i8 v10806 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10806 = v10805;

	i8 v10807 = (i8)(intptr_t)(ws+3400);
	i8 v10808 = *(i8*)(intptr_t)v10807;
	i8 v10809 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10809 = v10808;

	i8 v10810 = (i8)(intptr_t)(ws+3408);
	i8 v10811 = *(i8*)(intptr_t)v10810;
	i8 v10812 = *(i8*)(intptr_t)v10811;
	i8 v10813 = *(i8*)(intptr_t)v10812;
	i8 v10814 = (0U+v10813)+(i8)(+48);
	i2 v10815 = *(i2*)(intptr_t)v10814;
	i1 v10816 = v10815;
	i8 v10817 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10817 = v10816;

	i8 v10818 = (i8)(intptr_t)(ws+48);
	i8 v10819 = *(i8*)(intptr_t)v10818;
	i8 v10820 = (0U+v10819)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v10820;
	i8 v10821 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v10821;
	i8 v10822 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v10822)();

	i8 v10823 = *(i8*)(intptr_t)(ws+3512);
	i8 v10824 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10824 = v10823;

	i8 v10825 = (i8)(intptr_t)(ws+3424);
	i8 v10826 = *(i8*)(intptr_t)v10825;
	i8 v10827 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10827 = v10826;

	i8 v10828 = (i8)(intptr_t)(ws+48);
	i8 v10829 = *(i8*)(intptr_t)v10828;
	*(i8*)(intptr_t)(ws+3496) = v10829;
	i8 v10830 = (i8)(intptr_t)(ws+3432);
	i8 v10831 = *(i8*)(intptr_t)v10830;
	*(i8*)(intptr_t)(ws+3504) = v10831;
	i8 v10832 = (i8)(intptr_t)(ws+3408);
	i8 v10833 = *(i8*)(intptr_t)v10832;
	i8 v10834 = *(i8*)(intptr_t)v10833;
	i8 v10835 = *(i8*)(intptr_t)v10834;
	*(i8*)(intptr_t)(ws+3512) = v10835;
	i8 v10836 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v10836)();

	i8 v10837 = (i8)(intptr_t)(ws+3312);
	i8 v10838 = *(i8*)(intptr_t)v10837;
	*(i8*)(intptr_t)(ws+3496) = v10838;
	i8 v10839 = (i8)(intptr_t)(ws+88);
	i8 v10840 = *(i8*)(intptr_t)v10839;
	i8 v10841 = *(i8*)(intptr_t)v10840;
	*(i8*)(intptr_t)(ws+3504) = v10841;
	i8 v10842 = (i8)(intptr_t)(ws+3392);
	i8 v10843 = *(i8*)(intptr_t)v10842;
	*(i8*)(intptr_t)(ws+3512) = v10843;
	i8 v10844 = (i8)(intptr_t)(f118_MidCall);

	((void(*)(void))(intptr_t)v10844)();

	i8 v10845 = *(i8*)(intptr_t)(ws+3520);
	i8 v10846 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10846 = v10845;

	i8 v10847 = (i8)(intptr_t)(ws+3440);
	i8 v10848 = *(i8*)(intptr_t)v10847;
	*(i8*)(intptr_t)(ws+3496) = v10848;
	i8 v10849 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10849)();

	i8 v10850 = (i8)(intptr_t)(ws+3416);
	i1 v10851 = *(i1*)(intptr_t)v10850;
	*(i1*)(intptr_t)(ws+3496) = v10851;
	i8 v10852 = (i8)(intptr_t)(ws+3392);
	i8 v10853 = *(i8*)(intptr_t)v10852;
	*(i8*)(intptr_t)(ws+3504) = v10853;
	i8 v10854 = (i8)(intptr_t)(ws+3408);
	i8 v10855 = *(i8*)(intptr_t)v10854;
	*(i8*)(intptr_t)(ws+3512) = v10855;
	i1 v10856 = (i1)+0;
	*(i1*)(intptr_t)(ws+3520) = v10856;
	i8 v10857 = (i8)(intptr_t)(f127_MidPoparg);

	((void(*)(void))(intptr_t)v10857)();

	i8 v10858 = *(i8*)(intptr_t)(ws+3528);
	i8 v10859 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10859 = v10858;

	i8 v10860 = (i8)(intptr_t)(ws+3432);
	i8 v10861 = *(i8*)(intptr_t)v10860;
	*(i8*)(intptr_t)(ws+3496) = v10861;
	i2 v10862 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10862;
	i8 v10863 = (i8)(intptr_t)(f138_MidAddress);

	((void(*)(void))(intptr_t)v10863)();

	i8 v10864 = *(i8*)(intptr_t)(ws+3512);
	i8 v10865 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10865 = v10864;

	i8 v10866 = (i8)(intptr_t)(ws+3416);
	i1 v10867 = *(i1*)(intptr_t)v10866;
	*(i1*)(intptr_t)(ws+3552) = v10867;
	i8 v10868 = (i8)(intptr_t)(ws+3456);
	i8 v10869 = *(i8*)(intptr_t)v10868;
	*(i8*)(intptr_t)(ws+3560) = v10869;
	i8 v10870 = (i8)(intptr_t)(f144_MidDeref);

	((void(*)(void))(intptr_t)v10870)();

	i8 v10871 = *(i8*)(intptr_t)(ws+3568);
	i8 v10872 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10872 = v10871;

	i8 v10873 = (i8)(intptr_t)(ws+3416);
	i1 v10874 = *(i1*)(intptr_t)v10873;
	*(i1*)(intptr_t)(ws+3496) = v10874;
	i8 v10875 = (i8)(intptr_t)(ws+3448);
	i8 v10876 = *(i8*)(intptr_t)v10875;
	*(i8*)(intptr_t)(ws+3504) = v10876;
	i8 v10877 = (i8)(intptr_t)(ws+3464);
	i8 v10878 = *(i8*)(intptr_t)v10877;
	*(i8*)(intptr_t)(ws+3512) = v10878;
	i8 v10879 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v10879)();

	i8 v10880 = *(i8*)(intptr_t)(ws+3520);
	i8 v10881 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10881 = v10880;

	i8 v10882 = (i8)(intptr_t)(ws+3472);
	i8 v10883 = *(i8*)(intptr_t)v10882;
	*(i8*)(intptr_t)(ws+3496) = v10883;
	i8 v10884 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10884)();

	i8 v10885 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v10885)();

	i8 v10886 = (i8)(intptr_t)(ws+3432);
	i8 v10887 = *(i8*)(intptr_t)v10886;
	*(i8*)(intptr_t)(ws+3496) = v10887;
	i2 v10888 = (i2)+0;
	*(i2*)(intptr_t)(ws+3504) = v10888;
	i8 v10889 = (i8)(intptr_t)(f138_MidAddress);

	((void(*)(void))(intptr_t)v10889)();

	i8 v10890 = *(i8*)(intptr_t)(ws+3512);
	i8 v10891 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10891 = v10890;

	i8 v10892 = (i8)(intptr_t)(ws+3416);
	i1 v10893 = *(i1*)(intptr_t)v10892;
	*(i1*)(intptr_t)(ws+3552) = v10893;
	i8 v10894 = (i8)(intptr_t)(ws+3480);
	i8 v10895 = *(i8*)(intptr_t)v10894;
	*(i8*)(intptr_t)(ws+3560) = v10895;
	i8 v10896 = (i8)(intptr_t)(f144_MidDeref);

	((void(*)(void))(intptr_t)v10896)();

	i8 v10897 = *(i8*)(intptr_t)(ws+3568);
	i8 v10898 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10898 = v10897;

	i8 v10899 = (i8)(intptr_t)(ws+3488);
	i8 v10900 = *(i8*)(intptr_t)v10899;
	i8 v10901 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v10901 = v10900;

	i8 v10902 = (i8)(intptr_t)(ws+3408);
	i8 v10903 = *(i8*)(intptr_t)v10902;
	i8 v10904 = *(i8*)(intptr_t)v10903;
	i8 v10905 = *(i8*)(intptr_t)v10904;
	i8 v10906 = (i8)(intptr_t)(ws+3304);
	i8 v10907 = *(i8*)(intptr_t)v10906;
	i8 v10908 = (0U+v10907)+(i8)(+24);
	*(i8*)(intptr_t)v10908 = v10905;

}
	void f296_i_check_sub_call_args(void);
const i1 c01_s018f[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f118_MidCall(void);
	void f260_Generate(void);
	void f297_i_end_call(void);
	void f305_yy_destructor(void);

// reduce_75 workspace at ws+3392 length ws+16
void f391_reduce_75(void) {

	i8 v10909 = (i8)(intptr_t)(ws+88);
	i8 v10910 = *(i8*)(intptr_t)v10909;
	i8 v10911 = (0U+v10910)+(i8)(+8);
	i8 v10912 = *(i8*)(intptr_t)v10911;
	i8 v10913 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10913 = v10912;

	i8 v10914 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10914)();

	i8 v10915 = (i8)(intptr_t)(ws+3392);
	i8 v10916 = *(i8*)(intptr_t)v10915;
	i8 v10917 = (0U+v10916)+(i8)(+81);
	i1 v10918 = *(i1*)(intptr_t)v10917;
	i1 v10919 = (i1)+0;
	if (v10918==v10919) goto c01_08a2; else goto c01_08a1;

c01_08a1:;

	i8 v10920 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+3696) = v10920;
	i8 v10921 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10921)();

c01_08a2:;

c01_089e:;

	i8 v10922 = (i8)(intptr_t)(ws+3320);
	i8 v10923 = *(i8*)(intptr_t)v10922;
	*(i8*)(intptr_t)(ws+3496) = v10923;
	i8 v10924 = (i8)(intptr_t)(ws+88);
	i8 v10925 = *(i8*)(intptr_t)v10924;
	i8 v10926 = *(i8*)(intptr_t)v10925;
	*(i8*)(intptr_t)(ws+3504) = v10926;
	i8 v10927 = (i8)(intptr_t)(ws+3392);
	i8 v10928 = *(i8*)(intptr_t)v10927;
	*(i8*)(intptr_t)(ws+3512) = v10928;
	i8 v10929 = (i8)(intptr_t)(f118_MidCall);

	((void(*)(void))(intptr_t)v10929)();

	i8 v10930 = *(i8*)(intptr_t)(ws+3520);
	i8 v10931 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10931 = v10930;

	i8 v10932 = (i8)(intptr_t)(ws+3400);
	i8 v10933 = *(i8*)(intptr_t)v10932;
	*(i8*)(intptr_t)(ws+3496) = v10933;
	i8 v10934 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10934)();

	i8 v10935 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v10935)();

	i1 v10936 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v10936;
	i8 v10937 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v10937;
	i8 v10938 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v10938)();

}
	void f296_i_check_sub_call_args(void);
	void f118_MidCall(void);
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
	void f127_MidPoparg(void);
	void f144_MidDeref(void);
	void f162_MidStore(void);
	void f260_Generate(void);
	void f64_Discard(void);
const i1 c01_s0192[] = { 0x74,0x6f,0x6f,0x20,0x66,0x65,0x77,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f297_i_end_call(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_76 workspace at ws+3392 length ws+104
void f392_reduce_76(void) {

	i8 v10939 = (i8)(intptr_t)(ws+88);
	i8 v10940 = *(i8*)(intptr_t)v10939;
	i8 v10941 = (0U+v10940)+(i8)(+8);
	i8 v10942 = *(i8*)(intptr_t)v10941;
	i8 v10943 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v10943 = v10942;

	i8 v10944 = (i8)(intptr_t)(f296_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10944)();

	i8 v10945 = (i8)(intptr_t)(ws+3320);
	i8 v10946 = *(i8*)(intptr_t)v10945;
	*(i8*)(intptr_t)(ws+3496) = v10946;
	i8 v10947 = (i8)(intptr_t)(ws+88);
	i8 v10948 = *(i8*)(intptr_t)v10947;
	i8 v10949 = *(i8*)(intptr_t)v10948;
	*(i8*)(intptr_t)(ws+3504) = v10949;
	i8 v10950 = (i8)(intptr_t)(ws+3392);
	i8 v10951 = *(i8*)(intptr_t)v10950;
	*(i8*)(intptr_t)(ws+3512) = v10951;
	i8 v10952 = (i8)(intptr_t)(f118_MidCall);

	((void(*)(void))(intptr_t)v10952)();

	i8 v10953 = *(i8*)(intptr_t)(ws+3520);
	i8 v10954 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10954 = v10953;

	i8 v10955 = (i8)(intptr_t)(ws+3400);
	i8 v10956 = *(i8*)(intptr_t)v10955;
	*(i8*)(intptr_t)(ws+3496) = v10956;
	i8 v10957 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v10957)();

	i8 v10958 = (i8)(intptr_t)(ws+3392);
	i8 v10959 = *(i8*)(intptr_t)v10958;
	i8 v10960 = (0U+v10959)+(i8)(+81);
	i1 v10961 = *(i1*)(intptr_t)v10960;
	i8 v10962 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10962 = v10961;

	i1 v10963 = (i1)+0;
	i8 v10964 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v10964 = v10963;

	i8 v10965 = (i8)(intptr_t)(ws+3344);
	i8 v10966 = *(i8*)(intptr_t)v10965;
	i8 v10967 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10967 = v10966;

c01_08a3:;

	i8 v10968 = (i8)(intptr_t)(ws+3416);
	i8 v10969 = *(i8*)(intptr_t)v10968;
	i8 v10970 = (i8)+0;
	if (v10969==v10970) goto c01_08a8; else goto c01_08a7;

c01_08a7:;

	i8 v10971 = (i8)(intptr_t)(ws+3408);
	i1 v10972 = *(i1*)(intptr_t)v10971;
	i1 v10973 = (i1)+0;
	if (v10972==v10973) goto c01_08ac; else goto c01_08ad;

c01_08ac:;

	i8 v10974 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+3696) = v10974;
	i8 v10975 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10975)();

c01_08ad:;

c01_08a9:;

	i8 v10976 = (i8)(intptr_t)(ws+3408);
	i1 v10977 = *(i1*)(intptr_t)v10976;
	i1 v10978 = (0U+v10977)+(i1)(-1);
	i8 v10979 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v10979 = v10978;

	i8 v10980 = (i8)(intptr_t)(ws+3392);
	i8 v10981 = *(i8*)(intptr_t)v10980;
	*(i8*)(intptr_t)(ws+3496) = v10981;
	i8 v10982 = (i8)(intptr_t)(ws+3408);
	i1 v10983 = *(i1*)(intptr_t)v10982;
	*(i1*)(intptr_t)(ws+3504) = v10983;
	i8 v10984 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10984)();

	i8 v10985 = *(i8*)(intptr_t)(ws+3512);
	i8 v10986 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10986 = v10985;

	i8 v10987 = (i8)(intptr_t)(ws+3424);
	i8 v10988 = *(i8*)(intptr_t)v10987;
	i8 v10989 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10989 = v10988;

	i8 v10990 = (i8)(intptr_t)(ws+3416);
	i8 v10991 = *(i8*)(intptr_t)v10990;
	i8 v10992 = (0U+v10991)+(i8)(+32);
	i8 v10993 = *(i8*)(intptr_t)v10992;
	i8 v10994 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10994 = v10993;

	i8 v10995 = (i8)+0;
	i8 v10996 = (i8)(intptr_t)(ws+3416);
	i8 v10997 = *(i8*)(intptr_t)v10996;
	i8 v10998 = (0U+v10997)+(i8)(+32);
	*(i8*)(intptr_t)v10998 = v10995;

	i8 v10999 = (i8)(intptr_t)(ws+3416);
	i8 v11000 = *(i8*)(intptr_t)v10999;
	i8 v11001 = (0U+v11000)+(i8)(+40);
	i8 v11002 = *(i8*)(intptr_t)v11001;
	i8 v11003 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11003 = v11002;

	i8 v11004 = (i8)(intptr_t)(ws+3440);
	i8 v11005 = *(i8*)(intptr_t)v11004;
	i8 v11006 = (0U+v11005)+(i8)(+24);
	i8 v11007 = *(i8*)(intptr_t)v11006;
	*(i8*)(intptr_t)(ws+3568) = v11007;
	i8 v11008 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v11008)();

	i1 v11009 = *(i1*)(intptr_t)(ws+3576);
	i8 v11010 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v11010 = v11009;

	i8 v11011 = (i8)(intptr_t)(ws+3448);
	i1 v11012 = *(i1*)(intptr_t)v11011;
	i1 v11013 = (i1)+0;
	if (v11012==v11013) goto c01_08b1; else goto c01_08b2;

c01_08b1:;

	i8 v11014 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+3696) = v11014;
	i8 v11015 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11015)();

c01_08b2:;

c01_08ae:;

	i8 v11016 = (i8)(intptr_t)(ws+3432);
	i8 v11017 = *(i8*)(intptr_t)v11016;
	i8 v11018 = *(i8*)(intptr_t)v11017;
	i8 v11019 = *(i8*)(intptr_t)v11018;
	*(i8*)(intptr_t)(ws+3504) = v11019;
	i8 v11020 = (i8)(intptr_t)(f264_MakePointerType);

	((void(*)(void))(intptr_t)v11020)();

	i8 v11021 = *(i8*)(intptr_t)(ws+3512);
	i8 v11022 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v11022 = v11021;

	i8 v11023 = (i8)(intptr_t)(ws+3440);
	i8 v11024 = *(i8*)(intptr_t)v11023;
	*(i8*)(intptr_t)(ws+3504) = v11024;
	i8 v11025 = (i8)(intptr_t)(ws+3456);
	i8 v11026 = *(i8*)(intptr_t)v11025;
	*(i8*)(intptr_t)(ws+3512) = v11026;
	i8 v11027 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v11027)();

	i8 v11028 = (i8)(intptr_t)(ws+3432);
	i8 v11029 = *(i8*)(intptr_t)v11028;
	i8 v11030 = *(i8*)(intptr_t)v11029;
	i8 v11031 = *(i8*)(intptr_t)v11030;
	*(i8*)(intptr_t)(ws+3544) = v11031;
	i8 v11032 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11032)();

	i8 v11033 = (i8)(intptr_t)(ws+3440);
	i8 v11034 = *(i8*)(intptr_t)v11033;
	i8 v11035 = (0U+v11034)+(i8)(+24);
	i8 v11036 = *(i8*)(intptr_t)v11035;
	*(i8*)(intptr_t)(ws+3544) = v11036;
	i8 v11037 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11037)();

	i8 v11038 = (i8)(intptr_t)(ws+3432);
	i8 v11039 = *(i8*)(intptr_t)v11038;
	i8 v11040 = *(i8*)(intptr_t)v11039;
	i8 v11041 = *(i8*)(intptr_t)v11040;
	i8 v11042 = (0U+v11041)+(i8)(+48);
	i2 v11043 = *(i2*)(intptr_t)v11042;
	i1 v11044 = v11043;
	i8 v11045 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v11045 = v11044;

	i8 v11046 = (i8)(intptr_t)(ws+3464);
	i1 v11047 = *(i1*)(intptr_t)v11046;
	*(i1*)(intptr_t)(ws+3496) = v11047;
	i8 v11048 = (i8)(intptr_t)(ws+3392);
	i8 v11049 = *(i8*)(intptr_t)v11048;
	*(i8*)(intptr_t)(ws+3504) = v11049;
	i8 v11050 = (i8)(intptr_t)(ws+3432);
	i8 v11051 = *(i8*)(intptr_t)v11050;
	*(i8*)(intptr_t)(ws+3512) = v11051;
	i8 v11052 = (i8)(intptr_t)(ws+3409);
	i1 v11053 = *(i1*)(intptr_t)v11052;
	*(i1*)(intptr_t)(ws+3520) = v11053;
	i8 v11054 = (i8)(intptr_t)(f127_MidPoparg);

	((void(*)(void))(intptr_t)v11054)();

	i8 v11055 = *(i8*)(intptr_t)(ws+3528);
	i8 v11056 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v11056 = v11055;

	i8 v11057 = (i8)(intptr_t)(ws+3464);
	i1 v11058 = *(i1*)(intptr_t)v11057;
	*(i1*)(intptr_t)(ws+3552) = v11058;
	i8 v11059 = (i8)(intptr_t)(ws+3440);
	i8 v11060 = *(i8*)(intptr_t)v11059;
	*(i8*)(intptr_t)(ws+3560) = v11060;
	i8 v11061 = (i8)(intptr_t)(f144_MidDeref);

	((void(*)(void))(intptr_t)v11061)();

	i8 v11062 = *(i8*)(intptr_t)(ws+3568);
	i8 v11063 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v11063 = v11062;

	i8 v11064 = (i8)(intptr_t)(ws+3464);
	i1 v11065 = *(i1*)(intptr_t)v11064;
	*(i1*)(intptr_t)(ws+3496) = v11065;
	i8 v11066 = (i8)(intptr_t)(ws+3472);
	i8 v11067 = *(i8*)(intptr_t)v11066;
	*(i8*)(intptr_t)(ws+3504) = v11067;
	i8 v11068 = (i8)(intptr_t)(ws+3480);
	i8 v11069 = *(i8*)(intptr_t)v11068;
	*(i8*)(intptr_t)(ws+3512) = v11069;
	i8 v11070 = (i8)(intptr_t)(f162_MidStore);

	((void(*)(void))(intptr_t)v11070)();

	i8 v11071 = *(i8*)(intptr_t)(ws+3520);
	i8 v11072 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v11072 = v11071;

	i8 v11073 = (i8)(intptr_t)(ws+3488);
	i8 v11074 = *(i8*)(intptr_t)v11073;
	*(i8*)(intptr_t)(ws+3496) = v11074;
	i8 v11075 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11075)();

	i8 v11076 = (i8)(intptr_t)(ws+3409);
	i1 v11077 = *(i1*)(intptr_t)v11076;
	i1 v11078 = (0U+v11077)+(i1)(+1);
	i8 v11079 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v11079 = v11078;

	i8 v11080 = (i8)(intptr_t)(ws+3432);
	i8 v11081 = *(i8*)(intptr_t)v11080;
	i8 v11082 = *(i8*)(intptr_t)v11081;
	i8 v11083 = (0U+v11082)+(i8)(+16);
	i8 v11084 = *(i8*)(intptr_t)v11083;
	i8 v11085 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11085 = v11084;

	goto c01_08a3;

c01_08a8:;

	i8 v11086 = (i8)(intptr_t)(ws+3344);
	i8 v11087 = *(i8*)(intptr_t)v11086;
	*(i8*)(intptr_t)(ws+3624) = v11087;
	i8 v11088 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11088)();

	i8 v11089 = (i8)(intptr_t)(ws+3409);
	i1 v11090 = *(i1*)(intptr_t)v11089;
	i8 v11091 = (i8)(intptr_t)(ws+3392);
	i8 v11092 = *(i8*)(intptr_t)v11091;
	i8 v11093 = (0U+v11092)+(i8)(+81);
	i1 v11094 = *(i1*)(intptr_t)v11093;
	if (v11090==v11094) goto c01_08b7; else goto c01_08b6;

c01_08b6:;

	i8 v11095 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+3696) = v11095;
	i8 v11096 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11096)();

c01_08b7:;

c01_08b3:;

	i8 v11097 = (i8)(intptr_t)(f297_i_end_call);

	((void(*)(void))(intptr_t)v11097)();

	i1 v11098 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v11098;
	i8 v11099 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11099;
	i8 v11100 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11100)();

	i1 v11101 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11101;
	i8 v11102 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11102;
	i8 v11103 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11103)();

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

	i8 v11104 = (i8)(intptr_t)(ws+3312);
	i8 v11105 = *(i8*)(intptr_t)v11104;
	i8 v11106 = (0U+v11105)+(i8)(+24);
	i8 v11107 = *(i8*)(intptr_t)v11106;
	*(i8*)(intptr_t)(ws+3568) = v11107;
	i8 v11108 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11108)();

	i1 v11109 = *(i1*)(intptr_t)(ws+3576);
	i8 v11110 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11110 = v11109;

	i8 v11111 = (i8)(intptr_t)(ws+3392);
	i1 v11112 = *(i1*)(intptr_t)v11111;
	i1 v11113 = (i1)+0;
	if (v11112==v11113) goto c01_08bb; else goto c01_08bc;

c01_08bb:;

	i8 v11114 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11114)();

	i8 v11115 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+3744) = v11115;
	i8 v11116 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11116)();

	i8 v11117 = (i8)(intptr_t)(ws+3312);
	i8 v11118 = *(i8*)(intptr_t)v11117;
	i8 v11119 = (0U+v11118)+(i8)(+24);
	i8 v11120 = *(i8*)(intptr_t)v11119;
	i8 v11121 = (0U+v11120)+(i8)(+32);
	i8 v11122 = *(i8*)(intptr_t)v11121;
	i8 v11123 = (0U+v11122)+(i8)(+8);
	i8 v11124 = *(i8*)(intptr_t)v11123;
	*(i8*)(intptr_t)(ws+3744) = v11124;
	i8 v11125 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11125)();

	i8 v11126 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+3744) = v11126;
	i8 v11127 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11127)();

	i8 v11128 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11128)();

c01_08bc:;

c01_08b8:;

	i8 v11129 = (i8)+42;
	*(i8*)(intptr_t)(ws+3672) = v11129;
	i8 v11130 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11130)();

	i8 v11131 = *(i8*)(intptr_t)(ws+3680);
	i8 v11132 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11132 = v11131;

	i8 v11133 = (i8)(intptr_t)(ws+3400);
	i8 v11134 = *(i8*)(intptr_t)v11133;
	i8 v11135 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11135 = v11134;

	i8 v11136 = (i8)(intptr_t)(ws+88);
	i8 v11137 = *(i8*)(intptr_t)v11136;
	i8 v11138 = (i8)(intptr_t)(ws+3408);
	i8 v11139 = *(i8*)(intptr_t)v11138;
	i8 v11140 = (0U+v11139)+(i8)(+16);
	*(i8*)(intptr_t)v11140 = v11137;

	i8 v11141 = (i8)(intptr_t)(ws+3312);
	i8 v11142 = *(i8*)(intptr_t)v11141;
	i8 v11143 = (0U+v11142)+(i8)(+24);
	i8 v11144 = *(i8*)(intptr_t)v11143;
	i8 v11145 = *(i8*)(intptr_t)v11144;
	i8 v11146 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11146 = v11145;

	i8 v11147 = (i8)(intptr_t)(ws+3312);
	i8 v11148 = *(i8*)(intptr_t)v11147;
	i8 v11149 = (i8)(intptr_t)(ws+3408);
	i8 v11150 = *(i8*)(intptr_t)v11149;
	*(i8*)(intptr_t)v11150 = v11148;

	i8 v11151 = (i8)(intptr_t)(ws+3416);
	i8 v11152 = *(i8*)(intptr_t)v11151;
	i8 v11153 = (i8)(intptr_t)(ws+3408);
	i8 v11154 = *(i8*)(intptr_t)v11153;
	i8 v11155 = (0U+v11154)+(i8)(+8);
	*(i8*)(intptr_t)v11155 = v11152;

	i8 v11156 = (i8)(intptr_t)(ws+3416);
	i8 v11157 = *(i8*)(intptr_t)v11156;
	*(i8*)(intptr_t)(ws+3472) = v11157;
	i1 v11158 = (i1)+0;
	*(i1*)(intptr_t)(ws+3480) = v11158;
	i8 v11159 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v11159)();

	i8 v11160 = *(i8*)(intptr_t)(ws+3488);
	i8 v11161 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11161 = v11160;

	i8 v11162 = (i8)(intptr_t)(ws+3424);
	i8 v11163 = *(i8*)(intptr_t)v11162;
	i8 v11164 = (i8)(intptr_t)(ws+3408);
	i8 v11165 = *(i8*)(intptr_t)v11164;
	i8 v11166 = (0U+v11165)+(i8)(+24);
	*(i8*)(intptr_t)v11166 = v11163;

	i8 v11167 = (i8)(intptr_t)(ws+3416);
	i8 v11168 = *(i8*)(intptr_t)v11167;
	*(i8*)(intptr_t)(ws+3496) = v11168;
	i1 v11169 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11169;
	i8 v11170 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11170)();

	i8 v11171 = *(i8*)(intptr_t)(ws+3512);
	i8 v11172 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11172 = v11171;

	i8 v11173 = (i8)(intptr_t)(ws+3432);
	i8 v11174 = *(i8*)(intptr_t)v11173;
	i8 v11175 = (i8)(intptr_t)(ws+3408);
	i8 v11176 = *(i8*)(intptr_t)v11175;
	i8 v11177 = (0U+v11176)+(i8)(+32);
	*(i8*)(intptr_t)v11177 = v11174;

	i8 v11178 = (i8)(intptr_t)(ws+3408);
	i8 v11179 = *(i8*)(intptr_t)v11178;
	i8 v11180 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v11180 = v11179;

}
	void f305_yy_destructor(void);

// reduce_78 workspace at ws+3392 length ws+0
void f394_reduce_78(void) {

	i8 v11181 = (i8)(intptr_t)(ws+3320);
	i8 v11182 = *(i8*)(intptr_t)v11181;
	i8 v11183 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11183 = v11182;

	i1 v11184 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11184;
	i8 v11185 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11185;
	i8 v11186 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11186)();

}
	void f136_MidEnd(void);
	void f305_yy_destructor(void);

// reduce_79 workspace at ws+3392 length ws+8
void f395_reduce_79(void) {

	i8 v11187 = (i8)(intptr_t)(f136_MidEnd);

	((void(*)(void))(intptr_t)v11187)();

	i8 v11188 = *(i8*)(intptr_t)(ws+3424);
	i8 v11189 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11189 = v11188;

	i8 v11190 = (i8)(intptr_t)(ws+3392);
	i8 v11191 = *(i8*)(intptr_t)v11190;
	i8 v11192 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11192 = v11191;

	i1 v11193 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11193;
	i8 v11194 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11194;
	i8 v11195 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11195)();

}

// reduce_80 workspace at ws+3392 length ws+0
void f396_reduce_80(void) {

	i8 v11196 = (i8)(intptr_t)(ws+3312);
	i8 v11197 = *(i8*)(intptr_t)v11196;
	i8 v11198 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11198 = v11197;

}
	void f64_Discard(void);
	void f305_yy_destructor(void);

// reduce_81 workspace at ws+3392 length ws+0
void f397_reduce_81(void) {

	i8 v11199 = (i8)(intptr_t)(ws+3312);
	i8 v11200 = *(i8*)(intptr_t)v11199;
	i8 v11201 = (0U+v11200)+(i8)(+32);
	i8 v11202 = *(i8*)(intptr_t)v11201;
	*(i8*)(intptr_t)(ws+3624) = v11202;
	i8 v11203 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11203)();

	i8 v11204 = (i8)(intptr_t)(ws+3328);
	i8 v11205 = *(i8*)(intptr_t)v11204;
	i8 v11206 = (i8)(intptr_t)(ws+3312);
	i8 v11207 = *(i8*)(intptr_t)v11206;
	i8 v11208 = (0U+v11207)+(i8)(+32);
	*(i8*)(intptr_t)v11208 = v11205;

	i8 v11209 = (i8)(intptr_t)(ws+3312);
	i8 v11210 = *(i8*)(intptr_t)v11209;
	i8 v11211 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11211 = v11210;

	i1 v11212 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11212;
	i8 v11213 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11213;
	i8 v11214 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11214)();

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
	void f136_MidEnd(void);
	void f142_MidArg(void);

// reduce_82 workspace at ws+3392 length ws+32
void f398_reduce_82(void) {

	i8 v11215 = (i8)(intptr_t)(ws+88);
	i8 v11216 = *(i8*)(intptr_t)v11215;
	i8 v11217 = (0U+v11216)+(i8)(+24);
	i8 v11218 = *(i8*)(intptr_t)v11217;
	i8 v11219 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11219 = v11218;

	i8 v11220 = (i8)(intptr_t)(ws+3392);
	i8 v11221 = *(i8*)(intptr_t)v11220;
	i8 v11222 = (i8)+0;
	if (v11221==v11222) goto c01_08c0; else goto c01_08c1;

c01_08c0:;

	i8 v11223 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11223)();

	i8 v11224 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+3744) = v11224;
	i8 v11225 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11225)();

	i8 v11226 = (i8)(intptr_t)(ws+88);
	i8 v11227 = *(i8*)(intptr_t)v11226;
	i8 v11228 = (0U+v11227)+(i8)(+8);
	i8 v11229 = *(i8*)(intptr_t)v11228;
	i8 v11230 = *(i8*)(intptr_t)v11229;
	i8 v11231 = (0U+v11230)+(i8)(+8);
	i8 v11232 = *(i8*)(intptr_t)v11231;
	*(i8*)(intptr_t)(ws+3744) = v11232;
	i8 v11233 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11233)();

	i8 v11234 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11234)();

c01_08c1:;

c01_08bd:;

	i8 v11235 = (i8)(intptr_t)(ws+88);
	i8 v11236 = *(i8*)(intptr_t)v11235;
	i8 v11237 = (0U+v11236)+(i8)(+24);
	i8 v11238 = *(i8*)(intptr_t)v11237;
	i8 v11239 = *(i8*)(intptr_t)v11238;
	i8 v11240 = (0U+v11239)+(i8)(+16);
	i8 v11241 = *(i8*)(intptr_t)v11240;
	i8 v11242 = (i8)(intptr_t)(ws+88);
	i8 v11243 = *(i8*)(intptr_t)v11242;
	i8 v11244 = (0U+v11243)+(i8)(+24);
	*(i8*)(intptr_t)v11244 = v11241;

	i8 v11245 = (i8)(intptr_t)(ws+3312);
	i8 v11246 = *(i8*)(intptr_t)v11245;
	*(i8*)(intptr_t)(ws+3504) = v11246;
	i8 v11247 = (i8)(intptr_t)(ws+3392);
	i8 v11248 = *(i8*)(intptr_t)v11247;
	i8 v11249 = *(i8*)(intptr_t)v11248;
	i8 v11250 = *(i8*)(intptr_t)v11249;
	*(i8*)(intptr_t)(ws+3512) = v11250;
	i8 v11251 = (i8)(intptr_t)(f272_CheckExpressionType);

	((void(*)(void))(intptr_t)v11251)();

	i8 v11252 = (i8)(intptr_t)(ws+3392);
	i8 v11253 = *(i8*)(intptr_t)v11252;
	i8 v11254 = *(i8*)(intptr_t)v11253;
	i8 v11255 = *(i8*)(intptr_t)v11254;
	*(i8*)(intptr_t)(ws+3544) = v11255;
	i8 v11256 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11256)();

	i8 v11257 = (i8)(intptr_t)(ws+3312);
	i8 v11258 = *(i8*)(intptr_t)v11257;
	i8 v11259 = (0U+v11258)+(i8)(+24);
	i8 v11260 = *(i8*)(intptr_t)v11259;
	*(i8*)(intptr_t)(ws+3544) = v11260;
	i8 v11261 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11261)();

	i8 v11262 = (i8)(intptr_t)(ws+88);
	i8 v11263 = *(i8*)(intptr_t)v11262;
	i8 v11264 = (0U+v11263)+(i8)(+40);
	i1 v11265 = *(i1*)(intptr_t)v11264;
	i1 v11266 = (0U+v11265)+(i1)(+1);
	i8 v11267 = (i8)(intptr_t)(ws+88);
	i8 v11268 = *(i8*)(intptr_t)v11267;
	i8 v11269 = (0U+v11268)+(i8)(+40);
	*(i1*)(intptr_t)v11269 = v11266;

	i8 v11270 = (i8)(intptr_t)(ws+3312);
	i8 v11271 = *(i8*)(intptr_t)v11270;
	*(i8*)(intptr_t)(ws+3696) = v11271;
	i8 v11272 = (i8)(intptr_t)(f167_NodeWidth);

	((void(*)(void))(intptr_t)v11272)();

	i1 v11273 = *(i1*)(intptr_t)(ws+3704);
	i8 v11274 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11274 = v11273;

	i8 v11275 = (i8)(intptr_t)(f136_MidEnd);

	((void(*)(void))(intptr_t)v11275)();

	i8 v11276 = *(i8*)(intptr_t)(ws+3424);
	i8 v11277 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11277 = v11276;

	i8 v11278 = (i8)(intptr_t)(ws+3400);
	i1 v11279 = *(i1*)(intptr_t)v11278;
	*(i1*)(intptr_t)(ws+3424) = v11279;
	i8 v11280 = (i8)(intptr_t)(ws+3408);
	i8 v11281 = *(i8*)(intptr_t)v11280;
	*(i8*)(intptr_t)(ws+3432) = v11281;
	i8 v11282 = (i8)(intptr_t)(ws+3312);
	i8 v11283 = *(i8*)(intptr_t)v11282;
	*(i8*)(intptr_t)(ws+3440) = v11283;
	i8 v11284 = (i8)(intptr_t)(ws+88);
	i8 v11285 = *(i8*)(intptr_t)v11284;
	i8 v11286 = (0U+v11285)+(i8)(+8);
	i8 v11287 = *(i8*)(intptr_t)v11286;
	*(i8*)(intptr_t)(ws+3448) = v11287;
	i8 v11288 = (i8)(intptr_t)(ws+3392);
	i8 v11289 = *(i8*)(intptr_t)v11288;
	*(i8*)(intptr_t)(ws+3456) = v11289;
	i8 v11290 = (i8)(intptr_t)(ws+88);
	i8 v11291 = *(i8*)(intptr_t)v11290;
	i8 v11292 = (0U+v11291)+(i8)(+8);
	i8 v11293 = *(i8*)(intptr_t)v11292;
	i8 v11294 = (0U+v11293)+(i8)(+80);
	i1 v11295 = *(i1*)(intptr_t)v11294;
	i8 v11296 = (i8)(intptr_t)(ws+88);
	i8 v11297 = *(i8*)(intptr_t)v11296;
	i8 v11298 = (0U+v11297)+(i8)(+40);
	i1 v11299 = *(i1*)(intptr_t)v11298;
	i1 v11300 = (0U+v11295)-v11299;
	*(i1*)(intptr_t)(ws+3464) = v11300;
	i8 v11301 = (i8)(intptr_t)(f142_MidArg);

	((void(*)(void))(intptr_t)v11301)();

	i8 v11302 = *(i8*)(intptr_t)(ws+3472);
	i8 v11303 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11303 = v11302;

	i8 v11304 = (i8)(intptr_t)(ws+3416);
	i8 v11305 = *(i8*)(intptr_t)v11304;
	i8 v11306 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11306 = v11305;

}
	void f121_MidPair(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_83 workspace at ws+3392 length ws+8
void f399_reduce_83(void) {

	i8 v11307 = (i8)(intptr_t)(ws+3320);
	i8 v11308 = *(i8*)(intptr_t)v11307;
	*(i8*)(intptr_t)(ws+3400) = v11308;
	i8 v11309 = (i8)(intptr_t)(ws+3336);
	i8 v11310 = *(i8*)(intptr_t)v11309;
	*(i8*)(intptr_t)(ws+3408) = v11310;
	i8 v11311 = (i8)(intptr_t)(f121_MidPair);

	((void(*)(void))(intptr_t)v11311)();

	i8 v11312 = *(i8*)(intptr_t)(ws+3416);
	i8 v11313 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11313 = v11312;

	i8 v11314 = (i8)(intptr_t)(ws+3392);
	i8 v11315 = *(i8*)(intptr_t)v11314;
	i8 v11316 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11316 = v11315;

	i1 v11317 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11317;
	i8 v11318 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11318;
	i8 v11319 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11319)();

	i1 v11320 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11320;
	i8 v11321 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11321;
	i8 v11322 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11322)();

}
	void f121_MidPair(void);

// reduce_84 workspace at ws+3392 length ws+8
void f400_reduce_84(void) {

	i8 v11323 = (i8)(intptr_t)(ws+3312);
	i8 v11324 = *(i8*)(intptr_t)v11323;
	*(i8*)(intptr_t)(ws+3400) = v11324;
	i8 v11325 = (i8)+0;
	*(i8*)(intptr_t)(ws+3408) = v11325;
	i8 v11326 = (i8)(intptr_t)(f121_MidPair);

	((void(*)(void))(intptr_t)v11326)();

	i8 v11327 = *(i8*)(intptr_t)(ws+3416);
	i8 v11328 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11328 = v11327;

	i8 v11329 = (i8)(intptr_t)(ws+3392);
	i8 v11330 = *(i8*)(intptr_t)v11329;
	i8 v11331 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11331 = v11330;

}
	void f121_MidPair(void);
	void f305_yy_destructor(void);

// reduce_85 workspace at ws+3392 length ws+8
void f401_reduce_85(void) {

	i8 v11332 = (i8)(intptr_t)(ws+3312);
	i8 v11333 = *(i8*)(intptr_t)v11332;
	*(i8*)(intptr_t)(ws+3400) = v11333;
	i8 v11334 = (i8)(intptr_t)(ws+3328);
	i8 v11335 = *(i8*)(intptr_t)v11334;
	*(i8*)(intptr_t)(ws+3408) = v11335;
	i8 v11336 = (i8)(intptr_t)(f121_MidPair);

	((void(*)(void))(intptr_t)v11336)();

	i8 v11337 = *(i8*)(intptr_t)(ws+3416);
	i8 v11338 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11338 = v11337;

	i8 v11339 = (i8)(intptr_t)(ws+3392);
	i8 v11340 = *(i8*)(intptr_t)v11339;
	i8 v11341 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11341 = v11340;

	i1 v11342 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11342;
	i8 v11343 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11343;
	i8 v11344 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11344)();

}
	void f236_UndoLValue(void);

// reduce_86 workspace at ws+3392 length ws+8
void f402_reduce_86(void) {

	i8 v11345 = (i8)(intptr_t)(ws+3312);
	i8 v11346 = *(i8*)(intptr_t)v11345;
	*(i8*)(intptr_t)(ws+3440) = v11346;
	i8 v11347 = (i8)(intptr_t)(f236_UndoLValue);

	((void(*)(void))(intptr_t)v11347)();

	i8 v11348 = *(i8*)(intptr_t)(ws+3448);
	i8 v11349 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11349 = v11348;

	i8 v11350 = (i8)(intptr_t)(ws+3392);
	i8 v11351 = *(i8*)(intptr_t)v11350;
	i8 v11352 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11352 = v11351;

}
	void f209_EmitterEmitSubroutineFlags(void);
	void f134_MidStartsub(void);
	void f260_Generate(void);
	void f130_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f305_yy_destructor(void);

// reduce_87 workspace at ws+3392 length ws+16
void f403_reduce_87(void) {

	i8 v11353 = (i8)(intptr_t)(ws+1552);
	i8 v11354 = *(i8*)(intptr_t)v11353;
	i8 v11355 = (0U+v11354)+(i8)(+82);
	i1 v11356 = *(i1*)(intptr_t)v11355;
	i1 v11357 = (0U+v11356)|(i1)(+2);
	i8 v11358 = (i8)(intptr_t)(ws+1552);
	i8 v11359 = *(i8*)(intptr_t)v11358;
	i8 v11360 = (0U+v11359)+(i8)(+82);
	*(i1*)(intptr_t)v11360 = v11357;

	i8 v11361 = (i8)(intptr_t)(ws+1552);
	i8 v11362 = *(i8*)(intptr_t)v11361;
	*(i8*)(intptr_t)(ws+3416) = v11362;
	i8 v11363 = (i8)(intptr_t)(f209_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11363)();

	i8 v11364 = (i8)(intptr_t)(ws+1552);
	i8 v11365 = *(i8*)(intptr_t)v11364;
	i8 v11366 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11366 = v11365;

	i8 v11367 = (i8)(intptr_t)(ws+48);
	i8 v11368 = *(i8*)(intptr_t)v11367;
	*(i8*)(intptr_t)(ws+3416) = v11368;
	i8 v11369 = (i8)(intptr_t)(f134_MidStartsub);

	((void(*)(void))(intptr_t)v11369)();

	i8 v11370 = *(i8*)(intptr_t)(ws+3424);
	i8 v11371 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11371 = v11370;

	i8 v11372 = (i8)(intptr_t)(ws+3392);
	i8 v11373 = *(i8*)(intptr_t)v11372;
	*(i8*)(intptr_t)(ws+3496) = v11373;
	i8 v11374 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11374)();

	i8 v11375 = (i8)(intptr_t)(ws+48);
	i8 v11376 = *(i8*)(intptr_t)v11375;
	*(i8*)(intptr_t)(ws+3416) = v11376;
	i8 v11377 = (i8)(intptr_t)(f130_MidEndsub);

	((void(*)(void))(intptr_t)v11377)();

	i8 v11378 = *(i8*)(intptr_t)(ws+3424);
	i8 v11379 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11379 = v11378;

	i8 v11380 = (i8)(intptr_t)(ws+3400);
	i8 v11381 = *(i8*)(intptr_t)v11380;
	*(i8*)(intptr_t)(ws+3496) = v11381;
	i8 v11382 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11382)();

	i8 v11383 = (i8)(intptr_t)(ws+48);
	i8 v11384 = *(i8*)(intptr_t)v11383;
	*(i8*)(intptr_t)(ws+3416) = v11384;
	i8 v11385 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11385)();

	i8 v11386 = (i8)(intptr_t)(ws+48);
	i8 v11387 = *(i8*)(intptr_t)v11386;
	i8 v11388 = (0U+v11387)+(i8)(+8);
	i8 v11389 = *(i8*)(intptr_t)v11388;
	i8 v11390 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11390 = v11389;

	i1 v11391 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v11391;
	i8 v11392 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11392;
	i8 v11393 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11393)();

}
const i1 c01_s0196[] = { 0x74,0x79,0x70,0x65,0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x69,0x6e,0x74,0x65,0x72,0x66,0x61,0x63,0x65,0 };
	void f77_SimpleError(void);

// not_an_interface workspace at ws+3416 length ws+0
void f405_not_an_interface(void) {

	i8 v11394 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+3696) = v11394;
	i8 v11395 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11395)();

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


	i8 v11396 = (i8)(intptr_t)(ws+3312);
	i8 v11397 = *(i8*)(intptr_t)v11396;
	*(i8*)(intptr_t)(ws+3568) = v11397;
	i8 v11398 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11398)();

	i1 v11399 = *(i1*)(intptr_t)(ws+3576);
	i8 v11400 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11400 = v11399;

	i8 v11401 = (i8)(intptr_t)(ws+3392);
	i1 v11402 = *(i1*)(intptr_t)v11401;
	i1 v11403 = (i1)+0;
	if (v11402==v11403) goto c01_08c5; else goto c01_08c6;

c01_08c5:;

	i8 v11404 = (i8)(intptr_t)(f405_not_an_interface);

	((void(*)(void))(intptr_t)v11404)();

c01_08c6:;

c01_08c2:;

	i8 v11405 = (i8)(intptr_t)(ws+3312);
	i8 v11406 = *(i8*)(intptr_t)v11405;
	i8 v11407 = *(i8*)(intptr_t)v11406;
	i8 v11408 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11408 = v11407;

	i8 v11409 = (i8)(intptr_t)(ws+3400);
	i8 v11410 = *(i8*)(intptr_t)v11409;
	i8 v11411 = (0U+v11410)+(i8)(+82);
	i1 v11412 = *(i1*)(intptr_t)v11411;
	i1 v11413 = (0U+v11412)&(i1)(+2);
	i1 v11414 = (i1)+0;
	if (v11413==v11414) goto c01_08ca; else goto c01_08cb;

c01_08ca:;

	i8 v11415 = (i8)(intptr_t)(f405_not_an_interface);

	((void(*)(void))(intptr_t)v11415)();

c01_08cb:;

c01_08c7:;

	i8 v11416 = (i8)(intptr_t)(ws+1552);
	i8 v11417 = *(i8*)(intptr_t)v11416;
	i8 v11418 = (0U+v11417)+(i8)(+82);
	i1 v11419 = *(i1*)(intptr_t)v11418;
	i1 v11420 = (0U+v11419)|(i1)(+4);
	i8 v11421 = (i8)(intptr_t)(ws+1552);
	i8 v11422 = *(i8*)(intptr_t)v11421;
	i8 v11423 = (0U+v11422)+(i8)(+82);
	*(i1*)(intptr_t)v11423 = v11420;

	i8 v11424 = (i8)(intptr_t)(ws+3400);
	i8 v11425 = *(i8*)(intptr_t)v11424;
	i8 v11426 = (i8)(intptr_t)(ws+1552);
	i8 v11427 = *(i8*)(intptr_t)v11426;
	i8 v11428 = (0U+v11427)+(i8)(+48);
	*(i8*)(intptr_t)v11428 = v11425;

	i8 v11429 = (i8)(intptr_t)(ws+3312);
	i8 v11430 = *(i8*)(intptr_t)v11429;
	i8 v11431 = (i8)(intptr_t)(ws+1552);
	i8 v11432 = *(i8*)(intptr_t)v11431;
	i8 v11433 = (0U+v11432)+(i8)(+40);
	*(i8*)(intptr_t)v11433 = v11430;

	i8 v11434 = (i8)(intptr_t)(ws+48);
	i8 v11435 = *(i8*)(intptr_t)v11434;
	*(i8*)(intptr_t)(ws+3504) = v11435;
	i8 v11436 = (i8)(intptr_t)(ws+3400);
	i8 v11437 = *(i8*)(intptr_t)v11436;
	*(i8*)(intptr_t)(ws+3512) = v11437;
	i8 v11438 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11438)();

	i8 v11439 = (i8)(intptr_t)(ws+3400);
	i8 v11440 = *(i8*)(intptr_t)v11439;
	*(i8*)(intptr_t)(ws+3504) = v11440;
	i8 v11441 = (i8)(intptr_t)(ws+1552);
	i8 v11442 = *(i8*)(intptr_t)v11441;
	*(i8*)(intptr_t)(ws+3512) = v11442;
	i8 v11443 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11443)();

	i8 v11444 = (i8)(intptr_t)(ws+3400);
	i8 v11445 = *(i8*)(intptr_t)v11444;
	i8 v11446 = (0U+v11445)+(i8)(+80);
	i1 v11447 = *(i1*)(intptr_t)v11446;
	i8 v11448 = (i8)(intptr_t)(ws+1552);
	i8 v11449 = *(i8*)(intptr_t)v11448;
	i8 v11450 = (0U+v11449)+(i8)(+80);
	*(i1*)(intptr_t)v11450 = v11447;

	i8 v11451 = (i8)(intptr_t)(ws+1552);
	i8 v11452 = *(i8*)(intptr_t)v11451;
	i8 v11453 = (0U+v11452)+(i8)(+80);
	i1 v11454 = *(i1*)(intptr_t)v11453;
	i1 v11455 = (i1)+0;
	if (v11454==v11455) goto c01_08d0; else goto c01_08cf;

c01_08cf:;

	i8 v11456 = (i8)(intptr_t)(ws+3400);
	i8 v11457 = *(i8*)(intptr_t)v11456;
	i8 v11458 = (0U+v11457)+(i8)(+16);
	i8 v11459 = *(i8*)(intptr_t)v11458;
	*(i8*)(intptr_t)(ws+3416) = v11459;
	i8 v11460 = (i8)(intptr_t)(ws+1552);
	i8 v11461 = *(i8*)(intptr_t)v11460;
	*(i8*)(intptr_t)(ws+3424) = v11461;
	i8 v11462 = (i8)(intptr_t)(f268_CopyParameterList);

	((void(*)(void))(intptr_t)v11462)();

c01_08d0:;

c01_08cc:;

	i8 v11463 = (i8)(intptr_t)(ws+3400);
	i8 v11464 = *(i8*)(intptr_t)v11463;
	i8 v11465 = (0U+v11464)+(i8)(+81);
	i1 v11466 = *(i1*)(intptr_t)v11465;
	i8 v11467 = (i8)(intptr_t)(ws+1552);
	i8 v11468 = *(i8*)(intptr_t)v11467;
	i8 v11469 = (0U+v11468)+(i8)(+81);
	*(i1*)(intptr_t)v11469 = v11466;

	i8 v11470 = (i8)(intptr_t)(ws+1552);
	i8 v11471 = *(i8*)(intptr_t)v11470;
	i8 v11472 = (0U+v11471)+(i8)(+81);
	i1 v11473 = *(i1*)(intptr_t)v11472;
	i1 v11474 = (i1)+0;
	if (v11473==v11474) goto c01_08d5; else goto c01_08d4;

c01_08d4:;

	i8 v11475 = (i8)(intptr_t)(ws+3400);
	i8 v11476 = *(i8*)(intptr_t)v11475;
	*(i8*)(intptr_t)(ws+3496) = v11476;
	i1 v11477 = (i1)+0;
	*(i1*)(intptr_t)(ws+3504) = v11477;
	i8 v11478 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11478)();

	i8 v11479 = *(i8*)(intptr_t)(ws+3512);
	i8 v11480 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11480 = v11479;

	i8 v11481 = (i8)(intptr_t)(ws+3408);
	i8 v11482 = *(i8*)(intptr_t)v11481;
	*(i8*)(intptr_t)(ws+3416) = v11482;
	i8 v11483 = (i8)(intptr_t)(ws+1552);
	i8 v11484 = *(i8*)(intptr_t)v11483;
	*(i8*)(intptr_t)(ws+3424) = v11484;
	i8 v11485 = (i8)(intptr_t)(f268_CopyParameterList);

	((void(*)(void))(intptr_t)v11485)();

c01_08d5:;

c01_08d1:;

	i8 v11486 = (i8)(intptr_t)(ws+1552);
	i8 v11487 = *(i8*)(intptr_t)v11486;
	*(i8*)(intptr_t)(ws+3416) = v11487;
	i8 v11488 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11488)();

	i8 v11489 = (i8)(intptr_t)(ws+1552);
	i8 v11490 = *(i8*)(intptr_t)v11489;
	*(i8*)(intptr_t)(ws+3416) = v11490;
	i8 v11491 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11491)();

	i8 v11492 = (i8)(intptr_t)(ws+1552);
	i8 v11493 = *(i8*)(intptr_t)v11492;
	*(i8*)(intptr_t)(ws+3416) = v11493;
	i8 v11494 = (i8)(intptr_t)(f209_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11494)();

	i1 v11495 = (i1)+69;
	*(i1*)(intptr_t)(ws+3504) = v11495;
	i8 v11496 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11496;
	i8 v11497 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11497)();

}
	void f202_EmitterDeclareExternalSubroutine(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_89 workspace at ws+3392 length ws+0
void f406_reduce_89(void) {

	i8 v11498 = (i8)(intptr_t)(ws+1552);
	i8 v11499 = *(i8*)(intptr_t)v11498;
	i8 v11500 = (0U+v11499)+(i8)(+56);
	i2 v11501 = *(i2*)(intptr_t)v11500;
	*(i2*)(intptr_t)(ws+3392) = v11501;
	i8 v11502 = (i8)(intptr_t)(ws+3320);
	i8 v11503 = *(i8*)(intptr_t)v11502;
	*(i8*)(intptr_t)(ws+3400) = v11503;
	i8 v11504 = (i8)(intptr_t)(f202_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v11504)();

	i1 v11505 = (i1)+11;
	*(i1*)(intptr_t)(ws+3504) = v11505;
	i8 v11506 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11506;
	i8 v11507 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11507)();

	i1 v11508 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v11508;
	i8 v11509 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v11509;
	i8 v11510 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11510)();

	i1 v11511 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11511;
	i8 v11512 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11512;
	i8 v11513 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11513)();

}
	void f70_InternalAlloc(void);
	void f240_AllocSubrId(void);
	void f67_AllocNewType(void);
	void f201_EmitterDeclareSubroutine(void);

// reduce_90 workspace at ws+3392 length ws+32
void f407_reduce_90(void) {

	i8 v11514 = (i8)+83;
	*(i8*)(intptr_t)(ws+3672) = v11514;
	i8 v11515 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11515)();

	i8 v11516 = *(i8*)(intptr_t)(ws+3680);
	i8 v11517 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11517 = v11516;

	i8 v11518 = (i8)(intptr_t)(ws+3392);
	i8 v11519 = *(i8*)(intptr_t)v11518;
	i8 v11520 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v11520 = v11519;

	i8 v11521 = (i8)(intptr_t)(ws+48);
	i8 v11522 = *(i8*)(intptr_t)v11521;
	i8 v11523 = (0U+v11522)+(i8)(+16);
	i8 v11524 = (i8)(intptr_t)(ws+1552);
	i8 v11525 = *(i8*)(intptr_t)v11524;
	i8 v11526 = (0U+v11525)+(i8)(+32);
	*(i8*)(intptr_t)v11526 = v11523;

	i8 v11527 = (i8)(intptr_t)(ws+48);
	i8 v11528 = *(i8*)(intptr_t)v11527;
	i8 v11529 = (i8)(intptr_t)(ws+1552);
	i8 v11530 = *(i8*)(intptr_t)v11529;
	i8 v11531 = (0U+v11530)+(i8)(+8);
	*(i8*)(intptr_t)v11531 = v11528;

	i8 v11532 = (i8)(intptr_t)(f240_AllocSubrId);

	((void(*)(void))(intptr_t)v11532)();

	i2 v11533 = *(i2*)(intptr_t)(ws+3424);
	i8 v11534 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v11534 = v11533;

	i8 v11535 = (i8)(intptr_t)(ws+3400);
	i2 v11536 = *(i2*)(intptr_t)v11535;
	i8 v11537 = (i8)(intptr_t)(ws+1552);
	i8 v11538 = *(i8*)(intptr_t)v11537;
	i8 v11539 = (0U+v11538)+(i8)(+56);
	*(i2*)(intptr_t)v11539 = v11536;

	i8 v11540 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11540)();

	i8 v11541 = *(i8*)(intptr_t)(ws+3536);
	i8 v11542 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11542 = v11541;

	i8 v11543 = (i8)(intptr_t)(ws+3408);
	i8 v11544 = *(i8*)(intptr_t)v11543;
	i8 v11545 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11545 = v11544;

	i1 v11546 = (i1)+6;
	i8 v11547 = (i8)(intptr_t)(ws+3416);
	i8 v11548 = *(i8*)(intptr_t)v11547;
	i8 v11549 = (0U+v11548)+(i8)(+52);
	*(i1*)(intptr_t)v11549 = v11546;

	i8 v11550 = (i8)(intptr_t)(ws+1536);
	i8 v11551 = *(i8*)(intptr_t)v11550;
	i8 v11552 = (0U+v11551)+(i8)(+48);
	i2 v11553 = *(i2*)(intptr_t)v11552;
	i8 v11554 = (i8)(intptr_t)(ws+3416);
	i8 v11555 = *(i8*)(intptr_t)v11554;
	i8 v11556 = (0U+v11555)+(i8)(+48);
	*(i2*)(intptr_t)v11556 = v11553;

	i8 v11557 = (i8)(intptr_t)(ws+1536);
	i8 v11558 = *(i8*)(intptr_t)v11557;
	i8 v11559 = (0U+v11558)+(i8)(+53);
	i1 v11560 = *(i1*)(intptr_t)v11559;
	i8 v11561 = (i8)(intptr_t)(ws+3416);
	i8 v11562 = *(i8*)(intptr_t)v11561;
	i8 v11563 = (0U+v11562)+(i8)(+53);
	*(i1*)(intptr_t)v11563 = v11560;

	i8 v11564 = (i8)(intptr_t)(ws+1536);
	i8 v11565 = *(i8*)(intptr_t)v11564;
	i8 v11566 = (0U+v11565)+(i8)(+50);
	i2 v11567 = *(i2*)(intptr_t)v11566;
	i8 v11568 = (i8)(intptr_t)(ws+3416);
	i8 v11569 = *(i8*)(intptr_t)v11568;
	i8 v11570 = (0U+v11569)+(i8)(+50);
	*(i2*)(intptr_t)v11570 = v11567;

	i8 v11571 = (i8)(intptr_t)(ws+1552);
	i8 v11572 = *(i8*)(intptr_t)v11571;
	i8 v11573 = (i8)(intptr_t)(ws+3416);
	i8 v11574 = *(i8*)(intptr_t)v11573;
	*(i8*)(intptr_t)v11574 = v11572;

	i8 v11575 = (i8)(intptr_t)(ws+3416);
	i8 v11576 = *(i8*)(intptr_t)v11575;
	i8 v11577 = (i8)(intptr_t)(ws+1552);
	i8 v11578 = *(i8*)(intptr_t)v11577;
	i8 v11579 = (0U+v11578)+(i8)(+40);
	*(i8*)(intptr_t)v11579 = v11576;

	i8 v11580 = (i8)(intptr_t)(ws+1552);
	i8 v11581 = *(i8*)(intptr_t)v11580;
	i8 v11582 = (i8)(intptr_t)(ws+1552);
	i8 v11583 = *(i8*)(intptr_t)v11582;
	i8 v11584 = (0U+v11583)+(i8)(+48);
	*(i8*)(intptr_t)v11584 = v11581;

	i1 v11585 = (i1)+30;
	i8 v11586 = (i8)(intptr_t)(ws+3312);
	i8 v11587 = *(i8*)(intptr_t)v11586;
	i8 v11588 = (0U+v11587)+(i8)(+32);
	*(i1*)(intptr_t)v11588 = v11585;

	i8 v11589 = (i8)(intptr_t)(ws+3416);
	i8 v11590 = *(i8*)(intptr_t)v11589;
	i8 v11591 = (i8)(intptr_t)(ws+3312);
	i8 v11592 = *(i8*)(intptr_t)v11591;
	*(i8*)(intptr_t)v11592 = v11590;

	i8 v11593 = (i8)(intptr_t)(ws+3312);
	i8 v11594 = *(i8*)(intptr_t)v11593;
	i8 v11595 = (i8)(intptr_t)(ws+3416);
	i8 v11596 = *(i8*)(intptr_t)v11595;
	i8 v11597 = (0U+v11596)+(i8)(+32);
	*(i8*)(intptr_t)v11597 = v11594;

	i8 v11598 = (i8)(intptr_t)(ws+3312);
	i8 v11599 = *(i8*)(intptr_t)v11598;
	i8 v11600 = (i8)(intptr_t)(ws+1552);
	i8 v11601 = *(i8*)(intptr_t)v11600;
	*(i8*)(intptr_t)v11601 = v11599;

	i8 v11602 = (i8)(intptr_t)(ws+1552);
	i8 v11603 = *(i8*)(intptr_t)v11602;
	*(i8*)(intptr_t)(ws+3424) = v11603;
	i8 v11604 = (i8)(intptr_t)(f201_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v11604)();

	i8 v11605 = (i8)(intptr_t)(ws+3312);
	i8 v11606 = *(i8*)(intptr_t)v11605;
	i8 v11607 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11607 = v11606;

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

	i8 v11608 = (i8)(intptr_t)(ws+3312);
	i8 v11609 = *(i8*)(intptr_t)v11608;
	i8 v11610 = *(i8*)(intptr_t)v11609;
	*(i8*)(intptr_t)(ws+3568) = v11610;
	i8 v11611 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v11611)();

	i1 v11612 = *(i1*)(intptr_t)(ws+3576);
	i8 v11613 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11613 = v11612;

	i8 v11614 = (i8)(intptr_t)(ws+3312);
	i8 v11615 = *(i8*)(intptr_t)v11614;
	i8 v11616 = (0U+v11615)+(i8)(+32);
	i1 v11617 = *(i1*)(intptr_t)v11616;
	i1 v11618 = (i1)+30;
	if (v11617==v11618) goto c01_08dd; else goto c01_08db;

c01_08dd:;

	i8 v11619 = (i8)(intptr_t)(ws+3392);
	i1 v11620 = *(i1*)(intptr_t)v11619;
	i1 v11621 = (i1)+0;
	if (v11620==v11621) goto c01_08db; else goto c01_08dc;

c01_08db:;

	i8 v11622 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+3696) = v11622;
	i8 v11623 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11623)();

c01_08dc:;

c01_08d6:;

	i8 v11624 = (i8)(intptr_t)(ws+3312);
	i8 v11625 = *(i8*)(intptr_t)v11624;
	i8 v11626 = *(i8*)(intptr_t)v11625;
	i8 v11627 = *(i8*)(intptr_t)v11626;
	i8 v11628 = (i8)(intptr_t)(ws+1552);
	*(i8*)(intptr_t)v11628 = v11627;

	i8 v11629 = (i8)(intptr_t)(ws+1552);
	i8 v11630 = *(i8*)(intptr_t)v11629;
	i8 v11631 = (0U+v11630)+(i8)(+82);
	i1 v11632 = *(i1*)(intptr_t)v11631;
	i1 v11633 = (0U+v11632)&(i1)(+1);
	i1 v11634 = (i1)+0;
	if (v11633==v11634) goto c01_08e2; else goto c01_08e1;

c01_08e1:;

	i8 v11635 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+3696) = v11635;
	i8 v11636 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11636)();

c01_08e2:;

c01_08de:;

	i8 v11637 = (i8)(intptr_t)(ws+1552);
	i8 v11638 = *(i8*)(intptr_t)v11637;
	i8 v11639 = (0U+v11638)+(i8)(+8);
	i8 v11640 = *(i8*)(intptr_t)v11639;
	i8 v11641 = (i8)(intptr_t)(ws+48);
	i8 v11642 = *(i8*)(intptr_t)v11641;
	if (v11640==v11642) goto c01_08e7; else goto c01_08e6;

c01_08e6:;

	i8 v11643 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+3696) = v11643;
	i8 v11644 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11644)();

c01_08e7:;

c01_08e3:;

	i1 v11645 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11645;
	i8 v11646 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11646;
	i8 v11647 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11647)();

}
	void f70_InternalAlloc(void);
	void f134_MidStartsub(void);
	void f260_Generate(void);

// reduce_92 workspace at ws+3392 length ws+24
void f409_reduce_92(void) {

	i8 v11648 = (i8)+16;
	*(i8*)(intptr_t)(ws+3672) = v11648;
	i8 v11649 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11649)();

	i8 v11650 = *(i8*)(intptr_t)(ws+3680);
	i8 v11651 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11651 = v11650;

	i8 v11652 = (i8)(intptr_t)(ws+3392);
	i8 v11653 = *(i8*)(intptr_t)v11652;
	i8 v11654 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11654 = v11653;

	i8 v11655 = (i8)(intptr_t)(ws+96);
	i8 v11656 = *(i8*)(intptr_t)v11655;
	i8 v11657 = (i8)(intptr_t)(ws+3400);
	i8 v11658 = *(i8*)(intptr_t)v11657;
	i8 v11659 = (0U+v11658)+(i8)(+8);
	*(i8*)(intptr_t)v11659 = v11656;

	i8 v11660 = (i8)(intptr_t)(ws+60);
	i2 v11661 = *(i2*)(intptr_t)v11660;
	i8 v11662 = (i8)(intptr_t)(ws+3400);
	i8 v11663 = *(i8*)(intptr_t)v11662;
	*(i2*)(intptr_t)v11663 = v11661;

	i2 v11664 = (i2)+0;
	i8 v11665 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11665 = v11664;

	i8 v11666 = (i8)(intptr_t)(ws+62);
	i2 v11667 = *(i2*)(intptr_t)v11666;
	i8 v11668 = (i8)(intptr_t)(ws+3400);
	i8 v11669 = *(i8*)(intptr_t)v11668;
	i8 v11670 = (0U+v11669)+(i8)(+2);
	*(i2*)(intptr_t)v11670 = v11667;

	i2 v11671 = (i2)+0;
	i8 v11672 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11672 = v11671;

	i8 v11673 = (i8)(intptr_t)(ws+3400);
	i8 v11674 = *(i8*)(intptr_t)v11673;
	i8 v11675 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11675 = v11674;

	i8 v11676 = (i8)(intptr_t)(ws+1552);
	i8 v11677 = *(i8*)(intptr_t)v11676;
	i8 v11678 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11678 = v11677;

	i8 v11679 = (i8)(intptr_t)(ws+48);
	i8 v11680 = *(i8*)(intptr_t)v11679;
	*(i8*)(intptr_t)(ws+3416) = v11680;
	i8 v11681 = (i8)(intptr_t)(f134_MidStartsub);

	((void(*)(void))(intptr_t)v11681)();

	i8 v11682 = *(i8*)(intptr_t)(ws+3424);
	i8 v11683 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11683 = v11682;

	i8 v11684 = (i8)(intptr_t)(ws+3408);
	i8 v11685 = *(i8*)(intptr_t)v11684;
	*(i8*)(intptr_t)(ws+3496) = v11685;
	i8 v11686 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11686)();

	i8 v11687 = (i8)(intptr_t)(ws+48);
	i8 v11688 = *(i8*)(intptr_t)v11687;
	i8 v11689 = (0U+v11688)+(i8)(+82);
	i1 v11690 = *(i1*)(intptr_t)v11689;
	i1 v11691 = (0U+v11690)|(i1)(+1);
	i8 v11692 = (i8)(intptr_t)(ws+48);
	i8 v11693 = *(i8*)(intptr_t)v11692;
	i8 v11694 = (0U+v11693)+(i8)(+82);
	*(i1*)(intptr_t)v11694 = v11691;

}
	void f130_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f37_Free(void);
	void f266_DestructSubroutineContents(void);
	void f305_yy_destructor(void);

// reduce_93 workspace at ws+3392 length ws+24
void f410_reduce_93(void) {

	i8 v11695 = (i8)(intptr_t)(ws+48);
	i8 v11696 = *(i8*)(intptr_t)v11695;
	*(i8*)(intptr_t)(ws+3416) = v11696;
	i8 v11697 = (i8)(intptr_t)(f130_MidEndsub);

	((void(*)(void))(intptr_t)v11697)();

	i8 v11698 = *(i8*)(intptr_t)(ws+3424);
	i8 v11699 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11699 = v11698;

	i8 v11700 = (i8)(intptr_t)(ws+3392);
	i8 v11701 = *(i8*)(intptr_t)v11700;
	*(i8*)(intptr_t)(ws+3496) = v11701;
	i8 v11702 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v11702)();

	i8 v11703 = (i8)(intptr_t)(ws+48);
	i8 v11704 = *(i8*)(intptr_t)v11703;
	*(i8*)(intptr_t)(ws+3416) = v11704;
	i8 v11705 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11705)();

	i8 v11706 = (i8)(intptr_t)(ws+96);
	i8 v11707 = *(i8*)(intptr_t)v11706;
	i2 v11708 = *(i2*)(intptr_t)v11707;
	i8 v11709 = (i8)(intptr_t)(ws+60);
	*(i2*)(intptr_t)v11709 = v11708;

	i8 v11710 = (i8)(intptr_t)(ws+96);
	i8 v11711 = *(i8*)(intptr_t)v11710;
	i8 v11712 = (0U+v11711)+(i8)(+2);
	i2 v11713 = *(i2*)(intptr_t)v11712;
	i8 v11714 = (i8)(intptr_t)(ws+62);
	*(i2*)(intptr_t)v11714 = v11713;

	i8 v11715 = (i8)(intptr_t)(ws+96);
	i8 v11716 = *(i8*)(intptr_t)v11715;
	i8 v11717 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11717 = v11716;

	i8 v11718 = (i8)(intptr_t)(ws+3400);
	i8 v11719 = *(i8*)(intptr_t)v11718;
	i8 v11720 = (0U+v11719)+(i8)(+8);
	i8 v11721 = *(i8*)(intptr_t)v11720;
	i8 v11722 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11722 = v11721;

	i8 v11723 = (i8)(intptr_t)(ws+3400);
	i8 v11724 = *(i8*)(intptr_t)v11723;
	*(i8*)(intptr_t)(ws+3712) = v11724;
	i8 v11725 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11725)();

	i8 v11726 = (i8)(intptr_t)(ws+48);
	i8 v11727 = *(i8*)(intptr_t)v11726;
	i8 v11728 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11728 = v11727;

	i8 v11729 = (i8)(intptr_t)(ws+3408);
	i8 v11730 = *(i8*)(intptr_t)v11729;
	i8 v11731 = (0U+v11730)+(i8)(+8);
	i8 v11732 = *(i8*)(intptr_t)v11731;
	i8 v11733 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v11733 = v11732;

	i8 v11734 = (i8)(intptr_t)(ws+3408);
	i8 v11735 = *(i8*)(intptr_t)v11734;
	*(i8*)(intptr_t)(ws+3416) = v11735;
	i8 v11736 = (i8)(intptr_t)(f266_DestructSubroutineContents);

	((void(*)(void))(intptr_t)v11736)();

	i1 v11737 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v11737;
	i8 v11738 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11738;
	i8 v11739 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11739)();

}
	void f207_EmitterEmitInputParameters(void);
	void f208_EmitterEmitOutputParameters(void);

// reduce_94 workspace at ws+3392 length ws+0
void f411_reduce_94(void) {

	i1 v11740 = (i1)+0;
	i8 v11741 = (i8)(intptr_t)(ws+1552);
	i8 v11742 = *(i8*)(intptr_t)v11741;
	i8 v11743 = (0U+v11742)+(i8)(+81);
	*(i1*)(intptr_t)v11743 = v11740;

	i8 v11744 = (i8)(intptr_t)(ws+1552);
	i8 v11745 = *(i8*)(intptr_t)v11744;
	*(i8*)(intptr_t)(ws+3416) = v11745;
	i8 v11746 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11746)();

	i8 v11747 = (i8)(intptr_t)(ws+1552);
	i8 v11748 = *(i8*)(intptr_t)v11747;
	*(i8*)(intptr_t)(ws+3416) = v11748;
	i8 v11749 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11749)();

}
	void f99_CountParameters(void);
	void f207_EmitterEmitInputParameters(void);
	void f208_EmitterEmitOutputParameters(void);
	void f305_yy_destructor(void);

// reduce_95 workspace at ws+3392 length ws+1
void f412_reduce_95(void) {

	i8 v11750 = (i8)(intptr_t)(ws+3312);
	i8 v11751 = *(i8*)(intptr_t)v11750;
	*(i8*)(intptr_t)(ws+3400) = v11751;
	i8 v11752 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11752)();

	i1 v11753 = *(i1*)(intptr_t)(ws+3408);
	i8 v11754 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11754 = v11753;

	i8 v11755 = (i8)(intptr_t)(ws+3392);
	i1 v11756 = *(i1*)(intptr_t)v11755;
	i8 v11757 = (i8)(intptr_t)(ws+1552);
	i8 v11758 = *(i8*)(intptr_t)v11757;
	i8 v11759 = (0U+v11758)+(i8)(+81);
	*(i1*)(intptr_t)v11759 = v11756;

	i8 v11760 = (i8)(intptr_t)(ws+1552);
	i8 v11761 = *(i8*)(intptr_t)v11760;
	*(i8*)(intptr_t)(ws+3416) = v11761;
	i8 v11762 = (i8)(intptr_t)(f207_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11762)();

	i8 v11763 = (i8)(intptr_t)(ws+1552);
	i8 v11764 = *(i8*)(intptr_t)v11763;
	*(i8*)(intptr_t)(ws+3416) = v11764;
	i8 v11765 = (i8)(intptr_t)(f208_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11765)();

	i1 v11766 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11766;
	i8 v11767 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11767;
	i8 v11768 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11768)();

}
	void f99_CountParameters(void);

// reduce_96 workspace at ws+3392 length ws+1
void f413_reduce_96(void) {

	i8 v11769 = (i8)(intptr_t)(ws+3312);
	i8 v11770 = *(i8*)(intptr_t)v11769;
	*(i8*)(intptr_t)(ws+3400) = v11770;
	i8 v11771 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11771)();

	i1 v11772 = *(i1*)(intptr_t)(ws+3408);
	i8 v11773 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11773 = v11772;

	i8 v11774 = (i8)(intptr_t)(ws+3392);
	i1 v11775 = *(i1*)(intptr_t)v11774;
	i8 v11776 = (i8)(intptr_t)(ws+1552);
	i8 v11777 = *(i8*)(intptr_t)v11776;
	i8 v11778 = (0U+v11777)+(i8)(+80);
	*(i1*)(intptr_t)v11778 = v11775;

}
	void f305_yy_destructor(void);

// reduce_97 workspace at ws+3392 length ws+0
void f414_reduce_97(void) {

	i8 v11779 = (i8)+0;
	i8 v11780 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11780 = v11779;

	i1 v11781 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11781;
	i8 v11782 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11782;
	i8 v11783 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11783)();

}
	void f305_yy_destructor(void);

// reduce_98 workspace at ws+3392 length ws+0
void f415_reduce_98(void) {

	i8 v11784 = (i8)(intptr_t)(ws+3320);
	i8 v11785 = *(i8*)(intptr_t)v11784;
	i8 v11786 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11786 = v11785;

	i1 v11787 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v11787;
	i8 v11788 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11788;
	i8 v11789 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11789)();

}

// reduce_99 workspace at ws+3392 length ws+0
void f416_reduce_99(void) {

	i8 v11790 = (i8)(intptr_t)(ws+3312);
	i8 v11791 = *(i8*)(intptr_t)v11790;
	i8 v11792 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11792 = v11791;

}
	void f305_yy_destructor(void);

// reduce_100 workspace at ws+3392 length ws+0
void f417_reduce_100(void) {

	i8 v11793 = (i8)(intptr_t)(ws+3312);
	i8 v11794 = *(i8*)(intptr_t)v11793;
	i8 v11795 = (i8)(intptr_t)(ws+3328);
	i8 v11796 = *(i8*)(intptr_t)v11795;
	i8 v11797 = *(i8*)(intptr_t)v11796;
	i8 v11798 = (0U+v11797)+(i8)(+16);
	*(i8*)(intptr_t)v11798 = v11794;

	i8 v11799 = (i8)(intptr_t)(ws+3328);
	i8 v11800 = *(i8*)(intptr_t)v11799;
	i8 v11801 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11801 = v11800;

	i1 v11802 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v11802;
	i8 v11803 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11803;
	i8 v11804 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11804)();

}
	void f222_AddSymbol(void);
	void f263_InitVariable(void);
	void f305_yy_destructor(void);

// reduce_101 workspace at ws+3392 length ws+8
void f418_reduce_101(void) {

	i8 v11805 = (i8)(intptr_t)(ws+1552);
	i8 v11806 = *(i8*)(intptr_t)v11805;
	i8 v11807 = (0U+v11806)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3496) = v11807;
	i8 v11808 = (i8)(intptr_t)(ws+3328);
	i8 v11809 = *(i8*)(intptr_t)v11808;
	*(i8*)(intptr_t)(ws+3504) = v11809;
	i8 v11810 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v11810)();

	i8 v11811 = *(i8*)(intptr_t)(ws+3512);
	i8 v11812 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11812 = v11811;

	i8 v11813 = (i8)(intptr_t)(ws+3392);
	i8 v11814 = *(i8*)(intptr_t)v11813;
	i8 v11815 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v11815 = v11814;

	i8 v11816 = (i8)(intptr_t)(ws+1552);
	i8 v11817 = *(i8*)(intptr_t)v11816;
	*(i8*)(intptr_t)(ws+3496) = v11817;
	i8 v11818 = (i8)(intptr_t)(ws+3304);
	i8 v11819 = *(i8*)(intptr_t)v11818;
	*(i8*)(intptr_t)(ws+3504) = v11819;
	i8 v11820 = (i8)(intptr_t)(ws+3312);
	i8 v11821 = *(i8*)(intptr_t)v11820;
	*(i8*)(intptr_t)(ws+3512) = v11821;
	i8 v11822 = (i8)(intptr_t)(f263_InitVariable);

	((void(*)(void))(intptr_t)v11822)();

	i1 v11823 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v11823;
	i8 v11824 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11824;
	i8 v11825 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11825)();

}
	void f242_ArchAlignUp(void);
const i1 c01_s019a[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x72,0x69,0x64,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_102 workspace at ws+3392 length ws+2
void f419_reduce_102(void) {

	i8 v11826 = (i8)(intptr_t)(ws+80);
	i8 v11827 = *(i8*)(intptr_t)v11826;
	i8 v11828 = (0U+v11827)+(i8)(+48);
	i2 v11829 = *(i2*)(intptr_t)v11828;
	*(i2*)(intptr_t)(ws+3568) = v11829;
	i8 v11830 = (i8)(intptr_t)(ws+80);
	i8 v11831 = *(i8*)(intptr_t)v11830;
	i8 v11832 = (0U+v11831)+(i8)(+53);
	i1 v11833 = *(i1*)(intptr_t)v11832;
	*(i1*)(intptr_t)(ws+3570) = v11833;
	i8 v11834 = (i8)(intptr_t)(f242_ArchAlignUp);

	((void(*)(void))(intptr_t)v11834)();

	i2 v11835 = *(i2*)(intptr_t)(ws+3572);
	i8 v11836 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v11836 = v11835;

	i8 v11837 = (i8)(intptr_t)(ws+3392);
	i2 v11838 = *(i2*)(intptr_t)v11837;
	i8 v11839 = (i8)(intptr_t)(ws+80);
	i8 v11840 = *(i8*)(intptr_t)v11839;
	i8 v11841 = (0U+v11840)+(i8)(+50);
	*(i2*)(intptr_t)v11841 = v11838;

	i8 v11842 = (i8)(intptr_t)(ws+80);
	i8 v11843 = *(i8*)(intptr_t)v11842;
	i8 v11844 = (0U+v11843)+(i8)(+50);
	i2 v11845 = *(i2*)(intptr_t)v11844;
	i8 v11846 = (i8)(intptr_t)(ws+80);
	i8 v11847 = *(i8*)(intptr_t)v11846;
	i8 v11848 = (0U+v11847)+(i8)(+48);
	i2 v11849 = *(i2*)(intptr_t)v11848;
	if (v11845<v11849) goto c01_08eb; else goto c01_08ec;

c01_08eb:;

	i8 v11850 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+3696) = v11850;
	i8 v11851 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11851)();

c01_08ec:;

c01_08e8:;

	i1 v11852 = (i1)+66;
	*(i1*)(intptr_t)(ws+3504) = v11852;
	i8 v11853 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v11853;
	i8 v11854 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11854)();

	i1 v11855 = (i1)+10;
	*(i1*)(intptr_t)(ws+3504) = v11855;
	i8 v11856 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v11856;
	i8 v11857 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11857)();

	i1 v11858 = (i1)+20;
	*(i1*)(intptr_t)(ws+3504) = v11858;
	i8 v11859 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v11859;
	i8 v11860 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v11860)();

}
	void f298_SymbolRedeclarationError(void);
	void f67_AllocNewType(void);
	void f298_SymbolRedeclarationError(void);

// reduce_103 workspace at ws+3392 length ws+8
void f420_reduce_103(void) {

	i8 v11861 = (i8)(intptr_t)(ws+3312);
	i8 v11862 = *(i8*)(intptr_t)v11861;
	i8 v11863 = (0U+v11862)+(i8)(+32);
	i1 v11864 = *(i1*)(intptr_t)v11863;

	if (v11864 != (i1)(+30)) goto c01_08ee;

	i8 v11865 = (i8)(intptr_t)(ws+3312);
	i8 v11866 = *(i8*)(intptr_t)v11865;
	i8 v11867 = *(i8*)(intptr_t)v11866;
	i8 v11868 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11868 = v11867;

	i8 v11869 = (i8)(intptr_t)(ws+80);
	i8 v11870 = *(i8*)(intptr_t)v11869;
	i8 v11871 = (0U+v11870)+(i8)(+52);
	i1 v11872 = *(i1*)(intptr_t)v11871;
	i1 v11873 = (i1)+1;
	if (v11872==v11873) goto c01_08f3; else goto c01_08f2;

c01_08f2:;

	i8 v11874 = (i8)(intptr_t)(f298_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11874)();

c01_08f3:;

c01_08ef:;

	goto c01_08ed;

c01_08ee:;

	if (v11864 != (i1)(+0)) goto c01_08f4;

	i8 v11875 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11875)();

	i8 v11876 = *(i8*)(intptr_t)(ws+3536);
	i8 v11877 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11877 = v11876;

	i8 v11878 = (i8)(intptr_t)(ws+3392);
	i8 v11879 = *(i8*)(intptr_t)v11878;
	i8 v11880 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v11880 = v11879;

	i1 v11881 = (i1)+30;
	i8 v11882 = (i8)(intptr_t)(ws+3312);
	i8 v11883 = *(i8*)(intptr_t)v11882;
	i8 v11884 = (0U+v11883)+(i8)(+32);
	*(i1*)(intptr_t)v11884 = v11881;

	i8 v11885 = (i8)(intptr_t)(ws+80);
	i8 v11886 = *(i8*)(intptr_t)v11885;
	i8 v11887 = (i8)(intptr_t)(ws+3312);
	i8 v11888 = *(i8*)(intptr_t)v11887;
	*(i8*)(intptr_t)v11888 = v11886;

	i8 v11889 = (i8)(intptr_t)(ws+3312);
	i8 v11890 = *(i8*)(intptr_t)v11889;
	i8 v11891 = (i8)(intptr_t)(ws+80);
	i8 v11892 = *(i8*)(intptr_t)v11891;
	i8 v11893 = (0U+v11892)+(i8)(+32);
	*(i8*)(intptr_t)v11893 = v11890;

	goto c01_08ed;

c01_08f4:;

	i8 v11894 = (i8)(intptr_t)(f298_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v11894)();

c01_08ed:;


	i1 v11895 = (i1)+5;
	i8 v11896 = (i8)(intptr_t)(ws+80);
	i8 v11897 = *(i8*)(intptr_t)v11896;
	i8 v11898 = (0U+v11897)+(i8)(+52);
	*(i1*)(intptr_t)v11898 = v11895;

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

	i8 v11899 = (i8)(intptr_t)(ws+3312);
	i8 v11900 = *(i8*)(intptr_t)v11899;
	*(i8*)(intptr_t)(ws+3544) = v11900;
	i8 v11901 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11901)();

	i8 v11902 = (i8)(intptr_t)(ws+3312);
	i8 v11903 = *(i8*)(intptr_t)v11902;
	*(i8*)(intptr_t)(ws+3496) = v11903;
	i8 v11904 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v11904)();

	i1 v11905 = *(i1*)(intptr_t)(ws+3504);
	i8 v11906 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v11906 = v11905;

	i8 v11907 = (i8)(intptr_t)(ws+3392);
	i1 v11908 = *(i1*)(intptr_t)v11907;
	i1 v11909 = (i1)+0;
	if (v11908==v11909) goto c01_08f8; else goto c01_08f9;

c01_08f8:;

	i8 v11910 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11910)();

	i8 v11911 = (i8)(intptr_t)(ws+3312);
	i8 v11912 = *(i8*)(intptr_t)v11911;
	i8 v11913 = (0U+v11912)+(i8)(+32);
	i8 v11914 = *(i8*)(intptr_t)v11913;
	i8 v11915 = (0U+v11914)+(i8)(+8);
	i8 v11916 = *(i8*)(intptr_t)v11915;
	*(i8*)(intptr_t)(ws+3744) = v11916;
	i8 v11917 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11917)();

	i8 v11918 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+3744) = v11918;
	i8 v11919 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11919)();

	i8 v11920 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11920)();

c01_08f9:;

c01_08f5:;

	i8 v11921 = (i8)(intptr_t)(ws+3312);
	i8 v11922 = *(i8*)(intptr_t)v11921;
	i8 v11923 = (0U+v11922)+(i8)(+53);
	i1 v11924 = *(i1*)(intptr_t)v11923;
	i8 v11925 = (i8)(intptr_t)(ws+80);
	i8 v11926 = *(i8*)(intptr_t)v11925;
	i8 v11927 = (0U+v11926)+(i8)(+53);
	*(i1*)(intptr_t)v11927 = v11924;

	i8 v11928 = (i8)(intptr_t)(ws+3312);
	i8 v11929 = *(i8*)(intptr_t)v11928;
	i8 v11930 = (0U+v11929)+(i8)(+48);
	i2 v11931 = *(i2*)(intptr_t)v11930;
	i8 v11932 = (i8)(intptr_t)(ws+80);
	i8 v11933 = *(i8*)(intptr_t)v11932;
	i8 v11934 = (0U+v11933)+(i8)(+48);
	*(i2*)(intptr_t)v11934 = v11931;

	i8 v11935 = (i8)(intptr_t)(ws+3312);
	i8 v11936 = *(i8*)(intptr_t)v11935;
	i8 v11937 = (i8)(intptr_t)(ws+80);
	i8 v11938 = *(i8*)(intptr_t)v11937;
	i8 v11939 = (0U+v11938)+(i8)(+16);
	*(i8*)(intptr_t)v11939 = v11936;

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

	i8 v11940 = (i8)(intptr_t)(ws+3320);
	i8 v11941 = *(i8*)(intptr_t)v11940;
	*(i8*)(intptr_t)(ws+3544) = v11941;
	i8 v11942 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11942)();

	i8 v11943 = (i8)(intptr_t)(ws+80);
	i8 v11944 = *(i8*)(intptr_t)v11943;
	i8 v11945 = (0U+v11944)+(i8)(+53);
	i1 v11946 = *(i1*)(intptr_t)v11945;
	i8 v11947 = (i8)(intptr_t)(ws+3320);
	i8 v11948 = *(i8*)(intptr_t)v11947;
	i8 v11949 = (0U+v11948)+(i8)(+53);
	i1 v11950 = *(i1*)(intptr_t)v11949;
	if (v11946<v11950) goto c01_08fd; else goto c01_08fe;

c01_08fd:;

	i8 v11951 = (i8)(intptr_t)(ws+3320);
	i8 v11952 = *(i8*)(intptr_t)v11951;
	i8 v11953 = (0U+v11952)+(i8)(+53);
	i1 v11954 = *(i1*)(intptr_t)v11953;
	i8 v11955 = (i8)(intptr_t)(ws+80);
	i8 v11956 = *(i8*)(intptr_t)v11955;
	i8 v11957 = (0U+v11956)+(i8)(+53);
	*(i1*)(intptr_t)v11957 = v11954;

c01_08fe:;

c01_08fa:;

	i1 v11958 = (i1)+28;
	i8 v11959 = (i8)(intptr_t)(ws+3344);
	i8 v11960 = *(i8*)(intptr_t)v11959;
	i8 v11961 = (0U+v11960)+(i8)(+32);
	*(i1*)(intptr_t)v11961 = v11958;

	i8 v11962 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v11962;
	i8 v11963 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11963)();

	i8 v11964 = *(i8*)(intptr_t)(ws+3680);
	i8 v11965 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v11965 = v11964;

	i8 v11966 = (i8)(intptr_t)(ws+3392);
	i8 v11967 = *(i8*)(intptr_t)v11966;
	i8 v11968 = (i8)(intptr_t)(ws+3344);
	i8 v11969 = *(i8*)(intptr_t)v11968;
	*(i8*)(intptr_t)v11969 = v11967;

	i8 v11970 = (i8)(intptr_t)(ws+3320);
	i8 v11971 = *(i8*)(intptr_t)v11970;
	i8 v11972 = (i8)(intptr_t)(ws+3344);
	i8 v11973 = *(i8*)(intptr_t)v11972;
	i8 v11974 = *(i8*)(intptr_t)v11973;
	*(i8*)(intptr_t)v11974 = v11971;

	i8 v11975 = (i8)(intptr_t)(ws+80);
	i8 v11976 = *(i8*)(intptr_t)v11975;
	*(i8*)(intptr_t)(ws+3400) = v11976;
	i8 v11977 = (i8)(intptr_t)(ws+3344);
	i8 v11978 = *(i8*)(intptr_t)v11977;
	*(i8*)(intptr_t)(ws+3408) = v11978;
	i8 v11979 = (i8)(intptr_t)(ws+3336);
	i2 v11980 = *(i2*)(intptr_t)v11979;
	*(i2*)(intptr_t)(ws+3416) = v11980;
	i8 v11981 = (i8)(intptr_t)(f246_ArchInitMember);

	((void(*)(void))(intptr_t)v11981)();

	i8 v11982 = (i8)(intptr_t)(ws+3344);
	i8 v11983 = *(i8*)(intptr_t)v11982;
	i8 v11984 = *(i8*)(intptr_t)v11983;
	i8 v11985 = (0U+v11984)+(i8)(+24);
	i2 v11986 = *(i2*)(intptr_t)v11985;
	i8 v11987 = (i8)(intptr_t)(ws+3336);
	i2 v11988 = *(i2*)(intptr_t)v11987;
	if (v11986<v11988) goto c01_0904; else goto c01_0906;

c01_0906:;

	i4 v11989 = (i4)+65535;
	i8 v11990 = (i8)(intptr_t)(ws+3344);
	i8 v11991 = *(i8*)(intptr_t)v11990;
	i8 v11992 = *(i8*)(intptr_t)v11991;
	i8 v11993 = (0U+v11992)+(i8)(+24);
	i2 v11994 = *(i2*)(intptr_t)v11993;
	i4 v11995 = v11994;
	i8 v11996 = (i8)(intptr_t)(ws+3320);
	i8 v11997 = *(i8*)(intptr_t)v11996;
	i8 v11998 = (0U+v11997)+(i8)(+48);
	i2 v11999 = *(i2*)(intptr_t)v11998;
	i4 v12000 = v11999;
	i4 v12001 = (0U+v11995)+v12000;
	if (v11989<v12001) goto c01_0904; else goto c01_0905;

c01_0904:;

	i8 v12002 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+3696) = v12002;
	i8 v12003 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12003)();

c01_0905:;

c01_08ff:;

	i1 v12004 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12004;
	i8 v12005 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12005;
	i8 v12006 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12006)();

	i1 v12007 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12007;
	i8 v12008 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12008;
	i8 v12009 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12009)();

}

// reduce_106 workspace at ws+3392 length ws+0
void f423_reduce_106(void) {

	i8 v12010 = (i8)(intptr_t)(ws+80);
	i8 v12011 = *(i8*)(intptr_t)v12010;
	i8 v12012 = (0U+v12011)+(i8)(+48);
	i2 v12013 = *(i2*)(intptr_t)v12012;
	i8 v12014 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v12014 = v12013;

}
const i1 c01_s019d[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x66,0x66,0x73,0x65,0x74,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_107 workspace at ws+3392 length ws+0
void f424_reduce_107(void) {

	i8 v12015 = (i8)(intptr_t)(ws+3320);
	i4 v12016 = *(i4*)(intptr_t)v12015;
	i4 v12017 = (i4)+0;
	if ((s4)v12016<(s4)v12017) goto c01_090c; else goto c01_090e;

c01_090e:;

	i4 v12018 = (i4)+65535;
	i8 v12019 = (i8)(intptr_t)(ws+3320);
	i4 v12020 = *(i4*)(intptr_t)v12019;
	if ((s4)v12018<(s4)v12020) goto c01_090c; else goto c01_090d;

c01_090c:;

	i8 v12021 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+3696) = v12021;
	i8 v12022 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12022)();

c01_090d:;

c01_0907:;

	i8 v12023 = (i8)(intptr_t)(ws+3320);
	i4 v12024 = *(i4*)(intptr_t)v12023;
	i2 v12025 = (s2)(s4)v12024;
	i8 v12026 = (i8)(intptr_t)(ws+3304);
	*(i2*)(intptr_t)v12026 = v12025;

	i1 v12027 = (i1)+16;
	*(i1*)(intptr_t)(ws+3504) = v12027;
	i8 v12028 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12028;
	i8 v12029 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12029)();

	i1 v12030 = (i1)+4;
	*(i1*)(intptr_t)(ws+3504) = v12030;
	i8 v12031 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12031;
	i8 v12032 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12032)();

}
	void f222_AddSymbol(void);

// reduce_108 workspace at ws+3392 length ws+8
void f425_reduce_108(void) {

	i8 v12033 = (i8)(intptr_t)(ws+80);
	i8 v12034 = *(i8*)(intptr_t)v12033;
	*(i8*)(intptr_t)(ws+3496) = v12034;
	i8 v12035 = (i8)(intptr_t)(ws+3312);
	i8 v12036 = *(i8*)(intptr_t)v12035;
	*(i8*)(intptr_t)(ws+3504) = v12036;
	i8 v12037 = (i8)(intptr_t)(f222_AddSymbol);

	((void(*)(void))(intptr_t)v12037)();

	i8 v12038 = *(i8*)(intptr_t)(ws+3512);
	i8 v12039 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12039 = v12038;

	i8 v12040 = (i8)(intptr_t)(ws+3392);
	i8 v12041 = *(i8*)(intptr_t)v12040;
	i8 v12042 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12042 = v12041;

	i8 v12043 = (i8)(intptr_t)(ws+80);
	i8 v12044 = *(i8*)(intptr_t)v12043;
	i8 v12045 = (0U+v12044)+(i8)(+24);
	i1 v12046 = *(i1*)(intptr_t)v12045;
	i1 v12047 = (0U+v12046)+(i1)(+1);
	i8 v12048 = (i8)(intptr_t)(ws+80);
	i8 v12049 = *(i8*)(intptr_t)v12048;
	i8 v12050 = (0U+v12049)+(i8)(+24);
	*(i1*)(intptr_t)v12050 = v12047;

}
	void f300_CheckEndOfInitialiser(void);
	void f133_MidEndinit(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_109 workspace at ws+3392 length ws+8
void f426_reduce_109(void) {

	i8 v12051 = (i8)(intptr_t)(f300_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12051)();

	i8 v12052 = (i8)(intptr_t)(f133_MidEndinit);

	((void(*)(void))(intptr_t)v12052)();

	i8 v12053 = *(i8*)(intptr_t)(ws+3400);
	i8 v12054 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12054 = v12053;

	i8 v12055 = (i8)(intptr_t)(ws+3392);
	i8 v12056 = *(i8*)(intptr_t)v12055;
	*(i8*)(intptr_t)(ws+3496) = v12056;
	i8 v12057 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12057)();

	i1 v12058 = (i1)+31;
	*(i1*)(intptr_t)(ws+3504) = v12058;
	i8 v12059 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3512) = v12059;
	i8 v12060 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12060)();

	i1 v12061 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v12061;
	i8 v12062 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12062;
	i8 v12063 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12063)();

	i1 v12064 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12064;
	i8 v12065 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12065;
	i8 v12066 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12066)();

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
	void f126_MidStartinit(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_110 workspace at ws+3392 length ws+24
void f427_reduce_110(void) {

	i8 v12067 = (i8)(intptr_t)(ws+3320);
	i8 v12068 = *(i8*)(intptr_t)v12067;
	*(i8*)(intptr_t)(ws+3544) = v12068;
	i8 v12069 = (i8)(intptr_t)(f225_CheckNotPartialType);

	((void(*)(void))(intptr_t)v12069)();

	i1 v12070 = (i1)+28;
	i8 v12071 = (i8)(intptr_t)(ws+3336);
	i8 v12072 = *(i8*)(intptr_t)v12071;
	i8 v12073 = (0U+v12072)+(i8)(+32);
	*(i1*)(intptr_t)v12073 = v12070;

	i8 v12074 = (i8)+27;
	*(i8*)(intptr_t)(ws+3672) = v12074;
	i8 v12075 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12075)();

	i8 v12076 = *(i8*)(intptr_t)(ws+3680);
	i8 v12077 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12077 = v12076;

	i8 v12078 = (i8)(intptr_t)(ws+3392);
	i8 v12079 = *(i8*)(intptr_t)v12078;
	i8 v12080 = (i8)(intptr_t)(ws+3336);
	i8 v12081 = *(i8*)(intptr_t)v12080;
	*(i8*)(intptr_t)v12081 = v12079;

	i8 v12082 = (i8)(intptr_t)(ws+3320);
	i8 v12083 = *(i8*)(intptr_t)v12082;
	i8 v12084 = (i8)(intptr_t)(ws+3336);
	i8 v12085 = *(i8*)(intptr_t)v12084;
	i8 v12086 = *(i8*)(intptr_t)v12085;
	*(i8*)(intptr_t)v12086 = v12083;

	i8 v12087 = (i8)(intptr_t)(ws+48);
	i8 v12088 = *(i8*)(intptr_t)v12087;
	i8 v12089 = (i8)(intptr_t)(ws+3336);
	i8 v12090 = *(i8*)(intptr_t)v12089;
	i8 v12091 = *(i8*)(intptr_t)v12090;
	i8 v12092 = (0U+v12091)+(i8)(+8);
	*(i8*)(intptr_t)v12092 = v12088;

	i1 v12093 = (i1)+255;
	i8 v12094 = (i8)(intptr_t)(ws+3336);
	i8 v12095 = *(i8*)(intptr_t)v12094;
	i8 v12096 = *(i8*)(intptr_t)v12095;
	i8 v12097 = (0U+v12096)+(i8)(+26);
	*(i1*)(intptr_t)v12097 = v12093;

	i8 v12098 = (i8)(intptr_t)(f239_AllocLabel);

	((void(*)(void))(intptr_t)v12098)();

	i2 v12099 = *(i2*)(intptr_t)(ws+3480);
	i8 v12100 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v12100 = v12099;

	i8 v12101 = (i8)(intptr_t)(ws+3400);
	i2 v12102 = *(i2*)(intptr_t)v12101;
	i8 v12103 = (i8)(intptr_t)(ws+3336);
	i8 v12104 = *(i8*)(intptr_t)v12103;
	i8 v12105 = *(i8*)(intptr_t)v12104;
	i8 v12106 = (0U+v12105)+(i8)(+24);
	*(i2*)(intptr_t)v12106 = v12102;

	i8 v12107 = (i8)(intptr_t)(ws+3320);
	i8 v12108 = *(i8*)(intptr_t)v12107;
	*(i8*)(intptr_t)(ws+3504) = v12108;
	i8 v12109 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v12109)();

	i1 v12110 = *(i1*)(intptr_t)(ws+3512);
	i8 v12111 = (i8)(intptr_t)(ws+3402);
	*(i1*)(intptr_t)v12111 = v12110;

	i8 v12112 = (i8)(intptr_t)(ws+3320);
	i8 v12113 = *(i8*)(intptr_t)v12112;
	*(i8*)(intptr_t)(ws+3496) = v12113;
	i8 v12114 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12114)();

	i1 v12115 = *(i1*)(intptr_t)(ws+3504);
	i8 v12116 = (i8)(intptr_t)(ws+3403);
	*(i1*)(intptr_t)v12116 = v12115;

	i8 v12117 = (i8)(intptr_t)(ws+3402);
	i1 v12118 = *(i1*)(intptr_t)v12117;
	i1 v12119 = (i1)+0;
	if (v12118==v12119) goto c01_0916; else goto c01_0915;

c01_0916:;

	i8 v12120 = (i8)(intptr_t)(ws+3403);
	i1 v12121 = *(i1*)(intptr_t)v12120;
	i1 v12122 = (i1)+0;
	if (v12121==v12122) goto c01_0914; else goto c01_0915;

c01_0914:;

	i8 v12123 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+3696) = v12123;
	i8 v12124 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12124)();

c01_0915:;

c01_090f:;

	i8 v12125 = (i8)(intptr_t)(ws+3320);
	i8 v12126 = *(i8*)(intptr_t)v12125;
	*(i8*)(intptr_t)(ws+3496) = v12126;
	i8 v12127 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12127)();

	i1 v12128 = *(i1*)(intptr_t)(ws+3504);
	i8 v12129 = (i8)(intptr_t)(ws+3404);
	*(i1*)(intptr_t)v12129 = v12128;

	i8 v12130 = (i8)(intptr_t)(ws+3404);
	i1 v12131 = *(i1*)(intptr_t)v12130;
	i1 v12132 = (i1)+0;
	if (v12131==v12132) goto c01_091d; else goto c01_091e;

c01_091e:;

	i8 v12133 = (i8)(intptr_t)(ws+3320);
	i8 v12134 = *(i8*)(intptr_t)v12133;
	i8 v12135 = (0U+v12134)+(i8)(+16);
	i8 v12136 = *(i8*)(intptr_t)v12135;
	i8 v12137 = (i8)+0;
	if (v12136==v12137) goto c01_091d; else goto c01_091c;

c01_091c:;

	i8 v12138 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+3696) = v12138;
	i8 v12139 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12139)();

c01_091d:;

c01_0917:;

	i8 v12140 = (i8)(intptr_t)(ws+3320);
	i8 v12141 = *(i8*)(intptr_t)v12140;
	*(i8*)(intptr_t)(ws+3496) = v12141;
	i8 v12142 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12142)();

	i1 v12143 = *(i1*)(intptr_t)(ws+3504);
	i8 v12144 = (i8)(intptr_t)(ws+3405);
	*(i1*)(intptr_t)v12144 = v12143;

	i8 v12145 = (i8)(intptr_t)(ws+3405);
	i1 v12146 = *(i1*)(intptr_t)v12145;
	i1 v12147 = (i1)+0;
	if (v12146==v12147) goto c01_0923; else goto c01_0922;

c01_0922:;

	i8 v12148 = (i8)(intptr_t)(ws+3320);
	i8 v12149 = *(i8*)(intptr_t)v12148;
	i8 v12150 = *(i8*)(intptr_t)v12149;
	i8 v12151 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12151 = v12150;

c01_0923:;

c01_091f:;

	i8 v12152 = (i8)(intptr_t)(ws+3320);
	i8 v12153 = *(i8*)(intptr_t)v12152;
	i8 v12154 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12154 = v12153;

	i2 v12155 = (i2)+0;
	i8 v12156 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12156 = v12155;

	i2 v12157 = (i2)+0;
	i8 v12158 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v12158 = v12157;

	i8 v12159 = (i8)(intptr_t)(ws+3336);
	i8 v12160 = *(i8*)(intptr_t)v12159;
	*(i8*)(intptr_t)(ws+3416) = v12160;
	i8 v12161 = (i8)(intptr_t)(f126_MidStartinit);

	((void(*)(void))(intptr_t)v12161)();

	i8 v12162 = *(i8*)(intptr_t)(ws+3424);
	i8 v12163 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12163 = v12162;

	i8 v12164 = (i8)(intptr_t)(ws+3408);
	i8 v12165 = *(i8*)(intptr_t)v12164;
	*(i8*)(intptr_t)(ws+3496) = v12165;
	i8 v12166 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12166)();

	i1 v12167 = (i1)+6;
	*(i1*)(intptr_t)(ws+3504) = v12167;
	i8 v12168 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12168;
	i8 v12169 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12169)();

	i1 v12170 = (i1)+2;
	*(i1*)(intptr_t)(ws+3504) = v12170;
	i8 v12171 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12171;
	i8 v12172 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12172)();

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
	void f119_MidInitstring(void);
	void f260_Generate(void);
const i1 c01_s01a2[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f139_MidInitaddress(void);
	void f260_Generate(void);
const i1 c01_s01a3[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f161_MidInitsubref(void);
	void f260_Generate(void);
	void f295_parser_i_constant_error(void);
	void f64_Discard(void);
const i1 c01_s01a4[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// reduce_111 workspace at ws+3392 length ws+64
void f428_reduce_111(void) {

	i8 v12173 = (i8)(intptr_t)(f304_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12173)();

	i8 v12174 = *(i8*)(intptr_t)(ws+3464);
	i8 v12175 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12175 = v12174;

	i8 v12176 = *(i8*)(intptr_t)(ws+3456);
	i8 v12177 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12177 = v12176;

	i8 v12178 = (i8)(intptr_t)(ws+3400);
	i8 v12179 = *(i8*)(intptr_t)v12178;
	i8 v12180 = (0U+v12179)+(i8)(+53);
	i1 v12181 = *(i1*)(intptr_t)v12180;
	*(i1*)(intptr_t)(ws+3472) = v12181;
	i8 v12182 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v12182)();

	i8 v12183 = (i8)(intptr_t)(ws+3400);
	i8 v12184 = *(i8*)(intptr_t)v12183;
	i8 v12185 = (0U+v12184)+(i8)(+48);
	i2 v12186 = *(i2*)(intptr_t)v12185;
	i8 v12187 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v12187 = v12186;

	i8 v12188 = (i8)(intptr_t)(ws+3312);
	i8 v12189 = *(i8*)(intptr_t)v12188;
	i8 v12190 = (0U+v12189)+(i8)(+48);
	i1 v12191 = *(i1*)(intptr_t)v12190;

	if (v12191 != (i1)(+40)) goto c01_0925;

	i8 v12192 = (i8)(intptr_t)(ws+3400);
	i8 v12193 = *(i8*)(intptr_t)v12192;
	*(i8*)(intptr_t)(ws+3568) = v12193;
	i8 v12194 = (i8)(intptr_t)(f231_IsNum);

	((void(*)(void))(intptr_t)v12194)();

	i1 v12195 = *(i1*)(intptr_t)(ws+3576);
	i8 v12196 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v12196 = v12195;

	i8 v12197 = (i8)(intptr_t)(ws+3410);
	i1 v12198 = *(i1*)(intptr_t)v12197;
	i1 v12199 = (i1)+0;
	if (v12198==v12199) goto c01_0929; else goto c01_092a;

c01_0929:;

	i8 v12200 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+3696) = v12200;
	i8 v12201 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12201)();

c01_092a:;

c01_0926:;

	i8 v12202 = (i8)(intptr_t)(ws+3408);
	i2 v12203 = *(i2*)(intptr_t)v12202;
	i1 v12204 = v12203;
	*(i1*)(intptr_t)(ws+3488) = v12204;
	i8 v12205 = (i8)(intptr_t)(ws+3312);
	i8 v12206 = *(i8*)(intptr_t)v12205;
	i4 v12207 = *(i4*)(intptr_t)v12206;
	*(i4*)(intptr_t)(ws+3492) = v12207;
	i8 v12208 = (i8)(intptr_t)(f111_MidInit);

	((void(*)(void))(intptr_t)v12208)();

	i8 v12209 = *(i8*)(intptr_t)(ws+3496);
	i8 v12210 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12210 = v12209;

	i8 v12211 = (i8)(intptr_t)(ws+3416);
	i8 v12212 = *(i8*)(intptr_t)v12211;
	*(i8*)(intptr_t)(ws+3496) = v12212;
	i8 v12213 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12213)();

	goto c01_0924;

c01_0925:;

	if (v12191 != (i1)(+41)) goto c01_092b;

	i8 v12214 = (i8)(intptr_t)(ws+3400);
	i8 v12215 = *(i8*)(intptr_t)v12214;
	*(i8*)(intptr_t)(ws+3568) = v12215;
	i8 v12216 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v12216)();

	i1 v12217 = *(i1*)(intptr_t)(ws+3576);
	i8 v12218 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v12218 = v12217;

	i8 v12219 = (i8)(intptr_t)(ws+3424);
	i1 v12220 = *(i1*)(intptr_t)v12219;
	i1 v12221 = (i1)+0;
	if (v12220==v12221) goto c01_0931; else goto c01_0933;

c01_0933:;

	i8 v12222 = (i8)(intptr_t)(ws+3400);
	i8 v12223 = *(i8*)(intptr_t)v12222;
	i8 v12224 = *(i8*)(intptr_t)v12223;
	i8 v12225 = (i8)(intptr_t)(ws+1520);
	i8 v12226 = *(i8*)(intptr_t)v12225;
	if (v12224==v12226) goto c01_0932; else goto c01_0931;

c01_0931:;

	i8 v12227 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+3696) = v12227;
	i8 v12228 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12228)();

c01_0932:;

c01_092c:;

	i8 v12229 = (i8)(intptr_t)(ws+3312);
	i8 v12230 = *(i8*)(intptr_t)v12229;
	i8 v12231 = *(i8*)(intptr_t)v12230;
	*(i8*)(intptr_t)(ws+3456) = v12231;
	i8 v12232 = (i8)(intptr_t)(f119_MidInitstring);

	((void(*)(void))(intptr_t)v12232)();

	i8 v12233 = *(i8*)(intptr_t)(ws+3464);
	i8 v12234 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v12234 = v12233;

	i8 v12235 = (i8)(intptr_t)(ws+3432);
	i8 v12236 = *(i8*)(intptr_t)v12235;
	*(i8*)(intptr_t)(ws+3496) = v12236;
	i8 v12237 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12237)();

	goto c01_0924;

c01_092b:;

	if (v12191 != (i1)(+42)) goto c01_0934;

	i8 v12238 = (i8)(intptr_t)(ws+3400);
	i8 v12239 = *(i8*)(intptr_t)v12238;
	i8 v12240 = (i8)(intptr_t)(ws+3312);
	i8 v12241 = *(i8*)(intptr_t)v12240;
	i8 v12242 = (0U+v12241)+(i8)(+24);
	i8 v12243 = *(i8*)(intptr_t)v12242;
	if (v12239==v12243) goto c01_0939; else goto c01_0938;

c01_0938:;

	i8 v12244 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+3696) = v12244;
	i8 v12245 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12245)();

c01_0939:;

c01_0935:;

	i8 v12246 = (i8)(intptr_t)(ws+3312);
	i8 v12247 = *(i8*)(intptr_t)v12246;
	i8 v12248 = *(i8*)(intptr_t)v12247;
	*(i8*)(intptr_t)(ws+3456) = v12248;
	i8 v12249 = (i8)(intptr_t)(ws+3312);
	i8 v12250 = *(i8*)(intptr_t)v12249;
	i8 v12251 = (0U+v12250)+(i8)(+8);
	i2 v12252 = *(i2*)(intptr_t)v12251;
	*(i2*)(intptr_t)(ws+3464) = v12252;
	i8 v12253 = (i8)(intptr_t)(f139_MidInitaddress);

	((void(*)(void))(intptr_t)v12253)();

	i8 v12254 = *(i8*)(intptr_t)(ws+3472);
	i8 v12255 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v12255 = v12254;

	i8 v12256 = (i8)(intptr_t)(ws+3440);
	i8 v12257 = *(i8*)(intptr_t)v12256;
	*(i8*)(intptr_t)(ws+3496) = v12257;
	i8 v12258 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12258)();

	goto c01_0924;

c01_0934:;

	if (v12191 != (i1)(+43)) goto c01_093a;

	i8 v12259 = (i8)(intptr_t)(ws+3400);
	i8 v12260 = *(i8*)(intptr_t)v12259;
	i8 v12261 = (i8)(intptr_t)(ws+3312);
	i8 v12262 = *(i8*)(intptr_t)v12261;
	i8 v12263 = (0U+v12262)+(i8)(+24);
	i8 v12264 = *(i8*)(intptr_t)v12263;
	if (v12260==v12264) goto c01_093f; else goto c01_093e;

c01_093e:;

	i8 v12265 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+3696) = v12265;
	i8 v12266 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12266)();

c01_093f:;

c01_093b:;

	i8 v12267 = (i8)(intptr_t)(ws+3312);
	i8 v12268 = *(i8*)(intptr_t)v12267;
	i8 v12269 = *(i8*)(intptr_t)v12268;
	*(i8*)(intptr_t)(ws+3456) = v12269;
	i8 v12270 = (i8)(intptr_t)(f161_MidInitsubref);

	((void(*)(void))(intptr_t)v12270)();

	i8 v12271 = *(i8*)(intptr_t)(ws+3464);
	i8 v12272 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v12272 = v12271;

	i8 v12273 = (i8)(intptr_t)(ws+3448);
	i8 v12274 = *(i8*)(intptr_t)v12273;
	*(i8*)(intptr_t)(ws+3496) = v12274;
	i8 v12275 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12275)();

	goto c01_0924;

c01_093a:;

	i8 v12276 = (i8)(intptr_t)(f295_parser_i_constant_error);

	((void(*)(void))(intptr_t)v12276)();

c01_0924:;


	i8 v12277 = (i8)(intptr_t)(ws+3312);
	i8 v12278 = *(i8*)(intptr_t)v12277;
	*(i8*)(intptr_t)(ws+3624) = v12278;
	i8 v12279 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v12279)();

	i4 v12280 = (i4)+65535;
	i8 v12281 = (i8)(intptr_t)(ws+1568);
	i2 v12282 = *(i2*)(intptr_t)v12281;
	i4 v12283 = v12282;
	i8 v12284 = (i8)(intptr_t)(ws+3408);
	i2 v12285 = *(i2*)(intptr_t)v12284;
	i4 v12286 = v12285;
	i4 v12287 = (0U+v12283)+v12286;
	if (v12280<v12287) goto c01_0945; else goto c01_0947;

c01_0947:;

	i4 v12288 = (i4)+65535;
	i8 v12289 = (i8)(intptr_t)(ws+1570);
	i2 v12290 = *(i2*)(intptr_t)v12289;
	i4 v12291 = v12290;
	i8 v12292 = (i8)(intptr_t)(ws+3408);
	i2 v12293 = *(i2*)(intptr_t)v12292;
	i4 v12294 = v12293;
	i4 v12295 = (0U+v12291)+v12294;
	if (v12288<v12295) goto c01_0945; else goto c01_0946;

c01_0945:;

	i8 v12296 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+3696) = v12296;
	i8 v12297 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12297)();

c01_0946:;

c01_0940:;

	i8 v12298 = (i8)(intptr_t)(ws+1568);
	i2 v12299 = *(i2*)(intptr_t)v12298;
	i8 v12300 = (i8)(intptr_t)(ws+3408);
	i2 v12301 = *(i2*)(intptr_t)v12300;
	i2 v12302 = (0U+v12299)+v12301;
	i8 v12303 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12303 = v12302;

	i8 v12304 = (i8)(intptr_t)(ws+1570);
	i2 v12305 = *(i2*)(intptr_t)v12304;
	i8 v12306 = (i8)(intptr_t)(ws+3408);
	i2 v12307 = *(i2*)(intptr_t)v12306;
	i2 v12308 = (0U+v12305)+v12307;
	i8 v12309 = (i8)(intptr_t)(ws+1570);
	*(i2*)(intptr_t)v12309 = v12308;

}
	void f300_CheckEndOfInitialiser(void);
const i1 c01_s01a5[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f37_Free(void);
	void f305_yy_destructor(void);

// reduce_112 workspace at ws+3392 length ws+0
void f429_reduce_112(void) {

	i8 v12310 = (i8)(intptr_t)(f300_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12310)();

	i4 v12311 = (i4)+65535;
	i8 v12312 = (i8)(intptr_t)(ws+1568);
	i2 v12313 = *(i2*)(intptr_t)v12312;
	i4 v12314 = v12313;
	i8 v12315 = (i8)(intptr_t)(ws+3328);
	i8 v12316 = *(i8*)(intptr_t)v12315;
	i8 v12317 = (0U+v12316)+(i8)(+16);
	i2 v12318 = *(i2*)(intptr_t)v12317;
	i4 v12319 = v12318;
	i4 v12320 = (0U+v12314)+v12319;
	if (v12311<v12320) goto c01_094b; else goto c01_094c;

c01_094b:;

	i8 v12321 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+3696) = v12321;
	i8 v12322 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12322)();

c01_094c:;

c01_0948:;

	i8 v12323 = (i8)(intptr_t)(ws+1568);
	i2 v12324 = *(i2*)(intptr_t)v12323;
	i8 v12325 = (i8)(intptr_t)(ws+3328);
	i8 v12326 = *(i8*)(intptr_t)v12325;
	i8 v12327 = (0U+v12326)+(i8)(+16);
	i2 v12328 = *(i2*)(intptr_t)v12327;
	i2 v12329 = (0U+v12324)+v12328;
	i8 v12330 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12330 = v12329;

	i8 v12331 = (i8)(intptr_t)(ws+3328);
	i8 v12332 = *(i8*)(intptr_t)v12331;
	i8 v12333 = *(i8*)(intptr_t)v12332;
	i8 v12334 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12334 = v12333;

	i8 v12335 = (i8)(intptr_t)(ws+3328);
	i8 v12336 = *(i8*)(intptr_t)v12335;
	i8 v12337 = (0U+v12336)+(i8)(+8);
	i8 v12338 = *(i8*)(intptr_t)v12337;
	i8 v12339 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12339 = v12338;

	i8 v12340 = (i8)(intptr_t)(ws+3328);
	i8 v12341 = *(i8*)(intptr_t)v12340;
	*(i8*)(intptr_t)(ws+3712) = v12341;
	i8 v12342 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12342)();

	i1 v12343 = (i1)+32;
	*(i1*)(intptr_t)(ws+3504) = v12343;
	i8 v12344 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12344;
	i8 v12345 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12345)();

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

	i8 v12346 = (i8)(intptr_t)(f304_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12346)();

	i8 v12347 = *(i8*)(intptr_t)(ws+3464);
	i8 v12348 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12348 = v12347;

	i8 v12349 = *(i8*)(intptr_t)(ws+3456);
	i8 v12350 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12350 = v12349;

	i8 v12351 = (i8)(intptr_t)(ws+3400);
	i8 v12352 = *(i8*)(intptr_t)v12351;
	i8 v12353 = (0U+v12352)+(i8)(+53);
	i1 v12354 = *(i1*)(intptr_t)v12353;
	*(i1*)(intptr_t)(ws+3472) = v12354;
	i8 v12355 = (i8)(intptr_t)(f302_AlignTo);

	((void(*)(void))(intptr_t)v12355)();

	i8 v12356 = (i8)+18;
	*(i8*)(intptr_t)(ws+3672) = v12356;
	i8 v12357 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12357)();

	i8 v12358 = *(i8*)(intptr_t)(ws+3680);
	i8 v12359 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12359 = v12358;

	i8 v12360 = (i8)(intptr_t)(ws+3408);
	i8 v12361 = *(i8*)(intptr_t)v12360;
	i8 v12362 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v12362 = v12361;

	i8 v12363 = (i8)(intptr_t)(ws+80);
	i8 v12364 = *(i8*)(intptr_t)v12363;
	i8 v12365 = (i8)(intptr_t)(ws+3304);
	i8 v12366 = *(i8*)(intptr_t)v12365;
	*(i8*)(intptr_t)v12366 = v12364;

	i8 v12367 = (i8)(intptr_t)(ws+1560);
	i8 v12368 = *(i8*)(intptr_t)v12367;
	i8 v12369 = (i8)(intptr_t)(ws+3304);
	i8 v12370 = *(i8*)(intptr_t)v12369;
	i8 v12371 = (0U+v12370)+(i8)(+8);
	*(i8*)(intptr_t)v12371 = v12368;

	i8 v12372 = (i8)(intptr_t)(ws+1568);
	i2 v12373 = *(i2*)(intptr_t)v12372;
	i8 v12374 = (i8)(intptr_t)(ws+3304);
	i8 v12375 = *(i8*)(intptr_t)v12374;
	i8 v12376 = (0U+v12375)+(i8)(+16);
	*(i2*)(intptr_t)v12376 = v12373;

	i8 v12377 = (i8)(intptr_t)(ws+3400);
	i8 v12378 = *(i8*)(intptr_t)v12377;
	i8 v12379 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v12379 = v12378;

	i2 v12380 = (i2)+0;
	i8 v12381 = (i8)(intptr_t)(ws+1568);
	*(i2*)(intptr_t)v12381 = v12380;

	i8 v12382 = (i8)(intptr_t)(ws+3400);
	i8 v12383 = *(i8*)(intptr_t)v12382;
	*(i8*)(intptr_t)(ws+3496) = v12383;
	i8 v12384 = (i8)(intptr_t)(f234_IsRecord);

	((void(*)(void))(intptr_t)v12384)();

	i1 v12385 = *(i1*)(intptr_t)(ws+3504);
	i8 v12386 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v12386 = v12385;

	i8 v12387 = (i8)(intptr_t)(ws+3416);
	i1 v12388 = *(i1*)(intptr_t)v12387;
	i1 v12389 = (i1)+0;
	if (v12388==v12389) goto c01_0951; else goto c01_0950;

c01_0950:;

	i8 v12390 = (i8)(intptr_t)(ws+3400);
	i8 v12391 = *(i8*)(intptr_t)v12390;
	i8 v12392 = *(i8*)(intptr_t)v12391;
	i8 v12393 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12393 = v12392;

	goto c01_094d;

c01_0951:;

	i8 v12394 = (i8)(intptr_t)(ws+3400);
	i8 v12395 = *(i8*)(intptr_t)v12394;
	*(i8*)(intptr_t)(ws+3504) = v12395;
	i8 v12396 = (i8)(intptr_t)(f229_IsArray);

	((void(*)(void))(intptr_t)v12396)();

	i1 v12397 = *(i1*)(intptr_t)(ws+3512);
	i8 v12398 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v12398 = v12397;

	i8 v12399 = (i8)(intptr_t)(ws+3417);
	i1 v12400 = *(i1*)(intptr_t)v12399;
	i1 v12401 = (i1)+0;
	if (v12400==v12401) goto c01_0955; else goto c01_0954;

c01_0954:;

	i8 v12402 = (i8)+0;
	i8 v12403 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v12403 = v12402;

	goto c01_094d;

c01_0955:;

	i8 v12404 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+3696) = v12404;
	i8 v12405 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12405)();

c01_094d:;

}
	void f128_MidAsmend(void);
	void f260_Generate(void);
	void f305_yy_destructor(void);

// reduce_114 workspace at ws+3392 length ws+8
void f431_reduce_114(void) {

	i8 v12406 = (i8)(intptr_t)(f128_MidAsmend);

	((void(*)(void))(intptr_t)v12406)();

	i8 v12407 = *(i8*)(intptr_t)(ws+3400);
	i8 v12408 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12408 = v12407;

	i8 v12409 = (i8)(intptr_t)(ws+3392);
	i8 v12410 = *(i8*)(intptr_t)v12409;
	*(i8*)(intptr_t)(ws+3496) = v12410;
	i8 v12411 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12411)();

	i1 v12412 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12412;
	i8 v12413 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12413;
	i8 v12414 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12414)();

}
	void f124_MidAsmstart(void);
	void f260_Generate(void);

// reduce_115 workspace at ws+3392 length ws+8
void f432_reduce_115(void) {

	i8 v12415 = (i8)(intptr_t)(f124_MidAsmstart);

	((void(*)(void))(intptr_t)v12415)();

	i8 v12416 = *(i8*)(intptr_t)(ws+3400);
	i8 v12417 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12417 = v12416;

	i8 v12418 = (i8)(intptr_t)(ws+3392);
	i8 v12419 = *(i8*)(intptr_t)v12418;
	*(i8*)(intptr_t)(ws+3496) = v12419;
	i8 v12420 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12420)();

}
	void f163_MidAsmtext(void);
	void f260_Generate(void);
	void f37_Free(void);

// reduce_116 workspace at ws+3392 length ws+8
void f433_reduce_116(void) {

	i8 v12421 = (i8)(intptr_t)(ws+3312);
	i8 v12422 = *(i8*)(intptr_t)v12421;
	*(i8*)(intptr_t)(ws+3400) = v12422;
	i8 v12423 = (i8)(intptr_t)(f163_MidAsmtext);

	((void(*)(void))(intptr_t)v12423)();

	i8 v12424 = *(i8*)(intptr_t)(ws+3408);
	i8 v12425 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12425 = v12424;

	i8 v12426 = (i8)(intptr_t)(ws+3392);
	i8 v12427 = *(i8*)(intptr_t)v12426;
	*(i8*)(intptr_t)(ws+3496) = v12427;
	i8 v12428 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12428)();

	i8 v12429 = (i8)(intptr_t)(ws+3312);
	i8 v12430 = *(i8*)(intptr_t)v12429;
	*(i8*)(intptr_t)(ws+3712) = v12430;
	i8 v12431 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12431)();

}
	void f154_MidAsmvalue(void);
	void f260_Generate(void);

// reduce_117 workspace at ws+3392 length ws+8
void f434_reduce_117(void) {

	i8 v12432 = (i8)(intptr_t)(ws+3312);
	i4 v12433 = *(i4*)(intptr_t)v12432;
	*(i4*)(intptr_t)(ws+3424) = v12433;
	i8 v12434 = (i8)(intptr_t)(f154_MidAsmvalue);

	((void(*)(void))(intptr_t)v12434)();

	i8 v12435 = *(i8*)(intptr_t)(ws+3432);
	i8 v12436 = (i8)(intptr_t)(ws+3392);
	*(i8*)(intptr_t)v12436 = v12435;

	i8 v12437 = (i8)(intptr_t)(ws+3392);
	i8 v12438 = *(i8*)(intptr_t)v12437;
	*(i8*)(intptr_t)(ws+3496) = v12438;
	i8 v12439 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12439)();

}
const i1 c01_s01a7[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x65,0x6d,0x69,0x74,0x20,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x73,0x20,0x74,0x6f,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0x2c,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x2c,0x20,0x6f,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);

// bad_reference workspace at ws+3424 length ws+0
void f436_bad_reference(void) {

	i8 v12440 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+3696) = v12440;
	i8 v12441 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12441)();

}
	void f230_IsSubroutine(void);
	void f204_EmitterReferenceSubroutine(void);
	void f120_MidAsmsubref(void);
	void f260_Generate(void);
	void f436_bad_reference(void);
	void f125_MidAsmsymbol(void);
	void f260_Generate(void);
	void f154_MidAsmvalue(void);
	void f260_Generate(void);
	void f436_bad_reference(void);

// reduce_118 workspace at ws+3392 length ws+32
void f435_reduce_118(void) {


	i8 v12442 = (i8)(intptr_t)(ws+3312);
	i8 v12443 = *(i8*)(intptr_t)v12442;
	i8 v12444 = (0U+v12443)+(i8)(+32);
	i1 v12445 = *(i1*)(intptr_t)v12444;

	if (v12445 != (i1)(+30)) goto c01_0957;

	i8 v12446 = (i8)(intptr_t)(ws+3312);
	i8 v12447 = *(i8*)(intptr_t)v12446;
	i8 v12448 = *(i8*)(intptr_t)v12447;
	*(i8*)(intptr_t)(ws+3568) = v12448;
	i8 v12449 = (i8)(intptr_t)(f230_IsSubroutine);

	((void(*)(void))(intptr_t)v12449)();

	i1 v12450 = *(i1*)(intptr_t)(ws+3576);
	i8 v12451 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v12451 = v12450;

	i8 v12452 = (i8)(intptr_t)(ws+3392);
	i1 v12453 = *(i1*)(intptr_t)v12452;
	i1 v12454 = (i1)+0;
	if (v12453==v12454) goto c01_095c; else goto c01_095b;

c01_095b:;

	i8 v12455 = (i8)(intptr_t)(ws+48);
	i8 v12456 = *(i8*)(intptr_t)v12455;
	*(i8*)(intptr_t)(ws+3504) = v12456;
	i8 v12457 = (i8)(intptr_t)(ws+3312);
	i8 v12458 = *(i8*)(intptr_t)v12457;
	i8 v12459 = *(i8*)(intptr_t)v12458;
	i8 v12460 = *(i8*)(intptr_t)v12459;
	*(i8*)(intptr_t)(ws+3512) = v12460;
	i8 v12461 = (i8)(intptr_t)(f204_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v12461)();

	i8 v12462 = (i8)(intptr_t)(ws+3312);
	i8 v12463 = *(i8*)(intptr_t)v12462;
	i8 v12464 = *(i8*)(intptr_t)v12463;
	i8 v12465 = *(i8*)(intptr_t)v12464;
	*(i8*)(intptr_t)(ws+3424) = v12465;
	i8 v12466 = (i8)(intptr_t)(f120_MidAsmsubref);

	((void(*)(void))(intptr_t)v12466)();

	i8 v12467 = *(i8*)(intptr_t)(ws+3432);
	i8 v12468 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12468 = v12467;

	i8 v12469 = (i8)(intptr_t)(ws+3400);
	i8 v12470 = *(i8*)(intptr_t)v12469;
	*(i8*)(intptr_t)(ws+3496) = v12470;
	i8 v12471 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12471)();

	goto c01_0958;

c01_095c:;

	i8 v12472 = (i8)(intptr_t)(f436_bad_reference);

	((void(*)(void))(intptr_t)v12472)();

c01_0958:;

	goto c01_0956;

c01_0957:;

	if (v12445 != (i1)(+28)) goto c01_095d;

	i8 v12473 = (i8)(intptr_t)(ws+3312);
	i8 v12474 = *(i8*)(intptr_t)v12473;
	*(i8*)(intptr_t)(ws+3424) = v12474;
	i8 v12475 = (i8)(intptr_t)(f125_MidAsmsymbol);

	((void(*)(void))(intptr_t)v12475)();

	i8 v12476 = *(i8*)(intptr_t)(ws+3432);
	i8 v12477 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12477 = v12476;

	i8 v12478 = (i8)(intptr_t)(ws+3408);
	i8 v12479 = *(i8*)(intptr_t)v12478;
	*(i8*)(intptr_t)(ws+3496) = v12479;
	i8 v12480 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12480)();

	goto c01_0956;

c01_095d:;

	if (v12445 != (i1)(+7)) goto c01_095e;

	i8 v12481 = (i8)(intptr_t)(ws+3312);
	i8 v12482 = *(i8*)(intptr_t)v12481;
	i4 v12483 = *(i4*)(intptr_t)v12482;
	*(i4*)(intptr_t)(ws+3424) = v12483;
	i8 v12484 = (i8)(intptr_t)(f154_MidAsmvalue);

	((void(*)(void))(intptr_t)v12484)();

	i8 v12485 = *(i8*)(intptr_t)(ws+3432);
	i8 v12486 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12486 = v12485;

	i8 v12487 = (i8)(intptr_t)(ws+3416);
	i8 v12488 = *(i8*)(intptr_t)v12487;
	*(i8*)(intptr_t)(ws+3496) = v12488;
	i8 v12489 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12489)();

	goto c01_0956;

c01_095e:;

	i8 v12490 = (i8)(intptr_t)(f436_bad_reference);

	((void(*)(void))(intptr_t)v12490)();

c01_0956:;


}
	void f305_yy_destructor(void);

// reduce_124 workspace at ws+3392 length ws+0
void f437_reduce_124(void) {

	i1 v12491 = (i1)+26;
	*(i1*)(intptr_t)(ws+3504) = v12491;
	i8 v12492 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3512) = v12492;
	i8 v12493 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12493)();

}
	void f305_yy_destructor(void);

// reduce_128 workspace at ws+3392 length ws+0
void f438_reduce_128(void) {

	i1 v12494 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12494;
	i8 v12495 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12495;
	i8 v12496 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12496)();

}
	void f305_yy_destructor(void);
	void f305_yy_destructor(void);

// reduce_129 workspace at ws+3392 length ws+0
void f439_reduce_129(void) {

	i1 v12497 = (i1)+25;
	*(i1*)(intptr_t)(ws+3504) = v12497;
	i8 v12498 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3512) = v12498;
	i8 v12499 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12499)();

	i1 v12500 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12500;
	i8 v12501 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12501;
	i8 v12502 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12502)();

}
	void f305_yy_destructor(void);

// reduce_130 workspace at ws+3392 length ws+0
void f440_reduce_130(void) {

	i1 v12503 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12503;
	i8 v12504 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12504;
	i8 v12505 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12505)();

}
	void f305_yy_destructor(void);

// reduce_131 workspace at ws+3392 length ws+0
void f441_reduce_131(void) {

	i1 v12506 = (i1)+22;
	*(i1*)(intptr_t)(ws+3504) = v12506;
	i8 v12507 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3512) = v12507;
	i8 v12508 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12508)();

}
	void f305_yy_destructor(void);

// reduce_137 workspace at ws+3392 length ws+0
void f442_reduce_137(void) {

	i1 v12509 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v12509;
	i8 v12510 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12510;
	i8 v12511 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12511)();

}
	void f305_yy_destructor(void);

// reduce_140 workspace at ws+3392 length ws+0
void f443_reduce_140(void) {

	i1 v12512 = (i1)+46;
	*(i1*)(intptr_t)(ws+3504) = v12512;
	i8 v12513 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3512) = v12513;
	i8 v12514 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12514)();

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

	i8 v8793 = (i8)(intptr_t)((i1*)f2___main_s07c8);
	i8 v8794 = (i8)(intptr_t)(ws+3296);
	i2 v8795 = *(i2*)(intptr_t)v8794;
	i1 v8796 = v8795;
	i8 v8797 = v8796;
	i8 v8798 = (0U+v8793)+v8797;
	i1 v8799 = *(i1*)(intptr_t)v8798;
	i8 v8800 = (i8)(intptr_t)(ws+3302);
	*(i1*)(intptr_t)v8800 = v8799;

	i8 v8801 = (i8)(intptr_t)(ws+1576);
	i8 v8802 = *(i8*)(intptr_t)v8801;
	i8 v8803 = (i8)(intptr_t)(ws+3184);
	if (v8802==v8803) goto c01_07cc; else goto c01_07cd;

c01_07cc:;

	i8 v8804 = (i8)(intptr_t)(f309_yy_stack_overflow);

	((void(*)(void))(intptr_t)v8804)();

c01_07cd:;

c01_07c9:;

	i8 v8805 = (i8)(intptr_t)(ws+3312);
	i8 v8806 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8806 = v8805;

	i8 v8807 = (i8)(intptr_t)(ws+3302);
	i1 v8808 = *(i1*)(intptr_t)v8807;
	i8 v8809 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8809 = v8808;

c01_07ce:;

	i8 v8810 = (i8)(intptr_t)(ws+3384);
	i1 v8811 = *(i1*)(intptr_t)v8810;
	i1 v8812 = (i1)+0;
	if (v8811==v8812) goto c01_07d3; else goto c01_07d2;

c01_07d2:;

	i8 v8813 = (i8)(intptr_t)(ws+1576);
	i8 v8814 = *(i8*)(intptr_t)v8813;
	i8 v8815 = (0U+v8814)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3392) = v8815;
	i8 v8816 = (i8)(intptr_t)(ws+3376);
	i8 v8817 = *(i8*)(intptr_t)v8816;
	*(i8*)(intptr_t)(ws+3400) = v8817;
	i8 v8818 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v8818)();

	i8 v8819 = (i8)(intptr_t)(ws+1576);
	i8 v8820 = *(i8*)(intptr_t)v8819;
	i8 v8821 = (0U+v8820)+(i8)(-16);
	i8 v8822 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v8822 = v8821;

	i8 v8823 = (i8)(intptr_t)(ws+3376);
	i8 v8824 = *(i8*)(intptr_t)v8823;
	i8 v8825 = (0U+v8824)+(i8)(+8);
	i8 v8826 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v8826 = v8825;

	i8 v8827 = (i8)(intptr_t)(ws+3384);
	i1 v8828 = *(i1*)(intptr_t)v8827;
	i1 v8829 = (0U+v8828)+(i1)(-1);
	i8 v8830 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v8830 = v8829;

	goto c01_07ce;

c01_07d3:;


































































































































	i8 v12515 = (i8)(intptr_t)((i1*)f312_yy_reduce_s095f);
	i8 v12516 = (i8)(intptr_t)(ws+3296);
	i2 v12517 = *(i2*)(intptr_t)v12516;
	i1 v12518 = v12517;
	i8 v12519 = v12518;
	i1 v12520 = (i1)+3;
	i8 v12521 = ((i8)v12519)<<v12520;
	i8 v12522 = (0U+v12515)+v12521;
	i8 v12523 = *(i8*)(intptr_t)v12522;

	((void(*)(void))(intptr_t)v12523)();

	i8 v12524 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)(ws+3392) = v12524;
	i8 v12525 = (i8)(intptr_t)(ws+1576);
	i8 v12526 = *(i8*)(intptr_t)v12525;
	i8 v12527 = (0U+v12526)+(i8)(+24);
	*(i8*)(intptr_t)(ws+3400) = v12527;
	i8 v12528 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v12528)();

	i8 v12529 = (i8)(intptr_t)((i1*)f2___main_s07c7);
	i8 v12530 = (i8)(intptr_t)(ws+3296);
	i2 v12531 = *(i2*)(intptr_t)v12530;
	i1 v12532 = v12531;
	i8 v12533 = v12532;
	i8 v12534 = (0U+v12529)+v12533;
	i1 v12535 = *(i1*)(intptr_t)v12534;
	i8 v12536 = (i8)(intptr_t)(ws+3385);
	*(i1*)(intptr_t)v12536 = v12535;

	i8 v12537 = (i8)(intptr_t)(ws+1576);
	i8 v12538 = *(i8*)(intptr_t)v12537;
	i2 v12539 = *(i2*)(intptr_t)v12538;
	i8 v12540 = (i8)(intptr_t)(ws+3386);
	*(i2*)(intptr_t)v12540 = v12539;

	i8 v12541 = (i8)(intptr_t)((i1*)f2___main_s07af);
	i8 v12542 = (i8)(intptr_t)(ws+3386);
	i2 v12543 = *(i2*)(intptr_t)v12542;
	i1 v12544 = v12543;
	i8 v12545 = v12544;
	i1 v12546 = (i1)+1;
	i8 v12547 = ((i8)v12545)<<v12546;
	i8 v12548 = (0U+v12541)+v12547;
	i2 v12549 = *(i2*)(intptr_t)v12548;
	i8 v12550 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v12550 = v12549;

	i2 v12551 = (i2)+112;
	i8 v12552 = (i8)(intptr_t)(ws+3386);
	i2 v12553 = *(i2*)(intptr_t)v12552;
	if (v12551<v12553) goto c01_0964; else goto c01_0963;

c01_0963:;

	i8 v12554 = (i8)(intptr_t)((i1*)f2___main_s07ae);
	i8 v12555 = (i8)(intptr_t)(ws+3386);
	i2 v12556 = *(i2*)(intptr_t)v12555;
	i1 v12557 = v12556;
	i8 v12558 = v12557;
	i1 v12559 = (i1)+1;
	i8 v12560 = ((i8)v12558)<<v12559;
	i8 v12561 = (0U+v12554)+v12560;
	i2 v12562 = *(i2*)(intptr_t)v12561;
	i8 v12563 = (i8)(intptr_t)(ws+3385);
	i1 v12564 = *(i1*)(intptr_t)v12563;
	i2 v12565 = v12564;
	i2 v12566 = (0U+v12562)+v12565;
	i8 v12567 = (i8)(intptr_t)(ws+3388);
	*(i2*)(intptr_t)v12567 = v12566;

	i8 v12568 = (i8)(intptr_t)(ws+3388);
	i2 v12569 = *(i2*)(intptr_t)v12568;
	i2 v12570 = (i2)+0;
	if (v12569<v12570) goto c01_096d; else goto c01_096f;

c01_096f:;

	i8 v12571 = (i8)(intptr_t)(ws+3388);
	i2 v12572 = *(i2*)(intptr_t)v12571;
	i2 v12573 = (i2)+1291;
	if (v12572<v12573) goto c01_096e; else goto c01_096d;

c01_096e:;

	i8 v12574 = (i8)(intptr_t)((i1*)f2___main_s07ac);
	i8 v12575 = (i8)(intptr_t)(ws+3388);
	i2 v12576 = *(i2*)(intptr_t)v12575;
	i8 v12577 = v12576;
	i8 v12578 = (0U+v12574)+v12577;
	i1 v12579 = *(i1*)(intptr_t)v12578;
	i8 v12580 = (i8)(intptr_t)(ws+3385);
	i1 v12581 = *(i1*)(intptr_t)v12580;
	if (v12579==v12581) goto c01_096c; else goto c01_096d;

c01_096c:;

	i8 v12582 = (i8)(intptr_t)((i1*)f2___main_s07ab);
	i8 v12583 = (i8)(intptr_t)(ws+3388);
	i2 v12584 = *(i2*)(intptr_t)v12583;
	i8 v12585 = v12584;
	i1 v12586 = (i1)+1;
	i8 v12587 = ((i8)v12585)<<v12586;
	i8 v12588 = (0U+v12582)+v12587;
	i2 v12589 = *(i2*)(intptr_t)v12588;
	i8 v12590 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v12590 = v12589;

c01_096d:;

c01_0965:;

c01_0964:;

c01_0960:;

	i8 v12591 = (i8)(intptr_t)(ws+1576);
	i8 v12592 = *(i8*)(intptr_t)v12591;
	i8 v12593 = (0U+v12592)+(i8)(+16);
	i8 v12594 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12594 = v12593;

	i8 v12595 = (i8)(intptr_t)(ws+3300);
	i2 v12596 = *(i2*)(intptr_t)v12595;
	i8 v12597 = (i8)(intptr_t)(ws+1576);
	i8 v12598 = *(i8*)(intptr_t)v12597;
	*(i2*)(intptr_t)v12598 = v12596;

	i8 v12599 = (i8)(intptr_t)(ws+3385);
	i1 v12600 = *(i1*)(intptr_t)v12599;
	i8 v12601 = (i8)(intptr_t)(ws+1576);
	i8 v12602 = *(i8*)(intptr_t)v12601;
	i8 v12603 = (0U+v12602)+(i8)(+2);
	*(i1*)(intptr_t)v12603 = v12600;

}
	void f308_yy_pop_all_parser_stack(void);

// yy_parse_failed workspace at ws+3296 length ws+0
void f445_yy_parse_failed(void) {

	i8 v12604 = (i8)(intptr_t)(f308_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v12604)();

}
	void f75_StartError(void);
const i1 c01_s01a8[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// yy_syntax_error workspace at ws+3296 length ws+16
void f446_yy_syntax_error(void) {

	i8 v12605 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v12605)();

	i8 v12606 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+3744) = v12606;
	i8 v12607 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12607)();

	i8 v12608 = (i8)(intptr_t)((i1*)f2___main_s07b0);
	i8 v12609 = (i8)(intptr_t)(ws+3296);
	i1 v12610 = *(i1*)(intptr_t)v12609;
	i8 v12611 = v12610;
	i1 v12612 = (i1)+3;
	i8 v12613 = ((i8)v12611)<<v12612;
	i8 v12614 = (0U+v12608)+v12613;
	i8 v12615 = *(i8*)(intptr_t)v12614;
	*(i8*)(intptr_t)(ws+3744) = v12615;
	i8 v12616 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12616)();

	i8 v12617 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v12617)();

}

// yy_accept workspace at ws+3296 length ws+0
void f447_yy_accept(void) {

}

// ParserInit workspace at ws+3272 length ws+0
void f448_ParserInit(void) {

	i1 v12618 = (i1)-1;
	i8 v12619 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12619 = v12618;

	i8 v12620 = (i8)(intptr_t)(ws+1584);
	i8 v12621 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12621 = v12620;

	i2 v12622 = (i2)+0;
	i8 v12623 = (i8)(intptr_t)(ws+1584);
	*(i2*)(intptr_t)v12623 = v12622;

	i1 v12624 = (i1)+0;
	i8 v12625 = (i8)(intptr_t)(ws+1586);
	*(i1*)(intptr_t)v12625 = v12624;

}
	void f307_yy_pop_parser_stack(void);

// ParserDeinit workspace at ws+3272 length ws+0
void f449_ParserDeinit(void) {

c01_0970:;

	i8 v12626 = (i8)(intptr_t)(ws+1576);
	i8 v12627 = *(i8*)(intptr_t)v12626;
	i8 v12628 = (i8)(intptr_t)(ws+1584);
	if (v12627==v12628) goto c01_0975; else goto c01_0974;

c01_0974:;

	i8 v12629 = (i8)(intptr_t)(f307_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v12629)();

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

	i8 v12630 = (i8)(intptr_t)(ws+1576);
	i8 v12631 = *(i8*)(intptr_t)v12630;
	i2 v12632 = *(i2*)(intptr_t)v12631;
	i8 v12633 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12633 = v12632;

c01_0976:;

	i2 v12634 = (i2)+220;
	i8 v12635 = (i8)(intptr_t)(ws+3288);
	i2 v12636 = *(i2*)(intptr_t)v12635;
	if (v12634<v12636) goto c01_097c; else goto c01_097b;

c01_097b:;

	i8 v12637 = (i8)(intptr_t)((i1*)f2___main_s07ad);
	i8 v12638 = (i8)(intptr_t)(ws+3288);
	i2 v12639 = *(i2*)(intptr_t)v12638;
	i1 v12640 = v12639;
	i8 v12641 = v12640;
	i1 v12642 = (i1)+1;
	i8 v12643 = ((i8)v12641)<<v12642;
	i8 v12644 = (0U+v12637)+v12643;
	i2 v12645 = *(i2*)(intptr_t)v12644;
	i8 v12646 = (i8)(intptr_t)(ws+3272);
	i1 v12647 = *(i1*)(intptr_t)v12646;
	i2 v12648 = v12647;
	i2 v12649 = (0U+v12645)+v12648;
	i8 v12650 = (i8)(intptr_t)(ws+3290);
	*(i2*)(intptr_t)v12650 = v12649;

	i8 v12651 = (i8)(intptr_t)((i1*)f2___main_s07ac);
	i8 v12652 = (i8)(intptr_t)(ws+3290);
	i2 v12653 = *(i2*)(intptr_t)v12652;
	i8 v12654 = v12653;
	i8 v12655 = (0U+v12651)+v12654;
	i1 v12656 = *(i1*)(intptr_t)v12655;
	i8 v12657 = (i8)(intptr_t)(ws+3272);
	i1 v12658 = *(i1*)(intptr_t)v12657;
	if (v12656==v12658) goto c01_0981; else goto c01_0980;

c01_0980:;

	i8 v12659 = (i8)(intptr_t)((i1*)f2___main_s07af);
	i8 v12660 = (i8)(intptr_t)(ws+3288);
	i2 v12661 = *(i2*)(intptr_t)v12660;
	i1 v12662 = v12661;
	i8 v12663 = v12662;
	i1 v12664 = (i1)+1;
	i8 v12665 = ((i8)v12663)<<v12664;
	i8 v12666 = (0U+v12659)+v12665;
	i2 v12667 = *(i2*)(intptr_t)v12666;
	i8 v12668 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12668 = v12667;

	goto c01_097d;

c01_0981:;

	i8 v12669 = (i8)(intptr_t)((i1*)f2___main_s07ab);
	i8 v12670 = (i8)(intptr_t)(ws+3290);
	i2 v12671 = *(i2*)(intptr_t)v12670;
	i8 v12672 = v12671;
	i1 v12673 = (i1)+1;
	i8 v12674 = ((i8)v12672)<<v12673;
	i8 v12675 = (0U+v12669)+v12674;
	i2 v12676 = *(i2*)(intptr_t)v12675;
	i8 v12677 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12677 = v12676;

c01_097d:;

c01_097c:;

c01_0978:;

	i8 v12678 = (i8)(intptr_t)(ws+3288);
	i2 v12679 = *(i2*)(intptr_t)v12678;
	i2 v12680 = (i2)+456;
	if (v12679<v12680) goto c01_0986; else goto c01_0985;

c01_0985:;

	i8 v12681 = (i8)(intptr_t)(ws+3288);
	i2 v12682 = *(i2*)(intptr_t)v12681;
	i2 v12683 = (0U+v12682)+(i2)(-456);
	*(i2*)(intptr_t)(ws+3296) = v12683;
	i8 v12684 = (i8)(intptr_t)(ws+3272);
	i1 v12685 = *(i1*)(intptr_t)v12684;
	*(i1*)(intptr_t)(ws+3298) = v12685;
	i8 v12686 = (i8)(intptr_t)(f312_yy_reduce);

	((void(*)(void))(intptr_t)v12686)();

	i2 v12687 = *(i2*)(intptr_t)(ws+3300);
	i8 v12688 = (i8)(intptr_t)(ws+3292);
	*(i2*)(intptr_t)v12688 = v12687;

	i8 v12689 = (i8)(intptr_t)(ws+3292);
	i2 v12690 = *(i2*)(intptr_t)v12689;
	i8 v12691 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12691 = v12690;

	goto c01_0982;

c01_0986:;

	i2 v12692 = (i2)+452;
	i8 v12693 = (i8)(intptr_t)(ws+3288);
	i2 v12694 = *(i2*)(intptr_t)v12693;
	if (v12692<v12694) goto c01_098a; else goto c01_0989;

c01_0989:;

	i8 v12695 = (i8)(intptr_t)(ws+1576);
	i8 v12696 = *(i8*)(intptr_t)v12695;
	i8 v12697 = (i8)(intptr_t)(ws+3184);
	if (v12696==v12697) goto c01_098e; else goto c01_098f;

c01_098e:;

	i8 v12698 = (i8)(intptr_t)(f309_yy_stack_overflow);

	((void(*)(void))(intptr_t)v12698)();

	return;

c01_098f:;

c01_098b:;

	i8 v12699 = (i8)(intptr_t)(ws+1576);
	i8 v12700 = *(i8*)(intptr_t)v12699;
	i8 v12701 = (0U+v12700)+(i8)(+16);
	i8 v12702 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12702 = v12701;

	i2 v12703 = (i2)+220;
	i8 v12704 = (i8)(intptr_t)(ws+3288);
	i2 v12705 = *(i2*)(intptr_t)v12704;
	if (v12703<v12705) goto c01_0993; else goto c01_0994;

c01_0993:;

	i8 v12706 = (i8)(intptr_t)(ws+3288);
	i2 v12707 = *(i2*)(intptr_t)v12706;
	i2 v12708 = (0U+v12707)+(i2)(+144);
	i8 v12709 = (i8)(intptr_t)(ws+3288);
	*(i2*)(intptr_t)v12709 = v12708;

c01_0994:;

c01_0990:;

	i8 v12710 = (i8)(intptr_t)(ws+3288);
	i2 v12711 = *(i2*)(intptr_t)v12710;
	i8 v12712 = (i8)(intptr_t)(ws+1576);
	i8 v12713 = *(i8*)(intptr_t)v12712;
	*(i2*)(intptr_t)v12713 = v12711;

	i8 v12714 = (i8)(intptr_t)(ws+3272);
	i1 v12715 = *(i1*)(intptr_t)v12714;
	i8 v12716 = (i8)(intptr_t)(ws+1576);
	i8 v12717 = *(i8*)(intptr_t)v12716;
	i8 v12718 = (0U+v12717)+(i8)(+2);
	*(i1*)(intptr_t)v12718 = v12715;

	i8 v12719 = (i8)(intptr_t)(ws+3280);
	i8 v12720 = *(i8*)(intptr_t)v12719;
	*(i8*)(intptr_t)(ws+3392) = v12720;
	i8 v12721 = (i8)(intptr_t)(ws+1576);
	i8 v12722 = *(i8*)(intptr_t)v12721;
	i8 v12723 = (0U+v12722)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3400) = v12723;
	i8 v12724 = (i8)(intptr_t)(f311_CopyMinor);

	((void(*)(void))(intptr_t)v12724)();

	i8 v12725 = (i8)(intptr_t)(ws+3200);
	i1 v12726 = *(i1*)(intptr_t)v12725;
	i1 v12727 = (i1)+0;
	if ((s1)v12726<(s1)v12727) goto c01_0999; else goto c01_0998;

c01_0998:;

	i8 v12728 = (i8)(intptr_t)(ws+3200);
	i1 v12729 = *(i1*)(intptr_t)v12728;
	i1 v12730 = (0U+v12729)+(i1)(-1);
	i8 v12731 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12731 = v12730;

c01_0999:;

c01_0995:;

	goto c01_0977;

c01_098a:;

	i8 v12732 = (i8)(intptr_t)(ws+3288);
	i2 v12733 = *(i2*)(intptr_t)v12732;
	i2 v12734 = (i2)+454;
	if (v12733==v12734) goto c01_099c; else goto c01_099d;

c01_099c:;

	i8 v12735 = (i8)(intptr_t)(ws+1576);
	i8 v12736 = *(i8*)(intptr_t)v12735;
	i8 v12737 = (0U+v12736)+(i8)(-16);
	i8 v12738 = (i8)(intptr_t)(ws+1576);
	*(i8*)(intptr_t)v12738 = v12737;

	i8 v12739 = (i8)(intptr_t)(f447_yy_accept);

	((void(*)(void))(intptr_t)v12739)();

	goto c01_0977;

c01_099d:;

	i1 v12740 = (i1)+0;
	i8 v12741 = (i8)(intptr_t)(ws+3200);
	i1 v12742 = *(i1*)(intptr_t)v12741;
	if ((s1)v12740<(s1)v12742) goto c01_09a2; else goto c01_09a1;

c01_09a1:;

	i8 v12743 = (i8)(intptr_t)(ws+3272);
	i1 v12744 = *(i1*)(intptr_t)v12743;
	*(i1*)(intptr_t)(ws+3296) = v12744;
	i8 v12745 = (i8)(intptr_t)(ws+3280);
	i8 v12746 = *(i8*)(intptr_t)v12745;
	*(i8*)(intptr_t)(ws+3304) = v12746;
	i8 v12747 = (i8)(intptr_t)(f446_yy_syntax_error);

	((void(*)(void))(intptr_t)v12747)();

c01_09a2:;

c01_099e:;

	i1 v12748 = (i1)+3;
	i8 v12749 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12749 = v12748;

	i8 v12750 = (i8)(intptr_t)(ws+3272);
	i1 v12751 = *(i1*)(intptr_t)v12750;
	*(i1*)(intptr_t)(ws+3504) = v12751;
	i8 v12752 = (i8)(intptr_t)(ws+3280);
	i8 v12753 = *(i8*)(intptr_t)v12752;
	*(i8*)(intptr_t)(ws+3512) = v12753;
	i8 v12754 = (i8)(intptr_t)(f305_yy_destructor);

	((void(*)(void))(intptr_t)v12754)();

	i8 v12755 = (i8)(intptr_t)(ws+3272);
	i1 v12756 = *(i1*)(intptr_t)v12755;
	i1 v12757 = (i1)+0;
	if (v12756==v12757) goto c01_09a6; else goto c01_09a7;

c01_09a6:;

	i8 v12758 = (i8)(intptr_t)(f445_yy_parse_failed);

	((void(*)(void))(intptr_t)v12758)();

	i1 v12759 = (i1)-1;
	i8 v12760 = (i8)(intptr_t)(ws+3200);
	*(i1*)(intptr_t)v12760 = v12759;

c01_09a7:;

c01_09a3:;

	goto c01_0977;

c01_0982:;

	i8 v12761 = (i8)(intptr_t)(ws+1576);
	i8 v12762 = *(i8*)(intptr_t)v12761;
	i8 v12763 = (i8)(intptr_t)(ws+1584);
	if (v12762==v12763) goto c01_09ab; else goto c01_09ac;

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

	i8 v12764 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v12764)();

	i8 v12765 = *(i8*)(intptr_t)(ws+3280);
	i8 v12766 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12766 = v12765;

	i8 v12767 = (i8)(intptr_t)(ws+3272);
	i8 v12768 = *(i8*)(intptr_t)v12767;
	i1 v12769 = (i1)+10;
	i8 v12770 = ((i8)v12768)>>v12769;
	i2 v12771 = v12770;
	*(i2*)(intptr_t)(ws+3704) = v12771;
	i8 v12772 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v12772)();

	i8 v12773 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+3744) = v12773;
	i8 v12774 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12774)();

}
const i1 c01_s01aa[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x66,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+3288 length ws+0
void f452_SyntaxError(void) {

	i8 v12775 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+3744) = v12775;
	i8 v12776 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12776)();

	i8 v12777 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v12777)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f78_LexerAddIncludePath(void);
	void f452_SyntaxError(void);
	void f452_SyntaxError(void);
	void f452_SyntaxError(void);

// ParseArguments workspace at ws+3272 length ws+16
void f453_ParseArguments(void) {

	i8 v12778 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v12778)();

c01_09ad:;

	i8 v12779 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v12779)();

	i8 v12780 = *(i8*)(intptr_t)(ws+3288);
	i8 v12781 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v12781 = v12780;

	i8 v12782 = (i8)(intptr_t)(ws+3272);
	i8 v12783 = *(i8*)(intptr_t)v12782;
	i8 v12784 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12784 = v12783;

	i8 v12785 = (i8)(intptr_t)(ws+3280);
	i8 v12786 = *(i8*)(intptr_t)v12785;
	i8 v12787 = (i8)+0;
	if (v12786==v12787) goto c01_09b2; else goto c01_09b3;

c01_09b2:;

	goto c01_09ae;

c01_09b3:;

c01_09af:;

	i8 v12788 = (i8)(intptr_t)(ws+3280);
	i8 v12789 = *(i8*)(intptr_t)v12788;
	i1 v12790 = *(i1*)(intptr_t)v12789;
	i1 v12791 = (i1)+45;
	if (v12790==v12791) goto c01_09b7; else goto c01_09b8;

c01_09b7:;

	i8 v12792 = (i8)(intptr_t)(ws+3280);
	i8 v12793 = *(i8*)(intptr_t)v12792;
	i8 v12794 = (0U+v12793)+(i8)(+1);
	i8 v12795 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12795 = v12794;

	i8 v12796 = (i8)(intptr_t)(ws+3280);
	i8 v12797 = *(i8*)(intptr_t)v12796;
	i1 v12798 = *(i1*)(intptr_t)v12797;
	i1 v12799 = (i1)+73;
	if (v12798==v12799) goto c01_09bc; else goto c01_09bd;

c01_09bc:;

	i8 v12800 = (i8)(intptr_t)(ws+3280);
	i8 v12801 = *(i8*)(intptr_t)v12800;
	i8 v12802 = (0U+v12801)+(i8)(+1);
	i8 v12803 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12803 = v12802;

	i8 v12804 = (i8)(intptr_t)(ws+3280);
	i8 v12805 = *(i8*)(intptr_t)v12804;
	*(i8*)(intptr_t)(ws+3288) = v12805;
	i8 v12806 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12806)();

	goto c01_09b9;

c01_09bd:;

	i8 v12807 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12807)();

c01_09b9:;

	goto c01_09b4;

c01_09b8:;

	i8 v12808 = (i8)(intptr_t)(ws+32);
	i8 v12809 = *(i8*)(intptr_t)v12808;
	i8 v12810 = (i8)+0;
	if (v12809==v12810) goto c01_09c1; else goto c01_09c2;

c01_09c1:;

	i8 v12811 = (i8)(intptr_t)(ws+3280);
	i8 v12812 = *(i8*)(intptr_t)v12811;
	i8 v12813 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v12813 = v12812;

	goto c01_09be;

c01_09c2:;

	i8 v12814 = (i8)(intptr_t)(ws+40);
	i8 v12815 = *(i8*)(intptr_t)v12814;
	i8 v12816 = (i8)+0;
	if (v12815==v12816) goto c01_09c5; else goto c01_09c6;

c01_09c5:;

	i8 v12817 = (i8)(intptr_t)(ws+3280);
	i8 v12818 = *(i8*)(intptr_t)v12817;
	i8 v12819 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v12819 = v12818;

	goto c01_09be;

c01_09c6:;

	i8 v12820 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12820)();

c01_09be:;

c01_09b4:;

	goto c01_09ad;

c01_09ae:;

	i8 v12821 = (i8)(intptr_t)(ws+32);
	i8 v12822 = *(i8*)(intptr_t)v12821;
	i8 v12823 = (i8)+0;
	if (v12822==v12823) goto c01_09cc; else goto c01_09ce;

c01_09ce:;

	i8 v12824 = (i8)(intptr_t)(ws+40);
	i8 v12825 = *(i8*)(intptr_t)v12824;
	i8 v12826 = (i8)+0;
	if (v12825==v12826) goto c01_09cc; else goto c01_09cd;

c01_09cc:;

	i8 v12827 = (i8)(intptr_t)(f452_SyntaxError);

	((void(*)(void))(intptr_t)v12827)();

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
	void f122_MidStartfile(void);
	void f260_Generate(void);
	void f134_MidStartsub(void);
	void f260_Generate(void);
	void f448_ParserInit(void);
	void f83_LexerReadToken(void);
	void f73_InternalStrDup(void);
	void f73_InternalStrDup(void);
	void f450_ParserFeedToken(void);
	void f449_ParserDeinit(void);
	void f130_MidEndsub(void);
	void f260_Generate(void);
	void f270_ReportWorkspaces(void);
	void f117_MidEndfile(void);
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








































































	i8 v3832 = (i8)+0;
	i8 v3833 = (i8)(intptr_t)(ws+936);
	*(i8*)(intptr_t)v3833 = v3832;




































































































	i1 v6612 = (i1)+0;
	i8 v6613 = (i8)(intptr_t)(ws+1544);
	*(i1*)(intptr_t)v6613 = v6612;






































































	i8 v12828 = (i8)(intptr_t)c01_s01ab;
	*(i8*)(intptr_t)(ws+3744) = v12828;
	i8 v12829 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12829)();

	i8 v12830 = (i8)(intptr_t)(f451_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12830)();

	i8 v12831 = (i8)(intptr_t)(f453_ParseArguments);

	((void(*)(void))(intptr_t)v12831)();

	i8 v12832 = (i8)(intptr_t)c01_s01ac;
	*(i8*)(intptr_t)(ws+3288) = v12832;
	i8 v12833 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12833)();

	i8 v12834 = (i8)(intptr_t)(ws+32);
	i8 v12835 = *(i8*)(intptr_t)v12834;
	*(i8*)(intptr_t)(ws+3296) = v12835;
	i8 v12836 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v12836)();

	i8 v12837 = (i8)(intptr_t)(f269_CreateMainSubroutine);

	((void(*)(void))(intptr_t)v12837)();

	i8 v12838 = (i8)(intptr_t)(f243_ArchInitTypes);

	((void(*)(void))(intptr_t)v12838)();

	i8 v12839 = (i8)(intptr_t)(ws+40);
	i8 v12840 = *(i8*)(intptr_t)v12839;
	*(i8*)(intptr_t)(ws+3272) = v12840;
	i8 v12841 = (i8)(intptr_t)(f199_EmitterOpenfile);

	((void(*)(void))(intptr_t)v12841)();

	i8 v12842 = (i8)(intptr_t)(ws+48);
	i8 v12843 = *(i8*)(intptr_t)v12842;
	*(i8*)(intptr_t)(ws+3424) = v12843;
	i8 v12844 = (i8)(intptr_t)(f201_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v12844)();

	i8 v12845 = (i8)(intptr_t)(f122_MidStartfile);

	((void(*)(void))(intptr_t)v12845)();

	i8 v12846 = *(i8*)(intptr_t)(ws+3272);
	i8 v12847 = (i8)(intptr_t)(ws+3208);
	*(i8*)(intptr_t)v12847 = v12846;

	i8 v12848 = (i8)(intptr_t)(ws+3208);
	i8 v12849 = *(i8*)(intptr_t)v12848;
	*(i8*)(intptr_t)(ws+3496) = v12849;
	i8 v12850 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12850)();

	i8 v12851 = (i8)(intptr_t)(ws+48);
	i8 v12852 = *(i8*)(intptr_t)v12851;
	*(i8*)(intptr_t)(ws+3416) = v12852;
	i8 v12853 = (i8)(intptr_t)(f134_MidStartsub);

	((void(*)(void))(intptr_t)v12853)();

	i8 v12854 = *(i8*)(intptr_t)(ws+3424);
	i8 v12855 = (i8)(intptr_t)(ws+3216);
	*(i8*)(intptr_t)v12855 = v12854;

	i8 v12856 = (i8)(intptr_t)(ws+3216);
	i8 v12857 = *(i8*)(intptr_t)v12856;
	*(i8*)(intptr_t)(ws+3496) = v12857;
	i8 v12858 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12858)();

	i8 v12859 = (i8)(intptr_t)(f448_ParserInit);

	((void(*)(void))(intptr_t)v12859)();

c01_09cf:;

	i8 v12860 = (i8)(intptr_t)(f83_LexerReadToken);

	((void(*)(void))(intptr_t)v12860)();

	i1 v12861 = *(i1*)(intptr_t)(ws+3272);
	i8 v12862 = (i8)(intptr_t)(ws+3224);
	*(i1*)(intptr_t)v12862 = v12861;

	i8 v12863 = (i8)(intptr_t)(ws+3224);
	i1 v12864 = *(i1*)(intptr_t)v12863;
	i8 v12865 = (i8)(intptr_t)(ws+3225);
	*(i1*)(intptr_t)v12865 = v12864;

	i8 v12866 = (i8)(intptr_t)(ws+3225);
	i1 v12867 = *(i1*)(intptr_t)v12866;

	if (v12867 != (i1)(+34)) goto c01_09d2;

	i8 v12868 = (i8)(intptr_t)(ws+404);
	i4 v12869 = *(i4*)(intptr_t)v12868;
	i8 v12870 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12870 = v12869;

	goto c01_09d1;

c01_09d2:;

	if (v12867 != (i1)(+33)) goto c01_09d3;

	i8 v12871 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12871;
	i8 v12872 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12872)();

	i8 v12873 = *(i8*)(intptr_t)(ws+3480);
	i8 v12874 = (i8)(intptr_t)(ws+3240);
	*(i8*)(intptr_t)v12874 = v12873;

	i8 v12875 = (i8)(intptr_t)(ws+3240);
	i8 v12876 = *(i8*)(intptr_t)v12875;
	i8 v12877 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12877 = v12876;

	goto c01_09d1;

c01_09d3:;

	if (v12867 != (i1)(+41)) goto c01_09d4;

	i8 v12878 = (i8)(intptr_t)(ws+273);
	*(i8*)(intptr_t)(ws+3472) = v12878;
	i8 v12879 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v12879)();

	i8 v12880 = *(i8*)(intptr_t)(ws+3480);
	i8 v12881 = (i8)(intptr_t)(ws+3248);
	*(i8*)(intptr_t)v12881 = v12880;

	i8 v12882 = (i8)(intptr_t)(ws+3248);
	i8 v12883 = *(i8*)(intptr_t)v12882;
	i8 v12884 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)v12884 = v12883;

	goto c01_09d1;

c01_09d4:;

	i4 v12885 = (i4)+0;
	i8 v12886 = (i8)(intptr_t)(ws+3232);
	*(i4*)(intptr_t)v12886 = v12885;

c01_09d1:;


	i8 v12887 = (i8)(intptr_t)(ws+3225);
	i1 v12888 = *(i1*)(intptr_t)v12887;
	*(i1*)(intptr_t)(ws+3272) = v12888;
	i8 v12889 = (i8)(intptr_t)(ws+3232);
	*(i8*)(intptr_t)(ws+3280) = v12889;
	i8 v12890 = (i8)(intptr_t)(f450_ParserFeedToken);

	((void(*)(void))(intptr_t)v12890)();

	i8 v12891 = (i8)(intptr_t)(ws+3225);
	i1 v12892 = *(i1*)(intptr_t)v12891;
	i1 v12893 = (i1)+0;
	if (v12892==v12893) goto c01_09d8; else goto c01_09d9;

c01_09d8:;

	goto c01_09d0;

c01_09d9:;

c01_09d5:;

	goto c01_09cf;

c01_09d0:;

	i8 v12894 = (i8)(intptr_t)(f449_ParserDeinit);

	((void(*)(void))(intptr_t)v12894)();

	i8 v12895 = (i8)(intptr_t)(ws+48);
	i8 v12896 = *(i8*)(intptr_t)v12895;
	*(i8*)(intptr_t)(ws+3416) = v12896;
	i8 v12897 = (i8)(intptr_t)(f130_MidEndsub);

	((void(*)(void))(intptr_t)v12897)();

	i8 v12898 = *(i8*)(intptr_t)(ws+3424);
	i8 v12899 = (i8)(intptr_t)(ws+3256);
	*(i8*)(intptr_t)v12899 = v12898;

	i8 v12900 = (i8)(intptr_t)(ws+3256);
	i8 v12901 = *(i8*)(intptr_t)v12900;
	*(i8*)(intptr_t)(ws+3496) = v12901;
	i8 v12902 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12902)();

	i8 v12903 = (i8)(intptr_t)(ws+48);
	i8 v12904 = *(i8*)(intptr_t)v12903;
	*(i8*)(intptr_t)(ws+3416) = v12904;
	i8 v12905 = (i8)(intptr_t)(f270_ReportWorkspaces);

	((void(*)(void))(intptr_t)v12905)();

	i8 v12906 = (i8)(intptr_t)(f117_MidEndfile);

	((void(*)(void))(intptr_t)v12906)();

	i8 v12907 = *(i8*)(intptr_t)(ws+3272);
	i8 v12908 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v12908 = v12907;

	i8 v12909 = (i8)(intptr_t)(ws+3264);
	i8 v12910 = *(i8*)(intptr_t)v12909;
	*(i8*)(intptr_t)(ws+3496) = v12910;
	i8 v12911 = (i8)(intptr_t)(f260_Generate);

	((void(*)(void))(intptr_t)v12911)();

	i8 v12912 = (i8)(intptr_t)(f200_EmitterClosefile);

	((void(*)(void))(intptr_t)v12912)();

	i8 v12913 = (i8)(intptr_t)c01_s01ad;
	*(i8*)(intptr_t)(ws+3744) = v12913;
	i8 v12914 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12914)();

	i8 v12915 = (i8)(intptr_t)(f451_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12915)();

}
void cmain(void) {
	f2___main();
}
